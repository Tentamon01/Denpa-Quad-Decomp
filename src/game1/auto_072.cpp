// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x1371b0: machine-generated draft
GFUNC(0x1371b0, float, sub_1371B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    t1 = *G<float>(r0);
    t2 = *G<float>(r1);
    t3 = *G<float>(r0 + 4);
    t4 = *G<float>(r1 + 4);
    t5 = *G<float>(r0 + 8);
    t6 = *G<float>(r1 + 8);
    t7 = (((t1 - t2) * (t1 - t2)) + (t3 - t4) * (t3 - t4)) + (t5 - t6) * (t5 - t6);
    return t7;
}

// 0x15c5d8: machine-generated draft
// not decompiled yet: sub_201654
EXTRA_RESULTS(0x15c5d8, 2)
GFUNC(0x15c5d8, float, sub_15C5D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    float t4{};
    t1 = *G<u32>(r0 + 0x5c);
    if (t1 == 0) { t2 = *G<u32>(r0 + 0x98); }
    if (t1 == 0) return (xr.r1 = ((t1 == 0) ? t2 : r1), 0.0f);
    r2 = t1;
    f0 = 0.0f;
    r1 = ((t1 == 0) ? t2 : r1);
    t3 = (u32)sub_201654(0, r1, r0 + 0x60);
    if (t3 != 0) { t4 = *G<float>(t3 + 0x48); }
    return (xr.r1 = r1, ((t3 != 0) ? t4 : f0));
}

// 0x183424: machine-generated draft
// not decompiled yet: sub_1D6DDC, sub_1D6E84, sub_1F2F44, sub_1FB164, sub_20BDE8
GFUNC(0x183424, u32, sub_183424, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    float f16{}, f17{};
    u32 t10{}, t12{}, t13{}, t15{}, t16{}, t17{}, t2{}, t3{}, t4{}, t6{}, t7{}, t9{};
    float t1{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<float>(r0 + 0x14);
    t2 = *G<u8>(r0 + 4);
    r4 = r0;
    f1 = 0.0f;
    r5 = r1;
    f0 = t1;
    f17 = 1.0f;
    r0 = t2;
    if (0.0f > t1) {
        t3 = *G<u32>(r4 + 0x38);
        *G<u8>(r4 + 1) = 4;
        *G<float>(r4 + 0x18) = f1;
        *G<u32>(r4 + 0x14) = t3;
        f16 = f1;
        r1 = t3;
        r3 = 4;
        f0 = 520.0f;
        switch (r0) {
            case 0: goto L_183490;
            case 1: goto L_18349c;
            case 2: goto L_183498;
            case 3: goto L_1834a4;
            case 4: goto L_183500;
        }
        goto L_18349c;
    L_183490:
        f0 = 620.0f;
        goto L_18349c;
    L_183498:
        f0 = 400.0f;
    L_18349c:
        *G<float>(r4 + 0x20) = f0;
        goto L_183558;
    L_1834a4:
        *G<float>(r4 + 0x14) = 4.0f;
        *G<float>(r4 + 0x20) = 750.0f;
        t4 = *G<u32>(r5 + 0x10);
        t6 = (u32)sub_1FB164(fr + 0, *G<u32>(r2 + 0x10) + 0x14, t4 + 0x14);
        t7 = (u32)sub_20BDE8(r4 + 8, fr + 0);
        t9 = (u32)sub_1D6E84(r4 + 8);
        r0 = t9;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t9 != 0) goto L_18354c;
    L_1834f0:
        *G<float>(r4 + 8) = f16;
        *G<float>(r4 + 0xc) = f16;
        *G<float>(r4 + 0x10) = f17;
        r0 = r4 + 0xc;
        goto L_18354c;
    L_183500:
        *G<float>(r4 + 0x14) = 1.7000000476837158f;
        *G<float>(r4 + 0x20) = 250.0f;
        t10 = *G<u32>(r2 + 0x10);
        t12 = (u32)sub_1FB164(fr + 0, *G<u32>(r5 + 0x10) + 0x14, t10 + 0x14);
        t13 = (u32)sub_20BDE8(r4 + 8, fr + 0);
        t15 = (u32)sub_1D6E84(r4 + 8);
        r1 = 0;
        r0 = t15;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t15 == 0) goto L_1834f0;
    L_18354c:
        t16 = (u32)sub_1D6DDC(r5, r4 + 8, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, f3);
        r1 = 0;
        r0 = t16;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_183558:
        f1 = f16;
    } else {
        if (r0 != 3) goto L_1835a4;
        r1 = 0x3dcccccd;
        r0 = f2u(f0);
        if ((s32)f2u(f0) >= (s32)0x3dcccccd) goto L_1835a4;
        t17 = *G<u16>(r5 + 0x50);
        r0 = t17;
        if (t17 == 0x29) goto L_1835a4;
    }
    return sub_1F2F44(r5, 0x29, 0, 0, f17, f1, 0, 0, f2, f3);
L_1835a4:
    return r0;
}

// 0x1835d8: machine-generated draft
// not decompiled yet: sub_184918, sub_1D6DA4, sub_1D6DBC, sub_1D6DDC, sub_1D6E84, sub_1DDD00, sub_1E2740, sub_1E42BC, sub_1F2F44, sub_1F3218, sub_1F3C04, sub_1FAB28, sub_1FB164, sub_1FCA48, sub_203AB0, sub_20BDE8
GFUNC(0x1835d8, u32, sub_1835D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{}, f21{};
    u32 t10{}, t12{}, t14{}, t16{}, t17{}, t19{}, t2{}, t20{}, t22{}, t23{}, t24{}, t25{}, t26{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t36{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t45{}, t46{}, t47{}, t48{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t62{}, t63{}, t64{}, t66{}, t68{}, t7{}, t8{}, t9{};
    float t1{}, t11{}, t13{}, t21{}, t27{}, t28{}, t49{}, t60{}, t65{};
    bool cnd_1836d8{};
    const Frame fr(176);   // 176 bytes of locals
    t1 = *G<float>(r0 + 0x14);
    t2 = *G<u32>(r2 + 0x10);
    t3 = *G<u32>(r1 + 0x10);
    r4 = r0;
    r6 = r1;
    r7 = r2;
    r8 = r3;
    f16 = f0;
    f19 = 0.0f;
    f20 = -1.0f;
    f18 = 1.0f;
    r5 = t3 + 0x14;
    f0 = t1;
    r0 = t2 + 0x14;
    r1 = t3;
    if (!(0.0f > t1)) goto L_183684;
    t4 = *G<u8>(r4 + 1);
    if (t4 == 4) { t5 = *G<u8>(r4 + 4); }
    r0 = ((t4 == 4) ? t5 : t4);
    if ((t4 != 4) || (((t4 == 4) ? t5 : t4) != 4)) goto L_1836bc;
    t6 = (u32)HAND(NodeOwner_SetVisible(r6, 0));
    *G<u8>(r4 + 1) = 7;
    *G<float>(r4 + 0x14) = f20;
    *G<float>(r4 + 0x18) = f19;
    t7 = (u32)sub_1F2F44(r6, 1, 0, 0, f18, f19, 0, 0, f2, f3);
    t8 = (u32)sub_1E42BC(r6, 0, 0, 0, f19);
    r1 = 0;
    r0 = t8;
    r14 = 0;
    r2 = 0;
    r3 = 0;
L_183678:
    return r0;
L_183684:
    t9 = *G<u8>(r4 + 1);
    r1 = t9;
    if (t9 != 4) goto L_183770;
    t10 = *G<u8>(r4 + 4);
    r1 = t10;
    if (t10 == 3) goto L_183770;
    if (r1 == 4) goto L_1836d8;
    t11 = subf_1E26B0(r0, r5);
    r1 = 0x491c4000;
    r14 = 0;
    f0 = t11;
    r0 = f2u(t11);
    if ((s32)f2u(t11) <= (s32)0x491c4000) goto L_183720;
L_1836bc:
    t12 = (u32)sub_1DDD00(r4, r6, 0, 0, f20, 0.0f, 0, 0, f2, f3);
    return t12;
L_1836d8:
    t13 = fselect(((f18 - ((f0 * 0.5882352590560913f) - f18) * ((f0 * 0.5882352590560913f) - f18)) < f19), f19, (f18 - ((f0 * 0.5882352590560913f) - f18) * ((f0 * 0.5882352590560913f) - f18)));
    cnd_1836d8 = (f18 - ((f0 * 0.5882352590560913f) - f18) * ((f0 * 0.5882352590560913f) - f18)) < f19;
    f1 = f18;
    f0 = t13;
    if (!(cnd_1836d8)) {
        f0 = fselect((f0 > f1), f1, f0);
    }
    t14 = (u32)sub_1E42BC(r6, 0, 0, 0, f0);
    r0 = t14;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_183770;
L_183720:
    t16 = (u32)sub_1FB164(fr + 0x68, *G<u32>(r7 + 0x10) + 0x14, r5);
    t17 = (u32)sub_20BDE8(r4 + 8, fr + 0x68);
    t19 = (u32)sub_1D6E84(r4 + 8);
    r0 = t19;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    if (t19 == 0) {
        *G<float>(r4 + 8) = f19;
        *G<float>(r4 + 0xc) = f19;
        *G<float>(r4 + 0x10) = f18;
    }
    t20 = (u32)sub_1D6DDC(r6, r4 + 8, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, f3);
    r1 = 0;
    r0 = t20;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_183770:
    t21 = *G<float>(r4 + 0x20);
    t22 = (u32)sub_1FB164(fr + 0x38, r5, r4 + 8);
    t23 = (u32)sub_1FAB28(fr + 0x50, r4 + 8, 0, 0, (t21 * f16) + f18);
    t24 = (u32)sub_1FCA48(fr + 0x44, r5, fr + 0x50);
    *G<float>(fr + 0x48) = 50.0f;
    *G<float>(fr + 0x3c) = 50.0f;
    t25 = *G<u8>(r4 + 0x40);
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t26 = *G<u32>(0x2ef720);
    t27 = *G<float>(r6 + 0xa0);
    t28 = *G<float>(r5 + 8);
    t30 = (u32)sub_1E2740(t26, fr + 4, fr + 8, 0, *G<float>(r5), t28);
    r2 = 0;
    r1 = 0;
    f17 = t21 * f16;
    r0 = t30;
    r3 = 0;
    r14 = 0;
    f21 = f18;
    r10 = 0;
    r9 = 0x2ef720;
    r7 = (((t25 & 1) != 0) ? 4 : 6);
    f18 = 45.0f;
    f16 = t27;
    if (t30 != 0) {
        t31 = *G<u32>(fr + 4);
        t32 = *G<u32>(fr + 8);
        t33 = (r8 + (((t31 << 8) - ((t31 << 5) - t31)) << 3)) + ((t32 + (t32 << 3)) << 3);
        t34 = (u32)sub_1D6DBC(t33 + 4);
        r0 = t34;
        r1 = 0;
        r2 = (t31 << 5) - t31;
        r14 = 0;
        f16 = ((t34 != 0) ? f19 : f16);
    }
    *G<u16>(fr + 0x2c) = r10;
    *G<u8>(fr + 0x30) = r10;
    *G<u32>(fr + 0x28) = r10;
    *G<u16>(fr + 0x2e) = r10;
    *G<u8>(fr + 0x31) = r10;
    *G<u32>(fr + 0x34) = r10;
    r10 = fr + 0xc;
    if (f16 > f18) {
        *G<u32>(fr + 0) = r10;
        t36 = (u32)sub_203AB0(*G<u32>(r9), fr + 0x38, fr + 0x44, r7, f16, f1, *G<u32>(fr + 0));
        r0 = t36;
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r14 = 0;
        if (t36 != 0) goto L_1838a8;
    }
    *G<u32>(fr + 0) = r10;
    t38 = (u32)sub_203AB0(*G<u32>(r9), fr + 0x38, fr + 0x44, r7, f18, f1, *G<u32>(fr + 0));
    r0 = t38;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    if (t38 == 0) goto L_1839bc;
L_1838a8:
    t39 = (u32)sub_184918(r4, r6, fr + 0xc, r8, f18, f17);
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r0 = t39;
    r14 = 0;
    if (t39 != 0) goto L_183678;
    t40 = *G<u8>(r4 + 1);
    if (t40 == 4) { t41 = *G<u8>(r4 + 4); }
    r0 = ((t40 == 4) ? t41 : t40);
    if ((t40 == 4) && (((t40 == 4) ? t41 : t40) == 4)) goto L_183964;
    t42 = (u32)sub_1DDD00(r4, r6, 0, 0, f20, 0.0f, 0, 0, f2, f3);
    r1 = 0;
    r0 = t42;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_1838f4:
    t43 = (u32)sub_20BDE8(r4 + 8, r10 + 0xc);
    *G<u8>(r4 + 2) = 1;
    t45 = *G<u32>(fr + 4);
    t46 = *G<u32>(fr + 8);
    t47 = (r8 + (((t45 << 8) - ((t45 << 5) - t45)) << 3)) + ((t46 + (t46 << 3)) << 3);
    t48 = (u32)sub_1D6DA4(t47 + 4);
    if (t48 != 0) { *G<u8>(r4 + 2) = ((t48 != 0) ? 2 : t48); }
    return ((t48 != 0) ? 2 : t48);
L_183964:
    t49 = subf_1DFE10(r6, 0, 0, 0, f0);
    r0 = f2u(t49);
    r14 = 0;
    f0 = t49;
    if (f2u(t49) != 0x3f800000) {
        t50 = (u32)sub_1E42BC(r6, 0, 0, 0, f21);
        r0 = t50;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u8>(r4 + 1) = 6;
    *G<float>(r4 + 0x14) = 2.0f;
    *G<float>(r4 + 0x18) = f19;
    t51 = (u32)sub_1F2F44(r6, 1, 0, 0, f21, f19, 0, 0, f2, f3);
    r0 = t51;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1838f4;
L_1839bc:
    t52 = (u32)sub_1FAB28(fr + 0x5c, r4 + 8, 0, 0, f17);
    t53 = (u32)sub_1FCA48(fr + 0x50, r5, fr + 0x5c);
    t54 = (u32)sub_1F3C04(r6, fr + 0x50);
    t55 = *G<u8>(r4 + 0x40);
    r1 = 0;
    r0 = t55;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    if ((t55 & 1) == 0) goto L_183678;
    t56 = *G<u32>(r6 + 0x94);
    r7 = t56;
    r6 = 1;
    if (t56 != 0) {
        t57 = *G<u32>(r5);
        t58 = *G<u32>(r5 + 8);
        *G<u32>(fr + 0x38) = t57;
        *G<float>(fr + 0x3c) = 200.0f;
        *G<u32>(fr + 0x40) = t58;
        t59 = *G<u32>(r5);
        t60 = *G<float>(r5 + 8);
        *G<u32>(fr + 0x44) = t59;
        *G<float>(fr + 0x48) = -1000.0f;
        *G<float>(fr + 0x4c) = t60;
        *G<u32>(fr + 0) = r10;
        t62 = (u32)sub_203AB0(*G<u32>(r9), fr + 0x38, fr + 0x44, 1, f19, t60, *G<u32>(fr + 0));
        r1 = 0;
        r0 = t62;
        r3 = 0;
        r2 = 0;
        r14 = 0;
        if (t62 != 0) {
            t63 = *G<u32>(fr + 0x10);
            r0 = t63;
            r1 = 0xbf800000;
            if (0xbf800000 > t63) goto L_183a70;
        }
        r6 = 0;
    }
L_183a70:
    t64 = *G<u8>(r4 + 0x40);
    r0 = t64;
    r1 = t64 << 0x1e;
    if (r6 == ((t64 << 0x1e) >> 0x1f)) goto L_183678;
    *G<u8>(r4 + 0x40) = (r0 & 0xfffffffd) | (r6 << 1);
    t65 = subf_1DFE10(r7, 0, 0, 0, f0);
    t66 = (s32)f2u(fabsf((t65 - ((r6 == 0) ? f19 : ((r6 != 0) ? f21 : f1))))) <= (s32)0x3727c5ac;
    r0 = f2u(fabsf((t65 - ((r6 == 0) ? f19 : ((r6 != 0) ? f21 : f1)))));
    r14 = 0;
    f0 = t65;
    r1 = 0x3727c5ac;
    f2 = fabsf((t65 - ((r6 == 0) ? f19 : ((r6 != 0) ? f21 : f1))));
    f1 = ((r6 == 0) ? f19 : ((r6 != 0) ? f21 : f1));
    if (t66 != 0) goto L_183678;
    t68 = (u32)sub_1F3218(*G<u32>(r7 + 0x30), 5, 0, 0, f0, f1, 0, 0, 0.5f, f19);
    return t68;
}

// 0x183af8: machine-generated draft
// not decompiled yet: sub_1D6DDC, sub_1E627C, sub_1F2F44
GFUNC(0x183af8, u32, sub_183AF8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f2{}, f3{}, f16{}, f17{}, f18{};
    u32 t19{}, t2{}, t4{}, t5{}, t6{};
    float t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t3{}, t7{}, t8{}, t9{};
    t1 = *G<float>(r0 + 0x14);
    r4 = r0;
    r5 = r1;
    f0 = t1;
    f16 = 0.0f;
    if (t1 < 0.0f) {
        t2 = *G<u8>(r4 + 3);
        r0 = t2;
        f18 = 150.0f;
        r6 = 0;
        if (t2 != 2) goto L_183b64;
        t3 = subf_1F6DA8();
        r0 = f2u(t3);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t3;
        if ((s32)f2u(t3) >= (s32)0x3f000000) goto L_183b64;
        *G<u8>(r4 + 1) = 5;
        *G<float>(r4 + 0x14) = 3.0f;
        *G<u8>(r4 + 5) = r6;
        *G<float>(r4 + 0x18) = f16;
        *G<float>(r4 + 0x20) = f18;
        r0 = 5;
        f0 = 3.0f;
    }
    return r0;
L_183b64:
    t4 = *G<u32>(r4 + 0x34);
    t5 = *G<u8>(r4 + 2);
    *G<u8>(r4 + 1) = 3;
    *G<u32>(r4 + 0x14) = t4;
    *G<float>(r4 + 0x18) = f16;
    *G<float>(r4 + 0x20) = f18;
    r1 = t4;
    r0 = t5;
    r2 = 3;
    f17 = 40.7436637878418f;
    if (t5 != 0) {
        if (r0 == 1) goto L_183bec;
        t6 = (u32)sub_1E627C(2);
        t7 = subf_1FB544(0, 0, 0, 0, ((t6 != 0) ? -1.5533430576324463f : 1.5533430576324463f) * f17, f1);
        t8 = subf_20BE04(0, 0, 0, 0, ((t6 != 0) ? -1.5533430576324463f : 1.5533430576324463f) * f17, 0.0f, 0, 0, 0.0f);
        t9 = *G<float>(r4 + 0x10);
        t10 = *G<float>(r4 + 8);
        *G<float>(r4 + 0x10) = (t7 * t9) - t8 * t10;
        *G<float>(r4 + 8) = (t8 * t9) + t7 * t10;
        r0 = 0;
        f18 = ((t6 != 0) ? -1.5533430576324463f : 1.5533430576324463f) * f17;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t8;
        f1 = (t7 * t9) - t8 * t10;
        f2 = (t8 * t9) + t7 * t10;
        f3 = t10;
        f17 = t7;
    L_183be4:
        *G<u8>(r4 + 2) = r6;
        goto L_183c78;
    L_183bec:
        t11 = subf_1F6DA8();
        t12 = subf_1FB544(0, 0, 0, 0, (-1.5707963705062866f + t11 * 3.1415927410125732f) * f17, -1.5707963705062866f + t11 * 3.1415927410125732f);
        t13 = subf_20BE04(0, 0, 0, 0, (-1.5707963705062866f + t11 * 3.1415927410125732f) * f17, 0.0f, 0, 0, 0.0f);
        t14 = *G<float>(r4 + 0x10);
        t15 = *G<float>(r4 + 8);
        *G<float>(r4 + 0x10) = (t12 * t14) - t13 * t15;
        *G<float>(r4 + 8) = (t13 * t14) + t12 * t15;
        r0 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t13;
        f1 = (t12 * t14) - t13 * t15;
        f2 = t15;
        f18 = (-1.5707963705062866f + t11 * 3.1415927410125732f) * f17;
        f3 = (t13 * t14) + t12 * t15;
        f17 = t12;
        goto L_183be4;
    }
    t16 = subf_1F6DA8();
    t17 = subf_1FB544(0, 0, 0, 0, (t16 * 6.2831854820251465f) * f17, 6.2831854820251465f);
    t18 = subf_20BE04(0, 0, 0, 0, (t16 * 6.2831854820251465f) * f17, 0.0f, 0, 0, 0.0f);
    *G<float>(r4 + 8) = t17;
    *G<float>(r4 + 0xc) = f16;
    *G<float>(r4 + 0x10) = t18;
    r0 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t18;
    f18 = (t16 * 6.2831854820251465f) * f17;
    f17 = t17;
L_183c78:
    t19 = (u32)sub_1D6DDC(r5, r4 + 8, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, f3);
    return sub_1F2F44(r5, 0x28, 0, 0, 1.0f, f16, 0, 0, 0.0f, 0.0f);
}

// 0x183ccc: machine-generated draft
// not decompiled yet: sub_1D6DA4, sub_1D6DDC, sub_1DDD00, sub_1E2740, sub_1E42BC, sub_1F3C04, sub_1FAB28, sub_1FB164, sub_1FCA48, sub_203AB0, sub_20BDE8
GFUNC(0x183ccc, u32, sub_183CCC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{}, f17{}, f18{}, f19{};
    u32 t11{}, t12{}, t13{}, t15{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t28{}, t29{}, t3{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t4{}, t5{}, t7{}, t8{}, t9{};
    float t1{}, t16{}, t6{};
    bool cnd_183e2c{};
    const Frame fr(152);   // 152 bytes of locals
    t1 = *G<float>(r0 + 0x14);
    t2 = *G<u32>(r2 + 0x10);
    t3 = *G<u32>(r1 + 0x10);
    *G<u32>(fr + 4) = t2 + 0x14;
    r6 = r1;
    r4 = r0;
    r11 = r3;
    f0 = 0.0f;
    f1 = t1;
    r2 = t2 + 0x14;
    f19 = 1.0f;
    f18 = -1.0f;
    r5 = t3 + 0x14;
    r1 = t3;
    r0 = f2u(t1);
    if (0.0f > t1) {
        t4 = (u32)sub_1E42BC(r6, 0, 0, 0, f19);
        return sub_1DDD00(r4, r6, 0, 0, f18, 0.0f, 0, 0, 0.0f, 0.0f);
    }
    t5 = *G<u8>(r4 + 5);
    r1 = t5;
    if (t5 != 0) {
        if (r1 == 1) goto L_183f28;
        if (r1 == 2) goto L_183f78;
        if (r1 != 3) goto L_183ebc;
        f1 = u2f(r0);
        if (u2f(r0) > f0) goto L_183fb0;
        goto L_183f58;
    }
    t6 = subf_1F6DA8();
    t7 = (u32)sub_1FB164(fr + 0x34, r5, r4 + 8);
    t8 = (u32)sub_1FAB28(fr + 0x4c, r4 + 8, 0, 0, (50.0f + t6 * 150.0f) + f19);
    t9 = (u32)sub_1FCA48(fr + 0x40, r5, fr + 0x4c);
    *G<float>(fr + 0x44) = 50.0f;
    *G<float>(fr + 0x38) = 50.0f;
    *G<u16>(fr + 0x28) = 0;
    *G<u8>(fr + 0x2c) = 0;
    *G<u32>(fr + 0x24) = 0;
    *G<u16>(fr + 0x2a) = 0;
    *G<u8>(fr + 0x2d) = 0;
    *G<u32>(fr + 0x30) = 0;
    r0 = f2u((50.0f + t6 * 150.0f));
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f17 = (((s32)f2u((50.0f + t6 * 150.0f)) > (s32)0x4247fffd) ? 45.0f : 50.0f);
    f16 = 50.0f + t6 * 150.0f;
    r9 = 0x4247fffd;
    r7 = 0;
    r8 = 0x2ef720;
    f19 = (((s32)f2u((50.0f + t6 * 150.0f)) > (s32)0x4247fffd) ? 75.0f : f19);
    r10 = fr + 8;
    if ((s32)f2u((50.0f + t6 * 150.0f)) > (s32)0x4247fffd) {
    L_183e04:
        *G<u32>(fr + 0) = r10;
        t11 = (u32)sub_203AB0(*G<u32>(r8), fr + 0x34, fr + 0x40, 6, f17, f1, *G<u32>(fr + 0));
        r0 = t11;
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r14 = 0;
        if (t11 == 0) goto L_183ec8;
        cnd_183e2c = (s32)f2u((f16 - f19)) > (s32)r9;
        r0 = f2u((f16 - f19));
        f16 = f16 - f19;
        if (cnd_183e2c) goto L_183e04;
    }
    t12 = (u32)sub_1DDD00(r4, r6, 0, 0, f18, 0.0f, 0, 0, f2, f3);
    t13 = (u32)sub_20BDE8(r4 + 8, r10 + 0xc);
    *G<u8>(r4 + 2) = 1;
    *G<u32>(fr + 0) = r7;
    *G<u32>(fr + 4) = r7;
    t15 = *G<u32>(r8);
    t16 = *G<float>(r5 + 8);
    t18 = (u32)sub_1E2740(t15, fr + 0, fr + 4, 0, *G<float>(r5), t16);
    r1 = 0;
    r0 = t18;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t18 != 0) {
        t19 = *G<u32>(fr + 0);
        t20 = *G<u32>(fr + 4);
        t21 = (r11 + (((t19 << 8) - ((t19 << 5) - t19)) << 3)) + ((t20 + (t20 << 3)) << 3);
        t22 = (u32)sub_1D6DA4(t21 + 4);
        if (t22 != 0) { *G<u8>(r4 + 2) = ((t22 != 0) ? 2 : t22); }
        r1 = r11 + (((t19 << 8) - ((t19 << 5) - t19)) << 3);
        r0 = ((t22 != 0) ? 2 : t22);
        r2 = (t19 << 5) - t19;
        r14 = 0;
    }
L_183ebc:
    return r0;
L_183ec8:
    t23 = (u32)sub_1FAB28(fr + 0x58, r4 + 8, 0, 0, f16);
    t24 = (u32)sub_1FCA48(fr + 0x4c, r5, fr + 0x58);
    t25 = (u32)sub_20BDE8(r4 + 0x48, fr + 0x4c);
    t28 = (u32)sub_1FB164(fr + 0x58, *G<u32>(fr + 4), r5);
    t29 = (u32)sub_20BDE8(r4 + 0x54, fr + 0x58);
    t31 = *G<u8>(r4 + 5);
    *G<u8>(r4 + 5) = t31 + 1;
    return t31 + 1;
L_183f28:
    f1 = u2f(r0) - 2.0f;
    f2 = 2.0f;
    if ((u2f(r0) - 2.0f) > f0) {
        return sub_1E42BC(r6, 0, 0, 0, f1);
    }
L_183f58:
    t32 = (u32)sub_1E42BC(r6, 0, 0, 0, f0);
    t33 = *G<u8>(r4 + 5);
    *G<u8>(r4 + 5) = t33 + 1;
    return t33 + 1;
L_183f78:
    if ((s32)r0 >= (s32)0x3f800000) goto L_183ebc;
    t34 = (u32)sub_1F3C04(r6, r4 + 0x48);
    t35 = (u32)sub_1D6DDC(r6, r4 + 0x54, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, f3);
    t36 = *G<u8>(r4 + 5);
    *G<u8>(r4 + 5) = t36 + 1;
    return t36 + 1;
L_183fb0:
    return sub_1E42BC(r6, 0, 0, 0, f19 - f1);
}

// 0x1841dc: machine-generated draft
// not decompiled yet: sub_1DDD00, sub_1E42BC, sub_1F3C04
GFUNC(0x1841dc, u32, sub_1841DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t1{}, t11{}, t12{}, t16{}, t17{}, t18{}, t20{}, t21{}, t24{}, t25{}, t27{}, t3{}, t6{};
    float t10{}, t19{}, t2{}, t22{}, t23{}, t26{}, t4{}, t5{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u8>(r0 + 3);
    t2 = *G<float>(r0 + 0x24);
    r4 = r0;
    f1 = 0.0f;
    r5 = r1;
    f17 = 0.30000001192092896f;
    f16 = 1.0f;
    f0 = t2;
    r0 = t1;
    if (t1 != 1) {
        r0 = f2u(f0);
        if ((s32)f2u(f0) >= (s32)0x3fc00000) goto L_1843ec;
        t3 = *G<u8>(r4 + 0x43);
        r0 = t3;
        f1 = 0.6666666865348816f;
        f0 = f0 * 0.6666666865348816f;
        if (t3 != 0) {
            t4 = *G<float>(r4 + 0x44);
            *G<float>(r4 + 0x44) = t4 + 0.10000000149011612f;
            t5 = (((s32)f2u(((t4 + 0.10000000149011612f) + f0)) > (s32)0x3f800000) ? f16 : ((t4 + 0.10000000149011612f) + f0));
            f1 = t4 + 0.10000000149011612f;
            f2 = 0.10000000149011612f;
            r0 = f2u(((t4 + 0.10000000149011612f) + f0));
            f0 = t5;
        }
        return sub_1E42BC(r1, 0, 0, 0, f0);
    }
    r1 = 0x3ecccccd;
    r0 = f2u(f0);
    f18 = 5.0f;
    if ((s32)f2u(f0) < (s32)0x3ecccccd) {
        t6 = *G<u32>(r5 + 0x10);
        *G<u32>(fr + 0) = *G<u32>(t6 + 0x14);
        *G<u32>(fr + 4) = *G<u32>(t6 + 0x18);
        *G<u32>(fr + 8) = *G<u32>(t6 + 0x1c);
        t10 = f16 + (((f0 * 2.5f) - f16) * ((f0 * 2.5f) - f16)) * ((f0 * 2.5f) - f16);
        *G<float>(fr + 4) = 300.0f - t10 * 330.0f;
        t11 = (u32)sub_1F3C04(r5, fr + 0);
        r0 = t11;
        r1 = 0;
        f2 = 330.0f;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        r1 = 0x3f19999a;
        r0 = f2u(f0);
        if ((s32)0x3f19999a > (s32)f2u(f0)) {
            t12 = *G<u32>(r5 + 0x10);
            *G<u32>(fr + 0) = *G<u32>(t12 + 0x14);
            *G<u32>(fr + 4) = *G<u32>(t12 + 0x18);
            *G<u32>(fr + 8) = *G<u32>(t12 + 0x1c);
            *G<float>(fr + 4) = -30.0f - (((f0 - 0.4000000059604645f) * f18) * ((f0 - 0.4000000059604645f) * f18)) * -30.0f;
            t16 = (u32)sub_1F3C04(r5, fr + 0);
            r0 = t16;
            r1 = 0;
            f2 = -30.0f - (((f0 - 0.4000000059604645f) * f18) * ((f0 - 0.4000000059604645f) * f18)) * -30.0f;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t17 = *G<u32>(r5 + 0x10);
            t18 = *G<u32>(t17 + 0x14);
            *G<u32>(fr + 0) = t18;
            t19 = *G<float>(t17 + 0x18);
            *G<float>(fr + 4) = t19;
            t20 = *G<u32>(t17 + 0x1c);
            *G<u32>(fr + 8) = t20;
            r0 = t20;
            r1 = t18;
            f0 = t19;
            if (t19 != f1) {
                *G<float>(fr + 4) = f1;
                t21 = (u32)sub_1F3C04(r5, fr + 0);
                r1 = 0;
                r0 = t21;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
    }
    t22 = *G<float>(r4 + 0x24);
    f0 = t22;
    r1 = 0x3e4ccccd;
    r0 = f2u(t22);
    if ((s32)0x3e4ccccd > (s32)f2u(t22)) {
        return sub_1E42BC(r5, 0, 0, 0, f0 * f18);
    }
    t23 = subf_1DFE10(r5, 0, 0, 0, f0);
    r0 = f2u(t23);
    r14 = 0;
    f0 = t23;
    if ((s32)f2u(t23) < (s32)0x3f800000) {
        t24 = (u32)sub_1E42BC(r5, 0, 0, 0, f16);
        r0 = t24;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t25 = *G<u32>(r4 + 0x24);
    r0 = t25;
    r1 = 0x3f4ccccd;
    if ((s32)t25 <= (s32)0x3f4ccccd) goto L_184408;
L_1843c8:
    t26 = subf_1F6DA8();
    return sub_1DDD00(r4, r5, 0, 0, t26 * f17, 0.0f, 0, 0, f2, f3);
L_1843ec:
    *G<float>(r4 + 0x44) = f1;
    t27 = (u32)sub_1E42BC(r1, 0, 0, 0, f16);
    r0 = t27;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1843c8;
L_184408:
    return r0;
}

// 0x2942c8: machine-generated draft
// not decompiled yet: sub_1C72C0, sub_1ED66C, sub_1EF1A0, sub_1EF3A4, sub_1EF490, sub_1F3C04, sub_1FAB28, sub_1FB164, sub_1FB178, sub_1FCA48, sub_1FCA5C, sub_203AB0
GFUNC(0x2942c8, u32, sub_2942C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f3{}, f16{}, f17{}, f18{}, f19{};
    u32 t14{}, t15{}, t16{}, t2{}, t24{}, t25{}, t34{}, t37{}, t4{}, t42{}, t43{}, t44{}, t45{}, t46{}, t48{}, t54{}, t55{}, t56{}, t57{}, t59{}, t61{}, t63{}, t7{}, t8{}, t9{};
    float t10{}, t11{}, t12{}, t17{}, t18{}, t19{}, t21{}, t22{}, t28{}, t29{}, t30{}, t32{}, t33{}, t35{}, t36{}, t38{}, t39{}, t40{}, t49{}, t51{}, t52{};
    const Frame fr(176);   // 176 bytes of locals
    t2 = *G<u32>(*G<u32>(r0) + 0x10);
    *G<u32>(fr + 4) = *G<u32>(t2 + 0x14);
    t4 = *G<u32>(t2 + 0x18);
    *G<u32>(fr + 8) = t4;
    *G<u32>(fr + 0xc) = *G<u32>(t2 + 0x1c);
    t7 = *G<u32>(*G<u32>(r0) + 0x10);
    t8 = *G<u32>(t7 + 0x10);
    r4 = r0;
    r6 = r1;
    f18 = f0;
    r5 = t7;
    r0 = t8;
    r1 = t4;
    if ((t8 & 8) != 0) {
        t9 = (u32)sub_1ED66C(r5 + 0x30, r5 + 0x20);
        r1 = 0;
        r0 = t9;
        r2 = 0;
        r14 = 0;
    }
    t10 = *G<float>(r5 + 0x34);
    t11 = subf_20BE04(0, 0, 0, 0, t10 * 40.7436637878418f, 0.0f, 0, 0, f2);
    t12 = subf_1FB544(0, 0, 0, 0, t10 * 40.7436637878418f, t11);
    *G<float>(fr + 0x1c) = t11;
    *G<float>(fr + 0x20) = 0.0f;
    *G<float>(fr + 0x24) = t12;
    t14 = (u32)sub_1FAB28(fr + 0x78, fr + 0x1c, 0, 0, *G<float>(r4 + 0x1c) * f18);
    t15 = (u32)sub_1FCA48(fr + 0x10, fr + 4, fr + 0x78);
    t16 = (u32)sub_1FB164(fr + 0x28, r4 + 4, fr + 0x10);
    t17 = subf_203950(fr + 0x28);
    t18 = *G<float>(r4 + 0x10);
    f0 = t17;
    f1 = t18 * t18;
    f17 = 0.02454369328916073f;
    r0 = 0;
    r1 = 0;
    r14 = 0;
    f16 = 0.0f;
    f19 = 1.5707963705062866f;
    r2 = 0;
    r3 = 0;
    f18 = 0.5f;
    if (!((t18 * t18) < t17)) goto L_2943f4;
    t19 = *G<float>(fr + 0x28);
    t21 = subf_1FCD28(0, 0, 0, 0, t19, *G<float>(fr + 0x30), 0, 0, 0.0f, f3);
    *G<float>(r4 + 0x24) = t21 * f17;
    t22 = subf_1F6DA8();
    *G<float>(r4 + 0x24) = *G<float>(r4 + 0x24) + (t22 - f18) * f19;
    t24 = (u32)sub_1C72C0(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r0 = t24;
    r1 = 0;
    r14 = 0;
    r2 = 0;
    r3 = 0;
L_2943e8:
    return r0;
L_2943f4:
    t25 = (u32)sub_1FB164(fr + 0x6c, r6, fr + 4);
    t28 = subf_1E26B0(*G<u32>(*G<u32>(r4) + 0x10) + 0x14, r6);
    r2 = 0;
    r1 = 0x461c4000;
    r0 = f2u(t28);
    r3 = 0;
    r14 = 0;
    f0 = t28;
    if ((s32)f2u(t28) < (s32)0x461c4000) {
        t29 = subf_1FF378(fr + 0x6c, fr + 0x1c);
        r1 = fr + 0x1c;
        r0 = 0;
        r14 = 0;
        f0 = t29;
        if (f16 < t29) {
            t30 = *G<float>(fr + 0x6c);
            t32 = subf_1FCD28(0, 0, 0, 0, t30, *G<float>(fr + 0x74), 0, 0, 0.0f, f3);
            t33 = subf_1F6DA8();
            *G<float>(r4 + 0x24) = (-(t32 * f17) - 1.0471975803375244f) + t33 * 2.094395160675049f;
            t34 = (u32)sub_1C72C0(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 2.094395160675049f, -(t32 * f17));
            return t34;
        }
    }
    t35 = *G<float>(fr + 8);
    t36 = *G<float>(fr + 4);
    t37 = *G<u32>(fr + 0xc);
    *G<float>(fr + 0x28) = t36;
    *G<float>(fr + 0x2c) = t35 + 50.0f;
    *G<u32>(fr + 0x30) = t37;
    t38 = *G<float>(fr + 0x14);
    t39 = *G<float>(fr + 0x10);
    t40 = *G<float>(fr + 0x18);
    *G<float>(fr + 0x34) = t39;
    *G<float>(fr + 0x38) = t38 + 50.0f;
    *G<float>(fr + 0x3c) = t40;
    t42 = (u32)sub_1FAB28(fr + 0x84, fr + 0x1c, 0, 0, *G<float>(r4 + 0x14) + 10.0f);
    t43 = (u32)sub_1FB178(fr + 0x28, fr + 0x84, fr + 0x28);
    t44 = (u32)sub_1FAB28(fr + 0x84, fr + 0x1c, 0, 0, 10.0f);
    t45 = (u32)sub_1FCA5C(fr + 0x34, fr + 0x84, fr + 0x34);
    *G<u16>(fr + 0x60) = 0;
    *G<u8>(fr + 0x64) = 0;
    *G<u32>(fr + 0x5c) = 0;
    *G<u16>(fr + 0x62) = 0;
    *G<u8>(fr + 0x65) = 0;
    *G<u32>(fr + 0x68) = 0;
    *G<u32>(fr + 0) = fr + 0x40;
    t46 = *G<u32>(0x2ef720);
    t48 = (u32)sub_203AB0(t46, fr + 0x28, fr + 0x34, 6, *G<float>(r4 + 0x14), 0.0f, *G<u32>(fr + 0));
    r0 = t48;
    f16 = 10.0f;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r6 = 0x2ef720;
    r3 = 0;
    if (t48 != 0) {
        t49 = *G<float>(fr + 0x4c);
        t51 = subf_1FCD28(0, 0, 0, 0, t49, *G<float>(fr + 0x54), 0, 0, 0.0f, f3);
        *G<float>(r4 + 0x24) = t51 * f17;
        t52 = subf_1F6DA8();
        *G<float>(r4 + 0x24) = *G<float>(r4 + 0x24) + (t52 - f18) * f19;
        t54 = (u32)sub_1C72C0(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        return t54;
    }
    t55 = *G<u32>(r4);
    t56 = *G<u32>(t55 + 0x3c);
    r0 = t55;
    r5 = t56;
    if (t56 == 0) goto L_2943e8;
    t57 = (u32)sub_1EF490(r5, fr + 0x10);
    r1 = 0;
    r0 = t57;
    r2 = 0;
    r14 = 0;
    if (t57 == 0) goto L_2943e8;
    t59 = (u32)sub_1EF3A4(*G<u32>(r6), r5);
    t61 = (u32)sub_1EF1A0(*G<u32>(r6), r5);
    t63 = (u32)sub_1F3C04(*G<u32>(r4), fr + 0x10);
    return t63;
}
