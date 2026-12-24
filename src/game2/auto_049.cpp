// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x291388: machine-generated draft
// not decompiled yet: sub_3166F4, sub_31C1A4, sub_37A8A0, sub_37AA18, sub_37DEE0
EXTRA_RESULTS(0x291388, 2)
GFUNC(0x291388, u32, sub_291388, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t13{}, t14{}, t15{}, t18{}, t2{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_2913f8{};
    t1 = (u32)sub_3166F4();
    r4 = r0;
    r14 = 0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u8>(r4 + 0x1318);
        r5 = r4 + 0x1300;
        r0 = t2;
        if (t2 != 0) {
            t5 = *G<u16>(*G<u32>((r4 + ((1 & ~*G<u16>(r5 + 0x1a)) << 2)) + 0x1098));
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
            L_2913f8:
                t7 = *G<u16>(r5 + 0x1c);
                t8 = ((r4 + ((t7 + (t7 << 1)) << 5)) + ((r6 & 0xff) << 2)) + 0x1000;
                t10 = (u32)sub_37DEE0(0x602740, r6, *G<u32>(t8 + 0x170), r3);
                cnd_2913f8 = (s32)(r6 + 1) < (s32)0x18;
                r0 = t10;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r6 = r6 + 1;
                if (cnd_2913f8) goto L_2913f8;
                t13 = (u32)sub_31C1A4(r4 + 0x1324, *G<u32>((r4 + (*G<u16>(r5 + 0x1c) << 2)) + 0x1310), 0x260, r3);
                t14 = *G<u32>(r4 + 0x14);
                if (t14 != 0) { t15 = *G<u8>(t14 + 0x10); }
                r0 = t14;
                r2 = 0;
                r1 = t15;
                r3 = 0;
                r14 = 0;
                if (!((t14 == 0) || (t15 == 0))) {
                    t18 = (u32)sub_37AA18(r0, *G<u32>((r4 + (*G<u16>(r5 + 0x1c) << 2)) + 0x1300), 0xa0);
                    r1 = 0;
                    r2 = 0;
                    r0 = t18;
                    r3 = 0;
                    r14 = 0;
                }
                return sub_37A8A0(0x6010ec);
            }
        }
    }
    return (xr.r1 = r1, r0);
}

// 0x291490: machine-generated draft
GFUNC(0x291490, u32, sub_291490, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    *G<u32>(r2) = *G<u32>((r0 + (r1 << 2)) + 0x14);
    t2 = *G<u32>((r0 + (r1 << 2)) + 0x1c);
    *G<u32>(r3) = t2;
    return t2;
}

// 0x2914a8: machine-generated draft
// not decompiled yet: sub_290F88, sub_320240, sub_320294
GFUNC(0x2914a8, u32, sub_2914A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    bool cnd_2914a8{};
    t1 = (u32)sub_320294(r0 + 0x34, 0, 0, r3);
    t2 = xr.r1;
    *G<u8>((r0 + r1) + 0x30) = r2;
    cnd_2914a8 = r2 == 0;
    r5 = r0;
    r4 = r0 + 0x34;
    r6 = r1;
    r7 = r2;
    r3 = 0;
    r14 = 0;
    r0 = r0 + r1;
    r2 = 0;
    r1 = t2;
    if (cnd_2914a8) goto L_2914f0;
L_2914d4:
    r2 = 1;
L_2914d8:
    t3 = (u32)sub_290F88(0x60113c, r6, r2);
    return sub_320240(r4);
L_2914f0:
    t4 = *G<u32>((r5 + (r6 << 2)) + 0x14);
    r0 = t4;
    r2 = ((t4 == 0) ? 0 : r2);
    if (t4 != 0) goto L_2914d4;
    goto L_2914d8;
}

// 0x29150c: machine-generated draft
GFUNC(0x29150c, u32, sub_29150C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(r0 + 0x104);
    r1 = t1;
    if (t1 != 0) {
        *G<u8>(r0 + 0x104) = 0;
        *G<u32>(r0 + 0x3c) = 0;
        *G<u32>(r0 + 0x4c) = 0;
        *G<u32>(r0 + 0x5c) = 0;
        *G<u32>(r0 + 0x60) = 0;
        *G<u32>(r0 + 0x7c) = 0;
        *G<u32>(r0 + 0x40) = 0;
        *G<u32>(r0 + 0x50) = 0;
        *G<u32>(r0 + 0x64) = 0;
        *G<u32>(r0 + 0x68) = 0;
        *G<u32>(r0 + 0x80) = 0;
        r1 = 0;
    }
    return r0;
}

// 0x29154c: machine-generated draft
GFUNC(0x29154c, u32, sub_29154C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{};
    bool cnd_291580{};
    t1 = *G<u8>(r0 + 0x56);
    r1 = t1;
    if (t1 != 0) {
        *G<u8>(r0 + 0x56) = 0;
        *G<u32>(r0 + 4) = 0;
        *G<u32>(r0 + 8) = 0;
        *G<u32>(r0 + 0xc) = 0;
        *G<u32>(r0 + 0x10) = 0;
        t2 = *G<u8>(r0 + 0x55);
        r2 = 0;
        r1 = t2;
        r3 = ((t2 != 0) ? 0 : r3);
        if (t2 != 0) {
        L_291580:
            *G<u32>((r0 + (r3 << 2)) + 0x1c) = r2;
            cnd_291580 = r1 != 1;
            r12 = r0 + (r3 << 2);
            r1 = r1 - 1;
            r3 = r3 + 1;
            if (cnd_291580) goto L_291580;
        }
    }
    return r0;
}

// 0x291598: machine-generated draft
GFUNC(0x291598, u32, sub_291598, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0x609078;
}

// 0x2915a4: machine-generated draft
// not decompiled yet: sub_37BBB8
GFUNC(0x2915a4, u32, sub_2915A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x26) = r1;
    return sub_37BBB8(0, r1);
}

// 0x2915b4: machine-generated draft
// not decompiled yet: sub_2915E4, sub_335DE8
GFUNC(0x2915b4, u32, sub_2915B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{};
    t1 = *G<u32>(0x54d1a0);
    if (t1 == 0) return sub_2915E4(0xc8a0a7f8);
    r3 = r1;
    r2 = r0;
    r12 = t1;
    r1 = 0x54d198;
    r0 = 0xc8a0a7f8;
    return sub_335DE8(r12, *G<u32>(0x4a6250), r2, r3);
}

// 0x2915b8: machine-generated draft
// not decompiled yet: sub_335DE8
GFUNC(0x2915b8, u32, sub_2915B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{};
    t1 = *G<u32>(0x54d1a0);
    r3 = r1;
    r2 = r0;
    r12 = t1;
    r1 = 0x54d198;
    r0 = 0xc8a0a7f8;
    if (t1 != 0) {
        return sub_335DE8(r12, *G<u32>(0x4a6250), r2, r3);
    }
    return r0;
}

// 0x2915e4: machine-generated draft
GFUNC(0x2915e4, u32, sub_2915E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x2915f4: machine-generated draft
GFUNC(0x2915f4, u32, sub_2915F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0x6010e0;
}

// 0x291600: machine-generated draft
// not decompiled yet: sub_124824, sub_31FFF4
GFUNC(0x291600, u32, sub_291600, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t3{};
    const Frame fr(8);   // 8 bytes of locals
    *G<u8>(fr + 0) = *G<u8>(0x4a624e);
    t2 = (u32)sub_124824(fr + 0, 1, 0xa0002);
    if ((t2 >> 0x1f) != 0) { t3 = (u32)sub_31FFF4(t2, 0x291628); }
    return *G<u8>(fr + 0);
}

// 0x29163c: machine-generated draft
// not decompiled yet: sub_292CE0, sub_374DE8, sub_3751F4, sub_3760FC, sub_3774A4, sub_377560, sub_377FE4, sub_378230, sub_3786DC, sub_3786FC
GFUNC(0x29163c, u32, sub_29163C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t47{}, t48{}, t49{}, t50{}, t7{}, t8{}, t9{};
    bool cnd_2917a4{}, cnd_2917c0{}, cnd_291808{}, cnd_291828{}, cnd_29186c{}, cnd_291894{}, cnd_2918a0{}, cnd_2918c8{}, cnd_2918e0{}, cnd_2918fc{};
    const Frame fr(160, 32);   // 128 bytes of locals, 8 stack arguments
    *G<u32>(fr + 128) = a4;
    *G<u32>(fr + 132) = a5;
    *G<u32>(fr + 136) = a6;
    *G<u32>(fr + 140) = a7;
    *G<u32>(fr + 144) = a8;
    *G<u32>(fr + 148) = a9;
    *G<u32>(fr + 152) = a10;
    *G<u32>(fr + 156) = a11;
    *G<u32>(fr + 76) = r0;
    *G<u32>(fr + 80) = r1;
    *G<u32>(fr + 84) = r2;
    *G<u32>(fr + 88) = r3;
    t1 = *G<u32>(fr + 0x80);
    t2 = *G<u32>(fr + 0x84);
    t3 = *G<u32>(fr + 0x88);
    t4 = (u32)sub_3786FC(fr + 0x10);
    t7 = (u32)sub_3786DC(fr + 0x10, *G<u32>(*G<u32>(fr + 0x4c) + 0x20));
    t8 = (u32)sub_292CE0(fr + 0x10, 2);
    r0 = t8;
    r6 = r2;
    r5 = r3;
    r4 = t1;
    r11 = t2;
    r8 = t3;
    r1 = 0;
    r14 = 0;
    r10 = ((t8 == 0) ? 0 : r10);
    r2 = 0;
    r3 = 0;
    if (t8 != 0) {
        t9 = (u32)sub_3760FC(r0);
        r1 = 0;
        r14 = 0;
        r0 = t9;
        r10 = t9;
    }
    t10 = (u32)sub_292CE0(fr + 0x10, 2);
    r1 = 0;
    r0 = t10;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r9 = ((t10 == 0) ? 0 : r9);
    if (t10 != 0) {
        t11 = (u32)sub_377560(r0);
        r1 = 0;
        r2 = 0;
        r14 = 0;
        r0 = t11;
        r9 = t11;
    }
    t12 = (u32)sub_292CE0(fr + 0x10, 2);
    r1 = 0;
    r0 = t12;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = ((t12 == 0) ? 0 : r7);
    if (t12 != 0) {
        t13 = (u32)sub_378230(r0);
        r1 = 0;
        r2 = 0;
        r14 = 0;
        r0 = t13;
        r7 = t13;
    }
    t14 = (u32)sub_292CE0(fr + 0x10, 1);
    if (t14 != 0) { *G<u32>(t14) = 0; }
    *G<u32>(fr + 0x44) = t14;
    t15 = (u32)sub_3751F4(r10, fr + 0x10, r11, 0, f0, f1);
    r1 = 0;
    r0 = t15;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t15 == 0) {
        t16 = (u32)sub_3774A4(r9, fr + 0x10, r10, 0, f0, f1);
        r2 = 0;
        r1 = 0;
        r0 = t16;
        r3 = 0;
        r14 = 0;
        if (t16 == 0) {
            *G<u32>(fr + 0x40) = *G<u32>(r9 + 0x10);
            t18 = (u32)sub_377FE4(r7, fr + 0x10, r9 + 4, fr + 0x40);
            r0 = t18;
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r14 = 0;
            r9 = ((t18 != 0) ? 0 : r9);
            if (t18 != 0) {
            L_29174c:
                *G<u32>(fr + 4) = fr + 0x28;
                *G<u32>(fr + 8) = fr + 0xc;
                t19 = *G<u32>(fr + 0x44);
                *G<u32>(fr + 0) = r8;
                t20 = (u32)sub_374DE8(t19, r7 + 4, r5, r9, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
                r0 = t20;
                r1 = 0;
                r3 = 0;
                r2 = 0;
                r14 = 0;
                if (t20 != 0) {
                    t21 = *G<u32>(fr + 0xc);
                    r10 = t21;
                    r9 = ((t21 == 0) ? (r9 + 1) : r9);
                    if (t21 == 0) goto L_29174c;
                    t22 = *G<u32>(fr + 0x28);
                    r14 = t22;
                    r0 = 0;
                    r2 = t22 - 1;
                    if ((s32)(t22 - 1) > (s32)0) {
                        if ((r14 & 1) == 0) { t23 = *G<u8>(r4); }
                        t24 = *G<u8>((((r14 & 1) == 0) ? r4 : (r4 - 1)) + 1);
                        cnd_2917a4 = (u32)((s32)r2 >> 1) == 0;
                        r1 = (((r14 & 1) == 0) ? r4 : (r4 - 1));
                        r0 = (((r14 & 1) == 0) ? t23 : r0);
                        r2 = (u32)((s32)r2 >> 1);
                        r12 = t24;
                        r3 = 0;
                        if (!(cnd_2917a4)) {
                        L_2917c0:
                            t25 = *G<u8>(r1 + 2);
                            t26 = *G<u8>(r1 + 3);
                            cnd_2917c0 = r2 != 1;
                            r9 = t25;
                            r1 = r1 + 2;
                            r0 = r0 + r12;
                            r2 = r2 - 1;
                            r3 = r3 + t25;
                            r12 = t26;
                            if (cnd_2917c0) goto L_2917c0;
                        }
                        r0 = r0 + r3;
                    }
                    if ((s32)(r14 - 1) >= (s32)0) { t27 = *G<u8>(r4 + (r14 - 1)); }
                    t28 = (((s32)(r14 - 1) >= (s32)0) ? (r0 + (((s32)(r14 - 1) >= (s32)0) ? t27 : (r14 - 1))) : r0);
                    *G<u32>(fr + 0x34) = (r14 + r10) - r14;
                    r1 = 0;
                    r2 = (r14 + r10) - r14;
                    r0 = t28;
                    r3 = ((r14 + r10) - r14) - 1;
                    if ((s32)(((r14 + r10) - r14) - 1) > (s32)0) {
                        if ((r2 & 1) == 0) { t29 = *G<u8>(r4 + r14); }
                        t30 = *G<u8>((((r2 & 1) == 0) ? (r4 + r14) : ((r4 + r14) - 1)) + 1);
                        cnd_291808 = (u32)((s32)r3 >> 1) == 0;
                        r12 = 0;
                        r1 = (((r2 & 1) == 0) ? t29 : r1);
                        r3 = (u32)((s32)r3 >> 1);
                        r9 = t30;
                        r2 = (((r2 & 1) == 0) ? (r4 + r14) : ((r4 + r14) - 1));
                        if (!(cnd_291808)) {
                        L_291828:
                            t31 = *G<u8>(r2 + 2);
                            t32 = *G<u8>(r2 + 3);
                            cnd_291828 = r3 != 1;
                            r11 = t31;
                            r2 = r2 + 2;
                            r1 = r1 + r9;
                            r3 = r3 - 1;
                            r12 = r12 + t31;
                            r9 = t32;
                            if (cnd_291828) goto L_291828;
                        }
                        r1 = r1 + r12;
                    }
                    t33 = *G<u32>(fr + 0x34);
                    r2 = t33 - 1;
                    if (!((s32)(t33 - 1) < 0)) {
                        t34 = *G<u8>(r4 + (r2 + r14));
                        r2 = t34;
                        r1 = r1 + t34;
                    }
                    t36 = *G<u8>(*G<u32>(fr + 0x4c) + 0x30);
                    r2 = t36;
                    if (t36 != 0) {
                        cnd_29186c = (s32)((r1 + r0) - r0) <= (s32)0;
                        r1 = (r1 + r0) - r0;
                        if (!(cnd_29186c)) {
                            r0 = (r6 + (r0 << 1)) - 2;
                            if ((r1 & 1) != 0) {
                                *G<u16>(r0 + 2) = 0x2a;
                                r2 = 0x2a;
                                r0 = r0 + 2;
                            }
                            cnd_291894 = (u32)((s32)r1 >> 1) == 0;
                            r2 = (((u32)((s32)r1 >> 1) != 0) ? 0x2a : r2);
                            r1 = (u32)((s32)r1 >> 1);
                            if (!(cnd_291894)) {
                            L_2918a0:
                                *G<u16>(r0 + 2) = r2;
                                *G<u16>(r0 + 4) = r2;
                                cnd_2918a0 = r1 != 1;
                                r1 = r1 - 1;
                                r0 = r0 + 4;
                                if (cnd_2918a0) goto L_2918a0;
                            }
                        }
                        t37 = *G<u32>(fr + 0xc);
                        t38 = *G<u32>(fr + 0x28);
                        r0 = (t37 + t38) - t38;
                        r1 = t38;
                        if ((s32)((t37 + t38) - t38) > (s32)0) {
                            cnd_2918c8 = (r0 & 1) == 0;
                            r2 = r5 + (r1 << 1);
                            r0 = (r5 + (r1 << 1)) - 2;
                            if (!(cnd_2918c8)) {
                                *G<u16>(r0 + 2) = 0x2a;
                                r2 = 0x2a;
                                r0 = r0 + 2;
                            }
                            t39 = *G<u32>(fr + 0x28);
                            t40 = *G<u32>(fr + 0xc);
                            cnd_2918e0 = (u32)((s32)((t39 + t40) - r1) >> 1) == 0;
                            r2 = (((u32)((s32)((t39 + t40) - r1) >> 1) != 0) ? 0x2a : (t39 + t40));
                            r3 = t40;
                            r1 = (u32)((s32)((t39 + t40) - r1) >> 1);
                            if (!(cnd_2918e0)) {
                            L_2918fc:
                                *G<u16>(r0 + 2) = r2;
                                *G<u16>(r0 + 4) = r2;
                                cnd_2918fc = r1 != 1;
                                r1 = r1 - 1;
                                r0 = r0 + 4;
                                if (cnd_2918fc) goto L_2918fc;
                            }
                        }
                        t41 = *G<u32>(fr + 0x28);
                        t42 = *G<u32>(fr + 0xc);
                        r0 = t41;
                        r1 = t42;
                        r9 = t41 + t42;
                    } else {
                        *G<u16>(r6 + (r0 << 1)) = 0x2a;
                        r2 = r6 + (r0 << 1);
                        r3 = 0x2a;
                        r0 = r0 + 1;
                    L_29192c:
                        t43 = *G<u16>((r6 + ((r0 + r1) << 1)) - 2);
                        *G<u16>(r6 + (r0 << 1)) = t43;
                        t44 = *G<u16>((r6 + ((r0 + r1) << 1)) - 2);
                        r2 = t44;
                        r12 = r6 + (r0 << 1);
                        r9 = t43;
                        r0 = ((t44 != 0) ? (r0 + 1) : r0);
                        if (t44 != 0) goto L_29192c;
                        *G<u16>(r5 + (r14 << 1)) = r3;
                        *G<u8>(r4 + r14) = 1;
                        r1 = r5 + (r14 << 1);
                        r0 = r14 + 1;
                    L_291964:
                        t45 = *G<u16>((r5 + ((r0 + r10) << 1)) - 2);
                        *G<u16>(r5 + (r0 << 1)) = t45;
                        *G<u8>(r4 + r0) = *G<u8>(((r0 + r10) + r4) - 1);
                        t47 = *G<u16>((r5 + ((r0 + r10) << 1)) - 2);
                        r1 = t47;
                        r3 = r5 + (r0 << 1);
                        r2 = r5 + ((r0 + r10) << 1);
                        r12 = t45;
                        r0 = ((t47 != 0) ? (r0 + 1) : r0);
                        if (t47 != 0) goto L_291964;
                        r9 = r14 + 1;
                    }
                    t48 = *G<u32>(fr + 0x50);
                    r0 = t48;
                    if (t48 == 0) goto L_29174c;
                    t49 = *G<u32>(r0);
                    t50 = *G<u32>(fr + 0x50);
                    *G<u32>(t50) = t49 + 1;
                    r0 = t50;
                    r1 = t49 + 1;
                    goto L_29174c;
                }
            }
        }
    }
    return fr + 0x10;
}

// 0x2919f0: machine-generated draft
// not decompiled yet: sub_29245C, sub_292CE0
GFUNC(0x2919f0, u32, sub_2919F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t9{};
    t1 = *G<u8>(r1 + 4);
    r12 = 1;
    r4 = t1;
    if (t1 != 1) {
        if (r4 == 2) goto L_291a30;
        if (r4 == 3) goto L_291a48;
        if (r4 != 4) goto L_291b10;
        goto L_291af8;
    }
    t2 = *G<u32>(r2);
    *G<u8>(r0 + 4) = r12;
    *G<u32>(r0) = t2;
    r1 = t2;
    goto L_291b10;
L_291a30:
    t3 = *G<u16>(r1 + 6);
    t4 = *G<u32>(r2);
    *G<u8>(r0 + 4) = 2;
    *G<u16>(r0 + 6) = t3;
    r1 = t3;
    r2 = t4;
    r3 = 2;
    goto L_291b0c;
L_291a48:
    t5 = *G<u32>(r2);
    *G<u8>(r0 + 4) = 3;
    *G<u32>(r0) = t5;
    *G<u32>(r0 + 0x10) = r3;
    r2 = t5;
    r12 = 3;
    r4 = r0 + 8;
    r6 = r1 + 8;
    r7 = 0;
    if (r3 != 0) {
        t6 = *G<u32>(r4 + 4);
        r5 = t6;
        if (t6 != r4) {
        L_291a7c:
            t7 = *G<u32>(r5 + 4);
            t9 = (u32)sub_29245C(*G<u32>(r4 + 8), r5, 1);
            r1 = 0;
            r5 = t7;
            r0 = t9;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t7 != r4) goto L_291a7c;
        }
        *G<u32>(r4 + 8) = r7;
        *G<u32>(r4) = r4;
        *G<u32>(r4 + 4) = r4;
    }
    t10 = *G<u32>(r6 + 8);
    *G<u32>(r4 + 8) = t10;
    t11 = *G<u32>(r6 + 4);
    r0 = t10;
    r5 = t11;
L_291ab4:
    if (r5 == r6) goto L_291b10;
    t13 = (u32)sub_292CE0(*G<u32>(r4 + 8), 1);
    r0 = t13;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t13 == 0) goto L_291b14;
    t14 = *G<u32>(r4);
    *G<u32>(r0) = t14;
    *G<u32>(r0 + 4) = r4;
    *G<u32>(r4) = r0;
    *G<u32>(*G<u32>(r0) + 4) = r0;
    t16 = *G<u32>(r5 + 8);
    *G<u32>(r0 + 8) = t16;
    t17 = *G<u32>(r5 + 4);
    r2 = t14;
    r1 = t16;
    r5 = t17;
    goto L_291ab4;
L_291af8:
    t18 = *G<u8>(r1 + 6);
    t19 = *G<u32>(r2);
    *G<u8>(r0 + 4) = 4;
    *G<u8>(r0 + 6) = t18;
    r1 = t18;
    r2 = t19;
    r3 = 4;
L_291b0c:
    *G<u32>(r0) = r2;
L_291b10:
    r0 = 1;
L_291b14:
    return r0;
}

// 0x291b18: machine-generated draft
GFUNC(0x291b18, u32, sub_291B18, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    *G<u8>(r0 + 4) = 1;
    *G<u32>(r0 + 8) = r0 + 8;
    *G<u32>(r0 + 0x10) = 0;
    *G<u32>(r0 + 0xc) = r0 + 8;
    return r0;
}

// 0x291b3c: machine-generated draft
// not decompiled yet: sub_292CE0, sub_2FF23C, sub_3216CC, sub_376120, sub_3761B8, sub_377D3C

// 0x291c30: machine-generated draft
GFUNC(0x291c30, u32, sub_291C30, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{};
    u32 t1{}, t10{}, t2{}, t4{}, t5{}, t6{}, t8{}, t9{};
    bool cnd_291c98{};
    r6 = 1;
L_291c38:
    t1 = *G<u32>(r0 + 0x10);
    r5 = t1;
    r12 = 0;
    if (t1 > 0) {
    L_291c48:
        t2 = *G<u8>(r1 + r12);
        r2 = t2;
        if (t2 != 0) {
            t4 = *G<u32>(*G<u32>(r0 + 0x14) + (r12 << 2));
            t5 = *G<u32>(t4 + 0xc);
            r2 = t4 + 8;
            r3 = t5;
            if (t5 != (t4 + 8)) {
            L_291c6c:
                t6 = *G<u8>(r3 + 0xc);
                r4 = t6;
                if (t6 == 1) {
                    t8 = *G<u32>(*G<u32>(r3 + 8) + 0x14);
                    t9 = *G<u8>(r1 + t8);
                    r4 = t8;
                    r7 = t9;
                    if (t9 == 0) goto L_291cac;
                }
                t10 = *G<u32>(r3 + 4);
                r3 = t10;
                if (t10 != r2) goto L_291c6c;
            }
        }
        cnd_291c98 = r5 > (r12 + 1);
        r12 = r12 + 1;
        if (cnd_291c98) goto L_291c48;
    }
    return r0;
L_291cac:
    *G<u8>(r1 + r4) = r6;
    goto L_291c38;
}

// 0x291cb4: machine-generated draft
// not decompiled yet: sub_29245C
GFUNC(0x291cb4, u32, sub_291CB4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{}, t5{};
    t1 = *G<u32>(r0 + 0x10);
    r6 = r0 + 8;
    r4 = r0 + 8;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r4 + 4);
        r5 = t2;
        if (t2 != r4) {
        L_291cd8:
            t3 = *G<u32>(r5 + 4);
            t5 = (u32)sub_29245C(*G<u32>(r4 + 8), r5, 1);
            r1 = 0;
            r5 = t3;
            r0 = t5;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t3 != r4) goto L_291cd8;
        }
        *G<u32>(r4 + 8) = 0;
        *G<u32>(r4) = r4;
        *G<u32>(r4 + 4) = r4;
        r0 = 0;
    }
    return r6 - 8;
}

// 0x291d10: machine-generated draft
GFUNC(0x291d10, u32, sub_291D10, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 4) = 3;
    *G<u32>(r0 + 0x10) = r2;
    *G<u32>(r0) = *G<u32>(r1);
    return r0;
}

// 0x291d28: machine-generated draft
// not decompiled yet: sub_292064, sub_292CE0
GFUNC(0x291d28, u32, sub_291D28, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t2{}, t3{}, t5{};
    t2 = (u32)sub_292CE0(*G<u32>(r1 + 8), 2);
    if (t2 == 0) { *G<u32>(r0) = t2; }
    r6 = r0;
    r5 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t2;
    r0 = t2;
    r1 = 0;
    if (t2 != 0) {
        if ((r4 + 8) != 0) { t3 = (u32)sub_292064(r4 + 8); }
        *G<u32>(r4) = *G<u32>(r5);
        *G<u32>(r4 + 4) = r5;
        *G<u32>(r5) = r4;
        t5 = *G<u32>(r4);
        *G<u32>(t5 + 4) = r4;
        *G<u32>(r6) = r4;
        r0 = t5;
    }
    return r0;
}

// 0x291d70: machine-generated draft
GFUNC(0x291d70, u32, sub_291D70, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{};
    u32 t2{}, t3{}, t4{};
    *G<u32>(r0) = 0;
    r3 = *G<u32>(r1 + 4);
L_291d80:
    *G<u32>(r0) = r3;
    if (r3 != r1) {
        t2 = *G<u32>(r2);
        t3 = *G<u32>(r3 + 8);
        if (t3 != t2) { t4 = *G<u32>(r3 + 4); }
        r4 = t2;
        r12 = t3;
        r3 = ((t3 != t2) ? t4 : r3);
        if (t3 != t2) goto L_291d80;
    }
    return r0;
}

// 0x291da8: machine-generated draft
// not decompiled yet: sub_2919F0, sub_291DA8, sub_292064, sub_292CE0
GFUNC(0x291da8, u32, sub_291DA8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t20{}, t21{}, t26{}, t29{}, t3{}, t31{}, t32{}, t37{}, t39{}, t8{}, t9{};
    const Frame fr(64);   // 64 bytes of locals
    *G<u32>(fr + 12) = r0;
    *G<u32>(fr + 16) = r1;
    *G<u32>(fr + 20) = r2;
    *G<u32>(fr + 24) = r3;
    t1 = *G<u32>(r0 + 0xc);
    t3 = (u32)sub_292CE0(*G<u32>(t1 + 8), 2);
    r1 = 0;
    r7 = r2;
    r9 = r0;
    r8 = r3;
    r5 = t1;
    r14 = 0;
    r4 = 0;
    r0 = t3;
    r2 = 0;
    r3 = 0;
    if (t3 != 0) {
        r1 = r0 + 8;
        if ((r0 + 8) != 0) {
            *G<u32>(r1 + 8) = r4;
            *G<u32>(r1) = r1;
            *G<u32>(r1 + 0xc) = r4;
            *G<u32>(r1 + 4) = r1;
        }
        *G<u32>(r0) = *G<u32>(r5);
        *G<u32>(r0 + 4) = r5;
        *G<u32>(r5) = r0;
        *G<u32>(*G<u32>(r0) + 4) = r0;
        *G<u32>(r0 + 0x10) = *G<u32>(r9 + 0x10);
        t8 = (u32)sub_292CE0(*G<u32>(r9 + 8), 1);
        r1 = 0;
        r5 = r0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r0 = t8;
        if (t8 != 0) {
            if ((r0 + 8) != 0) { *G<u32>(r0 + 8) = r4; }
            if ((r0 + 8) != 0) { *G<u32>(r0 + 0xc) = r4; }
            t9 = *G<u32>(r9);
            *G<u32>(r0) = t9;
            *G<u32>(r0 + 4) = r9;
            *G<u32>(r9) = r0;
            *G<u32>(*G<u32>(r0) + 4) = r0;
            *G<u32>(r0 + 8) = *G<u32>(r7);
            *G<u32>(r0 + 0xc) = r5;
            t12 = *G<u32>(r8);
            t13 = *G<u32>(r7);
            if (t13 != t12) { t14 = *G<u32>(t13 + 0xc); }
            r1 = t12;
            r2 = t9;
            r0 = t13;
            r6 = ((t13 != t12) ? t14 : r6);
            if (t13 != t12) {
                goto L_291f98;
            L_291e6c:
                t15 = *G<u32>(r6 + 8);
                t16 = *G<u32>(r9 + 4);
                r1 = t15;
                r4 = t16;
                r0 = r9;
                r2 = 0;
            L_291e7c:
                if (r4 != r0) {
                    t17 = *G<u32>(r4 + 8);
                    if (t17 != r1) { t18 = *G<u32>(r4 + 4); }
                    r3 = t17;
                    r4 = ((t17 != r1) ? t18 : r4);
                    if (t17 != r1) goto L_291e7c;
                }
                if (r4 != r9) {
                    t20 = (u32)sub_292CE0(*G<u32>(r5 + 0x10), 2);
                    r0 = t20;
                    r10 = r5 + 8;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    r11 = t20;
                    if (t20 == 0) goto L_291fbc;
                    if ((r11 + 8) != 0) { t21 = (u32)sub_292064(r11 + 8); }
                    *G<u32>(r11) = *G<u32>(r10);
                    *G<u32>(r11 + 4) = r10;
                    *G<u32>(r10) = r11;
                    *G<u32>(*G<u32>(r11) + 4) = r11;
                    *G<u32>(fr + 0) = *G<u32>(r4 + 0xc);
                    t26 = (u32)sub_2919F0(r11 + 8, r6 + 8, fr + 0, *G<u32>(r9 + 0x10));
                    r0 = t26;
                    r1 = 0;
                    r2 = 0;
                    r14 = 0;
                    r3 = 0;
                    if (t26 == 0) goto L_291fb4;
                } else {
                    *G<u32>(fr + 4) = r2;
                    *G<u32>(fr + 8) = *G<u32>(r6 + 8);
                    *G<u32>(fr + 0) = *G<u32>(r8);
                    t29 = (u32)sub_291DA8(r9, fr + 4, fr + 8, fr + 0);
                    r0 = t29;
                    r3 = 0;
                    r2 = 0;
                    r1 = 0;
                    r14 = 0;
                    if (t29 == 0) goto L_291fb4;
                    t31 = (u32)sub_292CE0(*G<u32>(r5 + 0x10), 2);
                    r0 = t31;
                    r4 = r5 + 8;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    r10 = t31;
                    if (t31 == 0) goto L_291fbc;
                    if ((r10 + 8) != 0) { t32 = (u32)sub_292064(r10 + 8); }
                    *G<u32>(r10) = *G<u32>(r4);
                    *G<u32>(r10 + 4) = r4;
                    *G<u32>(r4) = r10;
                    *G<u32>(*G<u32>(r10) + 4) = r10;
                    *G<u32>(fr + 0) = *G<u32>(fr + 4);
                    t37 = (u32)sub_2919F0(r10 + 8, r6 + 8, fr + 0, *G<u32>(r9 + 0x10));
                    r0 = t37;
                    r1 = 0;
                    r2 = 0;
                    r14 = 0;
                    r3 = 0;
                    if (t37 == 0) goto L_291fb4;
                }
                r6 = *G<u32>(r6 + 4);
            L_291f98:
                t39 = *G<u32>(r7);
                r0 = t39 + 8;
                if (r6 != (t39 + 8)) goto L_291e6c;
            }
            *G<u32>(*G<u32>(fr + 0x10)) = r5;
            r0 = 1;
        }
    }
L_291fb4:
    return r0;
L_291fbc:
    return 0;
}

// 0x291fc8: machine-generated draft
GFUNC(0x291fc8, u32, sub_291FC8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0) = r0;
    *G<u32>(r0 + 0xc) = r1;
    *G<u32>(r0 + 0x10) = r2;
    *G<u32>(r0 + 4) = r0;
    *G<u32>(r0 + 8) = r2;
    return r0;
}

// 0x291fe8: machine-generated draft
// not decompiled yet: sub_292CE0
GFUNC(0x291fe8, u32, sub_291FE8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t2{}, t5{};
    t2 = (u32)sub_292CE0(*G<u32>(r1 + 0xc), 2);
    if (t2 == 0) { *G<u32>(r0) = 0; }
    r5 = r0;
    r6 = r1;
    r4 = r1 + 4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t2;
    r1 = 0;
    if (t2 != 0) {
        r2 = r0 + 8;
        if ((r0 + 8) != 0) {
            *G<u32>(r2 + 8) = r1;
            *G<u32>(r2) = r2;
            *G<u32>(r2 + 0xc) = r1;
            *G<u32>(r2 + 4) = r2;
        }
        *G<u32>(r0) = *G<u32>(r4);
        *G<u32>(r0 + 4) = r4;
        *G<u32>(r4) = r0;
        *G<u32>(*G<u32>(r0) + 4) = r0;
        *G<u32>(r5) = r0;
        t5 = *G<u32>(r6 + 0x14);
        *G<u32>(r0 + 0x10) = t5;
        r1 = t5;
    }
    return r0;
}

// 0x292050: machine-generated draft
GFUNC(0x292050, u32, sub_292050, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 4) = 1;
    *G<u32>(r0) = *G<u32>(r1);
    return r0;
}

// 0x292064: machine-generated draft
GFUNC(0x292064, u32, sub_292064, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    *G<u8>(r0 + 4) = 1;
    *G<u32>(r0 + 8) = r0 + 8;
    *G<u32>(r0 + 0x10) = 0;
    *G<u32>(r0 + 0xc) = r0 + 8;
    return r0;
}

// 0x292088: machine-generated draft
// not decompiled yet: sub_292B40
GFUNC(0x292088, u32, sub_292088, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t2{}, t3{}, t5{}, t6{};
    bool cnd_2920d0{};
    t1 = *G<u32>(0x4c2cc8 + (r1 << 3));
    t2 = *G<u32>((0x4c2cc8 + (r1 << 3)) + 4);
    r7 = r0;
    r5 = 0x4c2cc8 + (r1 << 3);
    r4 = (t2 + t1) - 1;
    r6 = (((s32)t1 <= (s32)((t2 + t1) - 1)) ? 0x4c0490 : r6);
    r0 = t1;
    r1 = t2 + t1;
    if ((s32)t1 <= (s32)((t2 + t1) - 1)) {
    L_2920b0:
        t3 = *G<u16>((r6 + (r4 << 2)) + 2);
        t5 = (u32)sub_292B40(r7, *G<u16>(r6 + (r4 << 2)), t3);
        r1 = 0;
        r0 = t5;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t5 == 0) goto L_2920e4;
        t6 = *G<u32>(r5);
        cnd_2920d0 = (s32)t6 <= (s32)(r4 - 1);
        r0 = t6;
        r4 = r4 - 1;
        if (cnd_2920d0) goto L_2920b0;
    }
    r0 = 1;
L_2920e4:
    return r0;
}

// 0x2920f0: machine-generated draft
// not decompiled yet: sub_29245C, sub_292CE0
GFUNC(0x2920f0, u32, sub_2920F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t16{}, t17{}, t18{}, t20{}, t23{}, t24{}, t25{}, t26{}, t28{}, t3{}, t33{}, t34{}, t35{}, t36{}, t38{}, t39{}, t41{}, t44{}, t45{}, t46{}, t47{}, t49{}, t5{}, t51{}, t54{}, t55{}, t56{}, t57{}, t58{}, t6{}, t60{}, t61{}, t62{}, t63{}, t65{}, t7{}, t8{};
    bool cnd_2920f0{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0 + 4);
    cnd_2920f0 = t1 != r0;
    r4 = r0;
    r6 = 0;
    r1 = t1;
    r7 = 0xffff;
    r2 = ((t1 != r0) ? 0 : r2);
    r0 = ((t1 != r0) ? t1 : r0);
    if (!(cnd_2920f0)) {
        t3 = (u32)sub_292CE0(*G<u32>(r4 + 8), 1);
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t3 == 0) goto L_292304;
        *G<u32>(r0) = *G<u32>(r4);
        *G<u32>(r0 + 4) = r4;
        *G<u32>(r4) = r0;
        t5 = *G<u32>(r0);
        *G<u32>(t5 + 4) = r0;
        *G<u16>(r0 + 8) = r6;
        *G<u16>(r0 + 0xa) = r7;
        r1 = t5;
        goto L_292300;
    }
L_29214c:
    t6 = *G<u32>(r0 + 4);
    r0 = t6;
    r2 = r2 + 1;
    r3 = r4;
    if (t6 != r4) goto L_29214c;
    if (r2 == 1) {
        t7 = *G<u16>(r1 + 8);
        r0 = t7;
        if (t7 == 0) {
            t8 = *G<u16>(r1 + 0xa);
            r0 = t8;
            if (t8 == 0) goto L_29230c;
        }
    }
    *G<u32>(fr + 0) = fr + 0;
    *G<u32>(fr + 4) = fr + 0;
    *G<u32>(fr + 8) = r6;
    *G<u32>(fr + 8) = *G<u32>(r4 + 8);
    t10 = *G<u32>(r4 + 4);
    t11 = *G<u16>(t10 + 8);
    r1 = fr + 4;
    r0 = t11;
    r5 = t10;
    if (t11 == 0) goto L_2921e8;
    t13 = (u32)sub_292CE0(*G<u32>(fr + 8), 1);
    r0 = t13;
    r8 = fr + 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t13 == 0) goto L_292334;
    *G<u32>(r0) = *G<u32>(r8);
    *G<u32>(r0 + 4) = r8;
    *G<u32>(r8) = r0;
    *G<u32>(*G<u32>(r0) + 4) = r0;
    t16 = *G<u16>(r5 + 8);
    *G<u16>(r0 + 8) = r6;
    r1 = t16 - 1;
L_2921e4:
    *G<u16>(r0 + 0xa) = r1;
L_2921e8:
    t17 = *G<u32>(r5 + 4);
    r9 = t17;
    if (t17 != r4) goto L_292380;
    t18 = *G<u16>(r5 + 0xa);
    r0 = t18;
    if (t18 != r7) {
        t20 = (u32)sub_292CE0(*G<u32>(fr + 8), 1);
        r0 = t20;
        r8 = fr + 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t20 == 0) goto L_29240c;
        *G<u32>(r0) = *G<u32>(r8);
        *G<u32>(r0 + 4) = r8;
        *G<u32>(r8) = r0;
        *G<u32>(*G<u32>(r0) + 4) = r0;
        t23 = *G<u16>(r5 + 0xa);
        *G<u16>(r0 + 8) = t23 + 1;
        *G<u16>(r0 + 0xa) = r7;
        r1 = t23 + 1;
    }
    t24 = *G<u32>(r4 + 8);
    r0 = t24;
    r7 = fr + 0;
    if (t24 != 0) {
        t25 = *G<u32>(r4 + 4);
        r5 = t25;
        if (t25 != r4) {
        L_29225c:
            t26 = *G<u32>(r5 + 4);
            t28 = (u32)sub_29245C(*G<u32>(r4 + 8), r5, 1);
            r1 = 0;
            r5 = t26;
            r0 = t28;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t26 != r4) goto L_29225c;
        }
        *G<u32>(r4 + 8) = r6;
        *G<u32>(r4) = r4;
        *G<u32>(r4 + 4) = r4;
    }
    *G<u32>(r4 + 4) = *G<u32>(fr + 4);
    *G<u32>(*G<u32>(fr + 4)) = r4;
    *G<u32>(r4) = *G<u32>(fr + 0);
    *G<u32>(*G<u32>(fr + 0) + 4) = r4;
    t33 = *G<u32>(fr + 8);
    *G<u32>(fr + 4) = r7;
    *G<u32>(fr + 0) = r7;
    *G<u32>(r4 + 8) = t33;
    t34 = *G<u32>(fr + 8);
    r0 = t34;
    r5 = fr + 0;
    if (t34 != 0) {
        t35 = *G<u32>(fr + 4);
        r4 = t35;
        if (t35 != r5) {
        L_2922d4:
            t36 = *G<u32>(r4 + 4);
            t38 = (u32)sub_29245C(*G<u32>(fr + 8), r4, 1);
            r1 = 0;
            r4 = t36;
            r0 = t38;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t36 != r5) goto L_2922d4;
        }
        *G<u32>(fr + 0) = r5;
        *G<u32>(fr + 4) = r5;
        *G<u32>(fr + 8) = r6;
        r0 = fr + 4;
    }
L_292300:
    r0 = 1;
L_292304:
    return r0;
L_29230c:
    t39 = *G<u32>(r1);
    *G<u32>(t39 + 4) = *G<u32>(r1 + 4);
    t41 = *G<u32>(r1);
    *G<u32>(*G<u32>(r1 + 4)) = t41;
    t44 = (u32)sub_29245C(*G<u32>(r3 + 8), r1, 1);
    r0 = t44;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    goto L_292300;
L_292334:
    t45 = *G<u32>(fr + 8);
    r0 = t45;
    r5 = fr + 0;
    if (t45 == 0) goto L_29244c;
    t46 = *G<u32>(fr + 4);
    r4 = t46;
    if (t46 != r5) {
    L_292350:
        t47 = *G<u32>(r4 + 4);
        t49 = (u32)sub_29245C(*G<u32>(fr + 8), r4, 1);
        r1 = 0;
        r4 = t47;
        r0 = t49;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t47 != r5) goto L_292350;
    }
L_292370:
    *G<u32>(fr + 0) = r5;
    *G<u32>(fr + 4) = r5;
    *G<u32>(fr + 8) = r6;
    r0 = fr + 4;
    goto L_29244c;
L_292380:
    t51 = (u32)sub_292CE0(*G<u32>(fr + 8), 1);
    r0 = t51;
    r8 = fr + 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t51 != 0) {
        *G<u32>(r0) = *G<u32>(r8);
        *G<u32>(r0 + 4) = r8;
        *G<u32>(r8) = r0;
        *G<u32>(*G<u32>(r0) + 4) = r0;
        t54 = *G<u16>(r5 + 0xa);
        t55 = *G<u16>(r9 + 8);
        *G<u16>(r0 + 8) = t54 + 1;
        r1 = t55 - 1;
        r2 = t54 + 1;
        r5 = r9;
        goto L_2921e4;
    }
    t56 = *G<u32>(fr + 8);
    r0 = t56;
    r5 = fr + 0;
    if (t56 == 0) goto L_29244c;
    t57 = *G<u32>(fr + 4);
    r4 = t57;
    if (t57 == r5) goto L_292370;
L_2923e8:
    t58 = *G<u32>(r4 + 4);
    t60 = (u32)sub_29245C(*G<u32>(fr + 8), r4, 1);
    r1 = 0;
    r4 = t58;
    r0 = t60;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t58 != r5) goto L_2923e8;
    goto L_292370;
L_29240c:
    t61 = *G<u32>(fr + 8);
    r0 = t61;
    r5 = fr + 0;
    if (t61 != 0) {
        t62 = *G<u32>(fr + 4);
        r4 = t62;
        if (t62 == r5) goto L_292370;
    L_292428:
        t63 = *G<u32>(r4 + 4);
        t65 = (u32)sub_29245C(*G<u32>(fr + 8), r4, 1);
        r1 = 0;
        r4 = t63;
        r0 = t65;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t63 != r5) goto L_292428;
        goto L_292370;
    }
L_29244c:
    return 0;
}

// 0x2922b4: machine-generated draft
// not decompiled yet: sub_29245C
GFUNC(0x2922b4, u32, sub_2922B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t2{}, t3{}, t5{};
    const Frame fr(32, 32);   // 0 bytes of locals, 8 stack arguments
    *G<u32>(fr + 0) = a4;
    *G<u32>(fr + 4) = a5;
    *G<u32>(fr + 8) = a6;
    *G<u32>(fr + 12) = a7;
    *G<u32>(fr + 16) = a8;
    *G<u32>(fr + 20) = a9;
    *G<u32>(fr + 24) = a10;
    *G<u32>(fr + 28) = a11;
    *G<u32>(fr) = r7;
    *G<u32>(r4 + 8) = r0;
    t1 = *G<u32>(fr + 8);
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(fr + 4);
        r4 = t2;
        if (t2 != r5) {
        L_2922d4:
            t3 = *G<u32>(r4 + 4);
            t5 = (u32)sub_29245C(*G<u32>(fr + 8), r4, 1);
            r1 = 0;
            r4 = t3;
            r0 = t5;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t3 != r5) goto L_2922d4;
        }
        *G<u32>(fr) = r5;
        *G<u32>(fr + 4) = r5;
        *G<u32>(fr + 8) = r6;
        r0 = fr + 4;
    }
    return 1;
}

// 0x29245c: machine-generated draft
GFUNC(0x29245c, u32, sub_29245C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    bool cnd_29245c{}, cnd_29247c{};
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u32>(r0);
    t3 = (((r2 + ((r1 - t1) >> 4)) > ((r1 - t1) >> 4)) ? 0 : (r1 - t1));
    cnd_29245c = (r2 + ((r1 - t1) >> 4)) <= ((r1 - t1) >> 4);
    r3 = t3;
    r0 = (r1 - t1) >> 4;
    r2 = r2 + ((r1 - t1) >> 4);
    r1 = t2;
    if (!(cnd_29245c)) {
    L_29247c:
        *G<u8>(r1 + r0) = r3;
        cnd_29247c = r2 > (r0 + 1);
        r0 = r0 + 1;
        if (cnd_29247c) goto L_29247c;
    }
    return r0;
}

// 0x292490: machine-generated draft
// not decompiled yet: sub_292088, sub_2920F0, sub_29245C, sub_292490, sub_292AE4, sub_292B40, sub_376894, sub_378458, sub_378498
GFUNC(0x292490, u32, sub_292490, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t2{}, t20{}, t21{}, t22{}, t23{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t31{}, t32{}, t33{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t41{}, t43{}, t45{}, t49{}, t5{}, t50{}, t51{}, t52{}, t54{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t63{}, t64{}, t65{}, t66{}, t68{}, t7{}, t70{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t81{}, t83{}, t85{}, t86{}, t87{}, t88{}, t9{}, t90{};
    bool cnd_2925f4{}, cnd_292600{}, cnd_292800{};
    u32 fl_2924a4a{}, fl_2924a4b{};
    const Frame fr(48);   // 48 bytes of locals
    r6 = r0;
    r8 = r1;
    r7 = 0;
L_2924a4:
    t1 = *G<u32>(r6);
    t2 = *G<u8>(t1 + 8);
    fl_2924a4a = t2;
    fl_2924a4b = 5;
    r0 = t1;
    r1 = t2;
    if (t2 == 5) goto L_2927a4;
    if ((s32)fl_2924a4a < (s32)fl_2924a4b) {
        if (r1 == 0) goto L_29250c;
        if (r1 == 2) goto L_29282c;
        if (r1 == 3) goto L_29285c;
        if (r1 != 4) goto L_292500;
        goto L_29262c;
    }
    if (r1 == 6) goto L_29263c;
    if (r1 == 7) goto L_2929bc;
    if (r1 == 8) goto L_2929e4;
    r0 = ((r1 == 0x12) ? 5 : r0);
    if (r1 == 0x12) goto L_292504;
L_292500:
    r0 = 8;
L_292504:
    return r0;
L_29250c:
    t3 = *G<u32>(r0 + 4);
    t4 = *G<u16>(r0 + 0xa);
    *G<u32>(r6) = t3;
    t5 = *G<u8>(t3 + 8);
    r1 = t3;
    r2 = t4;
    r0 = t5;
    if (t5 == 5) goto L_292544;
L_292524:
    t6 = (u32)sub_376894(0, r8, r2);
    r1 = 0;
    r0 = t6;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_292530:
    r7 = ((r0 == 0) ? (r7 + 1) : r7);
    if (r0 == 0) goto L_2924a4;
    return r0;
L_292544:
    t7 = *G<u32>(r1 + 4);
    *G<u32>(r6) = t7;
    t8 = *G<u8>(t7 + 8);
    r0 = t7;
    r1 = t8;
    if (t8 != 0) {
        t9 = (u32)sub_376894(0, r8, r2);
        r1 = 0;
        r0 = t9;
        r2 = 0x2d;
        r3 = 0;
        r14 = 0;
        if (t9 != 0) goto L_292530;
        goto L_292524;
    }
    t10 = *G<u16>(r0 + 0xa);
    r11 = t10;
    if (t10 < r2) {
        return 7;
    }
    r4 = r2;
    if (r2 <= r11) {
    L_292598:
        t11 = (u32)sub_292B40(r8, r4, r4);
        r2 = 0;
        r10 = r8;
        r1 = 0;
        r0 = t11;
        r3 = 0;
        r14 = 0;
        if (t11 == 0) goto L_292624;
        t12 = (u32)sub_292AE4(r4);
        r0 = t12;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r9 = t12;
        r5 = ((t12 != 0) ? 0 : r5);
        if (t12 != 0) {
        L_2925cc:
            t13 = *G<u16>((r9 + (r5 << 1)) + 2);
            r0 = r9 + (r5 << 1);
            r1 = t13;
            if (t13 != 0) {
                t14 = (u32)sub_292B40(r10, r1, r1);
                r2 = 0;
                r0 = t14;
                r1 = 0;
                r3 = 0;
                r14 = 0;
                if (t14 == 0) goto L_292624;
                cnd_2925f4 = (s32)(r5 + 1) < (s32)3;
                r5 = r5 + 1;
                if (cnd_2925f4) goto L_2925cc;
            }
        }
        cnd_292600 = (u32)(u16)(r4 + 1) <= r11;
        r0 = r4 + 1;
        r4 = (u32)(u16)(r4 + 1);
        if (cnd_292600) goto L_292598;
    }
    t15 = *G<u32>(r6);
    t16 = *G<u32>(t15 + 4);
    *G<u32>(r6) = t16;
    r1 = t15;
    r0 = 0;
    r2 = t16;
    goto L_292530;
L_292624:
    r0 = 2;
    goto L_292530;
L_29262c:
    r0 = ((r7 != 0) ? 0 : r0);
    if (r7 != 0) goto L_292504;
    goto L_2926fc;
L_29263c:
    t17 = *G<u32>(r0 + 4);
    *G<u32>(r6) = t17;
    r0 = *G<u8>(t17 + 8);
    if (r7 != 0) {
        if ((r0 == 6) || (r0 == 4)) goto L_2924a4;
        *G<u32>(fr + 0) = fr + 0;
        *G<u32>(fr + 4) = fr + 0;
        *G<u32>(fr + 8) = 0;
        *G<u32>(fr + 8) = *G<u32>(r6 + 0x14);
        t20 = (u32)sub_292490(r6, fr + 0);
        r1 = 0;
        r0 = t20;
        r9 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t20 == 0) goto L_292708;
        t21 = *G<u32>(fr + 8);
        r10 = r0;
        r5 = fr + 0;
        r0 = t21;
        if (t21 != 0) {
            t22 = *G<u32>(fr + 4);
            r4 = t22;
            if (t22 != r5) {
            L_2926b0:
                t23 = *G<u32>(r4 + 4);
                t25 = (u32)sub_29245C(*G<u32>(fr + 8), r4, 1);
                r1 = 0;
                r4 = t23;
                r0 = t25;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t23 != r5) goto L_2926b0;
            }
            *G<u32>(fr + 0) = r5;
            *G<u32>(fr + 8) = 0;
            *G<u32>(fr + 4) = r5;
            r0 = 0;
        }
        return r10;
    }
    if (r0 != 6) {
        if (r0 != 4) goto L_2924a4;
    }
L_2926fc:
    return 6;
L_292708:
    t26 = (u32)sub_378498(r8, fr + 0);
    t27 = *G<u32>(fr + 8);
    r1 = 0;
    r0 = t27;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = fr + 0;
    if (t26 != 0) {
        if (r0 == 0) goto L_2924a4;
        t28 = *G<u32>(fr + 4);
        r4 = t28;
        if (t28 == r5) goto L_29296c;
    L_292738:
        t29 = *G<u32>(r4 + 4);
        t31 = (u32)sub_29245C(*G<u32>(fr + 8), r4, 1);
        r1 = 0;
        r4 = t29;
        r0 = t31;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t29 != r5) goto L_292738;
        goto L_29296c;
    }
    if (r0 == 0) goto L_292820;
    t32 = *G<u32>(fr + 4);
    r4 = t32;
    if (t32 != r5) {
    L_292770:
        t33 = *G<u32>(r4 + 4);
        t35 = (u32)sub_29245C(*G<u32>(fr + 8), r4, 1);
        r1 = 0;
        r4 = t33;
        r0 = t35;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t33 != r5) goto L_292770;
    }
L_292790:
    *G<u32>(fr + 0) = r5;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 4) = r5;
    r0 = 0;
    goto L_292820;
L_2927a4:
    t36 = (u32)sub_292B40(r8, 0x2d, 0x2d);
    r4 = 0x2d;
    r2 = 0;
    r1 = 0;
    r0 = t36;
    r3 = 0;
    r14 = 0;
    if (t36 != 0) {
        t37 = (u32)sub_292AE4(r4);
        r0 = t37;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = t37;
        r4 = ((t37 != 0) ? 0 : r4);
        if (t37 != 0) {
        L_2927d8:
            t38 = *G<u16>((r5 + (r4 << 1)) + 2);
            r0 = r5 + (r4 << 1);
            r1 = t38;
            if (t38 != 0) {
                t39 = (u32)sub_292B40(r8, r1, r1);
                r2 = 0;
                r0 = t39;
                r1 = 0;
                r3 = 0;
                r14 = 0;
                if (t39 == 0) goto L_292820;
                cnd_292800 = (s32)(r4 + 1) < (s32)3;
                r4 = r4 + 1;
                if (cnd_292800) goto L_2927d8;
            }
        }
        t41 = *G<u32>(*G<u32>(r6) + 4);
        *G<u32>(r6) = t41;
        r0 = t41;
        r7 = r7 + 1;
        goto L_2924a4;
    }
L_292820:
    return 2;
L_29282c:
    *G<u32>(r6) = *G<u32>(r0 + 4);
    t43 = (u32)sub_292490(r6, r8);
    r0 = t43;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t43 != 0) goto L_292504;
    t45 = *G<u32>(*G<u32>(r6) + 4);
    *G<u32>(r6) = t45;
    r0 = t45;
    goto L_2924a4;
L_29285c:
    *G<u32>(fr + 0) = fr + 0;
    *G<u32>(fr + 4) = fr + 0;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 8) = *G<u32>(r6 + 0x14);
    *G<u32>(r6) = *G<u32>(*G<u32>(r6) + 4);
    t49 = (u32)sub_292490(r6, fr + 0);
    r1 = 0;
    r0 = t49;
    r9 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t49 != 0) {
        t50 = *G<u32>(fr + 8);
        r6 = r0;
        r5 = fr + 0;
        r0 = t50;
        if (t50 != 0) {
            t51 = *G<u32>(fr + 4);
            r4 = t51;
            if (t51 != r5) {
            L_2928bc:
                t52 = *G<u32>(r4 + 4);
                t54 = (u32)sub_29245C(*G<u32>(fr + 8), r4, 1);
                r1 = 0;
                r4 = t52;
                r0 = t54;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t52 != r5) goto L_2928bc;
            }
            *G<u32>(fr + 0) = r5;
            *G<u32>(fr + 8) = 0;
            *G<u32>(fr + 4) = r5;
            r0 = 0;
        }
        return r6;
    }
    *G<u32>(r6) = *G<u32>(*G<u32>(r6) + 4);
    t57 = (u32)sub_2920F0(fr + 0, 0, r2);
    r0 = t57;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t57 == 0) goto L_29297c;
    t58 = (u32)sub_378458(r8, fr + 0);
    r1 = 0;
    r0 = t58;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t58 == 0) goto L_29297c;
    t59 = *G<u32>(fr + 8);
    r0 = t59;
    r5 = fr + 0;
    if (t59 == 0) goto L_2924a4;
    t60 = *G<u32>(fr + 4);
    r4 = t60;
    if (t60 != r5) {
    L_29294c:
        t61 = *G<u32>(r4 + 4);
        t63 = (u32)sub_29245C(*G<u32>(fr + 8), r4, 1);
        r1 = 0;
        r4 = t61;
        r0 = t63;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t61 != r5) goto L_29294c;
    }
L_29296c:
    *G<u32>(fr + 0) = r5;
    *G<u32>(fr + 4) = r5;
    *G<u32>(fr + 8) = r9;
    r0 = fr + 4;
    goto L_2924a4;
L_29297c:
    t64 = *G<u32>(fr + 8);
    r0 = t64;
    r5 = fr + 0;
    if (t64 == 0) goto L_292820;
    t65 = *G<u32>(fr + 4);
    r4 = t65;
    if (t65 == r5) goto L_292790;
L_292998:
    t66 = *G<u32>(r4 + 4);
    t68 = (u32)sub_29245C(*G<u32>(fr + 8), r4, 1);
    r1 = 0;
    r4 = t66;
    r0 = t68;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t66 != r5) goto L_292998;
    goto L_292790;
L_2929bc:
    t70 = (u32)sub_292088(r8, *G<u8>(r0 + 0xa));
    r1 = 0;
    r0 = t70;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t70 == 0) goto L_292820;
    r0 = *G<u32>(*G<u32>(r6) + 4);
    r7 = r7 + 1;
    goto L_292a9c;
L_2929e4:
    *G<u32>(fr + 0) = fr + 0;
    *G<u32>(fr + 4) = fr + 0;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 8) = *G<u32>(r6 + 0x14);
    t76 = (u32)sub_292088(fr + 0, *G<u8>(*G<u32>(r6) + 0xa));
    r1 = 0;
    r0 = t76;
    r9 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t76 == 0) goto L_292aa4;
    t77 = (u32)sub_2920F0(fr + 0, 0, r2);
    r0 = t77;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t77 == 0) goto L_292aa4;
    t78 = (u32)sub_378458(r8, fr + 0);
    r1 = 0;
    r0 = t78;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t78 == 0) goto L_292aa4;
    t79 = *G<u32>(fr + 8);
    r0 = t79;
    r5 = fr + 0;
    if (t79 != 0) {
        t80 = *G<u32>(fr + 4);
        r4 = t80;
        if (t80 != r5) {
        L_292a64:
            t81 = *G<u32>(r4 + 4);
            t83 = (u32)sub_29245C(*G<u32>(fr + 8), r4, 1);
            r1 = 0;
            r4 = t81;
            r0 = t83;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t81 != r5) goto L_292a64;
        }
        *G<u32>(fr + 0) = r5;
        *G<u32>(fr + 4) = r5;
        *G<u32>(fr + 8) = r9;
        r0 = fr + 4;
    }
    t85 = *G<u32>(*G<u32>(r6) + 4);
    r7 = r7 + 1;
    r0 = t85;
L_292a9c:
    *G<u32>(r6) = r0;
    goto L_2924a4;
L_292aa4:
    t86 = *G<u32>(fr + 8);
    r0 = t86;
    r5 = fr + 0;
    if (t86 == 0) goto L_292820;
    t87 = *G<u32>(fr + 4);
    r4 = t87;
    if (t87 == r5) goto L_292790;
L_292ac0:
    t88 = *G<u32>(r4 + 4);
    t90 = (u32)sub_29245C(*G<u32>(fr + 8), r4, 1);
    r1 = 0;
    r4 = t88;
    r0 = t90;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t88 != r5) goto L_292ac0;
    goto L_292790;
}

// 0x292ae4: machine-generated draft
GFUNC(0x292ae4, u32, sub_292AE4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{};
    r3 = 0x575;
    r12 = 0x5aed98;
    r1 = 0;
L_292af4:
    t1 = r12 + ((r1 + (u32)((s32)((r3 - r1) + ((r3 - r1) >> 0x1f)) >> 1)) << 3);
    t2 = *G<u16>(t1);
    t3 = ((t2 > r0) ? ((r1 + (u32)((s32)((r3 - r1) + ((r3 - r1) >> 0x1f)) >> 1)) - 1) : r3);
    t4 = ((t2 < r0) ? ((r1 + (u32)((s32)((r3 - r1) + ((r3 - r1) >> 0x1f)) >> 1)) + 1) : r1);
    r2 = r1 + (u32)((s32)((r3 - r1) + ((r3 - r1) >> 0x1f)) >> 1);
    r4 = t2;
    r3 = t3;
    r1 = t4;
    if (t2 == r0) {
        return r12 + (r2 << 3);
    }
    if ((s32)r1 <= (s32)r3) goto L_292af4;
    return 0;
}

// 0x292b40: machine-generated draft
// not decompiled yet: sub_29245C, sub_292CE0
GFUNC(0x292b40, u32, sub_292B40, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t15{}, t16{}, t18{}, t2{}, t20{}, t23{}, t25{}, t3{}, t4{}, t5{}, t6{}, t9{};
    t1 = *G<u32>(r0 + 4);
    r6 = r1;
    r4 = r0;
    r9 = 0;
    r5 = r2;
    r10 = 0xffff;
    r8 = 0;
    r11 = r2 + 1;
    r1 = t1;
    goto L_292c88;
L_292b68:
    t2 = *G<u16>(r0 + 8);
    t3 = *G<u16>(r0 + 0xa);
    r2 = t2;
    r7 = t3;
    if (!((t2 <= r6) && (r5 <= t3))) {
        if (!((r6 > r2) || (r7 > r5))) {
            t4 = *G<u32>(r0);
            t5 = *G<u32>(r0 + 4);
            *G<u32>(t4 + 4) = t5;
            t6 = *G<u32>(r0);
            *G<u32>(*G<u32>(r0 + 4)) = t6;
            t9 = (u32)sub_29245C(*G<u32>(r4 + 8), r0, 1);
            r1 = t5;
            r7 = t5;
            r2 = 0;
            r0 = t9;
            r3 = 0;
            r14 = 0;
            goto L_292c88;
        }
        if (!((r2 <= r6) && (r6 <= r7))) {
            if (r7 == r10) goto L_292be0;
            r3 = r7 + 1;
            if ((r7 + 1) != r6) goto L_292be0;
        }
        *G<u16>(r0 + 0xa) = r5;
        r9 = 1;
        goto L_292c84;
    L_292be0:
        if (!((r2 <= r5) && (r5 <= r7))) {
            if (r5 == r10) goto L_292c38;
            if (r11 != r2) goto L_292c38;
        }
        if (r9 == 0) { *G<u16>(r0 + 8) = r6; }
        if (r9 != 0) {
            t10 = *G<u32>(r0);
            t11 = *G<u32>(r0 + 4);
            *G<u32>(t10 + 4) = t11;
            t12 = *G<u32>(r0);
            *G<u32>(*G<u32>(r1 + 4)) = t12;
            t15 = (u32)sub_29245C(*G<u32>(r4 + 8), r1, 1);
            t16 = *G<u32>(t11);
            *G<u16>(t16 + 0xa) = r7;
            r2 = 0;
            r5 = t11;
            r0 = t16;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
L_292c30:
    r0 = 1;
L_292c34:
    return r0;
L_292c38:
    if (r5 < r2) {
        if (r9 != 0) goto L_292c30;
        t18 = (u32)sub_292CE0(*G<u32>(r4 + 8), 1);
        r7 = r0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r0 = ((t18 == 0) ? r8 : t18);
        if (t18 != 0) {
            *G<u32>(r0) = *G<u32>(r7);
            *G<u32>(r0 + 4) = r7;
            *G<u32>(r7) = r0;
            t20 = *G<u32>(r0);
            *G<u32>(t20 + 4) = r0;
            r1 = t20;
        }
        if (r0 == 0) goto L_292c34;
        goto L_292cd0;
    }
L_292c84:
    r1 = *G<u32>(r0 + 4);
L_292c88:
    r0 = r1;
    if (r1 != r4) goto L_292b68;
    if (r9 != 0) goto L_292c30;
    t23 = (u32)sub_292CE0(*G<u32>(r4 + 8), 1);
    r0 = ((t23 == 0) ? r8 : t23);
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t23 != 0) {
        *G<u32>(r0) = *G<u32>(r4);
        *G<u32>(r0 + 4) = r4;
        *G<u32>(r4) = r0;
        t25 = *G<u32>(r0);
        *G<u32>(t25 + 4) = r0;
        r1 = t25;
    }
    if (r0 == 0) goto L_292c34;
L_292cd0:
    *G<u16>(r0 + 8) = r6;
    *G<u16>(r0 + 0xa) = r5;
    goto L_292c30;
}

// 0x292ce0: machine-generated draft
GFUNC(0x292ce0, u32, sub_292CE0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_292d20{}, cnd_292d3c{}, cnd_292d74{}, cnd_292db8{}, cnd_292dc4{}, cnd_292dd4{}, cnd_292e04{};
    t1 = *G<u32>(r0 + 8);
    t2 = *G<u32>(r0);
    r12 = 0xa40;
    r7 = r1;
    r2 = t1;
    r4 = t2;
    r6 = 0;
    r5 = 1;
    if (t1 < 0xa40) {
    L_292d04:
        r3 = 0;
        if (r2 < r12) {
        L_292d10:
            t3 = *G<u8>(r4 + (r2 + r3));
            r8 = t3;
            if (t3 == 0) {
                cnd_292d20 = (r3 + 1) != r1;
                r3 = r3 + 1;
                if (!(cnd_292d20)) {
                    r3 = r2;
                    r1 = r2 + r7;
                    if ((r2 + r7) > r2) {
                    L_292d3c:
                        *G<u8>(r4 + r3) = r5;
                        cnd_292d3c = r1 > (r3 + 1);
                        r3 = r3 + 1;
                        if (cnd_292d3c) goto L_292d3c;
                    }
                    t4 = *G<u32>(r0 + 4);
                    *G<u32>(r0 + 8) = r1;
                    r3 = t4;
                    r1 = t4 + (r2 << 4);
                    r0 = (((t4 + (r2 << 4)) != 0) ? (t4 + (r2 << 4)) : r0);
                    if ((t4 + (r2 << 4)) == 0) goto L_292d84;
                    return r0;
                }
                r8 = r2 + r3;
                if ((r2 + r3) < r12) goto L_292d10;
            }
        }
        cnd_292d74 = ((r2 + r3) + 1) < r12;
        r2 = (r2 + r3) + 1;
        if (cnd_292d74) goto L_292d04;
    }
L_292d84:
    t5 = *G<u32>(r0 + 8);
    t6 = *G<u32>(r0);
    r12 = t5;
    r4 = t6;
    r1 = r7;
    r2 = 0;
    if (t5 > 0) {
    L_292d9c:
        r3 = 0;
        if (r2 < r12) {
        L_292da8:
            t7 = *G<u8>(r4 + (r2 + r3));
            r7 = t7;
            if (t7 == 0) {
                cnd_292db8 = (r3 + 1) != r1;
                r3 = r3 + 1;
                if (!(cnd_292db8)) {
                    cnd_292dc4 = (r1 + r2) <= r2;
                    r3 = r2;
                    r1 = r1 + r2;
                    if (!(cnd_292dc4)) {
                    L_292dd4:
                        *G<u8>(r4 + r3) = r5;
                        cnd_292dd4 = r1 > (r3 + 1);
                        r3 = r3 + 1;
                        if (cnd_292dd4) goto L_292dd4;
                    }
                    t8 = *G<u32>(r0 + 4);
                    *G<u32>(r0 + 8) = r1;
                    return t8 + (r2 << 4);
                }
                r7 = r2 + r3;
                if ((r2 + r3) < r12) goto L_292da8;
            }
        }
        cnd_292e04 = ((r2 + r3) + 1) < r12;
        r2 = (r2 + r3) + 1;
        if (cnd_292e04) goto L_292d9c;
    }
    return r6;
}

// 0x292e20: machine-generated draft
GFUNC(0x292e20, u32, sub_292E20, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{};
    u32 t2{}, t3{}, t4{}, t5{};
    r2 = *G<u32>(r0);
    r12 = 1;
L_292e2c:
    t2 = *G<u32>(r2 + 0xc);
    r3 = r2 + 8;
    r2 = t2;
    goto L_292e60;
L_292e38:
    t3 = *G<u8>(r2 + 0xc);
    r4 = t3;
    if (t3 == 4) {
        t4 = *G<u8>(r2 + 0xe);
        r4 = t4;
        if ((r1 & lslr(r12, t4)) != 0) {
            t5 = *G<u32>(r2 + 8);
            *G<u32>(r0) = t5;
            r2 = t5;
            goto L_292e2c;
        }
    }
    r2 = *G<u32>(r2 + 4);
L_292e60:
    if (r2 != r3) goto L_292e38;
    return r0;
}

// 0x292e70: machine-generated draft
// not decompiled yet: sub_2A5C4C, sub_2A6F4C, sub_2A7540, sub_2A75F8, sub_2A7644, sub_316FE0

// 0x293274: machine-generated draft
// not decompiled yet: sub_293E20, sub_294A18, sub_29A7F4, sub_301214, sub_301288, sub_303398, sub_3033BC, sub_36B088, sub_36B09C, sub_36B970
GFUNC(0x293274, u32, sub_293274, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t46{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t55{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t9{};
    float t86{};
    bool cnd_293360{}, cnd_293380{}, cnd_2934a4{}, cnd_2934c4{}, cnd_2936a0{}, cnd_2936c0{}, cnd_2936e0{};
    const Frame fr(128);   // 128 bytes of locals
    *G<u32>(fr + 84) = r0;
    *G<u32>(fr + 88) = r1;
    t1 = *G<u32>(r0 + 0x130);
    *G<u32>(fr + 0x4c) = r0 + 0x100;
    *G<u32>(fr + 0x30) = 0x4cfcb4;
    r6 = r0;
    r10 = r0 + 0x138;
    r5 = t1;
    r8 = 0x5d4c10;
    r7 = 0x5d4c10;
    r0 = 0x4cfcb4;
L_2932a0:
    t2 = *G<u32>(r10);
    r0 = t2;
    r4 = r5;
    if (r5 != t2) {
        t3 = *G<u8>(0x54cc54);
        r0 = t3;
        if (t3 != 0) {
            t4 = *G<u8>(0x5fb408);
            r9 = 0x5fb3dc;
            r3 = r11 & 0xffffff00;
            r2 = t4;
            r0 = ((t4 == 2) ? 1 : r0);
            r11 = (r11 & 0xffffff00) | 1;
            if (t4 != 2) {
                t5 = *G<u8>(r9 + 0x2c);
                r0 = ((t5 != 1) ? 0 : t5);
                if (t5 == 1) goto L_293354;
            }
            if (r0 == 0) goto L_2932fc;
        L_2932f4:
            t6 = (u32)sub_3033BC(r9, 0, 0, r3);
            t7 = xr.r1;
            r0 = t6;
            r1 = t7;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        L_2932fc:
            t8 = *G<u16>(r4 + 4);
            *G<u16>(r4 + 4) = t8 + 1;
            r1 = t8 + 1;
            r0 = (u32)(s32)(s8)r11;
            if ((u32)(s32)(s8)r11 == 0) goto L_2933a0;
            t9 = *G<u8>(r9 + 0x2c);
            r1 = ((t9 == 2) ? 1 : t9);
            r0 = r9;
            if (t9 != 2) {
                t10 = *G<u8>(r9 + 0x2c);
                r1 = ((t10 != 1) ? 0 : t10);
                if (t10 == 1) goto L_293374;
            }
            if (r1 == 0) goto L_293348;
        L_293340:
            t11 = (u32)sub_303398(r0);
            t12 = xr.r1;
            r0 = t11;
            r1 = t12;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        L_293348:
            r1 = r11 & 0xffffff00;
            r11 = r11 & 0xffffff00;
            goto L_2933a0;
        L_293354:
            t13 = *G<u32>(r9 + 0x28);
            r0 = t13;
            if (t13 == 0) goto L_2932fc;
            t14 = *G<u32>(0x5410cc);
            cnd_293360 = (r0 & ~t14) == 0;
            r1 = t14;
            r0 = r0 & ~t14;
            if (cnd_293360) goto L_2932f4;
            goto L_2932fc;
        L_293374:
            t15 = *G<u32>(r0 + 0x28);
            r1 = t15;
            if (t15 == 0) goto L_293348;
            t16 = *G<u32>(0x5410cc);
            cnd_293380 = (r1 & ~t16) == 0;
            r2 = t16;
            r1 = r1 & ~t16;
            if (cnd_293380) goto L_293340;
            goto L_293348;
        }
        t17 = *G<u16>(r5 + 4);
        *G<u16>(r4 + 4) = t17 + 1;
        r0 = t17 + 1;
    L_2933a0:
        t18 = (u32)sub_29A7F4(r4, 0, 0, r3, f0, f1, 0, 0, f2, f3);
        t19 = *G<u8>(r4 + 0x31);
        t20 = *G<u8>(r4 + 0x30);
        t21 = *G<u8>(((t19 != 0) ? 0x5fb43c : r8) + 0x2c);
        *G<u32>(fr + 0x38) = 0 | 1;
        r0 = t20;
        r1 = ((t21 == 2) ? 1 : t21);
        r2 = 0 | 1;
        r3 = 0;
        r14 = 0;
        r8 = ((t19 != 0) ? 0x5fb43c : r8);
        r7 = ((t20 != 0) ? (r6 + 0x88) : r7);
        if (t21 != 2) {
            t22 = *G<u8>(r8 + 0x2c);
            r1 = ((t22 != 1) ? 0 : t22);
            if (t22 == 1) goto L_293498;
        }
        if (r1 == 0) goto L_2933fc;
    L_2933f4:
        t23 = (u32)sub_3033BC(r8, 0, 0, r3);
        t24 = xr.r1;
        r0 = t23;
        r1 = t24;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_2933fc:
        t25 = *G<u8>(r6 + 0x84);
        *G<u32>(fr + 0x48) = (r4 & 0xffffff00) | 1;
        r1 = ((t25 == 2) ? 1 : t25);
        r9 = r6 + 0x58;
        r0 = r6 + 0x58;
        r3 = r4 & 0xffffff00;
        r2 = (r4 & 0xffffff00) | 1;
        if (t25 != 2) {
            t26 = *G<u8>(r0 + 0x2c);
            r1 = ((t26 != 1) ? 0 : t26);
            if (t26 == 1) goto L_2934b8;
        }
        if (r1 == 0) goto L_293440;
    L_293438:
        t27 = (u32)sub_3033BC(r0, 0, 0, r3);
        t28 = xr.r1;
        r0 = t27;
        r1 = t28;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_293440:
        t29 = *G<u8>(r7 + 0x2c);
        *G<u32>(fr + 0x34) = (r5 & 0xffffff00) | 1;
        r1 = ((t29 == 2) ? 1 : t29);
        r0 = (r5 & 0xffffff00) | 1;
        if (t29 != 2) {
            t30 = *G<u8>(r7 + 0x2c);
            r0 = t30;
            r1 = ((t30 != 1) ? 0 : r7);
            if (t30 == 1) goto L_2934d8;
        }
        if (r1 == 0) goto L_293480;
    L_293478:
        t31 = (u32)sub_3033BC(r7, 0, 0, r3);
        t32 = xr.r1;
        r0 = t31;
        r1 = t32;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_293480:
        t33 = *G<u8>(r4 + 0x1d);
        t34 = *G<u32>(fr + 0x58);
        *G<u32>(fr + 0x10) = t34;
        r0 = t33;
        r1 = t34;
        if (t33 == 3) goto L_2934f8;
        goto L_293530;
    L_293498:
        t35 = *G<u32>(r8 + 0x28);
        r1 = t35;
        if (t35 == 0) goto L_2933fc;
        t36 = *G<u32>(0x5410cc);
        cnd_2934a4 = (r1 & ~t36) == 0;
        r2 = t36;
        r1 = r1 & ~t36;
        if (cnd_2934a4) goto L_2933f4;
        goto L_2933fc;
    L_2934b8:
        t37 = *G<u32>(r0 + 0x28);
        r1 = t37;
        if (t37 == 0) goto L_293440;
        t38 = *G<u32>(0x5410cc);
        cnd_2934c4 = (r1 & ~t38) == 0;
        r2 = t38;
        r1 = r1 & ~t38;
        if (cnd_2934c4) goto L_293438;
        goto L_293440;
    L_2934d8:
        t39 = *G<u32>(r1 + 0x28);
        r0 = t39;
        if (t39 == 0) goto L_293480;
        t40 = *G<u32>(0x5410cc);
        r1 = r0 & ~t40;
        if ((r0 & ~t40) == 0) goto L_293478;
        goto L_293480;
    L_2934f8:
        t41 = (u32)sub_294A18(r4, 0, 0, r3, f0, f1, 0, 0, f2, f3);
        t42 = *G<u32>(fr + 0x4c);
        t43 = *G<u8>(t42 + 0xe5);
        r0 = t42;
        r1 = 0;
        r2 = t43;
        r3 = 0;
        r14 = 0;
        if (t43 != 0) {
            t46 = vcall(r4, 5, 0, *G<u32>(*G<u32>(r4) + 0x14), r3);
            t86 = xr.s0;
            r2 = 0;
            r1 = 0;
            r0 = t46;
            r3 = 0;
            r14 = 0;
            f0 = t86;
        }
        t48 = (u32)sub_36B09C(r4, *G<u32>(fr + 0x10), r2, r3, f0);
        r1 = 0;
        r0 = t48;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_293530:
        t49 = *G<u8>(r4 + 0x1d);
        r1 = t49;
        if (t49 != 5) {
            *G<u32>(fr + 0x10) = r4;
            *G<u32>(fr + 0xc) = r6;
            t50 = *G<u8>(0x54cc6d);
            *G<u32>(fr + 0) = 0;
            r1 = t50;
            r2 = 0;
            r0 = r6;
            if (t50 != 0) {
                t51 = (u32)sub_301288(fr + 0x14, r0 + 0xb8, 0, r3);
                t52 = *G<u32>(fr + 0);
                t53 = *G<u32>(fr + 0xc);
                t55 = (u32)sub_36B970(t53, *G<u32>(fr + 0x10), t52, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                *G<u32>(fr + 0x14) = *G<u32>(fr + 0x30);
                t58 = (u32)sub_301214(fr + 0x14);
                t59 = xr.r1;
                r1 = t59;
                r0 = t58;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                goto L_2935b4;
            }
            t60 = (u32)sub_36B970(r0, r4, r2, r3, f0, f1, 0, 0, f2, f3);
            t61 = xr.r1;
            r1 = t61;
            r0 = t60;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t62 = (u32)sub_293E20(r6, r4, r2, r3, f0, f1, 0, 0, f2, f3);
            r1 = 0;
            r0 = t62;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    L_2935b4:
        t63 = *G<u32>(fr + 0x34);
        r1 = (u32)(s32)(s8)t63;
        if ((u32)(s32)(s8)t63 == 0) goto L_2935f8;
        t64 = *G<u8>(r7 + 0x2c);
        r2 = ((t64 == 2) ? 1 : t64);
        r1 = r7;
        if (t64 != 2) {
            t65 = *G<u8>(r7 + 0x2c);
            r2 = ((t65 != 1) ? 0 : t65);
            if (t65 == 1) goto L_293694;
        }
        if (r2 == 0) goto L_2935f8;
    L_2935f0:
        t66 = (u32)sub_303398(r1);
        t67 = xr.r1;
        r0 = t66;
        r1 = t67;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_2935f8:
        t68 = *G<u32>(fr + 0x48);
        r0 = (u32)(s32)(s8)t68;
        if ((u32)(s32)(s8)t68 == 0) goto L_29363c;
        t69 = *G<u8>(r9 + 0x2c);
        r1 = ((t69 == 2) ? 1 : t69);
        r0 = r9;
        if (t69 != 2) {
            t70 = *G<u8>(r9 + 0x2c);
            r1 = ((t70 != 1) ? 0 : t70);
            if (t70 == 1) goto L_2936b4;
        }
        if (r1 == 0) goto L_29363c;
    L_293634:
        t71 = (u32)sub_303398(r0);
        t72 = xr.r1;
        r0 = t71;
        r1 = t72;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_29363c:
        t73 = *G<u32>(fr + 0x38);
        r0 = (u32)(s32)(s8)t73;
        if ((u32)(s32)(s8)t73 == 0) goto L_293680;
        t74 = *G<u8>(r8 + 0x2c);
        r1 = ((t74 == 2) ? 1 : t74);
        r0 = r8;
        if (t74 != 2) {
            t75 = *G<u8>(r8 + 0x2c);
            r1 = ((t75 != 1) ? 0 : t75);
            if (t75 == 1) goto L_2936d4;
        }
        if (r1 == 0) goto L_293680;
    L_293678:
        t76 = (u32)sub_303398(r0);
        t77 = xr.r1;
        r0 = t76;
        r1 = t77;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_293680:
        t78 = (u32)sub_36B088(r4, 0, 0, r3, f0, f1, 0, 0, f2, f3);
        t79 = *G<u32>(r5 + 8);
        r0 = t78;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = t79;
        goto L_2932a0;
    L_293694:
        t80 = *G<u32>(r1 + 0x28);
        r2 = t80;
        if (t80 == 0) goto L_2935f8;
        t81 = *G<u32>(0x5410cc);
        cnd_2936a0 = (r2 & ~t81) == 0;
        r3 = t81;
        r2 = r2 & ~t81;
        if (cnd_2936a0) goto L_2935f0;
        goto L_2935f8;
    L_2936b4:
        t82 = *G<u32>(r0 + 0x28);
        r1 = t82;
        if (t82 == 0) goto L_29363c;
        t83 = *G<u32>(0x5410cc);
        cnd_2936c0 = (r1 & ~t83) == 0;
        r2 = t83;
        r1 = r1 & ~t83;
        if (cnd_2936c0) goto L_293634;
        goto L_29363c;
    L_2936d4:
        t84 = *G<u32>(r0 + 0x28);
        r1 = t84;
        if (t84 == 0) goto L_293680;
        t85 = *G<u32>(0x5410cc);
        cnd_2936e0 = (r1 & ~t85) == 0;
        r2 = t85;
        r1 = r1 & ~t85;
        if (cnd_2936e0) goto L_293678;
        goto L_293680;
    }
    return r0;
}

// 0x293718: machine-generated draft
// not decompiled yet: sub_301214, sub_301288
GFUNC(0x293718, u32, sub_293718, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    bool cnd_293718{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = (u32)sub_301288(fr + 0, 0x5fb43c, 0, r3);
    cnd_293718 = r0 == 0;
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (!(cnd_293718)) {
        t2 = *G<u32>(0x5d4c7c);
        t3 = *G<u32>(t2);
        t4 = *G<u32>(t2 + 4);
        r0 = t3;
        r1 = (u32)((s32)(t4 - t3) >> 2);
        if ((u32)((s32)(t4 - t3) >> 2) <= r4) goto L_293768;
        t5 = *G<u32>(r0 + (r4 << 2));
        r0 = t5;
        if (t5 == 0) goto L_293768;
    }
    r4 = 1;
    goto L_29376c;
L_293768:
    r4 = 0;
L_29376c:
    *G<u32>(fr + 0) = 0x4cfcb4;
    t6 = (u32)sub_301214(fr + 0);
    return r4;
}

// 0x293794: machine-generated draft
GFUNC(0x293794, u32, sub_293794, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{};
    u32 t1{}, t10{}, t101{}, t103{}, t104{}, t105{}, t106{}, t108{}, t109{}, t11{}, t110{}, t111{}, t112{}, t113{}, t117{}, t118{}, t119{}, t12{}, t121{}, t123{}, t124{}, t125{}, t126{}, t128{}, t129{}, t13{}, t131{}, t133{}, t134{}, t135{}, t136{}, t137{}, t138{}, t139{}, t14{}, t140{}, t141{}, t143{}, t145{}, t146{}, t147{}, t148{}, t15{}, t150{}, t18{}, t19{}, t2{}, t22{}, t23{}, t24{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t37{}, t38{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t69{}, t7{}, t70{}, t71{}, t73{}, t75{}, t76{}, t77{}, t78{}, t8{}, t80{}, t81{}, t83{}, t85{}, t86{}, t87{}, t88{}, t89{}, t9{}, t90{}, t91{}, t92{}, t95{}, t96{}, t98{}, t99{};
    bool cnd_2937dc{}, cnd_293818{}, cnd_293a58{}, cnd_293c54{};
    t1 = *G<u32>(r2);
    t2 = *G<u32>(r1 + 0x10);
    if (t1 == t2) { *G<u32>(r0) = t2; }
    r12 = t1;
    r3 = t2;
    if (t1 == t2) goto L_293bc8;
    t3 = *G<u32>(r12 + 0xc);
    r3 = t3;
    if (t3 != 0) {
    L_2937b8:
        t4 = *G<u32>(r3 + 8);
        r12 = r3;
        r3 = t4;
        if (t4 != 0) goto L_2937b8;
    } else {
        t5 = *G<u32>(r12 + 4);
        t6 = *G<u32>(t5 + 0xc);
        r3 = t5;
        r5 = t6;
        if (r12 == t6) {
        L_2937dc:
            t7 = *G<u32>(r3 + 4);
            t8 = *G<u32>(t7 + 0xc);
            cnd_2937dc = r3 == t8;
            r12 = r3;
            r4 = t8;
            r3 = t7;
            if (cnd_2937dc) goto L_2937dc;
        }
        t9 = *G<u32>(r12 + 0xc);
        r4 = t9;
        r12 = ((t9 != r3) ? r3 : r12);
    }
    t10 = *G<u32>(r2);
    t11 = *G<u32>(t10 + 8);
    t12 = *G<u32>(t10 + 0xc);
    r4 = t10;
    r5 = 0;
    r3 = t10;
    r6 = t11;
    r2 = t12;
    if (t11 == 0) goto L_293890;
    cnd_293818 = r2 == 0;
    r2 = ((r2 == 0) ? r6 : r2);
    if (!(cnd_293818)) {
        t13 = *G<u32>(r2 + 8);
        r3 = r2;
        r2 = t13;
        if (t13 != 0) {
        L_293834:
            t14 = *G<u32>(r3 + 8);
            t15 = *G<u32>(t14 + 8);
            r3 = t14;
            r2 = t15;
            if (t15 != 0) goto L_293834;
        }
        r2 = *G<u32>(r3 + 0xc);
    }
L_293848:
    if (r3 == r4) goto L_293954;
    *G<u32>(r6 + 4) = r3;
    *G<u32>(r3 + 8) = *G<u32>(r4 + 8);
    t18 = *G<u32>(r4 + 0xc);
    r6 = t18;
    if (t18 == r3) goto L_2938fc;
    if (r2 != 0) { t19 = *G<u32>(r3 + 4); }
    if (r2 != 0) { *G<u32>(r2 + 4) = ((r2 != 0) ? t19 : r6); }
    *G<u32>(*G<u32>(r3 + 4) + 8) = r2;
    *G<u32>(r3 + 0xc) = *G<u32>(r4 + 0xc);
    t22 = *G<u32>(r4 + 0xc);
    *G<u32>(t22 + 4) = r3;
    r6 = t22;
    goto L_293904;
L_293890:
    if (r2 != 0) goto L_293848;
    t23 = *G<u32>(r3 + 4);
    t24 = *G<u32>(r1 + 0x10);
    r2 = t23;
    r4 = t24;
    if (t24 == t23) {
        *G<u32>(r4 + 0xc) = r2;
        *G<u32>(*G<u32>(r1 + 0x10) + 8) = r2;
        t26 = *G<u32>(r1 + 0x10);
        *G<u32>(t26 + 4) = r5;
        r4 = t26;
        goto L_293a14;
    }
    t27 = *G<u32>(r2 + 8);
    r4 = t27;
    if (t27 == r3) {
        *G<u32>(r2 + 8) = r5;
        t28 = *G<u32>(r1 + 0x10);
        t29 = *G<u32>(t28 + 8);
        if (t29 == r3) { *G<u32>(t28 + 8) = r2; }
        r4 = t28;
        r6 = t29;
        goto L_293a14;
    }
    *G<u32>(r2 + 0xc) = r5;
    t30 = *G<u32>(r1 + 0x10);
    t31 = *G<u32>(t30 + 0xc);
    if (t31 == r3) { *G<u32>(t30 + 0xc) = r2; }
    r4 = t30;
    r7 = t31;
    goto L_293a14;
L_2938fc:
    if (r2 != 0) { *G<u32>(r2 + 4) = r3; }
L_293904:
    t32 = *G<u32>(r1 + 0x10);
    t33 = *G<u32>(t32 + 4);
    if (t33 == r4) { *G<u32>(t32 + 4) = r3; }
    r6 = t32;
    r7 = t33;
    if (t33 != r4) {
        t34 = *G<u32>(r4 + 4);
        t35 = *G<u32>(t34 + 8);
        if (t35 == r4) { *G<u32>(t34 + 8) = r3; }
        if (t35 != r4) { *G<u32>(t34 + 0xc) = r3; }
        r6 = t34;
        r7 = t35;
    }
    *G<u32>(r3 + 4) = *G<u32>(r4 + 4);
    t37 = *G<u8>(r4);
    t38 = *G<u8>(r3);
    *G<u8>(r3) = t37;
    *G<u8>(r4) = t38;
    r6 = t38;
    r2 = ((r2 == 0) ? r3 : r2);
    r7 = t37;
    r3 = r4;
    goto L_293a14;
L_293954:
    *G<u32>(r2 + 4) = *G<u32>(r3 + 4);
    t40 = *G<u32>(r1 + 0x10);
    t41 = *G<u32>(t40 + 4);
    if (t41 == r4) { *G<u32>(t40 + 4) = r2; }
    r6 = t40;
    r7 = t41;
    if (t41 != r4) {
        t42 = *G<u32>(r4 + 4);
        t43 = *G<u32>(t42 + 8);
        if (t43 == r4) { *G<u32>(t42 + 8) = r2; }
        if (t43 != r4) { *G<u32>(t42 + 0xc) = r2; }
        r6 = t42;
        r7 = t43;
    }
    t44 = *G<u32>(r1 + 0x10);
    t45 = *G<u32>(t44 + 8);
    r8 = t44;
    r6 = t45;
    if (t45 == r4) {
        t46 = *G<u32>(r4 + 0xc);
        if (t46 == 0) { t47 = *G<u32>(r4 + 4); }
        if (t46 == 0) { *G<u32>(r8 + 8) = ((t46 == 0) ? t47 : t46); }
        r6 = ((t46 == 0) ? t47 : t46);
        if (t46 != 0) {
            t48 = *G<u32>(r2 + 8);
            r7 = t48;
            r6 = r2;
            if (t48 != 0) {
            L_2939b8:
                t49 = *G<u32>(r7 + 8);
                r6 = r7;
                r7 = t49;
                if (t49 != 0) goto L_2939b8;
            }
            *G<u32>(r8 + 8) = r6;
        }
    }
    t50 = *G<u32>(r1 + 0x10);
    t51 = *G<u32>(t50 + 0xc);
    r6 = t50;
    r7 = t51;
    if (t51 == r4) {
        t52 = *G<u32>(r4 + 8);
        if (t52 == 0) { t53 = *G<u32>(r4 + 4); }
        if (t52 == 0) { *G<u32>(r6 + 0xc) = ((t52 == 0) ? t53 : r4); }
        r7 = t52;
        r4 = ((t52 == 0) ? t53 : r4);
        if (t52 != 0) {
            t54 = *G<u32>(r2 + 0xc);
            r7 = t54;
            r4 = r2;
            if (t54 != 0) {
            L_293a00:
                t55 = *G<u32>(r7 + 0xc);
                r4 = r7;
                r7 = t55;
                if (t55 != 0) goto L_293a00;
            }
            *G<u32>(r6 + 0xc) = r4;
        }
    }
L_293a14:
    t56 = *G<u32>(r1 + 0x10);
    if (t56 != r2) { t57 = *G<u8>(r3); }
    r4 = ((t56 != r2) ? t57 : t56);
    r6 = (((t56 != r2) && (((t56 != r2) ? t57 : t56) != 0)) ? 1 : r6);
    if ((t56 == r2) || (((t56 != r2) ? t57 : t56) == 0)) goto L_293bac;
    goto L_293b8c;
L_293a30:
    t58 = *G<u32>(r2 + 4);
    t59 = *G<u32>(t58 + 8);
    r7 = t58;
    r4 = t59;
    if (t59 != r2) goto L_293c40;
    t60 = *G<u32>(r7 + 0xc);
    r4 = t60;
    if (t60 == 0) goto L_293b64;
    t61 = *G<u8>(r4);
    r7 = t61;
    if (t61 == 0) goto L_293af4;
L_293a58:
    t62 = *G<u32>(r4 + 8);
    if (t62 != 0) { t63 = *G<u8>(t62); }
    cnd_293a58 = (t62 == 0) || (((t62 != 0) ? t63 : r8) == 1);
    r7 = t62;
    r8 = ((t62 != 0) ? t63 : r8);
    if (cnd_293a58) goto L_293b70;
L_293a6c:
    t64 = *G<u32>(r4 + 0xc);
    if (t64 != 0) { t65 = *G<u8>(t64); }
    r8 = ((t64 != 0) ? t65 : t64);
    if ((t64 == 0) || (((t64 != 0) ? t65 : t64) == 1)) goto L_293bd0;
L_293a80:
    *G<u8>(r4) = *G<u8>(*G<u32>(r2 + 4));
    *G<u8>(*G<u32>(r2 + 4)) = r6;
    t69 = *G<u32>(r4 + 0xc);
    if (t69 != 0) { *G<u8>(t69) = r6; }
    t70 = *G<u32>(r2 + 4);
    t71 = *G<u32>(t70 + 0xc);
    *G<u32>(t70 + 0xc) = *G<u32>(t71 + 8);
    t73 = *G<u32>(t71 + 8);
    if (t73 != 0) { *G<u32>(t73 + 4) = t70; }
    *G<u32>(t71 + 4) = *G<u32>(t70 + 4);
    t75 = *G<u32>(r1 + 0x10);
    t76 = *G<u32>(t75 + 4);
    if (t76 == t70) { *G<u32>(t75 + 4) = t71; }
    r5 = t71;
    r4 = t70;
    r7 = t75;
    r8 = t76;
    if (t76 != t70) {
        t77 = *G<u32>(r4 + 4);
        t78 = *G<u32>(t77 + 8);
        if (t78 == r4) { *G<u32>(t77 + 8) = r5; }
        if (t78 != r4) { *G<u32>(t77 + 0xc) = r5; }
        r7 = t77;
        r8 = t78;
    }
    *G<u32>(r5 + 8) = r4;
    goto L_293cec;
L_293af4:
    *G<u8>(r4) = r6;
    *G<u8>(*G<u32>(r2 + 4)) = r5;
    t80 = *G<u32>(r2 + 4);
    t81 = *G<u32>(t80 + 0xc);
    *G<u32>(t80 + 0xc) = *G<u32>(t81 + 8);
    t83 = *G<u32>(t81 + 8);
    if (t83 != 0) { *G<u32>(t83 + 4) = t80; }
    *G<u32>(t81 + 4) = *G<u32>(t80 + 4);
    t85 = *G<u32>(r1 + 0x10);
    t86 = *G<u32>(t85 + 4);
    if (t86 == t80) { *G<u32>(t85 + 4) = t81; }
    r4 = t80;
    r7 = t81;
    r8 = t85;
    r9 = t86;
    if (t86 != t80) {
        t87 = *G<u32>(r4 + 4);
        t88 = *G<u32>(t87 + 8);
        if (t88 == r4) { *G<u32>(t87 + 8) = r7; }
        if (t88 != r4) { *G<u32>(t87 + 0xc) = r7; }
        r8 = t87;
        r9 = t88;
    }
    *G<u32>(r7 + 8) = r4;
    *G<u32>(r4 + 4) = r7;
    t89 = *G<u32>(r2 + 4);
    t90 = *G<u32>(t89 + 0xc);
    r7 = t89;
    r4 = t90;
    if (t90 != 0) goto L_293a58;
L_293b64:
    *G<u8>(r2) = r5;
    r2 = r7;
    goto L_293b8c;
L_293b70:
    t91 = *G<u32>(r4 + 0xc);
    if (t91 != 0) { t92 = *G<u8>(t91); }
    r8 = ((t91 != 0) ? t92 : t91);
    if ((t91 != 0) && (((t91 != 0) ? t92 : t91) != 1)) goto L_293a6c;
L_293b84:
    *G<u8>(r4) = r5;
    r2 = *G<u32>(r2 + 4);
L_293b8c:
    t95 = *G<u32>(*G<u32>(r1 + 0x10) + 4);
    r4 = t95;
    if (t95 != r2) {
        t96 = *G<u8>(r2);
        r4 = t96;
        if (t96 == 1) goto L_293a30;
    }
L_293ba8:
    *G<u8>(r2) = r6;
L_293bac:
    *G<u32>(r3 + 0xc) = *G<u32>(r1 + 4);
    *G<u32>(r1 + 4) = r3;
    t98 = *G<u32>(r1 + 0x14);
    *G<u32>(r1 + 0x14) = t98 - 1;
    *G<u32>(r0) = r12;
    r2 = t98 - 1;
L_293bc8:
    return r0;
L_293bd0:
    if (r7 != 0) { *G<u8>(r7) = r6; }
    *G<u8>(r4) = r5;
    t99 = *G<u32>(r4 + 8);
    *G<u32>(r4 + 8) = *G<u32>(t99 + 0xc);
    t101 = *G<u32>(t99 + 0xc);
    if (t101 != 0) { *G<u32>(t101 + 4) = r4; }
    *G<u32>(t99 + 4) = *G<u32>(r4 + 4);
    t103 = *G<u32>(r1 + 0x10);
    t104 = *G<u32>(t103 + 4);
    if (t104 == r4) { *G<u32>(t103 + 4) = t99; }
    r5 = t99;
    r7 = t103;
    r8 = t104;
    if (t104 != r4) {
        t105 = *G<u32>(r4 + 4);
        t106 = *G<u32>(t105 + 0xc);
        if (t106 == r4) { *G<u32>(t105 + 0xc) = r5; }
        if (t106 != r4) { *G<u32>(t105 + 8) = r5; }
        r7 = t105;
        r8 = t106;
    }
    *G<u32>(r5 + 0xc) = r4;
    *G<u32>(r4 + 4) = r5;
    t108 = *G<u32>(*G<u32>(r2 + 4) + 0xc);
    r4 = t108;
    if (t108 != 0) goto L_293a80;
    goto L_293ba8;
L_293c40:
    if (r4 == 0) goto L_293b64;
    t109 = *G<u8>(r4);
    r7 = t109;
    if (t109 == 0) goto L_293cf4;
L_293c54:
    t110 = *G<u32>(r4 + 0xc);
    if (t110 != 0) { t111 = *G<u8>(t110); }
    cnd_293c54 = (t110 == 0) || (((t110 != 0) ? t111 : r7) == 1);
    r8 = t110;
    r7 = ((t110 != 0) ? t111 : r7);
    if (cnd_293c54) goto L_293d68;
L_293c68:
    t112 = *G<u32>(r4 + 8);
    if (t112 != 0) { t113 = *G<u8>(t112); }
    r7 = ((t112 != 0) ? t113 : t112);
    if ((t112 == 0) || (((t112 != 0) ? t113 : t112) == 1)) goto L_293d80;
L_293c7c:
    *G<u8>(r4) = *G<u8>(*G<u32>(r2 + 4));
    *G<u8>(*G<u32>(r2 + 4)) = r6;
    t117 = *G<u32>(r4 + 8);
    if (t117 != 0) { *G<u8>(t117) = r6; }
    t118 = *G<u32>(r2 + 4);
    t119 = *G<u32>(t118 + 8);
    *G<u32>(t118 + 8) = *G<u32>(t119 + 0xc);
    t121 = *G<u32>(t119 + 0xc);
    if (t121 != 0) { *G<u32>(t121 + 4) = t118; }
    *G<u32>(t119 + 4) = *G<u32>(t118 + 4);
    t123 = *G<u32>(r1 + 0x10);
    t124 = *G<u32>(t123 + 4);
    if (t124 == t118) { *G<u32>(t123 + 4) = t119; }
    r5 = t119;
    r4 = t118;
    r7 = t123;
    r8 = t124;
    if (t124 != t118) {
        t125 = *G<u32>(r4 + 4);
        t126 = *G<u32>(t125 + 0xc);
        if (t126 == r4) { *G<u32>(t125 + 0xc) = r5; }
        if (t126 != r4) { *G<u32>(t125 + 8) = r5; }
        r7 = t125;
        r8 = t126;
    }
    *G<u32>(r5 + 0xc) = r4;
L_293cec:
    *G<u32>(r4 + 4) = r5;
    goto L_293ba8;
L_293cf4:
    *G<u8>(r4) = r6;
    *G<u8>(*G<u32>(r2 + 4)) = r5;
    t128 = *G<u32>(r2 + 4);
    t129 = *G<u32>(t128 + 8);
    *G<u32>(t128 + 8) = *G<u32>(t129 + 0xc);
    t131 = *G<u32>(t129 + 0xc);
    if (t131 != 0) { *G<u32>(t131 + 4) = t128; }
    *G<u32>(t129 + 4) = *G<u32>(t128 + 4);
    t133 = *G<u32>(r1 + 0x10);
    t134 = *G<u32>(t133 + 4);
    if (t134 == t128) { *G<u32>(t133 + 4) = t129; }
    r4 = t128;
    r7 = t129;
    r8 = t133;
    r9 = t134;
    if (t134 != t128) {
        t135 = *G<u32>(r4 + 4);
        t136 = *G<u32>(t135 + 0xc);
        if (t136 == r4) { *G<u32>(t135 + 0xc) = r7; }
        if (t136 != r4) { *G<u32>(t135 + 8) = r7; }
        r8 = t135;
        r9 = t136;
    }
    *G<u32>(r7 + 0xc) = r4;
    *G<u32>(r4 + 4) = r7;
    t137 = *G<u32>(r2 + 4);
    t138 = *G<u32>(t137 + 8);
    r7 = t137;
    r4 = t138;
    if (t138 == 0) goto L_293b64;
    goto L_293c54;
L_293d68:
    t139 = *G<u32>(r4 + 8);
    if (t139 != 0) { t140 = *G<u8>(t139); }
    r7 = ((t139 != 0) ? t140 : t139);
    if ((t139 != 0) && (((t139 != 0) ? t140 : t139) != 1)) goto L_293c68;
    goto L_293b84;
L_293d80:
    if (r8 != 0) { *G<u8>(r8) = r6; }
    *G<u8>(r4) = r5;
    t141 = *G<u32>(r4 + 0xc);
    *G<u32>(r4 + 0xc) = *G<u32>(t141 + 8);
    t143 = *G<u32>(t141 + 8);
    if (t143 != 0) { *G<u32>(t143 + 4) = r4; }
    *G<u32>(t141 + 4) = *G<u32>(r4 + 4);
    t145 = *G<u32>(r1 + 0x10);
    t146 = *G<u32>(t145 + 4);
    if (t146 == r4) { *G<u32>(t145 + 4) = t141; }
    r5 = t141;
    r7 = t145;
    r8 = t146;
    if (t146 != r4) {
        t147 = *G<u32>(r4 + 4);
        t148 = *G<u32>(t147 + 8);
        if (t148 == r4) { *G<u32>(t147 + 8) = r5; }
        if (t148 != r4) { *G<u32>(t147 + 0xc) = r5; }
        r7 = t147;
        r8 = t148;
    }
    *G<u32>(r5 + 8) = r4;
    *G<u32>(r4 + 4) = r5;
    t150 = *G<u32>(*G<u32>(r2 + 4) + 8);
    r4 = t150;
    if (t150 != 0) goto L_293c7c;
    goto L_293ba8;
}

// 0x293df0: machine-generated draft
// not decompiled yet: sub_29953C
GFUNC(0x293df0, u32, sub_293DF0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = (u32)sub_29953C();
    t2 = *G<u32>(r0 + 8);
    return ((t1 != t2) ? 0 : ((t1 == t2) ? 1 : t1));
}

// 0x293e10: machine-generated draft
GFUNC(0x293e10, u32, sub_293E10, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 0x38);
    return (u32)((s32)(*G<u32>(r0 + 0x3c) - t1) >> 2);
}

// 0x293e20: machine-generated draft
// not decompiled yet: sub_301214, sub_301288
GFUNC(0x293e20, u32, sub_293E20, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = *G<u8>(0x54cc6d);
    r4 = r1;
    r6 = 0x54cc54;
    r5 = 0x4cfcb4;
    r1 = t1;
    if (t1 == 0) goto L_293ef0;
    t3 = (u32)sub_301288(fr + 0x18, ((*G<u8>(r4 + 0x30) != 0) ? (r0 + 0x88) : 0x5d4c10), 0, r3);
    t4 = *G<u8>(r6);
    r2 = 0;
    r1 = 0;
    r0 = t4;
    r3 = 0;
    r14 = 0;
    if (t4 != 0) {
        t5 = (u32)sub_301288(fr + 8, 0x5fb3dc, 0, r3);
        t6 = *G<u16>(r4 + 4);
        *G<u16>(r4 + 4) = ((t6 - 1) << 0x10) >> 0x10;
        t7 = (((((t6 - 1) << 0x10) >> 0x10) != 0) ? 0 : (((((t6 - 1) << 0x10) >> 0x10) == 0) ? 1 : r6));
        *G<u32>(fr + 8) = r5;
        t8 = (u32)sub_301214(fr + 8);
        t9 = xr.r1;
        r1 = t9;
        r0 = t8;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = t7;
        if (t7 != 0) goto L_293ec0;
        goto L_293edc;
    }
    t10 = *G<u16>(r4 + 4);
    *G<u16>(r4 + 4) = ((t10 - 1) << 0x10) >> 0x10;
    r0 = ((t10 - 1) << 0x10) >> 0x10;
    if ((((t10 - 1) << 0x10) >> 0x10) != 0) goto L_293edc;
L_293ec0:
    *G<u16>(r4 + 4) = *G<u16>(r4 + 4) + 1;
    t14 = vcall(r4, 1, *G<u32>(*G<u32>(r4) + 4), r2, r3);
    r0 = t14;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_293edc:
    *G<u32>(fr + 0x18) = r5;
    t15 = (u32)sub_301214(fr + 0x18);
    t16 = xr.r1;
    r0 = t15;
    r1 = t16;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_293ee8:
    return r0;
L_293ef0:
    t17 = *G<u8>(r6);
    r0 = t17;
    if (t17 != 0) {
        t18 = (u32)sub_301288(fr + 8, 0x5fb3dc, 0, r3);
        t19 = *G<u16>(r4 + 4);
        *G<u16>(r4 + 4) = ((t19 - 1) << 0x10) >> 0x10;
        t20 = (((((t19 - 1) << 0x10) >> 0x10) != 0) ? 0 : (((((t19 - 1) << 0x10) >> 0x10) == 0) ? 1 : r6));
        *G<u32>(fr + 8) = r5;
        t21 = (u32)sub_301214(fr + 8);
        t22 = xr.r1;
        r1 = t22;
        r0 = t21;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = t20;
        if (t20 != 0) goto L_293f5c;
        return r0;
    }
    t23 = *G<u16>(r4 + 4);
    *G<u16>(r4 + 4) = ((t23 - 1) << 0x10) >> 0x10;
    r0 = ((t23 - 1) << 0x10) >> 0x10;
    if ((((t23 - 1) << 0x10) >> 0x10) != 0) goto L_293ee8;
L_293f5c:
    *G<u16>(r4 + 4) = *G<u16>(r4 + 4) + 1;
    return vcall(r4, 1, 0, r2, r3);
}

// 0x293f94: machine-generated draft
GFUNC(0x293f94, u32, sub_293F94, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t10{}, t11{}, t13{}, t2{}, t3{}, t4{}, t6{}, t8{}, t9{};
    t1 = *G<u32>(r2);
    t2 = *G<u32>(r2);
    t3 = *G<u32>(t1 + 0xc);
    t4 = *G<u32>(t2 + 8);
    *G<u32>(r0) = t4;
    if (t3 != 0) { *G<u32>(t3 + 8) = t4; }
    *G<u32>(*G<u32>(r2) + 0xc) = 0;
    t6 = *G<u32>(r0);
    if (t6 != 0) { *G<u32>(t6 + 0xc) = t3; }
    *G<u32>(*G<u32>(r2) + 8) = 0;
    t8 = *G<u32>(r1 + 4);
    t9 = *G<u32>(r2);
    if (t8 == t9) { t10 = *G<u32>(r0); }
    if (t8 == t9) { *G<u32>(r1 + 4) = ((t8 == t9) ? t10 : r0); }
    t11 = *G<u32>(r1 + 8);
    if (t11 == *G<u32>(r2)) { *G<u32>(r1 + 8) = t3; }
    t13 = *G<u32>(r1 + 0x10);
    *G<u32>(r1 + 0x10) = t13 - 1;
    return t13 - 1;
}

// 0x29400c: machine-generated draft
// not decompiled yet: sub_299BF8, sub_29A5F0, sub_2A7BD4
GFUNC(0x29400c, u32, sub_29400C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t16{}, t17{}, t19{}, t2{}, t20{}, t22{}, t23{}, t24{}, t25{}, t27{}, t28{}, t29{}, t3{}, t31{}, t32{}, t34{}, t35{}, t36{}, t37{}, t39{}, t4{}, t40{}, t42{}, t43{}, t44{}, t45{}, t46{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_294064{}, cnd_294110{}, cnd_294200{};
    t1 = *G<u32>(r0 + 0x14);
    *G<u32>(r0 + 0x10) = 7 - (t1 & 7);
    *G<u32>(r0 + 0xc) = t1 >> 3;
    t2 = *G<u32>(r0 + 8);
    t3 = *G<u32>(t2 + 0x10);
    t4 = 1 + (((7 - (7 - (t1 & 7))) + ((r2 * r3) << 3)) >> 3);
    r4 = r0;
    r8 = (r2 * r3) << 3;
    r9 = r1;
    r11 = 1;
    r2 = t2;
    r0 = t3;
    r1 = (t1 >> 3) + t4;
    r3 = t4;
    if (t3 < ((t1 >> 3) + t4)) {
        cnd_294064 = (r0 + (r0 >> 1)) <= r1;
        r0 = r0 + (r0 >> 1);
        if (!(cnd_294064)) {
            t5 = (u32)sub_29A5F0(r2, r0, r2, r3, f0, f1, 0, 0, f2, f3);
            r1 = 0;
            r0 = t5;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t6 = (u32)sub_29A5F0(r2, r1, r2, r3, f0, f1, 0, 0, f2, f3);
            r0 = t6;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    t7 = *G<u32>(r4 + 0x10);
    r0 = t7;
    r5 = 0;
    if (t7 != 7) {
        r6 = 0;
        if (r8 < 8) goto L_294170;
    L_2940a4:
        t8 = *G<u32>(r4 + 0x10);
        t9 = *G<u8>(r9 + r5);
        r0 = t8;
        r7 = t9;
        if (t8 != 7) {
            t10 = *G<u32>(r4 + 8);
            t12 = (u32)sub_299BF8(t10, *G<u32>(r4 + 0xc), 0, r3, f0, f1, 0, 0, f2, f3);
            t13 = *G<u8>(t12);
            t14 = *G<u32>(r4 + 8);
            t16 = (u32)sub_299BF8(t14, *G<u32>(r4 + 0xc), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            *G<u8>(t16) = lsrr(r7, (8 - ((r0 + 1) & 0xff))) | t13;
            t17 = *G<u32>(r4 + 0xc);
            t19 = (u32)sub_299BF8(*G<u32>(r4 + 8), t17 + 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            *G<u8>(t19) = lslr(r7, ((r0 + 1) & 0xff));
            r1 = 0;
            r10 = lslr(r7, ((r0 + 1) & 0xff));
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r7 = lsrr(r7, (8 - ((r0 + 1) & 0xff))) | t13;
            r0 = t19;
        } else {
            t20 = *G<u32>(r4 + 8);
            t22 = (u32)sub_299BF8(t20, *G<u32>(r4 + 0xc), 0, r3, f0, f1, 0, 0, f2, f3);
            *G<u8>(t22) = r7;
            r0 = t22;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t23 = *G<u32>(r4 + 0xc);
        t24 = *G<u32>(r4 + 0x14);
        *G<u32>(r4 + 0xc) = t23 + 1;
        *G<u32>(r4 + 0x14) = t24 + 8;
        cnd_294110 = (r6 + 0x10) <= r8;
        r0 = r6 + 0x10;
        r1 = t24 + 8;
        r5 = r5 + 1;
        r6 = r6 + 8;
        if (cnd_294110) goto L_2940a4;
    } else {
        t25 = *G<u32>(r4 + 8);
        t27 = (u32)sub_2A7BD4(t25, r9, r8 >> 3, *G<u32>(r4 + 0xc), f0, f1, 0, 0, f2, f3);
        t28 = *G<u32>(r4 + 0xc);
        t29 = *G<u32>(r4 + 0x14);
        *G<u32>(r4 + 0xc) = t28 + (r8 >> 3);
        *G<u32>(r4 + 0x14) = t29 + ((r8 >> 3) << 3);
        r0 = t28 + (r8 >> 3);
        r5 = r8 >> 3;
        r3 = 0;
        r2 = 0;
        r1 = t29 + ((r8 >> 3) << 3);
        r14 = 0;
    }
L_294170:
    r6 = r8 & 7;
    if ((r8 & 7) != 0) {
        r8 = *G<u8>(r9 + r5);
        r7 = 0x80;
        r9 = 8;
    L_294184:
        t31 = *G<u32>(r4 + 0x10);
        r0 = t31;
        r5 = (((r8 & r7) == 0) ? 0 : (((r8 & r7) != 0) ? 1 : r5));
        if (t31 != 7) {
            if (r5 == 0) goto L_2941e4;
            t32 = *G<u32>(r4 + 8);
            t34 = (u32)sub_299BF8(t32, *G<u32>(r4 + 0xc), 0, r3, f0, f1, 0, 0, f2, f3);
            t35 = *G<u32>(r4 + 0x10);
            t36 = *G<u8>(t34);
            t37 = *G<u32>(r4 + 8);
            t39 = (u32)sub_299BF8(t37, *G<u32>(r4 + 0xc), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            *G<u8>(t39) = t36 | lslr(r11, t35);
            r0 = t39;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r5 = t36 | lslr(r11, t35);
        } else {
            t40 = *G<u32>(r4 + 8);
            t42 = (u32)sub_299BF8(t40, *G<u32>(r4 + 0xc), 0, r3, f0, f1, 0, 0, f2, f3);
            *G<u8>(t42) = ((r5 == 0) ? 0 : 0x80);
            r0 = t42;
            r1 = ((r5 == 0) ? 0 : 0x80);
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    L_2941e4:
        t43 = *G<u32>(r4 + 0x10);
        r0 = t43;
        if (t43 == 0) {
            t44 = *G<u32>(r4 + 0xc);
            *G<u32>(r4 + 0xc) = t44 + 1;
            *G<u32>(r4 + 0x10) = r9;
            r0 = t44 + 1;
            r1 = r4 + 0xc;
        }
        t45 = *G<u32>(r4 + 0x10);
        t46 = *G<u32>(r4 + 0x14);
        *G<u32>(r4 + 0x10) = t45 - 1;
        *G<u32>(r4 + 0x14) = t46 + 1;
        cnd_294200 = ((r6 - 1) & 0xff) != 0;
        r7 = r7 >> 1;
        r0 = r6 - 1;
        r1 = t46 + 1;
        r6 = (r6 - 1) & 0xff;
        if (cnd_294200) goto L_294184;
    }
    return r0;
}

// 0x294018: machine-generated draft
// not decompiled yet: sub_299BF8, sub_29A5F0, sub_2A7BD4
GFUNC(0x294018, u32, sub_294018, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t16{}, t17{}, t19{}, t2{}, t20{}, t22{}, t23{}, t24{}, t25{}, t27{}, t28{}, t29{}, t3{}, t31{}, t32{}, t34{}, t35{}, t36{}, t37{}, t39{}, t4{}, t40{}, t42{}, t43{}, t44{}, t45{}, t46{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_294064{}, cnd_294110{}, cnd_294200{};
    t1 = *G<u32>(r0 + 0x14);
    *G<u32>(r0 + 0x10) = 7 - (t1 & 7);
    *G<u32>(r0 + 0xc) = t1 >> 3;
    t2 = *G<u32>(r0 + 8);
    t3 = *G<u32>(t2 + 0x10);
    t4 = (t1 >> 3) + (1 + (((7 - (7 - (t1 & 7))) + r2) >> 3));
    r4 = r0;
    r8 = r2;
    r9 = r1;
    r11 = 1;
    r3 = 1 + (((7 - (7 - (t1 & 7))) + r2) >> 3);
    r0 = t3;
    r2 = t2;
    r1 = t4;
    if (t3 < t4) {
        cnd_294064 = (r0 + (r0 >> 1)) <= r1;
        r0 = r0 + (r0 >> 1);
        if (!(cnd_294064)) {
            t5 = (u32)sub_29A5F0(r2, r0, r2, r3, f0, f1, 0, 0, f2, f3);
            r1 = 0;
            r0 = t5;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t6 = (u32)sub_29A5F0(r2, r1, r2, r3, f0, f1, 0, 0, f2, f3);
            r0 = t6;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    t7 = *G<u32>(r4 + 0x10);
    r0 = t7;
    r5 = 0;
    if (t7 != 7) {
        r6 = 0;
        if (r8 < 8) goto L_294170;
    L_2940a4:
        t8 = *G<u32>(r4 + 0x10);
        t9 = *G<u8>(r9 + r5);
        r0 = t8;
        r7 = t9;
        if (t8 != 7) {
            t10 = *G<u32>(r4 + 8);
            t12 = (u32)sub_299BF8(t10, *G<u32>(r4 + 0xc), 0, r3, f0, f1, 0, 0, f2, f3);
            t13 = *G<u8>(t12);
            t14 = *G<u32>(r4 + 8);
            t16 = (u32)sub_299BF8(t14, *G<u32>(r4 + 0xc), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            *G<u8>(t16) = lsrr(r7, (8 - ((r0 + 1) & 0xff))) | t13;
            t17 = *G<u32>(r4 + 0xc);
            t19 = (u32)sub_299BF8(*G<u32>(r4 + 8), t17 + 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            *G<u8>(t19) = lslr(r7, ((r0 + 1) & 0xff));
            r1 = 0;
            r10 = lslr(r7, ((r0 + 1) & 0xff));
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r7 = lsrr(r7, (8 - ((r0 + 1) & 0xff))) | t13;
            r0 = t19;
        } else {
            t20 = *G<u32>(r4 + 8);
            t22 = (u32)sub_299BF8(t20, *G<u32>(r4 + 0xc), 0, r3, f0, f1, 0, 0, f2, f3);
            *G<u8>(t22) = r7;
            r0 = t22;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t23 = *G<u32>(r4 + 0xc);
        t24 = *G<u32>(r4 + 0x14);
        *G<u32>(r4 + 0xc) = t23 + 1;
        *G<u32>(r4 + 0x14) = t24 + 8;
        cnd_294110 = (r6 + 0x10) <= r8;
        r0 = r6 + 0x10;
        r1 = t24 + 8;
        r5 = r5 + 1;
        r6 = r6 + 8;
        if (cnd_294110) goto L_2940a4;
    } else {
        t25 = *G<u32>(r4 + 8);
        t27 = (u32)sub_2A7BD4(t25, r9, r8 >> 3, *G<u32>(r4 + 0xc), f0, f1, 0, 0, f2, f3);
        t28 = *G<u32>(r4 + 0xc);
        t29 = *G<u32>(r4 + 0x14);
        *G<u32>(r4 + 0xc) = t28 + (r8 >> 3);
        *G<u32>(r4 + 0x14) = t29 + ((r8 >> 3) << 3);
        r0 = t28 + (r8 >> 3);
        r5 = r8 >> 3;
        r3 = 0;
        r2 = 0;
        r1 = t29 + ((r8 >> 3) << 3);
        r14 = 0;
    }
L_294170:
    r6 = r8 & 7;
    if ((r8 & 7) != 0) {
        r8 = *G<u8>(r9 + r5);
        r7 = 0x80;
        r9 = 8;
    L_294184:
        t31 = *G<u32>(r4 + 0x10);
        r0 = t31;
        r5 = (((r8 & r7) == 0) ? 0 : (((r8 & r7) != 0) ? 1 : r5));
        if (t31 != 7) {
            if (r5 == 0) goto L_2941e4;
            t32 = *G<u32>(r4 + 8);
            t34 = (u32)sub_299BF8(t32, *G<u32>(r4 + 0xc), 0, r3, f0, f1, 0, 0, f2, f3);
            t35 = *G<u32>(r4 + 0x10);
            t36 = *G<u8>(t34);
            t37 = *G<u32>(r4 + 8);
            t39 = (u32)sub_299BF8(t37, *G<u32>(r4 + 0xc), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            *G<u8>(t39) = t36 | lslr(r11, t35);
            r0 = t39;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r5 = t36 | lslr(r11, t35);
        } else {
            t40 = *G<u32>(r4 + 8);
            t42 = (u32)sub_299BF8(t40, *G<u32>(r4 + 0xc), 0, r3, f0, f1, 0, 0, f2, f3);
            *G<u8>(t42) = ((r5 == 0) ? 0 : 0x80);
            r0 = t42;
            r1 = ((r5 == 0) ? 0 : 0x80);
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    L_2941e4:
        t43 = *G<u32>(r4 + 0x10);
        r0 = t43;
        if (t43 == 0) {
            t44 = *G<u32>(r4 + 0xc);
            *G<u32>(r4 + 0xc) = t44 + 1;
            *G<u32>(r4 + 0x10) = r9;
            r0 = t44 + 1;
            r1 = r4 + 0xc;
        }
        t45 = *G<u32>(r4 + 0x10);
        t46 = *G<u32>(r4 + 0x14);
        *G<u32>(r4 + 0x10) = t45 - 1;
        *G<u32>(r4 + 0x14) = t46 + 1;
        cnd_294200 = ((r6 - 1) & 0xff) != 0;
        r7 = r7 >> 1;
        r0 = r6 - 1;
        r1 = t46 + 1;
        r6 = (r6 - 1) & 0xff;
        if (cnd_294200) goto L_294184;
    }
    return r0;
}

// 0x294224: machine-generated draft
GFUNC(0x294224, u32, sub_294224, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0x4cf9c0;
    return r0;
}

// 0x294234: machine-generated draft
// not decompiled yet: sub_29A2B0, sub_29D764, sub_2A3E1C, sub_2A5628, sub_2CD2FC, sub_301278
GFUNC(0x294234, u32, sub_294234, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t2{}, t3{}, t5{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r0 + 0xd0);
    t2 = *G<u32>(0x5d4c54);
    if (t2 != 0) { t3 = *G<u32>(t2 + 0xc); }
    t5 = (u32)sub_2A5628(*G<u32>(((t2 != 0) ? t3 : t2) + 0xc), t1);
    t7 = (u32)sub_2CD2FC(*G<u32>(r0 + 0xdc) + 0xb4, r1);
    t8 = xr.r1;
    r4 = r0;
    r5 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t5;
    r0 = t7;
    r1 = t8;
    if (t5 != 0) {
        t9 = (u32)sub_301278(r5);
        t10 = *G<u32>(r5);
        t11 = *G<u32>(r5 + 4);
        t12 = *G<u32>(r5 + 8);
        r0 = r6;
        r14 = 0;
        r1 = t10;
        r2 = t11;
        r3 = t12;
        if (t9 != 0) {
            t13 = (u32)sub_29A2B0(r0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
            r0 = t13;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t14 = (u32)sub_29D764(r0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
            r0 = t14;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    t15 = *G<u8>(r4 + 0x1d);
    r0 = t15;
    if (t15 != 5) {
        return sub_2A3E1C(r4, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    }
    return r0;
}

// 0x2942c0: machine-generated draft
// not decompiled yet: sub_2890E8, sub_320240, sub_320294, sub_392884
GFUNC(0x2942c0, u32, sub_2942C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t3{}, t4{}, t5{}, t6{};
    bool cnd_2942c0{};
    t1 = (u32)sub_320294(0x5d4eec, 0, 0, r3);
    t3 = *G<u32>(0x541204);
    t4 = (u32)sub_320240(0x5d4eec);
    t5 = xr.r1;
    cnd_2942c0 = ((t3 == 0) ? 0 : ((t3 != 0) ? 1 : r6)) != 0;
    r5 = r0;
    r4 = 0x5d4eec;
    r1 = t5;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = ((t3 == 0) ? 0 : ((t3 != 0) ? 1 : r6));
    r0 = t4;
    if (!(cnd_2942c0)) {
        t6 = (u32)sub_2890E8(0, 0, 0, r3);
        r0 = ((t6 == 0) ? 0xd8a0c7f8 : t6);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t6 == 0) goto L_294320;
    }
    r0 = ((r5 == 0) ? 0xe0e0c7f6 : r0);
    if (r5 != 0) {
        return sub_392884(r5);
    }
L_294320:
    return r0;
}

// 0x294334: machine-generated draft
// not decompiled yet: sub_293274, sub_2A3E40, sub_301214, sub_301288, sub_373350, sub_40F8D8
GFUNC(0x294334, u32, sub_294334, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t26{}, t27{}, t28{}, t29{}, t30{}, t32{}, t33{}, t34{}, t35{}, t36{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t44{}, t45{}, t46{}, t47{}, t48{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t58{}, t59{}, t60{}, t61{}, t64{}, t9{};
    float t5{}, t6{}, t7{}, t8{};
    bool cnd_29442c{}, cnd_2944cc{}, cnd_2944f8{};
    const Frame fr(120);   // 120 bytes of locals
    t1 = *G<u32>(r0 + 0x44);
    t4 = vcallx(t1 + 0x1cc, 2, *G<u32>(*G<u32>(t1 + 0x1cc) + 8), 1, r3, f0, f1);
    t8 = xr.s3;
    t7 = xr.s2;
    t6 = xr.s1;
    t5 = xr.s0;
    t9 = (u32)sub_2A3E40(fr + 0x20, 0, 0, 0, t5, t6, 0, 0, t7, t8);
    r0 = t9;
    r2 = 0;
    r1 = 0;
    r4 = t1;
    r5 = ((0x64 == 0) ? 0xffffffff : 0x64);
    r6 = 1;
    r9 = t1 + 0x1cc;
    r3 = 0;
    r14 = 0;
    if ((((0x64 == 0) ? 0xffffffff : 0x64) + 1) != 0) {
        if ((s32)r5 >= (s32)0) goto L_2943ac;
        t10 = *G<u32>(fr + 0x20);
        t12 = *G<u32>(fr + 0x24);
        t13 = (u32)((s32)(0 - r5) >> 0x1f);
        t14 = ((t10 >= (0 - r5)) ? 0 : 1);
        r0 = t10 - (0 - r5);
        r1 = (t12 - t13) - t14;
        r3 = 0 - r5;
        goto L_2943bc;
    }
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    r0 = 0;
    r1 = 0;
    goto L_2943c0;
L_2943ac:
    t15 = *G<u32>(fr + 0x20);
    t16 = *G<u32>(fr + 0x24);
    r3 = fr + 0x20;
    r0 = t15 + r5;
    r2 = t16;
    r1 = (t16 + (u32)((s32)r5 >> 0x1f)) + (((t15 + r5) < t15) ? 1 : 0);
L_2943bc:
    *G<u32>(fr + 0) = r0;
    *G<u32>(fr + 4) = r1;
L_2943c0:
    t17 = (u32)sub_293274(r4, fr + 0, 0, r3, f0, f1, 0, 0, f2, f3);
    r1 = 0;
    r0 = 1 & ~(r6 >> 1);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = (((1 & ~(r6 >> 1)) != 0) ? 0x4cfcb4 : r8);
    r11 = 0xffffffff;
    r5 = r6 & 1;
    if ((1 & ~(r6 >> 1)) != 0) {
    L_2943e4:
        t18 = *G<u32>(fr + 0);
        t19 = *G<u32>(fr + 4);
        *G<u32>(fr + 0x38) = t18;
        *G<u32>(fr + 0x3c) = t19;
        t20 = (u32)sub_373350(r4, fr + 0x38, 0, r3, f0, f1, 0, 0, f2, f3);
        r0 = t20;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (r5 != 0) {
            t21 = *G<u32>(fr + 0);
            t22 = *G<u32>(fr + 4);
            r6 = (((t21 | t22) == 0) ? r11 : t21);
            r7 = t22;
            r0 = t21 | t22;
            if ((t21 | t22) != 0) {
                t23 = (u32)sub_2A3E40(fr + 8, 0, 0, r3, f0, f1, 0, 0, f2, f3);
                t24 = *G<u32>(fr + 8);
                t26 = *G<u32>(fr + 0xc);
                t27 = r7;
                t28 = ((t24 >= r6) ? 0 : 1);
                r0 = t24;
                r1 = (t26 - t27) - t28;
                r2 = t24 - r6;
                r3 = 0;
                r14 = 0;
                if (((u64)t26 >= (u64)t27 + t28)) goto L_2944d4;
                cnd_29442c = r6 == r0;
                r6 = r6 - r0;
                if (cnd_29442c) goto L_2944d4;
            }
            t29 = (u32)sub_301288(fr + 0x40, r4 + 0xb8, 0, r3);
            t30 = *G<u32>(r4 + 0x124);
            r1 = 0;
            r0 = t30;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t30 != 0) {
                t32 = *G<u32>(*G<u32>(r4 + 0x120) + 8);
                t33 = *G<u32>(t32 + 0x10);
                t34 = *G<u32>(t32 + 0x14);
                r0 = (((t33 | t34) == 0) ? r11 : (t33 | t34));
                r7 = t33;
                r10 = t34;
                if ((t33 | t34) != 0) {
                    t35 = (u32)sub_2A3E40(fr + 0x10, 0, 0, r3, f0, f1, 0, 0, f2, f3);
                    t36 = *G<u32>(fr + 0x10);
                    t38 = *G<u32>(fr + 0x14);
                    t39 = r10;
                    t40 = ((t36 >= r7) ? 0 : 1);
                    t41 = (!((u64)t38 >= (u64)t39 + t40) ? (r7 - (((u64)t38 >= (u64)t39 + t40) ? 0 : t36)) : (((u64)t38 >= (u64)t39 + t40) ? 0 : t36));
                    r0 = t41;
                    r1 = (t38 - t39) - t40;
                    r2 = t36 - r7;
                    r3 = 0;
                    r14 = 0;
                }
                r6 = ((r6 > r0) ? r0 : r6);
            }
            *G<u32>(fr + 0x40) = r8;
            t42 = (u32)sub_301214(fr + 0x40);
            t44 = (u32)sub_40F8D8(r4 + 0x10, r6, fr + 0x34, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t45 = *G<u32>(fr + 0);
            t46 = *G<u32>(fr + 4);
            r0 = t45 | t46;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r6 = t45;
            r7 = t46;
            if ((t45 | t46) == 0) goto L_2943e4;
            t47 = (u32)sub_2A3E40(fr + 8, 0, 0, r3, f0, f1, 0, 0, f2, f3);
            t48 = *G<u32>(fr + 8);
            t50 = *G<u32>(fr + 0xc);
            t51 = r7;
            t52 = ((t48 >= r6) ? 0 : 1);
            r0 = t48;
            r1 = (t50 - t51) - t52;
            r2 = t48 - r6;
            r3 = 0;
            r14 = 0;
            if (!((u64)t50 >= (u64)t51 + t52)) {
                cnd_2944cc = r6 != r0;
                r0 = r6 - r0;
                if (cnd_2944cc) goto L_2943e4;
            }
        }
    }
L_2944d4:
    t53 = *G<u32>(fr + 0);
    t54 = *G<u32>(fr + 4);
    r5 = t53;
    r6 = t54;
    r0 = t53 | t54;
    if ((t53 | t54) != 0) {
        t55 = (u32)sub_2A3E40(fr + 8, 0, 0, r3, f0, f1, 0, 0, f2, f3);
        t56 = *G<u32>(fr + 8);
        t58 = *G<u32>(fr + 0xc);
        t59 = r6;
        t60 = ((t56 >= r5) ? 0 : 1);
        r0 = t56;
        r1 = (t58 - t59) - t60;
        r2 = t56 - r5;
        r3 = 0;
        r14 = 0;
        if (((u64)t58 >= (u64)t59 + t60)) goto L_29450c;
        cnd_2944f8 = r5 == r0;
        r0 = r5 - r0;
        if (cnd_2944f8) goto L_29450c;
    }
    t61 = (u32)sub_293274(r4, fr + 0, 0, r3, f0, f1, 0, 0, f2, f3);
    r1 = 0;
    r0 = t61;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_29450c:
    t64 = vcallx(r9, 3, *G<u32>(*G<u32>(r9) + 0xc), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    return t64;
}

// 0x294344: machine-generated draft
// not decompiled yet: sub_293274, sub_2A3E40, sub_301214, sub_301288, sub_373350, sub_40F8D8
GFUNC(0x294344, u32, sub_294344, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t31{}, t32{}, t33{}, t34{}, t35{}, t37{}, t38{}, t39{}, t40{}, t41{}, t43{}, t44{}, t45{}, t46{}, t47{}, t49{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t57{}, t58{}, t59{}, t60{}, t63{}, t8{}, t9{};
    float t4{}, t5{}, t6{}, t7{};
    bool cnd_294344{}, cnd_29442c{}, cnd_2944cc{}, cnd_2944f8{};
    const Frame fr(120);   // 120 bytes of locals
    t3 = vcallx(r0 + 0x1cc, 2, *G<u32>(*G<u32>(r0 + 0x1cc) + 8), r2, r3, f0);
    t7 = xr.s3;
    t6 = xr.s2;
    t5 = xr.s1;
    t4 = xr.s0;
    t8 = (u32)sub_2A3E40(fr + 0x20, 0, 0, 0, t4, t5, 0, 0, t6, t7);
    cnd_294344 = (((r1 == 0) ? 0xffffffff : r1) + 1) == 0;
    r4 = r0;
    r5 = ((r1 == 0) ? 0xffffffff : r1);
    r6 = r2;
    r9 = r0 + 0x1cc;
    r3 = 0;
    r14 = 0;
    r0 = t8;
    r1 = 0;
    r2 = 0;
    if (!(cnd_294344)) {
        if ((s32)r5 >= (s32)0) goto L_2943ac;
        t9 = *G<u32>(fr + 0x20);
        t11 = *G<u32>(fr + 0x24);
        t12 = (u32)((s32)(0 - r5) >> 0x1f);
        t13 = ((t9 >= (0 - r5)) ? 0 : 1);
        r0 = t9 - (0 - r5);
        r1 = (t11 - t12) - t13;
        r3 = 0 - r5;
        goto L_2943bc;
    }
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    r0 = 0;
    r1 = 0;
    goto L_2943c0;
L_2943ac:
    t14 = *G<u32>(fr + 0x20);
    t15 = *G<u32>(fr + 0x24);
    r3 = fr + 0x20;
    r0 = t14 + r5;
    r2 = t15;
    r1 = (t15 + (u32)((s32)r5 >> 0x1f)) + (((t14 + r5) < t14) ? 1 : 0);
L_2943bc:
    *G<u32>(fr + 0) = r0;
    *G<u32>(fr + 4) = r1;
L_2943c0:
    t16 = (u32)sub_293274(r4, fr + 0, 0, r3, f0, f1, 0, 0, f2, f3);
    r1 = 0;
    r0 = 1 & ~(r6 >> 1);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = (((1 & ~(r6 >> 1)) != 0) ? 0x4cfcb4 : r8);
    r11 = 0xffffffff;
    r5 = r6 & 1;
    if ((1 & ~(r6 >> 1)) != 0) {
    L_2943e4:
        t17 = *G<u32>(fr + 0);
        t18 = *G<u32>(fr + 4);
        *G<u32>(fr + 0x38) = t17;
        *G<u32>(fr + 0x3c) = t18;
        t19 = (u32)sub_373350(r4, fr + 0x38, 0, r3, f0, f1, 0, 0, f2, f3);
        r0 = t19;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (r5 != 0) {
            t20 = *G<u32>(fr + 0);
            t21 = *G<u32>(fr + 4);
            r6 = (((t20 | t21) == 0) ? r11 : t20);
            r7 = t21;
            r0 = t20 | t21;
            if ((t20 | t21) != 0) {
                t22 = (u32)sub_2A3E40(fr + 8, 0, 0, r3, f0, f1, 0, 0, f2, f3);
                t23 = *G<u32>(fr + 8);
                t25 = *G<u32>(fr + 0xc);
                t26 = r7;
                t27 = ((t23 >= r6) ? 0 : 1);
                r0 = t23;
                r1 = (t25 - t26) - t27;
                r2 = t23 - r6;
                r3 = 0;
                r14 = 0;
                if (((u64)t25 >= (u64)t26 + t27)) goto L_2944d4;
                cnd_29442c = r6 == r0;
                r6 = r6 - r0;
                if (cnd_29442c) goto L_2944d4;
            }
            t28 = (u32)sub_301288(fr + 0x40, r4 + 0xb8, 0, r3);
            t29 = *G<u32>(r4 + 0x124);
            r1 = 0;
            r0 = t29;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t29 != 0) {
                t31 = *G<u32>(*G<u32>(r4 + 0x120) + 8);
                t32 = *G<u32>(t31 + 0x10);
                t33 = *G<u32>(t31 + 0x14);
                r0 = (((t32 | t33) == 0) ? r11 : (t32 | t33));
                r7 = t32;
                r10 = t33;
                if ((t32 | t33) != 0) {
                    t34 = (u32)sub_2A3E40(fr + 0x10, 0, 0, r3, f0, f1, 0, 0, f2, f3);
                    t35 = *G<u32>(fr + 0x10);
                    t37 = *G<u32>(fr + 0x14);
                    t38 = r10;
                    t39 = ((t35 >= r7) ? 0 : 1);
                    t40 = (!((u64)t37 >= (u64)t38 + t39) ? (r7 - (((u64)t37 >= (u64)t38 + t39) ? 0 : t35)) : (((u64)t37 >= (u64)t38 + t39) ? 0 : t35));
                    r0 = t40;
                    r1 = (t37 - t38) - t39;
                    r2 = t35 - r7;
                    r3 = 0;
                    r14 = 0;
                }
                r6 = ((r6 > r0) ? r0 : r6);
            }
            *G<u32>(fr + 0x40) = r8;
            t41 = (u32)sub_301214(fr + 0x40);
            t43 = (u32)sub_40F8D8(r4 + 0x10, r6, fr + 0x34, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t44 = *G<u32>(fr + 0);
            t45 = *G<u32>(fr + 4);
            r0 = t44 | t45;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r6 = t44;
            r7 = t45;
            if ((t44 | t45) == 0) goto L_2943e4;
            t46 = (u32)sub_2A3E40(fr + 8, 0, 0, r3, f0, f1, 0, 0, f2, f3);
            t47 = *G<u32>(fr + 8);
            t49 = *G<u32>(fr + 0xc);
            t50 = r7;
            t51 = ((t47 >= r6) ? 0 : 1);
            r0 = t47;
            r1 = (t49 - t50) - t51;
            r2 = t47 - r6;
            r3 = 0;
            r14 = 0;
            if (!((u64)t49 >= (u64)t50 + t51)) {
                cnd_2944cc = r6 != r0;
                r0 = r6 - r0;
                if (cnd_2944cc) goto L_2943e4;
            }
        }
    }
L_2944d4:
    t52 = *G<u32>(fr + 0);
    t53 = *G<u32>(fr + 4);
    r5 = t52;
    r6 = t53;
    r0 = t52 | t53;
    if ((t52 | t53) != 0) {
        t54 = (u32)sub_2A3E40(fr + 8, 0, 0, r3, f0, f1, 0, 0, f2, f3);
        t55 = *G<u32>(fr + 8);
        t57 = *G<u32>(fr + 0xc);
        t58 = r6;
        t59 = ((t55 >= r5) ? 0 : 1);
        r0 = t55;
        r1 = (t57 - t58) - t59;
        r2 = t55 - r5;
        r3 = 0;
        r14 = 0;
        if (((u64)t57 >= (u64)t58 + t59)) goto L_29450c;
        cnd_2944f8 = r5 == r0;
        r0 = r5 - r0;
        if (cnd_2944f8) goto L_29450c;
    }
    t60 = (u32)sub_293274(r4, fr + 0, 0, r3, f0, f1, 0, 0, f2, f3);
    r1 = 0;
    r0 = t60;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_29450c:
    t63 = vcallx(r9, 3, *G<u32>(*G<u32>(r9) + 0xc), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    return t63;
}

// 0x294528: machine-generated draft
// not decompiled yet: sub_2C55F4, sub_2C56A0, sub_2C5810, sub_2C5914, sub_301214, sub_301288
GFUNC(0x294528, u32, sub_294528, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t13{}, t15{}, t16{}, t18{}, t19{}, t2{}, t20{}, t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    u64 t21{};
    bool cnd_294568{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u8>(0x541130);
    r6 = 0x541130;
    r0 = ((t1 == 0) ? 0xe0a0c3f8 : t1);
    if (t1 != 0) {
        t2 = (u32)sub_301288(fr + 8, 0x5d4c80, 0, r3);
        t3 = *G<u8>(r6);
        if (t3 != 0) { t4 = *G<u32>(r6 + 4); }
        r1 = 0;
        r0 = ((t3 != 0) ? t4 : t3);
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = 0x4cfcb4;
        if (!((t3 == 0) || (((t3 != 0) ? t4 : t3) == 0))) {
            t5 = (u32)sub_2C5914(r0, r1);
            t7 = (u32)(s32)*G<s16>(r6 + 2);
            *G<u32>(fr + 8) = r4;
            t8 = (u32)sub_301214(fr + 8);
            t9 = xr.r1;
            cnd_294568 = (((s32)t7 < (s32)0x12c) ? 0 : (((s32)t7 >= (s32)0x12c) ? 1 : r5)) != 0;
            r0 = (((((s32)t7 < (s32)0x12c) ? 0 : (((s32)t7 >= (s32)0x12c) ? 1 : r5)) != 0) ? 0xd0a0c002 : t8);
            r1 = t9;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r5 = (((s32)t7 < (s32)0x12c) ? 0 : (((s32)t7 >= (s32)0x12c) ? 1 : r5));
            if (cnd_294568) goto L_2945f8;
        } else {
            *G<u32>(fr + 8) = r4;
            t10 = (u32)sub_301214(fr + 8);
            t11 = xr.r1;
            r0 = t10;
            r1 = t11;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t13 = (u32)sub_2C5810(*G<u32>(r6 + 4) + 8, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        *G<u32>(fr + 0x14) = 0;
        t15 = (u32)sub_2C56A0(*G<u32>(r6 + 4) + 8, 0x1ef590, fr + 0x14, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t16 = *G<u32>(r6 + 4);
        t18 = (u32)sub_2C55F4(fr + 0, *G<u32>(t16 + 0x84), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t19 = *G<u32>(fr + 0);
        t20 = *G<u32>(fr + 4);
        *G<u32>(t16 + 0x58) = t19;
        *G<u32>(t16 + 0x5c) = t20;
        t21 = os_ticks();
        *G<u32>(r6 + 8) = (u32)t21;
        *G<u32>(r6 + 0xc) = (u32)(t21 >> 32);
        r0 = 0;
        r1 = (u32)(t21 >> 32);
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t16 + 8;
    }
L_2945f8:
    return r0;
}

// 0x294618: machine-generated draft
// not decompiled yet: sub_301214, sub_301288
GFUNC(0x294618, u32, sub_294618, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t6{}, t7{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = (u32)sub_301288(fr + 0, 0x5d4c80, 0, r3);
    t2 = *G<u32>(0x541134);
    r1 = t2;
    r0 = 0x4cfcb4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t2 != 0) {
        t3 = *G<u8>(r1 + 0x80);
        r2 = t3;
        if (t3 == 0) goto L_294668;
        goto L_294690;
    }
    *G<u32>(fr + 0) = r0;
    t4 = (u32)sub_301214(fr + 0);
    return 0;
L_294668:
    t6 = *G<u8>(r1 + 0x14);
    r1 = t6;
    r4 = ((t6 != 1) ? 0 : r4);
    if (t6 == 1) goto L_294690;
L_294678:
    *G<u32>(fr + 0) = r0;
    t7 = (u32)sub_301214(fr + 0);
    return r4;
L_294690:
    r4 = 1;
    goto L_294678;
}

// 0x2946a4: machine-generated draft
GFUNC(0x2946a4, u32, sub_2946A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r0 + 8);
    t2 = *G<u32>(t1 + 0x10);
    if (t2 >= r1) { *G<u32>(t1 + 0xc) = r1; }
    return ((t2 >= r1) ? 1 : ((t2 < r1) ? 0 : t1));
}

// 0x2946c0: machine-generated draft
// not decompiled yet: sub_29A2B0, sub_29D764, sub_2A3E1C, sub_2A5628, sub_301278, sub_344308
GFUNC(0x2946c0, u32, sub_2946C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t2{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r0 + 0x60);
    t2 = *G<u32>(0x5d4c54);
    if (t2 != 0) { t3 = *G<u32>(t2 + 0xc); }
    t5 = (u32)sub_2A5628(*G<u32>(((t2 == 0) ? 0 : ((t2 != 0) ? t3 : t2)) + 0xc), t1);
    r4 = r0;
    r7 = 0;
    r5 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t5;
    r0 = t5;
    r1 = t1;
    if (t5 != 0) {
        t6 = (u32)sub_301278(r5);
        t7 = *G<u32>(r5);
        t8 = *G<u32>(r5 + 4);
        t9 = *G<u32>(r5 + 8);
        r0 = r6;
        r14 = 0;
        r1 = t7;
        r2 = t8;
        r3 = t9;
        if (t6 != 0) {
            t10 = (u32)sub_29A2B0(r0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
            r0 = t10;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t11 = (u32)sub_29D764(r0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
            r0 = t11;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    t12 = *G<u32>(r4 + 0x64);
    r0 = t12;
    if (t12 != 0) {
        t13 = (u32)sub_344308(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        *G<u32>(r4 + 0x64) = r7;
        r0 = t13;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return sub_2A3E1C(r4, 0, 0, r3, f0, f1, 0, 0, f2, f3);
}

// 0x294744: machine-generated draft
// not decompiled yet: sub_303398, sub_3033BC
GFUNC(0x294744, u32, sub_294744, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t23{}, t24{}, t25{}, t26{}, t27{}, t3{}, t4{}, t5{}, t6{}, t7{};
    bool cnd_294798{}, cnd_2947f0{}, cnd_294834{}, cnd_29488c{};
    t1 = *G<u8>(0x5b1b10);
    r0 = t1;
    r5 = r1;
    r7 = 0x5410cc;
    r1 = 1;
    if (t1 == 0) goto L_294800;
    t2 = *G<u8>(0x60a80c);
    r0 = 0x60a7e0;
    r6 = (r2 & 0xffffff00) | r1;
    r4 = 0x60a7e0;
    r2 = r2 & 0xffffff00;
    r1 = t2;
    if (t2 != 2) {
        t3 = *G<u8>(r0 + 0x2c);
        r1 = t3;
        if (t3 != 1) goto L_2947ac;
        t4 = *G<u32>(r0 + 0x28);
        r1 = t4;
        if (t4 == 0) goto L_2947ac;
        t5 = *G<u32>(r7);
        cnd_294798 = (r1 & ~t5) != 0;
        r2 = t5;
        r1 = r1 & ~t5;
        if (cnd_294798) goto L_2947ac;
    }
    t6 = (u32)sub_3033BC(r0, 0, 0, r3);
    t7 = xr.r1;
    r0 = t6;
    r1 = t7;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_2947ac:
    t10 = vcall(r5, 1, *G<u32>(*G<u32>(r5) + 4), r2, r3);
    r0 = (u32)(s32)(s8)r6;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((u32)(s32)(s8)r6 != 0) {
        t11 = *G<u8>(r4 + 0x2c);
        r1 = t11;
        r0 = r4;
        if (t11 == 2) goto L_294898;
        t12 = *G<u8>(r0 + 0x2c);
        r1 = t12;
        if (t12 == 1) {
            t13 = *G<u32>(r0 + 0x28);
            r1 = t13;
            if (t13 != 0) {
                t14 = *G<u32>(r7);
                cnd_2947f0 = (r1 & ~t14) == 0;
                r2 = t14;
                r1 = r1 & ~t14;
                if (cnd_2947f0) goto L_294898;
            }
        }
    }
L_2947fc:
    return r0;
L_294800:
    t15 = *G<u8>(0x60a7dc);
    r0 = 0x60a7b0;
    r6 = (r2 & 0xffffff00) | r1;
    r4 = 0x60a7b0;
    r2 = r2 & 0xffffff00;
    r1 = t15;
    if (t15 != 2) {
        t16 = *G<u8>(r0 + 0x2c);
        r1 = t16;
        if (t16 != 1) goto L_294848;
        t17 = *G<u32>(r0 + 0x28);
        r1 = t17;
        if (t17 == 0) goto L_294848;
        t18 = *G<u32>(r7);
        cnd_294834 = (r1 & ~t18) != 0;
        r2 = t18;
        r1 = r1 & ~t18;
        if (cnd_294834) goto L_294848;
    }
    t19 = (u32)sub_3033BC(r0, 0, 0, r3);
    t20 = xr.r1;
    r0 = t19;
    r1 = t20;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_294848:
    t23 = vcall(r5, 1, *G<u32>(*G<u32>(r5) + 4), r2, r3);
    r0 = (u32)(s32)(s8)r6;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((u32)(s32)(s8)r6 == 0) goto L_2947fc;
    t24 = *G<u8>(r4 + 0x2c);
    r1 = t24;
    r0 = r4;
    if (t24 != 2) {
        t25 = *G<u8>(r0 + 0x2c);
        r1 = t25;
        if (t25 != 1) goto L_2947fc;
        t26 = *G<u32>(r0 + 0x28);
        r1 = t26;
        if (t26 == 0) goto L_2947fc;
        t27 = *G<u32>(r7);
        cnd_29488c = (r1 & ~t27) != 0;
        r2 = t27;
        r1 = r1 & ~t27;
        if (cnd_29488c) goto L_2947fc;
    }
L_294898:
    return sub_303398(r0);
}

// 0x2948b0: machine-generated draft
// not decompiled yet: sub_2A526C, sub_303398, sub_3033BC
GFUNC(0x2948b0, u32, sub_2948B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t2{}, t21{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_294914{}, cnd_294978{};
    t1 = *G<u32>(r0 + 0x3c);
    *G<u32>(r0) = 0x4cfa08;
    r5 = r0;
    r4 = t1;
    r0 = 0x4cfa08;
    if (t1 != 0) {
        t2 = *G<u8>(0x54cc54);
        r0 = t2;
        if (t2 != 0) {
            t3 = *G<u8>(0x5fb408);
            r0 = 0x5fb3dc;
            r8 = (r2 & 0xffffff00) | 1;
            r6 = 0x5fb3dc;
            r1 = t3;
            r9 = 0x5410cc;
            r2 = r2 & 0xffffff00;
            if (t3 != 2) {
                t4 = *G<u8>(r0 + 0x2c);
                r1 = t4;
                if (t4 != 1) goto L_294928;
                t5 = *G<u32>(r0 + 0x28);
                r1 = t5;
                if (t5 == 0) goto L_294928;
                t6 = *G<u32>(r9);
                cnd_294914 = (r1 & ~t6) != 0;
                r2 = t6;
                r1 = r1 & ~t6;
                if (cnd_294914) goto L_294928;
            }
            t7 = (u32)sub_3033BC(r0, 0, 0, r3);
            t8 = xr.r1;
            r0 = t7;
            r1 = t8;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        L_294928:
            t9 = *G<u16>(r4 + 4);
            *G<u16>(r4 + 4) = ((t9 - 1) << 0x10) >> 0x10;
            t10 = (((((t9 - 1) << 0x10) >> 0x10) != 0) ? 0 : (((((t9 - 1) << 0x10) >> 0x10) == 0) ? 1 : r7));
            r0 = (u32)(s32)(s8)r8;
            r7 = t10;
            if ((u32)(s32)(s8)r8 != 0) {
                t11 = *G<u8>(r6 + 0x2c);
                r1 = t11;
                r0 = r6;
                if (t11 != 2) {
                    t12 = *G<u8>(r0 + 0x2c);
                    r1 = t12;
                    if (t12 != 1) goto L_29498c;
                    t13 = *G<u32>(r0 + 0x28);
                    r1 = t13;
                    if (t13 == 0) goto L_29498c;
                    t14 = *G<u32>(r9);
                    cnd_294978 = (r1 & ~t14) != 0;
                    r2 = t14;
                    r1 = r1 & ~t14;
                    if (cnd_294978) goto L_29498c;
                }
                t15 = (u32)sub_303398(r0);
                t16 = xr.r1;
                r0 = t15;
                r1 = t16;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        L_29498c:
            if (r7 != 0) goto L_2949b0;
            goto L_2949cc;
        }
        t17 = *G<u16>(r4 + 4);
        *G<u16>(r4 + 4) = ((t17 - 1) << 0x10) >> 0x10;
        r0 = ((t17 - 1) << 0x10) >> 0x10;
        if ((((t17 - 1) << 0x10) >> 0x10) != 0) goto L_2949cc;
    L_2949b0:
        *G<u16>(r4 + 4) = *G<u16>(r4 + 4) + 1;
        t21 = vcall(r4, 1, *G<u32>(*G<u32>(r4) + 4), r2, r3);
        r0 = t21;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_2949cc:
    return sub_2A526C(r5);
}

// 0x2949f0: machine-generated draft
GFUNC(0x2949f0, u32, sub_2949F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(0x5410cc);
    *G<u32>(0x5410cc) = r0 | t1;
    return r0 | t1;
}

// 0x294a08: machine-generated draft
GFUNC(0x294a08, u32, sub_294A08, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(0x54cc54) = r0;
    return r0;
}

// 0x294a18: machine-generated draft
// not decompiled yet: sub_294A40
GFUNC(0x294a18, u32, sub_294A18, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    *G<u8>(r0 + 0x1d) = 4;
    if (4 != 5) return sub_294A40(r0);
    r1 = 4;
    t1 = *G<u32>(r0 + 0x14);
    if (t1 == 0) return sub_294A40(r0);
    r2 = t1;
    return fcallx(r2, r0, r0 + 0x18, 0, r3, f0, f1, 0, 0, f2, f3);
}

// 0x294a20: machine-generated draft
GFUNC(0x294a20, u32, sub_294A20, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    *G<u8>(r0 + 0x1d) = r1;
    if (r1 == 5) {
        t1 = *G<u32>(r0 + 0x14);
        r2 = t1;
        if (t1 != 0) {
            return fcallx(r2, r0, r0 + 0x18, 0, r3, f0, f1, 0, 0, f2, f3);
        }
    }
    return r0;
}

// 0x294a40: machine-generated draft
GFUNC(0x294a40, u32, sub_294A40, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x294a44: machine-generated draft
// not decompiled yet: sub_298764, sub_2CD2FC
GFUNC(0x294a44, u32, sub_294A44, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = (u32)sub_298764(r0);
    *G<u32>(fr + 0) = r1;
    *G<u32>(fr + 4) = r2;
    *G<u32>(fr + 8) = r3;
    t2 = (u32)sub_2CD2FC(t1 + 0x20, fr + 0);
    return t2;
}

// 0x294a74: machine-generated draft
// not decompiled yet: sub_2FF77C, sub_305CD0
GFUNC(0x294a74, u32, sub_294A74, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t4{}, t5{}, t7{}, t8{};
    bool cnd_294ad8{}, cnd_294b14{}, cnd_294b1c{}, cnd_294b5c{}, cnd_294b90{}, cnd_294bbc{}, cnd_294bfc{}, cnd_294c04{}, cnd_294c60{}, cnd_294c90{}, cnd_294cc4{};
    r4 = r0;
    r5 = r1;
    r9 = r3;
    r7 = r2;
    if (r2 != r3) {
        t1 = *G<u32>(r4);
        t2 = *G<u32>(r4 + 4);
        t3 = *G<u32>(r4 + 8);
        r0 = t2;
        r1 = (t2 - t1) + (r9 - r7);
        r2 = t3 - t1;
        r6 = r9 - r7;
        r3 = t2 - t1;
        if (((t2 - t1) + (r9 - r7)) > (t3 - t1)) goto L_294c20;
        *G<u32>(r4 + 4) = r0 + r6;
        r2 = r5 + r6;
        r1 = r0 + r6;
        if (r0 <= (r5 + r6)) goto L_294b78;
        r2 = r0 - r6;
        r1 = r0;
        if ((r0 - r6) != r0) {
        L_294ad8:
            if (r1 != 0) { t4 = *G<u8>(r2); }
            if (r1 != 0) { *G<u8>(r1) = ((r1 != 0) ? t4 : r12); }
            cnd_294ad8 = (r2 + 1) != r0;
            r12 = ((r1 != 0) ? t4 : r12);
            r2 = r2 + 1;
            r1 = r1 + 1;
            if (cnd_294ad8) goto L_294ad8;
        }
        r1 = r0 - r6;
        r2 = (r0 - r6) - r5;
        if ((s32)((r0 - r6) - r5) > (s32)0) {
            if ((r2 & 1) != 0) {
                t5 = *G<u8>(r1 - 1);
                *G<u8>(r0 - 1) = t5;
                r3 = t5;
                r1 = r1 - 1;
                r0 = r0 - 1;
            }
            cnd_294b14 = (u32)((s32)r2 >> 1) == 0;
            r2 = (u32)((s32)r2 >> 1);
            if (!(cnd_294b14)) {
            L_294b1c:
                *G<u8>(r0 - 1) = *G<u8>(r1 - 1);
                t7 = *G<u8>(r1 - 2);
                *G<u8>(r0 - 2) = t7;
                cnd_294b1c = r2 != 1;
                r3 = t7;
                r2 = r2 - 1;
                r1 = r1 - 2;
                r0 = r0 - 2;
                if (cnd_294b1c) goto L_294b1c;
            }
        }
        if ((s32)r6 > (s32)0) {
            r0 = r7 - 1;
            r1 = r5 - 1;
            if ((r6 & 1) != 0) {
                t8 = *G<u8>(r0 + 1);
                *G<u8>(r1 + 1) = t8;
                r2 = t8;
                r0 = r0 + 1;
                r1 = r1 + 1;
            }
            r2 = (u32)((s32)r6 >> 1);
            if ((u32)((s32)r6 >> 1) != 0) {
            L_294b5c:
                *G<u8>(r1 + 1) = *G<u8>(r0 + 1);
                t10 = *G<u8>(r0 + 2);
                *G<u8>(r1 + 2) = t10;
                cnd_294b5c = r2 != 1;
                r3 = t10;
                r2 = r2 - 1;
                r0 = r0 + 2;
                r1 = r1 + 2;
                if (cnd_294b5c) goto L_294b5c;
            }
        }
    }
L_294b74:
    return r0;
L_294b78:
    r1 = (r0 - r5) + r7;
    r12 = (r0 - r5) + r7;
    r2 = r0;
    if (((r0 - r5) + r7) != r9) {
    L_294b90:
        t11 = *G<u8>(r1);
        if (r2 != 0) { *G<u8>(r2) = t11; }
        cnd_294b90 = (r1 + 1) != r9;
        r3 = t11;
        r1 = r1 + 1;
        r2 = r2 + 1;
        if (cnd_294b90) goto L_294b90;
    }
    r2 = r5;
    r3 = r5 + r6;
    if (r5 != r0) {
    L_294bbc:
        if (r3 != 0) { t12 = *G<u8>(r2); }
        if (r3 != 0) { *G<u8>(r3) = ((r3 != 0) ? t12 : r14); }
        cnd_294bbc = (r2 + 1) != r0;
        r14 = ((r3 != 0) ? t12 : r14);
        r2 = r2 + 1;
        r3 = r3 + 1;
        if (cnd_294bbc) goto L_294bbc;
    }
    r2 = r12 - r7;
    if ((s32)(r12 - r7) <= (s32)0) goto L_294b74;
    r0 = r7 - 1;
    r1 = r5 - 1;
    if ((r2 & 1) != 0) {
        t13 = *G<u8>(r0 + 1);
        *G<u8>(r1 + 1) = t13;
        r3 = t13;
        r0 = r0 + 1;
        r1 = r1 + 1;
    }
    cnd_294bfc = (u32)((s32)r2 >> 1) == 0;
    r2 = (u32)((s32)r2 >> 1);
    if (cnd_294bfc) goto L_294b74;
L_294c04:
    *G<u8>(r1 + 1) = *G<u8>(r0 + 1);
    t15 = *G<u8>(r0 + 2);
    *G<u8>(r1 + 2) = t15;
    cnd_294c04 = r2 != 1;
    r3 = t15;
    r2 = r2 - 1;
    r0 = r0 + 2;
    r1 = r1 + 2;
    if (cnd_294c04) goto L_294c04;
    return r0;
L_294c20:
    t16 = *G<u32>(r4 + 4);
    t17 = *G<u32>(r4);
    t18 = ((t16 - t17) + 0x20) > (((t16 - t17) + ((t16 - t17) >> 1)) + ((t16 - t17) >> 3));
    t19 = ((t18 != 0) ? ((t16 - t17) + 0x20) : (((t16 - t17) + ((t16 - t17) >> 1)) + ((t16 - t17) >> 3)));
    t20 = (u32)sub_2FF77C(((r1 >= t19) ? r1 : t19), 0, (t16 - t17) + ((t16 - t17) >> 1), r3, f0, f1, 0, 0, f2, f3);
    t21 = *G<u32>(r4);
    r0 = t20;
    r2 = 0;
    r10 = ((r1 >= t19) ? r1 : t19);
    r3 = 0;
    r14 = 0;
    r8 = t20;
    r1 = t21;
    if (t21 != r5) {
    L_294c60:
        if (r0 != 0) { t22 = *G<u8>(r1); }
        if (r0 != 0) { *G<u8>(r0) = ((r0 != 0) ? t22 : r3); }
        cnd_294c60 = (r1 + 1) != r5;
        r3 = ((r0 != 0) ? t22 : r3);
        r1 = r1 + 1;
        r0 = r0 + 1;
        if (cnd_294c60) goto L_294c60;
    }
    r0 = (r5 - *G<u32>(r4)) + r8;
    if (r7 != r9) {
    L_294c90:
        t24 = *G<u8>(r7);
        if (r0 != 0) { *G<u8>(r0) = t24; }
        cnd_294c90 = (r7 + 1) != r9;
        r1 = t24;
        r7 = r7 + 1;
        r0 = r0 + 1;
        if (cnd_294c90) goto L_294c90;
    }
    t25 = *G<u32>(r4);
    t26 = *G<u32>(r4 + 4);
    r0 = ((r5 - t25) + r6) + r8;
    r1 = t26;
    if (r5 != t26) {
    L_294cc4:
        if (r0 != 0) { t27 = *G<u8>(r5); }
        if (r0 != 0) { *G<u8>(r0) = ((r0 != 0) ? t27 : r2); }
        cnd_294cc4 = (r5 + 1) != r1;
        r2 = ((r0 != 0) ? t27 : r2);
        r5 = r5 + 1;
        r0 = r0 + 1;
        if (cnd_294cc4) goto L_294cc4;
    }
    t28 = *G<u32>(r4);
    t29 = *G<u32>(r4 + 4);
    t30 = (u32)sub_305CD0(t28, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(r4) = r8;
    *G<u32>(r4 + 4) = (r8 + (t29 - t28)) + r6;
    *G<u32>(r4 + 8) = r8 + r10;
    return (r8 + (t29 - t28)) + r6;
}

// 0x294d04: machine-generated draft
// not decompiled yet: sub_2A2110
GFUNC(0x294d04, u32, sub_294D04, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t4{}, t5{}, t6{}, t7{};
    bool cnd_294d50{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = (u32)sub_2A2110(r0, r1 + 4, 1, 0, f0, f1, 0, 0, f2, f3);
    t2 = *G<u32>(r1 + 0xc);
    *G<u32>(fr + 0) = (u32)((s32)(t2 - *G<u32>(r1 + 8)) >> 2);
    t4 = (u32)sub_2A2110(r0, fr + 0, 4, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t5 = *G<u32>(r1 + 8);
    t6 = *G<u32>(r1 + 0xc);
    r4 = t5;
    r5 = t6;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    r6 = r0;
    r0 = t4;
    if (t5 != t6) {
    L_294d50:
        t7 = (u32)sub_2A2110(r6, r4, 4, 0, f0, f1, 0, 0, f2, f3);
        cnd_294d50 = (r4 + 4) != r5;
        r2 = 0;
        r1 = 0;
        r0 = t7;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 4;
        if (cnd_294d50) goto L_294d50;
    }
    return r0;
}

// 0x294d70: machine-generated draft
// not decompiled yet: sub_299BF8, sub_410D6C
GFUNC(0x294d70, u32, sub_294D70, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t15{}, t16{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t24{}, t25{}, t26{}, t27{}, t28{}, t3{}, t4{}, t5{}, t6{}, t7{}, t9{};
    bool cnd_294d70{}, cnd_294e34{}, cnd_294eec{};
    t1 = *G<u32>(r0 + 0xc);
    t2 = *G<u32>(r0 + 0x10);
    t3 = *G<u32>(r0 + 0x14);
    t4 = (((((7 - t2) + (t1 << 3)) + ((r2 * r3) << 3)) > t3) ? 1 : t2);
    if ((((7 - t2) + (t1 << 3)) + ((r2 * r3) << 3)) > t3) { *G<u8>(r0 + 4) = t4; }
    cnd_294d70 = (((7 - t2) + (t1 << 3)) + ((r2 * r3) << 3)) > t3;
    r4 = r0;
    r7 = (r2 * r3) << 3;
    r10 = r1;
    r2 = ((7 - t2) + (t1 << 3)) + ((r2 * r3) << 3);
    r0 = t4;
    r1 = t3;
    r3 = t1;
    if (!(cnd_294d70)) {
        r5 = 0;
        if (r0 != 7) {
            r6 = 0;
            if (r7 < 8) goto L_294e6c;
        L_294dc8:
            t5 = *G<u32>(r4 + 0xc);
            t6 = *G<u32>(r4 + 0x10);
            t7 = *G<u32>(r4 + 0x14);
            if ((((7 - t6) + (t5 << 3)) + 8) > t7) { *G<u8>(r4 + 4) = (((((7 - t6) + (t5 << 3)) + 8) > t7) ? 1 : t6); }
            r0 = (((((7 - t6) + (t5 << 3)) + 8) > t7) ? 1 : t6);
            r1 = t5;
            r3 = t7;
            r9 = r10 + r5;
            r2 = ((7 - t6) + (t5 << 3)) + 8;
            if ((((7 - t6) + (t5 << 3)) + 8) <= t7) {
                t9 = (u32)sub_299BF8(*G<u32>(r4 + 8), r1, 0, r3, f0, f1, 0, 0, f2, f3);
                t10 = *G<u8>(t9);
                t11 = *G<u32>(r4 + 8);
                t13 = (u32)sub_299BF8(t11, *G<u32>(r4 + 0xc) + 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                t15 = lslr(t10, (8 - ((r0 + 1) & 0xff))) | lsrr(*G<u8>(t13), ((r0 + 1) & 0xff));
                *G<u8>(r9) = t15;
                t16 = *G<u32>(r4 + 0xc);
                *G<u32>(r4 + 0xc) = t16 + 1;
                r8 = (r0 + 1) & 0xff;
                r11 = lslr(t10, (8 - ((r0 + 1) & 0xff)));
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r0 = t16 + 1;
            }
            cnd_294e34 = (r6 + 0x10) <= r7;
            r0 = r6 + 0x10;
            r5 = r5 + 1;
            r6 = r6 + 8;
            if (cnd_294e34) goto L_294dc8;
        } else {
            t18 = (u32)sub_410D6C(*G<u32>(r4 + 8), r10, r7 >> 3, r3, f0, f1, 0, 0, f2, f3);
            t19 = *G<u32>(r4 + 0xc);
            *G<u32>(r4 + 0xc) = t19 + (r7 >> 3);
            r5 = r7 >> 3;
            r0 = t19 + (r7 >> 3);
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        }
    L_294e6c:
        r6 = r7 & 7;
        if ((r7 & 7) != 0) {
            r8 = 0;
            r7 = 0x80;
            r11 = 1;
        L_294e80:
            t20 = *G<u32>(r4 + 0xc);
            t21 = *G<u32>(r4 + 0x10);
            t22 = *G<u32>(r4 + 0x14);
            if ((((7 - t21) + (t20 << 3)) + 1) > t22) { *G<u8>(r4 + 4) = r11; }
            r1 = t20;
            r0 = 0;
            r2 = t21;
            r3 = t22;
            r12 = ((7 - t21) + (t20 << 3)) + 1;
            if ((((7 - t21) + (t20 << 3)) + 1) <= t22) {
                t24 = (u32)sub_299BF8(*G<u32>(r4 + 8), r1, 0, r3, f0, f1, 0, 0, f2, f3);
                t25 = *G<u8>(t24);
                t26 = *G<u32>(r4 + 0x10);
                t27 = ((((lslr(r11, r2) & 0xff) & ~t25) == 0) ? 1 : ((lslr(r11, r2) & 0xff) & ~t25));
                r0 = ((((lslr(r11, r2) & 0xff) & ~t25) != 0) ? 0 : t27);
                r9 = lslr(r11, r2) & 0xff;
                r1 = t26;
                r3 = 0;
                r14 = 0;
                r2 = 0;
                if (t26 == 0) {
                    t28 = *G<u32>(r4 + 0xc);
                    *G<u32>(r4 + 0x10) = 8;
                    *G<u32>(r4 + 0xc) = t28 + 1;
                    r2 = t28 + 1;
                    r1 = 8;
                }
                *G<u32>(r4 + 0x10) = r1 - 1;
                r1 = r1 - 1;
            }
            cnd_294eec = ((r6 - 1) & 0xff) != 0;
            r8 = (((u32)(s32)(s8)r0 != 0) ? (r8 | r7) : r8);
            r0 = r6 - 1;
            r7 = r7 >> 1;
            r6 = (r6 - 1) & 0xff;
            if (cnd_294eec) goto L_294e80;
            *G<u8>(r10 + r5) = r8;
        }
    }
    return r0;
}

// 0x294d7c: machine-generated draft
// not decompiled yet: sub_299BF8, sub_410D6C
GFUNC(0x294d7c, u32, sub_294D7C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t12{}, t14{}, t15{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t23{}, t24{}, t25{}, t26{}, t27{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    bool cnd_294d7c{}, cnd_294e34{}, cnd_294eec{};
    t1 = *G<u32>(r0 + 0xc);
    t2 = *G<u32>(r0 + 0x10);
    t3 = *G<u32>(r0 + 0x14);
    if ((((7 - t2) + (t1 << 3)) + r2) > t3) { *G<u8>(r0 + 4) = (((((7 - t2) + (t1 << 3)) + r2) > t3) ? 1 : t2); }
    cnd_294d7c = (((7 - t2) + (t1 << 3)) + r2) > t3;
    r4 = r0;
    r7 = r2;
    r10 = r1;
    r3 = t1;
    r0 = (((((7 - t2) + (t1 << 3)) + r2) > t3) ? 1 : t2);
    r1 = t3;
    r2 = ((7 - t2) + (t1 << 3)) + r2;
    if (!(cnd_294d7c)) {
        r5 = 0;
        if (r0 != 7) {
            r6 = 0;
            if (r7 < 8) goto L_294e6c;
        L_294dc8:
            t4 = *G<u32>(r4 + 0xc);
            t5 = *G<u32>(r4 + 0x10);
            t6 = *G<u32>(r4 + 0x14);
            if ((((7 - t5) + (t4 << 3)) + 8) > t6) { *G<u8>(r4 + 4) = (((((7 - t5) + (t4 << 3)) + 8) > t6) ? 1 : t5); }
            r0 = (((((7 - t5) + (t4 << 3)) + 8) > t6) ? 1 : t5);
            r1 = t4;
            r3 = t6;
            r9 = r10 + r5;
            r2 = ((7 - t5) + (t4 << 3)) + 8;
            if ((((7 - t5) + (t4 << 3)) + 8) <= t6) {
                t8 = (u32)sub_299BF8(*G<u32>(r4 + 8), r1, 0, r3, f0, f1, 0, 0, f2, f3);
                t9 = *G<u8>(t8);
                t10 = *G<u32>(r4 + 8);
                t12 = (u32)sub_299BF8(t10, *G<u32>(r4 + 0xc) + 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                t14 = lslr(t9, (8 - ((r0 + 1) & 0xff))) | lsrr(*G<u8>(t12), ((r0 + 1) & 0xff));
                *G<u8>(r9) = t14;
                t15 = *G<u32>(r4 + 0xc);
                *G<u32>(r4 + 0xc) = t15 + 1;
                r8 = (r0 + 1) & 0xff;
                r11 = lslr(t9, (8 - ((r0 + 1) & 0xff)));
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r0 = t15 + 1;
            }
            cnd_294e34 = (r6 + 0x10) <= r7;
            r0 = r6 + 0x10;
            r5 = r5 + 1;
            r6 = r6 + 8;
            if (cnd_294e34) goto L_294dc8;
        } else {
            t17 = (u32)sub_410D6C(*G<u32>(r4 + 8), r10, r7 >> 3, r3, f0, f1, 0, 0, f2, f3);
            t18 = *G<u32>(r4 + 0xc);
            *G<u32>(r4 + 0xc) = t18 + (r7 >> 3);
            r5 = r7 >> 3;
            r0 = t18 + (r7 >> 3);
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        }
    L_294e6c:
        r6 = r7 & 7;
        if ((r7 & 7) != 0) {
            r8 = 0;
            r7 = 0x80;
            r11 = 1;
        L_294e80:
            t19 = *G<u32>(r4 + 0xc);
            t20 = *G<u32>(r4 + 0x10);
            t21 = *G<u32>(r4 + 0x14);
            if ((((7 - t20) + (t19 << 3)) + 1) > t21) { *G<u8>(r4 + 4) = r11; }
            r1 = t19;
            r0 = 0;
            r2 = t20;
            r3 = t21;
            r12 = ((7 - t20) + (t19 << 3)) + 1;
            if ((((7 - t20) + (t19 << 3)) + 1) <= t21) {
                t23 = (u32)sub_299BF8(*G<u32>(r4 + 8), r1, 0, r3, f0, f1, 0, 0, f2, f3);
                t24 = *G<u8>(t23);
                t25 = *G<u32>(r4 + 0x10);
                t26 = ((((lslr(r11, r2) & 0xff) & ~t24) == 0) ? 1 : ((lslr(r11, r2) & 0xff) & ~t24));
                r0 = ((((lslr(r11, r2) & 0xff) & ~t24) != 0) ? 0 : t26);
                r9 = lslr(r11, r2) & 0xff;
                r1 = t25;
                r3 = 0;
                r14 = 0;
                r2 = 0;
                if (t25 == 0) {
                    t27 = *G<u32>(r4 + 0xc);
                    *G<u32>(r4 + 0x10) = 8;
                    *G<u32>(r4 + 0xc) = t27 + 1;
                    r2 = t27 + 1;
                    r1 = 8;
                }
                *G<u32>(r4 + 0x10) = r1 - 1;
                r1 = r1 - 1;
            }
            cnd_294eec = ((r6 - 1) & 0xff) != 0;
            r8 = (((u32)(s32)(s8)r0 != 0) ? (r8 | r7) : r8);
            r0 = r6 - 1;
            r7 = r7 >> 1;
            r6 = (r6 - 1) & 0xff;
            if (cnd_294eec) goto L_294e80;
            *G<u8>(r10 + r5) = r8;
        }
    }
    return r0;
}

// 0x294f10: machine-generated draft
// not decompiled yet: sub_2A1FD0, sub_2A1FF0, sub_2A205C, sub_2A2110, sub_2A2128
GFUNC(0x294f10, u32, sub_294F10, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t2{}, t3{}, t4{}, t6{}, t7{}, t8{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u32>(r1 + 4);
    r5 = r0;
    r4 = t1;
    r0 = r1;
    if (t1 != 0) {
        t2 = *G<u32>(0x5fb494);
        r1 = t2;
        if (t2 != 1) {
            t3 = (u32)sub_2A2128(r0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
            *G<u16>(fr + 0) = t3 + 1;
            t4 = (u32)sub_2A2110(r5, fr + 0, 2, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t6 = (u32)sub_2A2110(r5, r4, *G<u16>(fr + 0) << 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            return t6;
        }
        t7 = (u32)sub_2A205C(fr + 0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        t8 = (u32)sub_2A1FF0(fr + 0, r4, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u16>(fr + 8) = *G<u32>(fr + 4);
        t10 = (u32)sub_2A2110(r5, fr + 8, 2, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t11 = *G<u32>(fr + 0);
        t13 = (u32)sub_2A2110(r5, t11, *G<u32>(fr + 4), 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t14 = (u32)sub_2A1FD0(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        return t14;
    }
    *G<u16>(fr + 0) = 0;
    t15 = (u32)sub_2A2110(r5, fr + 0, 2, 0, f0, f1, 0, 0, f2, f3);
    return t15;
}

// 0x295010: machine-generated draft
// not decompiled yet: sub_2A79F0
GFUNC(0x295010, u32, sub_295010, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = (u32)sub_2A79F0(r0, fr + 0, 1, 0, f0, f1, 0, 0, f2, f3);
    t2 = *G<u8>(fr + 0);
    *G<u8>(r1) = ((t2 != 0) ? 1 : t2);
    return r0;
}

// 0x295040: machine-generated draft
// not decompiled yet: sub_2A00E0, sub_303398, sub_3033BC, sub_3227A0
GFUNC(0x295040, u32, sub_295040, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t11{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_295084{}, cnd_29510c{};
    t1 = *G<u8>(r0 + 0x78);
    r6 = r0 + 0x4c;
    r5 = r1;
    r2 = r0 & 0xffffff00;
    r4 = r0;
    r7 = (r0 & 0xffffff00) | 1;
    r8 = 0x5410cc;
    r1 = t1;
    r0 = r0 + 0x4c;
    if (t1 != 2) {
        t2 = *G<u8>(r0 + 0x2c);
        r1 = t2;
        if (t2 != 1) goto L_295098;
        t3 = *G<u32>(r0 + 0x28);
        r1 = t3;
        if (t3 == 0) goto L_295098;
        t4 = *G<u32>(r8);
        cnd_295084 = (r1 & ~t4) != 0;
        r2 = t4;
        r1 = r1 & ~t4;
        if (cnd_295084) goto L_295098;
    }
    t5 = (u32)sub_3033BC(r0, 0, 0, r3);
    t6 = xr.r1;
    r0 = t5;
    r1 = t6;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_295098:
    if (r5 != 0) {
        t7 = *G<u32>(r5);
        if (t7 != 0) { t8 = (u32)sub_2A00E0(t7, 0, r2, r3, f0, f1, 0, 0, f2, f3); }
        t9 = *G<u32>(r4 + 0x28);
        *G<u32>(t9 + (*G<u32>(r4 + 0x34) << 2)) = r5;
        t11 = *G<u32>(r4 + 0x34);
        t13 = (u32)sub_3227A0(t11 + 1, *G<u32>(r4 + 0x40));
        t14 = xr.r1;
        t15 = *G<u32>(r4 + 0x3c);
        *G<u32>(r4 + 0x34) = t14;
        *G<u32>(r4 + 0x3c) = t15 + 1;
        r0 = t15 + 1;
        r1 = t14;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 0x34;
    }
    r0 = (u32)(s32)(s8)r7;
    if ((u32)(s32)(s8)r7 != 0) {
        t16 = *G<u8>(r6 + 0x2c);
        r1 = t16;
        r0 = r6;
        if (t16 != 2) {
            t17 = *G<u8>(r0 + 0x2c);
            r1 = t17;
            if (t17 != 1) goto L_295120;
            t18 = *G<u32>(r0 + 0x28);
            r1 = t18;
            if (t18 == 0) goto L_295120;
            t19 = *G<u32>(r8);
            cnd_29510c = (r1 & ~t19) != 0;
            r2 = t19;
            r1 = r1 & ~t19;
            if (cnd_29510c) goto L_295120;
        }
        return sub_303398(r0);
    }
L_295120:
    return r0;
}

// 0x295128: machine-generated draft
// not decompiled yet: sub_303398, sub_3033BC, sub_3227A0
GFUNC(0x295128, u32, sub_295128, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_295168{}, cnd_295214{};
    t1 = *G<u8>(r0 + 0x78);
    r5 = r0 + 0x4c;
    r2 = r0 & 0xffffff00;
    r4 = r0;
    r1 = t1;
    r8 = (r0 & 0xffffff00) | 1;
    r9 = 0x5410cc;
    r0 = r0 + 0x4c;
    if (t1 != 2) {
        t2 = *G<u8>(r0 + 0x2c);
        r1 = t2;
        if (t2 != 1) goto L_29517c;
        t3 = *G<u32>(r0 + 0x28);
        r1 = t3;
        if (t3 == 0) goto L_29517c;
        t4 = *G<u32>(r9);
        cnd_295168 = (r1 & ~t4) != 0;
        r2 = t4;
        r1 = r1 & ~t4;
        if (cnd_295168) goto L_29517c;
    }
    t5 = (u32)sub_3033BC(r0, 0, 0, r3);
    t6 = xr.r1;
    r0 = t5;
    r1 = t6;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_29517c:
    t7 = *G<u32>(r4 + 0x1c);
    r7 = t7;
    r6 = 0;
    if (t7 == 0) goto L_295200;
    t8 = *G<u32>(r4 + 0x18);
    t10 = *G<u32>(*G<u32>(r4 + 8) + (t8 << 2));
    t12 = (u32)sub_3227A0(t8 + 1, *G<u32>(r4 + 0x20));
    t13 = xr.r1;
    *G<u32>(r4 + 0x1c) = r7 - 1;
    *G<u32>(r4 + 0x18) = t13;
    r0 = ((r7 != 1) ? 0 : (r7 - 1));
    r1 = t13;
    r6 = t10;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (r7 == 1) goto L_295200;
L_2951b8:
    *G<u8>(r4) = r0 ^ 1;
    t14 = *G<u32>(r4 + 0x1c);
    t15 = *G<u32>(r4 + 0x20);
    *G<u8>(r4 + 1) = ((t14 != t15) ? 0 : ((t14 == t15) ? 1 : t14));
    r0 = (u32)(s32)(s8)r8;
    r1 = t15;
    if ((u32)(s32)(s8)r8 == 0) goto L_295228;
    t16 = *G<u8>(r5 + 0x2c);
    r1 = t16;
    r0 = r5;
    if (t16 == 2) goto L_295220;
    t17 = *G<u8>(r0 + 0x2c);
    r1 = t17;
    if (t17 == 1) goto L_295208;
    goto L_295228;
L_295200:
    r0 = 1;
    goto L_2951b8;
L_295208:
    t18 = *G<u32>(r0 + 0x28);
    r1 = t18;
    if (t18 == 0) goto L_295228;
    t19 = *G<u32>(r9);
    cnd_295214 = (r1 & ~t19) != 0;
    r2 = t19;
    r1 = r1 & ~t19;
    if (cnd_295214) goto L_295228;
L_295220:
    t20 = (u32)sub_303398(r0);
    t21 = xr.r1;
    r0 = t20;
    r1 = t21;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_295228:
    return r6;
}

// 0x295234: machine-generated draft
// not decompiled yet: sub_3227A0, sub_34A320
GFUNC(0x295234, u32, sub_295234, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t11{}, t13{}, t15{}, t16{}, t3{}, t4{}, t6{}, t8{}, t9{};
    t1 = *G<u32>(r0 + 0x3c);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t3 = (u32)sub_34A320(*G<u32>(r4 + 0x48), 0, r2, r3, f0, f1, 0, 0, f2, f3);
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t3 != 0) {
            *G<u8>(r4) = 1;
            t4 = *G<u32>(r4 + 0x38);
            t6 = *G<u32>(*G<u32>(r4 + 0x28) + (t4 << 2));
            t8 = (u32)sub_3227A0(t4 + 1, *G<u32>(r4 + 0x40));
            t9 = xr.r1;
            *G<u32>(r4 + 0x38) = t9;
            *G<u32>(r4 + 0x3c) = *G<u32>(r4 + 0x3c) - 1;
            *G<u32>(t6) = r0;
            t11 = *G<u32>(r4 + 8);
            *G<u32>(t11 + (*G<u32>(r4 + 0x14) << 2)) = t6;
            t13 = *G<u32>(r4 + 0x14);
            t15 = (u32)sub_3227A0(t13 + 1, *G<u32>(r4 + 0x20));
            t16 = xr.r1;
            *G<u32>(r4 + 0x14) = t16;
            *G<u32>(r4 + 0x1c) = *G<u32>(r4 + 0x1c) + 1;
            r1 = t16;
            r6 = r0;
            r5 = t6;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r0 = t6;
        }
        return r0;
    }
    *G<u32>(r4 + 0x7c) = *G<u32>(r4 + 0x7c) + 1;
    return 0;
}

// 0x2952d8: machine-generated draft
// not decompiled yet: sub_31EAE8
GFUNC(0x2952d8, u32, sub_2952D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_31EAE8(*G<u32>(r0 + 4), 0, 0, r3);
}

// 0x2952e0: machine-generated draft
// not decompiled yet: sub_295864, sub_29A0E8, sub_2A51B4, sub_2A70BC, sub_2A74F4, sub_2A79F0, sub_2FF77C, sub_305CD0
GFUNC(0x2952e0, u32, sub_2952E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t2{}, t20{}, t21{}, t22{}, t23{}, t25{}, t26{}, t27{}, t28{}, t29{}, t30{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t5{}, t50{}, t52{}, t54{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t8{}, t9{};
    u64 t18{}, t19{}, t32{}, t40{}, t47{}, t7{};
    float t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{};
    bool cnd_29530c{}, cnd_295450{}, cnd_2954e8{}, cnd_295540{}, cnd_2955a0{}, cnd_2955d0{};
    const Frame fr(72);   // 72 bytes of locals
    t1 = *G<u32>(r1 + 4);
    t2 = *G<u32>(r1);
    r9 = r1;
    r11 = r0;
    r5 = t1;
    r6 = t2;
    r8 = 0x66666667;
    r7 = t1;
    r4 = ((t2 != t1) ? t2 : r4);
    if (t2 != t1) {
    L_29530c:
        t5 = vcall(r4, 0, *G<u32>(*G<u32>(r4)), r2, r3);
        t64 = xr.s3;
        t63 = xr.s2;
        t62 = xr.s1;
        t61 = xr.s0;
        cnd_29530c = (r4 + 0x14) != r5;
        r0 = t5;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t61;
        f1 = t62;
        f2 = t63;
        f3 = t64;
        r4 = r4 + 0x14;
        if (cnd_29530c) goto L_29530c;
        t6 = *G<u32>(r9 + 4);
        t7 = (u64)(s64)(s32)r8 * (s64)(s32)(r7 - r6);
        t8 = (0 - ((u32)((s32)(u32)(t7 >> 32) >> 3) - (u32)((s32)(u32)(t7 >> 32) >> 0x1f))) + ((0 - ((u32)((s32)(u32)(t7 >> 32) >> 3) - (u32)((s32)(u32)(t7 >> 32) >> 0x1f))) << 2);
        *G<u32>(r9 + 4) = t6 + (t8 << 2);
        r0 = t6 + (t8 << 2);
        r2 = t6;
        r1 = (u32)((s32)(u32)(t7 >> 32) >> 3);
    }
    t9 = (u32)sub_2A79F0(r11, fr + 0x14, 4, 0, f0, f1, 0, 0, f2, f3);
    r2 = 0;
    r1 = 0;
    r0 = t9;
    r3 = 0;
    r14 = 0;
    r7 = 0x4ce894;
    r6 = 0x4cf010;
    r10 = 0;
    goto L_29563c;
L_29536c:
    *G<u32>(fr + 0) = r6;
    t10 = (u32)sub_2A51B4(fr + 4, r1, 0, r3, f0, f1);
    t11 = (u32)sub_2A51B4(t10 + 8, 0, 0, 0, 0.0f, 0.0f);
    *G<u32>(t11 - 0xc) = r7;
    t12 = (u32)sub_29A0E8(r11, fr + 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t13 = *G<u32>(r9 + 4);
    t14 = *G<u32>(r9 + 8);
    r0 = t13;
    r1 = t14;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t13 != t14) {
        *G<u32>(r9 + 4) = r0 + 0x14;
        r1 = r0 + 0x14;
        if (r0 == 0) goto L_295620;
        *G<u32>(r0) = r6;
        t15 = (u32)sub_2A70BC(r0 + 4, fr + 4, 0, r3, f0, f1);
        t16 = (u32)sub_2A70BC(t15 + 8, fr + 0xc, 0, 0, 0.0f, 0.0f);
        *G<u32>(t16 - 0xc) = r7;
        r4 = fr + 0;
        r1 = 0;
        r0 = t16;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        *G<u32>(fr + 0x1c) = fr + 0;
        t17 = *G<u32>(r9);
        t18 = (u64)(s64)(s32)0x66666667 * (s64)(s32)(r1 - t17);
        t19 = (u64)(s64)(s32)0x66666667 * (s64)(s32)(r0 - t17);
        t20 = ((u32)((s32)(u32)(t18 >> 32) >> 3) - (u32)((s32)(u32)(t18 >> 32) >> 0x1f)) <= ((u32)((s32)(u32)(t19 >> 32) >> 3) - (u32)((s32)(u32)(t19 >> 32) >> 0x1f));
        r3 = (u32)((s32)(u32)(t19 >> 32) >> 3);
        r2 = 0x66666667;
        r8 = r0;
        r1 = (u32)((s32)(u32)(t19 >> 32) >> 3) - (u32)((s32)(u32)(t19 >> 32) >> 0x1f);
        r12 = (u32)((s32)(u32)(t18 >> 32) >> 3) - (u32)((s32)(u32)(t18 >> 32) >> 0x1f);
        if (t20 == 0) {
            *G<u32>(r9 + 4) = r0 + 0x14;
            r1 = r0 + 0x14;
            r5 = r0;
            if (r0 != 0) {
                *G<u32>(r0) = r6;
                t21 = (u32)sub_2A70BC(r5 + 4, r5 - 0x10, 0, r3, f0, f1);
                t22 = (u32)sub_2A70BC(t21 + 8, r5 - 8, 0, 0, 0.0f, 0.0f);
                *G<u32>(t22 - 0xc) = r7;
                r4 = r5 - 0x14;
                r1 = 0;
                r0 = t22;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            r4 = r5 - 0x14;
            if (r8 != (r5 - 0x14)) {
            L_295450:
                t23 = (u32)sub_295864(r5 - 0x14, r4 - 0x14, r2, r3, f0, f1, 0, 0, f2, f3);
                cnd_295450 = r8 != (r4 - 0x14);
                r0 = t23;
                r1 = 0;
                r5 = r5 - 0x14;
                r4 = r4 - 0x14;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (cnd_295450) goto L_295450;
            }
            t25 = (u32)sub_295864(r8, *G<u32>(fr + 0x1c), r2, r3, f0, f1, 0, 0, f2, f3);
            r1 = 0;
            r0 = t25;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t26 = ((((r1 + (r1 >> 1)) + (r1 >> 3)) < (r1 + 0x20)) ? (r1 + 0x20) : ((r1 + (r1 >> 1)) + (r1 >> 3)));
            *G<u32>(fr + 0x20) = t26;
            t27 = (u32)sub_2FF77C((t26 + (t26 << 2)) << 2, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            *G<u32>(fr + 0x18) = t27;
            t28 = *G<u32>(r9);
            r0 = t27;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = t28;
            r5 = t27;
            if (t28 != r8) {
            L_2954c0:
                r0 = r5;
                if (r5 != 0) {
                    *G<u32>(r0) = r6;
                    t29 = (u32)sub_2A70BC(r5 + 4, r4 + 4, 0, r3, f0, f1);
                    t30 = (u32)sub_2A70BC(t29 + 8, r4 + 0xc, 0, 0, 0.0f, 0.0f);
                    *G<u32>(t30 - 0xc) = r7;
                    r1 = 0;
                    r0 = t30;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
                cnd_2954e8 = (r4 + 0x14) != r8;
                r4 = r4 + 0x14;
                r5 = r5 + 0x14;
                if (cnd_2954e8) goto L_2954c0;
            }
            t32 = (u64)(s64)(s32)0x66666667 * (s64)(s32)(r8 - *G<u32>(r9));
            t33 = ((u32)((s32)(u32)(t32 >> 32) >> 3) - (u32)((s32)(u32)(t32 >> 32) >> 0x1f)) + (((u32)((s32)(u32)(t32 >> 32) >> 3) - (u32)((s32)(u32)(t32 >> 32) >> 0x1f)) << 2);
            t34 = *G<u32>(fr + 0x18);
            r0 = t34 + (t33 << 2);
            r4 = 0x66666667;
            r1 = t33;
            if ((t34 + (t33 << 2)) != 0) {
                t35 = *G<u32>(fr + 0x1c);
                *G<u32>(r0) = r6;
                t36 = (u32)sub_2A70BC(r0 + 4, t35 + 4, 0, r3, f0, f1);
                t37 = (u32)sub_2A70BC(t36 + 8, t35 + 0xc, 0, 0, 0.0f, 0.0f);
                *G<u32>(t37 - 0xc) = r7;
                r5 = t35;
                r0 = t37;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            t38 = *G<u32>(r9);
            t39 = *G<u32>(r9 + 4);
            t40 = (u64)(s64)(s32)0x66666667 * (s64)(s32)(r8 - t38);
            t41 = ((u32)((s32)(u32)(t40 >> 32) >> 3) - (u32)((s32)(u32)(t40 >> 32) >> 0x1f)) + (((u32)((s32)(u32)(t40 >> 32) >> 3) - (u32)((s32)(u32)(t40 >> 32) >> 0x1f)) << 2);
            t42 = *G<u32>(fr + 0x18);
            cnd_295540 = r8 == t39;
            r1 = t41;
            r0 = t42 + (t41 << 2);
            r4 = r8;
            r2 = r8 - t38;
            r5 = (t42 + (t41 << 2)) + 0x14;
            r8 = t39;
            if (!(cnd_295540)) {
            L_295578:
                r0 = r5;
                if (r5 != 0) {
                    *G<u32>(r0) = r6;
                    t43 = (u32)sub_2A70BC(r5 + 4, r4 + 4, 0, r3, f0, f1);
                    t44 = (u32)sub_2A70BC(t43 + 8, r4 + 0xc, 0, 0, 0.0f, 0.0f);
                    *G<u32>(t44 - 0xc) = r7;
                    r1 = 0;
                    r0 = t44;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
                cnd_2955a0 = (r4 + 0x14) != r8;
                r4 = r4 + 0x14;
                r5 = r5 + 0x14;
                if (cnd_2955a0) goto L_295578;
            }
            t45 = *G<u32>(r9);
            t46 = *G<u32>(r9 + 4);
            t47 = (u64)(s64)(s32)0x66666667 * (s64)(s32)(t46 - t45);
            r4 = t45;
            r5 = t46;
            r0 = (u32)(t47 >> 32);
            r1 = (u32)((s32)(u32)(t47 >> 32) >> 3);
            r8 = (u32)((s32)(u32)(t47 >> 32) >> 3) - (u32)((s32)(u32)(t47 >> 32) >> 0x1f);
            if (t45 != t46) {
            L_2955d0:
                t50 = vcallx(r4, 0, *G<u32>(*G<u32>(r4)), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
                t68 = xr.s3;
                t67 = xr.s2;
                t66 = xr.s1;
                t65 = xr.s0;
                cnd_2955d0 = (r4 + 0x14) != r5;
                r0 = t50;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                f0 = t65;
                f1 = t66;
                f2 = t67;
                f3 = t68;
                r4 = r4 + 0x14;
                if (cnd_2955d0) goto L_2955d0;
            }
            t52 = (u32)sub_305CD0(*G<u32>(r9), 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t54 = *G<u32>(fr + 0x20);
            *G<u32>(r9) = *G<u32>(fr + 0x18);
            t56 = *G<u32>(fr + 0x18);
            *G<u32>(r9 + 4) = (t56 + ((r8 + (r8 << 2)) << 2)) + 0x14;
            *G<u32>(r9 + 8) = t56 + ((t54 + (t54 << 2)) << 2);
            r0 = r9 + 4;
            r1 = (t56 + ((r8 + (r8 << 2)) << 2)) + 0x14;
            r2 = t56 + ((t54 + (t54 << 2)) << 2);
            r3 = t54 + (t54 << 2);
            r14 = 0;
        }
    }
L_295620:
    *G<u32>(fr + 0) = r6;
    t57 = (u32)sub_2A74F4(fr + 0xc, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t58 = (u32)sub_2A74F4(t57 - 8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r0 = t58;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r10 = r10 + 1;
L_29563c:
    t59 = *G<u32>(fr + 0x14);
    r0 = t59;
    if (r10 < t59) {
        t60 = *G<u8>(r11 + 4);
        r0 = t60;
        if (t60 == 0) goto L_29536c;
    }
    return r0;
}

// 0x295668: machine-generated draft
// not decompiled yet: sub_2A70BC, sub_2A7440, sub_2FF77C, sub_305CD0
GFUNC(0x295668, u32, sub_295668, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t16{}, t18{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t38{}, t39{}, t40{}, t41{};
    bool cnd_2956e0{}, cnd_295708{}, cnd_295770{}, cnd_29579c{}, cnd_2957ec{}, cnd_29584c{};
    if (r1 == r0) return r0;
    t1 = *G<u32>(r1);
    t2 = *G<u32>(r1 + 4);
    t3 = *G<u32>(r0 + 8);
    t4 = *G<u32>(r0);
    r6 = r0;
    r7 = r1;
    r4 = t1;
    r8 = t2;
    r5 = t4;
    r2 = t3 - t4;
    r0 = (u32)((s32)(t2 - t1) >> 3);
    r1 = t2 - t1;
    if ((u32)((s32)(t2 - t1) >> 3) > (u32)((s32)(t3 - t4) >> 3)) {
        t5 = *G<u32>(r6 + 4);
        t6 = ((u32)((s32)(t5 - r5) >> 3) + ((u32)((s32)(t5 - r5) >> 3) >> 1)) + ((u32)((s32)(t5 - r5) >> 3) >> 3);
        t7 = ((((u32)((s32)(t5 - r5) >> 3) + 0x20) > t6) ? ((u32)((s32)(t5 - r5) >> 3) + 0x20) : t6);
        t8 = (u32)sub_2FF77C(((r0 >= t7) ? r0 : t7) << 3, 0, (u32)((s32)(t5 - r5) >> 3) + ((u32)((s32)(t5 - r5) >> 3) >> 1), r3, f0, f1, 0, 0, f2, f3);
        t9 = *G<u32>(r7);
        t10 = *G<u32>(r7 + 4);
        r1 = 0;
        r2 = 0;
        r9 = ((r0 >= t7) ? r0 : t7);
        r3 = 0;
        r14 = 0;
        r4 = t9;
        r8 = t10;
        r10 = t8;
        r5 = t8;
        r0 = t8;
        if (t9 != t10) {
        L_2956e0:
            if (r5 != 0) { t11 = (u32)sub_2A70BC(r5, ((r5 != 0) ? r4 : r1), 0, r3, f0, f1); }
            cnd_2956e0 = (r4 + 8) != r8;
            r0 = ((r5 != 0) ? t11 : r5);
            r1 = ((r5 != 0) ? r4 : r1);
            r4 = r4 + 8;
            r5 = r5 + 8;
            if (cnd_2956e0) goto L_2956e0;
        }
        t12 = *G<u32>(r6);
        t13 = *G<u32>(r6 + 4);
        r4 = t12;
        r5 = t13;
        if (t12 != t13) {
        L_295708:
            t16 = vcall(r4, 0, *G<u32>(*G<u32>(r4)), r2, r3);
            t41 = xr.s3;
            t40 = xr.s2;
            t39 = xr.s1;
            t38 = xr.s0;
            cnd_295708 = (r4 + 8) != r5;
            r0 = t16;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t38;
            f1 = t39;
            f2 = t40;
            f3 = t41;
            r4 = r4 + 8;
            if (cnd_295708) goto L_295708;
        }
        t18 = (u32)sub_305CD0(*G<u32>(r6), 0, r2, r3, f0, f1, 0, 0, f2, f3);
        *G<u32>(r6) = r10;
        t20 = *G<u32>(r7 + 4);
        t21 = *G<u32>(r7);
        *G<u32>(r6 + 4) = ((t20 - t21) & 0xfffffff8) + r10;
        *G<u32>(r6 + 8) = r10 + (r9 << 3);
        r0 = ((t20 - t21) & 0xfffffff8) + r10;
        r1 = r6 + 4;
        r2 = r10 + (r9 << 3);
        r3 = 0;
        r14 = 0;
    } else {
        t22 = *G<u32>(r6 + 4);
        r0 = t22 - r5;
        r2 = (u32)((s32)(t22 - r5) >> 3);
        if ((u32)((s32)(t22 - r5) >> 3) >= (u32)((s32)r1 >> 3)) {
            if (r4 != r8) {
            L_295770:
                t23 = (u32)sub_2A7440(r5, r4, r2, r3, f0, f1, 0, 0, f2, f3);
                cnd_295770 = (r4 + 8) != r8;
                r1 = 0;
                r0 = t23;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r4 = r4 + 8;
                r5 = r5 + 8;
                if (cnd_295770) goto L_295770;
            }
            t24 = *G<u32>(r6 + 4);
            r8 = t24;
            r4 = r5;
            if (r5 != t24) {
            L_29579c:
                t27 = vcall(r4, 0, *G<u32>(*G<u32>(r4)), r2, r3);
                cnd_29579c = (r4 + 8) != r8;
                r0 = t27;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r4 = r4 + 8;
                if (cnd_29579c) goto L_29579c;
            }
            t28 = *G<u32>(r7 + 4);
            t29 = *G<u32>(r7);
            t30 = *G<u32>(r6);
            *G<u32>(r6 + 4) = ((t28 - t29) & 0xfffffff8) + t30;
            *G<u32>(r6 + 8) = ((t28 - t29) & 0xfffffff8) + t30;
            r0 = ((t28 - t29) & 0xfffffff8) + t30;
            r1 = t29;
            r2 = t30;
        } else {
            r9 = (u32)((s32)r0 >> 3);
            r8 = r4 + ((u32)((s32)r0 >> 3) << 3);
            if (r4 != (r4 + ((u32)((s32)r0 >> 3) << 3))) {
            L_2957ec:
                t31 = (u32)sub_2A7440(r5, r4, r2, r3, f0, f1, 0, 0, f2, f3);
                cnd_2957ec = (r4 + 8) != r8;
                r1 = 0;
                r0 = t31;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r4 = r4 + 8;
                r5 = r5 + 8;
                if (cnd_2957ec) goto L_2957ec;
            }
            t32 = *G<u32>(r7);
            t33 = *G<u32>(r7 + 4);
            t34 = *G<u32>(r6);
            *G<u32>(r6 + 4) = ((t33 - t32) & 0xfffffff8) + t34;
            t35 = *G<u32>(r7);
            t36 = *G<u32>(r7 + 4);
            r1 = t35;
            r2 = t33;
            r0 = t34;
            r7 = t36;
            r5 = t34 + (r9 << 3);
            r4 = t35 + (r9 << 3);
            if ((t35 + (r9 << 3)) != t36) {
            L_295838:
                if (r5 != 0) {
                    t37 = (u32)sub_2A70BC(r5, r4, 0, r3, f0, f1);
                    r1 = 0;
                    r0 = t37;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
                cnd_29584c = (r4 + 8) != r7;
                r4 = r4 + 8;
                r5 = r5 + 8;
                if (cnd_29584c) goto L_295838;
            }
        }
    }
    return r6;
}

// 0x295864: machine-generated draft
// not decompiled yet: sub_2A7440
GFUNC(0x295864, u32, sub_295864, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{};
    t1 = (u32)sub_2A7440(r0 + 4, r1 + 4, r2, r3, f0, f1, 0, 0, f2, f3);
    t2 = (u32)sub_2A7440(r0 + 0xc, r1 + 0xc, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return r0;
}

// 0x295890: machine-generated draft
// not decompiled yet: sub_29A2B0, sub_29D764, sub_2A3E1C, sub_2A5484, sub_2A5628, sub_301278
GFUNC(0x295890, u32, sub_295890, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t2{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r0 + 0x60);
    t2 = *G<u32>(0x5d4c54);
    if (t2 != 0) { t3 = *G<u32>(t2 + 0xc); }
    t5 = (u32)sub_2A5628(*G<u32>(((t2 != 0) ? t3 : t2) + 0xc), t1);
    r5 = r0;
    r4 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t5;
    r0 = t5;
    r1 = t1;
    if (t5 != 0) {
        t6 = (u32)sub_301278(r4);
        t7 = *G<u32>(r4);
        t8 = *G<u32>(r4 + 4);
        t9 = *G<u32>(r4 + 8);
        r0 = r6;
        r14 = 0;
        r1 = t7;
        r2 = t8;
        r3 = t9;
        if (t6 != 0) {
            t10 = (u32)sub_29A2B0(r0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
            r0 = t10;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_295900;
        }
        t11 = (u32)sub_29D764(r0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
        r0 = t11;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t12 = (u32)sub_2A5484(r5 + 0x88, 4, 0, r3, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r0 = t12;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_295900:
    return sub_2A3E1C(r5, 0, 0, r3, f0, f1, 0, 0, f2, f3);
}

// 0x295910: machine-generated draft
// not decompiled yet: sub_29A884, sub_2FF77C, sub_301214, sub_3033BC, sub_305CD0
GFUNC(0x295910, u32, sub_295910, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f16{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t34{}, t35{}, t36{}, t4{}, t41{}, t42{}, t43{}, t44{}, t46{}, t47{}, t48{}, t49{}, t5{}, t51{}, t52{}, t53{}, t54{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t7{}, t8{}, t9{};
    float t27{}, t37{}, t38{}, t39{}, t40{};
    bool cnd_2959bc{}, cnd_2959d4{}, cnd_295a24{}, cnd_295aac{}, cnd_295b88{}, cnd_295c08{}, cnd_295c68{};
    const Frame fr(144);   // 144 bytes of locals
    *G<u32>(fr + 92) = r0;
    *G<u32>(fr + 96) = r1;
    *G<u32>(fr + 100) = r2;
    *G<u32>(fr + 104) = r3;
    t1 = *G<u8>(0x54cc6b);
    t2 = *G<u32>(0x5d4c54);
    r4 = r2;
    r6 = r0;
    r7 = 0;
    r1 = t1;
    r0 = t2;
    if (t1 != 0) {
        if (r0 != 0) { t3 = *G<u32>(r0 + 0xc); }
        if ((r0 != 0) && (((r0 != 0) ? t3 : r0) != 0)) { t4 = *G<u32>(((r0 != 0) ? t3 : r0) + 8); }
        t5 = (((r0 != 0) && (((r0 != 0) ? t3 : r0) != 0)) ? t4 : ((r0 != 0) ? t3 : r0));
        t6 = (((r0 == 0) || (((r0 != 0) ? t3 : r0) == 0)) ? r7 : t5) + 0x88;
        r0 = t6;
        goto L_295978;
    }
    if (r0 == 0) goto L_2959a8;
    t7 = *G<u32>(r0 + 0xc);
    if (t7 != 0) { t8 = *G<u32>(t7 + 8); }
    r0 = ((t7 != 0) ? t8 : t7);
    if (t7 == 0) goto L_2959a8;
L_295974:
    r0 = r0 + 0x58;
L_295978:
    *G<u8>(fr + 0x18) = 1;
    *G<u32>(fr + 0x14) = 0x4cfcb4;
    *G<u32>(fr + 0x1c) = r0;
    t9 = *G<u8>(r0 + 0x2c);
    r8 = 0x4cfcb4;
    r1 = t9;
    if (t9 == 2) goto L_2959cc;
    t10 = *G<u8>(r0 + 0x2c);
    r1 = t10;
    if (t10 == 1) goto L_2959b0;
    goto L_2959d4;
L_2959a8:
    r0 = r7;
    goto L_295974;
L_2959b0:
    t11 = *G<u32>(r0 + 0x28);
    r1 = t11;
    if (t11 == 0) goto L_2959d4;
    t12 = *G<u32>(0x5410cc);
    cnd_2959bc = (r1 & ~t12) != 0;
    r2 = t12;
    r1 = r1 & ~t12;
    if (cnd_2959bc) goto L_2959d4;
L_2959cc:
    t13 = (u32)sub_3033BC(r0, 0, 0, r3);
    t14 = xr.r1;
    r0 = t13;
    r1 = t14;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_2959d4:
    cnd_2959d4 = r4 == 0;
    r4 = ((r4 == 0) ? 0xf : r4);
    if (!(cnd_2959d4)) {
        t16 = *G<u8>(*G<u32>(fr + 0x60) + 4);
        r0 = r4 | (t16 << 4);
        r5 = (r4 | (t16 << 4)) & 0xff;
    } else {
    L_2959f4:
        t18 = *G<u8>(*G<u32>(fr + 0x60) + 4);
        *G<u8>(fr + 0) = (r4 | (t18 << 4)) & 0xff;
        *G<u32>(fr + 0) = (r4 | (t18 << 4)) & 0xff;
        t19 = (u32)sub_29A884(r6, fr + 0, 0, r3);
        t20 = xr.r1;
        r0 = t19;
        r1 = t20;
        r5 = (r4 | (t18 << 4)) & 0xff;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t19 != 0) {
            cnd_295a24 = ((r4 - 1) & 0xff) != 0;
            r0 = r4 - 1;
            r4 = (r4 - 1) & 0xff;
            if (cnd_295a24) goto L_2959f4;
            goto L_295a58;
        }
        if (r4 == 0) goto L_295a58;
    }
    *G<u32>(fr + 0x40) = r5;
    t21 = (u32)sub_29A884(r6, fr + 0x40, 0, r3);
    t22 = xr.r1;
    r1 = t22;
    r0 = t21;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t21 == 0) goto L_295a78;
L_295a58:
    *G<u32>(fr + 0x14) = r8;
    t23 = (u32)sub_301214(fr + 0x14);
    t24 = xr.r1;
    r0 = 0;
    r1 = t24;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_295a68:
    return r0;
L_295a78:
    *G<u32>(fr + 0x44) = fr + 0x38;
    t25 = *G<u32>(r6 + 8);
    t26 = *G<u32>(r6 + 0xc);
    t27 = *G<float>(fr + 0x60);
    r1 = t26;
    r9 = t25;
    r2 = r5 & 0xff;
    r11 = t26 - t25;
    r10 = (r0 & 0xffffff00) | (r5 & 0xff);
    f16 = t27;
    r5 = t25;
    r0 = (u32)((s32)(t26 - t25) >> 3);
    if ((s32)(u32)((s32)(t26 - t25) >> 3) > (s32)0) {
    L_295aac:
        t28 = *G<u8>(r5 + ((u32)((s32)(r0 + (r0 >> 0x1f)) >> 1) << 3));
        t29 = ((t28 < r2) ? (((t28 < r2) ? (r0 - (u32)((s32)(r0 + (r0 >> 0x1f)) >> 1)) : r0) - 1) : ((t28 < r2) ? (r0 - (u32)((s32)(r0 + (r0 >> 0x1f)) >> 1)) : r0));
        t30 = ((t28 < r2) ? ((r5 + ((u32)((s32)(r0 + (r0 >> 0x1f)) >> 1) << 3)) + 8) : r5);
        cnd_295aac = (s32)((t28 >= r2) ? (u32)((s32)(r0 + (r0 >> 0x1f)) >> 1) : t29) > (s32)0;
        r3 = t28;
        r12 = (u32)((s32)(r0 + (r0 >> 0x1f)) >> 1);
        r14 = r5 + ((u32)((s32)(r0 + (r0 >> 0x1f)) >> 1) << 3);
        r0 = ((t28 >= r2) ? (u32)((s32)(r0 + (r0 >> 0x1f)) >> 1) : t29);
        r5 = t30;
        if (cnd_295aac) goto L_295aac;
    }
    if (r1 != r5) {
        t31 = *G<u8>(r5);
        r0 = t31;
        if (t31 <= r2) goto L_295cb0;
    }
    t32 = *G<u32>(r6 + 0x10);
    *G<u32>(fr + 0x2c) = (u32)((s32)(r5 - r9) >> 3);
    r3 = t32;
    r0 = (u32)((s32)(r5 - r9) >> 3);
    if (r1 != t32) {
        if (r1 == r5) {
            *G<u32>(r6 + 0xc) = r1 + 8;
            if ((r1 + 8) != 8) { *G<u8>(r1) = r2; }
            if ((r1 + 8) != 8) { *G<float>(r1 + 4) = f16; }
            r0 = r1;
            r1 = r1 + 8;
            goto L_295ca0;
        }
    }
    r0 = (u32)((s32)(r3 - r9) >> 3);
    if ((u32)((s32)(r3 - r9) >> 3) > (u32)((s32)r11 >> 3)) {
        *G<u32>(r6 + 0xc) = r1 + 8;
        r0 = r1 + 8;
        if (r1 != 0) {
            *G<u8>(r1) = *G<u8>(r1 - 8);
            t34 = *G<u32>(r1 - 4);
            *G<u32>(r1 + 4) = t34;
            r2 = t34;
        }
        r2 = r1 - 8;
        r0 = (r1 - 8) - r5;
        r3 = (u32)((s32)((r1 - 8) - r5) >> 3);
        if ((s32)(u32)((s32)((r1 - 8) - r5) >> 3) > (s32)0) {
            r3 = r0 << 0x1c;
            if (((s32)(r0 << 0x1c) < 0)) {
                t35 = *G<u32>(r2 - 8);
                t36 = *G<u32>(r2 - 4);
                *G<u32>(r1 - 8) = t35;
                *G<u32>(r1 - 4) = t36;
                r2 = r2 - 8;
                r1 = r1 - 8;
                r3 = t35;
                r12 = t36;
            }
            r3 = (u32)((s32)r0 >> 4);
            if ((u32)((s32)r0 >> 4) != 0) {
            L_295b88:
                t37 = *G<float>(r2 - 8);
                t38 = *G<float>(r2 - 4);
                *G<float>(r1 - 8) = t37;
                *G<float>(r1 - 4) = t38;
                t39 = *G<float>(r2 - 0x10);
                t40 = *G<float>(r2 - 0xc);
                *G<float>(r1 - 0x10) = t39;
                *G<float>(r1 - 0xc) = t40;
                cnd_295b88 = r3 != 1;
                r0 = r2 - 8;
                r12 = r1 - 8;
                f0 = t39;
                f1 = t40;
                r3 = r3 - 1;
                r2 = r2 - 0x10;
                r1 = r1 - 0x10;
                if (cnd_295b88) goto L_295b88;
            }
        }
        *G<u32>(r5) = r10;
        *G<float>(r5 + 4) = f16;
    } else {
        t41 = (((u32)((s32)r11 >> 3) + ((u32)((s32)r11 >> 3) >> 1)) + ((u32)((s32)r11 >> 3) >> 3)) < ((u32)((s32)r11 >> 3) + 0x20);
        t42 = ((t41 != 0) ? ((u32)((s32)r11 >> 3) + 0x20) : (((u32)((s32)r11 >> 3) + ((u32)((s32)r11 >> 3) >> 1)) + ((u32)((s32)r11 >> 3) >> 3)));
        t43 = (u32)sub_2FF77C(t42 << 3, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        t44 = *G<u32>(r6 + 8);
        r0 = t43;
        r1 = t44;
        r9 = t42;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r7 = t43;
        if (t44 != r5) {
        L_295bf0:
            r2 = r0;
            if (r0 != 0) {
                *G<u8>(r2) = *G<u8>(r1);
                t46 = *G<u32>(r1 + 4);
                *G<u32>(r0 + 4) = t46;
                r3 = t46;
            }
            cnd_295c08 = (r1 + 8) != r5;
            r1 = r1 + 8;
            r0 = r2 + 8;
            if (cnd_295c08) goto L_295bf0;
        }
        t47 = *G<u32>(r6 + 8);
        if ((((r5 - t47) & 0xfffffff8) + r7) != 0) { *G<float>((((r5 - t47) & 0xfffffff8) + r7) + 4) = f16; }
        if ((((r5 - t47) & 0xfffffff8) + r7) != 0) { *G<u8>(((r5 - t47) & 0xfffffff8) + r7) = r10; }
        t48 = *G<u32>(r6 + 8);
        t49 = *G<u32>(r6 + 0xc);
        r0 = (((r5 - t48) & 0xfffffff8) + r7) + 8;
        r2 = t49;
        if (r5 != t49) {
        L_295c50:
            if (r0 != 0) {
                *G<u8>(r0) = *G<u8>(r5);
                t51 = *G<u32>(r5 + 4);
                *G<u32>(r0 + 4) = t51;
                r3 = t51;
            }
            cnd_295c68 = (r5 + 8) != r2;
            r5 = r5 + 8;
            r0 = r0 + 8;
            if (cnd_295c68) goto L_295c50;
        }
        t52 = *G<u32>(r6 + 8);
        t53 = *G<u32>(r6 + 0xc);
        t54 = (u32)sub_305CD0(t52, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        *G<u32>(r6 + 0x10) = r7 + (r9 << 3);
        *G<u32>(r6 + 0xc) = (r7 + ((u32)((s32)(t53 - t52) >> 3) << 3)) + 8;
        *G<u32>(r6 + 8) = r7;
        r0 = r7 + (r9 << 3);
        r1 = (r7 + ((u32)((s32)(t53 - t52) >> 3) << 3)) + 8;
        r5 = (u32)((s32)(t53 - t52) >> 3);
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_295ca0:
    t56 = *G<u32>(fr + 0x2c);
    t57 = *G<u32>(r6 + 8);
    r0 = t56;
    r1 = t57;
    r7 = 1;
    r5 = t57 + (t56 << 3);
L_295cb0:
    t58 = *G<u32>(fr + 0x44);
    *G<u32>(fr + 0x38) = r5;
    *G<u8>(t58 + 4) = r7;
    t59 = *G<u32>(fr + 0x68);
    if (t59 != 0) { *G<u8>(t59) = r4; }
    *G<u32>(fr + 0x14) = r8;
    t60 = (u32)sub_301214(fr + 0x14);
    t61 = xr.r1;
    r0 = 1;
    r1 = t61;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_295a68;
}

// 0x295cec: machine-generated draft
// not decompiled yet: sub_2A78DC, sub_301278, sub_303398, sub_3033BC
GFUNC(0x295cec, u32, sub_295CEC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_295d50{}, cnd_295e24{}, cnd_295e50{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = *G<u32>(0x5d4c54);
    if (t1 != 0) { t2 = *G<u32>(t1 + 0xc); }
    if ((t1 != 0) && (((t1 != 0) ? t2 : t1) != 0)) { t3 = *G<u32>(((t1 != 0) ? t2 : t1) + 8); }
    t4 = (((t1 != 0) && (((t1 != 0) ? t2 : t1) != 0)) ? t3 : 0) + 0x58;
    t5 = *G<u8>(t4 + 0x2c);
    r6 = r1;
    r0 = t4;
    r7 = r2;
    r5 = (r2 & 0xffffff00) | 1;
    r4 = t4;
    r8 = 0x5410cc;
    r1 = t5;
    r2 = r2 & 0xffffff00;
    if (t5 != 2) {
        t6 = *G<u8>(r0 + 0x2c);
        r1 = t6;
        if (t6 != 1) goto L_295d64;
        t7 = *G<u32>(r0 + 0x28);
        r1 = t7;
        if (t7 == 0) goto L_295d64;
        t8 = *G<u32>(r8);
        cnd_295d50 = (r1 & ~t8) != 0;
        r2 = t8;
        r1 = r1 & ~t8;
        if (cnd_295d50) goto L_295d64;
    }
    t9 = (u32)sub_3033BC(r0, 0, 0, r3);
    t10 = xr.r1;
    r0 = t9;
    r1 = t10;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_295d64:
    t11 = (u32)sub_2A78DC(r6, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    r0 = t11;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t11 != 0) {
        *G<u32>(fr + 0x18) = *G<u32>(r6 + 0x40);
        *G<u32>(fr + 0) = *G<u32>(0x59eacc);
        t16 = fcallx(*G<u32>(*G<u32>(r7) + 0x50), fr + 4, r7, 0x3c9720, fr + 0x18, 0.0f, 0.0f, *G<u32>(fr + 0));
        t17 = *G<u32>(fr + 4);
        t18 = *G<u32>(fr + 8);
        t19 = *G<u32>(fr + 0xc);
        *G<u32>(fr + 0x1c) = t17;
        *G<u32>(fr + 0x20) = t18;
        *G<u32>(fr + 0x24) = t19;
        t20 = (u32)sub_301278(fr + 0x1c);
        r0 = (u32)(s32)(s8)r5;
        r2 = t19;
        r3 = fr + 0x1c;
        r1 = t18;
        r14 = 0;
        r6 = t20;
        if ((u32)(s32)(s8)r5 == 0) goto L_295e64;
        t21 = *G<u8>(r4 + 0x2c);
        r1 = t21;
        r0 = r4;
        if (t21 == 2) goto L_295e5c;
        t22 = *G<u8>(r0 + 0x2c);
        r1 = t22;
        if (t22 == 1) goto L_295e44;
        goto L_295e64;
    }
    r0 = (u32)(s32)(s8)r5;
    if ((u32)(s32)(s8)r5 != 0) {
        t23 = *G<u8>(r4 + 0x2c);
        r1 = t23;
        r0 = r4;
        if (t23 != 2) {
            t24 = *G<u8>(r0 + 0x2c);
            r1 = t24;
            if (t24 != 1) goto L_295e38;
            t25 = *G<u32>(r0 + 0x28);
            r1 = t25;
            if (t25 == 0) goto L_295e38;
            t26 = *G<u32>(r8);
            cnd_295e24 = (r1 & ~t26) != 0;
            r2 = t26;
            r1 = r1 & ~t26;
            if (cnd_295e24) goto L_295e38;
        }
        t27 = (u32)sub_303398(r0);
        t28 = xr.r1;
        r0 = t27;
        r1 = t28;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_295e38:
    return 0;
L_295e44:
    t29 = *G<u32>(r0 + 0x28);
    r1 = t29;
    if (t29 == 0) goto L_295e64;
    t30 = *G<u32>(r8);
    cnd_295e50 = (r1 & ~t30) != 0;
    r2 = t30;
    r1 = r1 & ~t30;
    if (cnd_295e50) goto L_295e64;
L_295e5c:
    t31 = (u32)sub_303398(r0);
    t32 = xr.r1;
    r0 = t31;
    r1 = t32;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_295e64:
    return r6;
}

// 0x295e80: machine-generated draft
// not decompiled yet: sub_29A358, sub_2FF77C, sub_305CD0, sub_34DE50
GFUNC(0x295e80, u32, sub_295E80, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{}, f17{};
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t21{}, t22{}, t23{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t46{}, t48{}, t49{}, t50{}, t6{}, t8{}, t9{};
    float t1{}, t2{}, t51{}, t52{}, t53{}, t54{}, t7{};
    const Frame fr(144, 32);   // 112 bytes of locals, 8 stack arguments
    *G<u32>(fr + 112) = a4;
    *G<u32>(fr + 116) = a5;
    *G<u32>(fr + 120) = a6;
    *G<u32>(fr + 124) = a7;
    *G<u32>(fr + 128) = a8;
    *G<u32>(fr + 132) = a9;
    *G<u32>(fr + 136) = a10;
    *G<u32>(fr + 140) = a11;
    *G<u32>(fr + 60) = r0;
    *G<u32>(fr + 64) = r1;
    *G<u32>(fr + 68) = r2;
    *G<u32>(fr + 72) = r3;
    t1 = *G<float>(fr + 0x70);
    t2 = *G<float>(fr + 0x74);
    *G<u32>(fr + 0x18) = 0;
    *G<u32>(fr + 0x1c) = 0;
    *G<u32>(fr + 0x20) = 0;
    *G<u32>(fr + 0x24) = 0;
    *G<u32>(fr + 0x28) = 0;
    *G<u32>(fr + 0x2c) = 0;
    t3 = (u32)sub_2FF77C(0xc, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t4 = (u32)sub_2FF77C(0x70, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t3 + 8) = t4;
    *G<u32>(t3) = *G<u32>(fr + 0x18);
    *G<u32>(t3 + 4) = 1;
    *G<u32>(fr + 0x18) = t3;
    t6 = *G<u32>(t3 + 8);
    *G<u32>(fr + 0x20) = t6;
    *G<u32>(fr + 0x24) = t6 + 0x70;
    t7 = *G<float>(fr + 0x20);
    *G<u32>(fr + 0x20) = t6 + 0x70;
    *G<float>(fr + 0x28) = t7;
    *G<float>(f2u(t7)) = t7;
    t8 = *G<u32>(fr + 0x28);
    *G<u32>(t8 + 4) = t8;
    t9 = *G<u32>(fr + 0x1c);
    t10 = *G<u32>(fr + 0x28);
    r5 = 1;
    r8 = 0;
    r7 = r2;
    r11 = r0;
    r9 = r3;
    f16 = t1;
    f17 = t2;
    r1 = 0;
    r14 = 0;
    f0 = t7;
    r4 = t3;
    r10 = fr + 0x18;
    r6 = t10;
    r0 = t9;
    r2 = 0;
    r3 = 0;
    if (t9 != 0) {
        t11 = *G<u32>(r0);
        t12 = *G<u32>(fr + 0x1c);
        *G<u32>(fr + 0x1c) = t11;
        r0 = t11;
        r4 = t12;
    } else {
        t13 = *G<u32>(fr + 0x20);
        t14 = *G<u32>(fr + 0x24);
        r0 = t13;
        r1 = t14;
        if (t13 == t14) {
            t15 = *G<u32>(fr + 0x18);
            r0 = t15;
            r4 = ((t15 == 0) ? 0x20 : r4);
            if (t15 != 0) {
                t16 = *G<u32>(r0 + 4);
                t17 = (((t16 + 0x20) > ((t16 + (t16 >> 1)) + (t16 >> 3))) ? (t16 + 0x20) : ((t16 + (t16 >> 1)) + (t16 >> 3)));
                r0 = t16 + 0x20;
                r1 = t16 + (t16 >> 1);
                r4 = t17;
            }
            t18 = (u32)sub_2FF77C(0xc, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t19 = (u32)sub_2FF77C(((r4 << 3) - r4) << 4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            *G<u32>(t18 + 8) = t19;
            *G<u32>(t18) = *G<u32>(fr + 0x18);
            *G<u32>(t18 + 4) = r4;
            *G<u32>(fr + 0x18) = t18;
            t21 = *G<u32>(t18 + 8);
            *G<u32>(fr + 0x20) = t21;
            *G<u32>(fr + 0x24) = t21 + (((r4 << 3) - r4) << 4);
            r0 = t21 + (((r4 << 3) - r4) << 4);
            r1 = t21;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r5 = t18;
        }
        t22 = *G<u32>(fr + 0x20);
        *G<u32>(fr + 0x20) = t22 + 0x70;
        r0 = t22 + 0x70;
        r4 = t22;
    }
    if ((r4 + 8) != 0) { t23 = (u32)sub_29A358(r4 + 8, (((r4 + 8) != 0) ? r7 : r1), r2, r3, f0, f1, 0, 0, f2, f3); }
    *G<u32>(r4) = r6;
    *G<u32>(r4 + 4) = *G<u32>(r6 + 4);
    *G<u32>(*G<u32>(r6 + 4)) = r4;
    *G<u32>(r6 + 4) = r4;
    *G<u32>(fr + 0x2c) = *G<u32>(fr + 0x2c) + 1;
    *G<u32>(fr + 4) = r9;
    *G<float>(fr + 8) = f16;
    *G<u32>(fr + 0xc) = r8;
    *G<float>(fr + 0x10) = f17;
    t27 = *G<u32>(fr + 0x40);
    *G<u32>(fr + 0) = r10;
    t28 = (u32)sub_34DE50(r11, t27, 0, 0, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t29 = *G<u32>(fr + 0x28);
    r0 = t29;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = t28;
    if (t29 != 0) {
        t30 = *G<u32>(r0);
        r4 = t30;
        r5 = r0;
        if (t30 != r0) {
        L_29602c:
            t31 = *G<u32>(fr + 0x28);
            r6 = t31;
            if (r4 != t31) {
                t32 = *G<u32>(r4 + 4);
                t33 = *G<u32>(r4);
                *G<u32>(t32) = t33;
                t34 = *G<u32>(r4);
                *G<u32>(t34 + 4) = *G<u32>(r4 + 4);
                *G<u32>(fr + 0x2c) = *G<u32>(fr + 0x2c) - 1;
                t39 = vcallx(r4 + 8, 0, r4 + 8, *G<u32>(*G<u32>(r4 + 8)), t32, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16));
                t54 = xr.s3;
                t53 = xr.s2;
                t52 = xr.s1;
                t51 = xr.s0;
                t40 = *G<u32>(fr + 0x1c);
                *G<u32>(r4) = t40;
                *G<u32>(fr + 0x1c) = r4;
                r3 = 0;
                r6 = t33;
                r1 = 0;
                r0 = t40;
                r2 = 0;
                r14 = 0;
                f0 = t51;
                f1 = t52;
                f2 = t53;
                f3 = t54;
            }
            r4 = r6;
            if (r6 != r5) goto L_29602c;
        }
        t41 = *G<u32>(fr + 0x28);
        t42 = *G<u32>(fr + 0x1c);
        *G<u32>(t41) = t42;
        *G<u32>(fr + 0x1c) = t41;
        t43 = *G<u32>(fr + 0x18);
        r0 = t43;
        r1 = t42;
        if (t43 != 0) {
        L_2960a0:
            *G<u32>(fr + 0x18) = *G<u32>(r0);
            t46 = (u32)sub_305CD0(*G<u32>(r0 + 8), 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t48 = (u32)sub_305CD0(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t49 = xr.r1;
            t50 = *G<u32>(fr + 0x18);
            r4 = r0;
            r1 = t49;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r0 = t50;
            if (t50 != 0) goto L_2960a0;
        }
        *G<u32>(fr + 0x1c) = r8;
        *G<u32>(fr + 0x20) = r8;
        *G<u32>(fr + 0x24) = r8;
    }
    return r7;
}

// 0x2960ec: machine-generated draft
GFUNC(0x2960ec, u32, sub_2960EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r0 + 0x70);
    if (t1 != 0) { t2 = *G<u32>(t1 + 0x20); }
    return ((t1 != 0) ? t2 : t1);
}

// 0x2960fc: machine-generated draft
GFUNC(0x2960fc, u32, sub_2960FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    bool cnd_296118{};
    t1 = *G<u32>(r0 + 0x70);
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r0 + 0x20);
        if (t2 != 0) { t3 = *G<u32>(t2 + 0xc); }
        r0 = ((t2 != 0) ? t3 : t2);
        if (t2 == 0) goto L_296124;
    }
    if (r0 != 0) { t4 = *G<u32>(r0 + 0x1c); }
    cnd_296118 = r0 != 0;
    r0 = ((r0 != 0) ? t4 : r0);
    if (cnd_296118) goto L_296128;
L_296124:
    r0 = 0;
L_296128:
    return r0;
}

// 0x29612c: machine-generated draft
GFUNC(0x29612c, u32, sub_29612C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    bool cnd_296148{};
    t1 = *G<u32>(r0 + 0x70);
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r0 + 0x20);
        if (t2 != 0) { t3 = *G<u32>(t2 + 0xc); }
        r0 = ((t2 != 0) ? t3 : t2);
        if (t2 == 0) goto L_296154;
    }
    if (r0 != 0) { t4 = *G<u32>(r0 + 0x18); }
    cnd_296148 = r0 != 0;
    r0 = ((r0 != 0) ? t4 : r0);
    if (cnd_296148) goto L_296158;
L_296154:
    r0 = 0;
L_296158:
    return r0;
}

// 0x29615c: machine-generated draft
// not decompiled yet: sub_2999C0, sub_29A2B0, sub_29C488, sub_29D764, sub_2A3E1C, sub_2A5628, sub_2C5810, sub_2CD2FC, sub_2FF778, sub_301278, sub_33780C
GFUNC(0x29615c, u32, sub_29615C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r12{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t3{}, t30{}, t31{}, t33{}, t34{}, t35{}, t37{}, t38{}, t4{}, t5{}, t6{}, t8{}, t9{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(r0 + 0x224);
    t2 = *G<u32>(r0 + 0x228);
    t3 = *G<u32>(r0 + 0x22c);
    *G<u32>(fr + 0) = r0;
    *G<u32>(fr + 4) = t1;
    *G<u32>(fr + 8) = t2;
    *G<u32>(fr + 12) = t3;
    t4 = (u32)sub_2CD2FC(r0 + 0x224, fr + 4);
    t5 = xr.r1;
    t6 = (u32)sub_301278(r0 + 0x224);
    r1 = t5;
    r2 = 0;
    r3 = t3;
    r4 = r0;
    r14 = 0;
    r0 = t6;
    if (t6 == 0) {
        t8 = *G<u32>(*G<u32>(r4 + 0x24c) + 0x70);
        r0 = t8;
        if (t8 != 0) {
            t9 = (u32)sub_2C5810(r4 + 0x150, 0, 0, 0, f0, f1, 0, 0, f2, f3);
            t10 = *G<u32>(r4 + 0x24c);
            t12 = (u32)sub_29C488(t10, r4 + 0x150, *G<u32>(t10 + 0x70), 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            r0 = t12;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t12 != 0) {
                t13 = (u32)sub_2999C0(r4, 0, 0, r3, f0, f1, 0, 0, f2, f3);
                t14 = (u32)sub_2FF778(0x10, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                r0 = t14;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t14 != 0) {
                    t15 = *G<u32>(0x4b882c);
                    t16 = *G<u32>(0x4b8830);
                    *G<u32>(r0 + 4) = t15;
                    *G<u32>(r0) = 0x4ce5bc;
                    *G<u32>(r0 + 8) = t16;
                    *G<u32>(r0 + 0xc) = 0x2962b4;
                    r1 = t16;
                    r12 = 0x4ce5bc;
                    r5 = r0 + 8;
                    r3 = 0x2962b4;
                    r2 = t15;
                }
                t17 = (u32)sub_33780C(r4, r4 + 0x150, r0, r3, f0, f1, 0, 0, f2, f3);
                return t17;
            }
        }
    }
    t18 = *G<u32>(r4 + 0x60);
    t19 = *G<u32>(0x5d4c54);
    if (t19 != 0) { t20 = *G<u32>(t19 + 0xc); }
    t22 = (u32)sub_2A5628(*G<u32>(((t19 != 0) ? t20 : t19) + 0xc), t18);
    r0 = t22;
    r1 = t18;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t22;
    if (t22 != 0) {
        t23 = *G<u32>(r4 + 0x3a4);
        if (t23 != 0) { t24 = (u32)sub_2CD2FC(t23, ((t23 != 0) ? (r4 + 0x224) : r1)); }
        if (t23 != 0) { t25 = xr.r1; }
        t26 = (u32)sub_301278(r4 + 0x224);
        r0 = t26;
        r1 = ((t23 != 0) ? t25 : ((t23 != 0) ? (r4 + 0x224) : r1));
        r14 = 0;
        if (t26 != 0) {
            t27 = *G<u32>(r4 + 0x24c);
            t28 = *G<u32>(r4 + 0x14c);
            *G<u32>(t28) = *G<u32>(t27 + 0x70);
            t30 = *G<u32>(r4 + 0x224);
            t31 = *G<u32>(r4 + 0x228);
            t33 = (u32)sub_29A2B0(r5, t30, t31, *G<u32>(r4 + 0x22c), f0, f1, 0, 0, f2, f3);
            r0 = t33;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t34 = *G<u32>(r4 + 0x224);
            t35 = *G<u32>(r4 + 0x228);
            t37 = (u32)sub_29D764(r5, t34, t35, *G<u32>(r4 + 0x22c), f0, f1, 0, 0, f2, f3);
            r1 = 0;
            r0 = t37;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    t38 = (u32)sub_2A3E1C(r4, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    return t38;
}

// 0x296168: machine-generated draft
// not decompiled yet: sub_2999C0, sub_29A2B0, sub_29C488, sub_29D764, sub_2A3E1C, sub_2A5628, sub_2C5810, sub_2CD2FC, sub_2FF778, sub_301278, sub_33780C
GFUNC(0x296168, u32, sub_296168, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t27{}, t28{}, t3{}, t30{}, t31{}, t32{}, t34{}, t35{}, t5{}, t6{}, t7{}, t9{};
    const Frame fr(32);   // 32 bytes of locals
    *G<u32>(fr + 0) = r0;
    *G<u32>(fr + 4) = r1;
    *G<u32>(fr + 8) = r2;
    *G<u32>(fr + 12) = r3;
    t1 = (u32)sub_2CD2FC(r0 + 0x224, fr + 4);
    t2 = xr.r1;
    t3 = (u32)sub_301278(r0 + 0x224);
    r1 = t2;
    r4 = r0;
    r2 = 0;
    r14 = 0;
    r0 = t3;
    if (t3 == 0) {
        t5 = *G<u32>(*G<u32>(r4 + 0x24c) + 0x70);
        r0 = t5;
        if (t5 != 0) {
            t6 = (u32)sub_2C5810(r4 + 0x150, 0, 0, 0, f0, f1, 0, 0, f2, f3);
            t7 = *G<u32>(r4 + 0x24c);
            t9 = (u32)sub_29C488(t7, r4 + 0x150, *G<u32>(t7 + 0x70), 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            r0 = t9;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t9 != 0) {
                t10 = (u32)sub_2999C0(r4, 0, 0, r3, f0, f1, 0, 0, f2, f3);
                t11 = (u32)sub_2FF778(0x10, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                r0 = t11;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t11 != 0) {
                    t12 = *G<u32>(0x4b882c);
                    t13 = *G<u32>(0x4b8830);
                    *G<u32>(r0 + 4) = t12;
                    *G<u32>(r0) = 0x4ce5bc;
                    *G<u32>(r0 + 8) = t13;
                    *G<u32>(r0 + 0xc) = 0x2962b4;
                    r1 = t13;
                    r12 = 0x4ce5bc;
                    r5 = r0 + 8;
                    r3 = 0x2962b4;
                    r2 = t12;
                }
                t14 = (u32)sub_33780C(r4, r4 + 0x150, r0, r3, f0, f1, 0, 0, f2, f3);
                return t14;
            }
        }
    }
    t15 = *G<u32>(r4 + 0x60);
    t16 = *G<u32>(0x5d4c54);
    if (t16 != 0) { t17 = *G<u32>(t16 + 0xc); }
    t19 = (u32)sub_2A5628(*G<u32>(((t16 != 0) ? t17 : t16) + 0xc), t15);
    r0 = t19;
    r1 = t15;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t19;
    if (t19 != 0) {
        t20 = *G<u32>(r4 + 0x3a4);
        if (t20 != 0) { t21 = (u32)sub_2CD2FC(t20, ((t20 != 0) ? (r4 + 0x224) : r1)); }
        if (t20 != 0) { t22 = xr.r1; }
        t23 = (u32)sub_301278(r4 + 0x224);
        r0 = t23;
        r1 = ((t20 != 0) ? t22 : ((t20 != 0) ? (r4 + 0x224) : r1));
        r14 = 0;
        if (t23 != 0) {
            t24 = *G<u32>(r4 + 0x24c);
            t25 = *G<u32>(r4 + 0x14c);
            *G<u32>(t25) = *G<u32>(t24 + 0x70);
            t27 = *G<u32>(r4 + 0x224);
            t28 = *G<u32>(r4 + 0x228);
            t30 = (u32)sub_29A2B0(r5, t27, t28, *G<u32>(r4 + 0x22c), f0, f1, 0, 0, f2, f3);
            r0 = t30;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t31 = *G<u32>(r4 + 0x224);
            t32 = *G<u32>(r4 + 0x228);
            t34 = (u32)sub_29D764(r5, t31, t32, *G<u32>(r4 + 0x22c), f0, f1, 0, 0, f2, f3);
            r1 = 0;
            r0 = t34;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    t35 = (u32)sub_2A3E1C(r4, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    return t35;
}

// 0x2962bc: machine-generated draft
// not decompiled yet: sub_2A7838, sub_2A79F0, sub_2CD2FC
GFUNC(0x2962bc, u32, sub_2962BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t3{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = (u32)sub_2A79F0(r0, fr + 0xc, 4, 0, f0, f1, 0, 0, f2, f3);
    t2 = (u32)sub_2A7838(fr + 0, fr + 0xc);
    t3 = (u32)sub_2CD2FC(r1, t2);
    return t3;
}

// 0x2962f4: machine-generated draft
// not decompiled yet: sub_296A1C, sub_296A40, sub_297644, sub_2A70BC, sub_2A7440, sub_2FF77C, sub_305CD0, sub_36FD58
GFUNC(0x2962f4, u32, sub_2962F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t10{}, t101{}, t102{}, t103{}, t104{}, t107{}, t108{}, t109{}, t110{}, t111{}, t113{}, t114{}, t116{}, t117{}, t119{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t30{}, t32{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t59{}, t6{}, t60{}, t61{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t76{}, t77{}, t78{}, t79{}, t8{}, t82{}, t84{}, t86{}, t87{}, t9{}, t90{}, t93{}, t94{}, t97{}, t98{};
    u64 t100{}, t106{}, t56{}, t58{}, t62{}, t89{}, t92{};
    float t120{}, t121{}, t122{}, t123{}, t124{}, t125{}, t126{}, t127{}, t128{}, t129{}, t130{}, t131{}, t71{}, t72{}, t74{}, t75{};
    bool cnd_2962f4{}, cnd_29641c{}, cnd_296438{}, cnd_2964a0{}, cnd_2964cc{}, cnd_29651c{}, cnd_296568{}, cnd_296584{}, cnd_296684{}, cnd_2966a0{}, cnd_296728{}, cnd_296754{}, cnd_2967b8{}, cnd_296860{};
    const Frame fr(48);   // 48 bytes of locals
    *G<u32>(r0 + 4) = *G<u32>(r1 + 4);
    *G<u32>(r0 + 8) = *G<u32>(r1 + 8);
    *G<u32>(r0 + 0xc) = *G<u32>(r1 + 0xc);
    t4 = (u32)sub_2A7440(r0 + 0x10, r1 + 0x10, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u16>(r0 + 0x18) = *G<u16>(r1 + 0x18);
    t6 = (u32)sub_36FD58(r0 + 0x1c, r1 + 0x1c, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t7 = (u32)sub_297644(r0 + 0x38, r1 + 0x38, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t8 = (u32)sub_297644(r0 + 0x4c, r1 + 0x4c, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t9 = (u32)sub_296A40(r0 + 0x60, r1 + 0x60);
    t10 = (u32)sub_296A40(r0 + 0x68, r1 + 0x68);
    *G<u16>(r0 + 0x70) = *G<u16>(r1 + 0x70);
    *G<u8>(r0 + 0x72) = *G<u8>(r1 + 0x72);
    *G<u32>(r0 + 0x74) = *G<u32>(r1 + 0x74);
    t14 = *G<u32>(r1 + 0x78);
    *G<u32>(r0 + 0x78) = t14;
    cnd_2962f4 = (r1 + 0x7c) == (r0 + 0x7c);
    r8 = r0;
    r7 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = r0 + 0x7c;
    r9 = r1 + 0x7c;
    r0 = t14;
    r1 = 0;
    if (!(cnd_2962f4)) {
        t15 = *G<u32>(r9);
        t16 = *G<u32>(r9 + 4);
        t17 = *G<u32>(r6 + 8);
        t18 = *G<u32>(r6);
        r4 = t15;
        r10 = t16;
        r1 = t17 - t18;
        r5 = t18;
        r0 = t16 - t15;
        r11 = (u32)((s32)(t16 - t15) >> 3);
        if ((u32)((s32)(t16 - t15) >> 3) > (u32)((s32)(t17 - t18) >> 3)) {
            t19 = *G<u32>(r6 + 4);
            t20 = ((u32)((s32)(t19 - r5) >> 3) + ((u32)((s32)(t19 - r5) >> 3) >> 1)) + ((u32)((s32)(t19 - r5) >> 3) >> 3);
            t21 = ((((u32)((s32)(t19 - r5) >> 3) + 0x20) > t20) ? ((u32)((s32)(t19 - r5) >> 3) + 0x20) : t20);
            t22 = (u32)sub_2FF77C(((r11 >= t21) ? r11 : t21) << 3, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            *G<u32>(fr + 0) = t22;
            t23 = *G<u32>(r9);
            t24 = *G<u32>(r9 + 4);
            r0 = t22;
            r1 = 0;
            r11 = ((r11 >= t21) ? r11 : t21);
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = t23;
            r10 = t24;
            r5 = t22;
            if (t23 != t24) {
            L_296408:
                if (r5 != 0) {
                    t25 = (u32)sub_2A70BC(r5, r4, 0, r3, f0, f1);
                    r1 = 0;
                    r0 = t25;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
                cnd_29641c = (r4 + 8) != r10;
                r4 = r4 + 8;
                r5 = r5 + 8;
                if (cnd_29641c) goto L_296408;
            }
            t26 = *G<u32>(r6);
            t27 = *G<u32>(r6 + 4);
            r4 = t26;
            r5 = t27;
            if (t26 != t27) {
            L_296438:
                t30 = vcallx(r4, 0, *G<u32>(*G<u32>(r4)), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
                t123 = xr.s3;
                t122 = xr.s2;
                t121 = xr.s1;
                t120 = xr.s0;
                cnd_296438 = (r4 + 8) != r5;
                r0 = t30;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                f0 = t120;
                f1 = t121;
                f2 = t122;
                f3 = t123;
                r4 = r4 + 8;
                if (cnd_296438) goto L_296438;
            }
            t32 = (u32)sub_305CD0(*G<u32>(r6), 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t34 = *G<u32>(fr + 0);
            *G<u32>(r6) = t34;
            t35 = *G<u32>(r9 + 4);
            t36 = *G<u32>(r9);
            *G<u32>(r6 + 4) = t34 + ((t35 - t36) & 0xfffffff8);
            *G<u32>(r6 + 8) = t34 + (r11 << 3);
            r0 = t34 + ((t35 - t36) & 0xfffffff8);
            r1 = t34 + (r11 << 3);
            r2 = (t35 - t36) & 0xfffffff8;
            r3 = t36;
            r14 = 0;
        } else {
            t37 = *G<u32>(r6 + 4);
            r2 = (u32)((s32)(t37 - r5) >> 3);
            r1 = t37 - r5;
            if ((u32)((s32)(t37 - r5) >> 3) >= (u32)((s32)r0 >> 3)) {
                if (r4 != r10) {
                L_2964a0:
                    t38 = (u32)sub_2A7440(r5, r4, r2, r3, f0, f1, 0, 0, f2, f3);
                    cnd_2964a0 = (r4 + 8) != r10;
                    r1 = 0;
                    r0 = t38;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    r4 = r4 + 8;
                    r5 = r5 + 8;
                    if (cnd_2964a0) goto L_2964a0;
                }
                t39 = *G<u32>(r6 + 4);
                r10 = t39;
                r4 = r5;
                if (r5 != t39) {
                L_2964cc:
                    t42 = vcallx(r4, 0, *G<u32>(*G<u32>(r4)), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
                    t127 = xr.s3;
                    t126 = xr.s2;
                    t125 = xr.s1;
                    t124 = xr.s0;
                    cnd_2964cc = (r4 + 8) != r10;
                    r0 = t42;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    f0 = t124;
                    f1 = t125;
                    f2 = t126;
                    f3 = t127;
                    r4 = r4 + 8;
                    if (cnd_2964cc) goto L_2964cc;
                }
                t43 = *G<u32>(r9 + 4);
                t44 = *G<u32>(r9);
                t45 = *G<u32>(r6);
                *G<u32>(r6 + 4) = ((t43 - t44) & 0xfffffff8) + t45;
                *G<u32>(r6 + 8) = ((t43 - t44) & 0xfffffff8) + t45;
                r0 = ((t43 - t44) & 0xfffffff8) + t45;
                r2 = t44;
                r1 = t45;
            } else {
                r11 = (u32)((s32)r1 >> 3);
                r10 = r4 + ((u32)((s32)r1 >> 3) << 3);
                if (r4 != (r4 + ((u32)((s32)r1 >> 3) << 3))) {
                L_29651c:
                    t46 = (u32)sub_2A7440(r5, r4, r2, r3, f0, f1, 0, 0, f2, f3);
                    cnd_29651c = (r4 + 8) != r10;
                    r1 = 0;
                    r0 = t46;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    r4 = r4 + 8;
                    r5 = r5 + 8;
                    if (cnd_29651c) goto L_29651c;
                }
                t47 = *G<u32>(r9 + 4);
                t48 = *G<u32>(r9);
                t49 = *G<u32>(r6);
                *G<u32>(r6 + 4) = ((t47 - t48) & 0xfffffff8) + t49;
                t50 = *G<u32>(r9);
                t51 = *G<u32>(r9 + 4);
                r1 = t50;
                r2 = t48;
                r0 = t49;
                r6 = t51;
                r5 = t49 + (r11 << 3);
                r4 = t50 + (r11 << 3);
                if ((t50 + (r11 << 3)) != t51) {
                L_296568:
                    if (r5 != 0) { t52 = (u32)sub_2A70BC(r5, ((r5 != 0) ? r4 : r1), 0, r3, f0, f1); }
                    cnd_296568 = (r4 + 8) != r6;
                    r0 = ((r5 != 0) ? t52 : r5);
                    r1 = ((r5 != 0) ? r4 : r1);
                    r4 = r4 + 8;
                    r5 = r5 + 8;
                    if (cnd_296568) goto L_296568;
                }
            }
        }
    }
    cnd_296584 = (r7 + 0x88) == (r8 + 0x88);
    r5 = r8 + 0x88;
    r7 = r7 + 0x88;
    if (!(cnd_296584)) {
        t53 = *G<u32>(r7);
        t54 = *G<u32>(r7 + 4);
        t55 = *G<u32>(r5);
        t56 = (u64)(s64)(s32)0x66666667 * (s64)(s32)(t54 - t53);
        t58 = (u64)(s64)(s32)0x66666667 * (s64)(s32)(*G<u32>(r5 + 8) - t55);
        *G<u32>(fr + 0) = 0x4cea7c;
        *G<u32>(fr + 4) = 0x4cf688;
        t59 = ((u32)((s32)(u32)(t56 >> 32) >> 4) - (u32)((s32)(u32)(t56 >> 32) >> 0x1f)) <= ((u32)((s32)(u32)(t58 >> 32) >> 4) - (u32)((s32)(u32)(t58 >> 32) >> 0x1f));
        r4 = t53;
        r9 = t54;
        r1 = 0x66666667;
        r6 = t55;
        r0 = (u32)((s32)(u32)(t56 >> 32) >> 4) - (u32)((s32)(u32)(t56 >> 32) >> 0x1f);
        r10 = 0x4cf924;
        r2 = 0x4cf688;
        r11 = 0x4cf490;
        r3 = (u32)((s32)(u32)(t58 >> 32) >> 4);
        if (t59 == 0) {
            t60 = *G<u32>(r5 + 4);
            t61 = *G<u32>(r5);
            t62 = (u64)(s64)(s32)r1 * (s64)(s32)(t60 - t61);
            t63 = ((u32)((s32)(u32)(t62 >> 32) >> 4) - (u32)((s32)(u32)(t62 >> 32) >> 0x1f)) + (((u32)((s32)(u32)(t62 >> 32) >> 4) - (u32)((s32)(u32)(t62 >> 32) >> 0x1f)) >> 1);
            t64 = (((u32)((s32)(u32)(t62 >> 32) >> 4) - (u32)((s32)(u32)(t62 >> 32) >> 0x1f)) + 0x20) > (t63 + (((u32)((s32)(u32)(t62 >> 32) >> 4) - (u32)((s32)(u32)(t62 >> 32) >> 0x1f)) >> 3));
            t65 = ((t64 != 0) ? (((u32)((s32)(u32)(t62 >> 32) >> 4) - (u32)((s32)(u32)(t62 >> 32) >> 0x1f)) + 0x20) : (t63 + (((u32)((s32)(u32)(t62 >> 32) >> 4) - (u32)((s32)(u32)(t62 >> 32) >> 0x1f)) >> 3)));
            t66 = (((r0 >= t65) ? r0 : t65) + (((r0 >= t65) ? r0 : t65) << 2)) << 3;
            t67 = (u32)sub_2FF77C(t66, 0, t63, t61, f0, f1, 0, 0, f2, f3);
            *G<u32>(fr + 8) = t67;
            t68 = *G<u32>(r7);
            t69 = *G<u32>(r7 + 4);
            r2 = 0;
            r3 = t68;
            r1 = 0;
            r9 = ((r0 >= t65) ? r0 : t65);
            r12 = t69;
            r14 = 0;
            r0 = t67;
            if (t68 != t69) {
            L_296634:
                r1 = r0;
                if (r0 != 0) {
                    *G<u32>(r1) = r10;
                    *G<u8>(r1 + 4) = *G<u8>(r3 + 4);
                    *G<u32>(r1 + 8) = r11;
                    t71 = *G<float>(r3 + 0x10);
                    t72 = *G<float>(r3 + 0x14);
                    *G<float>(r1 + 0x10) = t71;
                    *G<float>(r1 + 0x14) = t72;
                    *G<u32>(r1 + 0x18) = *G<u32>(r3 + 0x18);
                    t74 = *G<float>(r3 + 0x20);
                    t75 = *G<float>(r3 + 0x24);
                    *G<float>(r1 + 0x20) = t74;
                    *G<float>(r1 + 0x24) = t75;
                    t76 = *G<u32>(fr + 0);
                    *G<u32>(r1 + 8) = t76;
                    t77 = *G<u32>(fr + 4);
                    *G<u32>(r0) = t77;
                    r2 = t77;
                    r4 = t76;
                    f0 = t74;
                    f1 = t75;
                }
                cnd_296684 = (r3 + 0x28) != r12;
                r3 = r3 + 0x28;
                r0 = r1 + 0x28;
                if (cnd_296684) goto L_296634;
            }
            t78 = *G<u32>(r5);
            t79 = *G<u32>(r5 + 4);
            r4 = t78;
            r6 = t79;
            if (t78 != t79) {
            L_2966a0:
                t82 = vcallx(r4, 0, *G<u32>(*G<u32>(r4)), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
                t131 = xr.s3;
                t130 = xr.s2;
                t129 = xr.s1;
                t128 = xr.s0;
                cnd_2966a0 = (r4 + 0x28) != r6;
                r0 = t82;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                f0 = t128;
                f1 = t129;
                f2 = t130;
                f3 = t131;
                r4 = r4 + 0x28;
                if (cnd_2966a0) goto L_2966a0;
            }
            t84 = (u32)sub_305CD0(*G<u32>(r5), 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t86 = *G<u32>(fr + 8);
            *G<u32>(r5) = t86;
            t87 = *G<u32>(r7 + 4);
            t89 = (u64)(s64)(s32)0x66666667 * (s64)(s32)(t87 - *G<u32>(r7));
            t90 = ((u32)((s32)(u32)(t89 >> 32) >> 4) - (u32)((s32)(u32)(t89 >> 32) >> 0x1f)) + (((u32)((s32)(u32)(t89 >> 32) >> 4) - (u32)((s32)(u32)(t89 >> 32) >> 0x1f)) << 2);
            *G<u32>(r5 + 4) = t86 + (t90 << 3);
            *G<u32>(r5 + 8) = t86 + ((r9 + (r9 << 2)) << 3);
            r4 = 0x66666667;
            r0 = t86 + (t90 << 3);
            r1 = t86 + ((r9 + (r9 << 2)) << 3);
            r2 = t90;
            r3 = r9 + (r9 << 2);
            r14 = 0;
        } else {
            t92 = (u64)(s64)(s32)0x66666667 * (s64)(s32)(*G<u32>(r5 + 4) - r6);
            r2 = (u32)((s32)(u32)(t92 >> 32) >> 4);
            r1 = (u32)((s32)(u32)(t92 >> 32) >> 4) - (u32)((s32)(u32)(t92 >> 32) >> 0x1f);
            if (((u32)((s32)(u32)(t92 >> 32) >> 4) - (u32)((s32)(u32)(t92 >> 32) >> 0x1f)) >= r0) {
                if (r4 != r9) {
                L_296728:
                    t93 = (u32)sub_296A1C(r6, r4);
                    cnd_296728 = (r4 + 0x28) != r9;
                    r1 = 0;
                    r0 = t93;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    r4 = r4 + 0x28;
                    r6 = r6 + 0x28;
                    if (cnd_296728) goto L_296728;
                }
                t94 = *G<u32>(r5 + 4);
                r9 = t94;
                r4 = r6;
                if (r6 != t94) {
                L_296754:
                    t97 = vcallx(r4, 0, *G<u32>(*G<u32>(r4)), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
                    cnd_296754 = (r4 + 0x28) != r9;
                    r0 = t97;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    r4 = r4 + 0x28;
                    if (cnd_296754) goto L_296754;
                }
                t98 = *G<u32>(r7 + 4);
                t100 = (u64)(s64)(s32)0x66666667 * (s64)(s32)(t98 - *G<u32>(r7));
                t101 = *G<u32>(r5);
                t102 = ((u32)((s32)(u32)(t100 >> 32) >> 4) - (u32)((s32)(u32)(t100 >> 32) >> 0x1f)) + (((u32)((s32)(u32)(t100 >> 32) >> 4) - (u32)((s32)(u32)(t100 >> 32) >> 0x1f)) << 2);
                *G<u32>(r5 + 4) = t101 + (t102 << 3);
                *G<u32>(r5 + 8) = t101 + (t102 << 3);
                r0 = t101 + (t102 << 3);
                r1 = t101;
                r2 = 0x66666667;
            } else {
                *G<u32>(fr + 8) = r1 + (r1 << 2);
                r0 = r1 + (r1 << 2);
                r9 = r4 + ((r1 + (r1 << 2)) << 3);
                if (r4 != (r4 + ((r1 + (r1 << 2)) << 3))) {
                L_2967b8:
                    t103 = (u32)sub_296A1C(r6, r4);
                    cnd_2967b8 = (r4 + 0x28) != r9;
                    r1 = 0;
                    r0 = t103;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    r4 = r4 + 0x28;
                    r6 = r6 + 0x28;
                    if (cnd_2967b8) goto L_2967b8;
                }
                t104 = *G<u32>(r7 + 4);
                t106 = (u64)(s64)(s32)0x66666667 * (s64)(s32)(t104 - *G<u32>(r7));
                t107 = *G<u32>(r5);
                t108 = ((u32)((s32)(u32)(t106 >> 32) >> 4) - (u32)((s32)(u32)(t106 >> 32) >> 0x1f)) + (((u32)((s32)(u32)(t106 >> 32) >> 4) - (u32)((s32)(u32)(t106 >> 32) >> 0x1f)) << 2);
                *G<u32>(r5 + 4) = t107 + (t108 << 3);
                t109 = *G<u32>(fr + 8);
                t110 = *G<u32>(r7);
                t111 = *G<u32>(r7 + 4);
                r0 = t107;
                r1 = t110 + (t109 << 3);
                r2 = t107 + (t109 << 3);
                r12 = t111;
                if ((t110 + (t109 << 3)) != t111) {
                L_29681c:
                    r0 = r2;
                    if (r2 != 0) {
                        *G<u32>(r0) = r10;
                        *G<u8>(r0 + 4) = *G<u8>(r1 + 4);
                        *G<u32>(r2 + 8) = r11;
                        t113 = *G<u32>(r1 + 0x10);
                        t114 = *G<u32>(r1 + 0x14);
                        *G<u32>(r2 + 0x10) = t113;
                        *G<u32>(r2 + 0x14) = t114;
                        *G<u32>(r2 + 0x18) = *G<u32>(r1 + 0x18);
                        t116 = *G<u32>(r1 + 0x20);
                        t117 = *G<u32>(r1 + 0x24);
                        *G<u32>(r2 + 0x20) = t116;
                        *G<u32>(r2 + 0x24) = t117;
                        *G<u32>(r2 + 8) = *G<u32>(fr + 0);
                        t119 = *G<u32>(fr + 4);
                        *G<u32>(r2) = t119;
                        r4 = t119;
                        r5 = t117;
                        r0 = r2 + 8;
                    }
                    cnd_296860 = (r1 + 0x28) != r12;
                    r1 = r1 + 0x28;
                    r2 = r2 + 0x28;
                    if (cnd_296860) goto L_29681c;
                }
            }
        }
    }
    return r8;
}

// 0x296890: machine-generated draft
// not decompiled yet: sub_2A70BC, sub_2FF77C, sub_355020, sub_36FCA0, sub_36FE64, sub_3700C0
GFUNC(0x296890, u32, sub_296890, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f2{}, f3{};
    u32 t10{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t4{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_296990{};
    *G<u32>(r0) = 0x4cf020;
    *G<u32>(r0 + 4) = *G<u32>(r1 + 4);
    *G<u32>(r0 + 8) = *G<u32>(r1 + 8);
    *G<u32>(r0 + 0xc) = *G<u32>(r1 + 0xc);
    t4 = (u32)sub_2A70BC(r0 + 0x10, r1 + 0x10, 0, r3, f0, f1);
    *G<u16>(t4 + 8) = *G<u16>(r1 + 0x18);
    t6 = (u32)sub_36FCA0(t4 + 0xc, r1 + 0x1c, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t7 = (u32)sub_355020(t6 + 0x1c, r1 + 0x38, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t8 = (u32)sub_355020(t7 + 0x14, r1 + 0x4c, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t9 = (u32)sub_3700C0(t8 + 0x14, r1 + 0x60);
    t10 = (u32)sub_3700C0(t9 + 8, r1 + 0x68);
    *G<u16>(t10 + 8) = *G<u16>(r1 + 0x70);
    *G<u8>(t10 + 0xa) = *G<u8>(r1 + 0x72);
    *G<u32>(t10 + 0xc) = *G<u32>(r1 + 0x74);
    *G<u32>(t10 + 0x10) = *G<u32>(r1 + 0x78);
    *G<u32>(t10 + 0x14) = 0;
    *G<u32>(t10 + 0x18) = 0;
    *G<u32>(t10 + 0x1c) = 0;
    t15 = *G<u32>(r1 + 0x80);
    t16 = *G<u32>(r1 + 0x7c);
    t17 = (u32)sub_2FF77C((((u32)((s32)(t15 - t16) >> 3) >= 0x20) ? (u32)((s32)(t15 - t16) >> 3) : 0x20) << 3, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t10 + 0x14) = t17;
    t18 = *G<u32>(r1 + 0x7c);
    t19 = *G<u32>(r1 + 0x80);
    r6 = r1;
    r0 = t17;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = t10 + 0x14;
    r9 = (((u32)((s32)(t15 - t16) >> 3) >= 0x20) ? (u32)((s32)(t15 - t16) >> 3) : 0x20);
    r4 = t18;
    r7 = t19;
    r5 = t17;
    r1 = 0;
    if (t18 != t19) {
    L_29697c:
        if (r5 != 0) {
            t20 = (u32)sub_2A70BC(r5, r4, 0, r3, f0, f1);
            r1 = 0;
            r0 = t20;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        cnd_296990 = (r4 + 8) != r7;
        r4 = r4 + 8;
        r5 = r5 + 8;
        if (cnd_296990) goto L_29697c;
    }
    t21 = *G<u32>(r6 + 0x80);
    t22 = *G<u32>(r6 + 0x7c);
    t23 = *G<u32>(r8);
    *G<u32>(r8 + 4) = ((t21 - t22) & 0xfffffff8) + t23;
    *G<u32>(r8 + 8) = t23 + (r9 << 3);
    t24 = (u32)sub_36FE64(r8 + 0xc, r6 + 0x88, t22, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(t24 - 0x88) = 0x4ce8a4;
    return t24 - 0x88;
}

// 0x2969e4: machine-generated draft
GFUNC(0x2969e4, u32, sub_2969E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    return r0;
}

// 0x2969f4: machine-generated draft
// not decompiled yet: sub_2A526C, sub_305CD0
GFUNC(0x2969f4, u32, sub_2969F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t2{};
    *G<u32>(r0) = 0x4cfb60;
    t2 = (u32)sub_305CD0(*G<u32>(r0 + 8), 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return sub_2A526C(r0);
}

// 0x296a1c: machine-generated draft
// not decompiled yet: sub_3646FC
GFUNC(0x296a1c, u32, sub_296A1C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    *G<u8>(r0 + 4) = *G<u8>(r1 + 4);
    t2 = (u32)sub_3646FC(r0 + 8, r1 + 8);
    return r0;
}

// 0x296a40: machine-generated draft
GFUNC(0x296a40, u32, sub_296A40, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r1);
    t2 = *G<u32>(r1 + 4);
    *G<u32>(r0) = t1;
    *G<u32>(r0 + 4) = t2;
    return r0;
}

// 0x296a4c: machine-generated draft
// not decompiled yet: sub_29A884, sub_301214, sub_3033BC
GFUNC(0x296a4c, u32, sub_296A4C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t31{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_296ae4{}, cnd_296b40{}, cnd_296b9c{}, cnd_296bd4{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u8>(0x54cc6b);
    t2 = *G<u32>(0x5d4c54);
    r5 = r1;
    r4 = r0;
    r7 = r2;
    r1 = 0;
    r0 = t2;
    r2 = t1;
    if (t1 != 0) {
        if (r0 != 0) { t3 = *G<u32>(r0 + 0xc); }
        if ((r0 != 0) && (((r0 != 0) ? t3 : r0) != 0)) { t4 = *G<u32>(((r0 != 0) ? t3 : r0) + 8); }
        t5 = (((r0 != 0) && (((r0 != 0) ? t3 : r0) != 0)) ? t4 : r1) + 0x88;
        r1 = (((r0 != 0) && (((r0 != 0) ? t3 : r0) != 0)) ? t4 : r1);
        r0 = t5;
    } else {
        if (r0 != 0) {
            t6 = *G<u32>(r0 + 0xc);
            if (t6 != 0) { t7 = *G<u32>(t6 + 8); }
            r0 = t6;
            r1 = ((t6 != 0) ? t7 : r1);
        }
        r0 = r1 + 0x58;
    }
    *G<u8>(fr + 4) = 1;
    *G<u32>(fr + 0) = 0x4cfcb4;
    *G<u32>(fr + 8) = r0;
    t8 = *G<u8>(r0 + 0x2c);
    r6 = 0x4cfcb4;
    r1 = t8;
    if (t8 != 2) {
        t9 = *G<u8>(r0 + 0x2c);
        r1 = t9;
        if (t9 != 1) goto L_296afc;
        t10 = *G<u32>(r0 + 0x28);
        r1 = t10;
        if (t10 == 0) goto L_296afc;
        t11 = *G<u32>(0x5410cc);
        cnd_296ae4 = (r1 & ~t11) != 0;
        r2 = t11;
        r1 = r1 & ~t11;
        if (cnd_296ae4) goto L_296afc;
    }
    t12 = (u32)sub_3033BC(r0, 0, 0, r3);
    t13 = xr.r1;
    r0 = t12;
    r1 = t13;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_296afc:
    *G<u32>(fr + 0xc) = (r7 | (r5 << 4)) & 0xff;
    t14 = (u32)sub_29A884(r4, fr + 0xc, 0, r3);
    t15 = xr.r1;
    r0 = t14;
    r5 = (r7 | (r5 << 4)) & 0xff;
    r1 = t15;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t14 != 0) {
        t16 = *G<u32>(r4 + 8);
        t17 = *G<u32>(r4 + 0xc);
        r2 = t16;
        r1 = t17;
        r7 = t16;
        r0 = (u32)((s32)(t17 - t16) >> 3);
        r8 = (((s32)(u32)((s32)(t17 - t16) >> 3) > (s32)0) ? (r5 & 0xff) : r8);
        if ((s32)(u32)((s32)(t17 - t16) >> 3) > (s32)0) {
        L_296b40:
            t18 = *G<u8>(r2 + ((u32)((s32)(r0 + (r0 >> 0x1f)) >> 1) << 3));
            t19 = ((t18 < r8) ? (((t18 < r8) ? (r0 - (u32)((s32)(r0 + (r0 >> 0x1f)) >> 1)) : r0) - 1) : ((t18 < r8) ? (r0 - (u32)((s32)(r0 + (r0 >> 0x1f)) >> 1)) : r0));
            t20 = ((t18 < r8) ? ((r2 + ((u32)((s32)(r0 + (r0 >> 0x1f)) >> 1) << 3)) + 8) : r2);
            cnd_296b40 = (s32)((t18 >= r8) ? (u32)((s32)(r0 + (r0 >> 0x1f)) >> 1) : t19) > (s32)0;
            r3 = (u32)((s32)(r0 + (r0 >> 0x1f)) >> 1);
            r12 = r2 + ((u32)((s32)(r0 + (r0 >> 0x1f)) >> 1) << 3);
            r9 = t18;
            r0 = ((t18 >= r8) ? (u32)((s32)(r0 + (r0 >> 0x1f)) >> 1) : t19);
            r2 = t20;
            if (cnd_296b40) goto L_296b40;
        }
        if (r1 != r2) {
            t21 = *G<u8>(r2);
            r0 = t21;
            r3 = r5 & 0xff;
            r2 = ((t21 > (r5 & 0xff)) ? r1 : r2);
        }
        if (!((r1 == r2) || (r7 == r1))) {
            r0 = r2 + 8;
            if (r1 != (r2 + 8)) {
                cnd_296b9c = (s32)(u32)((s32)(r1 - r0) >> 3) <= (s32)0;
                r3 = r1 - r0;
                r1 = (u32)((s32)(r1 - r0) >> 3);
                if (!(cnd_296b9c)) {
                    r1 = r2 - 8;
                    r0 = r0 - 8;
                    if (((s32)(r3 << 0x1c) < 0)) {
                        t22 = *G<u32>(r0 + 8);
                        t23 = *G<u32>(r0 + 0xc);
                        *G<u32>(r1 + 8) = t22;
                        *G<u32>(r1 + 0xc) = t23;
                        r0 = r0 + 8;
                        r1 = r1 + 8;
                        r2 = t22;
                        r12 = t23;
                    }
                    r2 = (u32)((s32)r3 >> 4);
                    if ((u32)((s32)r3 >> 4) != 0) {
                    L_296bd4:
                        t24 = *G<u32>(r0 + 8);
                        t25 = *G<u32>(r0 + 0xc);
                        *G<u32>(r1 + 8) = t24;
                        *G<u32>(r1 + 0xc) = t25;
                        t26 = *G<u32>(r0 + 0x10);
                        t27 = *G<u32>(r0 + 0x14);
                        *G<u32>(r1 + 0x10) = t26;
                        *G<u32>(r1 + 0x14) = t27;
                        cnd_296bd4 = r2 != 1;
                        r5 = t24;
                        r3 = t26;
                        r12 = t27;
                        r0 = r0 + 0x10;
                        r1 = r1 + 0x10;
                        r2 = r2 - 1;
                        if (cnd_296bd4) goto L_296bd4;
                    }
                }
            }
            t28 = *G<u32>(r4 + 0xc);
            *G<u32>(r4 + 0xc) = t28 - 8;
            r0 = t28 - 8;
        }
        *G<u32>(fr + 0) = r6;
        t29 = (u32)sub_301214(fr + 0);
        return 1;
    }
    *G<u32>(fr + 0) = r6;
    t31 = (u32)sub_301214(fr + 0);
    return 0;
}

// 0x296c4c: machine-generated draft
// not decompiled yet: sub_305CD0
EXTRA_RESULTS(0x296c4c, 2)
GFUNC(0x296c4c, u32, sub_296C4C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t18{}, t2{}, t20{}, t21{}, t22{}, t3{}, t4{}, t5{}, t6{}, t7{};
    float t23{}, t24{}, t25{}, t26{};
    t1 = *G<u32>(r0 + 0x10);
    r4 = r0;
    r6 = t1;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r6);
        r5 = t2;
        if (t2 != r6) {
        L_296c6c:
            t3 = *G<u32>(r4 + 0x10);
            r7 = t3;
            if (r5 != t3) {
                t4 = *G<u32>(r5 + 4);
                t5 = *G<u32>(r5);
                *G<u32>(t4) = t5;
                t6 = *G<u32>(r5);
                t7 = *G<u32>(r5 + 4);
                *G<u32>(t6 + 4) = t7;
                *G<u32>(r4 + 0x14) = *G<u32>(r4 + 0x14) - 1;
                t11 = vcall(r5 + 8, 0, *G<u32>(*G<u32>(r5 + 8)), t7, r3);
                t26 = xr.s3;
                t25 = xr.s2;
                t24 = xr.s1;
                t23 = xr.s0;
                t12 = *G<u32>(r4 + 4);
                *G<u32>(r5) = t12;
                *G<u32>(r4 + 4) = r5;
                r2 = 0;
                r7 = t5;
                r0 = t12;
                r1 = 0;
                r3 = 0;
                r14 = 0;
                f0 = t23;
                f1 = t24;
                f2 = t25;
                f3 = t26;
            }
            r5 = r7;
            if (r7 != r6) goto L_296c6c;
        }
        t13 = *G<u32>(r4 + 0x10);
        t14 = *G<u32>(r4 + 4);
        *G<u32>(t13) = t14;
        *G<u32>(r4 + 4) = t13;
        t15 = *G<u32>(r4);
        r0 = t15;
        r1 = t14;
        if (t15 != 0) {
        L_296cdc:
            *G<u32>(r4) = *G<u32>(r0);
            t18 = (u32)sub_305CD0(*G<u32>(r0 + 8), 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t20 = (u32)sub_305CD0(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t21 = xr.r1;
            t22 = *G<u32>(r4);
            r5 = r0;
            r1 = t21;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r0 = t22;
            if (t22 != 0) goto L_296cdc;
        }
        *G<u32>(r4 + 4) = 0;
        *G<u32>(r4 + 8) = 0;
        *G<u32>(r4 + 0xc) = 0;
        r0 = 0;
    }
    return (xr.r1 = r1, r4);
}

// 0x296d20: machine-generated draft
// not decompiled yet: sub_2FF77C
GFUNC(0x296d20, u32, sub_296D20, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t29{}, t3{}, t30{}, t33{}, t34{}, t36{}, t37{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(40);   // 40 bytes of locals
    r6 = r0;
    if (r0 != r1) {
        t1 = *G<u32>(r6 + 0x10);
        t2 = *G<u32>(r1 + 0x10);
        t3 = *G<u32>(t1);
        t4 = *G<u32>(t2);
        r5 = t1;
        r9 = t2;
        r4 = t3;
        r7 = t4;
        goto L_296d5c;
    L_296d44:
        t5 = *G<u32>(r7 + 0xc);
        *G<u32>(r0 + 0xc) = t5;
        t6 = *G<u32>(r7 + 0x10);
        *G<u32>(r0 + 0x10) = t6;
        t7 = *G<u32>(r4);
        t8 = *G<u32>(r7);
        r3 = t5;
        r1 = t6;
        r4 = t7;
        r7 = t8;
    L_296d5c:
        r0 = r4;
        if ((r4 != r5) && (r7 != r9)) goto L_296d44;
        if (r7 == r9) {
            if (r4 == r5) goto L_296ec4;
        L_296d7c:
            t9 = *G<u32>(r6 + 0x10);
            r8 = t9;
            if (r4 != t9) {
                t10 = *G<u32>(r4 + 4);
                t11 = *G<u32>(r4);
                *G<u32>(t10) = t11;
                t12 = *G<u32>(r4);
                t13 = *G<u32>(r4 + 4);
                *G<u32>(t12 + 4) = t13;
                *G<u32>(r6 + 0x14) = *G<u32>(r6 + 0x14) - 1;
                t17 = vcall(r4 + 8, 0, *G<u32>(*G<u32>(r4 + 8)), t13, r3);
                t18 = *G<u32>(r6 + 4);
                *G<u32>(r4) = t18;
                *G<u32>(r6 + 4) = r4;
                r2 = 0;
                r8 = t11;
                r0 = t18;
                r1 = 0;
                r3 = 0;
                r14 = 0;
            }
            r4 = r8;
            if (r8 != r5) goto L_296d7c;
        } else {
            *G<u32>(fr + 0) = 0x4ce53c;
            r0 = 0x4ce53c;
            r4 = r6;
        L_296de0:
            t19 = *G<u32>(r4 + 4);
            if (t19 != 0) { t20 = *G<u32>(t19); }
            if (t19 != 0) { *G<u32>(r4 + 4) = ((t19 != 0) ? t20 : r2); }
            r0 = t19;
            r8 = r7 + 8;
            r2 = ((t19 != 0) ? t20 : r2);
            if (t19 == 0) {
                t21 = *G<u32>(r4 + 8);
                t22 = *G<u32>(r4 + 0xc);
                r0 = t21;
                r1 = t22;
                if (t21 == t22) {
                    t23 = *G<u32>(r4);
                    r0 = t23;
                    r10 = ((t23 == 0) ? 0x20 : r10);
                    if (t23 != 0) {
                        t24 = *G<u32>(r0 + 4);
                        t25 = (((t24 + 0x20) > ((t24 + (t24 >> 1)) + (t24 >> 3))) ? (t24 + 0x20) : ((t24 + (t24 >> 1)) + (t24 >> 3)));
                        r0 = t24 + 0x20;
                        r1 = t24 + (t24 >> 1);
                        r10 = t25;
                    }
                    t26 = (u32)sub_2FF77C(0xc, 0, r2, r3, f0, f1, 0, 0, f2, f3);
                    t27 = (u32)sub_2FF77C((r10 + (r10 << 2)) << 2, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                    *G<u32>(t26 + 8) = t27;
                    *G<u32>(t26) = *G<u32>(r4);
                    *G<u32>(t26 + 4) = r10;
                    *G<u32>(r4) = t26;
                    t29 = *G<u32>(t26 + 8);
                    *G<u32>(r4 + 8) = t29;
                    *G<u32>(r4 + 0xc) = t29 + ((r10 + (r10 << 2)) << 2);
                    r0 = r4 + 8;
                    r1 = t29;
                    r2 = t29 + ((r10 + (r10 << 2)) << 2);
                    r3 = 0;
                    r14 = 0;
                    r11 = t26;
                }
                t30 = *G<u32>(r4 + 8);
                *G<u32>(r4 + 8) = t30 + 0x14;
                r0 = t30;
                r2 = t30 + 0x14;
            }
            r1 = r0 + 8;
            if ((r0 + 8) != 0) {
                *G<u32>(r1) = *G<u32>(fr + 0);
                *G<u32>(r1 + 4) = *G<u32>(r8 + 4);
                t33 = *G<u32>(r8 + 8);
                *G<u32>(r1 + 8) = t33;
                r2 = t33;
            }
            *G<u32>(r0) = r5;
            t34 = *G<u32>(r5 + 4);
            *G<u32>(r0 + 4) = t34;
            *G<u32>(*G<u32>(r5 + 4)) = r0;
            *G<u32>(r5 + 4) = r0;
            t36 = *G<u32>(r4 + 0x14);
            *G<u32>(r4 + 0x14) = t36 + 1;
            t37 = *G<u32>(r7);
            r2 = t34;
            r1 = t36 + 1;
            r0 = t36;
            r7 = t37;
            if (t37 != r9) goto L_296de0;
        }
    }
L_296ec4:
    return r6;
}

// 0x296ed0: machine-generated draft
// not decompiled yet: sub_296C4C, sub_2970A0, sub_2FF77C, sub_48728C
EXTRA_RESULTS(0x296ed0, 2)
GFUNC(0x296ed0, u32, sub_296ED0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t30{}, t31{}, t32{}, t33{}, t35{}, t36{}, t4{}, t5{}, t6{}, t8{}, t9{};
    bool cnd_296f8c{}, cnd_297038{};
    const Frame fr(104);   // 104 bytes of locals
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = 0;
    *G<u32>(fr + 0x10) = 0;
    *G<u32>(fr + 0x14) = 0;
    *G<u32>(fr + 0x18) = 0;
    *G<u32>(fr + 0x1c) = 0;
    t1 = (u32)sub_2FF77C(0xc, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t2 = (u32)sub_2FF77C(0x14, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t1 + 8) = t2;
    *G<u32>(t1) = *G<u32>(fr + 8);
    *G<u32>(t1 + 4) = 1;
    *G<u32>(fr + 8) = t1;
    t4 = *G<u32>(t1 + 8);
    *G<u32>(fr + 0x10) = t4;
    t5 = *G<u32>(fr + 0x10);
    *G<u32>(fr + 0x14) = t4 + 0x14;
    *G<u32>(fr + 0x10) = t4 + 0x14;
    *G<u32>(fr + 0x18) = t5;
    *G<u32>(t5) = t5;
    t6 = *G<u32>(fr + 0x18);
    *G<u32>(t6 + 4) = t6;
    *G<u32>(fr + 0x20) = *G<u32>(r1);
    t8 = (u32)sub_2970A0(fr + 0x24, fr + 8, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t9 = *G<u32>(r0 + 0x10);
    t10 = *G<u32>(t9 + 4);
    if (t10 != 0) { t11 = *G<u32>(t8 - 4); }
    r6 = 1;
    r10 = 0;
    r9 = r1;
    r5 = fr + 0x40;
    r8 = fr + 0x20;
    r7 = t9;
    r2 = t10;
    r3 = t9;
    r12 = t8 - 4;
    r14 = 0;
    r4 = t1;
    r1 = r0;
    r0 = ((t10 != 0) ? t11 : t8);
    if (t10 != 0) {
    L_296f8c:
        t12 = *G<u32>(r2 + 0x10);
        if (r0 < t12) { t13 = *G<u32>(r2 + 8); }
        if (r0 >= t12) { t14 = *G<u32>(r2 + 0xc); }
        cnd_296f8c = ((r0 >= t12) ? t14 : ((r0 < t12) ? t13 : r2)) != 0;
        r4 = t12;
        r3 = r2;
        r6 = ((r0 >= t12) ? 0 : ((r0 < t12) ? 1 : r6));
        r2 = ((r0 >= t12) ? t14 : ((r0 < t12) ? t13 : r2));
        if (cnd_296f8c) goto L_296f8c;
    }
    t15 = *G<u8>(r1 + 0x18);
    r0 = t15;
    r4 = 1;
    if (t15 == 0) {
        r0 = r3;
        if (r6 != 0) {
            t16 = *G<u32>(r7 + 8);
            r0 = t16;
            r6 = r3;
            if (r3 == t16) goto L_297064;
            t17 = *G<u8>(r6);
            r0 = t17;
            if (t17 == 0) {
                t18 = *G<u32>(r3 + 4);
                t19 = *G<u32>(t18 + 4);
                if (t19 == r3) { t20 = *G<u32>(r3 + 0xc); }
                r0 = ((t19 == r3) ? t20 : t18);
                r6 = t19;
                if (t19 == r3) goto L_29704c;
            }
            t21 = *G<u32>(r3 + 8);
            r0 = t21;
            if (t21 != 0) {
                t22 = *G<u32>(r0 + 0xc);
                r6 = t22;
                if (t22 == 0) goto L_29704c;
            L_297014:
                t23 = *G<u32>(r6 + 0xc);
                r0 = r6;
                r6 = t23;
                if (t23 != 0) goto L_297014;
            } else {
                t24 = *G<u32>(r3 + 4);
                t25 = *G<u32>(t24 + 8);
                r0 = t24;
                r7 = t25;
                if (r3 == t25) {
                L_297038:
                    t26 = *G<u32>(r0 + 4);
                    t27 = *G<u32>(t26 + 8);
                    cnd_297038 = r0 == t27;
                    r6 = r0;
                    r7 = t27;
                    r0 = t26;
                    if (cnd_297038) goto L_297038;
                }
            }
        }
    L_29704c:
        t28 = *G<u32>(r12);
        t29 = *G<u32>(r0 + 0x10);
        if (t29 >= t28) { *G<u32>(fr + 0x40) = r0; }
        if (t29 >= t28) { *G<u8>(r5 + 4) = r10; }
        r7 = t28;
        r6 = t29;
        if (t29 >= t28) goto L_29707c;
    }
L_297064:
    *G<u32>(fr + 0) = r12;
    t30 = (u32)sub_48728C(fr + 4, r1, r2, r3, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    t31 = *G<u32>(fr + 4);
    *G<u32>(fr + 0x40) = t31;
    *G<u8>(r5 + 4) = r4;
    r0 = t31;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_29707c:
    t32 = *G<u32>(fr + 0x40);
    t33 = (u32)sub_296C4C(fr + 0x24, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t35 = (u32)sub_296C4C(fr + 8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t36 = xr.r1;
    return (xr.r1 = t36, t32 + 0x14);
}

// 0x2970a0: machine-generated draft
// not decompiled yet: sub_2FF77C
GFUNC(0x2970a0, u32, sub_2970A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t20{}, t21{}, t24{}, t25{}, t26{}, t27{}, t28{}, t4{}, t5{}, t6{}, t7{}, t8{};
    const Frame fr(40);   // 40 bytes of locals
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0 + 0x10) = 0;
    *G<u32>(r0 + 0x14) = 0;
    t1 = (u32)sub_2FF77C(0xc, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t2 = (u32)sub_2FF77C(0x280, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t1 + 8) = t2;
    *G<u32>(t1) = *G<u32>(r0);
    *G<u32>(t1 + 4) = 0x20;
    *G<u32>(r0) = t1;
    t4 = *G<u32>(t1 + 8);
    *G<u32>(r0 + 8) = t4;
    *G<u32>(r0 + 0xc) = t4 + 0x280;
    *G<u32>(r0 + 0x10) = t4;
    *G<u32>(r0 + 8) = t4 + 0x14;
    *G<u32>(t4) = t4;
    t5 = *G<u32>(r0 + 0x10);
    *G<u32>(t5 + 4) = t5;
    t6 = *G<u32>(r1 + 0x10);
    t7 = *G<u32>(r0 + 0x10);
    t8 = *G<u32>(t6);
    r5 = *G<u32>(t7);
    r7 = r0;
    r6 = t8;
    r1 = t4 + 0x14;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r0;
    r9 = t6;
    r0 = t7;
    if (t8 != t6) {
        *G<u32>(fr + 0) = 0x4ce53c;
        r0 = 0x4ce53c;
    L_297138:
        t10 = *G<u32>(r4 + 4);
        if (t10 != 0) { t11 = *G<u32>(t10); }
        if (t10 != 0) { *G<u32>(r4 + 4) = ((t10 != 0) ? t11 : r2); }
        r0 = t10;
        r8 = r6 + 8;
        r2 = ((t10 != 0) ? t11 : r2);
        if (t10 == 0) {
            t12 = *G<u32>(r4 + 8);
            t13 = *G<u32>(r4 + 0xc);
            r0 = t12;
            r1 = t13;
            if (t12 == t13) {
                t14 = *G<u32>(r4);
                r0 = t14;
                r10 = ((t14 == 0) ? 0x20 : r10);
                if (t14 != 0) {
                    t15 = *G<u32>(r0 + 4);
                    t16 = (((t15 + 0x20) <= ((t15 + (t15 >> 1)) + (t15 >> 3))) ? ((t15 + (t15 >> 1)) + (t15 >> 3)) : (t15 + 0x20));
                    r0 = t15;
                    r10 = t16;
                    r1 = (t15 + (t15 >> 1)) + (t15 >> 3);
                }
                t17 = (u32)sub_2FF77C(0xc, 0, r2, r3, f0, f1, 0, 0, f2, f3);
                t18 = (u32)sub_2FF77C((r10 + (r10 << 2)) << 2, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                *G<u32>(t17 + 8) = t18;
                *G<u32>(t17) = *G<u32>(r4);
                *G<u32>(t17 + 4) = r10;
                *G<u32>(r4) = t17;
                t20 = *G<u32>(t17 + 8);
                *G<u32>(r4 + 8) = t20;
                *G<u32>(r4 + 0xc) = t20 + ((r10 + (r10 << 2)) << 2);
                r0 = r4 + 8;
                r1 = t20;
                r2 = t20 + ((r10 + (r10 << 2)) << 2);
                r3 = 0;
                r14 = 0;
                r11 = t17;
            }
            t21 = *G<u32>(r4 + 8);
            *G<u32>(r4 + 8) = t21 + 0x14;
            r0 = t21;
            r2 = t21 + 0x14;
        }
        r1 = r0 + 8;
        if ((r0 + 8) != 0) {
            *G<u32>(r1) = *G<u32>(fr + 0);
            *G<u32>(r1 + 4) = *G<u32>(r8 + 4);
            t24 = *G<u32>(r8 + 8);
            *G<u32>(r1 + 8) = t24;
            r2 = t24;
        }
        *G<u32>(r0) = r5;
        t25 = *G<u32>(r5 + 4);
        *G<u32>(r0 + 4) = t25;
        t26 = *G<u32>(r5 + 4);
        *G<u32>(t26) = r0;
        *G<u32>(r5 + 4) = r0;
        t27 = *G<u32>(r4 + 0x14);
        *G<u32>(r4 + 0x14) = t27 + 1;
        t28 = *G<u32>(r6);
        r2 = t25;
        r1 = t26;
        r0 = t27 + 1;
        r6 = t28;
        if (t28 != r9) goto L_297138;
    }
    return r7;
}

// 0x297228: machine-generated draft
// not decompiled yet: sub_296D20, sub_296ED0, sub_299538, sub_303398, sub_3033BC
GFUNC(0x297228, u32, sub_297228, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_297268{}, cnd_29729c{}, cnd_29734c{}, cnd_2973a4{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u8>(r0 + 0x50);
    r5 = r0 + 0x24;
    r2 = r0 & 0xffffff00;
    r1 = t1;
    r4 = r0;
    r6 = (r0 & 0xffffff00) | 1;
    r7 = 0x5410cc;
    r0 = r0 + 0x24;
    if (t1 != 2) {
        t2 = *G<u8>(r0 + 0x2c);
        r1 = t2;
        if (t2 != 1) goto L_29727c;
        t3 = *G<u32>(r0 + 0x28);
        r1 = t3;
        if (t3 == 0) goto L_29727c;
        t4 = *G<u32>(r7);
        cnd_297268 = (r1 & ~t4) != 0;
        r2 = t4;
        r1 = r1 & ~t4;
        if (cnd_297268) goto L_29727c;
    }
    t5 = (u32)sub_3033BC(r0, 0, 0, r3);
    t6 = xr.r1;
    r0 = t5;
    r1 = t6;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_29727c:
    t7 = (u32)sub_299538(r0);
    t8 = *G<u32>(r4 + 0x64);
    t9 = *G<u32>(t8 + 4);
    r0 = t9;
    r1 = t8;
    r2 = t7;
    r3 = t8;
    r14 = 0;
    if (t9 != 0) {
    L_29729c:
        t10 = *G<u32>(r0 + 0x10);
        if (t10 >= r2) { t11 = *G<u32>(r0 + 8); }
        if (t10 < r2) { t12 = *G<u32>(((t10 >= r2) ? t11 : r0) + 0xc); }
        cnd_29729c = ((t10 < r2) ? t12 : ((t10 >= r2) ? t11 : r0)) != 0;
        r12 = t10;
        r1 = ((t10 >= r2) ? r0 : r1);
        r0 = ((t10 < r2) ? t12 : ((t10 >= r2) ? t11 : r0));
        if (cnd_29729c) goto L_29729c;
    }
    if (r1 != r3) {
        t13 = *G<u32>(r1 + 0x10);
        r0 = t13;
        if (t13 <= r2) goto L_2972d0;
    }
    r1 = r3;
L_2972d0:
    if (r1 != r3) goto L_29736c;
    t14 = (u32)sub_299538(r0);
    *G<u32>(fr + 0) = t14;
    t15 = (u32)sub_296ED0(r4 + 0x54, fr + 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t17 = (u32)sub_296D20(t15, r4 + 0xc, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t18 = (u32)sub_299538(t17);
    *G<u32>(fr + 0) = t18;
    t19 = (u32)sub_296ED0(r4 + 0x54, fr + 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t20 = xr.r1;
    r0 = (u32)(s32)(s8)r6;
    r1 = t20;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t19;
    if ((u32)(s32)(s8)r6 == 0) goto L_2973b0;
    t21 = *G<u8>(r5 + 0x2c);
    r1 = t21;
    r0 = r5;
    if (t21 != 2) {
        t22 = *G<u8>(r0 + 0x2c);
        r1 = t22;
        if (t22 != 1) goto L_2973b0;
        t23 = *G<u32>(r0 + 0x28);
        r1 = t23;
        if (t23 == 0) goto L_2973b0;
        t24 = *G<u32>(r7);
        cnd_29734c = (r1 & ~t24) != 0;
        r2 = t24;
        r1 = r1 & ~t24;
        if (cnd_29734c) goto L_2973b0;
    }
L_297358:
    t25 = (u32)sub_303398(r0);
    t26 = xr.r1;
    r0 = t25;
    r1 = t26;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_2973b0;
L_29736c:
    r0 = (u32)(s32)(s8)r6;
    r4 = r1 + 0x14;
    if ((u32)(s32)(s8)r6 != 0) {
        t27 = *G<u8>(r5 + 0x2c);
        r1 = t27;
        r0 = r5;
        if (t27 == 2) goto L_297358;
        t28 = *G<u8>(r0 + 0x2c);
        r1 = t28;
        if (t28 == 1) {
            t29 = *G<u32>(r0 + 0x28);
            r1 = t29;
            if (t29 != 0) {
                t30 = *G<u32>(r7);
                cnd_2973a4 = (r1 & ~t30) == 0;
                r2 = t30;
                r1 = r1 & ~t30;
                if (cnd_2973a4) goto L_297358;
            }
        }
    }
L_2973b0:
    return r4;
}

// 0x2973bc: machine-generated draft
// not decompiled yet: sub_2A711C, sub_2A72F4
GFUNC(0x2973bc, u32, sub_2973BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = (u32)sub_2A72F4(0, 0, r2, 0, f0, f1, 0, 0, f2, f3);
    t2 = (u32)sub_2A711C(fr + 0, r0, t1 + 0x58, r1, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t2;
}

// 0x2973ec: machine-generated draft
// not decompiled yet: sub_2A711C, sub_2A72F4
GFUNC(0x2973ec, u32, sub_2973EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = (u32)sub_2A72F4(0, 0, r2, 0, f0, f1, 0, 0, f2, f3);
    t2 = (u32)sub_2A711C(fr + 0, r0, t1 + 0x50, r1, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t2;
}

// 0x29741c: machine-generated draft
// not decompiled yet: sub_2A711C, sub_2A72F4
GFUNC(0x29741c, u32, sub_29741C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = (u32)sub_2A72F4(0, 0, r2, 0, f0, f1, 0, 0, f2, f3);
    t2 = (u32)sub_2A711C(fr + 0, r0, t1 + 0x48, r1, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t2;
}

// 0x29744c: machine-generated draft
// not decompiled yet: sub_2A711C, sub_2A72F4
GFUNC(0x29744c, u32, sub_29744C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = (u32)sub_2A72F4(0, 0, r2, 0, f0, f1, 0, 0, f2, f3);
    t2 = (u32)sub_2A711C(fr + 0, r0, t1 + 0x40, r1, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t2;
}

// 0x29747c: machine-generated draft
// not decompiled yet: sub_294D7C, sub_29A5F0
GFUNC(0x29747c, u32, sub_29747C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r12{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = (u32)sub_294D7C(r0, fr + 0, 0x20, 0, f0, f1, 0, 0, f2, f3);
    t2 = *G<u32>(r0 + 0x10);
    t3 = *G<u32>(r0 + 0xc);
    t4 = *G<u32>(fr + 0);
    t5 = *G<u32>(r0 + 0x14);
    if ((((7 - t2) + (t3 << 3)) + (t4 << 3)) <= t5) { t6 = *G<u8>(r0 + 4); }
    t7 = (((((7 - t2) + (t3 << 3)) + (t4 << 3)) <= t5) ? t6 : (((7 - t2) + (t3 << 3)) + (t4 << 3)));
    if ((((7 - t2) + (t3 << 3)) + (t4 << 3)) > t5) { *G<u8>(r0 + 4) = (((((7 - t2) + (t3 << 3)) + (t4 << 3)) > t5) ? 1 : t7); }
    t8 = (((((7 - t2) + (t3 << 3)) + (t4 << 3)) <= t5) ? ((((((7 - t2) + (t3 << 3)) + (t4 << 3)) > t5) ? 1 : t7) != 0) : ((((7 - t2) + (t3 << 3)) + (t4 << 3)) != t5));
    r5 = r1;
    r4 = r0;
    r2 = (7 - t2) + (t3 << 3);
    r3 = t5;
    r12 = 7 - t2;
    r14 = 0;
    r1 = t4;
    r0 = (((((7 - t2) + (t3 << 3)) + (t4 << 3)) > t5) ? 1 : t7);
    if (t8 == 0) {
        if (r1 != 0) {
            t9 = (u32)sub_29A5F0(r5, r1, r2, r3, f0, f1, 0, 0, f2, f3);
            t10 = *G<u32>(fr + 0);
            t12 = (u32)sub_294D7C(r4, *G<u32>(r5 + 8), t10 << 3, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            r0 = t12;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t13 = *G<u32>(fr + 0);
        *G<u32>(r5 + 0xc) = t13;
        r0 = t13;
    }
    return r4;
}

// 0x2974fc: machine-generated draft
// not decompiled yet: sub_294018
GFUNC(0x2974fc, u32, sub_2974FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t2{}, t3{}, t5{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(fr + 0) = *G<u32>(r1 + 0xc);
    t2 = (u32)sub_294018(r0, fr + 0, 0x20, 0, f0, f1, 0, 0, f2, f3);
    t3 = *G<u32>(r1 + 0xc);
    r4 = r1;
    r5 = r0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t3;
    r1 = 0;
    if (t3 != 0) {
        t5 = (u32)sub_294018(r5, *G<u32>(r4 + 8), r0 << 3, 0, f0, f1, 0, 0, f2, f3);
        r2 = 0;
        r1 = 0;
        r0 = t5;
        r3 = 0;
        r14 = 0;
    }
    return r5;
}

// 0x297544: machine-generated draft
// not decompiled yet: sub_2A7B84, sub_2FF778
GFUNC(0x297544, u32, sub_297544, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4cfcf0;
    t1 = (u32)sub_2FF778(0x1c, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    if (t1 != 0) { t2 = (u32)sub_2A7B84(t1, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    *G<u32>(r0 + 8) = ((t1 != 0) ? t2 : t1);
    *G<u8>(r0 + 4) = 0;
    *G<u32>(r0 + 0x14) = 0;
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0 + 0x10) = 7;
    return r0;
}

// 0x297588: machine-generated draft
// not decompiled yet: sub_2969F4, sub_2A74F4, sub_305CD0
GFUNC(0x297588, u32, sub_297588, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t13{}, t15{}, t18{}, t2{}, t21{}, t23{}, t24{}, t5{}, t7{}, t8{}, t9{};
    float t25{}, t26{}, t27{}, t28{}, t29{}, t30{}, t31{}, t32{};
    bool cnd_2975a4{}, cnd_2975d8{};
    *G<u32>(r0) = 0x4cf894;
    t1 = *G<u32>(r0 + 0x70);
    t2 = *G<u32>(r0 + 0x74);
    r1 = 0x4cf894;
    r6 = r0 + 0x70;
    r4 = t1;
    r5 = t2;
    r0 = r0 + 0x70;
    if (t1 != t2) {
    L_2975a4:
        t5 = vcall(r4, 0, *G<u32>(*G<u32>(r4)), r2, r3);
        t28 = xr.s3;
        t27 = xr.s2;
        t26 = xr.s1;
        t25 = xr.s0;
        cnd_2975a4 = (r4 + 0x28) != r5;
        r0 = t5;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t25;
        f1 = t26;
        f2 = t27;
        f3 = t28;
        r4 = r4 + 0x28;
        if (cnd_2975a4) goto L_2975a4;
    }
    t7 = (u32)sub_305CD0(*G<u32>(r6), 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t8 = xr.r1;
    t9 = *G<u32>(r6 - 0xc);
    t10 = *G<u32>(r6 - 8);
    r0 = t7;
    r1 = t8;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = r6 - 0xc;
    r4 = t9;
    r5 = t10;
    if (t9 != t10) {
    L_2975d8:
        t13 = vcall(r4, 0, *G<u32>(*G<u32>(r4)), r2, r3);
        t32 = xr.s3;
        t31 = xr.s2;
        t30 = xr.s1;
        t29 = xr.s0;
        cnd_2975d8 = (r4 + 8) != r5;
        r0 = t13;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t29;
        f1 = t30;
        f2 = t31;
        f3 = t32;
        r4 = r4 + 8;
        if (cnd_2975d8) goto L_2975d8;
    }
    t15 = (u32)sub_305CD0(*G<u32>(r6), 0, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(r6 - 0x20) = 0x4cf480;
    t18 = (u32)sub_305CD0(*G<u32>(r6 - 0x18), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(r6 - 0x34) = 0x4cf480;
    t21 = (u32)sub_305CD0(*G<u32>(r6 - 0x2c), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t23 = (u32)sub_2969F4(r6 - 0x50, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t24 = (u32)sub_2A74F4(t23 - 0xc, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t24 - 8;
}

// 0x297644: machine-generated draft
// not decompiled yet: sub_2FF77C, sub_305CD0
GFUNC(0x297644, u32, sub_297644, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t21{}, t22{}, t23{}, t24{}, t25{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_297644{}, cnd_2976c8{}, cnd_29774c{}, cnd_297788{}, cnd_2977a0{}, cnd_2977b8{}, cnd_2977c4{}, cnd_297810{};
    t1 = *G<u8>(r1 + 4);
    *G<u8>(r0 + 4) = t1;
    cnd_297644 = (r1 + 8) == (r0 + 8);
    r5 = r1 + 8;
    r7 = r0;
    r4 = r0 + 8;
    r0 = t1;
    if (!(cnd_297644)) {
        t2 = *G<u32>(r5 + 4);
        t3 = *G<u32>(r5);
        t4 = *G<u32>(r4);
        t5 = *G<u32>(r4 + 8);
        r0 = t5 - t4;
        r2 = t3;
        r1 = t4;
        r3 = (u32)((s32)(t2 - t3) >> 2);
        r12 = t2 - t3;
        if ((u32)((s32)(t2 - t3) >> 2) > (u32)((s32)(t5 - t4) >> 2)) {
            t6 = *G<u32>(r4 + 4);
            t7 = ((u32)((s32)(t6 - r1) >> 2) + ((u32)((s32)(t6 - r1) >> 2) >> 1)) + ((u32)((s32)(t6 - r1) >> 2) >> 3);
            t8 = ((((u32)((s32)(t6 - r1) >> 2) + 0x20) > t7) ? ((u32)((s32)(t6 - r1) >> 2) + 0x20) : t7);
            t9 = (u32)sub_2FF77C(((r3 >= t8) ? r3 : t8) << 2, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t10 = *G<u32>(r5);
            t11 = *G<u32>(r5 + 4);
            r0 = t9;
            r1 = t10;
            r6 = ((r3 >= t8) ? r3 : t8);
            r2 = t11;
            r14 = 0;
            r8 = t9;
            r3 = 0;
            if (t10 != t11) {
            L_2976c8:
                if (r0 != 0) { t12 = *G<u32>(r1); }
                if (r0 != 0) { *G<u32>(r0) = ((r0 != 0) ? t12 : r12); }
                cnd_2976c8 = (r1 + 4) != r2;
                r12 = ((r0 != 0) ? t12 : r12);
                r1 = r1 + 4;
                r0 = r0 + 4;
                if (cnd_2976c8) goto L_2976c8;
            }
            t14 = (u32)sub_305CD0(*G<u32>(r4), 0, r2, r3, f0, f1, 0, 0, f2, f3);
            *G<u32>(r4) = r8;
            t16 = *G<u32>(r5 + 4);
            t17 = *G<u32>(r5);
            *G<u32>(r4 + 4) = ((t16 - t17) & 0xfffffffc) + r8;
            *G<u32>(r4 + 8) = r8 + (r6 << 2);
            r0 = ((t16 - t17) & 0xfffffffc) + r8;
            r1 = t17;
            r2 = r8 + (r6 << 2);
            r3 = 0;
            r14 = 0;
            r4 = r4 + 4;
        } else {
            t18 = *G<u32>(r4 + 4);
            r14 = (u32)((s32)(t18 - r1) >> 2);
            r0 = t18 - r1;
            if ((u32)((s32)(t18 - r1) >> 2) >= (u32)((s32)r12 >> 2)) {
                if ((s32)r3 > (s32)0) {
                    r3 = r12 << 0x1d;
                    r0 = r2 - 4;
                    r1 = r1 - 4;
                    if (((s32)(r12 << 0x1d) < 0)) {
                        t19 = *G<u32>(r0 + 4);
                        *G<u32>(r1 + 4) = t19;
                        r2 = t19;
                        r0 = r0 + 4;
                        r1 = r1 + 4;
                    }
                    r2 = (u32)((s32)r12 >> 3);
                    if ((u32)((s32)r12 >> 3) != 0) {
                    L_29774c:
                        *G<u32>(r1 + 4) = *G<u32>(r0 + 4);
                        t21 = *G<u32>(r0 + 8);
                        *G<u32>(r1 + 8) = t21;
                        cnd_29774c = r2 != 1;
                        r3 = t21;
                        r2 = r2 - 1;
                        r0 = r0 + 8;
                        r1 = r1 + 8;
                        if (cnd_29774c) goto L_29774c;
                    }
                }
                t22 = *G<u32>(r5 + 4);
                t23 = *G<u32>(r5);
                t24 = *G<u32>(r4);
                *G<u32>(r4 + 4) = ((t22 - t23) & 0xfffffffc) + t24;
                *G<u32>(r4 + 8) = ((t22 - t23) & 0xfffffffc) + t24;
                r0 = ((t22 - t23) & 0xfffffffc) + t24;
                r1 = t23;
                r2 = t24;
            } else {
                cnd_297788 = (s32)(u32)((s32)((r2 + ((u32)((s32)r0 >> 2) << 2)) - r2) >> 2) <= (s32)0;
                r3 = (u32)((s32)r0 >> 2);
                r12 = r2 + ((u32)((s32)r0 >> 2) << 2);
                r14 = (u32)((s32)((r2 + ((u32)((s32)r0 >> 2) << 2)) - r2) >> 2);
                r0 = (r2 + ((u32)((s32)r0 >> 2) << 2)) - r2;
                if (!(cnd_297788)) {
                    cnd_2977a0 = !((s32)(r0 << 0x1d) < 0);
                    r14 = r0 << 0x1d;
                    r1 = r1 - 4;
                    r0 = r2 - 4;
                    if (!(cnd_2977a0)) {
                        t25 = *G<u32>(r0 + 4);
                        *G<u32>(r1 + 4) = t25;
                        r14 = t25;
                        r0 = r0 + 4;
                        r1 = r1 + 4;
                    }
                    cnd_2977b8 = (u32)((s32)(r12 - r2) >> 3) == 0;
                    r2 = (u32)((s32)(r12 - r2) >> 3);
                    if (!(cnd_2977b8)) {
                    L_2977c4:
                        *G<u32>(r1 + 4) = *G<u32>(r0 + 4);
                        t27 = *G<u32>(r0 + 8);
                        *G<u32>(r1 + 8) = t27;
                        cnd_2977c4 = r2 != 1;
                        r12 = t27;
                        r2 = r2 - 1;
                        r0 = r0 + 8;
                        r1 = r1 + 8;
                        if (cnd_2977c4) goto L_2977c4;
                    }
                }
                t28 = *G<u32>(r5 + 4);
                t29 = *G<u32>(r5);
                t30 = *G<u32>(r4);
                *G<u32>(r4 + 4) = ((t28 - t29) & 0xfffffffc) + t30;
                t31 = *G<u32>(r5);
                t32 = *G<u32>(r5 + 4);
                r0 = t31 + (r3 << 2);
                r2 = t32;
                r1 = t30 + (r3 << 2);
                if ((t31 + (r3 << 2)) != t32) {
                L_297810:
                    if (r1 != 0) { t33 = *G<u32>(r0); }
                    if (r1 != 0) { *G<u32>(r1) = ((r1 != 0) ? t33 : r12); }
                    cnd_297810 = (r0 + 4) != r2;
                    r12 = ((r1 != 0) ? t33 : r12);
                    r0 = r0 + 4;
                    r1 = r1 + 4;
                    if (cnd_297810) goto L_297810;
                }
            }
        }
    }
    return r7;
}

// 0x297834: machine-generated draft
// not decompiled yet: sub_48D0A8
GFUNC(0x297834, u32, sub_297834, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0 + 0x10) = 0;
    *G<u32>(r0) = 0x4cea6c;
    *G<u8>(r0 + 4) = r1;
    t1 = (u32)sub_48D0A8(r0 + 8, r2, 0, 0, f0, f1, 0, 0, f2, f3);
    return r0;
}

// 0x297870: machine-generated draft
// not decompiled yet: sub_2A546C, sub_2FF77C
GFUNC(0x297870, u32, sub_297870, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = (u32)sub_2A546C(r0);
    *G<u32>(t1) = 0x4cfb60;
    *G<u32>(t1 + 8) = 0;
    *G<u32>(t1 + 0xc) = 0;
    *G<u32>(t1 + 0x10) = 0;
    *G<u32>(t1 + 0x14) = 0;
    *G<u32>(t1 + 0x18) = r2;
    t2 = (u32)sub_2FF77C(((r1 == 0) ? 0x400 : r1), 0, 0, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(t1 + 8) = t2;
    *G<u32>(t1 + 0x14) = t2 + ((r1 == 0) ? 0x400 : r1);
    t3 = *G<u32>(t1 + 0x18);
    t4 = *G<u32>(t1 + 8);
    *G<u32>(t1 + 0x10) = t3 + t4;
    *G<u32>(t1 + 0xc) = t3 + t4;
    return t1;
}

// 0x2978e0: machine-generated draft
// not decompiled yet: sub_29A2B0, sub_29D764, sub_2A3E1C, sub_2A5484, sub_2A5628, sub_301278
GFUNC(0x2978e0, u32, sub_2978E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t16{}, t17{}, t2{}, t3{}, t5{}, t6{}, t7{}, t9{};
    t1 = *G<u32>(r0 + 0x60);
    t2 = *G<u32>(0x5d4c54);
    if (t2 != 0) { t3 = *G<u32>(t2 + 0xc); }
    t5 = (u32)sub_2A5628(*G<u32>(((t2 != 0) ? t3 : t2) + 0xc), t1);
    r4 = r0;
    r5 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t5;
    r0 = t5;
    r1 = t1;
    if (t5 != 0) {
        t6 = (u32)sub_301278(r5);
        r0 = t6;
        r14 = 0;
        if (t6 != 0) {
            t7 = *G<u32>(r4 + 0x174);
            *G<u32>(t7) = *G<u32>(r4 + 0x17c);
            t9 = *G<u32>(r5);
            t10 = *G<u32>(r5 + 4);
            t12 = (u32)sub_29A2B0(r6, t9, t10, *G<u32>(r5 + 8), f0, f1, 0, 0, f2, f3);
            r1 = 0;
            r0 = t12;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_297960;
        }
        t13 = *G<u32>(r5);
        t14 = *G<u32>(r5 + 4);
        t16 = (u32)sub_29D764(r6, t13, t14, *G<u32>(r5 + 8), f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r0 = t16;
        r14 = 0;
    } else {
        t17 = (u32)sub_2A5484(r4 + 0x88, 4, 0, r3, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r0 = t17;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_297960:
    return sub_2A3E1C(r4, 0, 0, r3, f0, f1, 0, 0, f2, f3);
}

// 0x297970: machine-generated draft
// not decompiled yet: sub_29A2B0, sub_29D764, sub_2A3E1C, sub_2A5484, sub_2A5628, sub_301278
GFUNC(0x297970, u32, sub_297970, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t2{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r0 + 0x64);
    t2 = *G<u32>(0x5d4c54);
    if (t2 != 0) { t3 = *G<u32>(t2 + 0xc); }
    t5 = (u32)sub_2A5628(*G<u32>(((t2 != 0) ? t3 : t2) + 0xc), t1);
    r5 = r0;
    r4 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t5;
    r0 = t5;
    r1 = t1;
    if (t5 != 0) {
        t6 = (u32)sub_301278(r4);
        t7 = *G<u32>(r4);
        t8 = *G<u32>(r4 + 4);
        t9 = *G<u32>(r4 + 8);
        r0 = r6;
        r14 = 0;
        r1 = t7;
        r2 = t8;
        r3 = t9;
        if (t6 != 0) {
            t10 = (u32)sub_29A2B0(r0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
            r0 = t10;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_2979e0;
        }
        t11 = (u32)sub_29D764(r0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
        r0 = t11;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t12 = (u32)sub_2A5484(r5 + 0x78, 4, 0, r3, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r0 = t12;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_2979e0:
    return sub_2A3E1C(r5, 0, 0, r3, f0, f1, 0, 0, f2, f3);
}
