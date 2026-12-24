// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x291888: machine-generated draft
// not decompiled yet: sub_1B4FF0, sub_1DE540, sub_1E2FB8, sub_1E7398, sub_1F293C
GFUNC(0x291888, u32, sub_291888, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t15{}, t17{}, t18{}, t19{}, t22{}, t23{}, t25{}, t26{}, t30{}, t31{}, t32{}, t35{}, t36{}, t37{}, t4{}, t5{}, t6{}, t9{};
    float t2{}, t27{}, t28{};
    bool cnd_2918c0{};
    const Frame fr(80);   // 80 bytes of locals
    t1 = *G<u8>(r0 + 0xbb);
    r4 = r0;
    r6 = 0x2ef478;
    f17 = f0;
    f16 = 0.0f;
    r0 = t1;
    if (t1 == 6) goto L_291940;
    t2 = *G<float>(r4 + 0xbc);
    f0 = t2;
    if (t2 > f16) {
        *G<float>(r4 + 0xbc) = f0 - f17;
        cnd_2918c0 = !((f0 - f17) <= f16);
        f0 = f0 - f17;
        if (!(cnd_2918c0)) {
            t4 = *G<u32>(*G<u32>(r4 + 0x80) + 0x10);
            r0 = t4;
            r5 = 6;
            if (t4 != 0) {
                t5 = *G<u8>(r4 + 0xb6);
                r1 = t5;
                if (t5 != 0) {
                    t6 = (u32)sub_1F293C(fr + 0);
                    t9 = (u32)sub_1E7398(0, *G<u8>(r4 + 0xb7), fr + 0, 0, f0, f1, 0, 0, f2, f3);
                    t10 = (u32)sub_1DE540(r4, r5, fr + 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                    r0 = t10;
                    r1 = 0;
                    r2 = 0;
                    r14 = 0;
                    r3 = 0;
                } else {
                    t12 = (u32)sub_1B4FF0(r0, 1, *G<u8>(r4 + 0x65));
                    r2 = 0;
                    r1 = 0;
                    r0 = t12;
                    r3 = 0;
                    r14 = 0;
                }
            }
            *G<u8>(r4 + 0xbb) = r5;
            *G<float>(r4 + 0xbc) = f16;
        }
    }
L_291934:
    return r0;
L_291940:
    t13 = *G<u32>(r4 + 0xc);
    r0 = t13;
    if ((t13 & 0x40) == 0) goto L_291934;
    t14 = *G<u8>(r4 + 0xba);
    r1 = t14;
    if (t14 != 0) {
        t15 = (((s32)ftos((9.999999747378752e-06f + (f17 * 2.0f) * 30.0f)) > (s32)4) ? 4 : ftos((9.999999747378752e-06f + (f17 * 2.0f) * 30.0f)));
        f2 = f17 * 2.0f;
        f1 = 30.0f;
        f0 = u2f(ftos((9.999999747378752e-06f + (f17 * 2.0f) * 30.0f)));
        r0 = (((s32)t15 > (s32)r1) ? (r1 + 1) : t15);
        if ((s32)t15 > (s32)r1) goto L_291a88;
        t17 = *G<u32>(*G<u32>(r4 + 0x80) + 0x10);
        r0 = t17;
        if (t17 != 0) {
            t18 = *G<u8>(r4 + 0xb6);
            r1 = t18;
            if (t18 != 0) {
                t19 = (u32)sub_1F293C(fr + 0);
                t22 = (u32)sub_1E7398(0, *G<u8>(r4 + 0xb7), fr + 0, 0, f0, f1, 0, 0, f2, f3);
                t23 = (u32)sub_1DE540(r4, 6, fr + 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                r0 = t23;
                r1 = 0;
                r2 = 0;
                r14 = 0;
                r3 = 0;
            } else {
                t25 = (u32)sub_1B4FF0(r0, 1, *G<u8>(r4 + 0x65));
                r2 = 0;
                r1 = 0;
                r0 = t25;
                r3 = 0;
                r14 = 0;
            }
        }
        t26 = *G<u32>(r4 + 0xc4);
        if ((s32)t26 > (s32)0x3727c5ac) { *G<u32>(r4 + 0xc0) = t26; }
        r0 = t26;
        r1 = 0x3727c5ac;
        if ((s32)t26 <= (s32)0x3727c5ac) {
            t27 = subf_1F6DA8();
            *G<float>(r4 + 0xc0) = 1.0f + t27 * 3.0f;
            r0 = 0;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t27;
            f1 = 1.0f + t27 * 3.0f;
            f2 = 3.0f;
        }
        *G<u8>(r4 + 0xba) = 0;
        r0 = 0;
    }
    t28 = *G<float>(r4 + 0xc0);
    *G<float>(r4 + 0xc0) = t28 - f17;
    f0 = t28 - f17;
    if ((t28 - f17) > f16) goto L_291934;
    t30 = *G<u32>(*G<u32>(r4 + 0x80) + 0x10);
    r0 = t30;
    if (t30 != 0) {
        t31 = *G<u8>(r4 + 0xb6);
        r1 = t31;
        if (t31 != 0) {
            t32 = (u32)sub_1F293C(fr + 0);
            t35 = (u32)sub_1E7398(0, *G<u8>(r4 + 0xb7), fr + 0, 0, f0, f1, 0, 0, f2, f3);
            t36 = (u32)sub_1DE540(r4, 0, fr + 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            r0 = t36;
            r1 = 0;
            r2 = 0;
            r14 = 0;
            r3 = 0;
        } else {
            t37 = (u32)sub_1E2FB8(r0, 0);
            r1 = 0;
            r0 = t37;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    r0 = 1;
L_291a88:
    *G<u8>(r4 + 0xba) = r0;
    return r0;
}

// 0x291de0: machine-generated draft
GFUNC(0x291de0, u32, sub_291DE0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    return vcallx(r1, 4, r0, 0, r0, f0, f1, 0, 0, f2, f3);
}

// 0x291fa8: machine-generated draft
// not decompiled yet: sub_291FB8
GFUNC(0x291fa8, u32, sub_291FA8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_291FB8(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return HAND(Game_Free(t1));
}

// 0x292094: machine-generated draft
GFUNC(0x292094, u32, sub_292094, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    return vcallx(r1, 5, r0, 0, r0, f0, f1, 0, 0, f2, f3);
}

// 0x2920d4: machine-generated draft
// not decompiled yet: sub_28B510
GFUNC(0x2920d4, u32, sub_2920D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    t1 = (u32)sub_28B510(r0, 0, r2, r3, f0, f1);
    return HAND(Game_Free(t1));
}

// 0x2923bc: machine-generated draft
GFUNC(0x2923bc, u32, sub_2923BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    return vcallx(r1, 6, r0, 0, r0, f0, f1, 0, 0, f2, f3);
}

// 0x292424: machine-generated draft
// not decompiled yet: sub_28B510
GFUNC(0x292424, u32, sub_292424, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    t1 = (u32)sub_28B510(r0, 0, r2, r3, f0, f1);
    return HAND(Game_Free(t1));
}

// 0x2952b4: machine-generated draft
// not decompiled yet: sub_1E6B70, sub_1E6CBC, sub_1E8854, sub_1E9A08, sub_1EAD4C, sub_1EAD9C, sub_1F44C4
GFUNC(0x2952b4, u32, sub_2952B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t19{}, t22{}, t23{}, t24{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = *G<u32>(r0 + 0x44);
    r4 = r0;
    r6 = 0x2ed2a0;
    f1 = 0.0f;
    f0 = 0.10000000149011612f;
    r1 = 0;
    f16 = -0.10000000149011612f;
    r2 = 1;
    r3 = 0xff;
    r5 = 2;
    r0 = t1;
    if (t1 != 0) {
        if (r0 != 1) goto L_295428;
    } else {
        *G<float>(fr + 0x10) = f1;
        *G<float>(fr + 0x14) = f1;
        *G<float>(fr + 0x18) = f16;
        *G<u32>(fr + 0) = r2;
        *G<u32>(fr + 4) = r3;
        *G<u32>(fr + 8) = r1;
        *G<u32>(fr + 0xc) = fr + 0x10;
        t3 = (u32)sub_1F44C4(*G<u32>(r4 + 0x40), 0, 0, 1, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
        *G<u32>(r4 + 0x44) = r5;
        t5 = (u32)sub_1EAD9C(r4 + 0x18, 5, 0);
        t6 = (u32)sub_1E8854(r4 + 0x18);
        t7 = (u32)sub_1E9A08(t6, 0, 0, 0, f16);
        t8 = (u32)sub_1EAD4C(r4 + 0x18, 0x16);
        t9 = (u32)sub_1E6B70(t8, 7, 0xde, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t10 = *G<u32>(r4 + 8);
        t11 = (u32)sub_1EAD4C(r4 + 0x18, 0x15);
        *G<u32>(t10 + 0x30) = t11;
        t12 = *G<u32>(r4 + 0xc);
        t13 = (u32)sub_1EAD4C(r4 + 0x18, 0x15);
        *G<u32>(t12 + 0x1f1c) = t13;
        t14 = *G<u32>(r4 + 0x10);
        t15 = (u32)sub_1EAD4C(r4 + 0x18, 0x15);
        *G<u32>(t14 + 0x1f1c) = t15;
        t16 = *G<u32>(r4 + 0x14);
        t17 = (u32)sub_1EAD4C(r4 + 0x18, 0x15);
        *G<u32>(t16 + 0x4c) = t17;
        t19 = *G<u32>(*G<u32>(r4 + 8) + 4);
        HAND(HandlePool_Start(*G<u32>(r6), t19, 0));
        r0 = 0;
        r2 = 0;
        r3 = 0;
        r1 = 0;
        r14 = 0;
        r5 = t16;
        goto L_295428;
    }
    *G<float>(fr + 0x10) = f1;
    *G<float>(fr + 0x14) = f1;
    *G<float>(fr + 0x18) = f16;
    *G<u32>(fr + 0) = r2;
    *G<u32>(fr + 4) = r3;
    *G<u32>(fr + 8) = r1;
    *G<u32>(fr + 0xc) = fr + 0x10;
    t22 = (u32)sub_1F44C4(*G<u32>(r4 + 0x40), 0, 0, 1, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    t23 = xr.r1;
    *G<u32>(r4 + 0x44) = r5;
    r0 = t22;
    r2 = 0;
    r3 = 0;
    r1 = t23;
    r14 = 0;
L_295428:
    t24 = *G<u16>(r4 + 4);
    r0 = t24;
    if (t24 != 3) {
        return sub_1E6CBC(*G<u32>(0x2ef830), 0, r2, r3, f0, f1, 0, 0, f2, f3);
    }
    return HAND(HandlePool_Broadcast(*G<u32>(r6), 1));
}

// 0x2956c8: machine-generated draft
// not decompiled yet: sub_12B420, sub_1E9A50, sub_1EAD4C, sub_294DC8, sub_294F80, sub_295478, sub_295884
GFUNC(0x2956c8, u32, sub_2956C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f5{}, f16{};
    u32 t1{}, t11{}, t14{}, t17{}, t18{}, t2{}, t20{}, t21{}, t23{}, t26{}, t27{}, t28{}, t29{}, t30{}, t31{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t3{};
    u32 fl_2956f0a{}, fl_2956f0b{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u32>(0x2ef744);
    t2 = *G<u32>(r0 + 0x44);
    t3 = *G<float>(t1);
    r4 = r0;
    r1 = t1;
    f16 = t3;
    r0 = t2;
    if (t2 == 2) {
        t4 = *G<u16>(r4 + 0x48);
        fl_2956f0a = t4;
        fl_2956f0b = 0x1e;
        r0 = t4;
        r8 = 0;
        r7 = 1;
        if (t4 >= 0x1e) {
            if (fl_2956f0a == fl_2956f0b) {
                t5 = (u32)sub_1EAD4C(r4 + 0x18, 0x15);
                *G<u32>(fr + 0) = r8;
                *G<u32>(fr + 4) = r8;
                *G<u32>(fr + 8) = r8;
                *G<u32>(fr + 0xc) = r7;
                t6 = (u32)sub_1E9A50(t5, 0x81, r8, r8, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
                r5 = fr + 8;
                r1 = 0;
                r0 = t6;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            t7 = *G<u16>(r4 + 4);
            r0 = t7;
            r6 = 0x2ed2a0;
            if (t7 == 0) {
                t8 = *G<u32>(r4 + 8);
                t9 = *G<u8>(t8 + 9);
                r0 = t8;
                r1 = t9;
                if (t9 == 3) {
                    *G<u8>(r0 + 0x2c) = r8;
                    t11 = (u32)sub_12B420(*G<u32>(0x2efa88), 0x27, r2, 0, f0, f1, 0, 0, f2, f3);
                    t14 = *G<u32>(*G<u32>(r4 + 8) + 4);
                    HAND(HandlePool_Stop(*G<u32>(r6), t14, 0, 0));
                    t17 = (u32)HAND(Object_SetAndNotify(*G<u32>(0x2ef7a8), 5, 0));
                    t18 = *G<u32>(0x2ec8d0);
                    t20 = *G<u32>(*G<u32>(t18 + 4));
                    if (t20 > 5) { *G<u32>(t18 + 0xc) = 5; }
                    if (t20 > 5) { *G<u8>(t18 + 0x14) = r7; }
                    t21 = (u32)HAND(Cursor_ElementAddr(t18, ((t20 <= 5) ? 0xffffffff : 5)));
                    *G<u32>(t18 + 0x10) = t21;
                    t23 = *G<u16>(t21);
                    HAND(Bgm_Update(t23, *G<float>(0x2d1b38)));
                    r0 = 0;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    r5 = t18;
                }
            }
            HAND(HandlePool_UpdateAll(*G<u32>(r6), f16));
            t26 = *G<u16>(r4 + 4);
            r0 = t26;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t26 != 0) {
                if (r0 == 1) goto L_295834;
                if (r0 == 2) goto L_295848;
                if (r0 == 3) { t27 = (u32)sub_294F80(((r0 == 3) ? r4 : r0), 0, 0, 0, f0, f1, 0, 0, f2, f3, 0, 0, 0.0f, f5); }
                r0 = ((r0 == 3) ? t27 : ((r0 == 3) ? r4 : r0));
                goto L_295850;
            }
            t28 = (u32)sub_295478(r4, 0, 0, 0, f0, f1, 0, 0, f2, f3);
            r0 = t28;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_295850;
        L_295834:
            t29 = (u32)sub_295884(r4, 0, r2, 0, f0, f1, 0, 0, f2, f3);
            r0 = t29;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_295850;
        L_295848:
            t30 = (u32)sub_294DC8(r4, 0, r2, 0, f0, f1, 0, 0, f2, f3);
            r0 = t30;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    L_295850:
        t31 = *G<u16>(r4 + 0x48);
        *G<u16>(r4 + 0x48) = t31 + 1;
        r0 = t31 + 1;
    }
    return 0;
}

// 0x295f4c: machine-generated draft
// not decompiled yet: sub_176B20, sub_186EF8, sub_1E1674, sub_1EAA14, sub_1EAAAC, sub_1ECB78, sub_1ED230, sub_20DC54
GFUNC(0x295f4c, u32, sub_295F4C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t10{}, t11{}, t12{}, t14{}, t16{}, t18{}, t2{}, t20{}, t21{}, t4{}, t6{}, t8{}, t9{};
    *G<u32>(r0) = 0x2e09dc;
    t2 = (u32)sub_186EF8(*G<u32>(0x2efa58));
    t4 = (u32)HAND(Party_Member(*G<u32>(0x2efa10), 0));
    HAND(Ptr_Destroy(t4));
    *G<u32>(r0 + 0x4c) = 0;
    HAND(App_SetTargetFps(*G<u32>(0x2ef870), 0x1e));
    t6 = (u32)sub_1E1674(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t8 = (u32)sub_1ED230(*G<u32>(0x2ed2a0), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t9 = (u32)sub_1EAAAC(r0 + 0x18, 0);
    t10 = (u32)sub_1EAA14(r0 + 0x18);
    t11 = (u32)sub_1EAAAC(r0 + 0x28, 0);
    t12 = (u32)sub_1EAA14(r0 + 0x28);
    t14 = (u32)sub_1ECB78(*G<u32>(0x2efa88), 0, 0);
    t16 = (u32)sub_176B20(*G<u32>(0x2ef830));
    t18 = (u32)sub_20DC54(*G<u32>(0x2ef708));
    HAND(Pack_Release(*G<u32>(0x2ef998), 0x499887b0));
    t20 = (u32)HAND(SubObj_Dtor(r0 + 0x28));
    t21 = (u32)HAND(SubObj_Dtor(t20 - 0x10));
    return HAND(Game_Free(t21 - 0x18));
}

// 0x296050: machine-generated draft
// not decompiled yet: sub_205430
GFUNC(0x296050, u32, sub_296050, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t2{};
    float t3{};
    t2 = (u32)sub_205430(*G<u32>(0x2ef77c));
    t3 = xr.s0;
    r0 = t2;
    r1 = 0;
    r14 = 0;
    f0 = t3;
    if ((t2 & 2) != 0) {
        return HAND(Object_SetAndNotify(*G<u32>(0x2ef7a8), 5, 0));
    }
    return r0;
}

// 0x29608c: machine-generated draft
GFUNC(0x29608c, u32, sub_29608C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0;
}

// 0x296094: machine-generated draft
// not decompiled yet: sub_1E1674
GFUNC(0x296094, u32, sub_296094, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    *G<u32>(r0) = 0x2e0a04;
    t1 = (u32)sub_1E1674(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, f3);
    return HAND(Game_Free(r0));
}

// 0x2964cc: machine-generated draft
GFUNC(0x2964cc, u32, sub_2964CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x296530: machine-generated draft
// not decompiled yet: sub_1EBAD8
GFUNC(0x296530, u32, sub_296530, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    t1 = (u32)sub_1EBAD8(r0, 0, 0, r3, f0, f1);
    return HAND(Game_Free(t1));
}

// 0x298370: machine-generated draft
// not decompiled yet: sub_17ABA4, sub_17C430, sub_1EAAAC, sub_1EAD4C, sub_1EAD9C, sub_200B2C, sub_20BDE8
GFUNC(0x298370, u32, sub_298370, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r6{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t15{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t23{}, t24{}, t26{}, t3{}, t5{}, t6{}, t7{}, t9{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = (u32)HAND(Game_Alloc_B(0x24));
    if (t1 != 0) { t2 = *G<u32>(r0 + 0x28); }
    if (t1 != 0) { t3 = (u32)sub_17C430(t1, t2); }
    *G<u32>(r0 + 0x30) = ((t1 != 0) ? t3 : t1);
    t5 = (u32)HAND(HandlePool_Add(*G<u32>(0x2ed2a0), ((t1 != 0) ? t3 : t1), 0));
    *G<u32>(r0 + 0x38) = t5;
    t6 = (u32)HAND(Game_Alloc_B(0x540));
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = 0x2ed2a0;
    r0 = t6;
    if (t6 != 0) {
        t7 = (u32)(s32)*G<s8>(r4 + 0x44);
        t9 = (u32)sub_17ABA4(r0, *G<u32>(r4 + 0x28), t7, 0, 0.0f, f1, 0, 0, f2, f3);
        r2 = 0;
        r1 = 0;
        r0 = t9;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4 + 0x34) = r0;
    t11 = (u32)HAND(HandlePool_Add(*G<u32>(r6), r0, 1));
    *G<u32>(r4 + 0x3c) = t11;
    t12 = *G<u8>(r4 + 0x44);
    r1 = t11;
    r0 = t12;
    r2 = 1;
    r3 = 0;
    r14 = 0;
    if (t12 == 1) goto L_298490;
    t13 = *G<u32>(r4 + 0x38);
    HAND(HandlePool_Begin(*G<u32>(r6), t13, 1));
    t15 = *G<u32>(r4 + 0x38);
    HAND(HandlePool_Start(*G<u32>(r6), t15, 0));
    r1 = 0;
    r0 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_298418:
    t17 = (u32)sub_1EAD9C(r4 + 8, 0xf, 0);
    t18 = (u32)sub_1EAAAC(r4 + 8, 0);
    t19 = (u32)sub_1EAD4C(r4 + 8, 0x21);
    t20 = (u32)sub_200B2C(fr + 0, t19);
    t21 = (u32)sub_20BDE8(r4 + 0x48, fr + 0);
    *G<u8>(r4 + 0x41) = 0;
    *G<u8>(r4 + 0x42) = 0;
    *G<u8>(r4 + 0x43) = 0;
    t23 = (u32)sub_1EAD9C(r4 + 0x18, 0x10, 0);
    t24 = (u32)sub_1EAAAC(r4 + 0x18, 0);
    return 1;
L_298490:
    HAND(HandlePool_Begin(*G<u32>(r6), r1, 1));
    t26 = *G<u32>(r4 + 0x3c);
    HAND(HandlePool_Start(*G<u32>(r6), t26, 0));
    r0 = 0;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    goto L_298418;
}

// 0x2984bc: machine-generated draft
// not decompiled yet: sub_1EAA14, sub_1EAAAC
GFUNC(0x2984bc, u32, sub_2984BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = (u32)sub_1EAAAC(r0 + 8, 0);
    t2 = (u32)sub_1EAA14(r0 + 8);
    t3 = (u32)sub_1EAAAC(r0 + 0x18, 0);
    return sub_1EAA14(r0 + 0x18);
}

// 0x2984f0: machine-generated draft
// not decompiled yet: sub_107444, sub_1585AC, sub_178A94, sub_17BEC0, sub_18C284, sub_1DA748, sub_1E9EE8, sub_1EA02C, sub_1EAD4C, sub_1F6CE8, sub_277ABC
GFUNC(0x2984f0, u32, sub_2984F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t19{}, t2{}, t20{}, t22{}, t23{}, t27{}, t29{}, t31{}, t33{}, t36{}, t38{}, t39{}, t4{}, t40{}, t42{}, t45{}, t47{}, t49{}, t50{}, t51{}, t52{}, t56{}, t58{}, t6{}, t61{}, t65{}, t67{}, t68{}, t7{}, t70{}, t71{}, t72{}, t74{}, t8{}, t9{};
    float t76{}, t77{}, t78{}, t79{};
    t1 = *G<u8>(r0 + 0x40);
    r4 = r0;
    r0 = t1;
    if (t1 == 1) goto L_298690;
    r6 = 0x2ed2a0;
    r8 = 1;
    if (r0 == 2) goto L_2986a0;
    if (r0 == 3) {
        t2 = *G<u8>(r4 + 0x41);
        if (t2 != 1) { *G<u8>(r4 + 0x42) = 0; }
        r0 = t2;
        r7 = 0;
        f17 = 0.6000000238418579f;
        f16 = 0.20000000298023224f;
        if (t2 != 1) {
            HAND(Fade_Start(*G<u32>(r6), f17, f16));
            *G<u8>(r4 + 0x42) = r8;
            *G<u8>(r4 + 0x41) = r8;
            r0 = 0;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t4 = *G<u8>(r4 + 0x43);
        r0 = t4;
        r5 = 1;
        if (t4 != 1) {
            HAND(Fade_Start(*G<u32>(r6), f17, f16));
            *G<u8>(r4 + 0x43) = r5;
            r0 = 0;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t6 = *G<u32>(r4 + 0x2c);
        t7 = *G<u32>(t6 + 4);
        t8 = *G<u32>(t7);
        t9 = *G<u32>(t7 + 4);
        t10 = *G<u32>(t7 + 8);
        t11 = ((t9 != 0) ? (((t8 != 0) ? 1 : 0) + 1) : ((t8 != 0) ? 1 : 0));
        t12 = *G<u32>(t7 + 0xc);
        t13 = ((t10 != 0) ? (((t9 != 0) ? (t11 & 0xff) : t11) + 1) : ((t9 != 0) ? (t11 & 0xff) : t11));
        t14 = *G<u32>(t7 + 0x10);
        t15 = ((t12 != 0) ? (((t10 != 0) ? (t13 & 0xff) : t13) + 1) : ((t10 != 0) ? (t13 & 0xff) : t13));
        t16 = *G<u32>(t6);
        t17 = ((t14 != 0) ? (((t12 != 0) ? (t15 & 0xff) : t15) + 1) : ((t12 != 0) ? (t15 & 0xff) : t15));
        r2 = t6;
        r0 = ((t14 != 0) ? (t17 & 0xff) : t17) | t16;
        r1 = t16;
        r3 = t12;
        if ((((t14 != 0) ? (t17 & 0xff) : t17) | t16) == 0) {
            t19 = (u32)sub_1EAD4C(*G<u32>(r4 + 0x30) + 8, 0x63);
            t20 = (u32)sub_1EA02C(t19, 0, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
            t22 = (u32)sub_1EAD4C(*G<u32>(r4 + 0x30) + 8, 0x64);
            t23 = (u32)sub_1EA02C(t22, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t27 = (u32)sub_1DA748(*G<u32>(*G<u32>(*G<u32>(0x2ef858)) + 8), 0);
            HAND(App_SetTargetFps(*G<u32>(0x2ef870), 0x1e));
            *G<u8>(r4 + 0x40) = r8;
            t29 = *G<u8>(r4 + 0x41);
            if (t29 != 0) { *G<u8>(r4 + 0x42) = r7; }
            r0 = t29;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r5 = 0;
            if (t29 != 0) {
                HAND(Fade_Hide(*G<u32>(r6), f16));
                *G<u8>(r4 + 0x41) = r5;
                *G<u8>(r4 + 0x42) = r8;
                r0 = 0;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            t31 = *G<u8>(r4 + 0x43);
            r0 = t31;
            r5 = 0;
            if (t31 != 0) {
                HAND(Fade_Hide(*G<u32>(r6), f16));
                *G<u8>(r4 + 0x43) = r5;
                r0 = 0;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
    }
L_298688:
    return r0;
L_298690:
    r0 = r4;
    goto L_298720;
L_2986a0:
    t33 = *G<u32>(r4 + 0x34);
    t36 = vcallx(t33, 10, *G<u32>(*G<u32>(t33) + 0x28), r2, r3, f0, f1, 0, 0, f2, f3);
    r0 = t36;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t36 == 0) goto L_298688;
    t38 = (u32)sub_178A94(*G<u32>(r4 + 0x34));
    t39 = *G<u32>(r4 + 0x3c);
    t40 = *G<u32>(r4 + 0x38);
    HAND(Pool_StopLink(*G<u32>(r6), t39, t40, 1));
    *G<u8>(r4 + 0x40) = r8;
    return 0;
L_298720:
    t42 = *G<u32>(r0 + 0x30);
    t45 = vcallx(t42, 10, *G<u32>(*G<u32>(t42) + 0x28), r2, r3, f0, f1, 0, 0, f2, f3);
    t79 = xr.s3;
    t78 = xr.s2;
    t77 = xr.s1;
    t76 = xr.s0;
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t76;
    f1 = t77;
    f2 = t78;
    f3 = t79;
    r0 = t45;
    if (t45 != 0) {
        t47 = *G<u8>(*G<u32>(r4 + 0x30) + 0x19);
        r0 = t47;
        if (t47 != 2) {
            t49 = (u32)HAND(Party_Member(*G<u32>(0x2efa10), 0));
            t50 = (u32)sub_107444(t49, 0, 0, r3, f0, f1, 0, 0, f2, f3);
            t51 = *G<u32>(r4 + 0x38);
            t52 = *G<u32>(r4 + 0x3c);
            HAND(Pool_StopLink(*G<u32>(0x2ed2a0), t51, t52, 1));
            t56 = (u32)sub_18C284(*G<u32>(*G<u32>(r4 + 0x28) + 0x24), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            r0 = 2;
            r1 = 0;
            r2 = 0;
            r14 = 0;
            r3 = 0;
        } else {
            t58 = (u32)sub_277ABC(*G<u32>(r4 + 0x28));
            r0 = t58;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t58 == 0) goto L_29882c;
            HAND(App_SetTargetFps(*G<u32>(0x2ef870), 0x3c));
            t61 = (u32)sub_1F6CE8(*G<u32>(0x2ef870), 0x1e, 0, r3, -1.0f, -1.0f);
            t65 = (u32)sub_1DA748(*G<u32>(*G<u32>(*G<u32>(0x2ef858)) + 8), 1);
            t67 = (u32)sub_1EAD4C(*G<u32>(r4 + 0x30) + 8, 0x63);
            t68 = (u32)sub_1E9EE8(t67, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t70 = (u32)sub_1EAD4C(*G<u32>(r4 + 0x30) + 8, 0x64);
            t71 = (u32)sub_1E9EE8(t70, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t72 = *G<u32>(r4 + 0x2c);
            t74 = (u32)sub_1585AC(t72, *G<u32>(r4 + 0x28));
            r5 = 0x2ef870;
            r1 = 0;
            r0 = 3;
            r2 = 0;
            r14 = 0;
            r3 = 0;
        }
        *G<u8>(r4 + 0x40) = r0;
    L_29882c:
        return sub_17BEC0(*G<u32>(r4 + 0x30));
    }
    return r0;
}

// 0x2986f4: machine-generated draft
// not decompiled yet: sub_1EA544
GFUNC(0x2986f4, u32, sub_2986F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{};
    t1 = (u32)sub_1EA544(r0 + 8);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_1EA544(r4 + 0x18);
        r0 = ((t2 != 0) ? 1 : t2);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x29890c: machine-generated draft
// not decompiled yet: sub_1F6CE8
GFUNC(0x29890c, u32, sub_29890C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t4{};
    t1 = *G<u8>(r0 + 0x44);
    r4 = r0;
    r0 = ((t1 != 1) ? 1 : t1);
    if (t1 == 1) goto L_29892c;
L_298924:
    *G<u8>(r4 + 0x40) = r0;
    return r0;
L_29892c:
    HAND(App_SetTargetFps(*G<u32>(0x2ef870), 0x3c));
    t4 = (u32)sub_1F6CE8(*G<u32>(0x2ef870), 0x1e, 0, r3, -1.0f, -1.0f);
    r5 = 0x2ef870;
    r1 = 0x1e;
    r0 = 2;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    goto L_298924;
}

// 0x298964: machine-generated draft
GFUNC(0x298964, u32, sub_298964, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x40) = 0;
    return r0;
}

// 0x298970: machine-generated draft
GFUNC(0x298970, u32, sub_298970, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x2989d0: machine-generated draft
GFUNC(0x2989d0, u32, sub_2989D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x2e0a74;
    t1 = (u32)HAND(SubObj_Dtor(r0 + 0x18));
    t2 = (u32)HAND(SubObj_Dtor(t1 - 0x10));
    return HAND(Game_Free(t2 - 8));
}

// 0x2989f8: machine-generated draft
// not decompiled yet: sub_16CB28, sub_177048, sub_199CDC, sub_1B3E08, sub_1B40AC, sub_1D95B0, sub_1D979C, sub_1D97D4, sub_1D9870, sub_1EAD9C, sub_1EAFE8, sub_299714
GFUNC(0x2989f8, u32, sub_2989F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t17{}, t18{}, t19{}, t2{}, t20{}, t22{}, t23{}, t25{}, t27{}, t28{}, t3{}, t30{}, t32{}, t33{}, t35{}, t36{}, t37{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t45{}, t46{}, t47{}, t5{}, t6{}, t8{}, t9{};
    const Frame fr(64);   // 64 bytes of locals
    t2 = (u32)sub_1EAFE8(*G<u32>(0x2ef830));
    t3 = (u32)sub_1EAD9C(r0 + 0x594, 0x55, t2);
    t4 = (u32)sub_1EAD9C(r0 + 0x5a4, 0x56, t2);
    t5 = (u32)sub_1EAD9C(r0 + 0x5b4, 0x58, 0);
    t6 = (u32)sub_1EAD9C(r0 + 0x5c4, 0x59, t2);
    t8 = (u32)sub_1EAFE8(*G<u32>(0x2ef830));
    t9 = (u32)sub_1EAD9C(r0 + 0x5d4, 0x5a, 0);
    t10 = (u32)sub_1EAD9C(r0 + 0x5e4, 0x5b, 0);
    t11 = (u32)sub_1EAD9C(r0 + 0x604, 0x5d, t8);
    t12 = (u32)sub_1EAD9C(r0 + 0x614, 0x5e, t8);
    t13 = (u32)sub_1EAD9C(r0 + 0x624, 0x60, t8);
    t14 = (u32)sub_1EAD9C(r0 + 0x634, 0x5f, 0);
    t15 = (u32)sub_1EAD9C(r0 + 0x5f4, 0x5c, 0);
    t17 = (u32)sub_1EAFE8(*G<u32>(0x2ef830));
    t18 = (u32)sub_1EAD9C(r0 + 0x644, 0x61, t17);
    t19 = (u32)sub_1EAD9C(r0 + 0x654, 0x62, t17);
    t20 = (u32)sub_1EAD9C(r0 + 0x664, 0x63, 0);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0x29a374;
    *G<u32>(fr + 8) = r0;
    t22 = (u32)sub_1D9870(*G<u32>(0x2ef858), 1, 5, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    *G<u32>(r0 + 0x588) = t22;
    t23 = (u32)sub_1D97D4(r0 + 0x594);
    t25 = (u32)sub_1D979C(*G<u32>(r0 + 0x588), (u32)(u16)(t23 + 1));
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0x29b4c0;
    *G<u32>(fr + 8) = r0;
    t27 = (u32)sub_1D9870(*G<u32>(0x2ef858), 1, 5, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    *G<u32>(r0 + 0x58c) = t27;
    t28 = (u32)sub_1D97D4(r0 + 0x604);
    t30 = (u32)sub_1D979C(*G<u32>(r0 + 0x58c), (u32)(u16)(t28 + 1));
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0x29b338;
    *G<u32>(fr + 8) = r0;
    t32 = (u32)sub_1D9870(*G<u32>(0x2ef858), 1, 5, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    *G<u32>(r0 + 0x590) = t32;
    t33 = (u32)sub_1D97D4(r0 + 0x644);
    t35 = (u32)sub_1D979C(*G<u32>(r0 + 0x590), (u32)(u16)(t33 + 1));
    t36 = (u32)sub_299714(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = 0x2e;
    *G<u32>(fr + 4) = 0xf;
    *G<u32>(fr + 8) = 0xa;
    *G<u32>(fr + 0xc) = 8;
    *G<u32>(fr + 0x10) = 1;
    t37 = (u32)sub_1D95B0(r0 + 0x3e8, 0x29b42c, 0x29b288, r0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u8>(r0 + 0x417) = 0x99;
    *G<float>(fr + 0x18) = -300.0f;
    *G<float>(fr + 0x1c) = 0.0f;
    t39 = (u32)sub_16CB28(*G<u32>(r0 + 8), 0, fr + 0x18, 0, -300.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t40 = (u32)sub_177048(r0 + 0xc, r0 + 0x3e8);
    *G<u32>(r0 + 0x3cc) = 0x299b34;
    *G<u32>(r0 + 0x3d0) = 0x299420;
    *G<u32>(r0 + 0x3d4) = 0x299160;
    *G<u32>(r0 + 0x3d8) = 0x299ac4;
    *G<u32>(r0 + 0x3dc) = 0x29acdc;
    *G<u32>(r0 + 0x3e0) = r0;
    *G<u32>(r0 + 0x3e4) = 0x29b23c;
    t41 = (u32)HAND(Game_Alloc_B(0xc4));
    if (t41 != 0) { t42 = *G<u32>(r0 + 8); }
    if (t41 != 0) { t43 = (u32)sub_199CDC(t41, t42, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    *G<u32>(r0 + 0x9a0) = ((t41 != 0) ? t43 : t41);
    t45 = (u32)HAND(HandlePool_Add(*G<u32>(0x2ed2a0), ((t41 != 0) ? t43 : t41), 0));
    *G<u32>(r0 + 0x9a4) = t45;
    t46 = (u32)sub_1B40AC(r0 + 0x3e8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t47 = (u32)sub_1B3E08(r0, 0, 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return 1;
}

// 0x298d60: machine-generated draft
// not decompiled yet: sub_16CCD4, sub_1D9550, sub_1D9910, sub_1EAA14, sub_1EAAAC, sub_1EAD4C
GFUNC(0x298d60, u32, sub_298D60, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t15{}, t16{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t9{};
    bool cnd_298d80{}, cnd_298da0{};
    t1 = *G<u32>(r0 + 0x894);
    t2 = (((s32)t1 > (s32)0) ? ((((s32)t1 > (s32)0) ? (r0 + 0x400) : r6) + 0x194) : (((s32)t1 > (s32)0) ? (r0 + 0x400) : r6));
    r5 = r0;
    r4 = 0;
    r6 = t2;
    r0 = t1;
    if ((s32)t1 > (s32)0) {
    L_298d80:
        t3 = (u32)sub_1EAD4C(r6, r4 + 0x310);
        t4 = *G<u32>(r5 + 0x894);
        cnd_298d80 = (s32)t4 > (s32)(r4 + 1);
        r1 = 0;
        r0 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_298d80) goto L_298d80;
    }
    r4 = 0;
L_298da0:
    t5 = (u32)sub_1EAAAC((r5 + (r4 << 4)) + 0x594, 0);
    t6 = (u32)sub_1EAA14((r5 + (r4 << 4)) + 0x594);
    cnd_298da0 = (s32)(r4 + 1) < (s32)0xe;
    r1 = 0;
    r0 = t6;
    r6 = (r5 + (r4 << 4)) + 0x594;
    r14 = 0;
    r2 = 0;
    r3 = 0;
    r4 = r4 + 1;
    if (cnd_298da0) goto L_298da0;
    t7 = *G<u32>(r5 + 0x588);
    r1 = t7;
    r7 = 0x2ef858;
    r4 = r5 + 0x588;
    r6 = 0;
    if (t7 != 0) {
        t9 = (u32)sub_1D9910(*G<u32>(r7), r1, 0, 0, f0, f1, 0, 0, f2, f3);
        *G<u32>(r4) = r6;
        r0 = t9;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t10 = *G<u32>(r5 + 0x58c);
    r1 = t10;
    r4 = r5 + 0x58c;
    if (t10 != 0) {
        t12 = (u32)sub_1D9910(*G<u32>(r7), r1, 0, 0, f0, f1, 0, 0, f2, f3);
        *G<u32>(r4) = r6;
        r0 = t12;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t13 = *G<u32>(r5 + 0x590);
    r1 = t13;
    r4 = r5 + 0x590;
    if (t13 != 0) {
        t15 = (u32)sub_1D9910(*G<u32>(r7), r1, 0, 0, f0, f1, 0, 0, f2, f3);
        *G<u32>(r4) = r6;
        r0 = t15;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t16 = (u32)sub_1D9550(r5 + 0x3e8);
    return sub_16CCD4(*G<u32>(r5 + 8), 0, 0, 0, f0, f1, 0, 0, f2, f3);
}

// 0x298e4c: machine-generated draft
// not decompiled yet: sub_16C5F8, sub_16CA88, sub_16CDC4, sub_16E9C4, sub_17773C, sub_198B18, sub_1B3660, sub_1B3A08, sub_1B3B60, sub_1B3D18, sub_1B3DD0, sub_1D6FE8, sub_1E6574, sub_1E6DF4, sub_1EAD4C, sub_2760B8, sub_2760F0, sub_299178, sub_29AD34, sub_29AF4C, sub_29B5CC, sub_2AD260
GFUNC(0x298e4c, u32, sub_298E4C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t10{}, t12{}, t13{}, t15{}, t16{}, t19{}, t21{}, t23{}, t25{}, t26{}, t29{}, t3{}, t31{}, t33{}, t34{}, t36{}, t37{}, t39{}, t4{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t53{}, t54{}, t56{}, t57{}, t58{}, t59{}, t6{}, t8{};
    float t2{}, t35{}, t60{}, t61{}, t62{}, t63{};
    t1 = *G<u8>(r0 + 0x99a);
    r4 = r0;
    r5 = r0 + 0x800;
    f16 = f0;
    r0 = t1;
    if (t1 == 2) {
        t2 = *G<float>(r5 + 0x18c);
        *G<float>(r5 + 0x18c) = t2 + f16;
        *G<float>(r5 + 0x18c) = (((s32)f2u((t2 + f16)) > (s32)0x40000000) ? 2.0f : (t2 + f16));
        f0 = (((s32)f2u((t2 + f16)) > (s32)0x40000000) ? 2.0f : (t2 + f16));
        r0 = f2u((t2 + f16));
    }
    t3 = *G<u8>(r4 + 0x99c);
    r0 = t3;
    r9 = 0x2ef830;
    r8 = 2;
    r7 = 0;
    if (!((t3 != 1) && (t3 != 4))) {
        t4 = (u32)sub_1EAD4C(r4 + 0x594, 0x2fe);
        r0 = t4;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t4 != 0) {
            t5 = (u32)sub_1D6FE8(r0 + 0x1a8);
            r0 = t5;
            r1 = 0;
            r14 = 0;
            if (t5 != 0) goto L_298f38;
        }
        t6 = *G<u8>(r4 + 0x99c);
        r0 = t6;
        if (t6 != 1) {
            if (r0 == 4) { *G<u8>(r4 + 0x99c) = r7; }
            if (r0 != 4) goto L_298f38;
            goto L_299080;
        }
        t8 = (u32)sub_1B3DD0();
        r6 = 0x2ef478;
        r0 = t8;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t8 != 0) {
            t10 = (u32)sub_2760B8();
            r0 = t10;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t10 == 0) {
                t12 = (u32)sub_2760F0();
                r0 = t12;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t12 == 0) goto L_298f48;
            }
        }
        *G<u8>(r4 + 0x99b) = 3;
        r1 = 3;
    }
L_298f38:
    t13 = *G<u8>(r4 + 0x99c);
    r0 = t13;
    if (t13 != 3) goto L_299068;
    goto L_298f5c;
L_298f48:
    t15 = (u32)sub_1E6574(*G<u32>(r9));
    r0 = t15;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_299060;
L_298f5c:
    t16 = *G<u32>(r4 + 0x9a0);
    t19 = vcall(t16, 10, *G<u32>(*G<u32>(t16) + 0x28), r2, r3);
    t63 = xr.s3;
    t62 = xr.s2;
    t61 = xr.s1;
    t60 = xr.s0;
    r0 = t19;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t60;
    f1 = t61;
    f2 = t62;
    f3 = t63;
    if (t19 == 0) goto L_299068;
    t21 = *G<u8>(*G<u32>(r4 + 0x9a0) + 0xbe);
    r0 = t21;
    r6 = r4 + 0x8a0;
    if (t21 == 1) {
        t23 = (u32)sub_299178(r4, *G<u32>(r4 + 0x8a0), 0, 0, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r0 = t23;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t25 = (u32)sub_198B18(*G<u32>(r4 + 0x9a0));
    t26 = *G<u32>(r4 + 0x9a4);
    HAND(HandlePool_Stop(*G<u32>(0x2ed2a0), t26, 0, 0));
    t29 = (u32)sub_16CDC4(*G<u32>(r4 + 8));
    t31 = (u32)sub_16C5F8(*G<u32>(r4 + 8), 1);
    t33 = (u32)sub_16CA88(*G<u32>(r4 + 8), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t34 = (u32)sub_1EAD4C(r4 + 0x664, 0x1e);
    t35 = subf_200AFC(t34, 0, 0, 0, 0.0f);
    t36 = (u32)sub_1E6DF4(t34 + 0x1a8, 2, 0, 0, t35, 0.0f, 0, 0, 0.30000001192092896f, 0.0f, 0, 0, 0.0f, 0.0f);
    t37 = (u32)sub_1B3D18(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.30000001192092896f, 0.0f);
    t39 = (u32)sub_1E6574(*G<u32>(r9));
    t41 = (u32)sub_1B3B60(r4, *G<u32>(r4 + 0x8a0), 0);
    t42 = *G<u32>(r6);
    *G<u32>(r4 + 0x980) = t42;
    *G<u8>(r4 + 0x988) = 1;
    *G<float>(r5 + 0x184) = 3.0f;
    t43 = *G<u32>(r9);
    *G<u32>(t43 + 0xb78) = 1;
    r0 = 1;
    r1 = t43;
    r14 = 0;
    r3 = 0;
    r2 = t42;
    f0 = 3.0f;
    f17 = 0.30000001192092896f;
    r10 = t34;
L_299060:
    *G<u8>(r4 + 0x99c) = r8;
    goto L_299074;
L_299068:
    t44 = *G<u8>(r4 + 0x99c);
    r0 = t44;
    if (t44 != 2) goto L_299080;
L_299074:
    t45 = (u32)sub_29AF4C(r4, 0, r2, 0, f16, f1, 0, 0, f2, f3);
    r0 = t45;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_299080:
    t46 = *G<u8>(r4 + 0x999);
    r0 = t46;
    if (t46 == 0) {
        t47 = *G<u32>(r4 + 0x8ac);
        if ((s32)t47 >= (s32)0) { t48 = (u32)sub_29B5CC((((s32)t47 >= (s32)0) ? r4 : t47)); }
        r0 = (((s32)t47 >= (s32)0) ? t48 : (((s32)t47 >= (s32)0) ? r4 : t47));
    }
    t49 = *G<u8>(r4 + 0x994);
    r0 = t49;
    if (t49 != 0) {
        t50 = *G<u32>(r4 + 0x990);
        r0 = t50;
        if ((s32)t50 >= (s32)0) {
            t51 = *G<u32>(r4 + 0x8a4);
            if ((s32)t51 >= (s32)0) { *G<u8>(r4 + 0x994) = r7; }
            if ((s32)t51 >= (s32)0) { *G<u32>(r4 + 0x990) = 0xffffffff; }
            t53 = (u32)sub_2AD260(*G<u32>(0x2ef77c));
            r0 = t53;
            r5 = 0xffffffff;
            r1 = 0;
            r14 = 0;
            if ((t53 & 1) != 0) {
                t54 = *G<u8>(r4 + 0x99c);
                r0 = t54;
                if (t54 == 2) {
                    t56 = (u32)sub_1B3A08(r4, (u32)(u16)*G<u32>(r4 + 0x990), r2, r3, f0, f1);
                    r0 = t56;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
                *G<u8>(r4 + 0x994) = r7;
                *G<u32>(r4 + 0x990) = r5;
            }
        }
    }
    t57 = (u32)sub_29AD34(r4, 0, 0, 0, f16);
    t58 = (u32)sub_1B3660(r4, 0, 0, 0, f16, 0.0f, 0, 0, 0.0f, 0.0f);
    t59 = (u32)sub_16E9C4(r4 + 0x3e8, 0, 0, 0, 0.0f);
    return sub_17773C(r4 + 0xc, 0, 0, 0, f16, 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x299a88: machine-generated draft
// not decompiled yet: sub_1EA544
GFUNC(0x299a88, u32, sub_299A88, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{};
    bool cnd_299ab0{};
    r5 = r0;
    r4 = 0;
L_299a94:
    t1 = (u32)sub_1EA544((r5 + (r4 << 4)) + 0x594);
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 != 0) {
        cnd_299ab0 = (s32)(r4 + 1) < (s32)0xe;
        r4 = r4 + 1;
        if (cnd_299ab0) goto L_299a94;
        r0 = 1;
    }
    return r0;
}

// 0x29ae50: machine-generated draft
// not decompiled yet: sub_1DDEE0, sub_1E6208, sub_1E6574, sub_1E65D8, sub_2992BC, sub_29A164
GFUNC(0x29ae50, u32, sub_29AE50, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t11{}, t2{}, t4{}, t6{}, t9{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u8>(r0 + 0x99b);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        r5 = 0;
        if (r0 != 1) {
            if (r0 == 2) goto L_29af04;
            if (r0 == 3) { t2 = (u32)sub_2992BC(((r0 == 3) ? r4 : r0), 0, 0, r3); }
            r0 = ((r0 == 3) ? t2 : ((r0 == 3) ? r4 : r0));
            goto L_29af0c;
        }
        t4 = (u32)sub_1E65D8(*G<u32>(0x2ef830), 0, 0, r3, f0, f1, 0, 0, f2, f3);
        HAND(Fade_Start(*G<u32>(0x2ed2a0), 0.6000000238418579f, 0.20000000298023224f));
        *G<u32>(fr + 0) = 1;
        *G<u32>(fr + 4) = 2;
        *G<u32>(fr + 8) = 2;
        *G<u32>(fr + 0xc) = r5;
        t6 = (u32)sub_1E6208(0x1ac, 2, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        HAND(Fade_Hide(*G<u32>(0x2ed2a0), 0.20000000298023224f));
        t9 = (u32)sub_1E6574(*G<u32>(0x2ef830));
        r6 = 0x2ef830;
        r0 = t9;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f16 = 0.20000000298023224f;
        r7 = 0x2ed2a0;
        goto L_29af0c;
    L_29af04:
        t10 = (u32)sub_29A164(r4, 0, 0, r3, f0, f1, 0, 0, f2, f3);
        r0 = t10;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_29af0c:
        *G<u8>(r4 + 0x99b) = r5;
    }
    t11 = *G<u8>(r4 + 0x99c);
    r0 = t11;
    if (t11 != 0) {
        return sub_1DDEE0(r4 + 0x3e8, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    }
    return r0;
}

// 0x29b864: machine-generated draft
// not decompiled yet: sub_1E65D8, sub_1E9968, sub_1EAD4C, sub_200B2C, sub_205580
GFUNC(0x29b864, u32, sub_29B864, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f5{}, f16{}, f17{}, f18{};
    u32 t16{}, t18{}, t19{}, t2{}, t21{}, t23{}, t25{}, t26{}, t28{}, t29{}, t3{}, t30{}, t32{}, t33{}, t34{}, t4{}, t41{}, t43{}, t44{}, t46{}, t48{}, t49{}, t5{}, t50{}, t51{}, t53{}, t54{}, t56{}, t57{}, t58{}, t65{}, t67{}, t70{}, t71{}, t75{}, t82{}, t84{}, t9{};
    float t20{}, t22{}, t24{}, t27{}, t31{}, t45{}, t47{}, t52{}, t55{}, t6{}, t7{}, t72{}, t73{}, t74{}, t8{};
    const Frame fr(96);   // 96 bytes of locals
    t2 = (u32)sub_1E65D8(*G<u32>(0x2ef830), 0, 0, r3, f0, f1, 0, 0, f2, f3);
    t3 = (u32)sub_1EAD4C(r0 + 0x5b4, 0x365);
    t4 = *G<u8>(r0 + 0x995);
    r4 = r0;
    r1 = t3;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = r0 + 0x5b4;
    r6 = t3;
    f17 = 30.0f;
    f16 = 0.0f;
    f18 = 0.30000001192092896f;
    r5 = r0 + 0x900;
    r8 = 0;
    r0 = t4;
    if (t4 != 0) {
        t5 = (u32)sub_200B2C(fr + 0x1c, r1);
        t6 = *G<float>(fr + 0x1c);
        t7 = *G<float>(fr + 0x20);
        t8 = *G<float>(fr + 0x24);
        *G<float>(fr + 4) = t6 - f17;
        *G<float>(fr + 8) = t7;
        *G<float>(fr + 0xc) = t8;
        t9 = (u32)sub_205580(r6, fr + 4);
        *G<u32>(fr + 0x10) = *G<u32>(fr + 0x1c);
        *G<u32>(fr + 0x14) = *G<u32>(fr + 0x20);
        *G<u32>(fr + 0x18) = *G<u32>(fr + 0x24);
        *G<u32>(fr + 0x28) = *G<u32>(fr + 4);
        t16 = *G<u32>(fr + 8);
        *G<u32>(fr + 0) = r8;
        *G<u32>(fr + 0x2c) = t16;
        *G<u32>(fr + 0x30) = *G<u32>(fr + 0xc);
        t18 = (u32)sub_1E9968(r6 + 0x1a8, fr + 0x28, fr + 0x10, 2, f18, f16, *G<u32>(fr + 0), 0, f16, 0.0f, 0, 0, 0.0f, f5);
        t19 = xr.r1;
        t20 = xr.s1;
        r0 = t18;
        r1 = t19;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f1 = t20;
    } else {
        t21 = (u32)sub_200B2C(fr + 0, r1);
        t22 = *G<float>(fr + 0);
        t23 = *G<u32>(fr + 4);
        t24 = *G<float>(fr + 8);
        *G<float>(fr + 0xc) = t22 - f17;
        *G<u32>(fr + 0x10) = t23;
        *G<float>(fr + 0x14) = t24;
        t25 = (u32)sub_205580(r6, fr + 0xc);
        t26 = xr.r1;
        t27 = xr.s0;
        r0 = t25;
        r1 = t26;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t27;
    }
    t28 = (u32)sub_1EAD4C(r7, 0x366);
    t29 = *G<u8>(r5 + 0x96);
    r1 = t28;
    r0 = t29;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t28;
    if (t29 != 0) {
        t30 = (u32)sub_200B2C(fr + 0x1c, r1);
        t31 = *G<float>(fr + 0x1c);
        t32 = *G<u32>(fr + 0x20);
        t33 = *G<u32>(fr + 0x24);
        *G<float>(fr + 4) = t31 + f17;
        *G<u32>(fr + 8) = t32;
        *G<u32>(fr + 0xc) = t33;
        t34 = (u32)sub_205580(r6, fr + 4);
        *G<u32>(fr + 0x10) = *G<u32>(fr + 0x1c);
        *G<u32>(fr + 0x14) = *G<u32>(fr + 0x20);
        *G<u32>(fr + 0x18) = *G<u32>(fr + 0x24);
        *G<u32>(fr + 0x28) = *G<u32>(fr + 4);
        t41 = *G<u32>(fr + 8);
        *G<u32>(fr + 0) = r8;
        *G<u32>(fr + 0x2c) = t41;
        *G<u32>(fr + 0x30) = *G<u32>(fr + 0xc);
        t43 = (u32)sub_1E9968(r6 + 0x1a8, fr + 0x28, fr + 0x10, 2, f18, f16, *G<u32>(fr + 0), 0, f16, 0.0f, 0, 0, 0.0f, f5);
        t44 = xr.r1;
        t45 = xr.s1;
        r0 = t43;
        r1 = t44;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f1 = t45;
    } else {
        t46 = (u32)sub_200B2C(fr + 0, r1);
        t47 = *G<float>(fr + 0);
        t48 = *G<u32>(fr + 4);
        t49 = *G<u32>(fr + 8);
        *G<float>(fr + 0xc) = t47 + f17;
        *G<u32>(fr + 0x10) = t48;
        *G<u32>(fr + 0x14) = t49;
        t50 = (u32)sub_205580(r6, fr + 0xc);
        t51 = xr.r1;
        t52 = xr.s0;
        r0 = t50;
        r1 = t51;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t52;
    }
    t53 = (u32)sub_1EAD4C(r4 + 0x594, 0x2fe);
    t54 = (u32)sub_200B2C(fr + 0x1c, t53);
    t55 = *G<float>(fr + 0x20);
    t56 = *G<u32>(fr + 0x1c);
    t57 = *G<u32>(fr + 0x24);
    *G<u32>(fr + 0x10) = t56;
    *G<float>(fr + 0x14) = t55 - 35.0f;
    *G<u32>(fr + 0x18) = t57;
    t58 = (u32)sub_205580(t53, fr + 0x10);
    *G<u32>(fr + 4) = *G<u32>(fr + 0x1c);
    *G<u32>(fr + 8) = *G<u32>(fr + 0x20);
    *G<u32>(fr + 0xc) = *G<u32>(fr + 0x24);
    *G<u32>(fr + 0x28) = *G<u32>(fr + 0x10);
    t65 = *G<u32>(fr + 0x14);
    *G<u32>(fr + 0) = r8;
    *G<u32>(fr + 0x2c) = t65;
    *G<u32>(fr + 0x30) = *G<u32>(fr + 0x18);
    t67 = (u32)sub_1E9968(t53 + 0x1a8, fr + 0x28, fr + 4, 2, f18, f16, *G<u32>(fr + 0), 0, f16, 0.0f, 0, 0, 0.0f, f5);
    t70 = (u32)sub_1EAD4C(r4 + 0x5f4, 0x344);
    t71 = (u32)sub_200B2C(fr + 0x1c, t70);
    t72 = *G<float>(fr + 0x20);
    t73 = *G<float>(fr + 0x1c);
    t74 = *G<float>(fr + 0x24);
    *G<float>(fr + 4) = t73;
    *G<float>(fr + 8) = t72 - 35.0f;
    *G<float>(fr + 0xc) = t74;
    t75 = (u32)sub_205580(t70, fr + 4);
    *G<u32>(fr + 0x10) = *G<u32>(fr + 0x1c);
    *G<u32>(fr + 0x14) = *G<u32>(fr + 0x20);
    *G<u32>(fr + 0x18) = *G<u32>(fr + 0x24);
    *G<u32>(fr + 0x28) = *G<u32>(fr + 4);
    t82 = *G<u32>(fr + 8);
    *G<u32>(fr + 0) = r8;
    *G<u32>(fr + 0x2c) = t82;
    *G<u32>(fr + 0x30) = *G<u32>(fr + 0xc);
    t84 = (u32)sub_1E9968(t70 + 0x1a8, fr + 0x28, fr + 0x10, 2, f18, f16, *G<u32>(fr + 0), 0, f16, 0.0f, 0, 0, 0.0f, f5);
    *G<u8>(r4 + 0x99c) = 1;
    return 1;
}

// 0x29bbb0: machine-generated draft
// not decompiled yet: sub_1E65D8, sub_1E9968, sub_1EAD4C, sub_200B2C, sub_205580, sub_2056E0
GFUNC(0x29bbb0, u32, sub_29BBB0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f5{}, f16{}, f17{}, f18{}, f19{}, f20{};
    u32 t10{}, t12{}, t13{}, t14{}, t18{}, t2{}, t24{}, t25{}, t27{}, t28{}, t3{}, t32{}, t38{}, t4{}, t41{}, t42{}, t46{}, t5{}, t52{}, t55{}, t56{}, t60{}, t66{}, t9{};
    float t11{}, t15{}, t16{}, t17{}, t26{}, t29{}, t30{}, t31{}, t43{}, t44{}, t45{}, t57{}, t58{}, t59{}, t6{}, t7{}, t8{};
    const Frame fr(104);   // 104 bytes of locals
    t2 = (u32)sub_1E65D8(*G<u32>(0x2ef830), 0, 0, r3, f0, f1, 0, 0, f2, f3);
    t3 = (u32)sub_1EAD4C(r0 + 0x5b4, 0x365);
    t4 = (u32)sub_2056E0(t3);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = r0 + 0x5b4;
    r5 = t3;
    f18 = 30.0f;
    f16 = 0.0f;
    f17 = 0.30000001192092896f;
    r7 = 0;
    r0 = t4;
    if (t4 != 0) {
        t5 = (u32)sub_200B2C(fr + 0x2c, r5);
        t6 = *G<float>(fr + 0x2c);
        t7 = *G<float>(fr + 0x30);
        t8 = *G<float>(fr + 0x34);
        *G<float>(fr + 0x14) = t6;
        *G<float>(fr + 0x20) = t6 - f18;
        *G<float>(fr + 0x24) = t7;
        *G<float>(fr + 0x28) = t8;
        *G<float>(fr + 0x18) = t7;
        *G<float>(fr + 0x1c) = t8;
        *G<u32>(fr + 0) = r7;
        t9 = (u32)sub_1E9968(r5 + 0x1a8, fr + 0x14, fr + 0x20, 2, f17, f16, *G<u32>(fr + 0), 0, f16, 0.0f, 0, 0, 0.0f, f5);
        t10 = xr.r1;
        t11 = xr.s1;
        r1 = t10;
        r0 = t9;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f1 = t11;
    }
    t12 = (u32)sub_1EAD4C(r6, 0x366);
    t13 = (u32)sub_2056E0(t12);
    r1 = 0;
    r0 = t13;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t12;
    if (t13 != 0) {
        t14 = (u32)sub_200B2C(fr + 0x18, r5);
        t15 = *G<float>(fr + 0x18);
        t16 = *G<float>(fr + 0x1c);
        t17 = *G<float>(fr + 0x20);
        t18 = (u32)sub_205580(r5, fr + 0x18);
        *G<float>(fr + 0x24) = t15 + f18;
        *G<float>(fr + 0x28) = t16;
        *G<float>(fr + 0x2c) = t17;
        *G<u32>(fr + 0xc) = *G<u32>(fr + 0x18);
        *G<u32>(fr + 0x10) = *G<u32>(fr + 0x1c);
        *G<u32>(fr + 0x14) = *G<u32>(fr + 0x20);
        *G<u32>(fr + 0) = r7;
        t24 = (u32)sub_1E9968(r5 + 0x1a8, fr + 0xc, fr + 0x24, 2, f17, f16, *G<u32>(fr + 0), 0, f16, 0.0f, 0, 0, 0.0f, f5);
        t25 = xr.r1;
        t26 = xr.s1;
        r1 = t25;
        r0 = t24;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f18 = t15 + f18;
        f19 = t16;
        f20 = t17;
        f1 = t26;
    }
    t27 = (u32)sub_1EAD4C(r4 + 0x594, 0x2fe);
    t28 = (u32)sub_200B2C(fr + 0x1c, t27);
    t29 = *G<float>(fr + 0x20);
    t30 = *G<float>(fr + 0x1c);
    t31 = *G<float>(fr + 0x24);
    t32 = (u32)sub_205580(t27, fr + 0x1c);
    *G<float>(fr + 0x28) = t30;
    *G<float>(fr + 0x2c) = t29 - 35.0f;
    *G<float>(fr + 0x30) = t31;
    *G<u32>(fr + 0xc) = *G<u32>(fr + 0x1c);
    *G<u32>(fr + 0x10) = *G<u32>(fr + 0x20);
    *G<u32>(fr + 0x14) = *G<u32>(fr + 0x24);
    *G<u32>(fr + 0) = r7;
    t38 = (u32)sub_1E9968(t27 + 0x1a8, fr + 0xc, fr + 0x28, 2, f17, f16, *G<u32>(fr + 0), 0, f16, 0.0f, 0, 0, 0.0f, f5);
    t41 = (u32)sub_1EAD4C(r4 + 0x5f4, 0x344);
    t42 = (u32)sub_200B2C(fr + 0x18, t41);
    t43 = *G<float>(fr + 0x1c);
    t44 = *G<float>(fr + 0x18);
    t45 = *G<float>(fr + 0x20);
    t46 = (u32)sub_205580(t41, fr + 0x18);
    *G<float>(fr + 0x24) = t44;
    *G<float>(fr + 0x28) = t43 - 35.0f;
    *G<float>(fr + 0x2c) = t45;
    *G<u32>(fr + 0xc) = *G<u32>(fr + 0x18);
    *G<u32>(fr + 0x10) = *G<u32>(fr + 0x1c);
    *G<u32>(fr + 0x14) = *G<u32>(fr + 0x20);
    *G<u32>(fr + 0) = r7;
    t52 = (u32)sub_1E9968(t41 + 0x1a8, fr + 0xc, fr + 0x24, 2, f17, f16, *G<u32>(fr + 0), 0, f16, 0.0f, 0, 0, 0.0f, f5);
    t55 = (u32)sub_1EAD4C(r4 + 0x5e4, 0x341);
    t56 = (u32)sub_200B2C(fr + 0x18, t55);
    t57 = *G<float>(fr + 0x1c);
    t58 = *G<float>(fr + 0x18);
    t59 = *G<float>(fr + 0x20);
    t60 = (u32)sub_205580(t55, fr + 0x18);
    *G<float>(fr + 0x24) = t58;
    *G<float>(fr + 0x28) = t57 - 35.0f;
    *G<float>(fr + 0x2c) = t59;
    *G<u32>(fr + 0xc) = *G<u32>(fr + 0x18);
    *G<u32>(fr + 0x10) = *G<u32>(fr + 0x1c);
    *G<u32>(fr + 0x14) = *G<u32>(fr + 0x20);
    *G<u32>(fr + 0) = r7;
    t66 = (u32)sub_1E9968(t55 + 0x1a8, fr + 0xc, fr + 0x24, 2, f17, f16, *G<u32>(fr + 0), 0, f16, 0.0f, 0, 0, 0.0f, f5);
    *G<u8>(r4 + 0x99c) = 4;
    return 4;
}

// 0x29c024: machine-generated draft
GFUNC(0x29c024, u32, sub_29C024, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x29c334: machine-generated draft
// not decompiled yet: sub_1D884C
GFUNC(0x29c334, u32, sub_29C334, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x2e0ab4;
    t1 = (u32)HAND(VecDtor(r0 + 0x594, 0x1e9eb8, 0x10, 0xe));
    t2 = (u32)sub_1D884C(r0 + 0x3e8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return HAND(Game_Free(t2 - 0x3e8));
}

// 0x29c6d8: machine-generated draft
// not decompiled yet: sub_1EA544
GFUNC(0x29c6d8, u32, sub_29C6D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{};
    t1 = (u32)sub_1EA544(r0 + 8);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_1EA544(r4 + 0x18);
        r0 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t2 != 0) {
            t3 = (u32)sub_1EA544(r4 + 0x28);
            r0 = ((t3 != 0) ? 1 : t3);
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    return r0;
}

// 0x29cee8: machine-generated draft
// not decompiled yet: sub_176A9C, sub_1B2278, sub_1E6DF4, sub_1E9968, sub_1EAD4C, sub_200B2C, sub_20BDE8
GFUNC(0x29cee8, u32, sub_29CEE8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t17{}, t18{}, t19{}, t2{}, t21{}, t23{}, t24{}, t25{}, t26{}, t28{}, t3{}, t36{}, t37{}, t38{}, t4{}, t40{}, t42{}, t45{}, t47{}, t48{}, t49{}, t5{}, t52{}, t6{}, t7{}, t9{};
    float t11{}, t20{}, t30{}, t39{};
    const Frame fr(112);   // 112 bytes of locals
    t2 = (u32)sub_176A9C(*G<u32>(0x2ef830), r1);
    t3 = (u32)sub_1EAD4C(r0 + 8, 0x175);
    t4 = (u32)sub_1E6DF4(t3 + 0x1a8, 2, 0, 0, 1.0f, 0.0f, 0, 0, 0.5f, 0.0f, 0, 0, 0.0f, f5);
    t5 = (u32)sub_1EAD4C(r0 + 0x18, 0x178);
    t6 = (u32)sub_200B2C(fr + 0x20, t5);
    t7 = (u32)sub_20BDE8(fr + 8, fr + 0x20);
    t9 = (u32)sub_20BDE8(fr + 0x14, fr + 8);
    t11 = *G<float>(fr + 0x18);
    *G<float>(fr + 0x18) = t11 + -240.0f;
    *G<u32>(fr + 0x34) = *G<u32>(fr + 0x14);
    *G<float>(fr + 0x38) = t11 + -240.0f;
    *G<u32>(fr + 0x3c) = *G<u32>(fr + 0x1c);
    *G<u32>(fr + 0x20) = *G<u32>(fr + 8);
    *G<u32>(fr + 0x24) = *G<u32>(fr + 0xc);
    *G<u32>(fr + 0x28) = *G<u32>(fr + 0x10);
    t17 = (u32)sub_1EAD4C(r0 + 0x18, 0x178);
    *G<u32>(fr + 0) = 0;
    t18 = (u32)sub_1E9968(t17 + 0x1a8, fr + 0x20, fr + 0x34, 1, 0.4000000059604645f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f, 0, 0, 0.0f, f5);
    t19 = xr.r1;
    t20 = xr.s1;
    t21 = *G<u8>(r0 + 0x3e);
    r4 = r0;
    r1 = t19;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f16 = 0.0f;
    f17 = 0.5f;
    f1 = t20;
    f18 = -240.0f;
    r5 = fr + 0x34;
    r6 = fr + 0x20;
    r8 = 0;
    r0 = t21;
    if (t21 == 0) {
        t23 = (u32)sub_1B2278(*G<u32>(0x2ef564));
        t24 = (u32)sub_1EAD4C(r4 + 0x18, ((t23 != 0) ? 0x179 : 0x17a));
        t25 = (u32)sub_200B2C(fr + 0x20, t24);
        t26 = (u32)sub_20BDE8(fr + 8, fr + 0x20);
        t28 = (u32)sub_20BDE8(fr + 0x14, fr + 8);
        t30 = *G<float>(fr + 0x18);
        *G<float>(fr + 0x18) = t30 + f18;
        *G<u32>(fr + 0x34) = *G<u32>(fr + 0x14);
        *G<float>(fr + 0x38) = t30 + f18;
        *G<u32>(fr + 0x3c) = *G<u32>(fr + 0x1c);
        *G<u32>(fr + 0x20) = *G<u32>(fr + 8);
        *G<u32>(fr + 0x24) = *G<u32>(fr + 0xc);
        *G<u32>(fr + 0x28) = *G<u32>(fr + 0x10);
        t36 = (u32)sub_1EAD4C(r4 + 0x18, ((t23 != 0) ? 0x179 : 0x17a));
        *G<u32>(fr + 0) = r8;
        t37 = (u32)sub_1E9968(t36 + 0x1a8, fr + 0x20, fr + 0x34, 1, f17, f16, *G<u32>(fr + 0), 0, f16, 0.0f, 0, 0, 0.0f, f5);
        t38 = xr.r1;
        t39 = xr.s1;
        r0 = t37;
        r5 = ((t23 != 0) ? 0x179 : 0x17a);
        r14 = 0;
        r1 = t38;
        r2 = 0;
        r3 = 0;
        r6 = fr + 0x34;
        r7 = fr + 0x20;
        f1 = t39;
    }
    t40 = (u32)sub_20BDE8(fr + 8, 0x2fe9dc);
    t42 = (u32)sub_20BDE8(fr + 0x14, 0x2fe9dc);
    *G<float>(fr + 0x18) = *G<float>(fr + 0x18) + 240.0f;
    *G<u32>(r4 + 0x58) = 1;
    t45 = (u32)sub_20BDE8(r4 + 0x5c, fr + 8);
    t47 = (u32)sub_20BDE8(r4 + 0x68, fr + 0x14);
    t48 = xr.r1;
    *G<float>(r4 + 0x78) = f17;
    *G<float>(r4 + 0x80) = f16;
    *G<u32>(r4 + 0x74) = r4 + 0x48;
    *G<u8>(r4 + 0x85) = 0;
    *G<float>(r4 + 0x7c) = f16;
    *G<u8>(r4 + 0x84) = 1;
    t49 = *G<u8>(r4 + 0x3d);
    if (t49 == 1) { *G<u8>(r4 + 0x3c) = r8; }
    r1 = t48;
    r0 = t49;
    r2 = 0;
    r14 = 0;
    f0 = f16;
    f1 = 240.0f;
    r10 = 1;
    r9 = fr + 0x14;
    r7 = 0;
    r5 = r4 + 0x54;
    r6 = r4 + 0x48;
    if (t49 != 1) {
        t52 = (u32)HAND(Channel_Set2(*G<u32>(*G<u32>(0x2ef784)), 0, 1, 1, 0.30000001192092896f));
        *G<u8>(r4 + 0x3c) = 4;
        r0 = 4;
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x29f184: machine-generated draft
// not decompiled yet: sub_21FAFC
GFUNC(0x29f184, u32, sub_29F184, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 r4{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t17{}, t19{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t21{};
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u32>(t1 + 0x2c);
    r0 = t1;
    r1 = t2;
    r4 = t1;
    if ((t2 + 1) != 0) {
        t3 = *G<u32>(r4 + 0x34);
        t4 = *G<u32>(t3 + 4);
        t5 = *G<u32>(t4);
        t6 = *G<u32>(t4 + 4);
        t7 = *G<u32>(t4 + 8);
        t8 = ((t6 != 0) ? (((t5 != 0) ? 1 : 0) + 1) : ((t5 != 0) ? 1 : 0));
        t9 = *G<u32>(t4 + 0xc);
        t10 = ((t7 != 0) ? (((t6 != 0) ? (t8 & 0xff) : t8) + 1) : ((t6 != 0) ? (t8 & 0xff) : t8));
        t11 = *G<u32>(t4 + 0x10);
        t12 = ((t9 != 0) ? (((t7 != 0) ? (t10 & 0xff) : t10) + 1) : ((t7 != 0) ? (t10 & 0xff) : t10));
        t13 = *G<u32>(t3);
        t14 = ((t11 != 0) ? (((t9 != 0) ? (t12 & 0xff) : t12) + 1) : ((t9 != 0) ? (t12 & 0xff) : t12));
        t15 = (((((t11 != 0) ? (t14 & 0xff) : t14) | t13) != 0) ? 0 : (((t11 != 0) ? (t14 & 0xff) : t14) | t13));
        r3 = t3;
        r0 = t15;
        r2 = t13;
        r12 = t9;
        if ((((t11 != 0) ? (t14 & 0xff) : t14) | t13) == 0) {
            t17 = (u32)HAND(Object_SetAndNotify(*G<u32>(0x2ef7a8), r1, 0));
            *G<u8>(r4 + 0x38) = 0;
            r0 = 1;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        }
        return r0;
    }
    t19 = (u32)sub_21FAFC(*G<u32>(r0 + 0x30), 0, 0, 0, 0.0f, 0.0f, 0, 0, f2);
    t21 = *G<float>(*G<u32>(0x2ef870) + 0x1bc);
    HAND(HandlePool_UpdateAll(*G<u32>(0x2ed2a0), t21));
    return 0;
}

// 0x29f25c: machine-generated draft
// not decompiled yet: sub_1DC580
GFUNC(0x29f25c, u32, sub_29F25C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u8>(t1 + 0x38);
    r0 = t2;
    r4 = t1;
    if (t2 != 0) {
        t3 = *G<u32>(r4 + 0x34);
        t4 = *G<u32>(t3 + 4);
        t5 = *G<u32>(t4);
        t6 = *G<u32>(t4 + 4);
        t7 = *G<u32>(t4 + 8);
        t8 = ((t6 != 0) ? (((t5 != 0) ? 1 : 0) + 1) : ((t5 != 0) ? 1 : 0));
        t9 = *G<u32>(t4 + 0xc);
        t10 = ((t7 != 0) ? (((t6 != 0) ? (t8 & 0xff) : t8) + 1) : ((t6 != 0) ? (t8 & 0xff) : t8));
        t11 = *G<u32>(t4 + 0x10);
        t12 = ((t9 != 0) ? (((t7 != 0) ? (t10 & 0xff) : t10) + 1) : ((t7 != 0) ? (t10 & 0xff) : t10));
        t13 = *G<u32>(t3);
        t14 = ((t11 != 0) ? (((t9 != 0) ? (t12 & 0xff) : t12) + 1) : ((t9 != 0) ? (t12 & 0xff) : t12));
        r2 = t3;
        r0 = ((t11 != 0) ? (t14 & 0xff) : t14) | t13;
        r1 = t13;
        r3 = t9;
        if ((((t11 != 0) ? (t14 & 0xff) : t14) | t13) != 0) {
            t15 = (u32)sub_1DC580(r2, 0, 0, r3, f0, f1, 0, 0, f2, f3);
            t16 = (u32)HAND(ClearPendingSlot());
            if ((t16 + 1) != 0) { *G<u32>(r4 + 0x2c) = t16; }
            r0 = t16;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        return HAND(HandlePool_Broadcast(*G<u32>(0x2ed2a0), 1));
    }
    return r0;
}

// 0x29f414: machine-generated draft
// not decompiled yet: sub_19397C, sub_1E1674, sub_1ED190, sub_1ED230
GFUNC(0x29f414, u32, sub_29F414, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t11{}, t13{}, t14{}, t15{}, t17{}, t2{}, t4{}, t5{}, t6{}, t7{}, t8{};
    float t18{}, t19{}, t20{}, t21{};
    bool cnd_29f49c{};
    *G<u32>(r0) = 0x2e0b44;
    t1 = (u32)sub_1E1674(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, f3);
    t2 = (u32)sub_19397C();
    t4 = (u32)sub_1ED230(*G<u32>(0x2ed2a0), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t5 = *G<u32>(r0 + 0x34);
    r5 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t5;
    if (t5 != 0) {
        t6 = (u32)HAND(SmallList_Destroy(r0));
        t7 = (u32)HAND(Game_Free(t6));
        r0 = t7;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t8 = *G<u32>(r5 + 0x30);
    *G<u32>(r5 + 0x34) = 0;
    r0 = t8;
    r4 = 0;
    if (t8 != 0) {
        t11 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
        t21 = xr.s3;
        t20 = xr.s2;
        t19 = xr.s1;
        t18 = xr.s0;
        r1 = 0;
        r0 = t11;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t18;
        f1 = t19;
        f2 = t20;
        f3 = t21;
    }
    *G<u32>(r5 + 0x30) = r4;
    t13 = (u32)sub_1ED190(*G<u32>(0x2efa58), 0, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(r5 + 4) = 0x2e0b34;
    t14 = *G<u32>(r5 + 8);
    r0 = t14;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0;
    r5 = r5 + 4;
    r6 = (((s32)t14 > (s32)0) ? 0x2ef998 : r6);
    if ((s32)t14 > (s32)0) {
    L_29f49c:
        t15 = *G<u32>((r5 + (r4 << 2)) + 8);
        HAND(Pack_Release(*G<u32>(r6), t15));
        t17 = *G<u32>(r5 + 4);
        cnd_29f49c = (s32)t17 > (s32)(r4 + 1);
        r0 = t17;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_29f49c) goto L_29f49c;
    }
    return HAND(Game_Free(r5 - 4));
}

// 0x29f4e8: machine-generated draft
GFUNC(0x29f4e8, u32, sub_29F4E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(r0 + 0x9c);
}

// 0x29f6b8: machine-generated draft
GFUNC(0x29f6b8, u32, sub_29F6B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(r0 + 0x174);
    return ((t1 != 0) ? 1 : t1);
}

// 0x29f6e4: machine-generated draft
GFUNC(0x29f6e4, u32, sub_29F6E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 8);
    r0 = t1;
    if (t1 != 0) {
        r0 = 1 & ~(*G<u32>(r0 + 0x18) >> 0x1c);
        r1 = 1;
    }
    return r0;
}

// 0x29f700: machine-generated draft
GFUNC(0x29f700, u32, sub_29F700, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(r0 + 0x175);
    return ((t1 != 0) ? 1 : t1);
}

// 0x29f710: machine-generated draft
GFUNC(0x29f710, u32, sub_29F710, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u8>(r0 + 0x3c);
    t2 = (((t1 != 0) && (t1 != 1)) ? 1 : (((t1 == 0) || (t1 == 1)) ? 0 : t1));
    return t2;
}

// 0x29f728: machine-generated draft
GFUNC(0x29f728, u32, sub_29F728, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 0x18);
    r0 = t1;
    if (t1 != 0) {
        r0 = 1 & ~(*G<u32>(r0 + 0x18) >> 0x1c);
        r1 = 1;
    }
    return r0;
}

// 0x29f744: machine-generated draft
GFUNC(0x29f744, u32, sub_29F744, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(r0 + 0x3c);
    return ((t1 != 3) ? 0 : ((t1 == 3) ? 1 : t1));
}

// 0x29f758: machine-generated draft
GFUNC(0x29f758, u32, sub_29F758, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u8>(r0 + 0xac);
    t2 = (((t1 != 2) && (t1 != 3)) ? 0 : (((t1 == 2) || (t1 == 3)) ? 1 : t1));
    return t2;
}

// 0x29f770: machine-generated draft
GFUNC(0x29f770, u32, sub_29F770, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0;
}

// 0x29f778: machine-generated draft
GFUNC(0x29f778, u32, sub_29F778, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0;
}

// 0x29fc5c: machine-generated draft
GFUNC(0x29fc5c, u32, sub_29FC5C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u8>(r0 + 0xc1);
    t2 = (((t1 != 0) && (t1 != 1)) ? 1 : (((t1 == 0) || (t1 == 1)) ? 0 : t1));
    return t2;
}

// 0x29fc74: machine-generated draft
GFUNC(0x29fc74, u32, sub_29FC74, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 0xc);
    r0 = t1;
    if (t1 != 0) {
        r0 = 1 & ~(*G<u32>(r0 + 0x18) >> 0x1c);
        r1 = 1;
    }
    return r0;
}

// 0x29fc90: machine-generated draft
GFUNC(0x29fc90, u32, sub_29FC90, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(r0 + 0xc2);
    return ((t1 != 0) ? 1 : t1);
}

// 0x29fca0: machine-generated draft
GFUNC(0x29fca0, u32, sub_29FCA0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u8>(r0 + 0x33c);
    t2 = (((t1 != 0) && (t1 != 1)) ? 1 : (((t1 == 0) || (t1 == 1)) ? 0 : t1));
    return t2;
}

// 0x29fcb8: machine-generated draft
GFUNC(0x29fcb8, u32, sub_29FCB8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    bool cnd_29fcd8{};
    r1 = 0;
L_29fcbc:
    t1 = *G<u32>((r0 + (r1 << 4)) + 8);
    r2 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r2 + 0x18);
        r2 = t2;
        if ((t2 & 0x10000000) == 0) goto L_29fcec;
    }
    cnd_29fcd8 = (s32)(r1 + 1) < (s32)8;
    r1 = r1 + 1;
    if (cnd_29fcd8) goto L_29fcbc;
    return 0;
L_29fcec:
    return 1;
}

// 0x29fcf4: machine-generated draft
GFUNC(0x29fcf4, u32, sub_29FCF4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return (u32)((s32)*G<u32>(r0 + 0x190) >> 0x1f) + 1;
}

// 0x29fd04: machine-generated draft
GFUNC(0x29fd04, u32, sub_29FD04, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u8>(r0 + 0x18);
    t2 = (((t1 != 0) && (t1 != 1)) ? 1 : (((t1 == 0) || (t1 == 1)) ? 0 : t1));
    return t2;
}

// 0x29fd1c: machine-generated draft
GFUNC(0x29fd1c, u32, sub_29FD1C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r0 + 8);
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r0 + 0x18);
        r0 = (((t2 & 0x10000000) == 0) ? 1 : t2);
        if ((t2 & 0x10000000) == 0) goto L_29fd3c;
    }
    r0 = 0;
L_29fd3c:
    return r0;
}

// 0x29fd40: machine-generated draft
GFUNC(0x29fd40, u32, sub_29FD40, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(r0 + 0x19);
    return ((t1 != 0) ? 1 : t1);
}

// 0x29fe68: machine-generated draft
GFUNC(0x29fe68, u32, sub_29FE68, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0;
}

// 0x29fe70: machine-generated draft
GFUNC(0x29fe70, u32, sub_29FE70, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0;
}

// 0x29fe78: machine-generated draft
GFUNC(0x29fe78, u32, sub_29FE78, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(r0 + 9);
    return ((t1 != 0x10) ? 0 : ((t1 == 0x10) ? 1 : t1));
}

// 0x29fe8c: machine-generated draft
GFUNC(0x29fe8c, u32, sub_29FE8C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0;
}

// 0x29fe94: machine-generated draft
GFUNC(0x29fe94, u32, sub_29FE94, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0;
}

// 0x29fe9c: machine-generated draft
GFUNC(0x29fe9c, u32, sub_29FE9C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(r0 + 9);
    return ((t1 != 1) ? 0 : t1);
}

// 0x29feac: machine-generated draft
GFUNC(0x29feac, u32, sub_29FEAC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u8>(r0 + 8);
    t2 = (((t1 != 0) && (t1 != 1)) ? 1 : (((t1 == 0) || (t1 == 1)) ? 0 : t1));
    return t2;
}

// 0x29fec4: machine-generated draft
GFUNC(0x29fec4, u32, sub_29FEC4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 1 & ~(*G<u32>(*G<u32>(r0 + 0xc) + 0x18) >> 0x1c);
}

// 0x29fed8: machine-generated draft
GFUNC(0x29fed8, u32, sub_29FED8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(r0 + 9);
    return ((t1 != 1) ? 0 : t1);
}

// 0x29fee8: machine-generated draft
GFUNC(0x29fee8, u32, sub_29FEE8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(r0 + 8);
    return ((t1 != 0) ? 1 : t1);
}

// 0x29fef8: machine-generated draft
GFUNC(0x29fef8, u32, sub_29FEF8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0;
}

// 0x29ff00: machine-generated draft
GFUNC(0x29ff00, u32, sub_29FF00, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(r0 + 9);
    return ((t1 != 8) ? 0 : ((t1 == 8) ? 1 : t1));
}

// 0x29ff14: machine-generated draft
GFUNC(0x29ff14, u32, sub_29FF14, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(r0 + 0x50);
    return ((t1 != 0) ? 1 : t1);
}

// 0x29ff24: machine-generated draft
GFUNC(0x29ff24, u32, sub_29FF24, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0;
}

// 0x29ff2c: machine-generated draft
GFUNC(0x29ff2c, u32, sub_29FF2C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0;
}

// 0x29fff8: machine-generated draft
GFUNC(0x29fff8, u32, sub_29FFF8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u8>(r0 + 8);
    t2 = (((t1 != 0) && (t1 != 1)) ? 1 : (((t1 == 0) || (t1 == 1)) ? 0 : t1));
    return t2;
}

// 0x2a0010: machine-generated draft
GFUNC(0x2a0010, u32, sub_2A0010, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 1 & ~(*G<u32>(*G<u32>(r0 + 0xc) + 0x18) >> 0x1c);
}

// 0x2a0024: machine-generated draft
GFUNC(0x2a0024, u32, sub_2A0024, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(r0 + 9);
    return ((t1 != 1) ? 0 : t1);
}

// 0x2a0034: machine-generated draft
GFUNC(0x2a0034, u32, sub_2A0034, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u8>(r0 + 8);
    t2 = (((t1 != 0) && (t1 != 1)) ? 1 : (((t1 == 0) || (t1 == 1)) ? 0 : t1));
    return t2;
}

// 0x2a004c: machine-generated draft
GFUNC(0x2a004c, u32, sub_2A004C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 1 & ~(*G<u32>(*G<u32>(r0 + 0xc) + 0x18) >> 0x1c);
}

// 0x2a0060: machine-generated draft
GFUNC(0x2a0060, u32, sub_2A0060, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(r0 + 9);
    return ((t1 != 1) ? 0 : t1);
}

// 0x2a17bc: machine-generated draft
GFUNC(0x2a17bc, u32, sub_2A17BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(r0 + 0x30) & 1;
}

// 0x2a17c8: machine-generated draft
GFUNC(0x2a17c8, u32, sub_2A17C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return (*G<u32>(r0 + 0x30) & 2) >> 1;
}

// 0x2a17d8: machine-generated draft
GFUNC(0x2a17d8, u32, sub_2A17D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return (*G<u32>(r0 + 0x30) & 4) >> 2;
}

// 0x2a1940: machine-generated draft
GFUNC(0x2a1940, u32, sub_2A1940, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(r0 + 0x28) & 1;
}

// 0x2a194c: machine-generated draft
GFUNC(0x2a194c, u32, sub_2A194C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return (*G<u32>(r0 + 0x28) & 2) >> 1;
}

// 0x2a195c: machine-generated draft
GFUNC(0x2a195c, u32, sub_2A195C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return (*G<u32>(r0 + 0x28) & 4) >> 2;
}

// 0x2a196c: machine-generated draft
GFUNC(0x2a196c, u32, sub_2A196C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(r0 + 8);
    return ((t1 != 0) ? 1 : t1);
}

// 0x2a197c: machine-generated draft
GFUNC(0x2a197c, u32, sub_2A197C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 1 & ~(*G<u32>(*G<u32>(r0 + 0xc) + 0x18) >> 0x1c);
}

// 0x2a1990: machine-generated draft
GFUNC(0x2a1990, u32, sub_2A1990, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(r0 + 9);
    return ((t1 != 1) ? 0 : t1);
}

// 0x2a1ad4: machine-generated draft
GFUNC(0x2a1ad4, u32, sub_2A1AD4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r14{};
    u32 t1{}, t4{}, t5{};
    t1 = *G<u32>(r0 + 0x38);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t4 = vcallx(r0, 8, *G<u32>(*G<u32>(r0) + 0x20), r2, r3, f0, f1);
        r1 = 0;
        r0 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t4 != 0) goto L_2a1b08;
    }
    t5 = *G<u8>(r4 + 0xbd);
    r0 = t5;
    if (t5 == 0) goto L_2a1b0c;
L_2a1b08:
    r0 = 1;
L_2a1b0c:
    return r0;
}

// 0x2a1b10: machine-generated draft
GFUNC(0x2a1b10, u32, sub_2A1B10, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 1;
}

// 0x2a1b18: machine-generated draft
GFUNC(0x2a1b18, u32, sub_2A1B18, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(r0 + 0xbe);
    return ((t1 != 0) ? 1 : t1);
}

// 0x2a1b28: machine-generated draft
GFUNC(0x2a1b28, u32, sub_2A1B28, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(r0 + 8);
    return ((t1 != 1) ? 0 : t1);
}

// 0x2a1b38: machine-generated draft
GFUNC(0x2a1b38, u32, sub_2A1B38, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = *G<u32>(*G<u32>(r0 + 0xc) + 0x18);
    return (((t2 & 0x10000000) != 0) ? 0 : (((t2 & 0x10000000) == 0) ? 1 : t2));
}

// 0x2a1b50: machine-generated draft
GFUNC(0x2a1b50, u32, sub_2A1B50, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(r0 + 9);
    return ((t1 != 3) ? 0 : ((t1 == 3) ? 1 : t1));
}

// 0x2a1b64: machine-generated draft
GFUNC(0x2a1b64, u32, sub_2A1B64, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(r0 + 8);
    return ((t1 != 0) ? 1 : t1);
}

// 0x2a1b74: machine-generated draft
GFUNC(0x2a1b74, u32, sub_2A1B74, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0;
}

// 0x2a1b7c: machine-generated draft
GFUNC(0x2a1b7c, u32, sub_2A1B7C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(r0 + 9);
    return ((t1 != 0xe) ? 0 : ((t1 == 0xe) ? 1 : t1));
}

// 0x2a1b90: machine-generated draft
GFUNC(0x2a1b90, u32, sub_2A1B90, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(r0 + 8);
    return ((t1 != 0) ? 1 : t1);
}

// 0x2a1ba0: machine-generated draft
GFUNC(0x2a1ba0, u32, sub_2A1BA0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0;
}

// 0x2a1ba8: machine-generated draft
GFUNC(0x2a1ba8, u32, sub_2A1BA8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(r0 + 8);
    return ((t1 != 4) ? 0 : ((t1 == 4) ? 1 : t1));
}

// 0x2a1c7c: machine-generated draft
GFUNC(0x2a1c7c, u32, sub_2A1C7C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u8>(r0 + 0x3d0);
    t2 = (((t1 != 0) && (t1 != 1)) ? 1 : (((t1 == 0) || (t1 == 1)) ? 0 : t1));
    return t2;
}

// 0x2a1c94: machine-generated draft
GFUNC(0x2a1c94, u32, sub_2A1C94, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r0 + 8);
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r0 + 0x18);
        r0 = (((t2 & 0x10000000) == 0) ? 1 : t2);
        if ((t2 & 0x10000000) == 0) goto L_2a1cb4;
    }
    r0 = 0;
L_2a1cb4:
    return r0;
}
