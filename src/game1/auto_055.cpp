// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x187670: machine-generated draft
// not decompiled yet: sub_1E9968, sub_1E9A50, sub_1EAAAC, sub_1EAD4C, sub_200B2C, sub_2054A8, sub_205580, sub_205640, sub_20BDE8
GFUNC(0x187670, u32, sub_187670, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t10{}, t11{}, t14{}, t15{}, t16{}, t19{}, t2{}, t20{}, t21{}, t23{}, t24{}, t25{}, t27{}, t28{}, t3{}, t31{}, t34{}, t35{}, t37{}, t38{}, t4{}, t40{}, t41{}, t43{}, t46{}, t48{}, t49{}, t5{}, t51{}, t52{}, t54{}, t55{}, t57{}, t58{}, t6{}, t60{}, t61{}, t62{}, t63{}, t7{}, t8{};
    float t13{}, t29{}, t30{}, t32{}, t33{}, t56{};
    bool cnd_1876cc{}, cnd_187950{};
    const Frame fr(144);   // 144 bytes of locals
    r5 = r0;
    r4 = 0;
L_187684:
    t1 = (u32)sub_1EAD4C(r5 + 0xc, r4 + 0x15b);
    t2 = *G<u16>(r5 + 0x3c);
    r1 = 0;
    r0 = t2 - 1;
    r2 = t1;
    r3 = 0;
    r14 = 0;
    if ((t2 - 1) == r4) {
        t3 = (u32)sub_2054A8(r2, 1);
        t4 = xr.r1;
        r1 = t4;
        r0 = t3;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t5 = (u32)sub_2054A8(r2, 0);
        t6 = xr.r1;
        r1 = t6;
        r0 = t5;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    cnd_1876cc = (s32)(r4 + 1) < (s32)8;
    r4 = r4 + 1;
    if (cnd_1876cc) goto L_187684;
    t7 = (u32)sub_1EAD4C(r5 + 0xc, 0x15a);
    t8 = (u32)sub_2054A8(t7, 1);
    t10 = (u32)sub_200B2C(fr + 0x14, t7);
    t11 = (u32)sub_20BDE8(fr + 0x2c, fr + 0x14);
    t13 = *G<float>(fr + 0x2c);
    t14 = *G<u32>(fr + 0x30);
    t15 = *G<u32>(fr + 0x34);
    *G<float>(fr + 0x20) = t13;
    *G<u32>(fr + 0x24) = t14;
    *G<u32>(fr + 0x28) = t15;
    *G<float>(fr + 0x14) = t13 + 300.0f;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 0x18) = t14;
    *G<u32>(fr + 0x1c) = t15;
    t16 = (u32)sub_1E9968(t7 + 0x1a8, fr + 0x14, fr + 0x20, 2, 0.4000000059604645f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f, 0, 0, 0.0f, f5);
    *G<u32>(r5 + 0x40) = 0x19;
    t19 = (u32)sub_1EAD4C(r5 + 0xc, 0x163);
    t20 = (u32)sub_200B2C(fr + 0x50, t19);
    t21 = (u32)sub_20BDE8(fr + 0x2c, fr + 0x50);
    t23 = (u32)sub_1EAD4C(r5 + 0xc, 0x16a);
    t24 = (u32)sub_200B2C(fr + 0x50, t23);
    t25 = (u32)sub_20BDE8(fr + 0x38, fr + 0x50);
    t27 = (u32)sub_1EAD4C(r5 + 0xc, 0x163);
    t28 = (u32)sub_205640(fr + 0x48, t27, 0);
    t29 = *G<float>(fr + 0x3c);
    t30 = *G<float>(fr + 0x30);
    t31 = *G<u16>(r5 + 0x3c);
    t32 = *G<float>(fr + 0x4c);
    t33 = (((float)t31 * 0.5f) * ((fabsf((t29 - t30)) + t32) * 0.125f)) - ((fabsf((t29 - t30)) + t32) * 0.125f) * 0.5f;
    r1 = 0;
    r0 = t31;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0;
    f2 = 0.125f;
    f1 = fabsf((t29 - t30)) + t32;
    r6 = fr + 0x18;
    r7 = 0;
    f0 = 0.5f;
    f3 = (float)t31 * 0.5f;
    f4 = (float)t31;
    r9 = 0x1275;
    r8 = 1;
    f17 = (fabsf((t29 - t30)) + t32) * 0.125f;
    f16 = t33;
L_187814:
    t34 = *G<u16>(r5 + 0x3c);
    r0 = r5 + 0xc;
    r1 = r4 + 0x163;
    if ((s32)t34 > (s32)r4) {
        t35 = (u32)sub_1EAD4C(r0, r1);
        *G<u32>(fr + 0) = r7;
        *G<u32>(fr + 4) = r7;
        *G<u32>(fr + 8) = r7;
        *G<u32>(fr + 0xc) = r8;
        t37 = (u32)sub_1E9A50(t35, 0xa, *G<u16>((r5 + (r4 << 1)) + 0x1c), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t38 = (u32)sub_2054A8(t35, 1);
        t40 = (u32)sub_200B2C(fr + 0x5c, t35);
        t41 = (u32)sub_20BDE8(fr + 0x20, fr + 0x5c);
        *G<float>(fr + 0x24) = f16 - f17 * (float)(s32)r4;
        t43 = (u32)sub_205580(t35, fr + 0x20);
        t46 = (u32)sub_1EAD4C(r5 + 0xc, r4 + 0x16b);
        *G<u32>(fr + 0) = r7;
        *G<u32>(fr + 4) = r7;
        *G<u32>(fr + 8) = r7;
        *G<u32>(fr + 0xc) = r8;
        t48 = (u32)sub_1E9A50(t46, r9, *G<u16>((r5 + (r4 << 1)) + 0x2c), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t49 = (u32)sub_2054A8(t46, 1);
        t51 = (u32)sub_200B2C(fr + 0x5c, t46);
        t52 = (u32)sub_20BDE8(fr + 0x20, fr + 0x5c);
        *G<float>(fr + 0x24) = f16 - f17 * (float)(s32)r4;
        t54 = (u32)sub_205580(t46, fr + 0x20);
        t55 = xr.r1;
        t56 = xr.s0;
        r0 = t54;
        r1 = t55;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = r5 + (r4 << 1);
        r10 = t46;
        f0 = t56;
    } else {
        t57 = (u32)sub_1EAD4C(r0, r1);
        t58 = (u32)sub_2054A8(t57, 0);
        t60 = (u32)sub_1EAD4C(r5 + 0xc, r4 + 0x16b);
        t61 = (u32)sub_2054A8(t60, 0);
        t62 = xr.r1;
        r0 = t61;
        r1 = t62;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    cnd_187950 = (s32)(r4 + 1) < (s32)8;
    r4 = r4 + 1;
    if (cnd_187950) goto L_187814;
    t63 = (u32)sub_1EAAAC(r5 + 0xc, 1);
    *G<u8>(r5 + 8) = r8;
    return t63;
}

// 0x187998: machine-generated draft
// not decompiled yet: sub_1E9968, sub_1EAD4C, sub_200B2C, sub_2054A8, sub_20BDE8
GFUNC(0x187998, u32, sub_187998, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5)) {
    u32 t1{}, t10{}, t2{}, t4{}, t5{};
    float t7{}, t8{}, t9{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = (u32)sub_1EAD4C(r0 + 0xc, 0x15a);
    t2 = (u32)sub_2054A8(t1, 1);
    t4 = (u32)sub_200B2C(fr + 4, t1);
    t5 = (u32)sub_20BDE8(fr + 0x1c, fr + 4);
    t7 = *G<float>(fr + 0x1c);
    t8 = *G<float>(fr + 0x20);
    t9 = *G<float>(fr + 0x24);
    *G<float>(fr + 0x10) = t7 - 300.0f;
    *G<float>(fr + 4) = t7;
    *G<float>(fr + 0x14) = t8;
    *G<float>(fr + 0x18) = t9;
    *G<float>(fr + 8) = t8;
    *G<float>(fr + 0xc) = t9;
    *G<u32>(fr + 0) = 0;
    t10 = (u32)sub_1E9968(t1 + 0x1a8, fr + 4, fr + 0x10, 1, 0.30000001192092896f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f, 0, 0, 0.0f, f5);
    *G<u32>(r0 + 0x40) = 0x25;
    *G<u8>(r0 + 8) = 5;
    return 5;
}

// 0x187a50: machine-generated draft
GFUNC(0x187a50, u32, sub_187A50, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    bool cnd_187a60{}, cnd_187a7c{};
    t1 = *G<u32>(r0 + 0xc);
    t2 = *G<u32>(t1 + 0x28);
    r0 = t1;
    r2 = t2;
    if ((s32)t2 <= (s32)0) {
        t3 = *G<u32>(r0 + 0x18);
        t4 = ((r1 != 0) ? (((r1 == 0) ? (t3 | 0x10000000) : t3) & 0xefffffff) : ((r1 == 0) ? (t3 | 0x10000000) : t3));
        *G<u32>(r0 + 0x18) = t4;
        cnd_187a60 = r1 == 0;
        r1 = t4;
        if (cnd_187a60) goto L_187a88;
        goto L_187a90;
    }
    t5 = *G<u32>(r0 + 0x18);
    cnd_187a7c = r1 != 0;
    r1 = t5;
    if (cnd_187a7c) goto L_187a90;
L_187a88:
    r1 = r1 | 0x20000000;
    goto L_187a94;
L_187a90:
    r1 = r1 & 0xdfffffff;
L_187a94:
    *G<u32>(r0 + 0x18) = r1;
    return r0;
}

// 0x187b04: machine-generated draft
GFUNC(0x187b04, u32, sub_187B04, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    *G<u32>(r0) = 0x2def1c;
    t1 = (u32)HAND(SubObj_Dtor(r0 + 0xc));
    return HAND(Game_Free(t1 - 0xc));
}

// 0x189704: machine-generated draft
// not decompiled yet: sub_1EAD4C, sub_1EAD9C
GFUNC(0x189704, u32, sub_189704, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t12{}, t2{}, t4{}, t5{}, t7{}, t8{}, t9{};
    bool cnd_189770{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = (u32)HAND(Game_Alloc_B(0x10));
    if (t1 != 0) { t2 = (u32)HAND(Obj_Zero16(t1)); }
    *G<u32>((r0 + (*G<u32>(r0 + 0x2c) << 2)) + 0xc) = ((t1 != 0) ? t2 : t1);
    t4 = (u32)sub_1EAD9C(((t1 != 0) ? t2 : t1), 0x6d, 0);
    t5 = *G<u32>(r0 + 0x2c);
    *G<u32>(r0 + 0x2c) = t5 + 1;
    *G<u32>(r0 + 0x3c) = *G<u32>((r0 + (t5 << 2)) + 0xc);
    t7 = *G<u32>(0x2d0030);
    t8 = *G<u32>(0x2d0034);
    t9 = *G<u32>(0x2d0038);
    *G<u32>(fr + 0) = t7;
    *G<u32>(fr + 4) = t8;
    *G<u32>(fr + 8) = t9;
    r5 = r0;
    r4 = 0;
    r1 = t8;
    r2 = t9;
    r3 = 0;
    r14 = 0;
    r7 = 0x1899bc;
    r6 = fr + 0;
    r0 = t7;
L_189770:
    t10 = *G<u32>(r5 + 0x3c);
    t12 = (u32)sub_1EAD4C(t10, *G<u32>(r6 + (r4 << 2)));
    *G<u32>(t12 + 0x4bc) = r5;
    *G<u32>(t12 + 0x4c4) = r7;
    cnd_189770 = (r4 + 1) < 3;
    r0 = t12 + 0x4bc;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_189770) goto L_189770;
    *G<u8>(r5 + 0x40) = 1;
    return 1;
}

// 0x1897a8: machine-generated draft
// not decompiled yet: sub_1EAD4C, sub_2009A0
GFUNC(0x1897a8, u32, sub_1897A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    float f1{}, f2{}, f3{}, f4{};
    u32 t1{}, t12{}, t14{}, t4{}, t6{}, t7{}, t8{};
    float sv_1898b4_f1{}, t10{}, t11{}, t2{}, t3{}, t5{}, t9{};
    bool cnd_1897bc{};
    t1 = *G<u32>(r0 + 0x4c);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<float>(r4 + 0x60);
        *G<float>(r4 + 0x60) = t2 + f0;
        cnd_1897bc = 0.0f > (t2 + f0);
        f3 = t2;
        f1 = 0.0f;
        f2 = 1.0f;
        f0 = t2 + f0;
        if (!(cnd_1897bc)) {
            t3 = *G<float>(r4 + 0x5c);
            f3 = t3;
            f1 = f0 / t3;
            r0 = f2u((f0 / t3));
            if ((s32)f2u((f0 / t3)) >= (s32)0x3f800000) {
                t4 = *G<u8>(r4 + 0x69);
                r0 = t4;
                if (t4 == 0) goto L_189848;
                t5 = *G<float>(r4 + 0x64);
                *G<float>(r4 + 0x60) = f0 - (f3 - t5);
                f4 = t5;
                f1 = f1 - f2;
                f0 = f0 - (f3 - t5);
                f3 = f3 - t5;
            }
        }
        t6 = *G<u8>(r4 + 0x68);
        r0 = t6;
        switch (t6) {
            case 0: goto L_189960;
            case 1: goto L_189860;
            case 2: goto L_189870;
            case 3: goto L_189894;
            case 4: goto L_189868;
            case 5: goto L_189880;
            case 6: goto L_1898d4;
            case 7: goto L_189920;
            case 8: goto L_189930;
            case 9: goto L_189948;
        }
        goto L_189984;
    L_189848:
        t7 = *G<u32>(r4 + 0x54);
        t8 = *G<u32>(r4 + 0x58);
        *G<u32>(t8) = t7;
        *G<u32>(r4 + 0x4c) = 0;
        r0 = t7;
        r1 = 0;
        r2 = t8;
        goto L_189984;
    L_189860:
        f1 = f1 * f1;
        goto L_189960;
    L_189868:
        f0 = f1 * f1;
        goto L_189928;
    L_189870:
        f0 = f1 - f2;
        f1 = f2 - (f1 - f2) * (f1 - f2);
        goto L_189960;
    L_189880:
        f0 = f1 - f2;
        f3 = (f1 - f2) * (f1 - f2);
        f1 = f2 + ((f1 - f2) * (f1 - f2)) * (f1 - f2);
        goto L_189960;
    L_189894:
        r0 = f2u(f1);
        if ((s32)f2u(f1) < (s32)0x3f000000) {
            f0 = f1 * 2.0f;
            f2 = 0.5f;
            f1 = (f1 * 2.0f) * 0.5f;
            goto L_1898f4;
        }
        f3 = 2.0f;
        f0 = 0.5f;
        sv_1898b4_f1 = 0.5f + (f2 - ((f1 - f2) * 2.0f) * ((f1 - f2) * 2.0f)) * 0.5f;
        f2 = f2 - ((f1 - f2) * 2.0f) * ((f1 - f2) * 2.0f);
        f1 = sv_1898b4_f1;
        goto L_189960;
    L_1898d4:
        r0 = f2u(f1);
        if ((s32)f2u(f1) >= (s32)0x3f000000) goto L_1898fc;
        f0 = f1 * 2.0f;
        f2 = 0.5f;
        f1 = ((f1 * 2.0f) * 0.5f) * (f1 * 2.0f);
    L_1898f4:
        f1 = f1 * f0;
        goto L_189960;
    L_1898fc:
        t9 = f2 + (((f1 - f2) * 2.0f) * ((f1 - f2) * 2.0f)) * ((f1 - f2) * 2.0f);
        f3 = ((f1 - f2) * 2.0f) * ((f1 - f2) * 2.0f);
        f0 = 0.5f;
        f1 = 0.5f + t9 * 0.5f;
        f2 = t9;
        goto L_189960;
    L_189920:
        f0 = (f1 * f1) * f1;
    L_189928:
        f1 = f0 * f1;
        goto L_189960;
    L_189930:
        f0 = f1 - f2;
        f3 = ((f1 - f2) * (f1 - f2)) * (f1 - f2);
        f1 = f2 - (((f1 - f2) * (f1 - f2)) * (f1 - f2)) * (f1 - f2);
        goto L_189960;
    L_189948:
        f0 = ((f1 - 0.3333333432674408f) * 3.0f) * (f1 - 0.3333333432674408f) - 0.3333333432674408f;
        f3 = 3.0f;
        f2 = f1 - 0.3333333432674408f;
        f1 = ((f1 - 0.3333333432674408f) * 3.0f) * (f1 - 0.3333333432674408f) - 0.3333333432674408f;
    L_189960:
        t10 = *G<float>(r4 + 0x54);
        t11 = *G<float>(r4 + 0x50);
        t12 = *G<u32>(r4 + 0x58);
        *G<float>(t12) = t11 + ((t10 - t11) * f1);
        *G<u32>(r4 + 0x4c) = 1;
        f2 = t10 - t11;
        f0 = t11 + ((t10 - t11) * f1);
        r1 = t12;
        r0 = 1;
        f1 = (t10 - t11) * f1;
    L_189984:
        t14 = (u32)sub_1EAD4C(*G<u32>(r4 + 0x3c), 0x38f);
        return sub_2009A0(t14, 0, 0, 0, *G<float>(r4 + 0x44));
    }
    return r0;
}

// 0x189aec: machine-generated draft
// not decompiled yet: sub_1EAD4C, sub_2054A8
GFUNC(0x189aec, u32, sub_189AEC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    float f2{}, f16{};
    u32 t10{}, t12{}, t13{}, t15{}, t16{}, t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    bool cnd_189aec{}, cnd_189b84{};
    t3 = vcallx(r0, 12, *G<u32>(*G<u32>(r0) + 0x30), r2, r3, f0, f1);
    cnd_189aec = t3 == r1;
    r4 = r0;
    r5 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t3;
    r1 = 0;
    if (!(cnd_189aec)) {
        t4 = *G<u32>(r4 + 0x30);
        *G<u32>(r4 + 0x30) = ((r5 != 0) ? (t4 | 2) : ((r5 == 0) ? (t4 & 0xfffffffd) : r1));
        t5 = *G<u32>(r4 + 0x2c);
        r0 = t5;
        r1 = 0;
        if ((s32)t5 > (s32)0) {
        L_189b38:
            t7 = *G<u32>(*G<u32>((r4 + (r1 << 2)) + 0xc));
            t8 = *G<u32>(t7 + 0x28);
            r0 = t7;
            r3 = t8;
            if ((s32)t8 <= (s32)0) {
                t9 = *G<u32>(r0 + 0x18);
                t10 = ((r5 != 0) ? (((r5 == 0) ? (t9 | 0x10000000) : t9) & 0xefffffff) : ((r5 == 0) ? (t9 | 0x10000000) : t9));
                *G<u32>(r0 + 0x18) = t10;
                r2 = t10;
                if (r5 == 0) goto L_189b78;
                goto L_189b80;
            }
            r2 = *G<u32>(r0 + 0x18);
            if (r5 != 0) goto L_189b80;
        L_189b78:
            r2 = r2 | 0x20000000;
            goto L_189b84;
        L_189b80:
            r2 = r2 & 0xdfffffff;
        L_189b84:
            *G<u32>(r0 + 0x18) = r2;
            t12 = *G<u32>(r4 + 0x2c);
            cnd_189b84 = (s32)t12 > (s32)(r1 + 1);
            r0 = t12;
            r1 = r1 + 1;
            if (cnd_189b84) goto L_189b38;
        }
        f16 = 0.0f;
        r6 = 1;
        if (r5 == 0) goto L_189bf4;
        *G<u32>(r4 + 0x4c) = r6;
        t13 = *G<u32>(r4 + 0x44);
        *G<u32>(r4 + 0x50) = t13;
        *G<float>(r4 + 0x54) = f16;
        *G<float>(r4 + 0x64) = f16;
        *G<float>(r4 + 0x5c) = 0.10000000149011612f;
        *G<float>(r4 + 0x60) = f16;
        *G<u8>(r4 + 0x68) = 0;
        *G<u32>(r4 + 0x58) = r4 + 0x44;
        *G<u8>(r4 + 0x69) = 0;
        r1 = t13;
        r12 = r4 + 0x44;
        f2 = f16;
        f1 = f16;
        r0 = r4 + 0x48;
        f0 = 0.10000000149011612f;
        r3 = 0;
        r4 = r4 + 0x5c;
    }
    return r0;
L_189bf4:
    t15 = (u32)sub_1EAD4C(*G<u32>(r4 + 0x3c), 0x38f);
    t16 = (u32)sub_2054A8(t15, 1);
    *G<u32>(r4 + 0x4c) = r6;
    *G<u32>(r4 + 0x50) = *G<u32>(r4 + 0x44);
    *G<float>(r4 + 0x54) = 1.0f;
    *G<float>(r4 + 0x5c) = 0.30000001192092896f;
    *G<float>(r4 + 0x60) = f16;
    *G<float>(r4 + 0x64) = f16;
    *G<u8>(r4 + 0x68) = 0;
    *G<u32>(r4 + 0x58) = r4 + 0x44;
    *G<u8>(r4 + 0x69) = 0;
    return r4 + 0x48;
}

// 0x189c68: machine-generated draft
GFUNC(0x189c68, u32, sub_189C68, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t2{}, t3{};
    bool cnd_189ca4{};
    *G<u32>(r0) = 0x2def9c;
    r4 = 0;
    r6 = r0;
    r1 = 0x2def9c;
    r7 = 0;
L_189c80:
    t1 = *G<u32>((r6 + (r4 << 2)) + 0xc);
    r5 = r6 + (r4 << 2);
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)HAND(SubObj_Dtor(r0));
        t3 = (u32)HAND(Game_Free(t2));
        *G<u32>(r5 + 0xc) = r7;
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    cnd_189ca4 = (s32)(r4 + 1) < (s32)8;
    r4 = r4 + 1;
    if (cnd_189ca4) goto L_189c80;
    return HAND(Game_Free(r6));
}

// 0x189cc0: machine-generated draft
// not decompiled yet: sub_1EAA14, sub_1EAAAC
GFUNC(0x189cc0, u32, sub_189CC0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    bool cnd_189cd8{};
    t1 = *G<u32>(r0 + 0x2c);
    r5 = r0;
    r4 = 0;
    r0 = t1;
    if ((s32)t1 > (s32)0) {
    L_189cd8:
        t2 = *G<u32>((r5 + (r4 << 2)) + 0xc);
        t3 = (u32)sub_1EAAAC(t2, 0);
        t4 = (u32)sub_1EAA14(t2);
        t5 = *G<u32>(r5 + 0x2c);
        cnd_189cd8 = (s32)t5 > (s32)(r4 + 1);
        r0 = t5;
        r1 = 0;
        r6 = t2;
        r14 = 0;
        r2 = 0;
        r3 = 0;
        r4 = r4 + 1;
        if (cnd_189cd8) goto L_189cd8;
    }
    *G<u32>(r5 + 0x2c) = 0;
    return 0;
}

// 0x189d14: machine-generated draft
// not decompiled yet: sub_1EA544
GFUNC(0x189d14, u32, sub_189D14, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t3{}, t4{};
    bool cnd_189d44{};
    t1 = *G<u32>(r0 + 0x2c);
    r5 = r0;
    r4 = 0;
    r0 = t1;
    if ((s32)t1 > (s32)0) {
    L_189d2c:
        t3 = (u32)sub_1EA544(*G<u32>((r5 + (r4 << 2)) + 0xc));
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t3 == 0) goto L_189d58;
        t4 = *G<u32>(r5 + 0x2c);
        cnd_189d44 = (s32)t4 > (s32)(r4 + 1);
        r0 = t4;
        r4 = r4 + 1;
        if (cnd_189d44) goto L_189d2c;
    }
    r0 = 1;
L_189d58:
    return r0;
}

// 0x189da4: machine-generated draft
// not decompiled yet: sub_2093B8
GFUNC(0x189da4, u32, sub_189DA4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t4{}, t5{}, t8{}, t9{};
    bool cnd_189dbc{};
    t1 = *G<u32>(r0 + 0x2c);
    r5 = r0;
    r4 = 0;
    r0 = t1;
    if ((s32)t1 > (s32)0) {
    L_189dbc:
        t4 = (u32)sub_2093B8(*G<u32>(*G<u32>((r5 + (r4 << 2)) + 0xc)));
        t5 = *G<u32>(r5 + 0x2c);
        cnd_189dbc = (s32)t5 > (s32)(r4 + 1);
        r0 = t5;
        r1 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_189dbc) goto L_189dbc;
    }
    t8 = vcall(r5, 11, 1, *G<u32>(*G<u32>(r5) + 0x2c), r3);
    t9 = *G<u32>(r5 + 0x30);
    *G<u32>(r5 + 0x30) = t9 | 1;
    return t9 | 1;
}

// 0x189e00: machine-generated draft
// not decompiled yet: sub_1E9DB8
GFUNC(0x189e00, u32, sub_189E00, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t3{};
    t2 = (u32)sub_1E9DB8(*G<u32>(0x2ef830) + 0xa60, 0);
    t3 = *G<u32>(r0 + 0x30);
    *G<u32>(r0 + 0x30) = t3 & 0xfffffffe;
    return t3 & 0xfffffffe;
}

// 0x189e30: machine-generated draft
GFUNC(0x189e30, u32, sub_189E30, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t10{}, t2{}, t3{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_189ea0{};
    t1 = *G<u32>(r0 + 0x30);
    t2 = ((r1 == 0) ? (((r1 != 0) ? (t1 | 2) : t1) & 0xfffffffd) : ((r1 != 0) ? (t1 | 2) : t1));
    *G<u32>(r0 + 0x30) = t2;
    t3 = *G<u32>(r0 + 0x2c);
    r2 = t3;
    r3 = 0;
    if ((s32)t3 > (s32)0) {
    L_189e54:
        t5 = *G<u32>(*G<u32>((r0 + (r3 << 2)) + 0xc));
        t6 = *G<u32>(t5 + 0x28);
        r2 = t5;
        r12 = t6;
        if ((s32)t6 <= (s32)0) {
            t7 = *G<u32>(r2 + 0x18);
            t8 = ((r1 != 0) ? (((r1 == 0) ? (t7 | 0x10000000) : t7) & 0xefffffff) : ((r1 == 0) ? (t7 | 0x10000000) : t7));
            *G<u32>(r2 + 0x18) = t8;
            r12 = t8;
            if (r1 == 0) goto L_189e94;
            goto L_189e9c;
        }
        r12 = *G<u32>(r2 + 0x18);
        if (r1 != 0) goto L_189e9c;
    L_189e94:
        r12 = r12 | 0x20000000;
        goto L_189ea0;
    L_189e9c:
        r12 = r12 & 0xdfffffff;
    L_189ea0:
        *G<u32>(r2 + 0x18) = r12;
        t10 = *G<u32>(r0 + 0x2c);
        cnd_189ea0 = (s32)t10 > (s32)(r3 + 1);
        r2 = t10;
        r3 = r3 + 1;
        if (cnd_189ea0) goto L_189e54;
    }
    return r0;
}

// 0x189eb8: machine-generated draft
GFUNC(0x189eb8, u32, sub_189EB8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t2{}, t3{};
    bool cnd_189ef4{};
    *G<u32>(r0) = 0x2def9c;
    r6 = r0;
    r4 = 0;
    r7 = 0;
    r0 = 0x2def9c;
L_189ed0:
    t1 = *G<u32>((r6 + (r4 << 2)) + 0xc);
    r5 = r6 + (r4 << 2);
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)HAND(SubObj_Dtor(r0));
        t3 = (u32)HAND(Game_Free(t2));
        *G<u32>(r5 + 0xc) = r7;
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    cnd_189ef4 = (s32)(r4 + 1) < (s32)8;
    r4 = r4 + 1;
    if (cnd_189ef4) goto L_189ed0;
    return HAND(Game_Free(r6));
}

// 0x189f30: machine-generated draft
GFUNC(0x189f30, u32, sub_189F30, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x18a428: machine-generated draft
GFUNC(0x18a428, u32, sub_18A428, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x18a42c: machine-generated draft
GFUNC(0x18a42c, u32, sub_18A42C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x18a6d0: machine-generated draft
GFUNC(0x18a6d0, u32, sub_18A6D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x18a804: machine-generated draft
GFUNC(0x18a804, u32, sub_18A804, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t2{}, t3{};
    t2 = (u32)HAND(NodeOwner_SetVisible(*G<u32>(r0 + 4), r1));
    t3 = *G<u32>(r0 + 8);
    r4 = r0;
    r5 = r1;
    r14 = 0;
    r0 = t3;
    r1 = 0;
    if (t3 != 0) {
        return HAND(NodeOwner_SetVisible(r0, r5));
    }
    return r0;
}

// 0x18a834: machine-generated draft
GFUNC(0x18a834, u32, sub_18A834, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x18b3c0: machine-generated draft
GFUNC(0x18b3c0, u32, sub_18B3C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(r0 + 4);
}

// 0x18b4d4: machine-generated draft
// not decompiled yet: sub_1F3218, sub_1F32B4
GFUNC(0x18b4d4, u32, sub_18B4D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f16{}, f17{}, f18{}, f19{};
    u32 t1{}, t2{}, t3{}, t4{}, t7{}, t8{};
    float t5{};
    t1 = *G<u32>(r0 + 4);
    r4 = r0;
    r7 = r2;
    f17 = f0;
    f16 = 0.0f;
    f18 = ((r1 == 0) ? 0.0f : ((r1 != 0) ? 1.0f : f18));
    r0 = t1;
    if (f0 == 0.0f) {
        if (r0 != 0) { t2 = (u32)sub_1F32B4(r0, 0, 0, 0, ((r0 != 0) ? f18 : f0)); }
        t3 = *G<u32>(r4 + 8);
        f0 = ((r0 != 0) ? f18 : f0);
        r0 = t3;
        if (t3 == 0) goto L_18b5a4;
        return sub_1F32B4(r0, 0, 0, 0, f18);
    }
    t4 = *G<u32>(r0 + 0x10);
    t5 = *G<float>(t4 + 0xc0);
    r1 = t4;
    r5 = 0;
    r6 = 0;
    f19 = t5;
    if (r0 != 0) {
        t7 = (u32)sub_1F3218(*G<u32>(r0 + 0x30), r7, r5, r6, f19, f18, 0, 0, f17, f16);
        r0 = t7;
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r14 = 0;
    }
    t8 = *G<u32>(r4 + 8);
    r0 = t8;
    if (t8 != 0) {
        return sub_1F3218(*G<u32>(r0 + 0x30), r7, r5, r6, f19, f18, 0, 0, f17, f16);
    }
L_18b5a4:
    return r0;
}

// 0x18b978: machine-generated draft
// not decompiled yet: sub_1D4DCC, sub_1D4DE0, sub_1D4E00, sub_1D4E18, sub_1D4E64, sub_1D4E84, sub_1D4ED4, sub_1D6B14, sub_1DF878, sub_1DF888, sub_1E89EC, sub_1E96A8, sub_1F446C, sub_2A1D94
GFUNC(0x18b978, u32, sub_18B978, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_18b9dc{};
    const Frame fr(32);   // 32 bytes of locals
    r5 = r0;
L_18b984:
    t1 = (u32)sub_1D4ED4(0x56, 1);
    t2 = (u32)sub_1DF888();
    r1 = 0;
    r0 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t1;
    if (t1 == 0) goto L_18b984;
    r6 = 0x41a00000;
L_18b9ac:
    t3 = (u32)sub_2A1D94(fr + 0, r4);
    t4 = *G<u32>(fr + 4);
    r1 = 0;
    r0 = t4;
    r2 = 0;
    r14 = 0;
    if ((s32)t4 < (s32)r6) {
        t5 = (u32)sub_1DF888();
        r0 = t5;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_18b9ac;
    }
    r4 = 0x56;
    r6 = 1;
L_18b9dc:
    t6 = (u32)sub_1D4ED4(r4, 1);
    if (t6 != 0) { *G<u8>(t6 + 0x71) = r6; }
    t7 = (u32)sub_1D4ED4(r4, 0);
    if (t7 != 0) { *G<u8>(t7 + 0x71) = r6; }
    cnd_18b9dc = (s32)(r4 + 1) < (s32)0x5a;
    r1 = 0;
    r0 = t7;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_18b9dc) goto L_18b9dc;
    t8 = (u32)sub_1F446C(0, 0, 0, 0, 7.0f);
    t9 = (u32)sub_1D4E84(0, 0, 0, 0, 4.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t10 = (u32)sub_1F446C(0, 0, 0, 0, 4.5f);
    t11 = (u32)sub_1D4E64(0, 0, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t12 = (u32)sub_1D4E18();
    t13 = (u32)sub_1D4E00(r5);
    t14 = (u32)sub_1E89EC(9);
    t16 = (u32)sub_1D6B14(*G<u32>(r5 + 8) + 4, 0, 0, 0, 0.0f, 0.0f);
    t17 = (u32)sub_1D4DE0(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t18 = (u32)sub_1D4DCC(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t19 = (u32)sub_1E96A8(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t20 = (u32)sub_1DF878(5);
    return t20;
}

// 0x18babc: machine-generated draft
GFUNC(0x18babc, u32, sub_18BABC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x18bac0: machine-generated draft
GFUNC(0x18bac0, u32, sub_18BAC0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return HAND(Game_Free(r0));
}

// 0x18bac4: machine-generated draft
// not decompiled yet: sub_1D4DCC, sub_1D4DE0, sub_1D4E00, sub_1D4E18, sub_1D4E64, sub_1D4E84, sub_1D4ED4, sub_1D6B14, sub_1DF878, sub_1DF888, sub_1E89EC, sub_1E96A8, sub_1F446C, sub_2A1D94
GFUNC(0x18bac4, u32, sub_18BAC4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_18bb28{};
    const Frame fr(32);   // 32 bytes of locals
    r5 = r0;
L_18bad0:
    t1 = (u32)sub_1D4ED4(0x56, 1);
    t2 = (u32)sub_1DF888();
    r1 = 0;
    r0 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t1;
    if (t1 == 0) goto L_18bad0;
    r6 = 0x41a00000;
L_18baf8:
    t3 = (u32)sub_2A1D94(fr + 0, r4);
    t4 = *G<u32>(fr + 4);
    r1 = 0;
    r0 = t4;
    r2 = 0;
    r14 = 0;
    if ((s32)t4 < (s32)r6) {
        t5 = (u32)sub_1DF888();
        r0 = t5;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_18baf8;
    }
    r4 = 0x56;
    r6 = 1;
L_18bb28:
    t6 = (u32)sub_1D4ED4(r4, 1);
    if (t6 != 0) { *G<u8>(t6 + 0x71) = r6; }
    t7 = (u32)sub_1D4ED4(r4, 0);
    if (t7 != 0) { *G<u8>(t7 + 0x71) = r6; }
    cnd_18bb28 = (s32)(r4 + 1) < (s32)0x5a;
    r1 = 0;
    r0 = t7;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_18bb28) goto L_18bb28;
    t8 = (u32)sub_1F446C(0, 0, 0, 0, 7.0f);
    t9 = (u32)sub_1D4E84(0, 0, 0, 0, 4.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t10 = (u32)sub_1F446C(0, 0, 0, 0, 4.5f);
    t11 = (u32)sub_1D4E64(0, 0, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t12 = (u32)sub_1D4E18();
    t13 = (u32)sub_1D4E00(r5);
    t14 = (u32)sub_1E89EC(0xe);
    t16 = (u32)sub_1D6B14(*G<u32>(r5 + 8) + 4, 0, 0, 0, 0.0f, 0.0f);
    t17 = (u32)sub_1D4DE0(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t18 = (u32)sub_1D4DCC(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t19 = (u32)sub_1E96A8(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t20 = (u32)sub_1DF878(5);
    return t20;
}

// 0x18bc08: machine-generated draft
GFUNC(0x18bc08, u32, sub_18BC08, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x18bc0c: machine-generated draft
GFUNC(0x18bc0c, u32, sub_18BC0C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return HAND(Game_Free(r0));
}

// 0x18c334: machine-generated draft
// not decompiled yet: sub_1D4B30, sub_1FB164
GFUNC(0x18c334, u32, sub_18C334, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f1{}, f16{};
    u32 t1{}, t4{}, t5{}, t9{};
    float t10{}, t11{}, t2{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = *G<u32>(r1 + 0x10);
    t2 = *G<float>(r1 + 0x34);
    t4 = (u32)sub_1D4B30(r0 + 4, t1 + 0x14, *G<u8>(r0 + 0x7d), 0, (((s32)f2u(t2) < (s32)0x43480000) ? 0.0f : (((s32)f2u(t2) >= (s32)0x43480000) ? t2 : f0)));
    if (t4 != 0) { t5 = *G<u8>(r0 + 0x7c); }
    r4 = r0;
    r6 = r1;
    f16 = t2;
    r7 = t1 + 0x14;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t4;
    r0 = ((t4 != 0) ? t5 : t4);
    r1 = 0;
    if (!((t4 == 0) || (((t4 != 0) ? t5 : t4) == 0))) {
        *G<u32>(fr + 0) = *G<u32>(r4 + 0x54);
        *G<u32>(fr + 4) = *G<u32>(r4 + 0x58);
        *G<u32>(fr + 8) = *G<u32>(r4 + 0x5c);
        t9 = (u32)sub_1FB164(fr + 0xc, r7, fr + 0);
        t10 = *G<float>(r4 + 0x80);
        t11 = subf_203950(fr + 0xc);
        r0 = 0;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t11;
        f1 = (t10 + (f16 + 1500.0f)) * (t10 + (f16 + 1500.0f));
        r5 = ((t11 > ((t10 + (f16 + 1500.0f)) * (t10 + (f16 + 1500.0f)))) ? 0 : r5);
        f16 = t10 + (f16 + 1500.0f);
    }
    return HAND(NodeOwner_SetVisible(r6, r5));
}

// 0x18c640: machine-generated draft
// not decompiled yet: sub_176DF0, sub_18C3FC, sub_20A514
GFUNC(0x18c640, u32, sub_18C640, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t4{}, t5{};
    t2 = (u32)sub_20A514(*G<u32>(0x2efa10), 0);
    t4 = (u32)sub_18C3FC(r0, t2);
    t5 = *G<u8>(r0 + 0x7c);
    *G<u8>(r0 + 0x7d) = ((t5 == 0) ? 0x1f : ((t5 != 0) ? 0x17 : t5));
    return sub_176DF0(r0 + 4, t2, ((t5 == 0) ? 0x1f : ((t5 != 0) ? 0x17 : t5)) & 0xff, 0, 200.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f);
}

// 0x18c7d4: machine-generated draft
GFUNC(0x18c7d4, u32, sub_18C7D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0x2df584;
    return HAND(Game_Free(r0));
}

// 0x18db94: machine-generated draft
// not decompiled yet: sub_16D204, sub_176B20, sub_17CE60, sub_1D4388, sub_1D43E0, sub_1E89EC
GFUNC(0x18db94, u32, sub_18DB94, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t4{}, t6{}, t7{}, t8{}, t9{};
    *G<u32>(r0) = 0x2df068;
    t1 = *G<u32>(0x10c0 + r0);
    r2 = 0x2df068;
    r1 = 0x10c0;
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t4 = vcallx(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3, f0, f1);
        r1 = 0;
        r0 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t6 = (u32)sub_176B20(*G<u32>(0x2ef830));
    t7 = (u32)sub_1D43E0(r4 + 4);
    t8 = (u32)sub_16D204(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t9 = (u32)sub_17CE60(0x901ba07, 0, 0, 0, 0.0f, 0.0f);
    t10 = (u32)sub_17CE60(0x90eacc05, 0, 0, 0, 0.0f, 0.0f);
    t11 = (u32)sub_1E89EC(1);
    t12 = (u32)HAND(SubObj_Dtor(r4 + 0x10d8));
    t13 = (u32)sub_1D4388(t12 - 0x10d4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return HAND(Game_Free(t13 - 4));
}

// 0x18dc3c: machine-generated draft
GFUNC(0x18dc3c, u32, sub_18DC3C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x18dc40: machine-generated draft
// not decompiled yet: sub_18DD84, sub_1D4344, sub_205430, sub_2093F4
GFUNC(0x18dc40, u32, sub_18DC40, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t11{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t5{}, t7{}, t9{};
    float t10{};
    const Frame fr(24);   // 24 bytes of locals
    *G<u8>(fr + 4) = *G<u8>(0x2ef6e0);
    *G<u8>(fr + 5) = *G<u8>(0x2ef6e1);
    *G<u8>(fr + 6) = *G<u8>(0x2ef6e2);
    *G<u8>(fr + 7) = *G<u8>(0x2ef6e3);
    t5 = (u32)(s32)*G<s16>(r0 + 4);
    *G<u32>(fr + 0) = t5;
    t7 = (u32)sub_2093F4(*G<u32>(0x2ef77c));
    t9 = (u32)sub_205430(*G<u32>(0x2ef77c));
    t10 = xr.s0;
    if ((t9 & 1) != 0) { t11 = (u32)sub_18DD84((((t9 & 1) != 0) ? r0 : t9), 0, 0, 0x18dd5c, t10, f1, 0, 0, f2, f3); }
    r4 = r0;
    r3 = 0x18dd5c;
    r2 = fr + 4;
    r1 = 0;
    r6 = t9;
    r14 = 0;
    r5 = t7;
    f0 = t10;
    r0 = (((t9 & 1) != 0) ? t11 : (((t9 & 1) != 0) ? r0 : t9));
    if ((t9 & 2) != 0) {
        t13 = (u32)sub_1D4344(*G<u32>(0x2efa88), 0, 0, r3, f0, f1, 0, 0, f2, f3);
        r0 = t13;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    if ((r6 & 0x40) != 0) {
        if ((r5 & 0x400) != 0) {
            t14 = *G<u16>(r4 + 4);
            *G<u16>(r4 + 4) = t14 + 0xa;
            r0 = t14 + 0xa;
        }
        t15 = *G<u16>(r4 + 4);
        t16 = (((r5 & 0x800) == 0) ? ((((r5 & 0x800) != 0) ? (t15 + 0x32) : t15) + 1) : (((r5 & 0x800) != 0) ? (t15 + 0x32) : t15));
        *G<u16>(r4 + 4) = t16;
        if ((u32)(s32)(s16)t16 >= 0x104) { *G<u16>(r4 + 4) = (((u32)(s32)(s16)t16 >= 0x104) ? 1 : (u32)(s32)(s16)t16); }
        r0 = (((u32)(s32)(s16)t16 >= 0x104) ? 1 : (u32)(s32)(s16)t16);
    }
    if ((r6 & 0x80) != 0) {
        if ((r5 & 0x400) != 0) {
            t17 = *G<u16>(r4 + 4);
            *G<u16>(r4 + 4) = t17 - 0xa;
            r0 = t17 - 0xa;
        }
        t18 = *G<u16>(r4 + 4);
        t19 = (((r5 & 0x800) == 0) ? ((((r5 & 0x800) != 0) ? (t18 - 0x32) : t18) - 1) : (((r5 & 0x800) != 0) ? (t18 - 0x32) : t18));
        *G<u16>(r4 + 4) = t19;
        if ((s32)(u32)(s32)(s16)t19 <= (s32)1) { *G<u16>(r4 + 4) = (((s32)(u32)(s32)(s16)t19 <= (s32)1) ? 0x103 : (u32)(s32)(s16)t19); }
        r0 = (((s32)(u32)(s32)(s16)t19 <= (s32)1) ? 0x103 : (u32)(s32)(s16)t19);
    }
    return 0;
}

// 0x18df00: machine-generated draft
// not decompiled yet: sub_1D4344, sub_1E1674
GFUNC(0x18df00, u32, sub_18DF00, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t2{}, t3{};
    *G<u32>(r0) = 0x2df090;
    t2 = (u32)sub_1D4344(*G<u32>(0x2efa88), 0, 0, r3, f0, f1, 0, 0, f2, f3);
    t3 = (u32)sub_1E1674(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return HAND(Game_Free(r0));
}

// 0x18e3a8: machine-generated draft
GFUNC(0x18e3a8, u32, sub_18E3A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x18e3ac: machine-generated draft
GFUNC(0x18e3ac, u32, sub_18E3AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return HAND(Game_Free(r0));
}

// 0x18ead8: machine-generated draft
// not decompiled yet: sub_12687C, sub_16A168, sub_1D82F8, sub_1E316C, sub_203068, sub_203168, sub_203380, sub_2033E8, sub_20344C, sub_203530, sub_20A01C, sub_20A094, sub_20A618, sub_20A824, sub_2847B8
GFUNC(0x18ead8, u32, sub_18EAD8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{};
    u32 t10{}, t109{}, t110{}, t118{}, t129{}, t130{}, t131{}, t132{}, t133{}, t134{}, t136{}, t138{}, t140{}, t142{}, t143{}, t144{}, t145{}, t146{}, t147{}, t149{}, t151{}, t153{}, t155{}, t156{}, t157{}, t158{}, t2{}, t21{}, t22{}, t23{}, t24{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t35{}, t37{}, t39{}, t4{}, t40{}, t47{}, t5{}, t55{}, t6{}, t66{}, t67{}, t7{}, t75{}, t86{}, t87{}, t9{}, t94{}, t95{}, t97{}, t98{};
    float t100{}, t101{}, t102{}, t103{}, t104{}, t11{}, t111{}, t112{}, t113{}, t114{}, t115{}, t116{}, t119{}, t12{}, t120{}, t121{}, t122{}, t123{}, t124{}, t125{}, t126{}, t127{}, t128{}, t13{}, t14{}, t15{}, t16{}, t20{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t48{}, t49{}, t50{}, t51{}, t52{}, t53{}, t56{}, t57{}, t58{}, t59{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t68{}, t69{}, t70{}, t71{}, t72{}, t73{}, t76{}, t77{}, t78{}, t79{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t88{}, t89{}, t90{}, t91{}, t92{}, t93{}, t96{}, t99{};
    bool cnd_18ebf8{}, cnd_18ee8c{};
    const Frame fr(392);   // 392 bytes of locals
    if (r1 != 0) return r0;
    t2 = *G<u8>(*G<u32>(0x2ef870) + 0x120);
    t3 = *G<u32>(0x2ef784);
    t4 = ((t2 == 2) ? 0 : ((t2 != 2) ? 1 : r5)) + (((t2 == 2) ? 0 : ((t2 != 2) ? 1 : r5)) << 2);
    t5 = *G<u8>((r0 + ((t2 == 2) ? 0 : ((t2 != 2) ? 1 : r5))) + 4);
    *G<u32>(fr + 0) = (t3 + (t4 << 2)) + 0x40;
    r6 = r3;
    r7 = r0;
    r10 = r2;
    r11 = 0;
    r9 = 0x2ef870;
    r8 = r0 + ((t2 == 2) ? 0 : ((t2 != 2) ? 1 : r5));
    r1 = t4;
    r4 = (t3 + (t4 << 2)) + 0x18;
    r0 = (t3 + (t4 << 2)) + 0x40;
    r5 = ((t2 == 2) ? 0 : ((t2 != 2) ? 1 : r5));
    r2 = t5;
    if (t5 != 0) {
        t6 = (u32)sub_20A094();
        t7 = (u32)sub_20A01C(r4, 0x190, 0xf0);
        t9 = (u32)sub_16A168(*G<u32>(fr + 0), 0x190, 0xf0);
        *G<u8>(r8 + 4) = r11;
        return t9;
    }
    t10 = (u32)sub_1D82F8();
    f17 = 0.78125f;
    f16 = 0.9375f;
    r0 = t10;
    r1 = fr + 0x68;
    r14 = 0;
    if ((fr + 0x68) != t10) {
        t11 = *G<float>(r0);
        t12 = *G<float>(r0 + 4);
        t13 = *G<float>(r0 + 8);
        t14 = *G<float>(r0 + 0xc);
        t15 = *G<float>(r0 + 0x10);
        t16 = *G<float>(r0 + 0x14);
        *G<float>(fr + 0x68) = t11;
        *G<float>(fr + 0x6c) = t12;
        *G<float>(fr + 0x70) = t13;
        *G<float>(fr + 0x74) = t14;
        *G<float>(fr + 0x78) = t15;
        *G<float>(fr + 0x7c) = t16;
        f0 = t11;
        f1 = t12;
        f2 = t13;
        f3 = t14;
        f4 = t15;
        f5 = t16;
        r1 = fr + 0x68;
    }
    *G<float>(fr + 0x68) = *G<float>(fr + 0x68) * f16;
    *G<float>(fr + 0x74) = *G<float>(fr + 0x74) * f16;
    *G<float>(fr + 0x6c) = *G<float>(fr + 0x6c) * f17;
    t20 = *G<float>(fr + 0x78);
    *G<float>(fr + 0x78) = t20 * f17;
    *G<u8>(fr + 0x1c) = 0xff;
    *G<u8>(fr + 0x1d) = 0xff;
    *G<u8>(fr + 0x1e) = 0xff;
    *G<u8>(fr + 0x1f) = 0xff;
    t21 = *G<u8>(r6 + 0x350);
    r1 = t21;
    f0 = t20 * f17;
    r0 = ((t21 == 1) ? (r6 + 0x110) : r0);
    if (t21 != 1) {
        r0 = ((r1 == 2) ? (r6 + 0x150) : ((r1 != 2) ? (r6 + 0x40) : r0));
    }
    *G<u32>(fr + 0x124) = r0;
    cnd_18ebf8 = r1 == 1;
    r0 = fr + 0x80;
    r1 = ((r1 == 1) ? (r6 + 0x290) : r1);
    if (!(cnd_18ebf8)) {
        r1 = ((r1 == 2) ? (r6 + 0x2c0) : ((r1 != 2) ? (r6 + 0x80) : r1));
    }
    t22 = (u32)sub_20A618(r0, r1);
    t23 = (u32)sub_12687C(fr + 0xc0, 0x7a, 0, 0, 1.5707963705062866f);
    t24 = (u32)sub_20344C(fr + 0x80, fr + 0xc0, fr + 0x80);
    *G<u32>(fr + 0xc) = *G<u32>((r7 + (r5 << 2)) + 8);
    *G<u32>(fr + 0x18) = *G<u32>(r4 + 0x10);
    t27 = *G<u16>(r4 + 0xa);
    t28 = *G<u16>(r4 + 8);
    *G<u32>(fr + 0x14) = t27;
    *G<u32>(fr + 0) = fr + 0x1c;
    *G<u32>(fr + 4) = r11;
    t29 = *G<u32>(fr + 0xc);
    t30 = *G<u32>(fr + 0x124);
    *G<u32>(fr + 8) = r11;
    t31 = (u32)sub_2033E8(t29, r11, t30, fr + 0x80, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(fr + 0) = r11;
    t32 = *G<u32>(fr + 0xc);
    t33 = *G<u32>(fr + 0x18);
    t35 = (u32)sub_203380(t32, t33, *G<u32>(fr + 0x14), t28, 0.0f, 0.0f, *G<u32>(fr + 0));
    *G<float>(fr + 0x28) = 240.0f;
    *G<float>(fr + 0x2c) = 400.0f;
    *G<float>(fr + 0x20) = -120.0f;
    *G<float>(fr + 0x24) = -200.0f;
    t37 = (u32)sub_203168(*G<u32>(fr + 0xc), fr + 0x20, fr + 0x28, fr + 0x68);
    t39 = (u32)sub_203068(*G<u32>(fr + 0xc), 0);
    t40 = *G<u8>(r10 + 0x19);
    t41 = *G<float>(fr + 0x68);
    t42 = *G<float>(fr + 0x6c);
    t43 = *G<float>(fr + 0x70);
    t44 = *G<float>(fr + 0x74);
    t45 = *G<float>(fr + 0x78);
    t46 = *G<float>(fr + 0x7c);
    *G<float>(fr + 0xf0) = t41;
    *G<float>(fr + 0xf4) = t42;
    *G<float>(fr + 0xf8) = t43;
    *G<float>(fr + 0xfc) = t44;
    *G<float>(fr + 0x100) = t45;
    *G<float>(fr + 0x104) = t46;
    *G<float>(fr + 0x48) = (((t40 & 1) == 0) ? -0.019999999552965164f : 0.019999999552965164f);
    *G<float>(fr + 0x4c) = 0.0f;
    t47 = (u32)sub_1D82F8();
    r1 = fr + 0x20;
    r2 = fr + 0xf0;
    r14 = 0;
    r0 = t47;
    f2 = t43;
    f3 = t44;
    f4 = t45;
    f5 = t46;
    r3 = 0;
    r6 = fr + 0x1c;
    f16 = 240.0f;
    f17 = 400.0f;
    r8 = t28;
    f19 = -120.0f;
    f20 = -200.0f;
    f21 = 0.0f;
    r5 = (t40 << 0x1e) >> 0x1f;
    if ((fr + 0x20) != t47) {
        t48 = *G<float>(r0);
        t49 = *G<float>(r0 + 4);
        t50 = *G<float>(r0 + 8);
        t51 = *G<float>(r0 + 0xc);
        t52 = *G<float>(r0 + 0x10);
        t53 = *G<float>(r0 + 0x14);
        *G<float>(fr + 0x20) = t48;
        *G<float>(fr + 0x24) = t49;
        *G<float>(fr + 0x28) = t50;
        *G<float>(fr + 0x2c) = t51;
        *G<float>(fr + 0x30) = t52;
        *G<float>(fr + 0x34) = t53;
        f0 = t48;
        f1 = t49;
        f2 = t50;
        f3 = t51;
        f4 = t52;
        f5 = t53;
        r1 = fr + 0x20;
    }
    r0 = fr + 0x48;
    r1 = fr + 0x40;
    if ((fr + 0x40) == (fr + 0x48)) {
        *G<u32>(fr + 0x38) = *G<u32>(fr + 0x48);
        t55 = *G<u32>(fr + 0x4c);
        *G<u32>(fr + 0x3c) = t55;
        r1 = t55;
        r0 = fr + 0x38;
    }
    t56 = *G<float>(r0);
    t57 = *G<float>(fr + 0x20);
    t58 = *G<float>(r0 + 4);
    t59 = *G<float>(fr + 0x24);
    t60 = *G<float>(fr + 0x28);
    *G<float>(fr + 0x40) = ((t57 * t56) + t59 * t58) + t60;
    t61 = *G<float>(r0);
    t62 = *G<float>(fr + 0x2c);
    t63 = *G<float>(r0 + 4);
    t64 = *G<float>(fr + 0x30);
    t65 = *G<float>(fr + 0x34);
    *G<float>(fr + 0x44) = ((t62 * t61) + t64 * t63) + t65;
    *G<float>(fr + 0x28) = ((t57 * t56) + t59 * t58) + t60;
    *G<float>(fr + 0x34) = ((t62 * t61) + t64 * t63) + t65;
    t66 = (u32)sub_203530(fr + 0xf0, fr + 0x20, fr + 0xf0, r3);
    *G<float>(fr + 0x130) = 0.46875f;
    *G<float>(fr + 0x134) = 0.390625f;
    *G<float>(fr + 0x138) = -0.46875f;
    *G<float>(fr + 0x13c) = -0.390625f;
    t67 = (u32)sub_1D82F8();
    r2 = 0;
    r1 = fr + 0x50;
    r0 = t67;
    r3 = 0;
    r14 = 0;
    f18 = ((r5 == 0) ? -0.01745329238474369f : 0.01745329238474369f);
    r5 = fr + 0x138;
    if ((fr + 0x50) != t67) {
        t68 = *G<float>(r0);
        t69 = *G<float>(r0 + 4);
        t70 = *G<float>(r0 + 8);
        t71 = *G<float>(r0 + 0xc);
        t72 = *G<float>(r0 + 0x10);
        t73 = *G<float>(r0 + 0x14);
        *G<float>(fr + 0x50) = t68;
        *G<float>(fr + 0x54) = t69;
        *G<float>(fr + 0x58) = t70;
        *G<float>(fr + 0x5c) = t71;
        *G<float>(fr + 0x60) = t72;
        *G<float>(fr + 0x64) = t73;
        f0 = t68;
        f1 = t69;
        f2 = t70;
        f3 = t71;
        f4 = t72;
        f5 = t73;
        r2 = fr + 0x50;
    }
    r0 = fr + 0xb8;
    if ((fr + 0xb8) == r5) {
        *G<u32>(fr + 0xb0) = *G<u32>(fr + 0x138);
        t75 = *G<u32>(fr + 0x13c);
        *G<u32>(fr + 0xb4) = t75;
        r0 = t75;
        r5 = fr + 0xb0;
    }
    t76 = *G<float>(r5);
    t77 = *G<float>(fr + 0x50);
    t78 = *G<float>(r5 + 4);
    t79 = *G<float>(fr + 0x54);
    t80 = *G<float>(fr + 0x58);
    *G<float>(fr + 0xb8) = ((t77 * t76) + t79 * t78) + t80;
    t81 = *G<float>(r5);
    t82 = *G<float>(fr + 0x5c);
    t83 = *G<float>(r5 + 4);
    t84 = *G<float>(fr + 0x60);
    t85 = *G<float>(fr + 0x64);
    *G<float>(fr + 0xbc) = ((t82 * t81) + t84 * t83) + t85;
    *G<float>(fr + 0x58) = ((t77 * t76) + t79 * t78) + t80;
    *G<float>(fr + 0x64) = ((t82 * t81) + t84 * t83) + t85;
    t86 = (u32)sub_203530(fr + 0x68, r1, fr + 0x68, r3);
    t87 = (u32)sub_1D82F8();
    r2 = 0;
    r0 = t87;
    r1 = fr + 0x108;
    r3 = 0;
    r14 = 0;
    if ((fr + 0x108) != t87) {
        t88 = *G<float>(r0);
        t89 = *G<float>(r0 + 4);
        t90 = *G<float>(r0 + 8);
        t91 = *G<float>(r0 + 0xc);
        t92 = *G<float>(r0 + 0x10);
        t93 = *G<float>(r0 + 0x14);
        *G<float>(fr + 0x108) = t88;
        *G<float>(fr + 0x10c) = t89;
        *G<float>(fr + 0x110) = t90;
        *G<float>(fr + 0x114) = t91;
        *G<float>(fr + 0x118) = t92;
        *G<float>(fr + 0x11c) = t93;
        f0 = t88;
        f1 = t89;
        f2 = t90;
        f3 = t91;
        f4 = t92;
        f5 = t93;
        r1 = fr + 0x108;
    }
    cnd_18ee8c = (s32)f2u(((f18 < f21) ? -f18 : f18)) <= (s32)0x40c90fdb;
    f22 = ((f18 < f21) ? 1.0f : f21);
    f1 = 6.2831854820251465f;
    f0 = 1.0f;
    r0 = 0x40c90fdb;
    r1 = f2u(((f18 < f21) ? -f18 : f18));
    f18 = ((f18 < f21) ? -f18 : f18);
    if (!(cnd_18ee8c)) {
        f0 = (float)(s32)ftos((f18 * 0.15915493667125702f));
        f18 = f18 - (float)(s32)ftos((f18 * 0.15915493667125702f));
    }
    t94 = (u32)sub_20A824(fr + 0, fr + 4, 0, 0, ((f22 != f21) ? (f1 - f18) : f18) * 40.7436637878418f, 0.0f, 0, 0, f2);
    t95 = *G<u32>(fr + 4);
    *G<u32>(fr + 0x118) = t95;
    *G<u32>(fr + 0x108) = t95;
    t96 = *G<float>(fr + 0);
    *G<float>(fr + 0x10c) = t96;
    *G<float>(fr + 0x114) = -t96;
    *G<float>(fr + 0x11c) = f21;
    *G<float>(fr + 0x110) = f21;
    t97 = (u32)sub_203530(fr + 0x68, fr + 0x108, fr + 0x68, 0);
    t98 = (u32)sub_1D82F8();
    r1 = fr + 0x38;
    r0 = t98;
    f18 = 0.9523810148239136f;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((fr + 0x38) != t98) {
        t99 = *G<float>(r0);
        t100 = *G<float>(r0 + 4);
        t101 = *G<float>(r0 + 8);
        t102 = *G<float>(r0 + 0xc);
        t103 = *G<float>(r0 + 0x10);
        t104 = *G<float>(r0 + 0x14);
        *G<float>(fr + 0x38) = t99;
        *G<float>(fr + 0x3c) = t100;
        *G<float>(fr + 0x40) = t101;
        *G<float>(fr + 0x44) = t102;
        *G<float>(fr + 0x48) = t103;
        *G<float>(fr + 0x4c) = t104;
        f0 = t99;
        f1 = t100;
        f2 = t101;
        f3 = t102;
        f4 = t103;
        f5 = t104;
        r2 = fr + 0x38;
        goto L_18efa8;
    }
L_18efa8:
    *G<float>(fr + 0x38) = *G<float>(fr + 0x38) * f18;
    *G<float>(fr + 0x44) = *G<float>(fr + 0x44) * f18;
    *G<float>(fr + 0x3c) = *G<float>(fr + 0x3c) * f18;
    *G<float>(fr + 0x48) = *G<float>(fr + 0x48) * f18;
    t109 = (u32)sub_203530(fr + 0x68, r1, fr + 0x68, r3);
    t110 = (u32)sub_1D82F8();
    r2 = 0;
    r0 = t110;
    r1 = fr + 0x20;
    r3 = 0;
    r14 = 0;
    if ((fr + 0x20) != t110) {
        t111 = *G<float>(r0);
        t112 = *G<float>(r0 + 4);
        t113 = *G<float>(r0 + 8);
        t114 = *G<float>(r0 + 0xc);
        t115 = *G<float>(r0 + 0x10);
        t116 = *G<float>(r0 + 0x14);
        *G<float>(fr + 0x20) = t111;
        *G<float>(fr + 0x24) = t112;
        *G<float>(fr + 0x28) = t113;
        *G<float>(fr + 0x2c) = t114;
        *G<float>(fr + 0x30) = t115;
        *G<float>(fr + 0x34) = t116;
        f0 = t111;
        f1 = t112;
        f2 = t113;
        f3 = t114;
        f4 = t115;
        f5 = t116;
        r1 = fr + 0x20;
    }
    r0 = fr + 0x130;
    r1 = fr + 0xb8;
    if ((fr + 0xb8) == (fr + 0x130)) {
        *G<u32>(fr + 0xb0) = *G<u32>(fr + 0x130);
        t118 = *G<u32>(fr + 0x134);
        *G<u32>(fr + 0xb4) = t118;
        r1 = t118;
        r0 = fr + 0xb0;
    }
    t119 = *G<float>(r0);
    t120 = *G<float>(fr + 0x20);
    t121 = *G<float>(r0 + 4);
    t122 = *G<float>(fr + 0x24);
    t123 = *G<float>(fr + 0x28);
    *G<float>(fr + 0xb8) = ((t120 * t119) + t122 * t121) + t123;
    t124 = *G<float>(r0);
    t125 = *G<float>(fr + 0x2c);
    t126 = *G<float>(r0 + 4);
    t127 = *G<float>(fr + 0x30);
    t128 = *G<float>(fr + 0x34);
    *G<float>(fr + 0xbc) = ((t125 * t124) + t127 * t126) + t128;
    *G<float>(fr + 0x28) = ((t120 * t119) + t122 * t121) + t123;
    *G<float>(fr + 0x34) = ((t125 * t124) + t127 * t126) + t128;
    t129 = (u32)sub_203530(fr + 0x68, fr + 0x20, fr + 0x68, r3);
    *G<u8>(fr + 0x1f) = 0x80;
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r11;
    t130 = *G<u32>(fr + 0xc);
    t131 = *G<u32>(fr + 0x124);
    *G<u32>(fr + 8) = r11;
    t132 = (u32)sub_2033E8(t130, r11, t131, fr + 0x80, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(fr + 0) = r11;
    t133 = *G<u32>(fr + 0xc);
    t134 = *G<u32>(fr + 0x18);
    t136 = (u32)sub_203380(t133, t134, *G<u32>(fr + 0x14), r8, 0.0f, 0.0f, *G<u32>(fr + 0));
    *G<float>(fr + 0x28) = f16;
    *G<float>(fr + 0x2c) = f17;
    *G<float>(fr + 0x20) = f19;
    *G<float>(fr + 0x24) = f20;
    t138 = (u32)sub_203168(*G<u32>(fr + 0xc), fr + 0x20, fr + 0x28, fr + 0x68);
    t140 = (u32)sub_203068(*G<u32>(fr + 0xc), 0);
    *G<u32>(fr + 0) = 0x4c;
    t142 = (u32)sub_1E316C(*G<u32>(r9), 0, 0x24, 0x10, 0.0f, 0.0f, *G<u32>(fr + 0));
    *G<u8>(fr + 0x1f) = 0x20;
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r11;
    t143 = *G<u32>(fr + 0xc);
    t144 = *G<u32>(fr + 0x124);
    *G<u32>(fr + 8) = r11;
    t145 = (u32)sub_2033E8(t143, r11, t144, fr + 0x80, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(fr + 0) = r11;
    t146 = *G<u32>(fr + 0xc);
    t147 = *G<u32>(fr + 0x18);
    t149 = (u32)sub_203380(t146, t147, *G<u32>(fr + 0x14), r8, 0.0f, 0.0f, *G<u32>(fr + 0));
    *G<float>(fr + 0x28) = f16;
    *G<float>(fr + 0x2c) = f17;
    *G<float>(fr + 0x20) = f19;
    *G<float>(fr + 0x24) = f20;
    t151 = (u32)sub_203168(*G<u32>(fr + 0xc), fr + 0x20, fr + 0x28, fr + 0xf0);
    t153 = (u32)sub_203068(*G<u32>(fr + 0xc), 1);
    *G<u32>(fr + 0) = 0x190;
    t155 = (u32)sub_1E316C(*G<u32>(r9), 0, 0, 0xf0, 0.0f, 0.0f, *G<u32>(fr + 0));
    t156 = (u32)sub_20A094();
    t157 = (u32)sub_20A01C(r4, 0x190, 0xf0);
    t158 = (u32)sub_2847B8(0, r11, r10);
    return t158;
}

// 0x18f1cc: machine-generated draft
GFUNC(0x18f1cc, u32, sub_18F1CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x18f1d0: machine-generated draft
GFUNC(0x18f1d0, u32, sub_18F1D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x18f1d4: machine-generated draft
// not decompiled yet: sub_1FDF88
GFUNC(0x18f1d4, u32, sub_18F1D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    *G<u8>(r0 + 4) = 1;
    *G<u8>(r0 + 5) = 1;
    t1 = *G<u32>(0x2effa0);
    *G<u32>(0x2effa0) = (t1 * 0x343fd) + 0x269ec3;
    t2 = (u32)sub_1FDF88(((t1 * 0x343fd) + 0x269ec3) >> 0x10, 2);
    t3 = xr.r1;
    t4 = *G<u8>(r1 + 0x19);
    *G<u8>(r1 + 0x19) = (t4 & 0xfffffffe) | (t3 & 1);
    *G<u32>(0x2effa0) = (0x343fd * ((t1 * 0x343fd) + 0x269ec3)) + 0x269ec3;
    t5 = (u32)sub_1FDF88(((0x343fd * ((t1 * 0x343fd) + 0x269ec3)) + 0x269ec3) >> 0x10, 2);
    t6 = xr.r1;
    *G<u8>(r1 + 0x19) = (2 & (t6 << 1)) | (((t4 & 0xfffffffe) | (t3 & 1)) & 0xfffffffd);
    return (2 & (t6 << 1)) | (((t4 & 0xfffffffe) | (t3 & 1)) & 0xfffffffd);
}

// 0x18f25c: machine-generated draft
GFUNC(0x18f25c, u32, sub_18F25C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r14{};
    u32 t1{}, t4{}, t5{}, t8{};
    t1 = *G<u32>(r0 + 8);
    *G<u32>(r0) = 0x2df11c;
    r2 = 0x2df11c;
    r1 = t1;
    r4 = r0;
    if (t1 != 0) {
        t4 = vcallx(r1, 1, r1, *G<u32>(*G<u32>(r1) + 4), r3, f0, f1);
        r0 = t4;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    t5 = *G<u32>(r4 + 0xc);
    r0 = t5;
    if (t5 != 0) {
        t8 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
        r1 = 0;
        r0 = t8;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return HAND(Game_Free(r4));
}

// 0x18facc: machine-generated draft
// not decompiled yet: sub_1EC9B4
GFUNC(0x18facc, u32, sub_18FACC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_1EC9B4(*G<u32>(r0 + 0x44) + 0x364);
}

// 0x18fd88: machine-generated draft
// not decompiled yet: sub_18FC0C
GFUNC(0x18fd88, u32, sub_18FD88, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f4{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    t1 = *G<u8>(r0 + 0x56);
    *G<u8>(r0 + 0x58) = r1;
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        if (r0 != 1) goto L_18fe2c;
    } else {
        t2 = *G<u8>(r4 + 0x5a);
        t3 = *G<u8>(r4 + 0x59);
        *G<u8>(r4 + 0x5a) = (t2 + 1) & 0xff;
        r0 = (t2 + 1) & 0xff;
        r1 = t3;
        if (t3 > ((t2 + 1) & 0xff)) goto L_18fe58;
        *G<float>(r4 + 0xc) = 0.0f;
        *G<float>(r4 + 0x10) = 1.0f;
        *G<float>(r4 + 0x18) = 5.0f;
        *G<float>(r4 + 0x20) = 0.0f;
        *G<u8>(r4 + 0x24) = 0;
        *G<float>(r4 + 0x1c) = 0.0f;
        *G<u32>(r4 + 8) = 1;
        *G<u32>(r4 + 0x14) = r4 + 0x28;
        *G<u8>(r4 + 0x25) = 0;
        *G<u8>(r4 + 0x30) = 1;
        *G<u8>(r4 + 0x56) = 1;
        r2 = 0;
        f0 = 0.0f;
        f2 = 1.0f;
        f1 = 5.0f;
        f4 = 0.0f;
        f3 = 0.0f;
        r1 = 1;
        r12 = r4 + 0x28;
        goto L_18fe2c;
    }
    t4 = (u32)sub_18FC0C(r4);
    t5 = *G<u8>(r4 + 0x30);
    r0 = t5;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t5 == 0) goto L_18fe34;
L_18fe2c:
    return 0;
L_18fe34:
    t6 = *G<u8>(r4 + 0x5a);
    t7 = *G<u8>(r4 + 0x5b);
    *G<u8>(r4 + 0x56) = 0;
    *G<u8>(r4 + 0x5a) = t6 - 1;
    if (t7 != 0) { *G<u8>(r4 + 0x5b) = ((t7 != 0) ? (t7 - 1) : t7); }
    r1 = t6 - 1;
    r0 = ((t7 != 0) ? (t7 - 1) : t7);
    r2 = 0;
L_18fe58:
    return 1;
}

// 0x19007c: machine-generated draft
GFUNC(0x19007c, u32, sub_19007C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x190220: machine-generated draft
GFUNC(0x190220, u32, sub_190220, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return HAND(Game_Free(r0));
}

// 0x190ee4: machine-generated draft
// not decompiled yet: sub_1073CC, sub_1EB980
GFUNC(0x190ee4, u32, sub_190EE4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t11{}, t12{}, t15{}, t16{}, t17{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    float t18{}, t19{}, t20{}, t21{};
    t1 = *G<u32>(r0 + 0x54);
    *G<u32>(r0) = 0x2df16c;
    r5 = r0;
    r1 = 0x2df16c;
    r4 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r4 + 8);
        r0 = t2;
        if (t2 != 0) {
            t3 = (u32)sub_1073CC(r0);
            t4 = (u32)HAND(Game_Free(t3));
            r0 = t4;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t5 = *G<u32>(r4 + 0xc);
        r0 = t5;
        if (t5 != 0) {
            t6 = (u32)sub_1073CC(r0);
            t7 = (u32)HAND(Game_Free(t6));
            r0 = t7;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t8 = *G<u32>(r4);
        r0 = t8;
        if (t8 != 0) {
            t11 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
            t19 = xr.s1;
            t18 = xr.s0;
            r1 = 0;
            r0 = t11;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t18;
            f1 = t19;
        }
        t12 = *G<u32>(r4 + 4);
        r0 = t12;
        if (t12 != 0) {
            t15 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
            t21 = xr.s1;
            t20 = xr.s0;
            r1 = 0;
            r0 = t15;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t20;
            f1 = t21;
        }
        t16 = (u32)HAND(Game_Free(r4));
        r0 = t16;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t17 = (u32)sub_1EB980(r5, 0, 0, r3, f0, f1);
    return HAND(Game_Free(t17));
}

// 0x191a68: machine-generated draft
GFUNC(0x191a68, u32, sub_191A68, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t4{};
    bool cnd_191a98{}, cnd_191ac0{};
    const Frame fr(36, 4);   // 32 bytes of locals, 1 stack arguments
    *G<u32>(fr + 32) = a4;
    t1 = *G<u32>(fr + 0x20);
    r6 = r0;
    r7 = r2;
    r8 = r1;
    r9 = r2 + t1;
    r5 = (((s32)(r2 + t1) > (s32)r2) ? (r1 + r3) : r5);
    r0 = t1;
    if ((s32)(r2 + t1) > (s32)r2) {
    L_191a8c:
        r4 = r8;
        if ((s32)r5 > (s32)r8) {
        L_191a98:
            t4 = vcall(r6, 2, r4, r7, 0);
            cnd_191a98 = (s32)r5 > (s32)(r4 + 1);
            r0 = t4;
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r14 = 0;
            r4 = r4 + 1;
            if (cnd_191a98) goto L_191a98;
        }
        cnd_191ac0 = (s32)r9 > (s32)(r7 + 1);
        r7 = r7 + 1;
        if (cnd_191ac0) goto L_191a8c;
    }
    *G<u8>(r6 + 0x1c) = 1;
    return 1;
}

// 0x191dfc: machine-generated draft
// not decompiled yet: sub_18E86C, sub_1D3A0C, sub_1D3A44, sub_1D3BF0, sub_1D3C28, sub_1D3C6C, sub_1D3C90, sub_1D3CC4, sub_1D4DE0, sub_1D4E18, sub_1D4E64, sub_1D9B3C, sub_1D9B78, sub_1E0068, sub_1E5EB4, sub_1E5F24, sub_1E5FDC, sub_1E6008, sub_1E627C, sub_1E6410, sub_1E9B38, sub_1ED66C, sub_1EDBD8, sub_1EDCC0, sub_1F2834, sub_1F293C, sub_1F2EA0, sub_1F2F78, sub_1F30A8, sub_1F3BFC, sub_1F3DBC, sub_1F3EAC, sub_1F3F0C, sub_1F4238, sub_1F43F4, sub_1F446C, sub_1F4714, sub_1F4BF8, sub_1F4C48, sub_1F4E5C, sub_1F518C, sub_2035EC
GFUNC(0x191dfc, u32, sub_191DFC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{}, f24{}, f25{}, f26{}, f27{}, f28{}, f29{};
    u32 t1{}, t10{}, t100{}, t101{}, t102{}, t104{}, t105{}, t107{}, t109{}, t11{}, t110{}, t112{}, t114{}, t116{}, t118{}, t119{}, t12{}, t120{}, t121{}, t122{}, t123{}, t124{}, t125{}, t126{}, t127{}, t128{}, t129{}, t13{}, t130{}, t131{}, t132{}, t133{}, t137{}, t138{}, t139{}, t14{}, t140{}, t141{}, t142{}, t143{}, t144{}, t145{}, t148{}, t149{}, t15{}, t150{}, t151{}, t152{}, t153{}, t154{}, t155{}, t156{}, t157{}, t158{}, t159{}, t16{}, t160{}, t161{}, t162{}, t163{}, t164{}, t167{}, t169{}, t17{}, t171{}, t172{}, t173{}, t174{}, t175{}, t176{}, t18{}, t180{}, t183{}, t185{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t28{}, t29{}, t3{}, t30{}, t37{}, t42{}, t48{}, t5{}, t53{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t64{}, t66{}, t67{}, t68{}, t69{}, t7{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t8{}, t82{}, t83{}, t85{}, t86{}, t87{}, t88{}, t89{}, t9{}, t91{}, t93{}, t94{}, t95{}, t99{};
    u64 t106{};
    float t103{}, t111{}, t113{}, t115{}, t135{}, t178{}, t179{}, t186{}, t187{}, t32{}, t34{}, t36{}, t38{}, t39{}, t40{}, t41{}, t43{}, t44{}, t45{}, t46{}, t49{}, t50{}, t51{}, t54{}, t55{}, t56{}, t70{}, t71{}, t80{}, t97{};
    bool cnd_192390{}, cnd_192738{}, cnd_19286c{}, cnd_19290c{}, cnd_192a18{};
    const Frame fr(496);   // 496 bytes of locals
    t1 = (u32)sub_1EDCC0(fr + 0x11c);
    *G<float>(fr + 0x150) = 0.0f;
    *G<float>(fr + 0x154) = 0.0f;
    *G<float>(fr + 0x158) = 1000.0f;
    t3 = *G<u16>(*G<u32>(0x2ef478) + 0x1108);
    r5 = r0;
    r1 = fr + 0x154;
    r14 = 0;
    f0 = 0.0f;
    f1 = 1000.0f;
    r0 = t3 - 2;
    switch (t3 - 2) {
        case 0: goto L_191e98;
        case 1: goto L_191ec8;
        case 2: goto L_191ef8;
        case 3: goto L_191f28;
        case 4: goto L_191f58;
        case 5: goto L_191f88;
        case 6: goto L_191fb8;
        case 7: goto L_191fe8;
        case 8: goto L_192018;
        case 9: goto L_192048;
    }
    goto L_191e70;
L_191e70:
    t5 = *G<u32>(*G<u32>(r5 + 8) + 0xc);
    t6 = (u32)sub_1F4714(fr + 0x11c, t5);
    r4 = 3;
    r0 = t6;
    r1 = t5;
    r2 = 0;
    r14 = 0;
    goto L_19206c;
L_191e98:
    t7 = (u32)sub_1E6008(fr + 0x11c, 0xfb50f315, 0x6f97ac00, 0, f0, f1, 0, 0, f2, f3);
    t8 = (u32)sub_1F3BFC(fr + 0x11c, fr + 0x150);
    r2 = 0;
    r1 = 0;
    r4 = 0xb;
    r3 = 0;
    r0 = t8;
    r14 = 0;
    goto L_19206c;
L_191ec8:
    t9 = (u32)sub_1E6008(fr + 0x11c, 0xfb50f315, 0x5a36ac00, 0, f0, f1, 0, 0, f2, f3);
    t10 = (u32)sub_1F3BFC(fr + 0x11c, fr + 0x150);
    r2 = 0;
    r1 = 0;
    r4 = 0xc;
    r3 = 0;
    r0 = t10;
    r14 = 0;
    goto L_19206c;
L_191ef8:
    t11 = (u32)sub_1E6008(fr + 0x11c, 0xfb50f315, 0xb8eef800, 0, f0, f1, 0, 0, f2, f3);
    t12 = (u32)sub_1F3BFC(fr + 0x11c, fr + 0x150);
    r2 = 0;
    r1 = 0;
    r4 = 0xd;
    r3 = 0;
    r0 = t12;
    r14 = 0;
    goto L_19206c;
L_191f28:
    t13 = (u32)sub_1E6008(fr + 0x11c, 0xfb50f315, 0x6f97ac00, 0, f0, f1, 0, 0, f2, f3);
    t14 = (u32)sub_1F3BFC(fr + 0x11c, fr + 0x150);
    r2 = 0;
    r1 = 0;
    r4 = 0xe;
    r3 = 0;
    r0 = t14;
    r14 = 0;
    goto L_19206c;
L_191f58:
    t15 = (u32)sub_1E6008(fr + 0x11c, 0xfb50f315, 0x245cdc00, 0, f0, f1, 0, 0, f2, f3);
    t16 = (u32)sub_1F3BFC(fr + 0x11c, fr + 0x150);
    r2 = 0;
    r1 = 0;
    r4 = 0xf;
    r3 = 0;
    r0 = t16;
    r14 = 0;
    goto L_19206c;
L_191f88:
    t17 = (u32)sub_1E6008(fr + 0x11c, 0xfb50f315, 0x1fa39c00, 0, f0, f1, 0, 0, f2, f3);
    t18 = (u32)sub_1F3BFC(fr + 0x11c, fr + 0x150);
    r2 = 0;
    r1 = 0;
    r4 = 0x10;
    r3 = 0;
    r0 = t18;
    r14 = 0;
    goto L_19206c;
L_191fb8:
    t19 = (u32)sub_1E6008(fr + 0x11c, 0xfb50f315, 0x98503800, 0, f0, f1, 0, 0, f2, f3);
    t20 = (u32)sub_1F3BFC(fr + 0x11c, fr + 0x150);
    r2 = 0;
    r1 = 0;
    r4 = 0x11;
    r3 = 0;
    r0 = t20;
    r14 = 0;
    goto L_19206c;
L_191fe8:
    t21 = (u32)sub_1E6008(fr + 0x11c, 0xfb50f315, 0x245cdc00, 0, f0, f1, 0, 0, f2, f3);
    t22 = (u32)sub_1F3BFC(fr + 0x11c, fr + 0x150);
    r2 = 0;
    r1 = 0;
    r4 = 0x12;
    r3 = 0;
    r0 = t22;
    r14 = 0;
    goto L_19206c;
L_192018:
    t23 = (u32)sub_1E6008(fr + 0x11c, 0xfb50f315, 0x6f97ac00, 0, f0, f1, 0, 0, f2, f3);
    t24 = (u32)sub_1F3BFC(fr + 0x11c, fr + 0x150);
    r2 = 0;
    r1 = 0;
    r4 = 0x13;
    r3 = 0;
    r0 = t24;
    r14 = 0;
    goto L_19206c;
L_192048:
    t25 = (u32)sub_1E6008(fr + 0x11c, 0xfb50f315, 0x60e60400, 0, f0, f1, 0, 0, f2, f3);
    t26 = (u32)sub_1F3BFC(fr + 0x11c, fr + 0x150);
    r2 = 0;
    r1 = 0;
    r4 = 0x14;
    r3 = 0;
    r0 = t26;
    r14 = 0;
L_19206c:
    t28 = *G<u32>(*G<u32>(fr + 0x120) + 0x10);
    t29 = *G<u32>(t28 + 0x10);
    r0 = t29;
    r6 = t28;
    if ((t29 & 8) != 0) {
        t30 = (u32)sub_1ED66C(r6 + 0x30, r6 + 0x20);
        r1 = 0;
        r0 = t30;
        r2 = 0;
        r14 = 0;
    }
    *G<u32>(fr + 0x178) = *G<u32>(r6 + 0x30);
    t32 = *G<float>(r6 + 0x34);
    *G<float>(fr + 0x17c) = t32;
    *G<u32>(fr + 0x180) = *G<u32>(r6 + 0x38);
    t34 = subf_20BE04(0, 0, 0, 0, t32 * 40.7436637878418f, 0.0f, 0, 0, f2);
    t36 = subf_1FB544(0, 0, 0, 0, *G<float>(fr + 0x17c) * 40.7436637878418f, 0.0f);
    t37 = *G<u32>(fr + 0x17c);
    t38 = (((s32)t37 > (s32)0x4096cbe4) ? (u2f(t37) - (((s32)t37 <= (s32)0x4096cbe4) ? 1.5707963705062866f : 4.71238899230957f)) : u2f(t37));
    t39 = (((s32)t37 <= (s32)0x4096cbe4) ? (t38 + (((s32)t37 <= (s32)0x4096cbe4) ? 1.5707963705062866f : 4.71238899230957f)) : t38) * 40.7436637878418f;
    t40 = subf_20BE04(0, 0, 0, 0, t39, 0.0f, 0, 0, 0.0f);
    t41 = subf_1FB544(0, 0, 0, 0, t39, 0.0f);
    t42 = *G<u32>(fr + 0x17c);
    t43 = (((s32)t42 < (s32)0x3fc90fdb) ? (u2f(t42) + (((s32)t42 >= (s32)0x3fc90fdb) ? 1.5707963705062866f : 4.71238899230957f)) : u2f(t42));
    t44 = (((s32)t42 >= (s32)0x3fc90fdb) ? (t43 - (((s32)t42 >= (s32)0x3fc90fdb) ? 1.5707963705062866f : 4.71238899230957f)) : t43) * 40.7436637878418f;
    t45 = subf_20BE04(0, 0, 0, 0, t44, 0.0f, 0, 0, 0.0f);
    t46 = subf_1FB544(0, 0, 0, 0, t44, 0.0f);
    t48 = *G<u32>(*G<u32>(fr + 0x120) + 0x10);
    t49 = *G<float>(t48 + 0x14);
    t50 = *G<float>(t48 + 0x18);
    t51 = *G<float>(t48 + 0x1c);
    r0 = r4 - 3;
    r6 = r6 + 0x30;
    f16 = t49;
    f0 = t46;
    r1 = 0;
    r14 = 0;
    f21 = t34;
    f25 = 0.0f;
    f22 = t36;
    f17 = t50;
    f23 = t40;
    f24 = t41;
    f19 = t45;
    f20 = t46;
    r7 = 0;
    f18 = t51;
    switch (r4 - 3) {
        case 0: goto L_1921f4;
        case 1: goto L_1922ac;
        case 2: goto L_1922ac;
        case 3: goto L_1922ac;
        case 4: goto L_1922ac;
        case 5: goto L_1922ac;
        case 6: goto L_1922ac;
        case 7: goto L_1922ac;
        case 8: goto L_192210;
        case 9: goto L_19222c;
        case 10: goto L_192248;
        case 11: goto L_192210;
        case 12: goto L_192264;
        case 13: goto L_19227c;
        case 14: goto L_192294;
        case 15: goto L_192264;
        case 16: goto L_192210;
        case 17: goto L_192248;
    }
    goto L_1922ac;
L_1921f4:
    f0 = 30.0f;
    f1 = 10.0f;
    r7 = 0x14;
    f16 = f16 + f21 * 30.0f;
    f17 = f17 + 10.0f;
    f18 = f18 + f22 * 30.0f;
    goto L_1922ac;
L_192210:
    f0 = 50.0f;
    f1 = 70.0f;
    r7 = 0x3c;
    f16 = f16 + f21 * 50.0f;
    f17 = f17 + 70.0f;
    f18 = f18 + f22 * 50.0f;
    goto L_1922ac;
L_19222c:
    f0 = 50.0f;
    f1 = 70.0f;
    r7 = 0x1e;
    f16 = f16 + f21 * 50.0f;
    f17 = f17 + 70.0f;
    f18 = f18 + f22 * 50.0f;
    goto L_1922ac;
L_192248:
    f0 = 65.0f;
    f1 = 70.0f;
    r7 = 0x1e;
    f16 = f16 + f21 * 65.0f;
    f17 = f17 + 70.0f;
    f18 = f18 + f22 * 65.0f;
    goto L_1922ac;
L_192264:
    f0 = 65.0f;
    r7 = 0x1e;
    f16 = f16 + f21 * 65.0f;
    f18 = f18 + f22 * 65.0f;
    f17 = f17 + 65.0f;
    goto L_1922ac;
L_19227c:
    f0 = 70.0f;
    r7 = 0x1e;
    f16 = f16 + f21 * 70.0f;
    f18 = f18 + f22 * 70.0f;
    f17 = f17 + 70.0f;
    goto L_1922ac;
L_192294:
    f0 = 27.0f;
    f1 = 65.0f;
    r7 = 0x28;
    f16 = f16 + f21 * 27.0f;
    f17 = f17 + 65.0f;
    f18 = f18 + f22 * 27.0f;
L_1922ac:
    t53 = *G<u32>(*G<u32>(fr + 0x120) + 0x10);
    t54 = *G<float>(t53 + 0x14);
    *G<float>(fr + 0x128) = t54;
    t55 = *G<float>(t53 + 0x18);
    *G<float>(fr + 0x12c) = t55;
    t56 = *G<float>(t53 + 0x1c);
    *G<float>(fr + 0x130) = t56;
    *G<float>(fr + 0x16c) = t54 + f21 * 500.0f;
    *G<float>(fr + 0x170) = t55 + 500.0f;
    *G<float>(fr + 0x174) = t56 + f22 * 500.0f;
    t57 = (u32)sub_1F4C48(fr + 0xd0, 0, 1);
    t58 = (u32)sub_1F4BF8(fr + 0xd0);
    t59 = (u32)sub_1D9B3C(fr + 0xd0, fr + 0x16c);
    t60 = (u32)sub_1D9B78(fr + 0xd0, fr + 0x128);
    t61 = *G<u32>(r5 + 0xc);
    r0 = t61;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    if (t61 != 0) {
        t64 = vcall(r0, 3, *G<u32>(*G<u32>(r0) + 0xc), r2, r3);
        r1 = 0;
        r0 = t64;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t64 == 0) goto L_1926c0;
    }
    t66 = (u32)sub_1D3CC4(*G<u32>(r5 + 0x10));
    r0 = t66;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_192348:
    t67 = (u32)HAND(VecCtor(fr + 0x50, 0x1edce0, 0x10, 8));
    t68 = *G<u16>(r5 + 0x24);
    r1 = 0;
    r3 = 0;
    r2 = 0;
    r0 = t68;
    r14 = 0;
    f21 = 400.0f;
    f26 = 1.0f;
    r4 = 0;
    if (t68 > 0) {
        r8 = 0;
        f22 = 0.5f;
        f27 = 0.699999988079071f;
        f28 = 5.0f;
        f29 = 0.30000001192092896f;
        r10 = fr + 0x50;
        r6 = r7 >> 1;
    L_192390:
        *G<float>(fr + 0x3c) = f16;
        *G<float>(fr + 0x40) = f17;
        *G<float>(fr + 0x44) = f18;
        t69 = (u32)sub_1E627C(r7);
        t70 = *G<float>(fr + 0x3c);
        *G<float>(fr + 0x3c) = ((f19 * (float)r6) + f23 * (float)t69) + t70;
        t71 = *G<float>(fr + 0x44);
        *G<float>(fr + 0x44) = ((f20 * (float)r6) + f24 * (float)t69) + t71;
        *G<u32>(fr + 0) = r8;
        t73 = (u32)sub_1EDBD8(r10 + (r4 << 4), *G<u16>((r5 + (r4 << 1)) + 0x14) & 0xff, 0xa, 0, ((f20 * (float)r6) + f24 * (float)t69) + t71, (f19 * (float)r6) + f23 * (float)t69, *G<u32>(fr + 0), 0, t70, (f20 * (float)r6) + f24 * (float)t69);
        t74 = (u32)sub_1E5FDC(r10 + (r4 << 4), 0, 0, 0, f29);
        t75 = (u32)sub_1D3C90(r10 + (r4 << 4), 0, 0, 0, f25, 0.0f);
        t76 = (u32)sub_1F2F78(r10 + (r4 << 4), 2, 0, 0, f27, f22, 0, 0, f25);
        t77 = (u32)sub_1F3BFC(r10 + (r4 << 4), fr + 0x3c);
        t78 = (u32)sub_2035EC(r10 + (r4 << 4), fr + 0x178);
        *G<u32>(fr + 0x2c) = *G<u32>(fr + 0x3c);
        t80 = *G<float>(fr + 0x40);
        *G<u32>(fr + 0x34) = *G<u32>(fr + 0x44);
        *G<float>(fr + 0x30) = t80 + f21;
        *G<u32>(fr + 0) = r8;
        t82 = (u32)sub_1F4E5C(r10 + (r4 << 4), fr + 0x2c, 2, 0, f28, f25, *G<u32>(fr + 0));
        t83 = (u32)sub_1F30A8(r10 + (r4 << 4), 0x10, 2, 0, f26, f25, 0, 0, 0.0f, 0.0f);
        t85 = (u32)sub_1F2EA0(*G<u32>((r10 + (r4 << 4)) + 4), 5, 0, 0, f25, 0.0f, 0, 0, 0.0f, 0.0f);
        t86 = (u32)sub_1F446C(0, 0, 0, 0, f22);
        t87 = *G<u16>(r5 + 0x24);
        cnd_192390 = t87 > ((r4 + 1) & 0xff);
        r1 = r4 + 1;
        r0 = t87;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r9 = r10 + (r4 << 4);
        r4 = (r4 + 1) & 0xff;
        if (cnd_192390) goto L_192390;
    }
    t88 = (u32)sub_1D4E64(0, 0, 0, 0, f26, f1, 0, 0, f2, f3);
    t89 = (u32)sub_1D4E18();
    t91 = (u32)sub_1D3C6C(fr + 0x160, *G<u32>(r5 + 8), 4);
    *G<float>(fr + 0x164) = *G<float>(fr + 0x164) + f21;
    *G<float>(fr + 0x184) = f25;
    *G<float>(fr + 0x188) = 430.0f;
    *G<float>(fr + 0x18c) = 700.0f;
    t93 = (u32)sub_1D9B3C(fr + 0xd0, fr + 0x184);
    *G<float>(fr + 0x184) = f25;
    *G<float>(fr + 0x188) = 572.0f;
    *G<float>(fr + 0x18c) = -90.0f;
    t94 = (u32)sub_1D9B78(fr + 0xd0, fr + 0x184);
    t95 = *G<u16>(r5 + 0x24);
    f16 = f26;
    r0 = t95;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = 0xff;
    r4 = 0;
    if (t95 <= 0) goto L_19279c;
    r11 = 0xaaaaaaab;
    f17 = 200.0f;
    f18 = 150.0f;
    f19 = 250.0f;
    f22 = 166.0f;
    f23 = 332.0f;
    f20 = 230.0f;
    f21 = 3.0f;
    r10 = fr + 0x50;
L_192588:
    r0 = *G<u32>(fr + 0x160);
    goto L_1925f8;
L_1925f8:
    *G<u32>(fr + 0xc) = r0;
    t97 = *G<float>(fr + 0x168);
    *G<float>(fr + 0x10) = *G<float>(fr + 0x164) - ((float)(u32)((s32)(s16)(r4) * (s32)(s16)(0x32)) + f17);
    *G<float>(fr + 0x14) = t97 + f18;
    t99 = (u32)sub_1F518C(r10 + (r4 << 4), 0, 0, 0, f25);
    t100 = (u32)sub_18E86C(r10 + (r4 << 4));
    t101 = (u32)sub_1D3C90(r10 + (r4 << 4), 0, 0, 0, f16, 0.0f);
    t102 = (u32)sub_1E5FDC(r10 + (r4 << 4), 0, 0, 0, f16);
    t103 = *G<float>(fr + 0xc);
    *G<float>(fr + 0xc) = t103 - f19;
    t104 = (u32)sub_1E627C(3);
    r0 = t104;
    f0 = t103 - f19;
    r8 = (u32)((s32)(s16)(r4) * (s32)(s16)(0x32));
    r6 = t104 & 0xff;
    r9 = r10 + (r4 << 4);
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((t104 & 0xff) == r7) {
        t105 = (u32)sub_1E627C(2);
        r0 = (t105 + r6) + 1;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = ((t105 + r6) + 1) & 0xff;
    }
    t106 = (u64)r11 * (u64)r6;
    t107 = (((((u32)(t106 >> 32) >> 1) - (((u32)(t106 >> 32) >> 1) << 2)) + r6) & 0xff) == 0;
    r1 = (u32)t106;
    r0 = (((u32)(t106 >> 32) >> 1) - (((u32)(t106 >> 32) >> 1) << 2)) + r6;
    r7 = ((((u32)(t106 >> 32) >> 1) - (((u32)(t106 >> 32) >> 1) << 2)) + r6) & 0xff;
    if (t107 != 0) goto L_1926d4;
    if (r7 == 1) goto L_1926f4;
    if (r7 != 2) goto L_192738;
    goto L_192718;
L_1926c0:
    t109 = (u32)sub_1D3C28(*G<u32>(r5 + 0xc));
    r0 = t109;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_192348;
L_1926d4:
    t110 = (u32)sub_1E627C(0x8c);
    t111 = *G<float>(fr + 0xc);
    *G<float>(fr + 0xc) = (float)t110 + t111;
    r0 = t110;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = (float)t110 + t111;
    f1 = t111;
    goto L_192738;
L_1926f4:
    t112 = (u32)sub_1E627C(0x8c);
    t113 = *G<float>(fr + 0xc);
    *G<float>(fr + 0xc) = ((float)t112 + f22) + t113;
    r0 = t112;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = ((float)t112 + f22) + t113;
    f1 = t113;
    goto L_192738;
L_192718:
    t114 = (u32)sub_1E627C(0x8c);
    t115 = *G<float>(fr + 0xc);
    *G<float>(fr + 0xc) = ((float)t114 + f23) + t115;
    r0 = t114;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = ((float)t114 + f23) + t115;
    f1 = t115;
L_192738:
    t116 = (u32)sub_1F3BFC(r9, fr + 0xc);
    *G<float>(fr + 0x10) = *G<float>(fr + 0x10) + ((float)r8 + f20);
    *G<u32>(fr + 0) = 0;
    t118 = (u32)sub_1F4E5C(r9, fr + 0xc, 2, 0, (float)r4 + f21, f25, *G<u32>(fr + 0));
    t119 = *G<u16>(r5 + 0x24);
    cnd_192738 = t119 > ((r4 + 1) & 0xff);
    r1 = r4 + 1;
    r0 = t119;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = (r4 + 1) & 0xff;
    if (cnd_192738) goto L_192588;
L_19279c:
    t120 = (u32)sub_1D4DE0(0, 0, 0, 0, f16, f1, 0, 0, f2, f3);
    t121 = (u32)sub_1D4E18();
    t122 = (u32)HAND(VecCtor(fr + 0x138, 0x1e60cc, 0xc, 2));
    t123 = (u32)sub_1E5F24(fr + 0x138, 0x90eacc05, 0x74db5400, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t124 = (u32)sub_1E5F24(fr + 0x144, 0x90eacc05, 0x74db5400, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t125 = (u32)sub_1E0068(fr + 0x138, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t126 = (u32)sub_1E0068(fr + 0x144, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t127 = (u32)sub_1E5FDC(fr + 0x138, 0, 0, 0, 2.0f);
    t128 = (u32)sub_1E5FDC(fr + 0x144, 0, 0, 0, 2.0f);
    t129 = *G<u16>(r5 + 0x24);
    r0 = t129;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0;
    r6 = 0x90eacc05;
    r9 = fr + 0x138;
    f17 = 2.0f;
    if (t129 > 0) {
        t130 = (u32)sub_1F446C(0, 0, 0, 0, 0.30000001192092896f);
        f18 = 0.30000001192092896f;
        r0 = t130;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r8 = fr + 0x50;
        f17 = 50.0f;
        goto L_19286c;
    L_19284c:
        t131 = (u32)sub_1F446C(0, 0, 0, 0, f18);
        r0 = t131;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (r4 != 0) {
            t132 = (u32)sub_1E5EB4((r8 + (r4 << 4)) - 0x10, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            r0 = t132;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    L_19286c:
        t133 = (u32)sub_1F4238(r8 + (r4 << 4));
        *G<u32>(fr + 0xc) = *G<u32>(t133);
        t135 = *G<float>(t133 + 4);
        *G<float>(fr + 0x10) = t135;
        *G<float>(fr + 0x14) = *G<float>(t133 + 8) + f17;
        *G<float>(fr + 0x10) = t135 + f17;
        t137 = (u32)sub_1F3BFC(r9 + (((r4 & 1) + ((r4 & 1) << 1)) << 2), fr + 0xc);
        t138 = (u32)sub_1F30A8(r9 + (((r4 & 1) + ((r4 & 1) << 1)) << 2), 0, 1, 0, f16, f25, 0, 0, f2, f3);
        t139 = (u32)sub_1F43F4(0x45, 0, 0, 0, f25, 0.0f, 0, 0, 0.0f, 0.0f);
        t140 = (u32)sub_1F2F78(r8 + (r4 << 4), 2, 0, 0, f25, f16, 0, 0, f25);
        t141 = *G<u16>(r5 + 0x24);
        cnd_19286c = t141 > ((r4 + 1) & 0xff);
        r6 = r8 + (r4 << 4);
        r0 = t141;
        r14 = 0;
        r1 = r4 + 1;
        r7 = r9 + (((r4 & 1) + ((r4 & 1) << 1)) << 2);
        r2 = 0;
        r3 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_19286c) goto L_19284c;
    }
    cnd_19290c = (u32)(u16)r0 == 1;
    f0 = f16;
    r0 = (u32)(u16)r0;
    if (cnd_19290c) goto L_192998;
    t142 = (u32)sub_1F446C(0, 0, 0, 0, f0);
    r0 = 0xc36;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = f25;
L_192930:
    t143 = (u32)sub_1E6410(r0, r1, r2, 0, f0, f1, 0, 0, f2, f3);
    r0 = t143;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((r5 + 0x26) == 0) goto L_1929f8;
    t144 = *G<u16>(r5 + 0x36);
    r0 = t144;
    r4 = 0;
    r6 = ((t144 > 0) ? 0x2ef478 : r6);
    if (t144 <= 0) goto L_1929f8;
L_192950:
    t145 = (u32)sub_1F293C(fr + 0x10);
    *G<u32>(t145 + 0x38) = 0;
    *G<u32>(t145 + 0x3c) = 0;
    t148 = (u32)sub_1F2834(0, *G<u16>((r5 + (r4 << 1)) + 0x26), fr + 0, 0, f0, f1, 0, 0, f2, f3);
    r0 = t148;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    if (t148 == 0) goto L_192a18;
    t149 = *G<u16>(fr + 8);
    r0 = t149;
    if (t149 == 0) goto L_1929b4;
    goto L_1929e4;
L_192998:
    t150 = (u32)sub_1F446C(0, 0, 0, 0, f0);
    r0 = 0xc35;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = f25;
    goto L_192930;
L_1929b4:
    t151 = *G<u16>(fr + 0xa);
    if (t151 == 0) { t152 = *G<u16>(fr + 0xc); }
    r0 = ((t151 == 0) ? t152 : t151);
    if (!((t151 != 0) || (((t151 == 0) ? t152 : t151) != 0))) {
        t153 = *G<u16>(fr + 0xe);
        if (t153 == 0) { t154 = *G<u16>(fr + 0x44); }
        if ((t153 == 0) && (((t153 == 0) ? t154 : t153) == 0)) { t155 = *G<u16>(fr + 0x46); }
        t156 = (((t153 == 0) && (((t153 == 0) ? t154 : t153) == 0)) ? t155 : ((t153 == 0) ? t154 : t153));
        r0 = t156;
        if (((t153 == 0) && (((t153 == 0) ? t154 : t153) == 0)) && (t156 == 0)) goto L_192a18;
    }
L_1929e4:
    t157 = (u32)sub_1E6410(0xc37, 0, 0, 0, f25, f1, 0, 0, f2, f3);
    r2 = 0;
    r0 = t157;
    r1 = 0;
    r3 = 0;
    r14 = 0;
L_1929f8:
    t158 = *G<u8>(r5 + 0x38);
    r0 = t158;
    if (t158 == 0) goto L_192a30;
    t159 = (u32)sub_1D4E64(0, 0, 0, 0, f16, f1, 0, 0, f2, f3);
    r0 = t159;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_192a90;
L_192a18:
    t160 = *G<u16>(r5 + 0x36);
    cnd_192a18 = t160 > (u32)(u16)(r4 + 1);
    r0 = t160;
    r1 = r4 + 1;
    r4 = (u32)(u16)(r4 + 1);
    if (cnd_192a18) goto L_192950;
    goto L_1929f8;
L_192a30:
    t161 = (u32)sub_1D4E64(0, 0, 0, 0, 0.30000001192092896f, f1, 0, 0, f2, f3);
    t162 = (u32)sub_1D4E18();
    t163 = (u32)sub_1F3F0C(fr + 0xd0);
    t164 = *G<u32>(r5 + 0xc);
    f16 = 0.30000001192092896f;
    r0 = t164;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t164 != 0) {
        t167 = vcallx(r0, 3, *G<u32>(*G<u32>(r0) + 0xc), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
        t187 = xr.s3;
        t186 = xr.s2;
        r1 = 0;
        r0 = t167;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f2 = t186;
        f3 = t187;
        if (t167 == 0) goto L_192b00;
    }
    t169 = (u32)sub_1D3BF0(*G<u32>(r5 + 0x10));
    t171 = (u32)sub_1D3A44(*G<u32>(r5 + 0x10), 0, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
    r0 = t171;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_192a88:
    t172 = (u32)sub_1D4DE0(0, 0, 0, 0, f16, f1, 0, 0, f2, f3);
    r0 = t172;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_192a90:
    t173 = (u32)sub_1D4E18();
    t174 = (u32)HAND(VecDtor(fr + 0x138, 0x1f3db8, 0xc, 2));
    t175 = (u32)HAND(VecDtor(fr + 0x50, 0x1f3e3c, 0x10, 8));
    t176 = (u32)sub_1F3EAC(fr + 0xd0, 0, 0, 0, 0.0f, 0.0f);
    t178 = xr.s0;
    t179 = xr.s1;
    t180 = (u32)sub_1F3DBC(fr + 0x11c, 0, 0, 0, t178, t179, 0, 0, 0.0f, 0.0f);
    return t180;
L_192b00:
    t183 = (u32)sub_1D3A0C(*G<u32>(r5 + 0xc));
    t185 = (u32)sub_1E9B38(*G<u32>(r5 + 0xc), 1);
    r0 = t185;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_192a88;
}

// 0x192b20: machine-generated draft
// not decompiled yet: sub_1A19B4, sub_1BB15C, sub_1D39D4, sub_1E86C0, sub_1F29BC
GFUNC(0x192b20, u32, sub_192B20, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t11{}, t12{}, t14{}, t15{}, t2{}, t3{}, t6{}, t8{}, t9{};
    bool cnd_192b84{};
    *G<u32>(r0) = 0x2df1d4;
    t2 = (u32)sub_1D39D4();
    t3 = *G<u16>(r0 + 0x36);
    r5 = r0;
    r8 = 0x2ef478;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = t2;
    r4 = 0;
    r0 = t3;
    if (t3 > 0) {
    L_192b50:
        if (r7 == 0) {
            t6 = (u32)sub_1E86C0(0, *G<u16>((r5 + (r4 << 1)) + 0x26), 0, 0, f0, f1, 0, 0, f2, f3);
            r0 = t6;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t6 != 0) {
                t8 = (u32)sub_1BB15C(0, 1);
                r0 = t8;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r7 = 1;
            }
        }
        t9 = *G<u32>(r8);
        t11 = (u32)sub_1A19B4(t9 + 0x470, *G<u16>((r5 + (r4 << 1)) + 0x26), 0, 0, f0, f1, 0, 0, f2, f3);
        t12 = *G<u16>((r5 + (r4 << 1)) + 0x26);
        t14 = (u32)sub_1F29BC(*G<u32>(r8), t12, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t15 = *G<u16>(r5 + 0x36);
        cnd_192b84 = t15 > (u32)(u16)(r4 + 1);
        r0 = t15;
        r6 = r5 + (r4 << 1);
        r1 = r4 + 1;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = (u32)(u16)(r4 + 1);
        if (cnd_192b84) goto L_192b50;
    }
    return HAND(Game_Free(r5));
}

// 0x192bcc: machine-generated draft
GFUNC(0x192bcc, u32, sub_192BCC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 0x28) = *G<u32>(r0 + 0x28) | 8;
    return 1;
}

// 0x192be0: machine-generated draft
GFUNC(0x192be0, u32, sub_192BE0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 0x28) = *G<u32>(r0 + 0x28) & 0xfffffff7;
    return r0;
}

// 0x192bf0: machine-generated draft
// not decompiled yet: sub_1ED66C, sub_20BDE8, sub_278864
GFUNC(0x192bf0, u32, sub_192BF0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t3{}, t4{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r0 + 0x44);
    r5 = r0;
    r0 = t1;
    if ((s32)t1 >= (s32)0) {
        t3 = *G<u8>(*G<u32>(0x2ef870) + 0x11e);
        r0 = t3;
        if (t3 == 0) {
            t4 = *G<u32>(r5 + 8);
            t6 = (u32)sub_278864(t4, *G<u32>(r5 + 0x44), r2);
            t7 = *G<u32>(t6);
            *G<u32>(r5 + 0x14) = t7;
            t8 = *G<u32>(t7 + 0x10);
            t9 = *G<u32>(t8 + 0x10);
            r0 = t9;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = t8;
            if ((t9 & 8) != 0) {
                t10 = (u32)sub_1ED66C(r4 + 0x30, r4 + 0x20);
                r1 = 0;
                r0 = t10;
                r2 = 0;
                r14 = 0;
            }
            t11 = (u32)sub_20BDE8(r5 + 0x18, r4 + 0x30);
            t12 = xr.r1;
            *G<u32>(r5 + 0x44) = 0xffffffff;
            r1 = t12;
            r0 = 0xffffffff;
            r2 = 0;
            r14 = 0;
        }
    }
    return r0;
}

// 0x192c64: machine-generated draft
GFUNC(0x192c64, u32, sub_192C64, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 1 & ~(*G<u32>(r0 + 0x28) >> 3);
}

// 0x192cb4: machine-generated draft
// not decompiled yet: sub_1D9DF4
GFUNC(0x192cb4, u32, sub_192CB4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t11{}, t3{}, t4{}, t5{};
    float t10{}, t7{}, t8{}, t9{};
    const Frame fr(16);   // 16 bytes of locals
    t3 = vcallx(r0, 11, 1, *G<u32>(*G<u32>(r0) + 0x2c), r3, f0, f1);
    t10 = xr.s3;
    t9 = xr.s2;
    t8 = xr.s1;
    t7 = xr.s0;
    *G<u32>(fr + 0) = 1;
    t4 = *G<u8>(r0 + 0x41);
    t5 = *G<u32>(r0 + 0x38);
    t11 = (u32)sub_1D9DF4(r0, t5, *G<u32>(r0 + 0x3c), t4, t7, t8, *G<u32>(fr + 0), 0, t9, t10, 0, 0, 0.0f, 0.0f);
    return t11;
}

// 0x192cf0: machine-generated draft
GFUNC(0x192cf0, u32, sub_192CF0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t3{}, t5{};
    t1 = *G<u32>(r0 + 0x30);
    HAND(HandlePool_Stop(*G<u32>(0x2ed2a0), t1, 0, 0));
    t3 = *G<u32>(r0 + 0x34);
    HAND(HandlePool_Stop(*G<u32>(0x2ed2a0), t3, 0, 0));
    t5 = *G<u32>(r0 + 0x28);
    *G<u32>(r0 + 0x28) = t5 & 0xffffffee;
    return t5 & 0xffffffee;
}

// 0x192d38: machine-generated draft
GFUNC(0x192d38, u32, sub_192D38, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r0 + 0x28);
    t2 = ((r1 == 0) ? (((r1 != 0) ? (t1 | 2) : t1) & 0xfffffffd) : ((r1 != 0) ? (t1 | 2) : t1));
    *G<u32>(r0 + 0x28) = t2;
    return r0;
}

// 0x192e4c: machine-generated draft
GFUNC(0x192e4c, u32, sub_192E4C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return HAND(Game_Free(r0));
}

// 0x192e50: machine-generated draft
// not decompiled yet: sub_1D33F0, sub_1D34BC, sub_1E7D44, sub_1E8854, sub_1EAAAC, sub_1EAD4C, sub_1EAD9C, sub_2009A0, sub_200B2C, sub_205580, sub_20BDE8
GFUNC(0x192e50, u32, sub_192E50, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{};
    u32 t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t21{}, t22{}, t25{}, t26{}, t32{}, t39{}, t4{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t49{}, t5{}, t50{}, t51{}, t52{}, t54{}, t55{}, t56{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t65{}, t7{}, t9{};
    float t11{}, t28{}, t35{}, t57{};
    bool cnd_1930a0{};
    const Frame fr(80);   // 80 bytes of locals
    t2 = (u32)sub_1D34BC(0, 0x91b0619d, 0xd638000);
    t4 = (u32)sub_1D34BC(0, 0x91b0619d, 0x4fa78800);
    t5 = (u32)sub_1EAD9C(r0 + 0xc, 0x18, 1);
    t6 = (u32)sub_1E8854(r0 + 0xc);
    t7 = (u32)sub_200B2C(fr + 0x18, t6);
    *G<u32>(fr + 0x20) = *G<u32>(r0 + 0x20);
    t9 = (u32)sub_205580(t6, fr + 0x18);
    t11 = xr.s0;
    t12 = *G<u32>(0x2ec8d0);
    *G<u32>(t12 + 0x61c) = 0xd638000;
    t13 = (u32)sub_1E7D44(t12 + 0x604, 0xd638000);
    t14 = (u32)HAND(Game_Alloc_B(0x1fc));
    r6 = r0;
    r4 = t6;
    r7 = 0xd638000;
    r8 = 0x91b0619d;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t11;
    r5 = ((t14 == 0) ? 0 : r5);
    r0 = t14;
    if (t14 != 0) {
        t15 = (u32)HAND(VecCtor(r0, 0x21b3c0, 0xf8, 2));
        t16 = (u32)sub_1EAD4C(r6 + 0xc, 0x39);
        *G<u32>(t15) = t16;
        t17 = (u32)sub_1EAD4C(r6 + 0xc, 0x45);
        *G<u32>(t15 + 0xf8) = t17;
        t18 = (u32)sub_1EAD4C(r6 + 0xc, 0x3a);
        *G<u32>(t15 + 4) = t18;
        t19 = (u32)sub_1EAD4C(r6 + 0xc, 0x46);
        *G<u32>(t15 + 0xfc) = t19;
        t21 = (u32)sub_200B2C(fr + 0x24, *G<u32>(t15));
        t22 = (u32)sub_20BDE8(t15 + 0xe4, fr + 0x24);
        t25 = (u32)sub_200B2C(fr + 0x24, *G<u32>(t15 + 0xf8));
        t26 = (u32)sub_20BDE8(t15 + 0x1dc, fr + 0x24);
        t28 = *G<float>(t15 + 0xe4);
        *G<u32>(fr + 4) = *G<u32>(t15 + 0xe8);
        *G<u32>(fr + 8) = *G<u32>(t15 + 0xec);
        *G<float>(fr + 0) = t28 + 160.0f;
        t32 = (u32)sub_205580(*G<u32>(t15), fr + 0);
        *G<u8>(t15 + 0xf4) = 0;
        t35 = *G<float>(t15 + 0x1dc);
        *G<u32>(fr + 4) = *G<u32>(t15 + 0x1e0);
        *G<u32>(fr + 8) = *G<u32>(t15 + 0x1e4);
        *G<float>(fr + 0) = t35 + 160.0f;
        t39 = (u32)sub_205580(*G<u32>(t15 + 0xf8), fr + 0);
        *G<u8>(t15 + 0x1ec) = 0;
        *G<u32>(fr + 0) = 0x3d;
        *G<u32>(fr + 4) = 0x3f;
        *G<u32>(fr + 8) = 0x3e;
        t42 = (u32)sub_1D33F0(t15 + 8, r6 + 0xc, 0x3b, 0x3c, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        *G<u32>(fr + 0) = 0x42;
        *G<u32>(fr + 4) = 0x44;
        *G<u32>(fr + 8) = 0x43;
        t43 = (u32)sub_1D33F0(t15 + 0x74, r6 + 0xc, 0x40, 0x41, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        *G<u32>(fr + 0) = 0x49;
        *G<u32>(fr + 4) = 0x4b;
        *G<u32>(fr + 8) = 0x4a;
        t44 = (u32)sub_1D33F0(t15 + 0x100, r6 + 0xc, 0x47, 0x48, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        *G<u32>(fr + 0) = 0x4e;
        *G<u32>(fr + 4) = 0x50;
        *G<u32>(fr + 8) = 0x4f;
        t45 = (u32)sub_1D33F0(t15 + 0x16c, r6 + 0xc, 0x4c, 0x4d, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t46 = (u32)sub_1EAD4C(r6 + 0xc, 0x51);
        *G<u32>(t15 + 0x1f0) = t46;
        t47 = (u32)sub_1EAD4C(r6 + 0xc, 0x52);
        *G<u32>(t15 + 0x1f4) = t47;
        r1 = 0;
        r7 = r6 + 0xc;
        r3 = 0;
        r2 = 0;
        r0 = t47;
        r14 = 0;
        r5 = t15;
        f16 = 0.0f;
        r8 = 0;
        r4 = 0;
    L_1930a0:
        t49 = (u32)sub_2009A0(*G<u32>((r5 + (r4 << 2)) + 0x1f0), 0, 0, 0, f16);
        *G<u8>((r5 + r4) + 0x1f8) = r8;
        cnd_1930a0 = (s32)(r4 + 1) < (s32)2;
        r0 = r5 + r4;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_1930a0) goto L_1930a0;
    }
    *G<u32>(r6 + 0x1c) = r5;
    t50 = (u32)sub_1EAD4C(r6 + 0xc, 0x38);
    t51 = (u32)sub_200B2C(fr + 0xc, t50);
    t52 = *G<u8>(r6 + 0x18c);
    r1 = 0;
    r0 = t52;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r6 + 0x100;
    if (t52 != 0) {
        *G<float>(fr + 0x10) = *G<float>(fr + 0x10) - 15.0f;
        t54 = (u32)sub_1EAD4C(r6 + 0xc, 0x38);
        t55 = (u32)sub_205580(t54, fr + 0xc);
        t56 = xr.r1;
        t57 = xr.s0;
        f0 = t57;
        r1 = t56;
        r0 = t55;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t58 = (u32)sub_1EAD4C(r6 + 0xc, 0x53);
    *G<u32>(t58 + 0x4c4) = 0x19360c;
    *G<u32>(t58 + 0x4bc) = r6;
    t59 = *G<u8>(r4 + 0x8c);
    t60 = *G<u32>(t58 + 0x5a8);
    t61 = ((t59 == 0) ? (((t59 != 0) ? (t60 | 8) : t60) & 0xfffffff7) : ((t59 != 0) ? (t60 | 8) : t60));
    *G<u32>(t58 + 0x5a8) = t61;
    t62 = (u32)sub_1EAAAC(r6 + 0xc, 0);
    t65 = vcallx(r6, 11, 0, *G<u32>(*G<u32>(r6) + 0x2c), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    return 1;
}

// 0x1931a0: machine-generated draft
// not decompiled yet: sub_1E71B0, sub_1EAA14, sub_1EAAAC, sub_20C4B0
GFUNC(0x1931a0, u32, sub_1931A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t3{}, t5{}, t8{};
    t1 = *G<u32>(0x2ec8d0);
    t3 = (u32)sub_1E71B0(t1 + 0x604, *G<u32>(t1 + 0x61c), 0, r3, f0, f1);
    *G<u32>(t1 + 0x61c) = 0;
    t5 = (u32)sub_20C4B0(*G<u32>(0x2ef998), 0x4fa78800, 0, 0, 0.0f, 0.0f);
    t8 = (u32)sub_20C4B0(*G<u32>(0x2ef998), 0xd638000, 0, 0, 0.0f, 0.0f);
    t10 = (u32)sub_1EAAAC(r0 + 0xc, 0);
    t11 = (u32)sub_1EAA14(r0 + 0xc);
    t12 = *G<u32>(r0 + 0x1c);
    r4 = r0;
    r5 = 0x2ef998;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = 0;
    r0 = t12;
    if (t12 != 0) {
        t13 = (u32)HAND(Game_Free(r0));
        *G<u32>(r4 + 0x1c) = r6;
        r0 = t13;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x193224: machine-generated draft
// not decompiled yet: sub_1932C0, sub_1D6FE8
GFUNC(0x193224, u32, sub_193224, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t12{}, t2{}, t3{}, t5{}, t7{};
    bool cnd_193280{};
    t1 = *G<u8>(r0 + 8);
    if (t1 == 1) { t2 = (u32)sub_1932C0(((t1 == 1) ? r0 : t1), 0, 0, 0, f0, f1, 0, 0, f2, f3, 0, 0, 0.0f, f5); }
    t3 = *G<u8>(r0 + 8);
    r6 = r0;
    r0 = t3;
    if (t3 == 2) {
        r5 = *G<u32>(r6 + 0x1c);
        r4 = 0;
        r7 = 0;
    L_193254:
        t5 = *G<u8>((r5 + (((r4 << 5) - r4) << 3)) + 0xf4);
        r0 = r5 + (((r4 << 5) - r4) << 3);
        r1 = t5;
        if (t5 == 0) {
            t7 = (u32)sub_1D6FE8(*G<u32>(r0) + 0x1a8);
            r0 = t7;
            r1 = 0;
            r14 = 0;
            if (t7 == 0) {
                cnd_193280 = (s32)(r4 + 1) < (s32)2;
                r4 = r4 + 1;
                if (cnd_193280) goto L_193254;
                *G<u32>(*G<u32>(r6 + 0x1c) + 0xe0) = r7;
                *G<u32>(*G<u32>(r6 + 0x1c) + 0x1d8) = r7;
                t12 = vcall(r6, 11, 0, *G<u32>(*G<u32>(r6) + 0x2c), r3);
                *G<u8>(r6 + 8) = r7;
                r0 = t12;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
    }
    return r0;
}

// 0x1932b8: machine-generated draft
// not decompiled yet: sub_1EA544
GFUNC(0x1932b8, u32, sub_1932B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_1EA544(r0 + 0xc);
}

// 0x1937c4: machine-generated draft
// not decompiled yet: sub_1D2A78, sub_1D32A4, sub_1D6FE8, sub_1E9968, sub_200B2C
GFUNC(0x1937c4, u32, sub_1937C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t1{}, t11{}, t12{}, t17{}, t18{}, t2{}, t22{}, t4{}, t5{}, t6{}, t7{}, t9{};
    float t10{}, t13{}, t14{}, t19{};
    bool cnd_1938b4{}, cnd_19390c{};
    const Frame fr(104);   // 104 bytes of locals
    t1 = *G<u32>(r0 + 0x1c);
    r6 = r0;
    r5 = t1;
    r8 = ((t1 != 0) ? ((t1 != 0) ? 0 : r4) : r8);
    r4 = ((t1 != 0) ? 0 : r4);
    if (t1 == 0) goto L_193900;
L_1937e8:
    t2 = *G<u8>((r5 + (((r4 << 5) - r4) << 3)) + 0xf4);
    r0 = t2;
    r1 = r5 + (((r4 << 5) - r4) << 3);
    if (t2 == 0) {
        t4 = (u32)sub_1D6FE8(*G<u32>(r1) + 0x1a8);
        r0 = t4;
        r1 = 0;
        r14 = 0;
        if (t4 == 0) goto L_19390c;
    }
    t5 = *G<u32>(r6 + 0x1c);
    t6 = (u32)sub_1D32A4(t5, 1, 0, 0, f0, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, f5);
    r7 = t5;
    r1 = 0;
    r0 = t6;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f17 = 160.0f;
    f16 = 0.0f;
    f18 = 0.20000000298023224f;
    r4 = 0;
L_193834:
    t7 = *G<u8>((r7 + (((r4 << 5) - r4) << 3)) + 0xf4);
    r0 = t7;
    r5 = r7 + (((r4 << 5) - r4) << 3);
    if (t7 != 0) {
        t9 = (u32)sub_200B2C(fr + 0x10, *G<u32>(r5));
        t10 = *G<float>(r5 + 0xe4);
        t11 = *G<u32>(fr + 0x10);
        t12 = *G<u32>(r5);
        t13 = *G<float>(r5 + 0xe8);
        t14 = *G<float>(r5 + 0xec);
        *G<u32>(fr + 4) = t11;
        *G<u32>(fr + 8) = *G<u32>(fr + 0x14);
        *G<float>(fr + 0xc) = *G<float>(fr + 0x18);
        *G<float>(fr + 0x2c) = t10 + f17;
        *G<float>(fr + 0x30) = t13;
        *G<float>(fr + 0x34) = t14;
        *G<u32>(fr + 0) = r8;
        t17 = (u32)sub_1E9968(t12 + 0x1a8, fr + 4, fr + 0x2c, 2, f18, f16, *G<u32>(fr + 0), 0, f16, 0.0f, 0, 0, 0.0f, f5);
        t18 = xr.r1;
        t19 = xr.s1;
        *G<u8>(r5 + 0xf4) = r8;
        r1 = t18;
        r0 = t17;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f1 = t19;
    }
    cnd_1938b4 = (s32)(r4 + 1) < (s32)2;
    r4 = r4 + 1;
    if (cnd_1938b4) goto L_193834;
    *G<u8>(r6 + 0xb4) = r8;
    *G<u8>(r6 + 0x15c) = r8;
    *G<u8>(r6 + 0xc4) = r8;
    *G<u8>(r6 + 0x16c) = r8;
    *G<u32>(*G<u32>(r6 + 0x1c) + 0xe0) = r8;
    *G<u32>(*G<u32>(r6 + 0x1c) + 0x1d8) = r8;
    t22 = (u32)sub_1D2A78(r6 + 0xc, 0);
    *G<u8>(r6 + 8) = 2;
    *G<u8>(r6 + 0x18b) = r8;
    *G<u8>(r6 + 0x189) = r8;
    *G<u8>(r6 + 0x18a) = r8;
    r0 = 2;
    r1 = 0;
    r2 = 0;
    r14 = 0;
L_193900:
    return r0;
L_19390c:
    cnd_19390c = (s32)(r4 + 1) < (s32)2;
    r4 = r4 + 1;
    if (cnd_19390c) goto L_1937e8;
    return r0;
}

// 0x193930: machine-generated draft
GFUNC(0x193930, u32, sub_193930, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x193934: machine-generated draft
// not decompiled yet: sub_1EAA14, sub_1EAAAC
GFUNC(0x193934, u32, sub_193934, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    *G<u32>(r0) = 0x2df234;
    t1 = (u32)sub_1EAAAC(r0 + 0xc, 0);
    t2 = (u32)sub_1EAA14(r0 + 0xc);
    t3 = (u32)HAND(SubObj_Dtor(r0 + 0xc));
    return HAND(Game_Free(t3 - 0xc));
}

// 0x1944e4: machine-generated draft
GFUNC(0x1944e4, u32, sub_1944E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return HAND(Object_SetAndNotify(*G<u32>(0x2ef7a8), 5, 1));
}

// 0x1944fc: machine-generated draft
GFUNC(0x1944fc, u32, sub_1944FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0;
}

// 0x194504: machine-generated draft
GFUNC(0x194504, u32, sub_194504, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return HAND(Game_Free(r0));
}

// 0x194508: machine-generated draft
GFUNC(0x194508, u32, sub_194508, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x19450c: machine-generated draft
// not decompiled yet: sub_1D2598, sub_1F3BE0
GFUNC(0x19450c, u32, sub_19450C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    *G<u32>(r0) = 0x2df29c;
    t1 = *G<u32>(r0 + 4);
    *G<u8>(t1 + 0x1428) = 1;
    t2 = *G<u32>(r0 + 8);
    r2 = 0x2df29c;
    r4 = r0;
    r1 = 1;
    r5 = t2;
    r0 = t1 + 0x1428;
    if (t2 != 0) {
        t3 = *G<u32>(r5 + 0x4c);
        r0 = t3;
        if (t3 != 0) {
            t4 = (u32)sub_1F3BE0(r0);
            t5 = *G<u32>(r5 + 0x4c);
            t7 = (u32)HAND(NodeList_Retire(*G<u32>(0x2ef708), t5));
            r0 = t7;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t8 = (u32)HAND(Game_Free(r5));
        r0 = t8;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t9 = (u32)sub_1D2598(r4 + 0xc);
    return HAND(Game_Free(t9 - 0xc));
}

// 0x194580: machine-generated draft
GFUNC(0x194580, u32, sub_194580, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 1;
}

// 0x194588: machine-generated draft
// not decompiled yet: sub_1D2564, sub_1DC8B8
GFUNC(0x194588, u32, sub_194588, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t10{}, t3{}, t4{}, t5{}, t6{}, t7{};
    float t13{}, t14{}, t15{}, t16{};
    t3 = vcallx(r0, 8, *G<u32>(*G<u32>(r0) + 0x20), r2, r3, f0, f1, 0, 0, f2, f3);
    t16 = xr.s3;
    t15 = xr.s2;
    t14 = xr.s1;
    t13 = xr.s0;
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t13;
    f1 = t14;
    f2 = t15;
    f3 = t16;
    r0 = t3;
    if (t3 != 0) {
        t4 = (u32)sub_1DC8B8(0x1c3, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        t5 = *G<u32>(r4 + 8);
        r3 = 0;
        r0 = t5;
        r2 = 0;
        r1 = 0;
        r14 = 0;
        if (t4 != 0) {
            t6 = (u32)sub_1D2564(r0);
            r0 = t6;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t7 = *G<u32>(r0 + 0xfd8);
            t10 = vcall(t7, 11, 1, *G<u32>(*G<u32>(t7) + 0x2c), r3);
            r0 = t10;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        return vcall(r4, 9, 0, r2, r3);
    }
    return r0;
}

// 0x194600: machine-generated draft
// not decompiled yet: sub_2093B8
GFUNC(0x194600, u32, sub_194600, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t11{}, t14{}, t15{}, t3{}, t6{}, t7{};
    bool cnd_19463c{};
    t1 = *G<u8>(r0 + 0x39);
    r5 = r0;
    r0 = t1;
    if (t1 == 0) {
        t3 = *G<u32>(*G<u32>(r5 + 8) + 0xfd8);
        t6 = vcallx(t3, 11, 0, *G<u32>(*G<u32>(t3) + 0x2c), r3, f0, f1);
        t7 = *G<u32>(r5 + 0x2c);
        r0 = t7;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = 0;
        if ((s32)t7 > (s32)0) {
        L_19463c:
            t10 = (u32)sub_2093B8(*G<u32>(*G<u32>((r5 + (r4 << 2)) + 0xc)));
            t11 = *G<u32>(r5 + 0x2c);
            cnd_19463c = (s32)t11 > (s32)(r4 + 1);
            r0 = t11;
            r1 = 0;
            r14 = 0;
            r4 = r4 + 1;
            if (cnd_19463c) goto L_19463c;
        }
        t14 = vcall(r5, 11, 1, *G<u32>(*G<u32>(r5) + 0x2c), r3);
        t15 = *G<u32>(r5 + 0x30);
        *G<u32>(r5 + 0x30) = t15 | 1;
        r0 = t15 | 1;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x194680: machine-generated draft
GFUNC(0x194680, u32, sub_194680, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t2{}, t3{};
    bool cnd_1946bc{};
    *G<u32>(r0) = 0x2def9c;
    r4 = 0;
    r6 = r0;
    r1 = 0x2def9c;
    r7 = 0;
L_194698:
    t1 = *G<u32>((r6 + (r4 << 2)) + 0xc);
    r5 = r6 + (r4 << 2);
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)HAND(SubObj_Dtor(r0));
        t3 = (u32)HAND(Game_Free(t2));
        *G<u32>(r5 + 0xc) = r7;
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    cnd_1946bc = (s32)(r4 + 1) < (s32)8;
    r4 = r4 + 1;
    if (cnd_1946bc) goto L_194698;
    return HAND(Game_Free(r6));
}

// 0x1946d8: machine-generated draft
// not decompiled yet: sub_12B420, sub_1D23FC, sub_1D2474, sub_1D24E8, sub_1D253C, sub_1D2550, sub_1D4DE0, sub_1D4E18, sub_1D4E64, sub_1D6498, sub_1D83AC, sub_1DA308, sub_1DA3D0, sub_1DA488, sub_1DFEC8, sub_1E0070, sub_1E5E14, sub_1E5E2C, sub_1E5EB4, sub_1E5F0C, sub_1E5F18, sub_1E5FDC, sub_1E6008, sub_1E6090, sub_1ED66C, sub_1EDCC0, sub_1EDE34, sub_1F2F44, sub_1F30A8, sub_1F3198, sub_1F3BFC, sub_1F3DBC, sub_1F3E3C, sub_1F3EAC, sub_1F3F0C, sub_1F3F60, sub_1F3FDC, sub_1F4150, sub_1F4238, sub_1F4248, sub_1F446C, sub_1F4708, sub_1F4714, sub_1F4724, sub_1F4740, sub_1F4758, sub_1F4788, sub_1F4B80, sub_1F4BF8, sub_1F4C48, sub_1F4DE0, sub_1F5130, sub_1F5174, sub_1FB164, sub_1FCA48, sub_2035EC, sub_2035F4
GFUNC(0x1946d8, u32, sub_1946D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f16{}, f17{}, f18{}, f19{};
    u32 t1{}, t10{}, t101{}, t104{}, t106{}, t107{}, t108{}, t109{}, t11{}, t111{}, t112{}, t113{}, t114{}, t115{}, t116{}, t117{}, t118{}, t119{}, t12{}, t120{}, t121{}, t122{}, t123{}, t124{}, t125{}, t126{}, t127{}, t128{}, t129{}, t13{}, t130{}, t134{}, t136{}, t14{}, t18{}, t19{}, t2{}, t20{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t29{}, t30{}, t31{}, t32{}, t34{}, t35{}, t36{}, t4{}, t40{}, t47{}, t48{}, t54{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t66{}, t67{}, t68{}, t69{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t8{}, t80{}, t81{}, t82{}, t83{}, t85{}, t86{}, t87{}, t88{}, t89{}, t9{}, t91{}, t95{}, t96{}, t97{}, t98{}, t99{};
    float t132{}, t133{}, t45{}, t46{}, t49{}, t50{}, t51{}, t53{};
    bool cnd_1949b8{}, cnd_194a1c{}, cnd_194c94{};
    const Frame fr(400);   // 400 bytes of locals
    t1 = *G<u8>(0x2ef5a0);
    r6 = r0;
    r7 = 0x2d1b38;
    f17 = 0.30000001192092896f;
    f16 = 0.0f;
    f18 = 1.0f;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_1D2550(0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        t4 = (u32)sub_1D253C(*G<u16>(0x2ef60c), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r0 = t4;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t4 == 0) goto L_1947f4;
        t6 = (u32)sub_1E6090(0, 0, 0, r3, *G<float>(r7), 0.0f, 0, 0, 0.0f, f3);
        t8 = (u32)sub_1F446C(0, 0, 0, 0, *G<float>(r7));
        r0 = t8;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t9 = (u32)sub_1D4E64(0, 0, 0, 0, f17, f1, 0, 0, f2, f3);
        t10 = (u32)sub_1D4E18();
        t11 = (u32)sub_1DA488();
        t12 = (u32)sub_1F5174();
        t13 = (u32)sub_1F5130(fr + 0x128, t12);
        t14 = (u32)sub_1F4238(fr + 0x128);
        *G<u32>(fr + 0xe8) = *G<u32>(t14);
        *G<u32>(fr + 0xec) = *G<u32>(t14 + 4);
        *G<u32>(fr + 0xf0) = *G<u32>(t14 + 8);
        t18 = (u32)sub_1D6498(fr + 0xe8, 1, 1);
        t19 = (u32)sub_1F4248(1, 0, 0, 0, f18, f16, 0, 0, 0.0f, 0.0f);
        t20 = (u32)sub_1F3BFC(fr + 0x128, fr + 0xe8);
        t22 = (u32)sub_1E6090(0, 0, 0, 0, *G<float>(r7), 0.0f, 0, 0, 0.0f, 0.0f);
        t23 = (u32)sub_1D4DE0(0, 0, 0, 0, f17, 0.0f, 0, 0, 0.0f, 0.0f);
        t24 = (u32)sub_1D4E18();
        t25 = (u32)sub_1F3E3C(fr + 0x128, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t26 = xr.r1;
        r0 = t25;
        r1 = t26;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_1947f4:
    t27 = (u32)sub_1F3198(0x23, 0, r2, 0, f0, f1, 0, 0, f2, f3);
    t29 = (u32)sub_1EDCC0(fr + 0xd0);
    t30 = (u32)sub_1EDCC0(fr + 0xdc);
    t31 = (u32)sub_1E6008(fr + 0xd0, 0x50b5a9df, 0x1b574c00, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t32 = (u32)sub_1E6008(fr + 0xdc, 0x50b5a9df, 0x15578800, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t34 = (u32)sub_1DFEC8(*G<u32>(fr + 0xe0), 0, 0, 0, f18, 0.0f, 0, 0, 0.0f, 0.0f);
    t35 = (u32)sub_1F4C48(fr + 4, 0, 1);
    t36 = (u32)sub_1E5F18(fr + 4);
    *G<u32>(fr + 0x100) = *G<u32>(t36);
    *G<u32>(fr + 0x104) = *G<u32>(t36 + 4);
    *G<u32>(fr + 0x108) = *G<u32>(t36 + 8);
    t40 = (u32)sub_1E5F0C(fr + 4);
    *G<u32>(fr + 0x10c) = *G<u32>(t40);
    *G<u32>(fr + 0x110) = *G<u32>(t40 + 4);
    *G<u32>(fr + 0x114) = *G<u32>(t40 + 8);
    *G<u32>(fr + 0xf4) = *G<u32>(fr + 0x100);
    t45 = *G<float>(fr + 0x104);
    t46 = *G<float>(fr + 0x108);
    *G<float>(fr + 0xf8) = t45 - 600.0f;
    *G<float>(fr + 0xfc) = t46 - 900.0f;
    t47 = (u32)sub_1F3BFC(fr + 0xd0, fr + 0xf4);
    t48 = (u32)sub_1F3BFC(fr + 0xdc, fr + 0xf4);
    t49 = *G<float>(fr + 0x110);
    t50 = *G<float>(fr + 0x114);
    t51 = *G<float>(fr + 0x104);
    t53 = subf_1FCD28(0, 0, 0, 0, t51 - t49, *G<float>(fr + 0x108) - t50, 0, 0, 0.0f, t49);
    *G<float>(fr + 0x118) = 6.2831854820251465f - t53 * 0.02454369328916073f;
    *G<float>(fr + 0x11c) = f16;
    *G<float>(fr + 0x120) = f16;
    t54 = (u32)sub_2035EC(fr + 0xd0, fr + 0x118);
    t56 = *G<u32>(*G<u32>(fr + 0xd4) + 0x10);
    t57 = *G<u32>(t56 + 0x10);
    r0 = t57;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t56;
    if ((t57 & 8) != 0) {
        t58 = (u32)sub_1ED66C(r4 + 0x30, r4 + 0x20);
        r1 = 0;
        r0 = t58;
        r2 = 0;
        r14 = 0;
    }
    t59 = (u32)sub_2035EC(fr + 0xdc, r4 + 0x30);
    t60 = (u32)sub_1F30A8(fr + 0xd0, 0, 1, 0, f18, f16, 0, 0, 0.0f, 0.0f);
    t61 = (u32)HAND(VecCtor(fr + 0x50, 0x1edce0, 0x10, 8));
    t62 = (u32)sub_1F4740();
    r1 = 0;
    r0 = t62;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0;
    if (t62 > 0) {
        r9 = 0x2ef478;
        f19 = 10.0f;
        r8 = fr + 0x50;
    L_1949b8:
        t63 = (u32)sub_1F4724(r4);
        t64 = (u32)sub_1F4714(r8 + (r4 << 4), t63);
        t66 = (u32)sub_1F3F60(*G<u32>(r9), r4);
        t67 = (u32)sub_1F4708(r8 + (r4 << 4), 0, 1, 0, f19, f1, 0, 0, f2, f3);
        t68 = (u32)sub_1F4740();
        cnd_1949b8 = t68 > ((r4 + 1) & 0xff);
        r0 = t68;
        r1 = 0;
        r14 = 0;
        r5 = r8 + (r4 << 4);
        r2 = 0;
        r3 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_1949b8) goto L_1949b8;
    }
    t69 = (u32)sub_1F4740();
    r4 = 0;
    r0 = t69;
    r14 = 0;
    if (t69 > 0) {
    L_194a1c:
        t70 = (u32)sub_1F4724(r4);
        t71 = (u32)sub_1D83AC(t70, 1, 0, 0, f16);
        *G<float>(fr + 0xe8) = f16;
        *G<float>(fr + 0xec) = f16;
        *G<float>(fr + 0xf0) = f16;
        t72 = (u32)sub_2035F4(t70, fr + 0xe8);
        t73 = (u32)sub_1E0070(t70, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t74 = (u32)sub_1F2F44(t70, 0x15, 2, 0, f18, f16, 0, 0, 0.0f, 0.0f);
        t75 = (u32)sub_1F4740();
        cnd_194a1c = t75 > ((r4 + 1) & 0xff);
        r0 = t75;
        r1 = 0;
        r14 = 0;
        r5 = t70;
        r2 = 0;
        r3 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_194a1c) goto L_194a1c;
    }
    t76 = (u32)sub_1F4150(fr + 0xd0, 0x3e);
    t77 = *G<u32>(fr + 0xd4);
    t78 = *G<u32>(fr + 0xd4);
    t80 = (u32)sub_1DFEC8(t78, 0, 0, 0, -*G<float>(t77 + 0x24), 0.0f, 0, 0, 0.0f, 0.0f);
    r1 = 0;
    r0 = t80;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = 2.0f;
    r4 = t77;
    goto L_194b0c;
L_194b0c:
    t81 = (u32)sub_1F446C(0, 0, 0, 0, f0);
    t82 = (u32)sub_1E5EB4(fr + 0xd0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t83 = (u32)sub_1E5EB4(fr + 0xdc, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t85 = (u32)sub_1E5E2C(0, 0, 0, 0, *G<float>(r7), 0.0f, 0, 0, 0.0f, 0.0f);
    t86 = *G<u32>(r6 + 8);
    r0 = t86;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t86 != 0) {
        t87 = (u32)sub_1F4B80(fr + 4);
        t88 = (u32)sub_1D24E8(0);
        t89 = (u32)sub_1F4BF8(fr + 4);
        t91 = *G<u32>(*G<u32>(r6 + 8) + 0x10);
        *G<u32>(fr + 0xe8) = *G<u32>(t91 + 0x14);
        *G<u32>(fr + 0xec) = *G<u32>(t91 + 0x18);
        *G<u32>(fr + 0xf0) = *G<u32>(t91 + 0x1c);
        t95 = (u32)sub_1FB164(fr + 0x130, fr + 0xe8, fr + 0x10c);
        t96 = (u32)sub_1FCA48(fr + 0x148, fr + 0x100, fr + 0x130);
        t97 = (u32)sub_1FCA48(fr + 0x154, fr + 0x10c, fr + 0x130);
        t98 = (u32)sub_1F3FDC(fr + 4, fr + 0x148, fr + 0x154, 2, f18, 0.0f, 0, 0, 0.0f, 0.0f);
        t99 = (u32)sub_1F4788(fr + 4, 0, 0, 0);
        t101 = (u32)sub_12B420(*G<u32>(0x2efa88), 0xc8, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t104 = (u32)sub_1E5E14(*G<u32>(r6 + 8), 1);
        t106 = (u32)sub_1D2474(fr + 0x124, *G<u32>(r6 + 8), 0);
        t107 = (u32)sub_1E5FDC(fr + 0x124, 0, 0, 0, f16);
        *G<float>(fr + 0x13c) = f18;
        *G<float>(fr + 0x140) = f18;
        *G<float>(fr + 0x144) = f18;
        *G<u32>(fr + 0) = 0;
        t108 = (u32)sub_1D23FC(fr + 0x124, fr + 0x13c, 1, 0, f18, 0.0f, *G<u32>(fr + 0));
        t109 = (u32)sub_1F4DE0(fr + 0x124);
        t111 = (u32)sub_1EDE34(*G<u32>(r6 + 8), 1);
        t112 = (u32)sub_1F446C(0, 0, 0, 0, f18);
        t113 = (u32)sub_1F3DBC(fr + 0x124, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t114 = xr.r1;
        r0 = t113;
        r1 = t114;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t115 = (u32)sub_1D4E64(0, 0, 0, 0, f17, f1, 0, 0, f2, f3);
    t116 = (u32)sub_1D4E18();
    t117 = (u32)sub_1F4740();
    r0 = t117;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0;
    if (t117 > 0) {
    L_194c94:
        t118 = (u32)sub_1F4724(r4);
        t119 = (u32)sub_1E0070(t118, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        t120 = (u32)sub_1F2F44(t118, 1, 0, 0, f18, f16, 0, 0, 0.0f, 0.0f);
        t121 = (u32)sub_1D83AC(t118, 0, 0, 0, f16);
        t122 = (u32)sub_1F4740();
        cnd_194c94 = t122 > ((r4 + 1) & 0xff);
        r0 = t122;
        r1 = 0;
        r14 = 0;
        r5 = t118;
        r2 = 0;
        r3 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_194c94) goto L_194c94;
    }
    t123 = (u32)sub_1DA3D0();
    t124 = (u32)sub_1F4758(1);
    t125 = (u32)sub_1DA308(fr + 4, 0, 0, 0, f16);
    t126 = (u32)sub_1F3F0C(fr + 4);
    t127 = (u32)sub_1D4DE0(0, 0, 0, 0, f17, 0.0f, 0, 0, 0.0f, 0.0f);
    t128 = (u32)sub_1D4E18();
    t129 = (u32)HAND(VecDtor(fr + 0x50, 0x1f3e3c, 0x10, 8));
    t130 = (u32)sub_1F3EAC(fr + 4, 0, 0, 0, 0.0f, 0.0f);
    t132 = xr.s0;
    t133 = xr.s1;
    t134 = (u32)sub_1F3DBC(fr + 0xdc, 0, 0, 0, t132, t133, 0, 0, 0.0f, 0.0f);
    t136 = (u32)sub_1F3DBC(fr + 0xd0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t136;
}

// 0x194d7c: machine-generated draft
// not decompiled yet: sub_1B5BA0, sub_1ED628
GFUNC(0x194d7c, u32, sub_194D7C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t10{}, t12{}, t13{}, t14{}, t16{}, t17{}, t19{}, t2{}, t20{}, t21{}, t22{}, t24{}, t25{}, t26{}, t28{}, t29{}, t3{}, t31{}, t32{}, t33{}, t35{}, t36{}, t37{}, t38{}, t4{}, t40{}, t41{}, t42{}, t43{}, t45{}, t46{}, t47{}, t49{}, t5{}, t6{}, t8{}, t9{};
    bool cnd_194f28{}, cnd_194fbc{}, cnd_195094{};
    t2 = (u32)HAND(App_Field2d(*G<u32>(0x2ef478) + 0x3fc));
    r0 = t2;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    switch (t2) {
        case 0: goto L_194e54;
        case 1: goto L_194dcc;
        case 2: goto L_194dd8;
        case 3: goto L_194de4;
        case 4: goto L_194df0;
        case 5: goto L_194dfc;
        case 6: goto L_194e08;
        case 7: goto L_194e14;
        case 8: goto L_194e20;
        case 9: goto L_194e2c;
        case 10: goto L_194e38;
        case 11: goto L_194e48;
    }
    goto L_194e54;
L_194dcc:
    r1 = 5;
    r0 = 1;
    goto L_194e40;
L_194dd8:
    r1 = 5;
    r0 = 2;
    goto L_194e40;
L_194de4:
    r1 = 5;
    r0 = 3;
    goto L_194e40;
L_194df0:
    r1 = 5;
    r0 = 4;
    goto L_194e40;
L_194dfc:
    r1 = 5;
    r0 = 5;
    goto L_194e40;
L_194e08:
    r1 = 4;
    r0 = 6;
    goto L_194e40;
L_194e14:
    r1 = 5;
    r0 = 7;
    goto L_194e40;
L_194e20:
    r1 = 5;
    r0 = 8;
    goto L_194e40;
L_194e2c:
    r1 = 5;
    r0 = 9;
    goto L_194e40;
L_194e38:
    r1 = 7;
    r0 = 0xa;
L_194e40:
    t3 = (u32)sub_1ED628(r0, r1);
    t4 = xr.r1;
    r0 = t3;
    r1 = t4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_194e54;
L_194e48:
    t5 = (u32)sub_1ED628(0xb, 0xf);
    t6 = xr.r1;
    r1 = t6;
    r0 = t5;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_194e54:
    r11 = 0x2ec8d0;
    r8 = 0x2ef478;
    r9 = 0;
    r4 = 0;
    r10 = 1;
L_194e68:
    t8 = (u32)HAND(App_Field2d(*G<u32>(r8) + 0x3fc));
    t9 = (u32)HAND(App_Counter(t8));
    t10 = *G<u32>(r11);
    t12 = *G<u32>(*G<u32>(t10 + 0x5ec));
    if (t12 > r4) { *G<u32>(t10 + 0x5f4) = r4; }
    if (t12 > r4) { *G<u8>(t10 + 0x5fc) = r10; }
    t13 = (u32)HAND(Cursor_ElementAddr(t10 + 0x5e8, ((t12 <= r4) ? 0xffffffff : r4)));
    *G<u32>(t10 + 0x5f8) = t13;
    t14 = *G<u16>(t13 + 6);
    r0 = t14;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t9;
    r5 = t10 + 0x5e8;
    if (t9 == t14) {
        t16 = (u32)HAND(App_Field2d(*G<u32>(r8) + 0x3fc));
        t17 = *G<u32>(r11);
        t19 = *G<u32>(*G<u32>(t17 + 0x5ec));
        if (t19 > r4) { *G<u32>(t17 + 0x5f4) = r4; }
        if (t19 > r4) { *G<u8>(t17 + 0x5fc) = r10; }
        t20 = (u32)HAND(Cursor_ElementAddr(t17 + 0x5e8, ((t19 <= r4) ? 0xffffffff : r4)));
        *G<u32>(t17 + 0x5f8) = t20;
        t21 = *G<u16>(t20 + 4);
        r0 = t21;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = t16;
        r5 = t17 + 0x5e8;
        if (t16 == t21) {
            r5 = r4 + 1;
            r9 = r4;
            if ((s32)(r4 + 1) < (s32)0xc) goto L_194f38;
            goto L_194fc8;
        }
    }
    cnd_194f28 = (s32)(r4 + 1) < (s32)0xc;
    r4 = r4 + 1;
    if (cnd_194f28) goto L_194e68;
    r5 = r9 + 1;
L_194f38:
    t22 = *G<u32>(r11);
    t24 = *G<u32>(*G<u32>(t22 + 0x5ec));
    if (t24 > r5) { *G<u32>(t22 + 0x5f4) = r5; }
    if (t24 > r5) { *G<u8>(t22 + 0x5fc) = r10; }
    t25 = (u32)HAND(Cursor_ElementAddr(t22 + 0x5e8, ((t24 <= r5) ? 0xffffffff : r5)));
    *G<u32>(t22 + 0x5f8) = t25;
    t26 = *G<u32>(r11);
    t28 = *G<u32>(*G<u32>(t26 + 0x5ec));
    if (t28 > r5) { *G<u32>(t26 + 0x5f4) = r5; }
    if (t28 > r5) { *G<u8>(t26 + 0x5fc) = r10; }
    t29 = (u32)HAND(Cursor_ElementAddr(t26 + 0x5e8, ((t28 <= r5) ? 0xffffffff : r5)));
    *G<u32>(t26 + 0x5f8) = t29;
    t31 = (u32)HAND(App_Counter(*G<u16>(t25 + 4)));
    t32 = *G<u16>(t29 + 6);
    r0 = t31;
    r1 = t32;
    r4 = t26 + 0x5e8;
    r2 = 0;
    r14 = 0;
    r7 = t25;
    r6 = t29;
    r3 = 0;
    if (t31 == t32) goto L_1950a0;
    cnd_194fbc = (s32)(r5 + 1) < (s32)0xc;
    r5 = r5 + 1;
    if (cnd_194fbc) goto L_194f38;
L_194fc8:
    t33 = *G<u32>(r11);
    t35 = *G<u32>(*G<u32>(t33 + 0x5ec));
    if (t35 > r9) { *G<u32>(t33 + 0x5f4) = r9; }
    if (t35 > r9) { *G<u8>(t33 + 0x5fc) = r10; }
    t36 = (u32)HAND(Cursor_ElementAddr(t33 + 0x5e8, ((t35 <= r9) ? 0xffffffff : r9)));
    *G<u32>(t33 + 0x5f8) = t36;
    t37 = *G<u16>(t36);
    t38 = *G<u32>(r11);
    t40 = *G<u32>(*G<u32>(t38 + 0x5ec));
    if (t40 > r9) { *G<u32>(t38 + 0x5f4) = r9; }
    if (t40 > r9) { *G<u8>(t38 + 0x5fc) = r10; }
    t41 = (u32)HAND(Cursor_ElementAddr(t38 + 0x5e8, ((t40 <= r9) ? 0xffffffff : r9)));
    *G<u32>(t38 + 0x5f8) = t41;
    t42 = *G<u16>(t41 + 2);
    r0 = t41;
    r1 = 0;
    r4 = t37;
    r2 = 0;
    r14 = 0;
    r5 = t37;
    r6 = t42;
    if ((s32)t37 < (s32)t42) {
    L_195044:
        t43 = *G<u32>(r11);
        t45 = *G<u32>(*G<u32>(t43 + 0x5d0));
        if (t45 > r4) { *G<u32>(t43 + 0x5d8) = r4; }
        if (t45 > r4) { *G<u8>(t43 + 0x5e0) = r10; }
        t46 = (u32)HAND(Cursor_ElementAddr(t43 + 0x5cc, ((t45 <= r4) ? 0xffffffff : r4)));
        *G<u32>(t43 + 0x5dc) = t46;
        t47 = *G<u8>(t46 + 2);
        r0 = t47;
        r1 = 0;
        r5 = t43 + 0x5cc;
        r2 = 0;
        r14 = 0;
        if ((t47 & 1) != 0) {
            t49 = (u32)sub_1B5BA0(*G<u32>(r8), 0x26, 1);
            r0 = t49;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        }
        cnd_195094 = (s32)(r4 + 1) < (s32)r6;
        r4 = r4 + 1;
        if (cnd_195094) goto L_195044;
    }
L_1950a0:
    return r0;
}

// 0x1950ac: machine-generated draft
GFUNC(0x1950ac, u32, sub_1950AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return HAND(Game_Free(r0));
}

// 0x1950b0: machine-generated draft
// not decompiled yet: sub_162FD4, sub_1DF878, sub_1ED548
GFUNC(0x1950b0, u32, sub_1950B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t2{}, t4{};
    t2 = (u32)sub_1ED548(*G<u32>(r0 + 8));
    r4 = r0;
    r14 = 0;
    r0 = t2;
    if (t2 == 0) {
        t4 = (u32)sub_162FD4(*G<u32>(r4 + 8), 0, 0, r3, f0, f1, 0, 0, f2, f3);
        r0 = t4;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t4 != 0) {
            return sub_1DF878(5);
        }
    }
    return r0;
}

// 0x1950e8: machine-generated draft
GFUNC(0x1950e8, u32, sub_1950E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return HAND(Game_Free(r0));
}

// 0x197df0: machine-generated draft
GFUNC(0x197df0, u32, sub_197DF0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x197df4: machine-generated draft
GFUNC(0x197df4, u32, sub_197DF4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x197df8: machine-generated draft
GFUNC(0x197df8, u32, sub_197DF8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x197dfc: machine-generated draft
GFUNC(0x197dfc, u32, sub_197DFC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x197e00: machine-generated draft
GFUNC(0x197e00, u32, sub_197E00, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return HAND(Game_Free(r0));
}

// 0x197ec0: machine-generated draft
GFUNC(0x197ec0, u32, sub_197EC0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0x2df354;
    return HAND(Game_Free(r0));
}

// 0x19806c: machine-generated draft
// not decompiled yet: sub_183108, sub_1A38FC, sub_1D35B8, sub_1D35C4, sub_1D35D0, sub_1D3660, sub_1EAC14, sub_1EAC8C, sub_1EACF8, sub_20EE38
GFUNC(0x19806c, u32, sub_19806C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f16{}, f17{};
    u32 t10{}, t12{}, t13{}, t14{}, t15{}, t17{}, t18{}, t19{}, t2{}, t20{}, t22{}, t23{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t39{}, t4{}, t5{}, t7{}, t8{}, t9{};
    const Frame fr(40);   // 40 bytes of locals
    t2 = (u32)sub_1EACF8(*G<u32>(0x2ed2a0));
    t3 = *G<u32>(r0 + 0x38);
    r4 = r0;
    r6 = 0x2ed2a0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = ((t2 == 0) ? 1 : t2);
    r0 = t3;
    if (t3 == 0) {
        t4 = (u32)HAND(Game_Alloc_B(0x50));
        if (t4 != 0) { t5 = (u32)sub_1EAC8C(t4); }
        *G<u32>(r4 + 0x38) = ((t4 != 0) ? t5 : t4);
        t7 = (u32)HAND(HandlePool_Add(*G<u32>(r6), ((t4 != 0) ? t5 : t4), (r5 + 1) & 0xff));
        *G<u32>(r4 + 0x7c) = t7;
        r0 = t7;
        r1 = ((t4 != 0) ? t5 : t4);
        r2 = (r5 + 1) & 0xff;
        r3 = 0;
        r14 = 0;
        r5 = (r5 + 1) & 0xff;
    }
    t8 = *G<u32>(r4 + 0x3c);
    r0 = t8;
    if (t8 == 0) {
        t9 = (u32)HAND(Game_Alloc_B(0x3d8));
        if (t9 != 0) { t10 = (u32)sub_1A38FC(t9, 0); }
        *G<u32>(r4 + 0x3c) = ((t9 != 0) ? t10 : t9);
        t12 = (u32)HAND(HandlePool_Add(*G<u32>(r6), ((t9 != 0) ? t10 : t9), (r5 + 1) & 0xff));
        *G<u32>(r4 + 0x80) = t12;
        r0 = t12;
        r1 = ((t9 != 0) ? t10 : t9);
        r2 = (r5 + 1) & 0xff;
        r3 = 0;
        r14 = 0;
        r5 = (r5 + 1) & 0xff;
    }
    t13 = *G<u32>(r4 + 0x40);
    r0 = t13;
    if (t13 == 0) {
        t14 = (u32)HAND(Game_Alloc_B(0x3d4));
        if (t14 != 0) { t15 = (u32)sub_20EE38(t14); }
        *G<u32>(r4 + 0x40) = ((t14 != 0) ? t15 : t14);
        t17 = (u32)HAND(HandlePool_Add(*G<u32>(r6), ((t14 != 0) ? t15 : t14), (r5 + 1) & 0xff));
        *G<u32>(r4 + 0x84) = t17;
        r0 = t17;
        r1 = ((t14 != 0) ? t15 : t14);
        r2 = (r5 + 1) & 0xff;
        r3 = 0;
        r14 = 0;
    }
    t18 = *G<u32>(r4 + 0x44);
    r0 = t18;
    if (t18 == 0) {
        t19 = (u32)HAND(Game_Alloc_B(0x54));
        r0 = t19;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t19 != 0) {
            t20 = (u32)sub_1EAC14(r0, 6, 0x18);
            r2 = 0x18;
            r1 = 0;
            r0 = t20;
            r3 = 0;
            r14 = 0;
        }
        *G<u32>(r4 + 0x44) = r0;
        *G<float>(fr + 0) = 0.0f;
        *G<float>(fr + 4) = 0.0f;
        *G<float>(fr + 8) = -0.11999999731779099f;
        t22 = (u32)sub_183108(*G<u32>(r4 + 0x44), fr + 0);
        t23 = *G<u32>(r4 + 0x44);
        t25 = (u32)HAND(HandlePool_Add(*G<u32>(r6), t23, 0));
        *G<u32>(r4 + 0x88) = t25;
        r2 = 0;
        r1 = t23;
        r0 = t25;
        r14 = 0;
        r3 = 0;
    }
    t26 = *G<u32>(r4 + 0x48);
    r0 = t26;
    f16 = -0.09000000357627869f;
    f17 = -0.18000000715255737f;
    if (t26 == 0) {
        t27 = (u32)HAND(Game_Alloc_B(0xb0));
        if (t27 != 0) { t28 = (u32)sub_1D3660(t27); }
        *G<u32>(r4 + 0x48) = ((t27 != 0) ? t28 : t27);
        t29 = (u32)sub_1D35B8(((t27 != 0) ? t28 : t27), 0, 0, 0, f17, f16);
        t30 = *G<u32>(r4 + 0x48);
        t32 = (u32)HAND(HandlePool_Add(*G<u32>(r6), t30, 0));
        *G<u32>(r4 + 0x8c) = t32;
        r0 = t32;
        r1 = t30;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = f17;
        f1 = f16;
    }
    t33 = *G<u32>(r4 + 0x4c);
    r0 = t33;
    if (t33 == 0) {
        t34 = (u32)HAND(Game_Alloc_B(0x190));
        if (t34 != 0) { t35 = (u32)sub_1D35D0(t34, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3); }
        *G<u32>(r4 + 0x4c) = ((t34 != 0) ? t35 : t34);
        t36 = (u32)sub_1D35C4(((t34 != 0) ? t35 : t34), 0, 0, 0, f17, f16);
        t37 = *G<u32>(r4 + 0x4c);
        t39 = (u32)HAND(HandlePool_Add(*G<u32>(r6), t37, 0));
        *G<u32>(r4 + 0x90) = t39;
        r0 = t39;
        r1 = t37;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = f17;
        f1 = f16;
    }
    return 1;
}

// 0x198260: machine-generated draft
// not decompiled yet: sub_1EAAC0
GFUNC(0x198260, u32, sub_198260, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t3{};
    bool cnd_198270{};
    r5 = r0;
    r6 = 0x2ed2a0;
    r4 = 0;
L_198270:
    t1 = *G<u32>((r5 + (r4 << 2)) + 0x7c);
    t3 = (u32)sub_1EAAC0(*G<u32>(r6), t1);
    cnd_198270 = (s32)(r4 + 1) < (s32)6;
    r0 = t3;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_198270) goto L_198270;
    return r0;
}

// 0x198294: machine-generated draft
// not decompiled yet: sub_198DA4, sub_1990F8, sub_1995A0, sub_1D191C, sub_1D19CC, sub_1D19F0, sub_1D9D1C, sub_1DA914, sub_1E4014, sub_1E4058, sub_1EA0E8, sub_1EA8EC, sub_1EA93C
GFUNC(0x198294, u32, sub_198294, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f2{}, f3{}, f16{};
    u32 t1{}, t11{}, t13{}, t14{}, t15{}, t17{}, t19{}, t2{}, t20{}, t21{}, t22{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t39{}, t40{}, t41{}, t42{}, t43{}, t44{}, t47{}, t48{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t68{}, t69{}, t70{}, t71{}, t72{}, t74{}, t8{}, t9{};
    float t73{}, t75{}, t76{}, t77{}, t78{}, t79{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t89{}, t90{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u8>(r0 + 0xbd);
    r5 = r0;
    r8 = 0;
    r7 = 0x2ef478;
    r6 = 0xffffffff;
    f16 = f0;
    r0 = t1;
    switch (t1) {
        case 0: goto L_198578;
        case 1: goto L_1982dc;
        case 2: goto L_1983a0;
        case 3: goto L_1983b4;
        case 4: goto L_19842c;
        case 5: goto L_1984a4;
    }
    goto L_198578;
L_1982dc:
    t2 = *G<u8>(r5 + 0xbc);
    r0 = t2;
    if (t2 != 0) goto L_198578;
    t3 = *G<u32>(r5 + 0x48);
    t6 = vcallx(t3, 8, *G<u32>(*G<u32>(t3) + 0x20), r2, r3, f0, f1);
    t78 = xr.s3;
    t77 = xr.s2;
    t76 = xr.s1;
    t75 = xr.s0;
    r0 = t6;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t75;
    f1 = t76;
    f2 = t77;
    f3 = t78;
    r4 = ((t6 != 0) ? r5 : r4);
    if (t6 == 0) goto L_198578;
    *G<u8>(*G<u32>(r4 + 0x38) + 0x48) = 2;
    t8 = (u32)sub_1DA914(0);
    t9 = *G<u32>(r4 + 0x38);
    t11 = (u32)sub_1EA93C(t9, *G<u32>(r4 + 0xc), t8, 0, f0, f1, 0, 0, f2, f3);
    *G<float>(fr + 0) = -100.0f;
    *G<float>(fr + 4) = 100.0f;
    *G<float>(fr + 8) = 0.0f;
    t13 = (u32)sub_1EA8EC(*G<u32>(r4 + 0x38), fr + 0, 0, 0);
    t14 = *G<u16>(r4 + 0x36);
    r0 = t14;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = 2;
    if (t14 >= 6) goto L_198578;
    t15 = *G<u32>(r4 + 0x7c);
    HAND(HandlePool_Start(*G<u32>(0x2ed2a0), t15, 1));
    t17 = *G<u16>(r4 + 0x36);
    *G<u8>(t17 + (r4 + 0x30)) = *G<u8>(r4 + 0xbd);
    t19 = *G<u16>(r4 + 0x36);
    t20 = *G<u32>(r4 + 0x7c);
    *G<u16>(r4 + 0x36) = t19 + 1;
    *G<u32>((r4 + (t19 << 2)) + 0x18) = t20;
    *G<u8>(r4 + 0xbd) = r6;
    r0 = r4 + (t19 << 2);
    r1 = t19 + 1;
    r2 = t20;
    r3 = 0;
    r14 = 0;
    goto L_198578;
L_1983a0:
    t21 = (u32)sub_1995A0(r5, 0, r2, r3, f0, f1);
    r0 = t21;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_198578;
L_1983b4:
    t22 = *G<u32>(r5 + 0x3c);
    t25 = vcallx(t22, 10, *G<u32>(*G<u32>(t22) + 0x28), r2, r3, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    t82 = xr.s3;
    t81 = xr.s2;
    t80 = xr.s1;
    t79 = xr.s0;
    r0 = t25;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t79;
    f1 = t80;
    f2 = t81;
    f3 = t82;
    if (t25 == 0) goto L_198578;
    t26 = *G<u32>(r5 + 0x3c);
    t27 = *G<u32>(t26 + 0x34);
    if ((s32)t27 >= (s32)0) { t28 = *G<u32>(t26 + 0x3c8); }
    t29 = ((((s32)t27 >= (s32)0) ? ((s32)(((s32)t27 >= (s32)0) ? t28 : r2) > (s32)t27) : ((s32)t27 > (s32)0)) ? (t26 + (t27 << 1)) : t27);
    t30 = ((((s32)t27 >= (s32)0) ? ((s32)(((s32)t27 >= (s32)0) ? t28 : r2) <= (s32)t27) : ((s32)t27 <= (s32)0)) ? 0xffffffff : r4);
    if ((((s32)t27 >= (s32)0) ? ((s32)(((s32)t27 >= (s32)0) ? t28 : r2) > (s32)t27) : ((s32)t27 > (s32)0))) { t31 = *G<u16>(t29 + 0x48); }
    t32 = ((((s32)t27 >= (s32)0) ? ((s32)(((s32)t27 >= (s32)0) ? t28 : r2) > (s32)t27) : ((s32)t27 > (s32)0)) ? t31 : t30);
    t33 = (u32)sub_1EA0E8(t26);
    r0 = t33;
    r1 = 0;
    r2 = 0;
    r4 = t32;
    r14 = 0;
    if ((s32)t32 < (s32)0) {
        t34 = (u32)sub_1D19F0(r5, 0, 0, r3, f0, f1);
        r1 = 0;
        r0 = t34;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_198578;
    }
    *G<u32>(r5 + 0x10) = r4;
    t35 = (u32)sub_198DA4(r5, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    r0 = t35;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_198578;
L_19842c:
    t36 = *G<u32>(r5 + 0x40);
    t39 = vcallx(t36, 10, *G<u32>(*G<u32>(t36) + 0x28), r2, r3, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    t86 = xr.s3;
    t85 = xr.s2;
    t84 = xr.s1;
    t83 = xr.s0;
    r0 = t39;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t83;
    f1 = t84;
    f2 = t85;
    f3 = t86;
    if (t39 == 0) goto L_198578;
    t40 = *G<u32>(r5 + 0x40);
    t41 = *G<u32>(t40 + 0x30);
    r0 = t40;
    r1 = t41;
    r6 = ((t41 == 0) ? r8 : r6);
    if ((s32)t41 > (s32)0) {
        t42 = *G<u32>(r0 + 0x3c4);
        if ((s32)t42 > (s32)(r1 - 1)) { t43 = *G<u16>((((s32)t42 > (s32)(r1 - 1)) ? (r0 + ((r1 - 1) << 1)) : (r1 - 1)) + 0x44); }
        r2 = t42;
        r6 = (((s32)t42 > (s32)(r1 - 1)) ? t43 : r6);
        r1 = (((s32)t42 > (s32)(r1 - 1)) ? (r0 + ((r1 - 1) << 1)) : (r1 - 1));
    }
    t44 = (u32)sub_1D9D1C(r0);
    r1 = 0;
    r14 = 0;
    r0 = (((s32)r6 < (s32)0) ? r5 : t44);
    if ((s32)r6 < (s32)0) goto L_198550;
    *G<u32>(r5 + 0x10) = r6;
    t47 = (u32)sub_1E4058(0, (u32)(u16)*G<u32>(r5 + 0xc));
    *G<u32>(r5 + 0x14) = t47;
    r0 = r5;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_198574;
L_1984a4:
    t48 = *G<u32>(r5 + 0x40);
    t51 = vcallx(t48, 10, *G<u32>(*G<u32>(t48) + 0x28), r2, r3, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    t90 = xr.s3;
    t89 = xr.s2;
    t88 = xr.s1;
    t87 = xr.s0;
    r0 = t51;
    r4 = r5;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t87;
    f1 = t88;
    f2 = t89;
    f3 = t90;
    if (t51 == 0) goto L_198578;
    t52 = *G<u32>(r4 + 0x40);
    t53 = *G<u32>(t52 + 0x30);
    r0 = t52;
    r1 = t53;
    r6 = ((t53 == 0) ? r8 : r6);
    if ((s32)t53 > (s32)0) {
        t54 = *G<u32>(r0 + 0x3c4);
        if ((s32)t54 > (s32)(r1 - 1)) { t55 = *G<u16>((((s32)t54 > (s32)(r1 - 1)) ? (r0 + ((r1 - 1) << 1)) : (r1 - 1)) + 0x44); }
        r2 = t54;
        r6 = (((s32)t54 > (s32)(r1 - 1)) ? t55 : r6);
        r1 = (((s32)t54 > (s32)(r1 - 1)) ? (r0 + ((r1 - 1) << 1)) : (r1 - 1));
    }
    t56 = (u32)sub_1D9D1C(r0);
    r1 = 0;
    r14 = 0;
    r0 = t56;
    if ((s32)r6 >= (s32)0) goto L_198558;
    t57 = *G<u32>(r4 + 0xc);
    r0 = t57;
    if ((s32)t57 >= (s32)0) {
        t59 = (u32)sub_1E4014(0, (u32)(u16)r0);
        t60 = *G<u32>(r4 + 0xb8);
        r1 = t60;
        r0 = t59;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = t59;
        if (t60 != t59) {
            t61 = *G<u32>(r4 + 8);
            r0 = t61;
            if (t61 != 0) {
                t62 = *G<u32>(r4 + 0xc);
                t63 = (u32)sub_1D19CC(r0, t62);
                if (t63 != 0) { t64 = (u32)sub_1D191C(t63, ((t63 != 0) ? r6 : t62), 0, r3, f0, f1); }
                r1 = ((t63 != 0) ? r6 : t62);
                r0 = ((t63 != 0) ? t64 : t63);
                r2 = 0;
                r14 = 0;
            }
            *G<u32>(r4 + 0xb8) = r6;
        }
    }
    r1 = 0;
    r0 = r4;
L_198550:
    t65 = (u32)sub_1D19F0(r0, r1, 0, r3, f0, f1);
    r0 = t65;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_198578;
L_198558:
    *G<u32>(r4 + 0x10) = r6;
    t68 = (u32)sub_1E4014(0, (u32)(u16)*G<u32>(r4 + 0xc));
    *G<u32>(r4 + 0x14) = t68;
    r0 = r4;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_198574:
    t69 = (u32)sub_198DA4(r0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    r0 = t69;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_198578:
    t70 = (u32)sub_1990F8(r5, 0, r2, r3, f0, f1);
    t71 = *G<u32>(r5 + 0x50);
    r0 = t71;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = f16;
    if (t71 != 0) {
        t72 = (u32)HAND(Tween_Step(r5 + 0x58, f0));
        r0 = t72;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t72 != 0) {
            t73 = *G<float>(r5 + 0x54);
            t74 = *G<u32>(r5 + 0x50);
            *G<u8>(t74 + 0xf8d) = ftou((t73 * 255.0f));
            f0 = u2f(ftou((t73 * 255.0f)));
            f1 = 255.0f;
            r1 = t74;
            r0 = ftou((t73 * 255.0f));
        }
    }
    return r0;
}

// 0x198d60: machine-generated draft
// not decompiled yet: sub_1EA558
GFUNC(0x198d60, u32, sub_198D60, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t3{};
    bool cnd_198d8c{};
    r5 = r0;
    r6 = 0x2ed2a0;
    r4 = 0;
L_198d70:
    t1 = *G<u32>((r5 + (r4 << 2)) + 0x7c);
    t3 = (u32)sub_1EA558(*G<u32>(r6), t1, 0, r3, f0, f1, 0, 0, f2, f3);
    r0 = t3;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t3 != 0) {
        cnd_198d8c = (s32)(r4 + 1) < (s32)6;
        r4 = r4 + 1;
        if (cnd_198d8c) goto L_198d70;
        r0 = 1;
    }
    return r0;
}

// 0x198f54: machine-generated draft
// not decompiled yet: sub_161344, sub_1985E4, sub_198B24, sub_199818, sub_1B1FB4, sub_1D18D8, sub_1D19CC, sub_1E6574, sub_1E65D8, sub_1F44C4, sub_20DCD8, sub_29D5E4
GFUNC(0x198f54, u32, sub_198F54, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t19{}, t2{}, t21{}, t23{}, t25{}, t27{}, t29{}, t30{}, t31{}, t32{}, t5{}, t6{}, t7{}, t9{};
    float t33{}, t34{}, t35{}, t36{};
    const Frame fr(72);   // 72 bytes of locals
    t1 = *G<u8>(r0 + 0xbc);
    if (t1 != 0) { t2 = *G<u32>(r0 + 0x44); }
    r4 = r0;
    r0 = ((t1 != 0) ? t2 : t1);
    if (!((t1 == 0) || (((t1 != 0) ? t2 : t1) == 0))) {
        t5 = vcallx(r0, 8, *G<u32>(*G<u32>(r0) + 0x20), r2, r3, f0, f1, 0, 0, f2, f3);
        t36 = xr.s3;
        t35 = xr.s2;
        t34 = xr.s1;
        t33 = xr.s0;
        r1 = 0;
        r0 = t5;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t33;
        f1 = t34;
        f2 = t35;
        f3 = t36;
        if (t5 != 0) goto L_1990d8;
    }
    t6 = *G<u8>(r4 + 0xbc);
    r0 = t6;
    r8 = 1;
    r7 = 2;
    r9 = 0;
    if (t6 != 1) {
        if (r0 == 2) goto L_1990a0;
        if (r0 == 3) goto L_1990b4;
        if (r0 != 4) goto L_1990d4;
        goto L_1990c4;
    }
    t7 = *G<u32>(r4 + 0xc);
    r0 = t7;
    if ((s32)t7 < (s32)0) goto L_1990bc;
    t9 = (u32)sub_1E65D8(*G<u32>(0x2ef830), 0, 0, r3, f0, f1, 0, 0, f2, f3);
    t10 = *G<u32>(r4 + 0xc);
    t12 = (u32)sub_161344(*G<u32>(0x2ef478) + 0x3c, (u32)(u16)t10, fr + 0x10, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r10 = 0x2ef830;
    r0 = t12;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t12 == 0) goto L_1990bc;
    t13 = *G<u32>(r4 + 8);
    r0 = t13;
    r5 = 0;
    if (t13 != 0) {
        t14 = *G<u32>(r4 + 0xc);
        t15 = (u32)sub_1D19CC(r0, t14);
        if (t15 != 0) { t16 = *G<u16>(fr + 0x10); }
        if (t15 != 0) { t17 = (u32)sub_29D5E4(t15, ((t15 != 0) ? t16 : t14), 0, 0, 0.0f, f1, 0, 0, f2, f3); }
        r1 = ((t15 != 0) ? t16 : t14);
        r0 = ((t15 != 0) ? t17 : t15);
        r2 = 0;
        r14 = 0;
        r5 = t15;
    }
    t19 = (u32)sub_20DCD8(*G<u32>(0x2ef758));
    *G<float>(fr + 0x18) = 0.0f;
    *G<float>(fr + 0x1c) = 0.0f;
    *G<float>(fr + 0x20) = -0.05000000074505806f;
    t21 = *G<u32>(r4 + 0xc);
    t23 = (u32)sub_1D18D8((u32)(u16)t21, *G<u8>(fr + 0x14));
    *G<u32>(fr + 0xc) = fr + 0x18;
    *G<u32>(fr + 0) = r8;
    *G<u32>(fr + 4) = t23;
    *G<u32>(fr + 8) = r9;
    t25 = (u32)sub_1F44C4(*G<u16>(fr + 0x12), 0, 0, 1, 0.20000000298023224f, -0.05000000074505806f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    if (r5 != 0) { t27 = (u32)sub_1B1FB4(((r5 != 0) ? r5 : t25), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    t29 = (u32)sub_1E6574(*G<u32>(r10));
    r0 = t29;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = fr + 0x18;
    goto L_1990bc;
L_1990a0:
    t30 = (u32)sub_199818(r4, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    r0 = t30;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1990bc;
L_1990b4:
    t31 = (u32)sub_1985E4(r4, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    r0 = t31;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_1990bc:
    *G<u8>(r4 + 0xbe) = r7;
    goto L_1990d4;
L_1990c4:
    t32 = (u32)sub_198B24(r4, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    if (t32 != 0) { *G<u8>(r4 + 0xbe) = r8; }
    r0 = t32;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_1990d4:
    *G<u8>(r4 + 0xbc) = r9;
L_1990d8:
    return r0;
}

// 0x1997c8: machine-generated draft
// not decompiled yet: sub_1D1778, sub_1D3710, sub_1D37D4
GFUNC(0x1997c8, u32, sub_1997C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t2{}, t4{}, t6{};
    t2 = (u32)sub_1D1778(r0, *G<u32>(r0 + 0xc), 0, 0, f0, f1, 0, 0, f2, f3);
    t4 = (u32)sub_1D37D4(*G<u32>(r0 + 0x48), 1, 0, 0, 0.4000000059604645f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t6 = (u32)sub_1D3710(*G<u32>(r0 + 0x4c), 1, 0, 0, 0.4000000059604645f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u8>(r0 + 0xbd) = 1;
    return 1;
}

// 0x199c90: machine-generated draft
// not decompiled yet: sub_1D3710, sub_1D37D4
GFUNC(0x199c90, u32, sub_199C90, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5)) {
    u32 t2{}, t4{};
    *G<u8>(r0 + 0xbe) = 0;
    t2 = (u32)sub_1D37D4(*G<u32>(r0 + 0x48), 0, 0, 0, 0.4000000059604645f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, f5);
    t4 = (u32)sub_1D3710(*G<u32>(r0 + 0x4c), 0, 0, 0, 0.4000000059604645f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, f5);
    *G<u8>(r0 + 0xbd) = 0;
    return t4;
}

// 0x199cd8: machine-generated draft
GFUNC(0x199cd8, u32, sub_199CD8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x199e74: machine-generated draft
// not decompiled yet: sub_19D844, sub_202F60
GFUNC(0x199e74, u32, sub_199E74, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t15{}, t16{}, t17{}, t18{}, t2{}, t3{}, t5{}, t6{}, t7{};
    t1 = *G<u32>(r0 + 0x50);
    *G<u32>(r0) = 0x2df364;
    r5 = r0;
    r1 = 0x2df364;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_19D844(r0);
        t3 = *G<u32>(0x2ef858);
        t5 = *G<u32>(t3 + ((u32)*G<u8>(r0 + 0x14) << 2));
        t6 = *G<u32>(r0 + 0x10);
        t7 = *G<u32>(t5 + 0x1c);
        t10 = vcall(t7, 5, t6, t7);
        t11 = *G<u32>(r0 + 0x10);
        r4 = r0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r0 = t11;
        if (t11 != 0) {
            t12 = *G<u32>(r4 + 0x10);
            t15 = vcall(t12, 1, *G<u32>(*G<u32>(t12) + 4), r2, r3);
            r0 = t15;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<u32>(r4 + 0x10) = 0;
        t16 = *G<u32>(r5 + 0x50);
        r6 = 0;
        r0 = t16;
        if (t16 != 0) {
            t17 = (u32)sub_202F60(r0 + 0x18);
            t18 = (u32)HAND(Game_Free(t17 - 0x18));
            r0 = t18;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<u32>(r5 + 0x50) = r6;
    }
    return HAND(Game_Free(r5));
}

// 0x199f28: machine-generated draft
// not decompiled yet: sub_1EAD4C, sub_1EAD9C, sub_1FCA48, sub_200B2C, sub_205580, sub_20BDE8
GFUNC(0x199f28, u32, sub_199F28, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t14{}, t16{}, t17{}, t18{}, t2{}, t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    float t19{};
    bool cnd_199fa0{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = (u32)sub_1EAD9C(r0 + 0xc, 0x66, 3);
    t2 = (u32)sub_1EAD4C(r0 + 0xc, 0x1a9);
    *G<u32>(t2 + 0x4bc) = r0;
    *G<u32>(t2 + 0x4c4) = 0x19a1d4;
    t3 = (u32)sub_1EAD4C(r0 + 0xc, 0x1aa);
    *G<u32>(t3 + 0x4bc) = r0;
    *G<u32>(t3 + 0x4c4) = 0x19a1d4;
    t4 = (u32)sub_1EAD4C(r0 + 0xc, 0x1ab);
    *G<u32>(t4 + 0x4bc) = r0;
    *G<u32>(t4 + 0x4c4) = 0x19a1d4;
    t5 = (u32)sub_1EAD9C(r0 + 0x1c, 9, 3);
    r5 = r0;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0;
    r8 = 0x2d15f8;
    r9 = 0x2d1608;
    r0 = t5;
L_199fa0:
    t7 = (u32)sub_1EAD4C(r5 + 0xc, *G<u32>(r8 + (r4 << 2)));
    t8 = (u32)sub_200B2C(fr + 0x14, t7);
    t9 = (u32)sub_20BDE8((r5 + ((r4 + (r4 << 1)) << 2)) + 0x34, fr + 0x14);
    *G<u32>(fr + 8) = *G<u32>(r9 + ((r4 + (r4 << 1)) << 2));
    *G<u32>(fr + 0xc) = *G<u32>((r9 + ((r4 + (r4 << 1)) << 2)) + 4);
    *G<u32>(fr + 0x10) = *G<u32>((r9 + ((r4 + (r4 << 1)) << 2)) + 8);
    t14 = (u32)sub_1FCA48(fr + 0x14, (r5 + ((r4 + (r4 << 1)) << 2)) + 0x34, fr + 8);
    t16 = (u32)sub_1EAD4C(r5 + 0xc, *G<u32>(r8 + (r4 << 2)));
    t17 = (u32)sub_205580(t16, fr + 0x14);
    t18 = xr.r1;
    t19 = xr.s0;
    cnd_199fa0 = (s32)(r4 + 1) < (s32)4;
    r1 = t18;
    r0 = t17;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = r4 + (r4 << 1);
    r7 = r5 + ((r4 + (r4 << 1)) << 2);
    f0 = t19;
    r4 = r4 + 1;
    if (cnd_199fa0) goto L_199fa0;
    *G<u8>(r5 + 0x2d) = 0;
    return 1;
}

// 0x19a044: machine-generated draft
// not decompiled yet: sub_1EAA14, sub_1EAAAC
GFUNC(0x19a044, u32, sub_19A044, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = (u32)sub_1EAAAC(r0 + 0xc, 0);
    t2 = (u32)sub_1EAA14(r0 + 0xc);
    t3 = (u32)sub_1EAAAC(r0 + 0x1c, 0);
    return sub_1EAA14(r0 + 0x1c);
}

// 0x19a078: machine-generated draft
// not decompiled yet: sub_1D6FE8, sub_1EAAAC, sub_1EABF0, sub_1EAD4C
GFUNC(0x19a078, u32, sub_19A078, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t17{}, t18{}, t19{}, t2{}, t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    t1 = (u32)sub_1EAD4C(r0 + 0xc, 0x1aa);
    t2 = (u32)sub_1D6FE8(t1 + 0x1a8);
    t3 = *G<u8>(r0 + 8);
    r4 = r0;
    r5 = 0x1aa;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t3;
    if (t2 == 0) goto L_19a0cc;
    if (r0 == 1) goto L_19a174;
    if (r0 != 3) goto L_19a104;
    t4 = *G<u32>(r4 + 0xc);
    t5 = *G<u32>(t4 + 0x28);
    r0 = t4;
    r1 = t5;
    if ((s32)t5 <= (s32)0) goto L_19a184;
L_19a0c4:
    r1 = *G<u32>(r0 + 0x18);
    goto L_19a190;
L_19a0cc:
    if (r0 == 1) goto L_19a108;
    if (r0 == 3) {
        t7 = *G<u32>(r4 + 0xc);
        t8 = *G<u32>(t7 + 0x28);
        t9 = *G<u32>(t7 + 0x18);
        if ((s32)t8 <= (s32)0) { *G<u32>(t7 + 0x18) = (((s32)t8 <= (s32)0) ? (t9 | 0x10000000) : t9); }
        *G<u32>(t7 + 0x18) = (((s32)t8 <= (s32)0) ? (t9 | 0x10000000) : t9) | 0x20000000;
        *G<u8>(r4 + 8) = 0;
        r0 = 0;
        r1 = (((s32)t8 <= (s32)0) ? (t9 | 0x10000000) : t9) | 0x20000000;
    }
L_19a104:
    return r0;
L_19a108:
    *G<u8>(r4 + 8) = 2;
    t10 = (u32)sub_1EAAAC(r4 + 0x1c, 1);
    t11 = *G<u32>(r4 + 0xc);
    t12 = *G<u32>(t11 + 0x28);
    t13 = *G<u32>(t11 + 0x18);
    if ((s32)t12 <= (s32)0) { *G<u32>(t11 + 0x18) = (((s32)t12 <= (s32)0) ? (t13 & 0xefffffff) : t13); }
    *G<u32>(t11 + 0x18) = (((s32)t12 <= (s32)0) ? (t13 & 0xefffffff) : t13) & 0xdfffffff;
    t14 = *G<u8>(r4 + 0x2d);
    r0 = t14;
    r1 = r5;
    r14 = 0;
    if (t14 != 0) {
        r1 = ((r0 == 1) ? 0x1ab : r1);
    }
    t15 = (u32)sub_1EAD4C(r4 + 0xc, r1);
    return sub_1EABF0(*G<u32>(0x2ef830), t15, 1);
L_19a174:
    t17 = *G<u32>(r4 + 0xc);
    t18 = *G<u32>(t17 + 0x28);
    r0 = t17;
    r1 = t18;
    if ((s32)t18 > (s32)0) goto L_19a0c4;
L_19a184:
    t19 = *G<u32>(r0 + 0x18);
    *G<u32>(r0 + 0x18) = t19 | 0x10000000;
    r1 = t19 | 0x10000000;
L_19a190:
    *G<u32>(r0 + 0x18) = r1 | 0x20000000;
    return r0;
}

// 0x19a1a8: machine-generated draft
// not decompiled yet: sub_1EA544
GFUNC(0x19a1a8, u32, sub_19A1A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{};
    t1 = (u32)sub_1EA544(r0 + 0xc);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_1EA544(r4 + 0x1c);
        r0 = ((t2 != 0) ? 1 : t2);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x19a290: machine-generated draft
// not decompiled yet: sub_1E9968, sub_1EAAAC, sub_1EABF0, sub_1EAD4C, sub_1FCA48, sub_20BDE8
GFUNC(0x19a290, u32, sub_19A290, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t11{}, t14{}, t18{}, t2{}, t22{}, t23{}, t25{}, t26{}, t28{}, t29{}, t3{}, t33{}, t34{}, t36{}, t39{}, t4{}, t43{}, t47{}, t48{}, t8{}, t9{};
    float t24{}, t49{};
    bool cnd_19a3a0{};
    const Frame fr(128);   // 128 bytes of locals
    t1 = *G<u32>(r0 + 0xc);
    t2 = *G<u32>(t1 + 0x28);
    t3 = *G<u32>(t1 + 0x18);
    if ((s32)t2 <= (s32)0) { *G<u32>(t1 + 0x18) = (((s32)t2 <= (s32)0) ? (t3 & 0xefffffff) : t3); }
    *G<u32>(t1 + 0x18) = (((s32)t2 <= (s32)0) ? (t3 & 0xefffffff) : t3) & 0xdfffffff;
    r5 = r0;
    r4 = 0;
    r7 = 0;
    r9 = 0x2d1608;
    r10 = 0x2d1668;
    f16 = 0.0f;
    f17 = 0.10000000149011612f;
    r1 = (((s32)t2 <= (s32)0) ? (t3 & 0xefffffff) : t3) & 0xdfffffff;
    r8 = 0x2d15f8;
    r11 = 0x2d1638;
    r0 = t1;
L_19a2e0:
    t4 = *G<u8>(r5 + 0x2c);
    r0 = t4;
    r2 = fr + 0x38;
    r1 = r4 + (r4 << 1);
    if (t4 == 0) goto L_19a400;
    *G<u32>(fr + 0x38) = *G<u32>(r11 + (r1 << 2));
    *G<u32>(fr + 0x3c) = *G<u32>((r11 + (r1 << 2)) + 4);
    *G<u32>(fr + 0x40) = *G<u32>((r11 + (r1 << 2)) + 8);
    t8 = (u32)sub_1FCA48(fr + 4, (r5 + (r1 << 2)) + 0x34, r2);
    t9 = (u32)sub_20BDE8(fr + 0x20, fr + 4);
    t11 = (u32)sub_20BDE8(fr + 0x14, (r5 + (r1 << 2)) + 0x34);
    t14 = (u32)sub_1EAD4C(r5 + 0xc, *G<u32>(r8 + (r4 << 2)));
    *G<u32>(fr + 4) = *G<u32>(fr + 0x20);
    *G<u32>(fr + 8) = *G<u32>(fr + 0x24);
    *G<u32>(fr + 0xc) = *G<u32>(fr + 0x28);
    t18 = *G<u32>(fr + 0x14);
    *G<u32>(fr + 0) = r7;
    *G<u32>(fr + 0x44) = t18;
    *G<u32>(fr + 0x48) = *G<u32>(fr + 0x18);
    *G<u32>(fr + 0x4c) = *G<u32>(fr + 0x1c);
    t22 = (u32)sub_1E9968(t14 + 0x1a8, fr + 4, fr + 0x44, 2, *G<float>(0x2d1688 + (r4 << 2)), f17, *G<u32>(fr + 0), 0, f16, 0.0f, 0, 0, 0.0f, f5);
    t23 = xr.r1;
    t24 = xr.s1;
    r0 = t22;
    r6 = r5 + (r1 << 2);
    r3 = 0;
    r2 = 0;
    r14 = 0;
    f1 = t24;
    r1 = t23;
L_19a3a0:
    cnd_19a3a0 = (s32)(r4 + 1) < (s32)4;
    r4 = r4 + 1;
    if (cnd_19a3a0) goto L_19a2e0;
    t25 = *G<u8>(r5 + 0x2d);
    r0 = t25;
    r1 = 0x1aa;
    if (t25 != 0) {
        r1 = ((r0 == 1) ? (r1 | (u32)((s32)r1 >> 7)) : r1);
    }
    t26 = (u32)sub_1EAD4C(r5 + 0xc, r1);
    t28 = (u32)sub_1EABF0(*G<u32>(0x2ef830), t26, 1);
    t29 = (u32)sub_1EAAAC(r5 + 0x1c, 0);
    *G<u8>(r5 + 8) = 1;
    return 1;
L_19a400:
    *G<u32>(fr + 0x38) = *G<u32>(r9 + (r1 << 2));
    *G<u32>(fr + 0x3c) = *G<u32>((r9 + (r1 << 2)) + 4);
    *G<u32>(fr + 0x40) = *G<u32>((r9 + (r1 << 2)) + 8);
    t33 = (u32)sub_1FCA48(fr + 4, (r5 + (r1 << 2)) + 0x34, r2);
    t34 = (u32)sub_20BDE8(fr + 0x20, fr + 4);
    t36 = (u32)sub_20BDE8(fr + 0x14, (r5 + (r1 << 2)) + 0x34);
    t39 = (u32)sub_1EAD4C(r5 + 0xc, *G<u32>(r8 + (r4 << 2)));
    *G<u32>(fr + 4) = *G<u32>(fr + 0x20);
    *G<u32>(fr + 8) = *G<u32>(fr + 0x24);
    *G<u32>(fr + 0xc) = *G<u32>(fr + 0x28);
    t43 = *G<u32>(fr + 0x14);
    *G<u32>(fr + 0) = r7;
    *G<u32>(fr + 0x44) = t43;
    *G<u32>(fr + 0x48) = *G<u32>(fr + 0x18);
    *G<u32>(fr + 0x4c) = *G<u32>(fr + 0x1c);
    t47 = (u32)sub_1E9968(t39 + 0x1a8, fr + 4, fr + 0x44, 2, *G<float>(r10 + (r4 << 2)), f16, *G<u32>(fr + 0), 0, f16, 0.0f, 0, 0, 0.0f, f5);
    t48 = xr.r1;
    t49 = xr.s1;
    r0 = t47;
    r6 = r5 + (r1 << 2);
    r3 = 0;
    r2 = 0;
    r14 = 0;
    f1 = t49;
    r1 = t48;
    goto L_19a3a0;
}

// 0x19a4cc: machine-generated draft
// not decompiled yet: sub_1E9968, sub_1EAD4C, sub_1FCA48, sub_20BDE8
GFUNC(0x19a4cc, u32, sub_19A4CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{};
    u32 t1{}, t11{}, t16{}, t19{}, t2{}, t20{}, t22{}, t27{}, t28{}, t31{}, t36{}, t39{}, t40{}, t7{}, t8{};
    float t21{}, t41{};
    bool cnd_19a5c0{};
    const Frame fr(128);   // 128 bytes of locals
    *G<u8>(r0 + 9) = 0;
    *G<u8>(r0 + 8) = 3;
    r5 = r0;
    r8 = 0;
    r4 = 0;
    r11 = 0x2d1608;
    f16 = 0.0f;
    r9 = 0x2d15f8;
    r10 = 0x2d1638;
    r0 = 3;
L_19a500:
    t1 = *G<u8>(r5 + 0x2c);
    r0 = fr + 0x24;
    r6 = r4 + (r4 << 1);
    r7 = r5 + ((r4 + (r4 << 1)) << 2);
    r1 = (r5 + ((r4 + (r4 << 1)) << 2)) + 0x34;
    if (t1 == 0) goto L_19a5d8;
    t2 = (u32)sub_20BDE8(r0, r1);
    *G<u32>(fr + 0x38) = *G<u32>(r10 + (r6 << 2));
    *G<u32>(fr + 0x3c) = *G<u32>((r10 + (r6 << 2)) + 4);
    *G<u32>(fr + 0x40) = *G<u32>((r10 + (r6 << 2)) + 8);
    t7 = (u32)sub_1FCA48(fr + 4, r7 + 0x34, fr + 0x38);
    t8 = (u32)sub_20BDE8(fr + 0x10, fr + 4);
    t11 = (u32)sub_1EAD4C(r5 + 0xc, *G<u32>(r9 + (r4 << 2)));
    *G<u32>(fr + 4) = *G<u32>(fr + 0x24);
    *G<u32>(fr + 8) = *G<u32>(fr + 0x28);
    *G<u32>(fr + 0xc) = *G<u32>(fr + 0x2c);
    *G<u32>(fr + 0x44) = *G<u32>(fr + 0x10);
    t16 = *G<u32>(fr + 0x14);
    *G<u32>(fr + 0) = r8;
    *G<u32>(fr + 0x48) = t16;
    *G<u32>(fr + 0x4c) = *G<u32>(fr + 0x18);
    t19 = (u32)sub_1E9968(t11 + 0x1a8, fr + 4, fr + 0x44, 1, *G<float>(0x2d1688 + (r4 << 2)), f16, *G<u32>(fr + 0), 0, f16, 0.0f, 0, 0, 0.0f, f5);
    t20 = xr.r1;
    t21 = xr.s1;
    r1 = t20;
    r2 = 0;
    r14 = 0;
    r0 = t19;
    r3 = 0;
    f1 = t21;
L_19a5c0:
    cnd_19a5c0 = (s32)(r4 + 1) < (s32)4;
    r4 = r4 + 1;
    if (cnd_19a5c0) goto L_19a500;
    return r0;
L_19a5d8:
    t22 = (u32)sub_20BDE8(r0, r1);
    *G<u32>(fr + 0x38) = *G<u32>(r11 + (r6 << 2));
    *G<u32>(fr + 0x3c) = *G<u32>((r11 + (r6 << 2)) + 4);
    *G<u32>(fr + 0x40) = *G<u32>((r11 + (r6 << 2)) + 8);
    t27 = (u32)sub_1FCA48(fr + 4, r7 + 0x34, fr + 0x38);
    t28 = (u32)sub_20BDE8(fr + 0x10, fr + 4);
    t31 = (u32)sub_1EAD4C(r5 + 0xc, *G<u32>(r9 + (r4 << 2)));
    *G<u32>(fr + 4) = *G<u32>(fr + 0x24);
    *G<u32>(fr + 8) = *G<u32>(fr + 0x28);
    *G<u32>(fr + 0xc) = *G<u32>(fr + 0x2c);
    *G<u32>(fr + 0x44) = *G<u32>(fr + 0x10);
    t36 = *G<u32>(fr + 0x14);
    *G<u32>(fr + 0) = r8;
    *G<u32>(fr + 0x48) = t36;
    *G<u32>(fr + 0x4c) = *G<u32>(fr + 0x18);
    t39 = (u32)sub_1E9968(t31 + 0x1a8, fr + 4, fr + 0x44, 1, *G<float>(0x2d1678 + (r4 << 2)), f16, *G<u32>(fr + 0), 0, f16, 0.0f, 0, 0, 0.0f, f5);
    t40 = xr.r1;
    t41 = xr.s1;
    r1 = t40;
    r2 = 0;
    r14 = 0;
    r0 = t39;
    r3 = 0;
    f1 = t41;
    goto L_19a5c0;
}
