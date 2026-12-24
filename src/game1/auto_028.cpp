// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x2969f0: machine-generated draft
// not decompiled yet: sub_1DC024, sub_1DCED4, sub_1DD214, sub_1E6ED8, sub_296BDC, sub_2975F4
GFUNC(0x2969f0, u32, sub_2969F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t11{}, t13{}, t3{}, t4{}, t5{}, t7{}, t9{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = (u32)sub_296BDC(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    t3 = (u32)sub_2975F4(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t4 = (u32)HAND(Game_Alloc_B(0x14));
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t4;
    if (t4 != 0) {
        t5 = (u32)sub_1E6ED8(r0, 0x2d0e54, 0xa, 0, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r2 = 0;
        r0 = t5;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4 + 0x58) = r0;
    t7 = (u32)HAND(Party_Member(*G<u32>(0x2efa10), 0));
    t9 = (u32)sub_1DC024(t7, *G<u32>(r4 + 0x58), 0, r3, 0.0f);
    *G<float>(fr + 0x10) = -500.0f;
    *G<float>(fr + 0x14) = -500.0f;
    *G<float>(fr + 0x18) = -500.0f;
    *G<float>(fr + 0x1c) = 500.0f;
    *G<float>(fr + 0x20) = 500.0f;
    *G<float>(fr + 0x24) = 500.0f;
    t11 = (u32)sub_1DCED4(*G<u32>(0x2ef720), 1, 1, fr + 0x10, 1.0f, 500.0f);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t13 = (u32)sub_1DD214(*G<u32>(0x2efa58), 0xae237c00, 0, 0, 0.0f, 1.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(r4 + 0x3a0) = t13;
    *G<u8>(r4 + 0x3a8) = 0;
    return t13;
}

// 0x296bdc: machine-generated draft
// not decompiled yet: sub_15C1B4, sub_1C7114, sub_1E109C, sub_1E8A04, sub_1EED8C, sub_1F3C04, sub_1F3C9C, sub_1FFC44, sub_1FFD64, sub_2035F4, sub_2039BC, sub_2067B4, sub_20A618, sub_20A638, sub_20BDE8
EXTRA_RESULTS(0x296bdc, 2)
GFUNC(0x296bdc, u32, sub_296BDC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t11{}, t12{}, t14{}, t16{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t28{}, t29{}, t3{}, t37{}, t38{}, t4{}, t45{}, t47{}, t48{}, t49{}, t5{}, t50{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t8{}, t9{};
    float t33{}, t35{}, t36{}, t39{}, t40{}, t41{}, t42{}, t43{}, t44{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{};
    bool cnd_296cb4{}, cnd_296cf4{}, cnd_296d00{}, cnd_296d0c{}, cnd_297198{}, cnd_2971a4{}, cnd_2971b4{}, cnd_297200{}, cnd_297224{}, cnd_29725c{};
    u32 fl_297164a{}, fl_297164b{}, fl_297178a{}, fl_297178b{}, fl_2971d8a{}, fl_2971d8b{};
    const Frame fr(1208);   // 1208 bytes of locals
    *G<u32>(fr + 0) = 2;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t2 = (u32)sub_1F3C9C(*G<u32>(0x2ef708), 0, 0xf1ea1800, 0, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<float>(fr + 0xc) = 0.0f;
    *G<float>(fr + 0x10) = 0.0f;
    *G<float>(fr + 0x14) = 0.0f;
    t3 = (u32)sub_1F3C04(t2, fr + 0xc);
    *G<float>(fr + 0xc) = 0.0f;
    *G<float>(fr + 0x10) = 0.0f;
    *G<float>(fr + 0x14) = 0.0f;
    t4 = (u32)sub_2035F4(t2, fr + 0xc);
    t5 = (u32)sub_15C1B4(t2, 0, 0, 0, 0.0f);
    t6 = *G<u32>(t2 + 0x10);
    t7 = (u32)sub_1EED8C(t6, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t8 = (u32)sub_1C7114(t6, 0x14, 0x2ed058, fr + 0x430, 0.0f);
    t9 = xr.r1;
    r5 = r0;
    r6 = 0;
    r3 = 0;
    r2 = 0;
    r1 = t9;
    r14 = 0;
    f16 = 0.0f;
    r4 = 0;
    r10 = t2;
    r11 = t6;
    r8 = fr + 0x430;
    r9 = 0x2fd864;
    r7 = fr + 0x40;
    f18 = 1.0f;
    r0 = t8;
    goto L_296db8;
L_296c94:
    if (r4 == 0) goto L_296db8;
    t11 = (u32)sub_2039BC(r11, *G<u16>((r8 + (r4 << 1)) - 2), r7 + ((r4 + (r4 << 1)) << 4), r3, f0);
    t12 = xr.r1;
    r1 = t12;
    r0 = t11;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_296cb4:
    cnd_296cb4 = (s32)(r4 + 1) < (s32)0x15;
    r4 = r4 + 1;
    if (cnd_296cb4) goto L_296c94;
    t14 = (u32)HAND(NodeList_Retire(*G<u32>(0x2ef708), r10));
    t16 = (u32)HAND(App_Field25(*G<u32>(0x2ef478)));
    *G<u8>(r5 + 0x54) = t16;
    t18 = (u32)sub_1E109C();
    r8 = 0x2ef708;
    r1 = 0;
    r0 = ((t18 <= 1) ? r6 : t18);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0x2ef478;
    if (t18 > 1) {
        cnd_296cf4 = r0 <= 2;
        r0 = ((r0 <= 2) ? 1 : r0);
        if (!(cnd_296cf4)) {
            cnd_296d00 = r0 <= 4;
            r0 = ((r0 <= 4) ? 2 : r0);
            if (!(cnd_296d00)) {
                cnd_296d0c = r0 <= 6;
                r0 = ((r0 <= 6) ? 3 : r0);
                if (!(cnd_296d0c)) {
                    r0 = ((r0 > 8) ? 5 : ((r0 <= 8) ? 4 : r0));
                }
            }
        }
    }
    *G<u8>(r5 + 0x55) = r0;
    r11 = 0x3521e800;
    f17 = 0.02454369328916073f;
    r4 = 0;
    r9 = fr + 0;
    r10 = fr + 0x18;
L_296d3c:
    t19 = (u32)sub_1E8A04(0, r4 & 0xff);
    r6 = r4 & 0xff;
    r1 = 0;
    r0 = t19;
    r2 = 0x95df9000;
    r3 = 0;
    r14 = 0;
    if (t19 == 0) goto L_296f74;
    switch (r6) {
        case 0: goto L_296e30;
        case 1: goto L_296e38;
        case 2: goto L_296e48;
        case 3: goto L_296e50;
        case 4: goto L_296e58;
        case 5: goto L_296e60;
        case 6: goto L_296e68;
        case 7: goto L_296e70;
        case 8: goto L_296e78;
        case 9: goto L_296e80;
        case 10: goto L_296eb4;
        case 11: goto L_296ee4;
        case 12: goto L_296ebc;
        case 13: goto L_296ec4;
        case 14: goto L_296ee4;
        case 15: goto L_296edc;
        case 16: goto L_296ecc;
        case 17: goto L_296ed4;
        case 18: goto L_296edc;
        case 19: goto L_296ee4;
        case 20: goto L_296f60;
    }
    goto L_296f68;
L_296db8:
    t20 = *G<u32>(r9);
    r0 = t20;
    if ((t20 & 1) == 0) {
        t21 = (u32)sub_20A638(0x2fd864);
        t22 = xr.r1;
        r0 = t21;
        r1 = t22;
        r14 = 0;
        if (t21 != 0) {
            *G<float>(0x347fbc) = f18;
            *G<float>(0x347fc0) = f16;
            *G<float>(0x347fc4) = f16;
            *G<float>(0x347fc8) = f16;
            *G<float>(0x347fcc) = f16;
            *G<float>(0x347fd0) = f18;
            *G<float>(0x347fd4) = f16;
            *G<float>(0x347fd8) = f16;
            *G<float>(0x347fdc) = f16;
            *G<float>(0x347fe0) = f16;
            *G<float>(0x347fe4) = f18;
            *G<float>(0x347fe8) = f16;
            r0 = 0x2fd864;
            f0 = f16;
        }
    }
    t23 = (u32)sub_20A618(r7, 0x347fbc);
    r1 = 0;
    r0 = t23;
    r2 = 0;
    r14 = 0;
    goto L_296cb4;
L_296e30:
    r2 = 0x3dabb800;
    goto L_296f6c;
L_296e38:
    t24 = *G<u8>(r5 + 0x55);
    t25 = *G<u32>(0x2ed0cc + (t24 << 2));
    r0 = t24;
    r1 = 0x2ed0cc;
    r2 = t25;
    goto L_296f6c;
L_296e48:
    r2 = 0x6420b000;
    goto L_296f6c;
L_296e50:
    r2 = 0x23fb4c00;
    goto L_296f6c;
L_296e58:
    r2 = 0xae9a6800;
    goto L_296f6c;
L_296e60:
    r2 = 0xe71b2c00;
    goto L_296f6c;
L_296e68:
    r2 = 0x93256000;
    goto L_296f6c;
L_296e70:
    r2 = 0xb9afd400;
    goto L_296f6c;
L_296e78:
    r2 = 0x1c4da400;
    goto L_296f6c;
L_296e80:
    t26 = *G<u8>(r5 + 0x54);
    r0 = t26;
    if (t26 == 0) goto L_29725c;
    r2 = ((r0 == 1) ? r11 : r2);
    if (r0 == 1) goto L_296f74;
    r2 = ((r0 == 2) ? 0x654bb000 : r2);
    if (r0 == 2) goto L_296f74;
    r2 = ((r0 == 3) ? 0x3eeb9c00 : r2);
    if (r0 == 3) goto L_296f74;
    goto L_29725c;
L_296eb4:
    r2 = 0xd0e11800;
    goto L_296f6c;
L_296ebc:
    r2 = 0x5a36ac00;
    goto L_296f6c;
L_296ec4:
    r2 = 0xb8eef800;
    goto L_296f6c;
L_296ecc:
    r2 = 0x1fa39c00;
    goto L_296f6c;
L_296ed4:
    r2 = 0x98503800;
    goto L_296f6c;
L_296edc:
    r2 = 0x245cdc00;
    goto L_296f6c;
L_296ee4:
    r2 = 0x6f97ac00;
    goto L_296f6c;
L_296f60:
    r2 = 0x60e60400;
    goto L_296f6c;
L_296f68:
    r2 = 0;
L_296f6c:
    if (r2 == 0) goto L_29725c;
L_296f74:
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0) = 2;
    t28 = (u32)sub_1F3C9C(*G<u32>(0x2ef708), 1, r2, 0, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(r5 + (r4 << 2)) = t28;
    t29 = *G<u32>(t28 + 0x10);
    r0 = t28;
    r3 = 0;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r6 = t29;
    if (t29 != 0) {
        *G<u32>(fr + 0x18) = *G<u32>(((fr + 0x40) + ((r4 + (r4 << 1)) << 4)) + 0xc);
        *G<u32>(fr + 0x1c) = *G<u32>(((fr + 0x40) + ((r4 + (r4 << 1)) << 4)) + 0x1c);
        *G<u32>(fr + 0x20) = *G<u32>(((fr + 0x40) + ((r4 + (r4 << 1)) << 4)) + 0x2c);
        t33 = *G<float>(((fr + 0x40) + ((r4 + (r4 << 1)) << 4)) + 8);
        *G<float>(fr + 0) = t33;
        *G<u32>(fr + 4) = *G<u32>(((fr + 0x40) + ((r4 + (r4 << 1)) << 4)) + 0x18);
        t35 = *G<float>(((fr + 0x40) + ((r4 + (r4 << 1)) << 4)) + 0x28);
        *G<float>(fr + 8) = t35;
        t36 = subf_1FCD28(0, 0, 0, 0, t33, t35, 0, 0, 0.0f, f3);
        *G<float>(fr + 0x24) = f16;
        *G<float>(fr + 0x28) = t36 * f17;
        *G<float>(fr + 0x2c) = f16;
        t37 = (u32)sub_20BDE8(r9, fr + 0x24);
        t38 = xr.r1;
        t39 = *G<float>(fr + 0x18);
        t40 = *G<float>(r6 + 0x14);
        r7 = r4 + (r4 << 1);
        r0 = r6 + 0x14;
        r8 = 0x3727c5ac;
        r1 = t38;
        f0 = t40 - t39;
        f1 = t39;
        r14 = 0;
        r2 = f2u((t40 - t39));
        if ((s32)f2u((t40 - t39)) < (s32)0x3727c5ac) {
            r1 = r8 | (r8 << 0x1a);
            if (r2 < (r8 | (r8 << 0x1a))) {
                t41 = *G<float>(r0 + 4);
                t42 = *G<float>(fr + 0x1c);
                f0 = t41 - t42;
                f1 = t42;
                r2 = f2u((t41 - t42));
                if ((s32)f2u((t41 - t42)) < (s32)r8) {
                    if (r2 < r1) {
                        t43 = *G<float>(r0 + 8);
                        t44 = *G<float>(fr + 0x20);
                        f0 = t43 - t44;
                        f1 = t44;
                        r0 = f2u((t43 - t44));
                        if ((s32)f2u((t43 - t44)) < (s32)r8) {
                            if (r0 < r1) goto L_297090;
                        }
                    }
                }
            }
        }
        t45 = (u32)sub_20BDE8(r6 + 0x14, r10);
        t47 = *G<u32>(r6 + 0x10);
        *G<u32>(r6 + 0x10) = t47 | 1;
        r1 = t47 | 1;
        r0 = t47;
        r2 = 0;
        r14 = 0;
    L_297090:
        t48 = *G<u32>(r6 + 0x10);
        r0 = t48;
        if ((t48 & 8) != 0) {
            t49 = (u32)sub_1FFD64(fr + 0x458, r9);
            t50 = (u32)sub_1FFC44(r6, fr + 0x458);
            r8 = fr + 0x458;
            r1 = 0;
            r0 = t50;
            r2 = 0;
            r14 = 0;
            r3 = 0;
        } else {
            t51 = *G<float>(fr + 0);
            t52 = *G<float>(r6 + 0x30);
            f1 = t51;
            f0 = t52 - t51;
            r0 = r6 + 0x30;
            r2 = f2u((t52 - t51));
            if ((s32)f2u((t52 - t51)) < (s32)r8) {
                r1 = 0xb727c5ac;
                if (r2 < 0xb727c5ac) {
                    t53 = *G<float>(r0 + 4);
                    t54 = *G<float>(fr + 4);
                    f0 = t53 - t54;
                    f1 = t54;
                    r2 = f2u((t53 - t54));
                    if ((s32)f2u((t53 - t54)) < (s32)r8) {
                        if (r2 < r1) {
                            t55 = *G<float>(r0 + 8);
                            t56 = *G<float>(fr + 8);
                            f0 = t55 - t56;
                            f1 = t56;
                            r0 = f2u((t55 - t56));
                            if ((s32)f2u((t55 - t56)) < (s32)r8) {
                                if (r0 < r1) goto L_297148;
                            }
                        }
                    }
                }
            }
            t57 = (u32)sub_20BDE8(r6 + 0x30, r9);
            t58 = xr.r1;
            t59 = *G<u32>(r6 + 0x10);
            *G<u32>(r6 + 0x10) = t59 | 2;
            r1 = t58;
            r0 = t59 | 2;
            r2 = 0;
            r14 = 0;
        }
    L_297148:
        t60 = (u32)sub_20BDE8((r5 + (r7 << 2)) + 0xe4, r10);
        t61 = xr.r1;
        r0 = t60;
        r1 = t61;
        r2 = 0;
        r14 = 0;
    }
    t62 = *G<u32>(r5 + (r4 << 2));
    r0 = t62;
    if (t62 != 0) {
        t63 = *G<u32>(r0 + 0x1c);
        fl_297164a = t63;
        fl_297164b = r11;
        r1 = t63;
        r2 = t63 - r11;
        if (t63 != r11) {
            if ((s32)fl_297164a <= (s32)fl_297164b) {
                fl_297178a = r1;
                fl_297178b = 0xd0e11800;
                r2 = 0xd0e11800;
                r3 = r1 - 0xd0e11800;
                if (r1 == 0xd0e11800) goto L_297248;
                if ((s32)fl_297178a <= (s32)fl_297178b) {
                    r1 = 0x3890e000 + r3;
                    if ((0x3890e000 + r3) == 0) goto L_297248;
                    cnd_297198 = (r1 - 0x16400000) == 0xa3000;
                    r1 = r1 - 0x164a3000;
                    if (cnd_297198) goto L_297234;
                    cnd_2971a4 = (r1 - 0xa500000) != 0x49000;
                    r1 = r1 - 0xa549000;
                    if (cnd_2971a4) goto L_29725c;
                    goto L_297248;
                }
                cnd_2971b4 = (r1 + 0xe3b25c00) == 0;
                r2 = 0xe3b25c00;
                r1 = r1 - 0x1c4da400;
                if (cnd_2971b4) goto L_297234;
                t64 = (((r1 - 0x3540000) != 0x1f800) ? ((((r1 - 0x3540000) != 0x1f800) ? (r1 - 0x7d5f800) : (r1 - 0x355f800)) - 0x394000) : (((r1 - 0x3540000) != 0x1f800) ? (r1 - 0x7d5f800) : (r1 - 0x355f800)));
                t65 = ((r1 - 0x3540000) == 0x1f800) || ((((r1 - 0x3540000) != 0x1f800) ? (r1 - 0x7d5f800) : (r1 - 0x355f800)) == 0x394000);
                r1 = t64;
                if (t65 != 0) goto L_297248;
                goto L_29725c;
            }
            fl_2971d8a = r2;
            fl_2971d8b = 0x2bc41c00;
            r1 = 0x2bc41c00;
            r3 = r2 - 0x2bc41c00;
            if (r2 == 0x2bc41c00) goto L_297248;
            if ((s32)fl_2971d8a <= (s32)fl_2971d8b) {
                t66 = (((r2 - 0x8800000) != 0x9d000) ? ((((r2 - 0x8800000) != 0x9d000) ? (r2 - 0x9c5d000) : (r2 - 0x889d000)) - 0x3e400) : (((r2 - 0x8800000) != 0x9d000) ? (r2 - 0x9c5d000) : (r2 - 0x889d000)));
                t67 = ((r2 - 0x8800000) == 0x9d000) || ((((r2 - 0x8800000) != 0x9d000) ? (r2 - 0x9c5d000) : (r2 - 0x889d000)) == 0x3e400);
                r1 = t66;
                if (t67 != 0) goto L_297234;
                cnd_297200 = (r1 - 0x1b400000) == 0xb1000;
                r1 = r1 - 0x1b4b1000;
                if (cnd_297200) goto L_297248;
                goto L_29725c;
            }
            t68 = (((r3 - 0x3380000) != 0x2ac00) ? ((((r3 - 0x3380000) != 0x2ac00) ? (r3 - 0x43aac00) : (r3 - 0x33aac00)) - 0x2b0000) : (((r3 - 0x3380000) != 0x2ac00) ? (r3 - 0x43aac00) : (r3 - 0x33aac00)));
            t69 = ((r3 - 0x3380000) == 0x2ac00) || ((((r3 - 0x3380000) != 0x2ac00) ? (r3 - 0x43aac00) : (r3 - 0x33aac00)) == 0x2b0000);
            r1 = t68;
            if (t69 == 0) {
                cnd_297224 = (r1 + 0xf5b40400) == 0;
                r2 = 0xf5b40400;
                r1 = r1 - 0xa4bfc00;
                if (cnd_297224) goto L_297248;
                goto L_29725c;
            }
        }
    L_297234:
        f1 = f16;
        f0 = f18;
        r1 = 0x2d0e90;
        r2 = 0;
        goto L_297258;
    L_297248:
        f1 = f16;
        f0 = f18;
        r2 = 0;
        r1 = 0;
    L_297258:
        t70 = (u32)sub_2067B4(r0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
        t71 = xr.r1;
        r0 = t70;
        r1 = t71;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_29725c:
    cnd_29725c = (s32)(r4 + 1) < (s32)0x15;
    r4 = r4 + 1;
    if (cnd_29725c) goto L_296d3c;
    return (xr.r1 = r1, r0);
}

// 0x2975f4: machine-generated draft
// not decompiled yet: sub_15C1B4, sub_1C7114, sub_1EED8C, sub_1F3C04, sub_1F3C9C, sub_2035F4, sub_2039BC, sub_20BDE8
GFUNC(0x2975f4, u32, sub_2975F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{}, f17{};
    u32 t11{}, t12{}, t14{}, t2{}, t22{}, t24{}, t26{}, t27{}, t3{}, t30{}, t31{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t18{}, t20{}, t21{};
    bool cnd_29769c{}, cnd_29775c{};
    const Frame fr(552);   // 552 bytes of locals
    *G<u32>(fr + 0) = 2;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t2 = (u32)sub_1F3C9C(*G<u32>(0x2ef708), 0, 0xa808c00, 0, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<float>(fr + 0x1c0) = 0.0f;
    *G<float>(fr + 0x1c4) = 0.0f;
    *G<float>(fr + 0x1c8) = 0.0f;
    t3 = (u32)sub_1F3C04(t2, fr + 0x1c0);
    *G<float>(fr + 0x1c0) = 0.0f;
    *G<float>(fr + 0x1c4) = 0.0f;
    *G<float>(fr + 0x1c8) = 0.0f;
    t4 = (u32)sub_2035F4(t2, fr + 0x1c0);
    t5 = (u32)sub_15C1B4(t2, 0, 0, 0, 0.0f);
    t6 = *G<u32>(t2 + 0x10);
    t7 = (u32)sub_1EED8C(t6, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t8 = (u32)sub_1C7114(t6, 9, 0x2ed0a8, fr + 0x1cc, 0.0f);
    t9 = xr.r1;
    r7 = r0;
    r9 = 0;
    r8 = 0x2ef708;
    r2 = 0;
    r3 = 0;
    r1 = t9;
    r14 = 0;
    f16 = 0.0f;
    r5 = t2;
    r6 = t6;
    r4 = 0;
    r11 = fr + 0x1cc;
    r10 = fr + 0x10;
    r0 = t8;
L_29769c:
    t11 = (u32)sub_2039BC(r6, *G<u16>(r11 + (r4 << 1)), r10 + ((r4 + (r4 << 1)) << 4), r3, f0);
    t12 = xr.r1;
    cnd_29769c = (s32)(r4 + 1) < (s32)9;
    r0 = t11;
    r1 = t12;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_29769c) goto L_29769c;
    t14 = (u32)HAND(NodeList_Retire(*G<u32>(r8), r5));
    r0 = t14;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f17 = 0.02454369328916073f;
    r4 = 0;
    r8 = r7 + 0x30;
L_2976d8:
    *G<u32>(fr + 0x1ec) = *G<u32>((r10 + ((r4 + (r4 << 1)) << 4)) + 0xc);
    *G<u32>(fr + 0x1f0) = *G<u32>((r10 + ((r4 + (r4 << 1)) << 4)) + 0x1c);
    *G<u32>(fr + 0x1f4) = *G<u32>((r10 + ((r4 + (r4 << 1)) << 4)) + 0x2c);
    t18 = *G<float>((r10 + ((r4 + (r4 << 1)) << 4)) + 8);
    *G<float>(fr + 0) = t18;
    *G<u32>(fr + 4) = *G<u32>((r10 + ((r4 + (r4 << 1)) << 4)) + 0x18);
    t20 = *G<float>((r10 + ((r4 + (r4 << 1)) << 4)) + 0x28);
    *G<float>(fr + 8) = t20;
    t21 = subf_1FCD28(0, 0, 0, 0, t18, t20, 0, 0, 0.0f, f3);
    *G<float>(fr + 0x1e0) = f16;
    *G<float>(fr + 0x1e4) = t21 * f17;
    *G<float>(fr + 0x1e8) = f16;
    t22 = (u32)sub_20BDE8(fr + 0, fr + 0x1e0);
    t24 = (u32)sub_20BDE8((r7 + ((r4 + (r4 << 1)) << 2)) + 0x238, fr + 0x1ec);
    t26 = (u32)sub_20BDE8((r7 + ((r4 + (r4 << 1)) << 2)) + 0x2a4, fr + 0);
    t27 = xr.r1;
    r6 = r4 + (r4 << 1);
    r5 = r7 + ((r4 + (r4 << 1)) << 2);
    r0 = t26;
    r1 = t27;
    f0 = t21 * f17;
    r14 = 0;
    r2 = 0;
    if (r4 != 4) {
        cnd_29775c = (s32)(r4 + 1) < (s32)9;
        r4 = r4 + 1;
        if (cnd_29775c) goto L_2976d8;
        *G<u8>(r7 + 0x310) = r9;
        return r0;
    }
    t30 = (u32)sub_20BDE8(r8 + 0x238, *G<u32>(*G<u32>(r7 + 0x10) + 0x10) + 0x14);
    t31 = xr.r1;
    r0 = t30;
    r1 = t31;
    r2 = 0;
    r14 = 0;
    r4 = 5;
    goto L_2976d8;
}

// 0x2977c4: machine-generated draft
// not decompiled yet: sub_1E705C, sub_1FFD44, sub_20BDE8
GFUNC(0x2977c4, u32, sub_2977C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{}, f2{}, f16{}, f17{}, f18{};
    u32 t1{}, t14{}, t23{}, t25{}, t26{}, t27{}, t5{}, t7{}, t8{};
    float t11{}, t13{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t3{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)HAND(Tween3_Step(r0 + 0x338, f0));
    *G<u32>(fr + 0) = *G<u32>(r0 + 0x32c);
    t3 = *G<float>(r0 + 0x330);
    *G<float>(fr + 4) = t3;
    *G<u32>(fr + 8) = *G<u32>(r0 + 0x334);
    *G<float>(fr + 4) = t3 - 3.1415927410125732f;
    t5 = *G<u8>(r0 + 0x57);
    t7 = (u32)sub_1FFD44(*G<u32>(r0 + 0x58), t5, fr + 0);
    t8 = (u32)sub_20BDE8(r0 + 0x314, r0 + 0x32c);
    t11 = subf_1FB1AC(0, 0, 0, 0, *G<float>(r0 + 0x318), 6.2831854820251465f, 0, 0, 0.0f, 0.0f);
    *G<float>(r0 + 0x318) = t11;
    r4 = r0;
    r1 = 0x40490fdb;
    r2 = 0;
    r14 = 0;
    f0 = t11;
    f1 = fabsf(t11);
    f2 = 0.0f;
    r3 = 0;
    f16 = 6.2831854820251465f;
    r0 = f2u(fabsf(t11));
    if ((s32)f2u(fabsf(t11)) >= (s32)0x40490fdb) {
        t13 = (!(f0 < f2) ? (((f0 < f2) ? (f0 + f16) : f0) - f16) : ((f0 < f2) ? (f0 + f16) : f0));
        *G<float>(r4 + 0x318) = t13;
        f0 = t13;
    }
    t14 = *G<u8>(r4 + 0x310);
    r0 = t14;
    if (t14 == 1) {
        t15 = *G<float>(r4 + 0x238);
        t16 = *G<float>(r4 + 0x240);
        t17 = *G<float>(r4 + 0x23c);
        t18 = *G<float>(fr + 4);
        t19 = subf_1FB544(0, 0, 0, 0, (t18 + 1.5707963705062866f) * 40.7436637878418f, 40.7436637878418f);
        t20 = *G<float>(r4 + 0x268);
        *G<float>(r4 + 0x78) = t17;
        *G<float>(r4 + 0x74) = t20 - sqrtf((((t15 * t15) + f2 * f2) + t16 * t16)) * t19;
        t21 = subf_20BE04(0, 0, 0, 0, (t18 + 1.5707963705062866f) * 40.7436637878418f, 0.0f, 0, 0, 0.0f);
        t22 = *G<float>(r4 + 0x270);
        *G<float>(r4 + 0x7c) = t22 + sqrtf((((t15 * t15) + f2 * f2) + t16 * t16)) * t21;
        t23 = *G<u8>(r4 + 0x57);
        t25 = (u32)sub_1E705C(*G<u32>(r4 + 0x58), t23, r4 + 0x74);
        t26 = (u32)sub_20BDE8(r4 + 0x5c, r4 + 0x74);
        t27 = xr.r1;
        f1 = t22 + sqrtf((((t15 * t15) + f2 * f2) + t16 * t16)) * t21;
        f0 = t21;
        f18 = t17;
        f16 = sqrtf((((t15 * t15) + f2 * f2) + t16 * t16));
        f17 = (t18 + 1.5707963705062866f) * 40.7436637878418f;
        r0 = t26;
        r1 = t27;
        r14 = 0;
        r2 = 0;
        r3 = 0;
    }
    return r0;
}

// 0x2988b0: machine-generated draft
// not decompiled yet: sub_1E6B70, sub_1EAAAC, sub_1EAD4C, sub_209970
GFUNC(0x2988b0, u32, sub_2988B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t3{};
    t1 = (u32)sub_1EAD4C(r0 + 0x18, 0x20);
    t2 = (u32)sub_1EAAAC(r0 + 0x18, 1);
    t3 = (u32)sub_1E6B70(t1, 7, 0xa9, 0, f0, f1, 0, 0, f2, f3);
    return sub_209970(t1, 7, 0, 0, 0.0f, -1.0f, 0, 0, 0.0f, 0.0f);
}

// 0x2992bc: machine-generated draft
// not decompiled yet: sub_12B420, sub_1B3DD0, sub_1E107C, sub_1E6208, sub_1E6574, sub_2760B8, sub_2760F0, sub_2762B0, sub_2762C0
GFUNC(0x2992bc, u32, sub_2992BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f1{}, f2{}, f3{}, f16{};
    u32 t1{}, t10{}, t11{}, t13{}, t15{}, t17{}, t19{}, t21{}, t23{}, t24{}, t5{}, t6{}, t8{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = *G<u32>(0x2ef830);
    *G<u32>(t1 + 0xb78) = *G<u32>(t1 + 0xb88);
    HAND(Fade_Start(*G<u32>(0x2ed2a0), 0.6000000238418579f, 0.20000000298023224f));
    t5 = (u32)sub_1B3DD0();
    r4 = r0;
    r9 = 0x2ef830;
    r10 = 0x2ed2a0;
    f16 = 0.20000000298023224f;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = 0x2ef478;
    r8 = 0;
    r5 = 2;
    r7 = 1;
    r0 = t5;
    if (t5 == 0) {
        *G<u32>(fr + 4) = r5;
        *G<u32>(fr + 0) = r7;
        *G<u32>(fr + 8) = r5;
        *G<u32>(fr + 0xc) = r8;
        t6 = (u32)sub_1E6208(0x1b7, 2, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r3 = 0;
        r0 = t6;
        r2 = 0;
        r1 = 0;
        r14 = 0;
    }
    t8 = (u32)sub_2760B8();
    r0 = t8;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t8 != 0) {
        t10 = (u32)sub_1E107C();
        *G<u32>(fr + 4) = r5;
        *G<u32>(fr + 0) = r7;
        *G<u32>(fr + 8) = r5;
        *G<u32>(fr + 0xc) = r8;
        t11 = (u32)sub_1E6208(0x1b9, 2, t10, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t13 = (u32)sub_2762B0(0, 0);
        r0 = t13;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t15 = (u32)sub_2760F0();
    r0 = t15;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t15 != 0) {
        t17 = (u32)sub_12B420(*G<u32>(0x2efa88), 0x1f, r2, 0, f0, f1, 0, 0, f2, f3);
        *G<u32>(fr + 4) = r5;
        *G<u32>(fr + 0) = r7;
        *G<u32>(fr + 8) = r5;
        *G<u32>(fr + 0xc) = r8;
        t19 = (u32)sub_1E6208(0x1ba, 2, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t21 = (u32)sub_2762C0(0, 0);
        r0 = t21;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    HAND(Fade_Hide(*G<u32>(r10), f16));
    t23 = *G<u32>(r9);
    *G<u32>(t23 + 0xb78) = r7;
    t24 = (u32)sub_1E6574(t23);
    *G<u8>(r4 + 0x99c) = r5;
    return t24;
}

// 0x299cac: machine-generated draft
// not decompiled yet: sub_177DB4, sub_1B2AF8, sub_1B2FF4, sub_1E107C, sub_1EAD4C, sub_200B2C, sub_2054A8, sub_205640, sub_20BDE8, sub_20DE98
GFUNC(0x299cac, u32, sub_299CAC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{};
    u32 t14{}, t15{}, t16{}, t17{}, t2{}, t24{}, t25{}, t27{}, t29{}, t3{}, t30{}, t32{}, t33{}, t34{}, t36{}, t37{}, t40{}, t42{}, t5{}, t7{}, t8{}, t9{};
    float t10{}, t11{}, t12{}, t13{}, t20{}, t21{}, t22{}, t23{};
    bool cnd_299e9c{};
    const Frame fr(96);   // 96 bytes of locals
    *G<u8>(r0 + 0x978) = 0;
    t2 = (u32)sub_1E107C();
    *G<u32>(r0 + 0x890) = t2;
    *G<float>(fr + 0x28) = 0.0f;
    *G<float>(fr + 0x2c) = 0.0f;
    *G<float>(fr + 0x30) = 0.0f;
    t3 = (u32)sub_20BDE8(r0 + 0x87c, fr + 0x28);
    *G<u16>(r0 + 0x844) = 0;
    *G<u16>(r0 + 0x846) = 0;
    *G<u16>(r0 + 0x848) = 0;
    *G<u16>(r0 + 0x84a) = 0;
    *G<u16>(r0 + 0x84c) = 1;
    *G<u16>(r0 + 0x84e) = 1;
    *G<u8>(r0 + 0x850) = 1;
    t5 = *G<u32>(r0 + 0x890);
    *G<u32>(fr + 0x24) = r0 + 0x604;
    r6 = r0;
    r10 = 0;
    r1 = r0 + 0x604;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = 0.0f;
    r4 = r0 + 0x800;
    r9 = r0 + 0x844;
    r11 = 1;
    r7 = 4;
    r0 = t5;
    if (t5 == 4) goto L_299f4c;
    r8 = 2;
    if (r0 == 6) goto L_299f68;
    t7 = (u32)sub_1EAD4C(*G<u32>(fr + 0x24), r8 + 0x370);
    *G<u16>(r4 + 0x4c) = r7;
    r0 = t7;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t7;
L_299d5c:
    *G<u16>(r4 + 0x4e) = r8;
L_299d60:
    *G<u8>(r6 + 0x850) = r10;
    if (r5 != 0) {
        t8 = (u32)sub_205640(fr + 0x18, r5, 0);
        t9 = (u32)sub_200B2C(fr + 8, r5);
        t10 = *G<float>(fr + 0x18);
        t11 = *G<float>(fr + 0x1c);
        t12 = *G<float>(fr + 8);
        t13 = *G<float>(fr + 0xc);
        t14 = (u32)sub_1B2FF4(r9, (u32)(u16)ftos(t12) | (ftos(t13) << 0x10), (u32)(u16)ftos(t10) | (ftos(t11) << 0x10));
        t15 = (u32)(s32)*G<s16>(r4 + 0x4e);
        *G<u32>(fr + 0) = t15;
        *G<u32>(fr + 4) = r10;
        t16 = (u32)(s32)*G<s16>(r4 + 0x4c);
        t17 = (u32)sub_177DB4(r6 + 0xc, fr + 8, fr + 0x18, t16, 4.0f, u2f(ftos(t13)), *G<u32>(fr + 0), *G<u32>(fr + 4));
        *G<u32>(r6 + 0x974) = t17;
        *G<float>(fr + 0x18) = *G<float>(fr + 0x18) + 20.0f;
        *G<float>(fr + 0x1c) = *G<float>(fr + 0x1c) + 20.0f;
        *G<u16>(r6 + 0x854) = r10;
        *G<u16>(r6 + 0x856) = r10;
        *G<u16>(r6 + 0x858) = r10;
        *G<u16>(r6 + 0x85a) = r10;
        *G<u16>(r6 + 0x85c) = r11;
        *G<u16>(r6 + 0x85e) = r11;
        *G<u8>(r6 + 0x860) = r11;
        t20 = *G<float>(fr + 0x18);
        t21 = *G<float>(fr + 0x1c);
        t22 = *G<float>(fr + 8);
        t23 = *G<float>(fr + 0xc);
        t24 = (u32)sub_1B2FF4(r6 + 0x854, (u32)(u16)ftos(t22) | (ftos(t23) << 0x10), (u32)(u16)ftos(t20) | (ftos(t21) << 0x10));
        r2 = 0;
        r1 = 0;
        r0 = t24;
        r14 = 0;
        r3 = 0;
        f0 = u2f(ftos(t22));
        f1 = u2f(ftos(t23));
    }
    t25 = (u32)sub_20DE98(r6 + 0x764, 0x80);
    r0 = t25;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = r6 + 0x614;
    r4 = 0;
L_299e9c:
    t27 = (u32)sub_1EAD4C(*G<u32>(fr + 0x24), r4 + 0x373);
    *G<u32>((r6 + (r4 << 4)) + 0x764) = t27;
    t29 = (u32)sub_1EAD4C(*G<u32>(fr + 0x24), r4 + 0x368);
    *G<u32>((r6 + (r4 << 4)) + 0x768) = t29;
    *G<u8>(t29 + 0x4f5) = 1;
    t30 = (u32)sub_1EAD4C(r8, r4 + 0x37b);
    *G<u32>((r6 + (r4 << 4)) + 0x76c) = t30;
    *G<u32>(fr + 0) = r10;
    t32 = (u32)sub_1B2AF8(r6, 0, *G<u32>((r6 + (r4 << 4)) + 0x768), 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    cnd_299e9c = (s32)(r4 + 1) < (s32)8;
    r1 = 0;
    r0 = t32;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = r6 + (r4 << 4);
    r7 = (r6 + (r4 << 4)) + 0x768;
    r4 = r4 + 1;
    if (cnd_299e9c) goto L_299e9c;
    t33 = (u32)sub_1EAD4C(r6 + 0x5e4, 0x342);
    t34 = (u32)sub_2054A8(t33, 1);
    t36 = (u32)sub_1EAD4C(r6 + 0x5e4, 0x343);
    t37 = (u32)sub_2054A8(t36, 0);
    return t37;
L_299f4c:
    t40 = (u32)sub_1EAD4C(*G<u32>(fr + 0x24), 0x370);
    *G<u16>(r4 + 0x4c) = r7;
    *G<u16>(r4 + 0x4e) = r11;
    r0 = t40;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t40;
    goto L_299d60;
L_299f68:
    t42 = (u32)sub_1EAD4C(*G<u32>(fr + 0x24), 0x371);
    *G<u16>(r4 + 0x4c) = 3;
    r1 = 0;
    r0 = 3;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t42;
    goto L_299d5c;
}

// 0x29a164: machine-generated draft
// not decompiled yet: sub_1D191C, sub_1D19CC, sub_1D9A70, sub_1D9BB4, sub_1DA8C4, sub_1E6208, sub_1E6574, sub_1E65D8, sub_1EAD4C, sub_1ED578
GFUNC(0x29a164, u32, sub_29A164, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{};
    u32 t11{}, t12{}, t13{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t29{}, t3{}, t6{}, t7{}, t9{};
    bool cnd_29a218{}, cnd_29a2d0{};
    const Frame fr(64);   // 64 bytes of locals
    t2 = (u32)sub_1E65D8(*G<u32>(0x2ef830), 0, 0, r3, f0, f1, 0, 0, f2, f3);
    t3 = *G<u32>(0x2ef830);
    *G<u32>(t3 + 0xb78) = *G<u32>(t3 + 0xb88);
    HAND(Fade_Start(*G<u32>(0x2ed2a0), 0.6000000238418579f, 0.20000000298023224f));
    t6 = *G<u8>(r0 + 0x997);
    r5 = r0;
    r4 = 0x2ef830;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f16 = 0.20000000298023224f;
    r11 = 0x2ed2a0;
    r9 = 0x2ef478;
    r6 = r0 + 0x900;
    r7 = 0;
    r8 = 2;
    r10 = 1;
    r0 = t6;
    if (t6 != 0) {
        *G<u32>(fr + 0) = r7;
        *G<u32>(fr + 4) = r8;
        *G<u32>(fr + 0xc) = r7;
        *G<u32>(fr + 8) = r8;
        t7 = (u32)sub_1E6208(0x1b0, 0, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t7;
        r14 = 0;
        r4 = ((t7 != 0) ? 8 : r4);
        if (t7 != 0) {
        L_29a1f0:
            t9 = (u32)sub_1ED578(0, r4, r2);
            r0 = t9;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if ((t9 + 1) != 0) {
                t11 = (u32)sub_1D9BB4(*G<u32>(r9), r4, 0);
                r0 = t11;
                r2 = 0;
                r1 = 0;
                r3 = 0;
                r14 = 0;
            }
            cnd_29a218 = (u32)(u16)(r4 + 1) < 0x9e;
            r0 = r4 + 1;
            r4 = (u32)(u16)(r4 + 1);
            if (cnd_29a218) goto L_29a1f0;
            *G<u32>(fr + 4) = r8;
            *G<u32>(fr + 0) = r10;
            *G<u32>(fr + 0xc) = r7;
            *G<u32>(fr + 8) = r8;
            t12 = (u32)sub_1E6208(0x1b2, 2, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            *G<u8>(r5 + 0x997) = r7;
            r3 = 0;
            r1 = 0;
            r2 = 0;
            r0 = t12;
            r14 = 0;
        }
    }
    t13 = *G<u8>(r6 + 0x98);
    r0 = t13;
    if (t13 != 0) {
        *G<u32>(fr + 0) = r7;
        *G<u32>(fr + 4) = r8;
        *G<u32>(fr + 0xc) = r7;
        *G<u32>(fr + 8) = r8;
        t14 = (u32)sub_1E6208(0x1b1, 0, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r3 = 0;
        r0 = t14;
        r2 = 0;
        r1 = 0;
        r14 = 0;
        r4 = ((t14 != 0) ? 8 : r4);
        if (t14 != 0) {
        L_29a288:
            t16 = (u32)sub_1ED578(0, r4, r2);
            r0 = t16;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if ((t16 + 1) != 0) {
                t17 = *G<u32>(r5 + 8);
                r0 = t17;
                if (t17 != 0) {
                    t18 = (u32)sub_1D19CC(r0, r4);
                    if (t18 != 0) { t19 = (u32)sub_1D191C(t18, ((t18 != 0) ? 0 : r4), 0, r3, f0, f1); }
                    r1 = ((t18 != 0) ? 0 : r4);
                    r0 = ((t18 != 0) ? t19 : t18);
                    r2 = 0;
                    r14 = 0;
                }
                t21 = (u32)sub_1D9A70(*G<u32>(r9), r4, 0);
                r0 = t21;
                r2 = 0;
                r1 = 0;
                r3 = 0;
                r14 = 0;
            }
            cnd_29a2d0 = (u32)(u16)(r4 + 1) < 0x9e;
            r0 = r4 + 1;
            r4 = (u32)(u16)(r4 + 1);
            if (cnd_29a2d0) goto L_29a288;
            *G<u32>(fr + 4) = r8;
            *G<u32>(fr + 0) = r10;
            *G<u32>(fr + 0xc) = r7;
            *G<u32>(fr + 8) = r8;
            t22 = (u32)sub_1E6208(0x1b3, 2, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            *G<u8>(r5 + 0x998) = r7;
            r3 = 0;
            r0 = t22;
            r2 = 0;
            r1 = 0;
            r14 = 0;
        }
    }
    t23 = (u32)sub_1EAD4C(r5 + 0x5f4, 0x344);
    t24 = *G<u8>(r6 + 0x97);
    if (t24 == 0) { t25 = *G<u8>(r6 + 0x98); }
    t26 = (((t24 != 0) || (((t24 == 0) ? t25 : t24) != 0)) ? 1 : ((t24 == 0) ? t25 : t24));
    t27 = (u32)sub_1DA8C4(t23, t26, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
    HAND(Fade_Hide(*G<u32>(r11), f16));
    t29 = *G<u32>(0x2ef830);
    *G<u32>(t29 + 0xb78) = r10;
    return sub_1E6574(t29);
}

// 0x29af4c: machine-generated draft
// not decompiled yet: sub_1B2600, sub_1D1778, sub_1ED578
GFUNC(0x29af4c, u32, sub_29AF4C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t11{}, t12{}, t15{}, t2{}, t4{}, t5{}, t6{}, t7{}, t8{};
    float t13{};
    t1 = *G<u32>(r0 + 0x9a0);
    r4 = r0;
    f16 = f0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r4 + 0x8a0);
        r0 = t2;
        r7 = r4 + 0x8a0;
        r8 = 0;
        r6 = r4 + 0x900;
        if ((s32)t2 >= (s32)0) {
            t4 = (u32)sub_1ED578(0, (u32)(u16)r0, r2);
            r1 = 0;
            r0 = t4;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if ((t4 + 1) != 0) {
                t5 = *G<u32>(r4 + 0x8a4);
                t6 = *G<u32>(r4 + 0x8a0);
                r0 = t5;
                r1 = t6;
                r9 = 1;
                if (t5 != t6) goto L_29afc4;
            }
        }
        *G<u32>(r4 + 0x980) = 0xffffffff;
        t7 = *G<u8>(r6 + 0x88);
        r0 = t7;
        if (t7 == 0) goto L_29aff0;
        goto L_29b028;
    L_29afc4:
        t8 = *G<u32>(r4 + 0x980);
        r2 = t8;
        r5 = r4 + 0x800;
        if (t8 == r1) goto L_29aff8;
        t10 = (u32)sub_1D1778(*G<u32>(r4 + 0x9a0), r1, 0, 0, f0, f1, 0, 0, f2, f3);
        t11 = *G<u32>(r7);
        *G<u32>(r4 + 0x980) = t11;
        *G<float>(r5 + 0x184) = 3.0f;
        *G<u8>(r4 + 0x988) = r9;
        r0 = t11;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = 3.0f;
    }
L_29aff0:
    return r0;
L_29aff8:
    t12 = *G<u8>(r6 + 0x88);
    r1 = t12;
    if (t12 == 0) goto L_29aff0;
    if ((s32)r0 >= (s32)0) goto L_29aff0;
    t13 = *G<float>(r5 + 0x184);
    *G<float>(r5 + 0x184) = t13 - f16;
    f0 = t13 - f16;
    f1 = 0.0f;
    if (!((t13 - f16) < 0.0f)) goto L_29aff0;
L_29b028:
    t15 = (u32)sub_1B2600(*G<u32>(r4 + 0x9a0), 0, 0, 0, f0, f1);
    *G<u8>(r4 + 0x988) = r8;
    return t15;
}

// 0x29b048: machine-generated draft
// not decompiled yet: sub_1E9968, sub_1EAD4C, sub_200B2C
GFUNC(0x29b048, u32, sub_29B048, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t16{}, t17{}, t19{}, t2{}, t20{}, t21{}, t23{}, t24{}, t25{}, t27{}, t28{}, t3{}, t30{}, t31{}, t36{}, t37{}, t4{}, t5{}, t6{}, t7{}, t8{};
    float t18{}, t26{}, t29{}, t38{};
    const Frame fr(120);   // 120 bytes of locals
    if ((s32)r1 >= (s32)0) { t1 = (u32)(s32)*G<s8>(r0 + 0x995); }
    if ((s32)r1 >= (s32)0) { t2 = (u32)(s32)*G<s8>(r0 + 0x996); }
    r5 = r0 + 0x900;
    r6 = (((s32)r1 > (s32)0) ? 1 : ((r1 == 0) ? 0 : r6));
    r4 = r0;
    r9 = (((s32)r1 >= (s32)0) ? t1 : r9);
    r10 = (((s32)r1 >= (s32)0) ? t2 : r10);
    if ((s32)r1 >= (s32)0) {
        t3 = *G<u32>(r4 + 0x894);
        *G<u8>(r4 + 0x995) = r6;
        t4 = *G<u32>(r4 + 0x8a4);
        *G<u8>(r4 + 0x996) = (((s32)(t3 - 1) <= (s32)r1) ? 0 : (((s32)(t3 - 1) > (s32)r1) ? 1 : r7));
        r0 = t4;
        r7 = (((s32)(t3 - 1) <= (s32)r1) ? 0 : (((s32)(t3 - 1) > (s32)r1) ? 1 : r7));
        if ((s32)t4 >= (s32)0) {
            t5 = *G<u8>(r4 + 0x3c8);
            r0 = t5;
            r7 = ((t5 == 0) ? ((t5 == 0) ? 0 : r6) : r7);
            r6 = ((t5 == 0) ? 0 : r6);
        }
        t6 = (u32)sub_1EAD4C(r4 + 0x5b4, 0x365);
        t7 = *G<u32>(t6 + 0x5a8);
        t8 = ((r6 == 0) ? (((r6 != 0) ? (t7 | 8) : t7) & 0xfffffff7) : ((r6 != 0) ? (t7 | 8) : t7));
        *G<u32>(t6 + 0x5a8) = t8;
        *G<u8>(r4 + 0x820) = *G<u8>(r5 + 0x95);
        t10 = (u32)sub_1EAD4C(r4 + 0x5b4, 0x366);
        t11 = *G<u32>(t10 + 0x5a8);
        t12 = ((r7 == 0) ? (((r7 != 0) ? (t11 | 8) : t11) & 0xfffffff7) : ((r7 != 0) ? (t11 | 8) : t11));
        *G<u32>(t10 + 0x5a8) = t12;
        *G<u8>(r4 + 0x830) = *G<u8>(r5 + 0x96);
        t14 = *G<u8>(r4 + 0x99c);
        r0 = t14;
        r1 = t12;
        r11 = r4 + 0x5b4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r8 = t6;
        r6 = t10;
        if (t14 == 2) {
            t15 = (u32)(s32)*G<s8>(r5 + 0x95);
            r0 = t15;
            f18 = 30.0f;
            f16 = 0.0f;
            f17 = 0.10000000149011612f;
            r7 = 0;
            if (t15 != r9) {
                t16 = (u32)sub_200B2C(fr + 0x28, r8);
                t17 = *G<u8>(r5 + 0x95);
                t18 = *G<float>(r4 + 0x934);
                t19 = *G<u32>(r4 + 0x93c);
                t20 = *G<u32>(r4 + 0x938);
                *G<float>(fr + 0x34) = ((t17 == 0) ? (t18 - f18) : t18);
                *G<u32>(fr + 0x3c) = t19;
                t21 = *G<u32>(fr + 0x28);
                *G<u32>(fr + 0x38) = t20;
                *G<u32>(fr + 0x10) = t21;
                *G<u32>(fr + 0x14) = *G<u32>(fr + 0x2c);
                t23 = *G<u32>(fr + 0x30);
                *G<u32>(fr + 0) = r7;
                *G<u32>(fr + 0x18) = t23;
                t24 = (u32)sub_1E9968(r8 + 0x1a8, fr + 0x10, fr + 0x34, 2, f17, f16, *G<u32>(fr + 0), 0, f16, 0.0f, 0, 0, 0.0f, f5);
                t25 = xr.r1;
                t26 = xr.s1;
                r1 = t25;
                r0 = t24;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                f1 = t26;
            }
            t27 = (u32)(s32)*G<s8>(r5 + 0x96);
            r0 = t27;
            if (t27 != r10) {
                t28 = (u32)sub_200B2C(fr + 0x24, r6);
                t29 = *G<float>(r4 + 0x940);
                t30 = *G<u32>(r4 + 0x944);
                t31 = *G<u32>(r4 + 0x948);
                *G<float>(fr + 0x30) = ((*G<u8>(r5 + 0x96) == 0) ? (t29 + f18) : t29);
                *G<u32>(fr + 0x34) = t30;
                *G<u32>(fr + 0x38) = t31;
                *G<u32>(fr + 0xc) = *G<u32>(fr + 0x24);
                *G<u32>(fr + 0x10) = *G<u32>(fr + 0x28);
                *G<u32>(fr + 0x14) = *G<u32>(fr + 0x2c);
                *G<u32>(fr + 0) = r7;
                t36 = (u32)sub_1E9968(r6 + 0x1a8, fr + 0xc, fr + 0x30, 2, f17, f16, *G<u32>(fr + 0), 0, f16, 0.0f, 0, 0, 0.0f, f5);
                t37 = xr.r1;
                t38 = xr.s1;
                r1 = t37;
                r0 = t36;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r4 = r4 + 0x940;
                f1 = t38;
            }
        }
    }
    return r0;
}

// 0x29dec4: machine-generated draft
// not decompiled yet: sub_16C3A0, sub_1B1E80, sub_1B1FC4, sub_1DDE58, sub_1E0020, sub_1EF790, sub_1F2EA0, sub_1F2F44, sub_29E8FC
GFUNC(0x29dec4, u32, sub_29DEC4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r12{}, r14{};
    float f4{}, f16{}, f17{};
    u32 t1{}, t11{}, t12{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t23{}, t25{}, t27{}, t29{}, t3{}, t32{}, t34{}, t35{}, t37{}, t38{}, t39{}, t40{}, t42{}, t43{}, t6{}, t8{}, t9{};
    float t2{}, t22{}, t24{}, t26{}, t4{}, t41{}, t44{}, t7{};
    bool cnd_29e208{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(r0);
    r4 = r0;
    f16 = f0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<float>(r4 + 0xc8);
        t3 = *G<u8>(r4 + 0xd0);
        *G<float>(r4 + 0xc8) = t2 + f16;
        f0 = t2 + f16;
        r1 = t3;
        r5 = 0;
        switch (t3) {
            case 0: goto L_29e1dc;
            case 1: goto L_29df40;
            case 2: goto L_29e068;
            case 3: goto L_29df54;
            case 4: goto L_29df80;
            case 5: goto L_29e014;
            case 6: goto L_29e024;
            case 7: goto L_29e068;
            case 8: goto L_29e068;
            case 9: goto L_29e1dc;
            case 10: goto L_29dfdc;
            case 11: goto L_29e1dc;
            case 12: goto L_29e1dc;
            case 13: goto L_29e0f4;
            case 14: goto L_29e154;
        }
        goto L_29e1dc;
    L_29df40:
        t4 = *G<float>(r4 + 0xa4);
        f1 = t4;
        r5 = ((f0 > t4) ? 1 : r5);
        goto L_29e1dc;
    L_29df54:
        t6 = (u32)sub_1E0020(*G<u32>(r0 + 0x30));
        r0 = t6;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t6 != 0) goto L_29e1dc;
    L_29df68:
        *G<u8>(r4 + 0xd1) = 2;
        *G<float>(r4 + 0xcc) = 0.0f;
        r0 = 2;
        f0 = 0.0f;
        r5 = 1;
        goto L_29e1dc;
    L_29df80:
        t7 = *G<float>(r0 + 0x60);
        t8 = (u32)sub_1DDE58(fr + 0, r0);
        t9 = *G<u32>(r4 + 0xdc);
        t11 = (u32)sub_16C3A0(t9, r4 + 0xc, fr + 0, *G<u32>(r4 + 8), t7 + 130.0f, 0.0f);
        t12 = *G<u32>(r4 + 0x34);
        r1 = t12;
        r0 = t11;
        f17 = t7 + 130.0f;
        r2 = 0;
        r14 = 0;
        r3 = 0;
        if (t12 != 0) {
            if ((s32)r0 < (s32)0) goto L_29e1dc;
        }
        t15 = (u32)sub_1EF790(*G<u32>(*G<u32>(r4) + 0x30));
        *G<u32>(r4 + 0x34) = 0;
        r0 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_29df68;
    L_29dfdc:
        t16 = *G<u8>(r4 + 0xd2);
        r1 = t16;
        if (t16 != 0) goto L_29e1dc;
        r1 = f2u(f0);
        if ((s32)f2u(f0) <= (s32)0x3f000000) goto L_29e1dc;
        t17 = (u32)sub_1F2EA0(r0, 6, 0, 0, 0.0f, f1, 0, 0, f2, f3);
        t18 = *G<u8>(r4 + 0xd2);
        *G<u8>(r4 + 0xd2) = t18 + 1;
        r1 = 0;
        r0 = t18 + 1;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = 1;
        goto L_29e1dc;
    L_29e014:
        t19 = *G<u32>(r4 + 0x34);
        r0 = t19;
        if (t19 != 0) goto L_29e1dc;
        goto L_29df68;
    L_29e024:
        t20 = *G<u8>(r4 + 0xd2);
        if (t20 == 0) { t21 = *G<u32>(r4 + 0x34); }
        r0 = ((t20 == 0) ? t21 : t20);
        if ((t20 != 0) || (((t20 == 0) ? t21 : t20) != 0)) goto L_29e1dc;
        t22 = subf_1B1C50(r4, 0x2fe9d0, 3, 0, 6.2831854820251465f);
        *G<u8>(r4 + 0xd1) = 1;
        *G<float>(r4 + 0xcc) = t22;
        t23 = *G<u8>(r4 + 0xd2);
        *G<u8>(r4 + 0xd2) = t23 + 1;
        r1 = 0;
        r2 = 0;
        f0 = t22;
        r0 = t23 + 1;
        r3 = 0;
        r14 = 0;
        goto L_29e1dc;
    L_29e068:
        t24 = *G<float>(r4 + 0xa4);
        t25 = *G<u8>(r4 + 0xd2);
        f1 = t24;
        r0 = t25;
        r5 = ((f0 > t24) ? 1 : r5);
        if (t25 != 0) goto L_29e1dc;
        t26 = *G<float>(r4 + 0x9c);
        f1 = t26;
        if (!(f0 > t26)) goto L_29e1dc;
        t27 = *G<u8>(r4 + 0xa1);
        r0 = t27;
        if (t27 != 0) {
            t29 = (u32)sub_1B1E80(*G<u8>(r4 + 0xa0));
            t32 = (u32)sub_1F2EA0(*G<u32>(r4), t29, 0, 0, 0.0f, f1, 0, 0, f2, f3);
            t34 = (u32)sub_1F2F44(*G<u32>(r4), 1, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            r0 = t34;
            r1 = 0;
            r14 = 0;
            f17 = 0.0f;
            r2 = 0;
            r3 = 0;
        }
        t35 = *G<u8>(r4 + 0xd4);
        if (t35 == 0) { *G<u8>(r4 + 0xd7) = ((t35 == 0) ? 2 : t35); }
        r0 = *G<u8>(r4 + 0xd2) + 1;
        goto L_29e1d8;
    L_29e0f4:
        t37 = *G<u8>(r4 + 0xd2);
        r0 = t37;
        if (t37 != 0) goto L_29e1dc;
        *G<float>(r4 + 0x94) = 0.0f;
        *G<float>(r4 + 0x78) = 0.0f;
        *G<float>(r4 + 0x7c) = 1.0f;
        *G<float>(r4 + 0x84) = 0.4000000059604645f;
        *G<float>(r4 + 0x8c) = 0.0f;
        *G<u8>(r4 + 0x90) = 2;
        *G<float>(r4 + 0x88) = 0.0f;
        *G<u32>(r4 + 0x74) = 1;
        *G<u32>(r4 + 0x80) = r4 + 0x94;
        *G<u8>(r4 + 0x91) = 0;
        r12 = 2;
        f0 = 0.0f;
        f1 = 1.0f;
        f3 = 0.0f;
        f2 = 0.4000000059604645f;
        f4 = 0.0f;
        r1 = 1;
        r3 = r4 + 0x94;
        r2 = 0;
    L_29e14c:
        *G<u8>(r4 + 0xd2) = r1;
        goto L_29e1dc;
    L_29e154:
        t38 = *G<u8>(r4 + 0xd2);
        r0 = t38;
        if (t38 != 0) {
            if (r0 == 1) goto L_29e1b8;
            goto L_29e1dc;
        }
        *G<float>(r4 + 0x94) = 1.0f;
        *G<float>(r4 + 0x78) = 1.0f;
        *G<float>(r4 + 0x7c) = 0.0f;
        *G<float>(r4 + 0x84) = 0.30000001192092896f;
        *G<float>(r4 + 0x8c) = 0.0f;
        *G<u32>(r4 + 0x80) = r4 + 0x94;
        *G<float>(r4 + 0x88) = 0.0f;
        *G<u8>(r4 + 0x91) = 0;
        *G<u32>(r4 + 0x74) = 1;
        *G<u8>(r4 + 0x90) = 1;
        f1 = 0.0f;
        f0 = 0.0f;
        f2 = 0.30000001192092896f;
        f3 = 0.0f;
        r3 = r4 + 0x94;
        r2 = 0;
        r1 = 1;
        goto L_29e14c;
    L_29e1b8:
        t39 = *G<u32>(r4 + 0x74);
        r0 = t39;
        if (t39 != 0) goto L_29e1dc;
        *G<u8>(r4 + 0xd1) = 1;
        *G<float>(r4 + 0xcc) = 0.0f;
        r0 = 2;
        f0 = 0.0f;
    L_29e1d8:
        *G<u8>(r4 + 0xd2) = r0;
    L_29e1dc:
        t40 = *G<u32>(r4 + 0xa8);
        r0 = t40;
        if ((s32)t40 >= (s32)0) {
            t41 = *G<float>(r4 + 0xac);
            *G<float>(r4 + 0xac) = t41 - f16;
            if ((t41 - f16) < 0.0f) { *G<u32>(r4 + 0xa8) = (((t41 - f16) < 0.0f) ? 0xffffffff : r0); }
            f0 = t41 - f16;
            f1 = 0.0f;
            r0 = (((t41 - f16) < 0.0f) ? 0xffffffff : r0);
        }
        if (r5 != 0) { t42 = *G<u8>(r4 + 0xd4); }
        cnd_29e208 = (r5 == 0) || (((r5 != 0) ? t42 : r0) == 0);
        r0 = ((r5 != 0) ? t42 : r0);
        if (!(cnd_29e208)) {
            *G<u8>(r4 + 0xd1) = 0;
            *G<float>(r4 + 0xcc) = 0.0f;
            return sub_29E8FC(r4, 0, 0, 0, 0.0f);
        }
        t43 = *G<u8>(r4 + 0xd1);
        r1 = t43;
        if (t43 != 0) {
            t44 = *G<float>(r4 + 0xcc);
            *G<float>(r4 + 0xcc) = t44 - f16;
            f0 = t44 - f16;
            f1 = 0.0f;
            if (0.0f > (t44 - f16)) {
                *G<u8>(r4 + 0xd1) = 0;
                return sub_1B1FC4(r4, r1, 0, 0, 0.0f, f1, 0, 0, f2, f3);
            }
        }
    }
    return r0;
}

// 0x29e4bc: machine-generated draft
// not decompiled yet: sub_1DFE28, sub_1ED66C, sub_20BDE8
GFUNC(0x29e4bc, u32, sub_29E4BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t18{}, t2{}, t20{}, t21{}, t3{}, t4{}, t5{};
    float t8{};
    t1 = *G<u8>(r0 + 0xd4);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r4);
        if (t2 == 0) { *G<u8>(r4 + 0xd4) = 0; }
        r0 = t2;
        r7 = 0;
        if (t2 != 0) {
            t3 = *G<u16>(r0 + 0x52);
            t4 = *G<u16>(r0 + 0x50);
            r5 = t3;
            r6 = t4;
            if (t3 == 0) goto L_29e574;
            t5 = (u32)sub_1DFE28(r0, r5);
            if (t5 != 0) { *G<u16>(r4 + 0xb0) = r5; }
            if (t5 != 0) { *G<u16>(r4 + 0xb2) = r7; }
            r1 = 0;
            r0 = t5;
            r2 = 0;
            r14 = 0;
            if (t5 == 0) goto L_29e574;
        L_29e50c:
            t8 = subf_206918(*G<u32>(*G<u32>(r4) + 0x10), 0, 0, 0, f0);
            *G<float>(r4 + 0xb8) = t8;
            t10 = *G<u32>(*G<u32>(r4) + 0x10);
            t11 = *G<u32>(t10 + 0x10);
            r0 = t11;
            r1 = 0;
            r14 = 0;
            f0 = t8;
            r5 = t10;
            if ((t11 & 8) != 0) {
                t12 = (u32)sub_1ED66C(r5 + 0x30, r5 + 0x20);
                r1 = 0;
                r0 = t12;
                r2 = 0;
                r14 = 0;
            }
            t13 = (u32)sub_20BDE8(r4 + 0xbc, r5 + 0x30);
            t14 = xr.r1;
            t16 = *G<u8>(*G<u32>(r4) + 0xbb);
            r1 = t14;
            r0 = t16;
            r2 = 0;
            r14 = 0;
            switch (t16) {
                case 0: goto L_29e5ac;
                case 1: goto L_29e5b4;
                case 2: goto L_29e5bc;
                case 3: goto L_29e5c4;
                case 4: goto L_29e5cc;
                case 5: goto L_29e5d4;
            }
            goto L_29e5dc;
        L_29e574:
            t18 = (u32)sub_1DFE28(*G<u32>(r4), r6);
            if (t18 == 0) { *G<u8>(r4 + 0xd4) = r7; }
            r0 = t18;
            r1 = 0;
            r2 = 0;
            r14 = 0;
            if (t18 == 0) goto L_29e50c;
            *G<u16>(r4 + 0xb0) = r6;
            t20 = *G<u16>(*G<u32>(r4) + 0x52);
            if ((t20 - 0xff00) != 0xff) { *G<u16>(r4 + 0xb2) = r5; }
            if ((t20 - 0xff00) == 0xff) { *G<u16>(r4 + 0xb2) = r7; }
            r0 = t20;
            r1 = t20 - 0xffff;
            goto L_29e50c;
        L_29e5ac:
            r0 = 1;
            goto L_29e5e0;
        L_29e5b4:
            r0 = 2;
            goto L_29e5e0;
        L_29e5bc:
            r0 = 3;
            goto L_29e5e0;
        L_29e5c4:
            r0 = 4;
            goto L_29e5e0;
        L_29e5cc:
            r0 = 5;
            goto L_29e5e0;
        L_29e5d4:
            r0 = 6;
            goto L_29e5e0;
        L_29e5dc:
            r0 = 0;
        L_29e5e0:
            t21 = *G<u8>(r4 + 0xd0);
            *G<u8>(r4 + 0xb4) = r0;
            *G<u8>(r4 + 0xb5) = t21;
            r1 = t21;
        }
    }
    return r0;
}

// 0x29f30c: machine-generated draft
// not decompiled yet: sub_187C8C, sub_19396C, sub_1ED2F4, sub_1EDD04, sub_1F7AA8, sub_21FC64
GFUNC(0x29f30c, u32, sub_29F30C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t11{}, t13{}, t15{}, t16{}, t18{}, t2{}, t5{}, t6{}, t7{}, t8{}, t9{};
    *G<u32>(r0) = 0x2e0b44;
    *G<u32>(r0 + 4) = 0x2e0b34;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0x2c) = 0xffffffff;
    *G<u8>(r0 + 0x38) = 1;
    *G<u32>(r0 + 0xc) = 0xfbadd94c;
    t2 = (u32)HAND(Forward_2ef990(*G<u32>(0x2ef998), 0xfbadd94c));
    *G<u32>(r0 + 8) = *G<u32>(r0 + 8) + 1;
    t5 = (u32)sub_1ED2F4(*G<u32>(0x2efa58), 0, 0, 0, 0.0f);
    t6 = (u32)HAND(Game_Alloc_B(0x1c));
    if (t6 != 0) { t7 = (u32)HAND(SmallList_Init(t6)); }
    *G<u32>(r0 + 0x34) = ((t6 != 0) ? t7 : t6);
    t8 = (u32)HAND(Game_Alloc_B(0x70));
    if (t8 != 0) { t9 = (u32)sub_21FC64(t8); }
    *G<u32>(r0 + 0x30) = ((t8 != 0) ? t9 : t8);
    *G<float>(((t8 != 0) ? t9 : t8) + 0x68) = 30.0f;
    t11 = (u32)sub_19396C(r0);
    t13 = (u32)sub_1F7AA8(0, 0, 0, 0, *G<float>(0x2d1b38), 0.0f, 0, 0, 0.0f, 0.0f);
    t15 = (u32)sub_1EDD04();
    t16 = *G<u32>(r0 + 0x34);
    t18 = (u32)sub_187C8C(t16, *G<u32>(r0 + 0x30), ((t15 >= 0xa) ? 1 : 0));
    return r0;
}

// 0x29f780: machine-generated draft
// not decompiled yet: sub_1B1B90, sub_1B4E90, sub_23B23C, sub_2756E4, sub_2797A4, sub_2797EC
GFUNC(0x29f780, u32, sub_29F780, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t41{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t58{}, t59{}, t6{}, t61{}, t7{}, t8{}, t9{};
    bool cnd_29f7dc{}, cnd_29f86c{}, cnd_29f8a0{}, fc_29f860_le{}, fc_29f898_lt{}, fc_29f8c8_lt{};
    const Frame fr(52, 4);   // 48 bytes of locals, 1 stack arguments
    *G<u32>(fr + 48) = a4;
    r5 = *G<u32>(fr + 0x30);
    r6 = r1;
    r4 = r3;
    switch (r2) {
        case 0: goto L_29fa7c;
        case 1: goto L_29f7dc;
        case 2: goto L_29f7fc;
        case 3: goto L_29f810;
        case 4: goto L_29f834;
        case 5: goto L_29fa88;
        case 6: goto L_29fa88;
        case 7: goto L_29f8d4;
        case 8: goto L_29f8ec;
        case 9: goto L_29f954;
        case 10: goto L_29f9a8;
        case 11: goto L_29f9d4;
        case 12: goto L_29fa18;
        case 13: goto L_29fa40;
        case 14: goto L_29fa60;
    }
    goto L_29fa88;
L_29f7dc:
    t2 = *G<u32>(r4);
    t3 = *G<u32>(r5);
    t4 = *G<u32>(r3 + 4);
    if (t3 == t2) { t5 = *G<u32>(r5 + 4); }
    cnd_29f7dc = (t3 != t2) || (((t3 == t2) ? t5 : r3) != t4);
    r0 = t2;
    r2 = t3;
    r1 = t4;
    r3 = ((t3 == t2) ? t5 : r3);
    if (cnd_29f7dc) goto L_29fa88;
    goto L_29fa7c;
L_29f7fc:
    t6 = *G<u32>(r5);
    t7 = *G<u32>(r3);
    r1 = t6;
    r0 = t7;
    if (t6 == t7) goto L_29fa7c;
    goto L_29fa88;
L_29f810:
    t8 = *G<u32>(r4);
    t9 = *G<u32>(r3 + 4);
    t10 = *G<u32>(r5 + 8);
    t11 = (((s32)t10 >= (s32)t8) ? ((s32)(((s32)t8 > (s32)t9) ? (t9 + 0x18) : t9) <= (s32)t10) : ((s32)t10 <= (s32)t8));
    r1 = t8;
    r0 = (((s32)t8 > (s32)t9) ? (t9 + 0x18) : t9);
    r2 = t10;
    if (t11 != 0) goto L_29fa88;
    goto L_29fa7c;
L_29f834:
    t12 = *G<u32>(r4 + 8);
    t13 = *G<u32>(r4);
    t14 = *G<u32>(r4 + 4);
    t15 = *G<u32>(r3 + 0xc);
    r0 = t12;
    r1 = t13;
    r2 = t14;
    r3 = t15;
    if (!((t13 == t12) && (t14 == t15))) {
        fc_29f860_le = (s32)r1 <= (s32)r0;
        if (r1 == r0) {
            if ((s32)r2 <= (s32)r3) goto L_29f86c;
        } else {
            if (fc_29f860_le) goto L_29f86c;
        }
        r0 = r0 + 0xc;
    }
L_29f86c:
    t16 = *G<u32>(r5);
    if (t16 == r1) { t17 = *G<u32>(r5 + 4); }
    cnd_29f86c = (t16 == r1) && (((t16 == r1) ? t17 : r4) == r2);
    r12 = t16;
    r4 = ((t16 == r1) ? t17 : r4);
    if (!(cnd_29f86c)) {
        fc_29f898_lt = (s32)r12 < (s32)r1;
        if (r12 == r1) {
            t18 = *G<u32>(r5 + 4);
            r1 = t18;
            if ((s32)t18 > (s32)r2) goto L_29f8a0;
            goto L_29fa88;
        }
        if (fc_29f898_lt) goto L_29fa88;
    }
L_29f8a0:
    if (r12 == r0) { t19 = *G<u32>(r5 + 4); }
    cnd_29f8a0 = (r12 == r0) && (((r12 == r0) ? t19 : r1) == r3);
    r1 = ((r12 == r0) ? t19 : r1);
    if (cnd_29f8a0) goto L_29fa7c;
    fc_29f8c8_lt = (s32)r12 < (s32)r0;
    if (r12 == r0) {
        t20 = *G<u32>(r5 + 4);
        r0 = t20;
        if ((s32)t20 > (s32)r3) goto L_29fa88;
        goto L_29fa7c;
    }
    if (fc_29f8c8_lt) goto L_29fa7c;
    goto L_29fa88;
L_29f8d4:
    t21 = (u32)sub_1B1B90(r1 + 4);
    r0 = t21;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t21 == 0) goto L_29fa80;
    goto L_29fa7c;
L_29f8ec:
    t22 = (u32)sub_1B1B90(r6 + 4);
    t23 = *G<u32>(r4);
    r0 = t22;
    r1 = t23;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t22 != t23) goto L_29fa88;
    t24 = *G<u32>(0x2ec8d0);
    t25 = (u32)sub_1B1B90(r6 + 4);
    t27 = *G<u32>(*G<u32>(t24 + 0x100));
    if (t27 > t25) { *G<u32>(t24 + 0x108) = t25; }
    if (t27 > t25) { *G<u8>(t24 + 0x110) = ((t27 > t25) ? 1 : t27); }
    t28 = (u32)HAND(Cursor_ElementAddr(t24 + 0xfc, ((t27 <= t25) ? 0xffffffff : t25)));
    *G<u32>(t24 + 0x10c) = t28;
    t29 = *G<u8>(r6 + 0x3a);
    t30 = *G<u8>(t28 + 6);
    r0 = t30;
    r4 = t24 + 0xfc;
    r1 = t29;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t30 <= t29) goto L_29fa7c;
    goto L_29fa88;
L_29f954:
    t31 = *G<u32>(0x2ec8d0);
    t32 = (u32)sub_1B1B90(r6 + 4);
    t34 = *G<u32>(*G<u32>(t31 + 0x100));
    if (t34 > t32) { *G<u32>(t31 + 0x108) = t32; }
    if (t34 > t32) { *G<u8>(t31 + 0x110) = ((t34 > t32) ? 1 : t34); }
    t35 = (u32)HAND(Cursor_ElementAddr(t31 + 0xfc, ((t34 <= t32) ? 0xffffffff : t32)));
    *G<u32>(t31 + 0x10c) = t35;
    t36 = *G<u8>(r6 + 0x3a);
    t37 = *G<u8>(t35 + 6);
    r0 = t37;
    r4 = t31 + 0xfc;
    r1 = t36;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t37 > t36) goto L_29fa7c;
    goto L_29fa88;
L_29f9a8:
    t38 = *G<u32>(r4 + 4);
    t39 = *G<u32>(r3);
    t41 = (u32)HAND(Object_Lookup(*G<u32>(0x2ef478), 0x3e));
    r0 = t41 & 0xff;
    r5 = t38;
    r4 = t39;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (((s32)t39 > (s32)(t41 & 0xff)) || ((s32)(t41 & 0xff) > (s32)t38)) goto L_29fa88;
    goto L_29fa7c;
L_29f9d4:
    t43 = (u32)sub_2756E4(fr + 0x10, *G<u32>(0x2ef478));
    t44 = *G<u32>(fr + 0x10);
    t45 = *G<u32>(fr + 0x14);
    *G<u32>(fr + 0) = t44;
    *G<u32>(fr + 4) = t45;
    t46 = (u32)sub_23B23C(fr + 8);
    t47 = *G<u32>(fr + 8);
    t48 = *G<u32>(fr + 0xc);
    *G<u32>(fr + 0x18) = t47;
    *G<u32>(fr + 0x1c) = t48;
    t49 = (u32)sub_2797A4(fr + 0x18, fr + 0);
    t50 = *G<u32>(r4);
    r0 = t49;
    r1 = t50;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    if ((s32)t50 <= (s32)t49) goto L_29fa7c;
    goto L_29fa88;
L_29fa18:
    t51 = (u32)sub_2797EC(fr + 0, fr + 4);
    t52 = *G<u32>(fr + 0);
    t53 = *G<u32>(fr + 4);
    t54 = *G<u32>(r5);
    if (t54 == t52) { t55 = *G<u32>(r5 + 4); }
    r1 = t54;
    r0 = t52;
    r2 = t53;
    r3 = t55;
    r14 = 0;
    if ((t54 != t52) || (t55 != t53)) goto L_29fa88;
    goto L_29fa7c;
L_29fa40:
    t56 = *G<u32>(r1);
    t58 = (u32)sub_1B4E90(0, t56);
    r0 = t58;
    r1 = t56;
    r14 = 0;
    if ((s32)t58 >= (s32)0) goto L_29fa7c;
    goto L_29fa88;
L_29fa60:
    t59 = *G<u32>(r1);
    t61 = (u32)sub_1B4E90(0, t59);
    r0 = t61;
    r1 = t59;
    r14 = 0;
    if ((s32)t61 >= (s32)0) goto L_29fa88;
L_29fa7c:
    r0 = 1;
L_29fa80:
    return r0;
L_29fa88:
    return 0;
}

// 0x2a01b4: machine-generated draft
// not decompiled yet: sub_187F78, sub_1C7ED0, sub_1CA658, sub_1CE4D4, sub_1CE754, sub_1D4804, sub_1D4E18, sub_1D4E64, sub_1D5F14, sub_1D614C, sub_1D625C, sub_1D62CC, sub_1D63AC, sub_1D6498, sub_1D8368, sub_1D9B3C, sub_1D9B78, sub_1DB760, sub_1DF0CC, sub_1DF878, sub_1DF888, sub_1DFF64, sub_1E09B8, sub_1E6090, sub_1E6410, sub_1ED628, sub_1ED8C8, sub_1ED958, sub_1ED98C, sub_1EDAC4, sub_1EDCE0, sub_1F0750, sub_1F27E4, sub_1F293C, sub_1F2E98, sub_1F30A8, sub_1F3BFC, sub_1F3E3C, sub_1F3F0C, sub_1F3F60, sub_1F3F90, sub_1F3FDC, sub_1F4238, sub_1F4248, sub_1F43F4, sub_1F446C, sub_1F44C4, sub_1F4708, sub_1F4714, sub_1F4724, sub_1F4740, sub_1F4758, sub_1F476C, sub_1F4788, sub_1F4958, sub_1F4B80, sub_1F4BF8, sub_1F4CCC, sub_1F4DE0, sub_1F4E5C, sub_1F5184, sub_1F518C, sub_1F51F4, sub_1FCA48, sub_2035EC, sub_20BDE8
GFUNC(0x2a01b4, u32, sub_2A01B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{}, f24{}, f25{}, f26{}, f27{}, f28{}, f29{}, f30{}, f31{};
    u32 t1{}, t10{}, t103{}, t104{}, t106{}, t107{}, t108{}, t109{}, t11{}, t112{}, t116{}, t117{}, t118{}, t119{}, t12{}, t120{}, t121{}, t122{}, t123{}, t124{}, t125{}, t126{}, t127{}, t128{}, t13{}, t130{}, t133{}, t136{}, t137{}, t138{}, t139{}, t14{}, t140{}, t145{}, t146{}, t147{}, t149{}, t15{}, t150{}, t151{}, t152{}, t153{}, t155{}, t156{}, t158{}, t16{}, t160{}, t162{}, t163{}, t166{}, t167{}, t168{}, t169{}, t17{}, t170{}, t172{}, t173{}, t175{}, t176{}, t177{}, t178{}, t179{}, t18{}, t180{}, t181{}, t182{}, t183{}, t185{}, t186{}, t187{}, t188{}, t189{}, t19{}, t191{}, t192{}, t194{}, t195{}, t196{}, t198{}, t199{}, t2{}, t20{}, t201{}, t203{}, t204{}, t206{}, t207{}, t208{}, t209{}, t211{}, t213{}, t214{}, t215{}, t217{}, t219{}, t22{}, t220{}, t221{}, t222{}, t223{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t46{}, t48{}, t49{}, t50{}, t52{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t62{}, t64{}, t66{}, t68{}, t70{}, t72{}, t73{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t89{}, t90{}, t91{}, t93{}, t94{}, t95{}, t96{}, t99{};
    float t100{}, t102{}, t110{}, t111{}, t113{}, t115{}, t131{}, t132{}, t134{}, t135{}, t142{}, t144{}, t148{}, t97{}, t98{};
    bool cnd_2a03f4{}, cnd_2a0840{}, cnd_2a08f0{}, cnd_2a0a00{}, cnd_2a0a9c{}, cnd_2a0ca0{}, cnd_2a0ec8{};
    const Frame fr(536);   // 536 bytes of locals
    *G<u32>(fr + 484) = r0;
    *G<u32>(fr + 488) = r1;
    *G<u32>(fr + 492) = r2;
    *G<u32>(fr + 496) = r3;
    t1 = *G<u32>(fr + 0x1ec);
    *G<u32>(fr + 0) = 1;
    t2 = (u32)sub_1F3F90(t1, 0, 0, 0, 0.0f, 0.5f, *G<u32>(fr + 0));
    t4 = (u32)sub_1F4DE0(*G<u32>(fr + 0x1ec));
    t6 = (u32)sub_1DFF64(*G<u32>(fr + 0x1ec), 1, 0, 0, 0.0f);
    t8 = (u32)sub_1F30A8(*G<u32>(fr + 0x1ec), 1, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t10 = (u32)sub_1F476C(*G<u32>(fr + 0x1ec), 1, 0, 0, 0.0f);
    t11 = (u32)sub_1C7ED0(0);
    t12 = (u32)sub_1F51F4(r3, 0x5a, 0x11, 0);
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 20.0f;
    *G<float>(fr + 0xc) = -520.0f;
    t13 = (u32)sub_1F3BFC(r3, fr + 4);
    t14 = (u32)sub_1F518C(r3, 0, 0, 0, 0.0f);
    t15 = (u32)sub_1F5184(r3, 1);
    t16 = (u32)sub_1DFF64(r3, 0x26, 0, 0, 0.0f);
    t17 = (u32)sub_1F30A8(r3, 0x2e, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t18 = (u32)sub_1EDCE0(fr + 0x130);
    t19 = (u32)sub_1EDAC4(0x1f, fr + 0x18c);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t20 = (u32)sub_1ED98C(fr + 0x158, 0, 0, fr + 0x18c, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t22 = (u32)HAND(Object_Lookup(*G<u32>(0x2ef478), 0xd));
    t24 = (u32)sub_1ED958(*G<u32>(0x2ef478), (u32)(u16)t22);
    *G<u32>(fr + 0) = 0x20f;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t25 = (u32)sub_1ED8C8(fr + 0x130, fr + 0x158, t24, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<float>(fr + 0x120) = 300.0f;
    *G<float>(fr + 0x124) = 0.0f;
    *G<float>(fr + 0x128) = 0.0f;
    t26 = (u32)sub_1F4238(r3);
    t27 = (u32)sub_1FCA48(fr + 0x90, t26, fr + 0x120);
    t28 = (u32)sub_1F3BFC(fr + 0x130, fr + 0x90);
    *G<float>(fr + 0x120) = 0.0f;
    *G<float>(fr + 0x124) = 3.1415927410125732f;
    *G<float>(fr + 0x128) = 0.0f;
    t29 = (u32)sub_2035EC(fr + 0x130, fr + 0x120);
    t30 = (u32)sub_1DFF64(fr + 0x130, 1, 0, 0, 0.0f);
    t31 = (u32)sub_1F30A8(fr + 0x130, 0x21, 2, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t32 = (u32)sub_1F4BF8(r1);
    t33 = (u32)sub_1F4B80(r1);
    t34 = (u32)sub_1F4958(r1, 2, 0, 0, 900.0f, 1.0f);
    t35 = (u32)sub_1F4788(r1, 0, 0, 0);
    t36 = (u32)sub_1F4758(0);
    t37 = (u32)HAND(VecCtor(fr + 0xa0, 0x1edce0, 0x10, 8));
    t38 = (u32)sub_1F4740();
    r8 = r3;
    r7 = r1;
    r9 = 1;
    r2 = 0;
    f19 = 0.5f;
    f26 = 0.0f;
    r0 = t38;
    r14 = 0;
    f28 = 1.0f;
    r11 = 0;
    r4 = 1;
    f22 = 300.0f;
    f16 = 3.1415927410125732f;
    r10 = fr + 0xa0;
    r3 = 0;
    r1 = 0;
    if (t38 > 1) {
    L_2a03f4:
        t39 = (u32)sub_1F4724(r4);
        t40 = (u32)sub_1F4714(r10 + (r4 << 4), t39);
        t41 = (u32)sub_1DFF64(r10 + (r4 << 4), 1, 0, 0, f0);
        t42 = (u32)sub_1F30A8(r10 + (r4 << 4), 6, 0, r3, f28, f26, 0, 0, f2, f3);
        t43 = (u32)sub_1F4740();
        cnd_2a03f4 = t43 > ((r4 + 1) & 0xff);
        r0 = t43;
        r1 = 0;
        r14 = 0;
        r5 = r10 + (r4 << 4);
        r2 = 0;
        r3 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_2a03f4) goto L_2a03f4;
    }
    t44 = (u32)sub_1D63AC(fr + 0x12c);
    t46 = (u32)sub_1F30A8(*G<u32>(fr + 0x1ec), 0x15, 0, 0, f28, f26, 0, 0, 0.0f, 0.0f);
    t48 = (u32)sub_1F2E98(*G<u32>(fr + 0x1ec), 3, 0, 0, f28, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = r9;
    *G<u32>(fr + 4) = r9;
    *G<u32>(fr + 8) = 0xff;
    *G<u32>(fr + 0xc) = r11;
    t49 = (u32)sub_1D62CC(0, 0xba9, 0, 0, 0.20000000298023224f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t50 = (u32)sub_1CE754(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t52 = (u32)sub_1F30A8(*G<u32>(fr + 0x1ec), 0x1f, 1, 0, f28, f26, 0, 0, 0.0f, 0.0f);
    t54 = (u32)sub_1F2E98(*G<u32>(fr + 0x1ec), 1, 0, 0, 1.6699999570846558f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0xc) = 0;
    *G<u32>(fr + 0) = r9;
    *G<u32>(fr + 8) = 0xff;
    *G<u32>(fr + 4) = r9;
    t55 = (u32)sub_1D62CC(0, 0xbaa, 0, 0, 0.20000000298023224f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t56 = (u32)sub_1D625C(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t57 = (u32)sub_1F4758(1);
    t58 = (u32)sub_1CE4D4(r7, 2, 0, 0, f28);
    t59 = (u32)sub_1F4788(r7, 0, 0, 0);
    t60 = (u32)sub_1F3F0C(r7);
    t62 = (u32)sub_1F476C(*G<u32>(fr + 0x1ec), 0, 0, 0, f26);
    r0 = t62;
    r1 = 3;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = f28;
    f1 = f26;
    f17 = 0.20000000298023224f;
    r5 = fr + 8;
    r4 = 0xff;
    goto L_2a05b0;
L_2a05b0:
    t64 = (u32)sub_1F30A8(*G<u32>(fr + 0x1ec), r1, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<float>(fr + 0x120) = f26;
    *G<float>(fr + 0x124) = f16;
    *G<float>(fr + 0x128) = f26;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = r9;
    t66 = (u32)sub_1F4CCC(*G<u32>(fr + 0x1ec), fr + 0x120, 0, 0, f19, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    *G<float>(fr + 0x140) = f26;
    *G<float>(fr + 0x144) = f26;
    *G<float>(fr + 0x148) = 500.0f;
    *G<u32>(fr + 0) = 0;
    t68 = (u32)sub_1F4E5C(*G<u32>(fr + 0x1ec), fr + 0x140, 0, 0, 2.5f, f26, *G<u32>(fr + 0));
    t70 = (u32)sub_1F4DE0(*G<u32>(fr + 0x1ec));
    t72 = (u32)sub_1F30A8(*G<u32>(fr + 0x1ec), 1, 0, 0, f28, f26, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 0x120) = f26;
    *G<float>(fr + 0x124) = f26;
    *G<float>(fr + 0x128) = -0.05000000074505806f;
    *G<u32>(fr + 0xc) = fr + 0x120;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 4) = r4;
    *G<u32>(fr + 0) = r9;
    t73 = (u32)sub_1F44C4(0xbab, 0, 0, 0, f17, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    t75 = (u32)sub_1F4BF8(r7);
    t76 = (u32)sub_1F4B80(r7);
    *G<float>(fr + 0x18) = f26;
    *G<float>(fr + 0x1c) = 220.0f;
    *G<float>(fr + 0x20) = -110.0f;
    *G<float>(fr + 0xc) = f26;
    *G<float>(fr + 0x10) = 320.0f;
    *G<float>(fr + 0x14) = 500.0f;
    t77 = (u32)sub_1F3FDC(r7, fr + 0xc, fr + 0x18, 1, f28, 0.0f, 0, 0, 0.0f, 0.0f);
    t78 = (u32)sub_1F4788(r7, 0, 0, 0);
    t79 = (u32)sub_1F30A8(r8, 0x26, 0, 0, f28, f26, 0, 0, 0.0f, 0.0f);
    t80 = (u32)sub_1F446C(0, 0, 0, 0, 0.4000000059604645f);
    t81 = (u32)sub_1F30A8(r8, 0x2d, 1, 0, f28, f26, 0, 0, 0.0f, 0.0f);
    t82 = (u32)sub_1F446C(0, 0, 0, 0, 1.7999999523162842f);
    t83 = (u32)sub_1F4758(0);
    *G<float>(fr + 0x120) = f26;
    *G<float>(fr + 0x124) = f26;
    *G<float>(fr + 0x128) = 100.0f;
    t84 = (u32)sub_1D6498(fr + 0x120, 3, 1);
    t85 = (u32)sub_1F4248(3, 0, 0, 0, f28, f26, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 0x120) = f26;
    *G<float>(fr + 0x124) = f26;
    *G<float>(fr + 0x128) = -100.0f;
    t86 = (u32)sub_1DF0CC(fr + 0x120, 0, 3, 1, 1.2999999523162842f, f26);
    t87 = (u32)sub_1D614C(r7, r8);
    *G<float>(fr + 0x120) = f26;
    *G<float>(fr + 0x124) = f26;
    *G<float>(fr + 0x128) = -0.05000000074505806f;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = r4;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = fr + 0x120;
    t88 = (u32)sub_1F44C4(0xbac, 0, 0, 1, f17, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    t89 = xr.r1;
    r0 = t88;
    r1 = t89;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f16 = 500.0f;
    f27 = -0.05000000074505806f;
    f23 = 220.0f;
    f31 = -110.0f;
    f30 = 320.0f;
    f20 = 400.0f;
    f18 = 0.02454369328916073f;
    r6 = 0;
L_2a07dc:
    t90 = (u32)sub_1D4804(0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    r0 = t90;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t90 != 0) {
        t91 = (u32)sub_1DF888();
        t93 = (u32)sub_1E09B8(*G<u32>(fr + 0x1ec));
        r0 = t93;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t93 != 0) goto L_2a07dc;
        t94 = (u32)sub_1F4248(1, 0, 0, r3, f28, f26, 0, 0, f2, f3);
        t95 = (u32)sub_1F4740();
        r6 = 1;
        r2 = 0;
        r1 = 0;
        r0 = t95;
        r3 = 0;
        r14 = 0;
        r4 = 1;
        if (t95 <= 1) goto L_2a07dc;
    L_2a0840:
        t96 = (u32)sub_1F4238(r8);
        t97 = *G<float>(t96);
        t98 = *G<float>(t96 + 8);
        t99 = (u32)sub_1F4238(r10 + (r4 << 4));
        t100 = *G<float>(t99);
        t102 = subf_1FCD28(0, 0, 0, 0, t97 - t100, (t98 - f20) - *G<float>(t99 + 8), 0, 0, 0.0f, f3);
        *G<u32>(fr + 0) = r9;
        t103 = (u32)sub_1F3F90(r10 + (r4 << 4), 0, 0, 0, t102 * f18, f19, *G<u32>(fr + 0));
        t104 = (u32)sub_1F4740();
        cnd_2a0840 = t104 > ((r4 + 1) & 0xff);
        r0 = t104;
        r14 = 0;
        f16 = t97;
        f17 = t98;
        r5 = r10 + (r4 << 4);
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_2a0840) goto L_2a0840;
        goto L_2a07dc;
    }
    if (r6 == 0) {
        t106 = (u32)sub_1F4DE0(*G<u32>(fr + 0x1ec));
        t107 = (u32)sub_1F4248(1, 0, 0, 0, f28, f26, 0, 0, 0.0f, 0.0f);
        t108 = (u32)sub_1F4740();
        r0 = t108;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = 1;
        if (t108 > 1) {
        L_2a08f0:
            t109 = (u32)sub_1F4238(r8);
            t110 = *G<float>(t109);
            t111 = *G<float>(t109 + 8);
            t112 = (u32)sub_1F4238(r10 + (r4 << 4));
            t113 = *G<float>(t112);
            t115 = subf_1FCD28(0, 0, 0, 0, t110 - t113, (t111 - f20) - *G<float>(t112 + 8), 0, 0, 0.0f, t110 - t113);
            *G<u32>(fr + 0) = r9;
            t116 = (u32)sub_1F3F90(r10 + (r4 << 4), 0, 0, 0, t115 * f18, f19, *G<u32>(fr + 0));
            t117 = (u32)sub_1F4740();
            cnd_2a08f0 = t117 > ((r4 + 1) & 0xff);
            r0 = t117;
            r14 = 0;
            f16 = t110;
            f17 = t111;
            r5 = r10 + (r4 << 4);
            r1 = 0;
            r3 = 0;
            r2 = 0;
            r4 = (r4 + 1) & 0xff;
            if (cnd_2a08f0) goto L_2a08f0;
        }
    }
    t118 = (u32)sub_1F4BF8(r7);
    t119 = (u32)sub_1F5184(r8, 1);
    t120 = (u32)sub_1F4740();
    r0 = t120;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r5 = 0;
    r4 = 0;
    if (t120 > 0) {
    L_2a098c:
        t121 = (u32)sub_1F4724(r4);
        t122 = (u32)HAND(NodeOwner_SetVisible(t121, r5));
        t123 = (u32)sub_1F4724(r4);
        t124 = (u32)sub_1D8368(t123, r5);
        r0 = r4 + 1;
        r1 = 0;
        r14 = 0;
        goto L_2a0a00;
    L_2a0a00:
        t125 = (u32)sub_1F4740();
        cnd_2a0a00 = t125 > (r0 & 0xff);
        r4 = r0 & 0xff;
        r14 = 0;
        r0 = t125;
        if (cnd_2a0a00) goto L_2a098c;
    }
    *G<float>(fr + 0xc) = f22;
    *G<float>(fr + 0x10) = f23;
    *G<float>(fr + 0x14) = 90.0f;
    t126 = (u32)sub_1D9B3C(r7, fr + 0xc);
    *G<float>(fr + 0xc) = f22;
    *G<float>(fr + 0x10) = 170.0f;
    *G<float>(fr + 0x14) = -90.0f;
    t127 = (u32)sub_1D9B78(r7, fr + 0xc);
    t128 = (u32)sub_1F30A8(r8, 0x26, 0, 0, f28, f26, 0, 0, 0.0f, 0.0f);
    t130 = (u32)sub_1F4238(*G<u32>(fr + 0x1ec));
    t131 = *G<float>(t130);
    t132 = *G<float>(t130 + 8);
    t133 = (u32)sub_1F4238(fr + 0x130);
    t134 = *G<float>(t133);
    t135 = *G<float>(t133 + 8);
    t136 = (u32)sub_1F4740();
    r2 = 0;
    f24 = 90.0f;
    r1 = 0;
    r0 = t136;
    r3 = 0;
    r14 = 0;
    f29 = 170.0f;
    f25 = -90.0f;
    f20 = t131;
    f21 = t132;
    f16 = t134;
    f17 = t135;
    r4 = 0;
    if (t136 > 0) {
    L_2a0a9c:
        t137 = (u32)sub_1F4724(r4);
        t138 = (u32)sub_1F4714(r10 + (r4 << 4), t137);
        t139 = (u32)sub_1F4238(r10 + (r4 << 4));
        t140 = (u32)sub_20BDE8(fr + 0x14c, t139);
        t142 = *G<float>(fr + 0x14c);
        t144 = subf_1FCD28(0, 0, 0, 0, f16 - t142, f17 - *G<float>(fr + 0x154), 0, 0, 0.0f, f3);
        *G<u32>(fr + 0) = r9;
        t145 = (u32)sub_1F3F90(r10 + (r4 << 4), 0, 0, 0, t144 * f18, f19, *G<u32>(fr + 0));
        t146 = (u32)sub_1F4740();
        cnd_2a0a9c = t146 > ((r4 + 1) & 0xff);
        r0 = t146;
        r1 = 0;
        r14 = 0;
        r5 = r10 + (r4 << 4);
        r2 = 0;
        r3 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_2a0a9c) goto L_2a0a9c;
    }
    t147 = (u32)sub_1F30A8(fr + 0x130, 1, 0, r3, f28, f26, 0, 0, f2, f3);
    t148 = subf_1FCD28(0, 0, 0, 0, f20 - f16, f21 - f17, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = r9;
    t149 = (u32)sub_1F3F90(fr + 0x130, 0, 0, 0, t148 * f18, f19, *G<u32>(fr + 0));
    t150 = (u32)sub_1F4DE0(fr + 0x130);
    t151 = (u32)sub_1F30A8(fr + 0x130, 0x1f, 1, 0, f28, f26, 0, 0, 0.0f, 0.0f);
    t152 = (u32)sub_1F2E98(fr + 0x130, 3, 0, 0, f26, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 0x120) = f26;
    *G<float>(fr + 0x124) = f26;
    *G<float>(fr + 0x128) = f27;
    *G<u32>(fr + 0xc) = fr + 0x120;
    *G<u32>(fr + 0) = r9;
    *G<u32>(fr + 4) = 0xfe;
    *G<u32>(fr + 8) = r11;
    t153 = (u32)sub_1F44C4(0xbad, 0, 0, 1, 0.20000000298023224f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    t155 = (u32)sub_1D614C(r7, r8);
    t156 = (u32)sub_1DB760(fr + 0x130, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t158 = (u32)sub_1F3F60(*G<u32>(0x2ef478), 0);
    t160 = (u32)sub_1F4708(*G<u32>(fr + 0x1ec), 0, 3, 0, f26, 0.0f, 0, 0, 0.0f, 0.0f);
    t162 = (u32)sub_1F30A8(*G<u32>(fr + 0x1ec), 0x16, 2, 0, f28, f26, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 0x120) = f26;
    *G<float>(fr + 0x124) = f26;
    *G<float>(fr + 0x128) = f27;
    *G<u32>(fr + 0xc) = fr + 0x120;
    *G<u32>(fr + 0) = r9;
    *G<u32>(fr + 4) = 0xff;
    *G<u32>(fr + 8) = r11;
    t163 = (u32)sub_1F44C4(0xbae, 0, 0, 1, 0.20000000298023224f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    t166 = (u32)sub_1DB760(*G<u32>(fr + 0x1ec), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t167 = (u32)sub_1F4BF8(r7);
    t168 = (u32)sub_1F5184(r8, 1);
    *G<u32>(fr + 4) = 0;
    t169 = (u32)sub_1F4740();
    r2 = 0;
    r1 = 0;
    r0 = t169;
    r3 = 0;
    r14 = 0;
    f16 = 0.20000000298023224f;
    r4 = 0;
    r6 = 0xfe;
    r10 = 0x2ef478;
    r5 = 0xff;
    if (t169 > 0) {
    L_2a0ca0:
        t170 = (u32)sub_1F4724(r4);
        t172 = (u32)HAND(NodeOwner_SetVisible(t170, *G<u32>(fr + 4)));
        t173 = (u32)sub_1F4724(r4);
        t175 = (u32)sub_1D8368(t173, *G<u32>(fr + 4));
        t176 = (u32)sub_1F4740();
        cnd_2a0ca0 = t176 > ((r4 + 1) & 0xff);
        r0 = t176;
        r1 = 0;
        r14 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_2a0ca0) goto L_2a0ca0;
    }
    *G<float>(fr + 8) = f22;
    *G<float>(fr + 0xc) = f23;
    *G<float>(fr + 0x10) = f24;
    t177 = (u32)sub_1D9B3C(r7, fr + 8);
    *G<float>(fr + 8) = f22;
    *G<float>(fr + 0xc) = f29;
    *G<float>(fr + 0x10) = f25;
    t178 = (u32)sub_1D9B78(r7, fr + 8);
    t179 = (u32)sub_1DFF64(fr + 0x130, 0x1c, 0, 0, 0.0f);
    t180 = (u32)sub_1F30A8(fr + 0x130, 0x18, 1, 0, f28, f26, 0, 0, 0.0f, 0.0f);
    t181 = (u32)sub_1F2E98(fr + 0x130, 1, 0, 0, f26, 0.0f, 0, 0, 0.0f, 0.0f);
    t182 = (u32)sub_1F43F4(0x60, 0, 0, 0, f26, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 0x120) = f26;
    *G<float>(fr + 0x124) = f26;
    *G<float>(fr + 0x128) = f27;
    *G<u32>(fr + 0xc) = fr + 0x120;
    *G<u32>(fr + 0) = r9;
    *G<u32>(fr + 4) = r6;
    *G<u32>(fr + 8) = r11;
    t183 = (u32)sub_1F44C4(0xbaf, 0, 0, 1, f16, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    t185 = (u32)sub_1F4BF8(r7);
    *G<float>(fr + 0x90) = f26;
    *G<float>(fr + 0x94) = f23;
    *G<float>(fr + 0x98) = f31;
    *G<float>(fr + 0x120) = f26;
    *G<float>(fr + 0x124) = f30;
    *G<float>(fr + 0x128) = 490.0f;
    t186 = (u32)sub_1F3FDC(r7, fr + 0x120, fr + 0x90, 1, 0.699999988079071f, 0.0f, 0, 0, 0.0f, 0.0f);
    t187 = (u32)sub_1F4788(r7, 0, 0, 0);
    r2 = 1;
    r1 = 0x2a;
    r0 = r8;
    r3 = 0;
    r14 = 0;
    f0 = f28;
    f1 = f26;
    r4 = fr + 4;
    f17 = 0.699999988079071f;
    goto L_2a0e10;
L_2a0e10:
    t188 = (u32)sub_1F30A8(r0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<float>(fr + 0x120) = f26;
    *G<float>(fr + 0x124) = f26;
    *G<float>(fr + 0x128) = f27;
    *G<u32>(fr + 0xc) = fr + 0x120;
    *G<u32>(fr + 0) = r9;
    *G<u32>(fr + 4) = r5;
    *G<u32>(fr + 8) = r11;
    t189 = (u32)sub_1F44C4(0xbb0, 0, 0, 0, f16, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    t191 = (u32)sub_1F446C(0, 0, 0, 0, 0.75f);
    *G<float>(fr + 0x120) = f26;
    *G<float>(fr + 0x124) = f26;
    *G<float>(fr + 0x128) = f27;
    *G<u32>(fr + 0xc) = fr + 0x120;
    *G<u32>(fr + 0) = r9;
    *G<u32>(fr + 4) = r5;
    *G<u32>(fr + 8) = r11;
    t192 = (u32)sub_1F44C4(0xbb1, 0, 0, 0, f16, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    t194 = *G<u32>(fr + 0x1ec);
    *G<u32>(fr + 0) = r9;
    t195 = (u32)sub_187F78(r7, t194, r8, fr + 0x130, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<u8>(0x2eca80) = t195 ^ 1;
    r0 = t195 ^ 1;
    r1 = 0x2eca80;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = fr + 4;
    if ((t195 ^ 1) != 0) {
        t196 = (u32)sub_1F4740();
        r0 = t196;
        r14 = 0;
        r5 = t196;
        r4 = 0;
        if (t196 > 0) {
        L_2a0ec8:
            t198 = (u32)sub_1F3F60(*G<u32>(r10), r4);
            t199 = (u32)sub_1F293C(fr + 0x18);
            *G<u32>(t199 + 0x38) = 0;
            *G<u32>(t199 + 0x3c) = 0;
            *G<u32>(fr + 0) = r9;
            t201 = (u32)sub_1F27E4(*G<u32>(r10), (u32)(u16)t198, fr + 8, 0, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
            *G<u16>(fr + 0x5a) = r11;
            t203 = (u32)sub_1F0750(*G<u32>(r10), (u32)(u16)t198, fr + 8, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            cnd_2a0ec8 = r5 > ((r4 + 1) & 0xff);
            r0 = r4 + 1;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r6 = (u32)(u16)t198;
            r4 = (r4 + 1) & 0xff;
            if (cnd_2a0ec8) goto L_2a0ec8;
        }
        t204 = (u32)sub_1C7ED0(1);
        t206 = (u32)sub_1E6090(0, 0, 0, r3, *G<float>(0x2d1b38), 0.0f, 0, 0, 0.0f, f3);
        t207 = (u32)sub_1F43F4(0x22, 0, 0, 0, f26, 0.0f, 0, 0, 0.0f, 0.0f);
        t208 = (u32)sub_1E6410(0xa9d, 0, 0, 0, f26, 0.0f, 0, 0, 0.0f, 0.0f);
        t209 = (u32)sub_1DF878(5);
        t211 = (u32)sub_1ED628(8, 3);
        t213 = (u32)sub_1D4E64(0, 0, 0, 0, f17, 0.0f, 0, 0, 0.0f, 0.0f);
        t214 = (u32)sub_1D4E18();
        r0 = t214;
        r1 = 0;
        r14 = 0;
        r2 = 0;
        r3 = 0;
    } else {
        t215 = (u32)sub_1C7ED0(1);
        *G<u8>(*G<u32>(r10) + 0x110a) = 4;
        t217 = (u32)sub_1CA658(8, 1, 0, 0, 0.0f, f1, 0, 0, f2, f3);
        t219 = (u32)sub_1ED628(8, 2);
        t220 = xr.r1;
        r0 = t219;
        r1 = t220;
        r14 = 0;
        r2 = 0;
        r3 = 0;
    }
    t221 = (u32)sub_1D5F14(fr + 0x12c);
    t222 = (u32)HAND(VecDtor(fr + 0xa0, 0x1f3e3c, 0x10, 8));
    t223 = (u32)sub_1F3E3C(fr + 0x130, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t223;
}

// 0x2a101c: machine-generated draft
// not decompiled yet: sub_1C7ED0, sub_1CA658, sub_1D5F68, sub_1D606C, sub_1D614C, sub_1D6498, sub_1D8368, sub_1DFF64, sub_1ED628, sub_1ED8C8, sub_1ED958, sub_1ED98C, sub_1EDAC4, sub_1EDCE0, sub_1F2E98, sub_1F30A8, sub_1F3BFC, sub_1F3E3C, sub_1F3F90, sub_1F3FDC, sub_1F4198, sub_1F4238, sub_1F4248, sub_1F43F4, sub_1F446C, sub_1F44C4, sub_1F4714, sub_1F4724, sub_1F4740, sub_1F4758, sub_1F4788, sub_1F4B80, sub_1F4BF8, sub_1F4CCC, sub_1F4DE0, sub_1F4E5C, sub_1F5184, sub_1F518C, sub_1F51F4, sub_1FCA48, sub_2035EC
GFUNC(0x2a101c, u32, sub_2A101C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{}, f24{}, f25{}, f26{}, f27{};
    u32 t10{}, t100{}, t101{}, t102{}, t103{}, t105{}, t107{}, t108{}, t11{}, t110{}, t112{}, t114{}, t116{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t24{}, t26{}, t27{}, t28{}, t29{}, t30{}, t31{}, t32{}, t33{}, t35{}, t37{}, t39{}, t4{}, t41{}, t43{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t6{}, t61{}, t65{}, t66{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t76{}, t78{}, t79{}, t8{}, t82{}, t83{}, t86{}, t89{}, t9{}, t91{}, t92{}, t93{}, t95{}, t96{}, t97{}, t98{}, t99{};
    float t59{}, t60{}, t62{}, t64{}, t84{}, t85{}, t87{}, t88{}, t90{};
    bool cnd_2a1098{}, cnd_2a1328{}, cnd_2a1458{}, cnd_2a14d4{};
    const Frame fr(384);   // 384 bytes of locals
    *G<u32>(fr + 332) = r0;
    *G<u32>(fr + 336) = r1;
    *G<u32>(fr + 340) = r2;
    *G<u32>(fr + 344) = r3;
    t2 = (u32)sub_1DFF64(*G<u32>(fr + 0x154), 1, 0, 0, f0);
    t4 = (u32)sub_1F30A8(*G<u32>(fr + 0x154), 3, 0, r3, 1.0f, 0.0f, 0, 0, f2, f3);
    t5 = (u32)sub_1C7ED0(0);
    t6 = (u32)HAND(VecCtor(fr + 0x10, 0x1edce0, 0x10, 8));
    t7 = (u32)sub_1F4740();
    r1 = 0;
    r11 = r3;
    r0 = t7;
    r2 = 0;
    r14 = 0;
    f18 = 0.0f;
    f26 = 1.0f;
    r4 = 0;
    f16 = 3.1415927410125732f;
    f21 = 0.5f;
    r6 = 0;
    r7 = 1;
    r8 = fr + 0x10;
    r3 = 0;
    if (t7 > 0) {
    L_2a1098:
        t8 = (u32)sub_1F4724(r4);
        t9 = (u32)sub_1F4714(r8 + (r4 << 4), t8);
        *G<float>(fr + 0xbc) = f18;
        *G<float>(fr + 0xc0) = f16;
        *G<float>(fr + 0xc4) = f18;
        *G<u32>(fr + 0) = r6;
        *G<u32>(fr + 4) = r7;
        t10 = (u32)sub_1F4CCC(r8 + (r4 << 4), fr + 0xbc, 0, 0, f21, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        t11 = (u32)sub_1F4740();
        cnd_2a1098 = t11 > ((r4 + 1) & 0xff);
        r0 = t11;
        r1 = 0;
        r14 = 0;
        r5 = r8 + (r4 << 4);
        r2 = 0;
        r3 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_2a1098) goto L_2a1098;
    }
    *G<float>(fr + 0x110) = f18;
    *G<float>(fr + 0x114) = f18;
    *G<float>(fr + 0x118) = 900.0f;
    *G<u32>(fr + 0) = r6;
    t13 = (u32)sub_1F4E5C(*G<u32>(fr + 0x154), fr + 0x110, 0, 0, 1.7100000381469727f, f18, *G<u32>(fr + 0));
    t14 = (u32)sub_1F51F4(r11, 0x5a, 0x11, 0);
    *G<float>(fr + 0xbc) = f18;
    *G<float>(fr + 0xc0) = 20.0f;
    *G<float>(fr + 0xc4) = -520.0f;
    t15 = (u32)sub_1F3BFC(r11, fr + 0xbc);
    t16 = (u32)sub_1F518C(r11, 0, 0, 0, f18);
    t17 = (u32)sub_1F5184(r11, 1);
    t18 = (u32)sub_1DFF64(r11, 0x26, 0, 0, 0.0f);
    t19 = (u32)sub_1F30A8(r11, 0x2e, 0, 0, f26, f18, 0, 0, 0.0f, 0.0f);
    t20 = (u32)sub_1EDCE0(fr + 0xa0);
    t21 = (u32)sub_1EDAC4(0x1f, fr + 0xfc);
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r6;
    t22 = (u32)sub_1ED98C(fr + 0xc8, 0, 0, fr + 0xfc, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t24 = (u32)HAND(Object_Lookup(*G<u32>(0x2ef478), 0xd));
    t26 = (u32)sub_1ED958(*G<u32>(0x2ef478), (u32)(u16)t24);
    *G<u32>(fr + 0) = 0x20f;
    *G<u32>(fr + 4) = r6;
    *G<u32>(fr + 8) = r6;
    t27 = (u32)sub_1ED8C8(fr + 0xa0, fr + 0xc8, t26, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<float>(fr + 0x90) = 300.0f;
    *G<float>(fr + 0x94) = f18;
    *G<float>(fr + 0x98) = f18;
    t28 = (u32)sub_1F4238(r11);
    t29 = (u32)sub_1FCA48(fr + 0xb0, t28, fr + 0x90);
    t30 = (u32)sub_1F3BFC(fr + 0xa0, fr + 0xb0);
    *G<float>(fr + 0x90) = f18;
    *G<float>(fr + 0x94) = f16;
    *G<float>(fr + 0x98) = f18;
    t31 = (u32)sub_2035EC(fr + 0xa0, fr + 0x90);
    t32 = (u32)sub_1DFF64(fr + 0xa0, 1, 0, 0, 0.0f);
    t33 = (u32)sub_1F30A8(fr + 0xa0, 0x21, 2, 0, f26, f18, 0, 0, 0.0f, 0.0f);
    t35 = (u32)sub_1F4DE0(*G<u32>(fr + 0x154));
    t37 = (u32)sub_1F4BF8(*G<u32>(fr + 0x150));
    t39 = (u32)sub_1F4B80(*G<u32>(fr + 0x150));
    *G<float>(fr + 0xb0) = f18;
    *G<float>(fr + 0xb4) = 220.0f;
    *G<float>(fr + 0xb8) = -110.0f;
    *G<float>(fr + 0x90) = f18;
    *G<float>(fr + 0x94) = 320.0f;
    *G<float>(fr + 0x98) = 500.0f;
    t41 = (u32)sub_1F3FDC(*G<u32>(fr + 0x150), fr + 0x90, fr + 0xb0, 1, f26, -110.0f, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 0x90) = f18;
    *G<float>(fr + 0x94) = f18;
    *G<float>(fr + 0x98) = -100.0f;
    *G<u32>(fr + 0) = r6;
    t43 = (u32)sub_1F4E5C(*G<u32>(fr + 0x154), fr + 0x90, 0, 0, 2.8499999046325684f, f18, *G<u32>(fr + 0));
    t45 = (u32)sub_1F4788(*G<u32>(fr + 0x150), 0, 0, 0);
    t46 = (u32)sub_1F4740();
    r3 = 0;
    r0 = t46;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    f19 = 20.0f;
    f20 = -520.0f;
    r9 = 0x2ef478;
    r4 = 0;
    f22 = 500.0f;
    f16 = -100.0f;
    r5 = 0;
    if (t46 > 0) {
    L_2a1328:
        t47 = (u32)sub_1F4724(r4);
        t48 = (u32)HAND(NodeOwner_SetVisible(t47, r5));
        t49 = (u32)sub_1F4724(r4);
        t50 = (u32)sub_1D8368(t49, r5);
        t51 = (u32)sub_1F4740();
        cnd_2a1328 = t51 > ((r4 + 1) & 0xff);
        r0 = t51;
        r1 = 0;
        r14 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_2a1328) goto L_2a1328;
    }
    t52 = (u32)sub_1F4758(0);
    t53 = (u32)sub_1F4248(1, 0, 0, r3, f26, f18, 0, 0, f2, f3);
    *G<float>(fr + 0x90) = f18;
    *G<float>(fr + 0x94) = f18;
    *G<float>(fr + 0x98) = f16;
    t54 = (u32)sub_1D6498(fr + 0x90, 3, 1);
    *G<float>(fr + 0x90) = f18;
    *G<float>(fr + 0x94) = f18;
    *G<float>(fr + 0x98) = -0.05000000074505806f;
    r0 = fr + 0x90;
    r1 = 0;
    r14 = 0;
    f0 = 0.20000000298023224f;
    r2 = 0;
    r3 = 0;
    f27 = 0.20000000298023224f;
    f23 = -0.05000000074505806f;
    r10 = 0xff;
    goto L_2a1428;
L_2a1428:
    *G<u32>(fr + 0xc) = r0;
    *G<u32>(fr + 8) = r6;
    *G<u32>(fr + 0) = r7;
    *G<u32>(fr + 4) = r10;
    t55 = (u32)sub_1F44C4(0xbd9, r1, r2, r3, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    t56 = xr.r1;
    t57 = (u32)sub_1F4740();
    r0 = t57;
    r1 = t56;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 1;
    f24 = 0.02454369328916073f;
    f25 = ((t57 > 1) ? 400.0f : f25);
    if (t57 > 1) {
    L_2a1458:
        t58 = (u32)sub_1F4238(r11);
        t59 = *G<float>(t58);
        t60 = *G<float>(t58 + 8);
        t61 = (u32)sub_1F4238(r8 + (r4 << 4));
        t62 = *G<float>(t61);
        t64 = subf_1FCD28(0, 0, 0, 0, t59 - t62, (t60 - f25) - *G<float>(t61 + 8), 0, 0, 0.0f, f3);
        t65 = (u32)sub_1F518C(r8 + (r4 << 4), 0, 0, 0, t64 * f24);
        t66 = (u32)sub_1F4740();
        cnd_2a1458 = t66 > ((r4 + 1) & 0xff);
        r0 = t66;
        r14 = 0;
        f16 = t59;
        f17 = t60;
        r5 = r8 + (r4 << 4);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_2a1458) goto L_2a1458;
    }
    t68 = (u32)sub_1D614C(*G<u32>(fr + 0x150), r11);
    t69 = (u32)sub_1F4740();
    r0 = t69;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 1;
    r4 = 0;
    if (t69 > 0) {
    L_2a14d4:
        t70 = (u32)sub_1F4724(r4);
        t71 = (u32)HAND(NodeOwner_SetVisible(t70, r5));
        t72 = (u32)sub_1F4724(r4);
        t73 = (u32)sub_1D8368(t72, r5);
        t74 = (u32)sub_1F4740();
        cnd_2a14d4 = t74 > ((r4 + 1) & 0xff);
        r0 = t74;
        r1 = 0;
        r14 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_2a14d4) goto L_2a14d4;
    }
    t76 = (u32)sub_1F30A8(*G<u32>(fr + 0x154), 0x15, 1, r3, f26, f18, 0, 0, f2, f3);
    t78 = (u32)sub_1F2E98(*G<u32>(fr + 0x154), 3, 0, 0, f26, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 0x90) = f18;
    *G<float>(fr + 0x94) = f18;
    *G<float>(fr + 0x98) = f23;
    *G<u32>(fr + 0xc) = fr + 0x90;
    *G<u32>(fr + 8) = r6;
    *G<u32>(fr + 0) = r7;
    *G<u32>(fr + 4) = r10;
    t79 = (u32)sub_1F44C4(0xbda, 0, 0, 1, f27, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    t82 = (u32)sub_1D606C(*G<u32>(fr + 0x150), r11);
    t83 = (u32)sub_1F4238(r11);
    t84 = *G<float>(t83);
    t85 = *G<float>(t83 + 8);
    t86 = (u32)sub_1F4238(fr + 0xa0);
    t87 = *G<float>(t86);
    t88 = *G<float>(t86 + 8);
    t89 = (u32)sub_1F30A8(fr + 0xa0, 1, 0, 0, f26, f18, 0, 0, 0.0f, 0.0f);
    t90 = subf_1FCD28(0, 0, 0, 0, t84 - t87, t85 - t88, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = r7;
    t91 = (u32)sub_1F3F90(fr + 0xa0, 0, 0, 0, t90 * f24, f21, *G<u32>(fr + 0));
    t92 = (u32)sub_1DFF64(fr + 0xa0, 0x24, 0, 0, 0.0f);
    t93 = (u32)sub_1F2E98(fr + 0xa0, 4, 0, 0, f18, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 0x90) = f18;
    *G<float>(fr + 0x94) = 170.0f;
    *G<float>(fr + 0x98) = 290.0f;
    t95 = (u32)sub_1D5F68(*G<u32>(fr + 0x150), fr + 0x90, 1, 0, f26, 290.0f);
    t96 = (u32)sub_1F43F4(0x64, 0, 0, 0, 1.600000023841858f, 0.0f, 0, 0, 0.0f, 0.0f);
    t97 = (u32)sub_1F30A8(r11, 0x2d, 1, 0, f26, f18, 0, 0, 0.0f, 0.0f);
    t98 = (u32)sub_1F446C(0, 0, 0, 0, 0.699999988079071f);
    t99 = (u32)sub_1F30A8(fr + 0xa0, 0x19, 0, 0, f26, f18, 0, 0, 0.0f, 0.0f);
    t100 = (u32)sub_1F446C(0, 0, 0, 0, f26);
    *G<float>(fr + 0x90) = f18;
    *G<float>(fr + 0x94) = 1.5707963705062866f;
    *G<float>(fr + 0x98) = f18;
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r7;
    t101 = (u32)sub_1F4CCC(fr + 0xa0, fr + 0x90, 0, 0, f21, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    *G<float>(fr + 0x90) = f22;
    *G<float>(fr + 0x94) = f19;
    *G<float>(fr + 0x98) = f20;
    *G<u32>(fr + 0) = r6;
    t102 = (u32)sub_1F4E5C(fr + 0xa0, fr + 0x90, 0, 0, 1.5f, f18, *G<u32>(fr + 0));
    t103 = (u32)sub_1F30A8(fr + 0xa0, 2, 0, 0, f26, f18, 0, 0, 0.0f, 0.0f);
    t105 = (u32)sub_1F4198(*G<u32>(fr + 0x150), 7, 0, 0, 10.0f, f27);
    t107 = (u32)sub_1F4788(*G<u32>(fr + 0x150), 7, 0, 0);
    t108 = (u32)sub_1C7ED0(1);
    *G<u8>(*G<u32>(r9) + 0x110a) = 4;
    t110 = (u32)sub_1CA658(8, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t112 = (u32)sub_1ED628(8, 2);
    t114 = (u32)sub_1F3E3C(fr + 0xa0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t116 = (u32)HAND(VecDtor(fr + 0x10, 0x1f3e3c, 0x10, 8));
    return t116;
}

// 0x2a17fc: machine-generated draft
// not decompiled yet: sub_1B16E4
GFUNC(0x2a17fc, u32, sub_2A17FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = (u32)sub_1B16E4(r0, 9);
    r3 = r0;
    r1 = 9;
    r2 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 == 0) {
        t2 = (u32)sub_1B16E4(r3, 0xa);
        r1 = 0xa;
        r0 = t2;
        r2 = 0;
        r14 = 0;
        if (t2 == 0) {
            t3 = (u32)sub_1B16E4(r3, 0xb);
            r1 = 0xb;
            r0 = t3;
            r2 = 0;
            r14 = 0;
            if (t3 == 0) {
                t4 = (u32)sub_1B16E4(r3, 0xc);
                r1 = 0xc;
                r0 = t4;
                r2 = 0;
                r14 = 0;
                if (t4 == 0) goto L_2a1854;
            }
        }
    }
    r0 = 1;
L_2a1854:
    return r0;
}

// 0x2a24c8: machine-generated draft
// not decompiled yet: sub_1C7F14
GFUNC(0x2a24c8, u32, sub_2A24C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t3{}, t4{}, t5{}, t6{};
    t2 = (u32)sub_1C7F14(*G<u32>(r0));
    t3 = *G<u32>(t2);
    t4 = *G<u32>((t2 + 4) + ((t3 + (t3 << 1)) << 2));
    t5 = *G<u32>((((t2 + 4) + ((t3 + (t3 << 1)) << 2)) + 4) + ((t4 + (t4 << 1)) << 1));
    t6 = (((t2 + 4) + ((t3 + (t3 << 1)) << 2)) + 4) + ((t4 + (t4 << 1)) << 1);
    return *G<u32>((((t6 + 4) + (t5 << 3)) + 4) + ((r1 + (r1 << 1)) << 2));
}

// 0x2a2544: machine-generated draft
// not decompiled yet: sub_1C7F14
GFUNC(0x2a2544, u32, sub_2A2544, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    t2 = (u32)sub_1C7F14(*G<u32>(r0));
    t3 = *G<u32>(t2);
    t4 = *G<u32>((t2 + 4) + ((t3 + (t3 << 1)) << 2));
    t5 = *G<u32>((((t2 + 4) + ((t3 + (t3 << 1)) << 2)) + 4) + ((t4 + (t4 << 1)) << 1));
    t6 = (((t2 + 4) + ((t3 + (t3 << 1)) << 2)) + 4) + ((t4 + (t4 << 1)) << 1);
    t7 = (((t6 + 4) + (t5 << 3)) + 4) + ((r1 + (r1 << 1)) << 2);
    return *G<u8>(t7 + 6);
}

// 0x2a2588: machine-generated draft
// not decompiled yet: sub_1C7F14
GFUNC(0x2a2588, u32, sub_2A2588, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    t2 = (u32)sub_1C7F14(*G<u32>(r0));
    t3 = *G<u32>(t2);
    t4 = *G<u32>((t2 + 4) + ((t3 + (t3 << 1)) << 2));
    t5 = *G<u32>((((t2 + 4) + ((t3 + (t3 << 1)) << 2)) + 4) + ((t4 + (t4 << 1)) << 1));
    t6 = (((t2 + 4) + ((t3 + (t3 << 1)) << 2)) + 4) + ((t4 + (t4 << 1)) << 1);
    t7 = (((t6 + 4) + (t5 << 3)) + 4) + ((r1 + (r1 << 1)) << 2);
    return *G<u8>(t7 + 5);
}

// 0x2a2638: machine-generated draft
// not decompiled yet: sub_1C7F14
GFUNC(0x2a2638, u32, sub_2A2638, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t3{};
    t2 = (u32)sub_1C7F14(*G<u32>(r0));
    t3 = (u32)(s32)*G<s16>(((t2 + 4) + ((r1 + (r1 << 1)) << 2)) + 6);
    return t3;
}

// 0x2a265c: machine-generated draft
// not decompiled yet: sub_1C7F14
GFUNC(0x2a265c, u32, sub_2A265C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t3{};
    t2 = (u32)sub_1C7F14(*G<u32>(r0));
    t3 = (u32)(s32)*G<s16>(((t2 + 4) + ((r1 + (r1 << 1)) << 2)) + 8);
    return t3;
}

// 0x2a2794: machine-generated draft
// not decompiled yet: sub_1C7F14
GFUNC(0x2a2794, u32, sub_2A2794, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = (u32)sub_1C7F14(*G<u32>(r0));
    return *G<u32>((t2 + 4) + ((r1 + (r1 << 1)) << 2));
}

// 0x2a2840: machine-generated draft
// not decompiled yet: sub_1C7F14
GFUNC(0x2a2840, u32, sub_2A2840, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t3{}, t4{}, t5{};
    t2 = (u32)sub_1C7F14(*G<u32>(r0));
    t3 = *G<u32>(t2);
    t4 = (((t2 + 4) + ((t3 + (t3 << 1)) << 2)) + 4) + ((r1 + (r1 << 1)) << 1);
    t5 = (u32)(s32)*G<s16>(t4 + 2);
    return t5;
}

// 0x2a2870: machine-generated draft
// not decompiled yet: sub_1C7F14
GFUNC(0x2a2870, u32, sub_2A2870, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t3{}, t4{}, t5{};
    t2 = (u32)sub_1C7F14(*G<u32>(r0));
    t3 = *G<u32>(t2);
    t4 = (((t2 + 4) + ((t3 + (t3 << 1)) << 2)) + 4) + ((r1 + (r1 << 1)) << 1);
    t5 = (u32)(s32)*G<s16>(t4 + 4);
    return t5;
}

// 0x2a28f0: machine-generated draft
// not decompiled yet: sub_1C7F14
GFUNC(0x2a28f0, u32, sub_2A28F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    t2 = (u32)sub_1C7F14(*G<u32>(r0));
    t3 = *G<u32>(t2);
    t4 = *G<u32>((t2 + 4) + ((t3 + (t3 << 1)) << 2));
    t5 = *G<u32>((((t2 + 4) + ((t3 + (t3 << 1)) << 2)) + 4) + ((t4 + (t4 << 1)) << 1));
    t6 = (((t2 + 4) + ((t3 + (t3 << 1)) << 2)) + 4) + ((t4 + (t4 << 1)) << 1);
    t7 = (((t6 + 4) + (t5 << 3)) + 4) + ((r1 + (r1 << 1)) << 2);
    return *G<u8>(t7 + 4);
}

// 0x2a2934: machine-generated draft
// not decompiled yet: sub_1C7F14
GFUNC(0x2a2934, u32, sub_2A2934, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t3{}, t4{}, t5{};
    t2 = (u32)sub_1C7F14(*G<u32>(r0));
    t3 = *G<u32>(t2);
    t4 = *G<u32>((t2 + 4) + ((t3 + (t3 << 1)) << 2));
    t5 = (((t2 + 4) + ((t3 + (t3 << 1)) << 2)) + 4) + ((t4 + (t4 << 1)) << 1);
    return *G<u32>((t5 + 4) + (r1 << 3));
}

// 0x2a29e8: machine-generated draft
// not decompiled yet: sub_1C7F14
GFUNC(0x2a29e8, u32, sub_2A29E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    t2 = (u32)sub_1C7F14(*G<u32>(r0));
    t3 = *G<u32>(t2);
    t4 = *G<u32>((t2 + 4) + ((t3 + (t3 << 1)) << 2));
    t5 = *G<u32>((((t2 + 4) + ((t3 + (t3 << 1)) << 2)) + 4) + ((t4 + (t4 << 1)) << 1));
    t6 = (((t2 + 4) + ((t3 + (t3 << 1)) << 2)) + 4) + ((t4 + (t4 << 1)) << 1);
    t7 = *G<u32>((t6 + 4) + (t5 << 3));
    t8 = (((t6 + 4) + (t5 << 3)) + 4) + ((t7 + (t7 << 1)) << 2);
    return *G<u8>(((t8 + 4) + (r1 << 2)) + 1);
}

// 0x2a2a40: machine-generated draft
// not decompiled yet: sub_1C7F14
GFUNC(0x2a2a40, u32, sub_2A2A40, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = (u32)sub_1C7F14(*G<u32>(r0));
    return *G<u8>(((t2 + 4) + ((r1 + (r1 << 1)) << 2)) + 5);
}

// 0x2a2ab0: machine-generated draft
// not decompiled yet: sub_1C7F14
GFUNC(0x2a2ab0, u32, sub_2A2AB0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = (u32)sub_1C7F14(*G<u32>(r0));
    return *G<u8>(((t2 + 4) + ((r1 + (r1 << 1)) << 2)) + 4);
}

// 0x2a2b14: machine-generated draft
// not decompiled yet: sub_1C7F14
GFUNC(0x2a2b14, u32, sub_2A2B14, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t3{}, t4{};
    t2 = (u32)sub_1C7F14(*G<u32>(r0));
    t3 = *G<u32>(t2);
    t4 = (((t2 + 4) + ((t3 + (t3 << 1)) << 2)) + 4) + ((r1 + (r1 << 1)) << 1);
    return *G<u8>(t4 + 1);
}

// 0x2a2b44: machine-generated draft
// not decompiled yet: sub_1C7F14
GFUNC(0x2a2b44, u32, sub_2A2B44, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    t2 = (u32)sub_1C7F14(*G<u32>(r0));
    t3 = *G<u32>(t2);
    t4 = *G<u32>((t2 + 4) + ((t3 + (t3 << 1)) << 2));
    t5 = *G<u32>((((t2 + 4) + ((t3 + (t3 << 1)) << 2)) + 4) + ((t4 + (t4 << 1)) << 1));
    t6 = (((t2 + 4) + ((t3 + (t3 << 1)) << 2)) + 4) + ((t4 + (t4 << 1)) << 1);
    t7 = *G<u32>((t6 + 4) + (t5 << 3));
    t8 = (((t6 + 4) + (t5 << 3)) + 4) + ((t7 + (t7 << 1)) << 2);
    return *G<u8>((t8 + 4) + (r1 << 2));
}

// 0x2a2b8c: machine-generated draft
// not decompiled yet: sub_1C7F14
GFUNC(0x2a2b8c, u32, sub_2A2B8C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t3{};
    t2 = (u32)sub_1C7F14(*G<u32>(r0));
    t3 = *G<u32>(t2);
    return *G<u8>((((t2 + 4) + ((t3 + (t3 << 1)) << 2)) + 4) + ((r1 + (r1 << 1)) << 1));
}

// 0x2a2bb8: machine-generated draft
// not decompiled yet: sub_1C7F14
GFUNC(0x2a2bb8, u32, sub_2A2BB8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t3{}, t4{}, t5{};
    t2 = (u32)sub_1C7F14(*G<u32>(r0));
    t3 = *G<u32>(t2);
    t4 = *G<u32>((t2 + 4) + ((t3 + (t3 << 1)) << 2));
    t5 = (((t2 + 4) + ((t3 + (t3 << 1)) << 2)) + 4) + ((t4 + (t4 << 1)) << 1);
    return *G<u8>(((t5 + 4) + (r1 << 3)) + 5);
}

// 0x2a2bf0: machine-generated draft
// not decompiled yet: sub_1C7F14
GFUNC(0x2a2bf0, u32, sub_2A2BF0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t3{}, t4{}, t5{};
    t2 = (u32)sub_1C7F14(*G<u32>(r0));
    t3 = *G<u32>(t2);
    t4 = *G<u32>((t2 + 4) + ((t3 + (t3 << 1)) << 2));
    t5 = (((t2 + 4) + ((t3 + (t3 << 1)) << 2)) + 4) + ((t4 + (t4 << 1)) << 1);
    return *G<u8>(((t5 + 4) + (r1 << 3)) + 4);
}

// 0x2a2ec8: machine-generated draft
// not decompiled yet: sub_1C7F14
GFUNC(0x2a2ec8, u32, sub_2A2EC8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    t2 = (u32)sub_1C7F14(*G<u32>(r0));
    t3 = *G<u32>(t2);
    t4 = *G<u32>((t2 + 4) + ((t3 + (t3 << 1)) << 2));
    t5 = *G<u32>((((t2 + 4) + ((t3 + (t3 << 1)) << 2)) + 4) + ((t4 + (t4 << 1)) << 1));
    t6 = (((t2 + 4) + ((t3 + (t3 << 1)) << 2)) + 4) + ((t4 + (t4 << 1)) << 1);
    t7 = (((t6 + 4) + (t5 << 3)) + 4) + ((r1 + (r1 << 1)) << 2);
    t8 = (u32)(s32)*G<s16>(t7 + 8);
    return t8;
}

// 0x2a2f0c: machine-generated draft
// not decompiled yet: sub_1C7F14
GFUNC(0x2a2f0c, u32, sub_2A2F0C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    t2 = (u32)sub_1C7F14(*G<u32>(r0));
    t3 = *G<u32>(t2);
    t4 = *G<u32>((t2 + 4) + ((t3 + (t3 << 1)) << 2));
    t5 = *G<u32>((((t2 + 4) + ((t3 + (t3 << 1)) << 2)) + 4) + ((t4 + (t4 << 1)) << 1));
    t6 = (((t2 + 4) + ((t3 + (t3 << 1)) << 2)) + 4) + ((t4 + (t4 << 1)) << 1);
    t7 = (((t6 + 4) + (t5 << 3)) + 4) + ((r1 + (r1 << 1)) << 2);
    t8 = (u32)(s32)*G<s16>(t7 + 0xa);
    return t8;
}

// 0x2a4a2c: machine-generated draft
// not decompiled yet: sub_1B104C, sub_1B1298, sub_2A4804
GFUNC(0x2a4a2c, u32, sub_2A4A2C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    u32 t1{}, t17{}, t2{}, t3{}, t33{}, t37{}, t4{};
    float t10{}, t11{}, t12{}, t14{}, t15{}, t16{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t25{}, t26{}, t27{}, t29{}, t30{}, t31{}, t34{}, t35{}, t36{}, t38{}, t39{}, t41{}, t42{}, t43{}, t44{}, t45{}, t5{}, t6{}, t8{}, t9{};
    const Frame fr(88, 32);   // 56 bytes of locals, 8 stack arguments
    *G<u32>(fr + 56) = a4;
    *G<u32>(fr + 60) = a5;
    *G<u32>(fr + 64) = a6;
    *G<u32>(fr + 68) = a7;
    *G<u32>(fr + 72) = a8;
    *G<u32>(fr + 76) = a9;
    *G<u32>(fr + 80) = a10;
    *G<u32>(fr + 84) = a11;
    t1 = *G<u32>(fr + 0x44);
    t2 = *G<u32>(fr + 0x38);
    t3 = *G<u32>(fr + 0x3c);
    t4 = *G<u32>(fr + 0x40);
    r12 = fr + 0x38;
    r7 = r0;
    r8 = r1;
    r4 = t3;
    r5 = t4;
    r6 = r3;
    f0 = 0.0f;
    f4 = 1.0f;
    r1 = t1;
    r0 = t2;
    switch (t1) {
        case 0: goto L_2a4b0c;
        case 1: goto L_2a4a7c;
        case 2: goto L_2a4aa4;
        case 3: goto L_2a4adc;
        case 4: goto L_2a4b14;
        case 5: goto L_2a4be4;
        case 6: goto L_2a4c0c;
    }
    goto L_2a4b0c;
L_2a4a7c:
    t5 = *G<float>(r6 + 8);
    t6 = *G<float>(r6 + 0x18);
    return sub_1B104C(r7, r8, r4, 1, t5, t6, 0, 0, *G<float>(r3 + 0x28), f3);
L_2a4aa4:
    t8 = *G<float>(r0);
    t9 = *G<float>(r0 + 4);
    t10 = *G<float>(r0 + 8);
    t11 = *G<float>(r4 + 0xc);
    t12 = *G<float>(r4 + 0x1c);
    return sub_1B104C(r7, r8, r4, 1, t8 - t11, t9 - t12, 0, 0, t10 - *G<float>(r4 + 0x2c), t8);
L_2a4adc:
    *G<float>(fr + 4) = f0;
    *G<float>(fr + 8) = f0;
    *G<float>(fr + 0xc) = f4;
    t14 = *G<float>(r5 + 4);
    t15 = *G<float>(r5 + 0x14);
    t16 = *G<float>(r5 + 0x24);
    *G<u32>(fr + 0) = fr + 4;
    t17 = (u32)sub_2A4804(r7, r8, r4, r3, t14, t15, *G<u32>(fr + 0), 0, t16, f3);
    r0 = t17;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
L_2a4b0c:
    return r0;
L_2a4b14:
    t18 = *G<float>(r4 + 0x1c);
    t19 = *G<float>(r4 + 0xc);
    t20 = *G<float>(r4 + 0x2c);
    t21 = *G<float>(r2 + 0xc);
    t22 = *G<float>(r2);
    t23 = *G<float>(r2 + 4);
    *G<float>(fr + 4) = -(((t23 * t18) + *G<float>(r2 + 8) * t20) + (t21 + t22 * t19));
    t25 = *G<float>(r2 + 0x1c);
    t26 = *G<float>(r2 + 0x10);
    t27 = *G<float>(r2 + 0x14);
    *G<float>(fr + 8) = -(((t27 * t18) + *G<float>(r2 + 0x18) * t20) + (t25 + t26 * t19));
    t29 = *G<float>(r2 + 0x28);
    t30 = *G<float>(r2 + 0x2c);
    t31 = *G<float>(r2 + 0x20);
    *G<float>(fr + 0xc) = -(((*G<float>(r2 + 0x24) * t18) + t29 * t20) + (t30 + t31 * t19));
    *G<float>(fr + 0x10) = f0;
    *G<float>(fr + 0x14) = f0;
    *G<float>(fr + 0x18) = f4;
    t33 = (u32)sub_1B1298(fr + 4, fr + 4, fr + 0x10);
    t34 = *G<float>(r5 + 4);
    t35 = *G<float>(r5 + 0x14);
    t36 = *G<float>(r5 + 0x24);
    *G<u32>(fr + 0) = fr + 4;
    t37 = (u32)sub_2A4804(r7, r8, r4, r6, t34, t35, *G<u32>(fr + 0), 0, t36, 0.0f);
    return t37;
L_2a4be4:
    t38 = *G<float>(r6 + 8);
    t39 = *G<float>(r6 + 0x18);
    return sub_1B104C(r7, r8, r4, 0, t38, t39, 0, 0, *G<float>(r3 + 0x28), f3);
L_2a4c0c:
    t41 = *G<float>(r0);
    t42 = *G<float>(r0 + 4);
    t43 = *G<float>(r0 + 8);
    t44 = *G<float>(r4 + 0xc);
    t45 = *G<float>(r4 + 0x1c);
    return sub_1B104C(r7, r8, r4, 0, t41 - t44, t42 - t45, 0, 0, t43 - *G<float>(r4 + 0x2c), t41);
}

// 0x2a5e78: machine-generated draft
// not decompiled yet: sub_20A618, sub_240B1C
EXTRA_RESULTS(0x2a5e78, 2)
GFUNC(0x2a5e78, u32, sub_2A5E78, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{}, f7{}, f8{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{}, f24{};
    u32 t1{}, t2{}, t24{}, t25{}, t3{};
    float t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t26{}, t27{}, t28{}, t29{}, t30{}, t31{}, t32{}, t33{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    u32 fl_2a5ef8a{}, fl_2a5ef8b{};
    const Frame fr(72);   // 72 bytes of locals
    r4 = r1;
    f21 = f0;
    r0 = f2u(f0);
    r1 = f2u(f0) + 0x40800000;
    if (((f2u(f0) + 0x40000000) + 0x800000) == 0) goto L_2a5fcc;
    t1 = *G<u32>(r2 + 0x3c);
    r1 = r2;
    r0 = 0x40000000 & ~t1;
    r5 = r4 + 0x14;
    r2 = t1;
    if ((0x40000000 & ~t1) == 0) goto L_2a5fd8;
    t2 = (u32)sub_240B1C(fr + 0, r1);
    r0 = t2;
    r1 = 0;
    r14 = 0;
L_2a5ebc:
    t3 = *G<u32>(r4 + 0x3c);
    r1 = t3;
    r0 = 0x10 & ~t3;
    if ((0x10 & ~t3) == 0) goto L_2a5ff0;
    t4 = *G<float>(r5);
    t5 = *G<float>(r4 + 0x10);
    t6 = *G<float>(r4);
    t7 = *G<float>(r4 + 4);
    t8 = *G<float>(r4 + 8);
    *G<float>(r5) = t4 + f21;
    f0 = t4 + f21;
    f1 = 0.0f;
    f20 = t5;
    f17 = t6;
    f18 = t7;
    f19 = t8;
    f16 = (((t4 + f21) == 0.0f) ? 0.0f : f16);
    if ((t4 + f21) != 0.0f) {
        f16 = f21 / f0;
    }
    t9 = *G<float>(fr + 0);
    t10 = *G<float>(fr + 4);
    t11 = *G<float>(fr + 8);
    t12 = *G<float>(fr + 0xc);
    t13 = ((((((f17 * t9) + f18 * t10) + f19 * t11) + f20 * t12) < f1) ? -((((f17 * t9) + f18 * t10) + f19 * t11) + f20 * t12) : ((((f17 * t9) + f18 * t10) + f19 * t11) + f20 * t12));
    t14 = ((((((f17 * t9) + f18 * t10) + f19 * t11) + f20 * t12) < f1) ? -1.0f : 1.0f);
    fl_2a5ef8a = f2u(t13);
    fl_2a5ef8b = 0x3f7fff58;
    f0 = (((s32)f2u(t13) > (s32)0x3f7fff58) ? (t14 * f16) : t13);
    r0 = f2u(t13);
    f22 = (((s32)f2u(t13) > (s32)0x3f7fff58) ? (1.0f - f16) : 1.0f);
    f2 = t10;
    f3 = t11;
    f4 = t12;
    f21 = t14;
    r1 = 0x3f7fff58;
    if ((s32)f2u(t13) <= (s32)0x3f7fff58) {
        t15 = subf_1FB5AC(0, 0, 0, 0, f0);
        t16 = subf_2022C8(0, 0, 0, 0, t15);
        t17 = subf_2022C8(0, 0, 0, 0, (f22 - f16) * t15);
        t18 = subf_2022C8(0, 0, 0, 0, f16 * t15);
        r0 = 0;
        r1 = 0;
        r14 = 0;
        f0 = (t18 / t16) * f21;
        f1 = t18 / t16;
        f23 = t15;
        r2 = 0;
        r3 = 0;
        f24 = t16;
        f22 = t17 / t16;
    }
    t19 = *G<float>(fr + 0);
    t20 = *G<float>(fr + 4);
    t21 = *G<float>(fr + 8);
    t22 = *G<float>(fr + 0xc);
    f2 = (f17 * f22) + f0 * t19;
    f3 = (f18 * f22) + f0 * t20;
    f1 = (f19 * f22) + f0 * t21;
    f4 = (f20 * f22) + f0 * t22;
    f5 = t19;
    f6 = t20;
    f7 = t21;
    f8 = t22;
L_2a5f9c:
    *G<float>(r4 + 8) = f1;
    *G<float>(r4 + 0x10) = f4;
    *G<float>(r4) = f2;
    *G<float>(r4 + 4) = f3;
    *G<u32>(r4 + 0x3c) = *G<u32>(r4 + 0x3c) & 0xffffffef;
    t24 = (u32)sub_20A618(r4, r4);
    t25 = *G<u32>(r4 + 0x3c);
    *G<u32>(r4 + 0x3c) = t25 | 0x800;
    r1 = 0;
    r0 = t25 | 0x800;
    r2 = 0;
    r14 = 0;
L_2a5fcc:
    return (xr.r1 = r1, r0);
L_2a5fd8:
    t26 = *G<float>(r1);
    t27 = *G<float>(r1 + 4);
    t28 = *G<float>(r1 + 8);
    t29 = *G<float>(r1 + 0x10);
    *G<float>(fr + 0) = t26;
    *G<float>(fr + 4) = t27;
    *G<float>(fr + 8) = t28;
    *G<float>(fr + 0xc) = t29;
    f0 = t26;
    f1 = t27;
    f2 = t28;
    f3 = t29;
    goto L_2a5ebc;
L_2a5ff0:
    *G<float>(r5) = f21;
    t30 = *G<float>(fr + 8);
    t31 = *G<float>(fr + 0xc);
    t32 = *G<float>(fr + 0);
    t33 = *G<float>(fr + 4);
    f1 = t30;
    f4 = t31;
    f2 = t32;
    f3 = t33;
    goto L_2a5f9c;
}

// 0x2a6014: machine-generated draft
GFUNC(0x2a6014, u32, sub_2A6014, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    float t2{}, t4{}, t6{};
    t2 = subf_1C3CB8(0, 0, 0, 0, *G<float>(r1 + 0x30), 0.0f, 0, 0, f2);
    *G<float>(r1 + 0x30) = t2;
    t4 = subf_1C3CB8(0, 0, 0, 0, *G<float>(r1 + 0x34), 0.0f, 0, 0, 0.0f);
    *G<float>(r1 + 0x34) = t4;
    t6 = subf_1C3CB8(0, 0, 0, 0, *G<float>(r1 + 0x38), 0.0f, 0, 0, 0.0f);
    *G<float>(r1 + 0x38) = t6;
    *G<u32>(r1 + 0x3c) = *G<u32>(r1 + 0x3c) | 0x800;
    return 1;
}

// 0x2aa1f8: machine-generated draft
// not decompiled yet: sub_2A9644, sub_2A9A3C, sub_2A9A68, sub_2A9A8C
GFUNC(0x2aa1f8, u32, sub_2AA1F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_2aa230{};
    t3 = (u32)sub_2A9644(*G<u32>(*G<u32>(r0 + 4) + 0x3c), r1);
    r0 = t3;
    r3 = 0;
    r4 = r2;
    r1 = 0;
    r14 = 0;
    r5 = t3;
    r2 = 0;
    if (t3 != 0) {
        t4 = (u32)sub_2A9A68(r0);
        r0 = t4;
        r14 = 0;
        if (t4 != 0) {
            if (r0 == 1) goto L_2aa264;
            cnd_2aa230 = r0 == 2;
            r0 = ((r0 == 2) ? 0 : r0);
            if (cnd_2aa230) goto L_2aa274;
            goto L_2aa270;
        }
        t5 = (u32)sub_2A9A8C(r5);
        t6 = *G<u32>(t5 + 8);
        *G<u32>(r4) = t6;
        t7 = *G<u32>(t5 + 4);
        *G<u32>(r4 + 4) = (((t7 + 1) != 0) ? (t7 + 8) : t7);
        r0 = (((t7 + 1) != 0) ? (t7 + 8) : t7);
        r1 = t6;
        r14 = 0;
        goto L_2aa270;
    L_2aa264:
        t8 = (u32)sub_2A9A3C(r5);
        *G<u32>(r4 + 8) = t8;
        r0 = t8;
        r1 = 0;
        r14 = 0;
    L_2aa270:
        r0 = 1;
    }
L_2aa274:
    return r0;
}

// 0x2aa798: machine-generated draft
// not decompiled yet: sub_1BC2E4, sub_1BC304, sub_1BC37C, sub_1BC450, sub_1BCAC0, sub_2670AC, sub_26856C, sub_2685E4, sub_26E980, sub_2A8F28, sub_2A90A4
GFUNC(0x2aa798, u32, sub_2AA798, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t20{}, t22{}, t23{}, t24{}, t25{}, t28{}, t3{}, t30{}, t32{}, t35{}, t36{}, t5{}, t7{}, t8{};
    float t21{}, t42{};
    const Frame fr(192, 8);   // 184 bytes of locals, 2 stack arguments
    *G<u32>(fr + 184) = a4;
    *G<u32>(fr + 188) = a5;
    t1 = *G<u32>(fr + 0xbc);
    t2 = *G<u32>(fr + 0xb8);
    r4 = t1;
    r6 = t2;
    r5 = r2;
    r7 = r3;
    if (r1 != 0) {
        *G<u8>(fr + 0x14) = 0;
        *G<u8>(fr + 0x15) = 0;
        *G<u8>(fr + 0x16) = 0;
        *G<u8>(fr + 0x17) = 0;
        *G<u8>(fr + 0x18) = 0;
        t3 = (u32)sub_1BCAC0(fr + 0x98, r1);
        *G<u32>(fr + 0) = *G<u32>(r5 + 8);
        t5 = *G<u32>(r5);
        t7 = (u32)sub_2A8F28(fr + 0x98, fr + 8, t5, *G<u32>(r5 + 4), 0.0f, 0.0f, *G<u32>(fr + 0));
        r8 = 0;
        r0 = t7;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t7 != 0) {
            t8 = *G<u32>(fr + 8);
            t10 = (u32)sub_2685E4(t8, *G<u32>(fr + 0xc), r7, r6, f0, f1, 0, 0, f2, f3);
            r3 = 0;
            r2 = 0;
            r0 = t10;
            r1 = t10;
            r14 = 0;
            if (t10 == 0) {
                if (r4 == 0) goto L_2aa950;
                t11 = *G<u32>(fr + 8);
                t13 = (u32)sub_26856C(t11, *G<u32>(fr + 0xc), r7, r4, f0, f1, 0, 0, f2, f3);
                r3 = 0;
                r2 = 0;
                r0 = t13;
                r1 = t13;
                r14 = 0;
                if (t13 == 0) goto L_2aa950;
            }
            t14 = (u32)sub_2670AC(fr + 0, r1);
            t15 = (u32)sub_2A90A4(fr + 0, fr + 0x20, 0, 0);
            r0 = t15;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t15 != 0) {
                t16 = *G<u32>(fr + 0x24);
                t17 = *G<u32>(r5 + 0x14);
                t18 = *G<u32>(r5 + 0x18);
                t20 = (u32)sub_26E980((((s32)t16 > (s32)2) ? 2 : t16), t17, t18, *G<u32>(r5 + 0x1c), f0, f1, 0, 0, f2, f3);
                t21 = xr.s0;
                r0 = t20;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                f0 = t21;
                r4 = t20;
                if (t20 == 0) goto L_2aa950;
                t22 = *G<u32>(r5 + 4);
                t23 = *G<u8>(fr + 0x19);
                *G<u8>(r4 + 0x126) = t22;
                *G<u8>(r4 + 0x127) = t23;
                t24 = *G<u32>(r5 + 8);
                t25 = *G<u8>(fr + 0x1a);
                *G<float>(r4 + 0x100) = (float)(s32)(t25 * (t24 * t24)) * 4.881899258180056e-07f;
                *G<u32>(r4 + 0x10c) = *G<u32>(fr + 0x10);
                t28 = (u32)sub_1BC37C(r4 + 0x90, *G<u8>(fr + 0x14));
                t30 = (u32)sub_1BC2E4(r4 + 0x90, *G<u8>(fr + 0x17));
                t32 = (u32)sub_1BC304(r4 + 0x90, *G<u8>(fr + 0x15), 0, 0, (float)(s32)(t25 * (t24 * t24)) * 4.881899258180056e-07f);
                *G<u8>(r4 + 0xa8) = *G<u8>(fr + 0x16);
                t35 = (u32)sub_1BC450(r4 + 0x90, *G<u8>(fr + 0x18), 0, 0, 0.0f);
                t36 = *G<u8>(fr + 0x1b);
                *G<float>(r4 + 0x104) = (float)(s32)((t36 + *G<u32>(r5 + 0x10)) - 0x40) * 0.01587301678955555f;
                *G<u8>(r4 + 0x128) = *G<u8>(fr + 0x1d);
                *G<u8>(r4 + 0xca) = *G<u8>(fr + 0x1c);
                *G<u8>(r4 + 0x129) = *G<u8>(fr + 0x1e);
                t42 = subf_26EC84(r4, fr + 0x20, *G<u32>(r5 + 0xc), 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                r0 = r4;
                r1 = 0;
                f0 = t42;
                r2 = 0;
                r14 = 0;
                r3 = 0;
            }
        }
        return r0;
    }
L_2aa950:
    return 0;
}

// 0x2ad6fc: machine-generated draft
// not decompiled yet: sub_1EB260, sub_1FCB3C, sub_1FF3A4, sub_1FF448, sub_203814, sub_20A824, sub_20BDE8
GFUNC(0x2ad6fc, u32, sub_2AD6FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t10{}, t17{}, t18{}, t20{}, t24{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t40{}, t41{}, t42{}, t43{}, t8{}, t9{};
    float t1{}, t11{}, t13{}, t15{}, t19{}, t2{}, t21{}, t22{}, t25{}, t26{}, t4{}, t6{};
    const Frame fr(172, 4);   // 168 bytes of locals, 1 stack arguments
    *G<u32>(fr + 168) = a4;
    t1 = *G<float>(r0 + 0x28);
    t2 = *G<float>(r0 + 0x1c);
    t3 = *G<u32>(fr + 0xa8);
    *G<float>(fr + 0x54) = t1 - t2;
    t4 = *G<float>(r0 + 0x2c);
    *G<float>(fr + 0x58) = t4 - *G<float>(r0 + 0x20);
    t6 = *G<float>(r0 + 0x30);
    *G<float>(fr + 0x5c) = t6 - *G<float>(r0 + 0x24);
    t8 = (u32)sub_1FF3A4(fr + 0x54);
    t9 = *G<u16>(r0);
    r4 = r0;
    r6 = r1;
    r7 = r2;
    r8 = r3;
    r5 = t3;
    r14 = 0;
    r9 = fr + 0x60;
    r1 = t9;
    r2 = 0;
    if ((t9 & 2) != 0) {
        *G<u16>(r0) = r1 & 0xfffffffd;
        t10 = (u32)sub_1EB260(r0);
        r1 = 0;
        r0 = t10;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t11 = *G<float>(r4 + 0x28);
    *G<float>(fr + 0x6c) = t11 - *G<float>(r4 + 0x1c);
    t13 = *G<float>(r4 + 0x2c);
    *G<float>(fr + 0x70) = t13 - *G<float>(r4 + 0x20);
    t15 = *G<float>(r4 + 0x30);
    *G<float>(fr + 0x74) = t15 - *G<float>(r4 + 0x24);
    t17 = (u32)sub_1FF3A4(fr + 0x6c);
    t18 = (u32)sub_1FF448(r9, fr + 0x6c, r4 + 0x34);
    t19 = *G<float>(r4 + 4);
    t20 = (u32)sub_20A824(fr + 0, fr + 0x40, 0, 0, (t19 * 0.008726646192371845f) * 40.7436637878418f, 0.0f, 0, 0, 0.0f);
    t21 = *G<float>(fr + 0);
    t22 = *G<float>(fr + 0x40);
    t24 = (u32)sub_20A824(fr + 0x40, fr + 0, 0, 0, (*G<float>(r4 + 8) * (t19 * 0.008726646192371845f)) * 40.7436637878418f, 0.0f, 0, 0, 0.0f);
    t25 = *G<float>(fr + 0x40);
    t26 = *G<float>(fr + 0);
    *G<float>(fr + 0x48) = 0.0f;
    *G<float>(fr + 0x4c) = 0.0f;
    *G<float>(fr + 0x50) = -1.0f;
    t27 = (u32)sub_203814(fr + 0x10, fr + 0x48, fr + 0x54, 0);
    r0 = t27;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    f18 = t25 / t26;
    f16 = -1.0f;
    f17 = t21 / t22;
    if (r6 != 0) {
        *G<float>(fr + 4) = -f18;
        *G<float>(fr + 8) = f17;
        *G<float>(fr + 0xc) = f16;
        t28 = (u32)sub_1FCB3C(fr + 0x10, fr + 4, fr + 4);
        t29 = (u32)sub_1FF3A4(fr + 4);
        t30 = (u32)sub_20BDE8(r6, fr + 4);
        t31 = xr.r1;
        r2 = 0;
        r1 = t31;
        r0 = t30;
        r14 = 0;
    }
    if (r7 != 0) {
        *G<float>(fr + 4) = f18;
        *G<float>(fr + 8) = f17;
        *G<float>(fr + 0xc) = f16;
        t32 = (u32)sub_1FCB3C(fr + 0x10, fr + 4, fr + 4);
        t33 = (u32)sub_1FF3A4(fr + 4);
        t34 = (u32)sub_20BDE8(r7, fr + 4);
        t35 = xr.r1;
        r2 = 0;
        r1 = t35;
        r0 = t34;
        r14 = 0;
    }
    if (r8 != 0) {
        *G<float>(fr + 0xc) = f16;
        *G<float>(fr + 4) = -f18;
        *G<float>(fr + 8) = -f17;
        t36 = (u32)sub_1FCB3C(fr + 0x10, fr + 4, fr + 4);
        t37 = (u32)sub_1FF3A4(fr + 4);
        t38 = (u32)sub_20BDE8(r8, fr + 4);
        t39 = xr.r1;
        r3 = fr + 4;
        r2 = 0;
        r1 = t39;
        r0 = t38;
        r14 = 0;
    }
    if (r5 != 0) {
        *G<float>(fr + 4) = f18;
        *G<float>(fr + 8) = -f17;
        *G<float>(fr + 0xc) = f16;
        t40 = (u32)sub_1FCB3C(fr + 0x10, fr + 4, fr + 4);
        t41 = (u32)sub_1FF3A4(fr + 4);
        t42 = (u32)sub_20BDE8(r5, fr + 4);
        t43 = xr.r1;
        r2 = 0;
        r1 = t43;
        r0 = t42;
        r14 = 0;
    }
    return r0;
}

// 0x2ae95c: machine-generated draft
// not decompiled yet: sub_1FA984, sub_1FA9C0
GFUNC(0x2ae95c, float, sub_2AE95C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f16{};
    u32 t10{}, t6{}, t7{};
    float t1{}, t11{}, t12{}, t2{}, t3{}, t4{}, t5{}, t9{};
    bool fc_2aea40_ne{};
    const Frame fr(16);   // 16 bytes of locals
    r1 = f2u(f0);
    r2 = 0x7e921fb6;
    r0 = fr + 0;
    if (0x7e921fb6 > (f2u(f0) << 1)) {
        *G<u32>(fr + 0) = ((0x73000000 <= (r1 << 1)) ? 0 : ((0x73000000 > (r1 << 1)) ? 0xffffffff : 0x73000000));
        r0 = ((0x73000000 <= (r1 << 1)) ? 0 : ((0x73000000 > (r1 << 1)) ? 0xffffffff : 0x73000000));
    } else {
        r3 = 0x46490e49;
        r2 = r1 & 0x7fffffff;
        if (0x46490e49 > (r1 & 0x7fffffff)) {
            t1 = (((r1 & 0x80000000) != 0) ? ((((r1 & 0x80000000) != 0) ? ((f0 * 0.6366197466850281f) - 8388608.0f) : (f0 * 0.6366197466850281f)) + 8388608.0f) : 8388608.0f);
            t2 = (((r1 & 0x80000000) == 0) ? ((((r1 & 0x80000000) != 0) ? ((f0 * 0.6366197466850281f) - 8388608.0f) : (f0 * 0.6366197466850281f)) + t1) : (((r1 & 0x80000000) != 0) ? ((f0 * 0.6366197466850281f) - 8388608.0f) : (f0 * 0.6366197466850281f)));
            *G<u32>(fr + 0) = ftos((((r1 & 0x80000000) == 0) ? (t2 - t1) : t1)) & 3;
            t3 = (f0 - (((r1 & 0x80000000) == 0) ? (t2 - t1) : t1) * 1.5703125f) - (((r1 & 0x80000000) == 0) ? (t2 - t1) : t1) * 0.0004837512969970703f;
            t4 = (t3 - (((r1 & 0x80000000) == 0) ? (t2 - t1) : t1) * 7.549533620476723e-08f) - (((r1 & 0x80000000) == 0) ? (t2 - t1) : t1) * 2.5633440682570896e-12f;
            f1 = (((r1 & 0x80000000) == 0) ? (t2 - t1) : t1);
            f4 = 0.0004837512969970703f;
            f3 = 2.5633440682570896e-12f;
            f2 = 7.549533620476723e-08f;
            r0 = ftos((((r1 & 0x80000000) == 0) ? (t2 - t1) : t1)) & 3;
            f0 = t4;
        } else {
            t5 = subf_1FA9D4(r0, r1, 0, 0, f0);
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t5;
        }
    }
    t6 = *G<u32>(fr + 0);
    r0 = t6;
    f16 = f0;
    if ((s32)t6 < (s32)0) {
        fc_2aea40_ne = (f2u(f16) << 1) != 0xff000000;
        r0 = f2u(f16) << 1;
        f0 = (((f2u(f16) << 1) > 0xff000000) ? (f16 + f16) : f0);
        if ((f2u(f16) << 1) < 0xff000000) {
            t7 = (u32)sub_1FA984(f2u(f16));
            if (t7 == 4) { t9 = subf_1FA974(); }
            return f16;
        }
        if (fc_2aea40_ne) return f0;
        t10 = (u32)sub_1FA9C0(1);
        return 0.0f / u2f(0);
    }
    t11 = 0.05315177142620087f + (f16 * f16) * (0.025203008204698563f + (f16 * f16) * (0.0020511774346232414f + (f16 * f16) * 0.009943420998752117f));
    t12 = (0.3333294689655304f + (f16 * f16) * (0.1334274560213089f + (f16 * f16) * t11)) * (f16 * f16);
    if ((r0 & 1) == 0) return f16 + f16 * t12;
    f1 = t12;
    f2 = t11;
    f0 = f16 + f16 * t12;
    f5 = 0.025203008204698563f + (f16 * f16) * (0.0020511774346232414f + (f16 * f16) * 0.009943420998752117f);
    f4 = 0.1334274560213089f + (f16 * f16) * t11;
    f3 = 0.3333294689655304f + (f16 * f16) * (0.1334274560213089f + (f16 * f16) * t11);
    return -1.0f / f0;
}

// 0x2aebd8: machine-generated draft
// not decompiled yet: sub_1FFAA8, sub_202BB0, sub_202BE0, sub_202CC4, sub_202E58
GFUNC(0x2aebd8, u32, sub_2AEBD8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{};
    u32 sv_2b0464_r0{}, sv_2b05e4_r0{}, sv_2b0734_r1{}, t10{}, t100{}, t102{}, t103{}, t105{}, t106{}, t107{}, t108{}, t109{}, t11{}, t110{}, t112{}, t113{}, t114{}, t115{}, t116{}, t117{}, t118{}, t119{}, t12{}, t120{}, t121{}, t122{}, t124{}, t125{}, t126{}, t128{}, t129{}, t13{}, t130{}, t131{}, t132{}, t133{}, t134{}, t136{}, t137{}, t138{}, t139{}, t14{}, t140{}, t141{}, t142{}, t143{}, t144{}, t145{}, t146{}, t147{}, t148{}, t149{}, t15{}, t150{}, t151{}, t152{}, t153{}, t154{}, t155{}, t156{}, t157{}, t158{}, t159{}, t16{}, t160{}, t161{}, t162{}, t163{}, t164{}, t165{}, t166{}, t167{}, t168{}, t169{}, t17{}, t170{}, t171{}, t172{}, t173{}, t174{}, t175{}, t176{}, t177{}, t178{}, t179{}, t18{}, t180{}, t181{}, t182{}, t183{}, t184{}, t185{}, t186{}, t187{}, t188{}, t189{}, t19{}, t190{}, t191{}, t192{}, t193{}, t194{}, t195{}, t196{}, t197{}, t2{}, t20{}, t201{}, t202{}, t203{}, t204{}, t205{}, t207{}, t208{}, t209{}, t21{}, t210{}, t211{}, t212{}, t214{}, t215{}, t216{}, t217{}, t218{}, t219{}, t22{}, t220{}, t221{}, t222{}, t223{}, t224{}, t225{}, t226{}, t227{}, t228{}, t229{}, t23{}, t230{}, t231{}, t232{}, t233{}, t234{}, t236{}, t237{}, t238{}, t239{}, t24{}, t240{}, t241{}, t242{}, t243{}, t244{}, t245{}, t246{}, t247{}, t248{}, t249{}, t25{}, t250{}, t251{}, t252{}, t253{}, t254{}, t255{}, t256{}, t257{}, t258{}, t259{}, t26{}, t260{}, t261{}, t263{}, t264{}, t265{}, t266{}, t267{}, t268{}, t269{}, t27{}, t270{}, t271{}, t272{}, t273{}, t274{}, t275{}, t276{}, t277{}, t278{}, t279{}, t28{}, t280{}, t281{}, t282{}, t283{}, t284{}, t285{}, t286{}, t287{}, t289{}, t29{}, t290{}, t291{}, t292{}, t293{}, t294{}, t295{}, t296{}, t297{}, t298{}, t299{}, t3{}, t30{}, t300{}, t301{}, t302{}, t303{}, t304{}, t305{}, t306{}, t307{}, t308{}, t31{}, t310{}, t311{}, t312{}, t313{}, t314{}, t315{}, t316{}, t317{}, t318{}, t319{}, t32{}, t320{}, t321{}, t322{}, t323{}, t324{}, t325{}, t326{}, t327{}, t328{}, t329{}, t33{}, t330{}, t332{}, t333{}, t334{}, t335{}, t336{}, t337{}, t338{}, t339{}, t341{}, t342{}, t343{}, t344{}, t345{}, t346{}, t347{}, t348{}, t35{}, t350{}, t351{}, t352{}, t353{}, t354{}, t355{}, t356{}, t357{}, t359{}, t36{}, t360{}, t361{}, t362{}, t363{}, t364{}, t365{}, t366{}, t367{}, t368{}, t369{}, t370{}, t371{}, t372{}, t373{}, t374{}, t375{}, t376{}, t377{}, t378{}, t379{}, t380{}, t381{}, t382{}, t383{}, t385{}, t386{}, t387{}, t388{}, t389{}, t390{}, t391{}, t392{}, t393{}, t394{}, t395{}, t396{}, t397{}, t398{}, t399{}, t4{}, t40{}, t400{}, t401{}, t402{}, t403{}, t404{}, t406{}, t407{}, t408{}, t409{}, t41{}, t410{}, t412{}, t413{}, t417{}, t42{}, t420{}, t421{}, t422{}, t423{}, t424{}, t425{}, t426{}, t427{}, t428{}, t429{}, t430{}, t431{}, t432{}, t433{}, t434{}, t435{}, t436{}, t437{}, t438{}, t439{}, t44{}, t440{}, t442{}, t445{}, t446{}, t447{}, t448{}, t449{}, t45{}, t450{}, t451{}, t452{}, t453{}, t454{}, t455{}, t456{}, t458{}, t459{}, t46{}, t460{}, t463{}, t464{}, t465{}, t466{}, t467{}, t468{}, t469{}, t47{}, t470{}, t471{}, t472{}, t473{}, t474{}, t475{}, t476{}, t477{}, t478{}, t48{}, t480{}, t481{}, t482{}, t483{}, t484{}, t485{}, t486{}, t487{}, t488{}, t489{}, t49{}, t490{}, t491{}, t493{}, t494{}, t495{}, t496{}, t498{}, t499{}, t5{}, t50{}, t500{}, t501{}, t502{}, t503{}, t504{}, t505{}, t508{}, t509{}, t510{}, t511{}, t512{}, t513{}, t514{}, t515{}, t517{}, t518{}, t519{}, t52{}, t521{}, t522{}, t523{}, t524{}, t526{}, t528{}, t529{}, t53{}, t531{}, t532{}, t533{}, t534{}, t535{}, t536{}, t537{}, t539{}, t54{}, t540{}, t541{}, t542{}, t543{}, t544{}, t545{}, t546{}, t547{}, t549{}, t55{}, t550{}, t551{}, t552{}, t553{}, t555{}, t556{}, t557{}, t558{}, t559{}, t56{}, t561{}, t563{}, t564{}, t566{}, t567{}, t568{}, t569{}, t57{}, t570{}, t572{}, t573{}, t574{}, t575{}, t576{}, t577{}, t578{}, t58{}, t580{}, t581{}, t582{}, t583{}, t584{}, t586{}, t587{}, t588{}, t589{}, t590{}, t592{}, t594{}, t595{}, t597{}, t598{}, t599{}, t6{}, t60{}, t600{}, t601{}, t603{}, t604{}, t606{}, t607{}, t608{}, t609{}, t610{}, t611{}, t612{}, t613{}, t614{}, t616{}, t617{}, t618{}, t619{}, t62{}, t620{}, t621{}, t623{}, t624{}, t625{}, t626{}, t627{}, t629{}, t63{}, t631{}, t632{}, t633{}, t634{}, t635{}, t636{}, t637{}, t638{}, t64{}, t640{}, t641{}, t642{}, t643{}, t644{}, t645{}, t647{}, t648{}, t649{}, t65{}, t650{}, t651{}, t653{}, t654{}, t655{}, t656{}, t657{}, t659{}, t66{}, t661{}, t662{}, t663{}, t664{}, t665{}, t666{}, t667{}, t669{}, t670{}, t671{}, t672{}, t674{}, t675{}, t676{}, t677{}, t678{}, t679{}, t68{}, t680{}, t681{}, t682{}, t683{}, t685{}, t686{}, t687{}, t688{}, t689{}, t69{}, t690{}, t691{}, t692{}, t693{}, t694{}, t695{}, t696{}, t697{}, t698{}, t699{}, t7{}, t70{}, t700{}, t701{}, t702{}, t705{}, t706{}, t707{}, t708{}, t709{}, t71{}, t710{}, t712{}, t713{}, t714{}, t715{}, t716{}, t717{}, t718{}, t719{}, t72{}, t720{}, t721{}, t723{}, t724{}, t726{}, t727{}, t728{}, t729{}, t73{}, t730{}, t732{}, t733{}, t734{}, t735{}, t736{}, t738{}, t739{}, t74{}, t740{}, t741{}, t742{}, t744{}, t745{}, t746{}, t747{}, t748{}, t749{}, t751{}, t752{}, t753{}, t754{}, t755{}, t757{}, t758{}, t759{}, t76{}, t761{}, t762{}, t763{}, t764{}, t766{}, t767{}, t768{}, t769{}, t77{}, t770{}, t774{}, t776{}, t777{}, t778{}, t779{}, t78{}, t781{}, t782{}, t783{}, t784{}, t785{}, t786{}, t787{}, t788{}, t789{}, t79{}, t790{}, t791{}, t793{}, t794{}, t796{}, t797{}, t798{}, t799{}, t8{}, t80{}, t800{}, t801{}, t802{}, t803{}, t804{}, t805{}, t806{}, t807{}, t808{}, t809{}, t81{}, t810{}, t811{}, t812{}, t813{}, t814{}, t815{}, t816{}, t817{}, t818{}, t819{}, t82{}, t820{}, t821{}, t822{}, t823{}, t824{}, t825{}, t826{}, t827{}, t828{}, t829{}, t830{}, t831{}, t832{}, t833{}, t834{}, t835{}, t836{}, t837{}, t838{}, t839{}, t84{}, t840{}, t841{}, t842{}, t843{}, t844{}, t845{}, t846{}, t847{}, t848{}, t849{}, t86{}, t87{}, t89{}, t9{}, t91{}, t92{}, t93{}, t94{}, t96{}, t97{}, t98{}, t99{};
    float t414{}, t415{}, t416{}, t418{}, t419{}, t525{}, t527{}, t530{}, t560{}, t562{}, t565{}, t591{}, t593{}, t596{}, t628{}, t630{}, t658{}, t660{}, t703{}, t704{}, t743{}, t750{}, t771{}, t773{}, t775{};
    bool cnd_2aec5c{}, cnd_2aec74{}, cnd_2aec88{}, cnd_2aed5c{}, cnd_2aee9c{}, cnd_2af0d8{}, cnd_2af150{}, cnd_2af1ac{}, cnd_2af31c{}, cnd_2af390{}, cnd_2af458{}, cnd_2af470{}, cnd_2af4b0{}, cnd_2af4e8{}, cnd_2af57c{}, cnd_2af710{}, cnd_2af73c{}, cnd_2af7c4{}, cnd_2af7e0{}, cnd_2af880{}, cnd_2af970{}, cnd_2afb20{}, cnd_2afc60{}, cnd_2afca4{}, cnd_2afd50{}, cnd_2afd84{}, cnd_2afe6c{}, cnd_2afeec{}, cnd_2b00b0{}, cnd_2b0358{}, cnd_2b03e4{}, cnd_2b04d8{}, cnd_2b0564{}, cnd_2b088c{}, cnd_2b089c{}, cnd_2b08d0{}, cnd_2b0904{}, cnd_2b0950{}, cnd_2b0a64{}, cnd_2b0a78{}, cnd_2b0b9c{}, cnd_2b0bc4{}, cnd_2b0be4{}, cnd_2b0c10{}, cnd_2b0c24{}, cnd_2b0c5c{}, cnd_2b0e58{}, cnd_2b0ec4{}, cnd_2b0f38{}, cnd_2b10e4{}, cnd_2b1150{}, cnd_2b1308{}, cnd_2b1374{}, cnd_2b13e4{}, cnd_2b157c{}, cnd_2b15b4{}, cnd_2b15cc{}, cnd_2b161c{}, cnd_2b1690{}, cnd_2b17c0{}, cnd_2b17f8{}, cnd_2b1810{}, cnd_2b1860{}, cnd_2b18f0{}, cnd_2b19cc{}, cnd_2b1a00{}, cnd_2b1a24{}, cnd_2b1b7c{}, cnd_2b1bec{}, cnd_2b1c04{}, cnd_2b1c58{}, cnd_2b1c88{}, cnd_2b1cac{}, cnd_2b1d44{}, cnd_2b1ea4{}, cnd_2b1ebc{}, cnd_2b1f14{}, cnd_2b1f24{}, cnd_2b1ff4{}, cnd_2b20e0{}, cnd_2b2138{}, cnd_2b2164{}, cnd_2b21a0{}, cnd_2b226c{}, cnd_2b2414{};
    u32 fl_2b03f4a{}, fl_2b03f4b{}, fl_2b040ca{}, fl_2b040cb{}, fl_2b0574a{}, fl_2b0574b{}, fl_2b058ca{}, fl_2b058cb{}, fl_2b0610a{}, fl_2b0610b{}, fl_2b0b3ca{}, fl_2b0b3cb{}, fl_2b0e08a{}, fl_2b0e08b{}, fl_2b1090a{}, fl_2b1090b{}, fl_2b12b4a{}, fl_2b12b4b{}, fl_2b152ca{}, fl_2b152cb{}, fl_2b1770a{}, fl_2b1770b{}, fl_2b1884a{}, fl_2b1884b{}, fl_2b1b48a{}, fl_2b1b48b{}, fl_2b1e34a{}, fl_2b1e34b{}, fl_2b208ca{}, fl_2b208cb{};
    const Frame fr(2168);   // 2168 bytes of locals
    *G<u32>(fr + 2128) = r0;
    t2 = *G<u32>(*G<u32>(fr + 0x850));
    *G<u32>(fr + 0x100) = 0;
    *G<u32>(fr + 0x818) = 0;
    t3 = *G<u32>(0x2f04cc);
    r0 = 0;
    r1 = 0x2f04cc;
    r5 = t3;
    if ((t2 & 0x200) == 0) goto L_2aed18;
    t4 = *G<u32>(r5 + 8);
    r0 = t4;
    if ((t4 & 0x1000) != 0) goto L_2aed18;
    t5 = *G<u8>(r5 + 0x648);
    r0 = t5;
    if (t5 == 0) goto L_2aed3c;
    t6 = *G<u32>(r5 + 0x5e4);
    t7 = *G<u32>(r5 + 0x5e8);
    t8 = *G<u32>(r5 + 0x698);
    t9 = *G<u32>(r5 + 0x5ec);
    t10 = *G<u32>(r5 + 0x5f0);
    r0 = t9;
    r3 = (((s32)t8 <= (s32)t6) ? (t8 - 1) : t6);
    r2 = t7;
    r12 = t8;
    r6 = t10;
    r4 = (t6 - 1) + t9;
    r1 = (t7 - 1) + t10;
    if ((s32)t8 > (s32)t6) {
        r3 = (((s32)r3 < (s32)0) ? 0 : r3);
    }
    t11 = *G<u32>(r5 + 0x69c);
    cnd_2aec5c = (s32)t11 <= (s32)r2;
    r0 = t11;
    r2 = (((s32)t11 <= (s32)r2) ? (t11 - 1) : r2);
    if (!(cnd_2aec5c)) {
        r2 = (((s32)r2 < (s32)0) ? 0 : r2);
    }
    cnd_2aec74 = (s32)r12 < (s32)r4;
    r4 = (((s32)r12 < (s32)r4) ? (r12 - 1) : r4);
    if (!(cnd_2aec74)) {
        r4 = (((s32)r4 < (s32)0) ? 0 : r4);
    }
    cnd_2aec88 = (s32)r0 < (s32)r1;
    r1 = (((s32)r0 < (s32)r1) ? (r0 - 1) : r1);
    if (!(cnd_2aec88)) {
        r1 = (((s32)r1 < (s32)0) ? 0 : r1);
    }
    r12 = 3;
L_2aeca0:
    t12 = *G<u32>(0x2f01a8);
    t13 = *G<u32>(0x2f01ac);
    r7 = 0x2f01a8;
    r6 = 0x2f01ac;
    r0 = t12;
    r8 = t13;
    if (t12 < t13) {
        *G<u32>(r0 + 4) = 0xf0065;
        *G<u32>(r0) = r12;
        *G<u32>(r7) = r0 + 8;
        r9 = 0xf0065;
        r10 = r0 + 8;
    }
    t14 = *G<u32>(r7);
    t15 = *G<u32>(r6);
    r12 = t14;
    r0 = t15;
    if (t14 < t15) {
        *G<u32>(r12) = r3 | (r2 << 0x10);
        *G<u32>(r12 + 4) = 0xf0066;
        *G<u32>(r7) = r12 + 8;
        r8 = 0xf0066;
        r3 = r3 | (r2 << 0x10);
        r2 = r12 + 8;
    }
    t16 = *G<u32>(r6);
    t17 = *G<u32>(r7);
    r0 = t16;
    r2 = t17;
    if (t17 < t16) {
        *G<u32>(r2 + 4) = 0xf0067;
        *G<u32>(r2) = r4 | (r1 << 0x10);
        *G<u32>(r7) = r2 + 8;
        r3 = 0xf0067;
        r12 = r4 | (r1 << 0x10);
        r1 = r2 + 8;
    }
L_2aed18:
    t18 = *G<u32>(0x2f01c0);
    t19 = *G<u32>(t18);
    r0 = 0x2f01b8;
    r1 = t18;
    r4 = t19;
    if (t19 == 0) goto L_2b23e0;
    t20 = *G<u32>(r5 + 8);
    r1 = t20;
    if ((t20 & 4) == 0) goto L_2aed5c;
    goto L_2aee34;
L_2aed3c:
    t21 = *G<u32>(r5 + 0x698);
    t22 = *G<u32>(r5 + 0x69c);
    r1 = t22 - 1;
    r0 = t22;
    r2 = 0;
    r4 = t21 - 1;
    r3 = 0;
    r12 = 0;
    goto L_2aeca0;
L_2aed5c:
    t23 = *G<u8>(r4 + 0x424);
    t24 = *G<u32>(0x2f01c4);
    cnd_2aed5c = ((t23 == 0) ? 0 : ((t23 != 0) ? 1 : r6)) != t24;
    r0 = t24;
    r9 = 0x2f01b8;
    r6 = ((t23 == 0) ? 0 : ((t23 != 0) ? 1 : r6));
    if (!(cnd_2aed5c)) {
        t25 = *G<u32>(r5 + 4);
        r0 = t25;
        if ((t25 & 4) == 0) goto L_2aee34;
    }
    t26 = (u32)sub_202E58(0x251, 0xa);
    t27 = (u32)sub_202E58(0x200, 0x1e);
    t28 = *G<u32>(0x2f01a8);
    t29 = *G<u32>(0x2f01ac);
    r0 = t28;
    r1 = t29;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = 0x2f01a8;
    r8 = 0x2f01ac;
    if (t28 < t29) {
        *G<u32>(r0) = ((r6 == 0) ? 0 : ((r6 != 0) ? 2 : r2));
        *G<u32>(r0 + 4) = 0x10229;
        *G<u32>(r7) = r0 + 8;
        r3 = 0x10229;
        r2 = ((r6 == 0) ? 0 : ((r6 != 0) ? 2 : r2));
        r12 = r0 + 8;
    }
    t30 = (u32)sub_202E58(0x200, 0x1e);
    *G<u32>(r9 + 0xc) = r6;
    t31 = *G<u32>(r8);
    t32 = *G<u32>(r7);
    r1 = t31;
    r0 = t32;
    r2 = 0x10244;
    r3 = 0;
    r14 = 0;
    if (r6 != 0) {
        if (r0 >= r1) goto L_2aee34;
        *G<u32>(r0 + 4) = r2;
        *G<u32>(r0) = 1;
        *G<u32>(r7) = r0 + 8;
        r3 = 1;
        r12 = r0 + 8;
    } else {
        if (r0 < r1) {
            *G<u32>(r0 + 4) = r2;
            *G<u32>(r0) = 0;
            *G<u32>(r7) = r0 + 8;
            r3 = 0;
            r12 = r0 + 8;
        }
    }
L_2aee34:
    t33 = *G<u8>(r4 + 0x424);
    r0 = t33;
    if (t33 != 0) {
        *G<u32>(r4 + 0x4e8) = *G<u32>(r4 + 0x4e8) & 0xffff7fff;
        t35 = *G<u32>(0x2f01c0);
        t36 = *G<u32>(t35 + 0x1010);
        *G<u32>(t35 + 0x1010) = t36 | 0x8000;
        *G<u8>(r4 + 0x427) = *G<u8>(r4 + 0x427) | 2;
        *G<u32>(r4 + 0x7d8) = *G<u32>(r4 + 0x7d8) | 2;
        t40 = *G<u32>(*G<u32>(fr + 0x850));
        r12 = t36 | 0x8000;
        r1 = t35;
        r0 = t40;
        if ((t40 & 0x800000) != 0) {
            t41 = *G<u32>(r5 + 8);
            r0 = (((t41 & 4) == 0) ? 1 : t41);
            if ((t41 & 4) == 0) {
            L_2aee9c:
                t42 = *G<u32>((r4 + (r0 << 2)) + 0x4e4);
                *G<u32>((r1 + (r0 << 2)) + 0x100c) = ~t42;
                cnd_2aee9c = (r0 + 1) <= 8;
                r2 = ~t42;
                r3 = (r1 + (r0 << 2)) + 0x1000;
                r0 = r0 + 1;
                if (cnd_2aee9c) goto L_2aee9c;
            }
        }
    }
    t44 = *G<u32>(*G<u32>(fr + 0x850));
    r0 = t44;
    if ((t44 & 0x100000) != 0) {
        t45 = *G<u32>(r5 + 8);
        r0 = t45;
        if ((t45 & 1) == 0) {
            t46 = *G<u8>(r4 + 0x424);
            r0 = t46;
            r2 = 0xf029b;
            r7 = 0xf028f;
            if (t46 != 0) {
                t47 = *G<u32>(0x2f01a8);
                t48 = *G<u32>(0x2f01ac);
                r6 = 0x2f01a8;
                r8 = 0x2f01ac;
                r0 = t47;
                r1 = t48;
                if (t47 < t48) {
                    *G<u32>(r0 + 4) = r2;
                    *G<u32>(r0) = 0;
                    *G<u32>(r6) = r0 + 8;
                    r3 = 0;
                    r12 = r0 + 8;
                }
                t49 = *G<u32>(r4 + 0x414);
                t50 = *G<u32>(t49 + 4);
                t52 = (u32)sub_202CC4(0x29c, t50, *G<u32>(t49));
                t53 = *G<u32>(r8);
                t54 = *G<u32>(r6);
                r0 = t53;
                r1 = t54;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t54 < t53) {
                    *G<u32>(r1) = 1;
                    *G<u32>(r1 + 4) = r7;
                    *G<u32>(r6) = r1 + 8;
                    r2 = 1;
                    r3 = r1 + 8;
                }
                t55 = *G<u32>(r8);
                t56 = *G<u32>(r6);
                r1 = t55;
                r0 = t56;
                if (t56 < t55) {
                    *G<u32>(r0) = 0;
                    *G<u32>(r0 + 4) = 0xf02a5;
                    *G<u32>(r6) = r0 + 8;
                    r3 = 0xf02a5;
                    r2 = 0;
                    r12 = r0 + 8;
                }
                t57 = *G<u32>(r4 + 0x414);
                t58 = *G<u32>(t57 + 8);
                t60 = (u32)sub_202CC4(0x2a6, *G<u32>(t57 + 0xc), t58);
                r0 = t60;
                r2 = 0;
                r1 = 0;
                r3 = 0;
                r14 = 0;
            } else {
                t62 = *G<u32>(*G<u32>(r4 + 0x414) + 4);
                r0 = t62;
                if (t62 > 0x200) {
                    t63 = *G<u32>(0x2f01a8);
                    t64 = *G<u32>(0x2f01ac);
                    r6 = 0x2f01a8;
                    r8 = 0x2f01ac;
                    r1 = t63;
                    r0 = t64;
                    if (t63 < t64) {
                        *G<u32>(r1 + 4) = r2;
                        *G<u32>(r1) = 0x200;
                        *G<u32>(r6) = r1 + 8;
                        r3 = 0x200;
                        r12 = r1 + 8;
                    }
                    t65 = *G<u32>(r4 + 0x414);
                    t66 = *G<u32>(t65);
                    t68 = (u32)sub_202CC4(0x29c, *G<u32>(t65 + 4) - 0x200, t66 + 0x800);
                    t69 = *G<u32>(r8);
                    t70 = *G<u32>(r6);
                    r0 = t69;
                    r1 = t70;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    if (t70 < t69) {
                        *G<u32>(r1) = 1;
                        *G<u32>(r1 + 4) = r7;
                        *G<u32>(r6) = r1 + 8;
                        r2 = 1;
                        r3 = r1 + 8;
                    }
                }
            }
            t71 = *G<u32>(0x2f01a8);
            t72 = *G<u32>(0x2f01ac);
            r6 = 0x2f01a8;
            r7 = 0x2f01ac;
            r1 = t71;
            r0 = t72;
            if (t71 < t72) {
                *G<u32>(r1) = 0;
                *G<u32>(r1 + 4) = 0xf02cb;
                *G<u32>(r6) = r1 + 8;
                r3 = 0xf02cb;
                r2 = 0;
                r12 = r1 + 8;
            }
            t73 = *G<u32>(r4 + 0x414);
            t74 = *G<u32>(t73 + 4);
            t76 = (u32)sub_202CC4(0x2cc, ((t74 > 0x200) ? 0x200 : t74), *G<u32>(t73));
            t77 = *G<u32>(r7);
            t78 = *G<u32>(r6);
            r0 = t77;
            r1 = t78;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t78 < t77) {
                *G<u32>(r1) = 1;
                *G<u32>(r1 + 4) = 0xf02bf;
                *G<u32>(r6) = r1 + 8;
                r3 = 0xf02bf;
                r2 = 1;
                r12 = r1 + 8;
            }
            t79 = *G<u32>(r7);
            t80 = *G<u32>(r6);
            r0 = t79;
            r2 = t80;
            if (t80 < t79) {
                *G<u32>(r2) = 0;
                *G<u32>(r2 + 4) = 0xf02d5;
                *G<u32>(r6) = r2 + 8;
                r3 = 0xf02d5;
                r1 = 0;
                r12 = r2 + 8;
            }
            t81 = *G<u32>(r4 + 0x414);
            t82 = *G<u32>(t81 + 8);
            t84 = (u32)sub_202CC4(0x2d6, *G<u32>(t81 + 0xc), t82);
            r0 = t84;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    t86 = *G<u32>(*G<u32>(fr + 0x850));
    r0 = t86;
    if ((t86 & 0x1000000) != 0) {
        t87 = *G<u32>(r5 + 8);
        r0 = t87;
        if ((t87 & 4) == 0) {
            r1 = *G<u32>(0x2f01c0);
            r0 = 9;
        L_2af0d8:
            t89 = *G<u32>((r4 + (r0 << 2)) + 0x4e4);
            *G<u32>((r1 + (r0 << 2)) + 0x100c) = ~t89;
            cnd_2af0d8 = (r0 + 1) <= 0x10;
            r2 = ~t89;
            r3 = (r1 + (r0 << 2)) + 0x1000;
            r0 = r0 + 1;
            if (cnd_2af0d8) goto L_2af0d8;
        }
    }
    t91 = *G<u32>(*G<u32>(fr + 0x850));
    r0 = t91;
    if ((t91 & 0x600000) != 0) {
        t92 = *G<u32>(r5 + 8);
        r1 = t92;
        if ((t92 & 8) == 0) {
            t93 = *G<u8>(r4 + 0x424);
            r1 = t93;
            if (!((t93 == 0) || ((r0 & 0x400000) == 0))) {
                t94 = *G<u32>(r4 + 0x41c);
                t96 = *G<u32>(*G<u32>(r4 + 0x414) + 0x10);
                t97 = *G<u32>((t96 + (((t94 << 5) - (t94 + (t94 << 1))) << 3)) + 0x34);
                r0 = t97;
                r1 = t96;
                r6 = 0;
                r2 = t94 + (t94 << 1);
                r7 = t96 + (((t94 << 5) - (t94 + (t94 << 1))) << 3);
                if (t97 > 0) {
                L_2af150:
                    t98 = *G<u32>(r7 + 0x30);
                    t99 = (u32)sub_202BE0(0x290, 4, t98 + (r6 << 4));
                    t100 = *G<u32>(r7 + 0x34);
                    cnd_2af150 = t100 > (r6 + 1);
                    r0 = t100;
                    r1 = 4;
                    r2 = t98 + (r6 << 4);
                    r3 = 0;
                    r14 = 0;
                    r6 = r6 + 1;
                    if (cnd_2af150) goto L_2af150;
                }
            }
            t102 = *G<u32>(*G<u32>(fr + 0x850));
            r0 = t102;
            if ((t102 & 0x200000) != 0) {
                t103 = *G<u32>(r4 + 0x418);
                t105 = *G<u32>(*G<u32>(r4 + 0x414) + 0x10);
                t106 = *G<u32>((t105 + (((t103 << 5) - (t103 + (t103 << 1))) << 3)) + 0x34);
                r0 = t106;
                r1 = t105;
                r6 = 0;
                r2 = t103 + (t103 << 1);
                r7 = t105 + (((t103 << 5) - (t103 + (t103 << 1))) << 3);
                if (t106 > 0) {
                L_2af1ac:
                    t107 = *G<u32>(r7 + 0x30);
                    t108 = (u32)sub_202BE0(0x2c0, 4, t107 + (r6 << 4));
                    t109 = *G<u32>(r7 + 0x34);
                    cnd_2af1ac = t109 > (r6 + 1);
                    r0 = t109;
                    r1 = 4;
                    r2 = t107 + (r6 << 4);
                    r3 = 0;
                    r14 = 0;
                    r6 = r6 + 1;
                    if (cnd_2af1ac) goto L_2af1ac;
                }
            }
        }
    }
    t110 = *G<u32>(r5 + 8);
    r0 = t110;
    if ((t110 & 0x200) == 0) {
        t112 = *G<u32>(*G<u32>(fr + 0x850));
        r0 = t112;
        r1 = 0x8042;
        if ((t112 & 0x8042) != 0) {
            t113 = *G<u32>(0x2f01c0);
            t114 = *G<u32>(t113 + 4);
            *G<u32>(fr + 0x64) = ((t114 != r4) ? 0 : ((t114 == r4) ? 1 : r3));
            *G<u32>(t113 + 4) = r4;
            *G<u8>(r5 + 0x81c) = 1;
            *G<u32>(fr + 0x6c) = 0;
            r0 = 1;
            r12 = 0;
            r2 = fr + 0x68;
            r6 = 0;
            r1 = t113;
            r7 = 0;
            r8 = 0xf;
            r10 = fr + 0x68;
            r3 = 0;
        L_2af238:
            t115 = *G<u32>((r4 + ((r8 + (r8 << 1)) << 2)) + 0x358);
            r0 = r8 + (r8 << 1);
            r1 = t115;
            if ((t115 + 1) != 0) {
                t116 = *G<u8>((r5 + (r0 << 3)) + 0x46d);
                r0 = r5 + (r0 << 3);
                r1 = t116;
                if (t116 == 0) goto L_2af2ec;
                t117 = *G<u32>(r0 + 0x468);
                if (t117 == 0) { *G<u8>(r5 + 0x81c) = ((t117 == 0) ? 0 : t117); }
                r0 = ((t117 == 0) ? 0 : t117);
                if (t117 != 0) {
                    t118 = *G<u32>((r5 + (r8 << 2)) + 0x6a4);
                    r0 = t118;
                    r3 = ((t118 > r3) ? t118 : r3);
                }
                *G<u32>(r10 + (r6 << 3)) = r8;
                r12 = r10 + (r6 << 3);
                if (r6 == 0) goto L_2af318;
                t119 = *G<u32>(r2);
                t120 = *G<u32>((r5 + (r8 << 2)) + 0x6a4);
                t121 = *G<u32>((r5 + (t119 << 2)) + 0x6a4);
                if ((s32)t120 <= (s32)t121) { *G<u32>(r12 + 4) = r2; }
                r0 = t121;
                r1 = r5 + (r8 << 2);
                r9 = t120;
                r2 = (((s32)t120 <= (s32)t121) ? r12 : r2);
                if ((s32)t120 <= (s32)t121) goto L_2af318;
                t122 = *G<u32>(r2 + 4);
                r0 = t122;
                r1 = r2;
                if (t122 == 0) goto L_2af30c;
            L_2af2c4:
                t124 = *G<u32>((r5 + (*G<u32>(r0) << 2)) + 0x6a4);
                r11 = t124;
                if ((s32)r9 > (s32)t124) goto L_2af2fc;
                *G<u32>(r1 + 4) = r12;
                *G<u32>(r12 + 4) = r0;
                if (r0 != 0) goto L_2af318;
                goto L_2af30c;
            L_2af2ec:
                *G<u32>((fr + 0x18) + (r7 << 2)) = r8;
                r0 = fr + 0x18;
                r7 = r7 + 1;
                goto L_2af31c;
            L_2af2fc:
                t125 = *G<u32>(r0 + 4);
                r1 = r0;
                r0 = t125;
                if (t125 != 0) goto L_2af2c4;
            L_2af30c:
                *G<u32>(r1 + 4) = r12;
                *G<u32>(r12 + 4) = 0;
                r0 = 0;
            L_2af318:
                r6 = r6 + 1;
            }
        L_2af31c:
            cnd_2af31c = !((s32)(r8 - 1) < 0);
            r8 = r8 - 1;
            if (cnd_2af31c) goto L_2af238;
            t126 = *G<u8>(r5 + 0x76c);
            r0 = t126;
            if (t126 == 0) {
                r0 = r6 + r7;
                if ((s32)(r6 + r7) <= (s32)0xc) goto L_2af344;
            }
            *G<u8>(r5 + 0x81c) = 0;
            r0 = 0;
        L_2af344:
            if (r6 != 0) {
                t128 = *G<u32>((r5 + (*G<u32>(r2) << 2)) + 0x6a4);
                *G<u32>(r5 + 0x6e4) = t128 & 0xfffffff0;
                t129 = *G<u8>(r5 + 0x81c);
                r0 = t128 & 0xfffffff0;
                r1 = t129;
                if (t129 == 0) goto L_2af3a4;
                t130 = *G<u8>(r5 + 0x19);
                r1 = t130;
                if (t130 == 0) {
                    t131 = *G<u32>(r5 + 0x6a0);
                    r1 = ((t131 <= r3) ? r3 : t131);
                    r0 = ((t131 < r0) ? t131 : r0);
                    r3 = ((t131 <= r3) ? r3 : t131);
                }
                cnd_2af390 = (r3 - r0) < 0x10000000;
                r0 = r3 - r0;
                if (cnd_2af390) goto L_2af3a4;
            }
            *G<u8>(r5 + 0x81c) = 0;
            r0 = 0;
        L_2af3a4:
            t132 = *G<u32>(r4 + 0x8f4);
            *G<u32>(fr + 0x58) = 1;
            if (t132 == r6) { t133 = *G<u32>(r4 + 0x938); }
            r0 = ((t132 == r6) ? t133 : 1);
            if (!((t132 != r6) || (((t132 == r6) ? t133 : 1) != r7))) {
                t134 = *G<u32>(r5 + 4);
                r0 = t134;
                if ((t134 & 0x200) == 0) {
                    r12 = *G<u32>(r4 + 0x870);
                    r1 = r2;
                    r0 = 0;
                    if ((s32)r6 > (s32)0) {
                    L_2af3e0:
                        t136 = *G<u32>(r1);
                        t137 = *G<u32>(r12);
                        r3 = t136;
                        r8 = t137;
                        if (t136 == t137) {
                            t138 = *G<u32>(r2);
                            t139 = *G<u32>(r4 + 0x874);
                            t140 = *G<u32>((r5 + (r3 << 2)) + 0x6a4);
                            t141 = *G<u32>((r4 + (r0 << 2)) + 0x874);
                            t142 = *G<u32>((r5 + (t138 << 2)) + 0x6a4);
                            r9 = t140 - t142;
                            r8 = r4 + (r0 << 2);
                            r10 = t140;
                            r11 = t141 - t139;
                            r14 = t141;
                            if ((t140 - t142) == (t141 - t139)) {
                                t143 = *G<u32>(r8 + 0x8b4);
                                t144 = *G<u32>((r5 + ((r3 + (r3 << 1)) << 3)) + 0x464);
                                r3 = r5 + ((r3 + (r3 << 1)) << 3);
                                r8 = t143;
                                r9 = t144;
                                if (t144 == t143) goto L_2af444;
                            }
                        }
                    L_2af438:
                        *G<u32>(fr + 0x58) = 0;
                        r0 = 0;
                        goto L_2af4c4;
                    L_2af444:
                        t145 = *G<u32>(r3 + 0x460);
                        r8 = (((t145 - 0x1400) == 1) ? 1 : (t145 - 0x1401));
                        if ((t145 - 0x1400) != 1) {
                            cnd_2af458 = r8 == 1;
                            r8 = ((r8 == 1) ? 2 : r8);
                            if (!(cnd_2af458)) {
                                r8 = ((r8 == 5) ? 3 : ((r8 != 5) ? 0 : r8));
                            }
                        }
                        t146 = *G<u32>(r3 + 0x45c);
                        if ((s32)r0 < (s32)8) { t147 = *G<u32>(r4 + 0x944); }
                        t148 = (((s32)r0 < (s32)8) ? lsrr((((s32)r0 < (s32)8) ? t147 : t146), (((s32)r0 < (s32)8) ? (r0 << 2) : ((0xfffffffc + (t146 << 2)) | r8))) : (((s32)r0 < (s32)8) ? (r0 << 2) : ((0xfffffffc + (t146 << 2)) | r8)));
                        if ((s32)r0 >= (s32)8) { t149 = *G<u32>(r4 + 0x948); }
                        t150 = (((s32)r0 >= (s32)8) ? ((((s32)r0 >= (s32)8) ? (r0 << 2) : (((s32)r0 < (s32)8) ? t147 : t146)) - 0x20) : (((s32)r0 >= (s32)8) ? (r0 << 2) : (((s32)r0 < (s32)8) ? t147 : t146)));
                        t151 = (((s32)r0 >= (s32)8) ? lsrr((((s32)r0 >= (s32)8) ? t149 : t148), t150) : (((s32)r0 >= (s32)8) ? t149 : t148));
                        cnd_2af470 = (((0xfffffffc + (t146 << 2)) | r8) & 0xff) != (t151 & 0xf);
                        r9 = t150;
                        r3 = t151 & 0xf;
                        r8 = ((0xfffffffc + (t146 << 2)) | r8) & 0xff;
                        if (cnd_2af470) goto L_2af438;
                        t152 = *G<u32>(r1 + 4);
                        t153 = *G<u32>(r12 + 4);
                        cnd_2af4b0 = (s32)(r0 + 1) < (s32)r6;
                        r1 = t152;
                        r12 = t153;
                        r0 = r0 + 1;
                        if (cnd_2af4b0) goto L_2af3e0;
                    }
                L_2af4c4:
                    r0 = 0;
                    r1 = (((s32)r7 > (s32)0) ? (fr + 0x18) : r1);
                    if ((s32)r7 > (s32)0) {
                    L_2af4d4:
                        t154 = *G<u32>(r1 + (r0 << 2));
                        t155 = *G<u32>((r4 + (r0 << 2)) + 0x8f8);
                        r12 = t155;
                        r3 = t154;
                        if (t154 != t155) goto L_2af75c;
                        cnd_2af4e8 = (s32)(r0 + 1) < (s32)r7;
                        r0 = r0 + 1;
                        if (cnd_2af4e8) goto L_2af4d4;
                    }
                    t156 = *G<u32>(fr + 0x58);
                    if (t156 != 0) { t157 = *G<u8>(r5 + 0x81c); }
                    r0 = ((t156 != 0) ? t157 : t156);
                    if (!((t156 == 0) || (((t156 != 0) ? t157 : t156) == 0))) {
                        t158 = *G<u8>(r5 + 0x19);
                        t159 = *G<u32>(fr + 0x64);
                        if (t158 != 0) { t160 = *G<u32>(r5 + 0x6e4); }
                        r1 = t158;
                        r0 = t159;
                        r3 = ((t158 != 0) ? t160 : r3);
                        if (t158 == 0) {
                            t161 = *G<u32>(r5 + 0x6a0);
                            t162 = *G<u32>(r5 + 0x6e4);
                            r1 = t161;
                            r3 = (((s32)t161 < (s32)t162) ? (t161 & 0xfffffff0) : t162);
                        }
                        t163 = *G<u32>(r5 + 0x6e4);
                        if (t163 == r3) { t164 = *G<u8>(r4 + 0x425); }
                        r1 = ((t163 == r3) ? t164 : t163);
                        if (!((t163 != r3) || (((t163 == r3) ? t164 : t163) != 0))) {
                            t165 = *G<u32>(r2);
                            t166 = *G<u32>(r4 + 0x94c);
                            t167 = *G<u32>((r5 + (t165 << 2)) + 0x6a4);
                            r1 = t167 - r3;
                            r12 = t166;
                            if ((t167 - r3) == t166) goto L_2af5c0;
                        }
                        t168 = *G<u32>(r2);
                        t169 = *G<u32>(r4 + 0x93c);
                        t170 = *G<u32>((r5 + (t168 << 2)) + 0x6a4);
                        r0 = t170;
                        r2 = t170 - r3;
                        r1 = 1;
                        if ((s32)t169 > (s32)1) {
                        L_2af57c:
                            t171 = *G<u32>(r4 + 0x94c);
                            t172 = *G<u32>((r4 + ((r1 + (r1 << 1)) << 2)) + 0x94c);
                            *G<u32>((r4 + ((r1 + (r1 << 1)) << 2)) + 0x94c) = (t172 - t171) + r2;
                            t173 = *G<u32>(r4 + 0x93c);
                            cnd_2af57c = (s32)t173 > (s32)(r1 + 1);
                            r0 = t173;
                            r12 = (t172 - t171) + r2;
                            r1 = r1 + 1;
                            r8 = t172;
                            if (cnd_2af57c) goto L_2af57c;
                        }
                        *G<u32>(r4 + 0x94c) = r2;
                        t174 = *G<u32>(r5 + 0x6e4);
                        if (t174 == r3) { *G<u8>(r4 + 0x425) = ((t174 == r3) ? 0 : t174); }
                        r1 = ((t174 == r3) ? 0 : t174);
                        r0 = 0;
                    L_2af5c0:
                        *G<u32>(r5 + 0x6e4) = r3;
                        *G<u32>(r4 + 0x940) = r3 >> 3;
                        r12 = r3 >> 3;
                        if (r0 != 0) {
                            t175 = *G<u32>(0x2f01ac);
                            t176 = *G<u32>(0x2f01a8);
                            r0 = t176;
                            r2 = 0x2f01a8;
                            r1 = t175;
                            if (t176 >= t175) goto L_2affc8;
                            *G<u32>(r0 + 4) = 0xf0200;
                            *G<u32>(r0) = r12;
                            *G<u32>(r2) = r0 + 8;
                            r3 = 0xf0200;
                            r6 = r0 + 8;
                            goto L_2affc8;
                        }
                        t177 = *G<u32>(fr + 0x64);
                        r0 = t177;
                        if (t177 != 0) {
                            t178 = *G<u32>(r4 + 0x93c);
                            t179 = (u32)sub_202BE0(0x200, (t178 + (t178 << 1)) + 1, r4 + 0x940);
                            r0 = t179;
                            r2 = r4 + 0x940;
                            r1 = (t178 + (t178 << 1)) + 1;
                            r3 = 0;
                            r14 = 0;
                            goto L_2affc8;
                        }
                        t180 = (u32)sub_202BE0(0x200, 0x27, r4 + 0x940);
                        t181 = *G<u32>(0x2f01a8);
                        t182 = *G<u32>(0x2f01ac);
                        r2 = t181;
                        r1 = 0x2f01a8;
                        r0 = t182;
                        r3 = 0x2f01ac;
                        r14 = 0;
                        if (t181 < t182) {
                            t183 = *G<u32>(r4 + 0x9dc);
                            *G<u32>(r2) = t183;
                            *G<u32>(r2 + 4) = 0xf02bb;
                            *G<u32>(r1) = r2 + 8;
                            r8 = t183;
                            r12 = 0xf02bb;
                            r9 = r2 + 8;
                        }
                        t184 = *G<u32>(r1);
                        t185 = *G<u32>(r3);
                        r2 = t184;
                        r0 = t185;
                        if (t184 < t185) {
                            t186 = *G<u32>(r4 + 0x9e0);
                            *G<u32>(r2 + 4) = 0xf02bc;
                            *G<u32>(r2) = t186;
                            *G<u32>(r1) = r2 + 8;
                            r8 = 0xf02bc;
                            r12 = t186;
                            r9 = r2 + 8;
                        }
                        t187 = *G<u8>(r4 + 0x424);
                        r0 = t187;
                        if (t187 != 0) {
                            t188 = *G<u32>(r1);
                            t189 = *G<u32>(r3);
                            r12 = t188;
                            r0 = t189;
                            if (t188 < t189) {
                                t190 = *G<u32>(r4 + 0x9e4);
                                *G<u32>(r12 + 4) = 0xf028b;
                                *G<u32>(r12) = t190;
                                *G<u32>(r1) = r12 + 8;
                                r8 = 0xf028b;
                                r9 = t190;
                                r2 = r12 + 8;
                            }
                            t191 = *G<u32>(r3);
                            t192 = *G<u32>(r1);
                            r0 = t191;
                            r2 = t192;
                            if (t192 < t191) {
                                t193 = *G<u32>(r4 + 0x9e8);
                                *G<u32>(r2 + 4) = 0xf028c;
                                *G<u32>(r2) = t193;
                                *G<u32>(r1) = r2 + 8;
                                r3 = 0xf028c;
                                r12 = t193;
                                r8 = r2 + 8;
                            }
                        }
                        t194 = *G<u32>(r4 + 0x870);
                        *G<u32>(r5 + 0x824) = r6 + r7;
                        *G<u32>(r5 + 0x820) = r6;
                        r1 = t194;
                        r2 = r6 + r7;
                        r0 = 0;
                        if ((s32)r6 > (s32)0) {
                        L_2af710:
                            t195 = *G<u32>(r1);
                            *G<u32>((r5 + (r0 << 2)) + 0x828) = t195;
                            t196 = *G<u32>(r1 + 4);
                            cnd_2af710 = (s32)r6 > (s32)(r0 + 1);
                            r3 = t195;
                            r2 = r5 + (r0 << 2);
                            r1 = t196;
                            r0 = r0 + 1;
                            if (cnd_2af710) goto L_2af710;
                        }
                        r1 = 0;
                        r12 = (((s32)r7 > (s32)0) ? (fr + 0x18) : r12);
                        if ((s32)r7 <= (s32)0) goto L_2affc8;
                    L_2af73c:
                        t197 = *G<u32>(r12 + (r1 << 2));
                        *G<u32>((r5 + (r0 << 2)) + 0x828) = t197;
                        cnd_2af73c = (s32)r7 > (s32)(r1 + 1);
                        r3 = t197;
                        r2 = r5 + (r0 << 2);
                        r1 = r1 + 1;
                        r0 = r0 + 1;
                        if (cnd_2af73c) goto L_2af73c;
                        goto L_2affc8;
                    }
                }
            }
        L_2af75c:
            r1 = r2;
            r0 = 0;
            r10 = (((s32)r6 > (s32)0) ? 0 : r10);
            r12 = (((s32)r6 > (s32)0) ? (r6 - 1) : r12);
            if ((s32)r6 > (s32)0) {
            L_2af774:
                *G<u32>((r4 + (r0 << 3)) + 0x7f0) = *G<u32>(r1);
                *G<u32>((r4 + (r0 << 2)) + 0x874) = *G<u32>((r5 + (*G<u32>(r1) << 2)) + 0x6a4);
                t201 = *G<u32>(r1);
                t202 = *G<u32>((r5 + ((t201 + (t201 << 1)) << 3)) + 0x464);
                *G<u32>((r4 + (r0 << 2)) + 0x8b4) = t202;
                if (r0 == r12) { *G<u32>((r4 + (r0 << 3)) + 0x7f4) = r10; }
                r9 = t202;
                r3 = r4 + (r0 << 3);
                r8 = r4 + (r0 << 2);
                if (r0 != r12) {
                    *G<u32>(r3 + 0x7f4) = r3 + 0x7f8;
                    t203 = *G<u32>(r1 + 4);
                    r8 = r3 + 0x7f8;
                    r1 = t203;
                }
                cnd_2af7c4 = (s32)(r0 + 1) < (s32)r6;
                r0 = r0 + 1;
                if (cnd_2af7c4) goto L_2af774;
            }
            r0 = 0;
            r1 = (((s32)r7 > (s32)0) ? (fr + 0x18) : r1);
            if ((s32)r7 > (s32)0) {
            L_2af7e0:
                t204 = *G<u32>(r1 + (r0 << 2));
                *G<u32>((r4 + (r0 << 2)) + 0x8f8) = t204;
                cnd_2af7e0 = (s32)r7 > (s32)(r0 + 1);
                r3 = t204;
                r12 = r4 + (r0 << 2);
                r0 = r0 + 1;
                if (cnd_2af7e0) goto L_2af7e0;
            }
            *G<u32>(r4 + 0x870) = r4 + 0x7f0;
            *G<u32>(r4 + 0x8f4) = r6;
            *G<u32>(r4 + 0x938) = r7;
            t205 = *G<u32>(r5 + 0x5d8);
            r0 = *G<u8>(r5 + 0x19);
            if (t205 == 0) goto L_2af970;
            if (r0 == 0) goto L_2af980;
        L_2af820:
            t207 = *G<u32>(r5 + 0x6e4);
            *G<u32>(r4 + 0x940) = (u32)((s32)t207 >> 3);
            *G<u8>(r4 + 0x425) = 0;
            r1 = (u32)((s32)t207 >> 3);
            r0 = 0;
        L_2af834:
            t208 = *G<u8>(r5 + 0x81c);
            r0 = t208;
            if (t208 == 0) goto L_2afdd4;
            *G<u32>(fr + 0x108) = r5 + 0x458;
            *G<u32>(fr + 0xec) = r5 + 0x6a0;
            *G<u32>(fr + 0x14) = 0;
            *G<u32>(fr + 0x104) = r4 + 0x93c;
            *G<u32>(fr + 0xe8) = 0;
            *G<u32>(r4 + 0x93c) = 0;
            r0 = r4 + 0x94c;
            r12 = 0;
            r1 = 0;
            r3 = 1;
        L_2af880:
            *G<u32>((r4 + (r3 << 2)) + 0x940) = 0;
            cnd_2af880 = (s32)(r3 + 1) < (s32)0x27;
            r8 = r4 + (r3 << 2);
            r12 = 0;
            r3 = r3 + 1;
            if (cnd_2af880) goto L_2af880;
            *G<u32>(fr + 0x5c) = 1;
            r3 = 0;
            if ((s32)r6 <= (s32)0) goto L_2afd60;
            *G<u32>(fr + 0x110) = r4 + 0x948;
            *G<u32>(fr + 0x114) = r4 + 0x944;
            r12 = r4 + 0x944;
        L_2af8c4:
            t209 = *G<u32>(fr + 0xec);
            t210 = *G<u32>(r2 + 4);
            t211 = *G<u32>(r2);
            t212 = *G<u32>(t209 + 0x44);
            *G<u32>(fr + 0x10c) = t210;
            t214 = *G<u32>((*G<u32>(fr + 0xec) + (t211 << 2)) + 4);
            t215 = *G<u32>((r5 + ((t211 + (t211 << 1)) << 3)) + 0x460);
            *G<u32>(fr + 0xf0) = t214 - t212;
            r12 = ((t215 == 0x1400) ? 1 : 0);
            r8 = (r5 + ((t211 + (t211 << 1)) << 3)) + 0x458;
            r11 = t214;
            r10 = 0;
            r9 = t214 - t212;
            r14 = t215;
            if (t215 != 0x1400) {
                r9 = r14 - 0x1401;
                r12 = (((r14 - 0x1400) == 1) ? (((r14 - 0x1400) == 1) ? 1 : r10) : r12);
                r10 = (((r14 - 0x1400) == 1) ? 1 : r10);
                if ((r14 - 0x1400) != 1) {
                    r12 = ((r9 == 1) ? ((r9 == 1) ? 2 : r10) : r12);
                    r10 = ((r9 == 1) ? 2 : r10);
                    if (r9 != 1) {
                        r10 = ((r9 == 5) ? 3 : r10);
                        r12 = ((r9 == 5) ? 4 : r12);
                    }
                }
            }
            t216 = *G<u32>(r8 + 4);
            r11 = t216;
            r9 = (0xfffffffc + (t216 << 2)) | r10;
            if ((s32)r3 >= (s32)8) goto L_2af9b0;
            t217 = *G<u32>(r4 + 0x944);
            t218 = *G<u32>(fr + 0x114);
            r10 = t217 | lslr(r9, (r3 << 2));
            r11 = r3 << 2;
            r9 = t218;
            goto L_2af9c4;
        L_2af970:
            if (r0 == 0) { *G<u8>(r5 + 0x81c) = ((r0 == 0) ? 0 : r0); }
            cnd_2af970 = r0 != 0;
            r0 = ((r0 == 0) ? 0 : r0);
            if (cnd_2af970) goto L_2af820;
        L_2af980:
            t219 = *G<u32>(r5 + 0x6a0);
            t220 = *G<u32>(r5 + 0x6e4);
            if ((s32)t219 < (s32)t220) { *G<u32>(r5 + 0x6e4) = (((s32)t219 < (s32)t220) ? (t219 & 0xfffffff0) : t220); }
            *G<u8>(r4 + 0x425) = (((s32)t219 >= (s32)t220) ? 0 : (((s32)t219 < (s32)t220) ? 1 : t219));
            t221 = *G<u32>(r5 + 0x6e4);
            *G<u32>(r4 + 0x940) = (u32)((s32)t221 >> 3);
            r0 = (u32)((s32)t221 >> 3);
            r1 = (((s32)t219 < (s32)t220) ? (t219 & 0xfffffff0) : t220);
            goto L_2af834;
        L_2af9b0:
            t222 = *G<u32>(r4 + 0x948);
            t223 = *G<u32>(fr + 0x110);
            r11 = (r3 << 2) - 0x20;
            r10 = t222 | lslr(r9, ((r3 << 2) - 0x20));
            r9 = t223;
        L_2af9c4:
            *G<u32>(r9) = r10;
            t224 = *G<u32>(r8 + 0xc);
            r9 = t224;
            if (t224 == 0) goto L_2afa2c;
            t225 = *G<u32>(fr + 0x5c);
            t226 = *G<u32>(r8 + 4);
            t227 = *G<u32>(fr + 0x14);
            *G<u32>(fr + 0x5c) = ((r12 > t225) ? r12 : t225);
            *G<u32>(fr + 0x14) = (((t227 + r12) - 1) & ~(r12 - 1)) + (t226 * r12);
            r9 = (((t227 + r12) - 1) & ~(r12 - 1)) + (t226 * r12);
            r14 = t226;
            r10 = t227 + r12;
            r11 = r12 - 1;
            r12 = t226 * r12;
            if (r1 == 0) goto L_2afa74;
            if (r1 >= 8) goto L_2afaa0;
        L_2afa18:
            t228 = *G<u32>(r0 + 4);
            *G<u32>(r0 + 4) = t228 | lslr(r3, (r1 << 2));
            r2 = t228 | lslr(r3, (r1 << 2));
            r9 = r1 << 2;
            goto L_2afab4;
        L_2afa2c:
            t229 = *G<u32>(fr + 0xf0);
            t230 = *G<u32>(r8 + 4);
            *G<u32>(r0) = t229;
            t231 = *G<u32>(r0 + 4);
            *G<u32>(r0 + 4) = t231 | r3;
            t232 = *G<u32>(r0 + 8);
            *G<u32>(r0 + 8) = (0x10000000 | ((t230 * r12) << 0x10)) | t232;
            t233 = *G<u32>(r4 + 0x93c);
            t234 = *G<u32>(fr + 0x104);
            *G<u32>(t234) = t233 + 1;
            r2 = t234;
            r8 = t232;
            r9 = t231 | r3;
            r12 = t233 + 1;
            r0 = r0 + 0xc;
            goto L_2afd50;
        L_2afa74:
            *G<u32>(r0) = *G<u32>(fr + 0xf0);
            t236 = *G<u32>(r2);
            t237 = *G<u32>(fr + 0xec);
            t238 = *G<u32>(r8 + 0xc);
            *G<u32>(fr + 0xe8) = t238;
            t239 = *G<u32>((t237 + (t236 << 2)) + 4);
            *G<u32>(fr + 0xfc) = t238 + t239;
            r9 = t239;
            r10 = t236;
            r2 = t238 + t239;
            goto L_2afa18;
        L_2afaa0:
            t240 = *G<u32>(r0 + 8);
            *G<u32>(r0 + 8) = t240 | lslr(r3, ((r1 << 2) - 0x20));
            r9 = (r1 << 2) - 0x20;
            r2 = t240 | lslr(r3, ((r1 << 2) - 0x20));
        L_2afab4:
            r2 = r3 + 1;
            r1 = r1 + 1;
            if ((r3 + 1) == r6) goto L_2afbec;
            t241 = *G<u32>(fr + 0x10c);
            t242 = *G<u32>(fr + 0xec);
            t243 = *G<u32>(fr + 0xf0);
            t244 = *G<u32>(t241);
            t245 = *G<u32>(t242 + 0x44);
            t246 = *G<u32>((t242 + (t244 << 2)) + 4);
            r2 = t244;
            r9 = t246;
            r11 = t243;
            r10 = t246 - t245;
            if ((t246 - t245) <= t243) goto L_2afbec;
            t247 = *G<u32>(fr + 0x108);
            t248 = *G<u32>(r8 + 0xc);
            t249 = *G<u32>((t247 + ((r2 + (r2 << 1)) << 3)) + 0xc);
            r11 = r2 + (r2 << 1);
            r8 = t248;
            r2 = t249;
            if (t248 != t249) goto L_2afbec;
            t250 = *G<u32>(fr + 0xfc);
            r2 = t250;
            if ((s32)r9 >= (s32)t250) goto L_2afbec;
            r14 = ((r1 != 0xc) ? 0 : r14);
            if (r1 == 0xc) goto L_2afbec;
        L_2afb20:
            t251 = *G<u32>(fr + 0xf0);
            t252 = ((((((r10 - t251) - r12) >> 2) & 3) != 0) ? 1 : ((((r10 - t251) - r12) >> 2) & 3));
            cnd_2afb20 = (t252 + ((((r10 - t251) - r12) >> 2) >> 2)) > (0xc - r1);
            r2 = ((r10 - t251) - r12) >> 2;
            r8 = t252 + ((((r10 - t251) - r12) >> 2) >> 2);
            r12 = 0xc - r1;
            if (cnd_2afb20) goto L_2afd04;
            if (r2 == 0) goto L_2afcd8;
            t253 = *G<u32>(fr + 0x14);
            *G<u32>(fr + 0x14) = ((t253 + 3) & 0xfffffffc) + (r2 << 2);
            r12 = ((t253 + 3) & 0xfffffffc) + (r2 << 2);
            if ((r2 & 3) == 0) goto L_2afc24;
            if (r1 >= 8) goto L_2afc00;
            t254 = *G<u32>(r0 + 4);
            *G<u32>(r0 + 4) = t254 | lslr(((r2 & 3) + 0xb), (r1 << 2));
            r8 = t254;
            r12 = t254 | lslr(((r2 & 3) + 0xb), (r1 << 2));
            r9 = r1 << 2;
            goto L_2afc1c;
        L_2afbec:
            t255 = *G<u32>(r0);
            t256 = *G<u32>(fr + 0xe8);
            r8 = t255;
            r2 = t256;
            r14 = 1;
            r10 = t255 + t256;
            goto L_2afb20;
        L_2afc00:
            t257 = *G<u32>(r0 + 8);
            *G<u32>(r0 + 8) = t257 | lslr(((r2 & 3) + 0xb), ((r1 << 2) - 0x20));
            r12 = t257 | lslr(((r2 & 3) + 0xb), ((r1 << 2) - 0x20));
            r9 = t257;
            r8 = r2 & 3;
            r10 = (r1 << 2) - 0x20;
        L_2afc1c:
            r1 = r1 + 1;
            r2 = r2 & 0xfffffffc;
        L_2afc24:
            r12 = ((((r2 + 0x80000001) < r2) && ((r2 + 0x80000001) != 0)) ? 0xf : r12);
            if (!(((r2 + 0x80000001) >= r2) || ((r2 + 0x80000001) == 0))) {
            L_2afc30:
                if (r1 < 8) {
                    t258 = *G<u32>(r0 + 4);
                    *G<u32>(r0 + 4) = t258 | lslr(r12, (r1 << 2));
                    r9 = t258;
                    r8 = t258 | lslr(r12, (r1 << 2));
                } else {
                    t259 = *G<u32>(r0 + 8);
                    *G<u32>(r0 + 8) = t259 | lslr(r12, ((r1 << 2) - 0x20));
                    r8 = t259 | lslr(r12, ((r1 << 2) - 0x20));
                    r9 = t259;
                }
                cnd_2afc60 = r2 != 4;
                r2 = r2 - 4;
                r1 = r1 + 1;
                if (cnd_2afc60) goto L_2afc30;
            } else {
                t260 = *G<u32>(r0 + 4);
                *G<u32>(fr + 0x58) = (0xfffffffd - r2) + ((u32)((s32)(0xfffffffd - r2) >> 0x1f) >> 0x1e);
                t261 = (s32)(0 - (u32)((s32)((0xfffffffd - r2) + ((u32)((s32)(0xfffffffd - r2) >> 0x1f) >> 0x1e)) >> 2)) <= (s32)0;
                r12 = 0 - (u32)((s32)((0xfffffffd - r2) + ((u32)((s32)(0xfffffffd - r2) >> 0x1f) >> 0x1e)) >> 2);
                r8 = t260;
                r2 = (u32)((s32)((0xfffffffd - r2) + ((u32)((s32)(0xfffffffd - r2) >> 0x1f) >> 0x1e)) >> 2);
                if (t261 == 0) {
                    r9 = *G<u32>(r0 + 8);
                    r2 = 0;
                    r11 = 0xf;
                L_2afca4:
                    t263 = (((r1 + r2) >= 8) ? (((r1 + r2) << 2) - 0x20) : ((r1 + r2) << 2));
                    cnd_2afca4 = r12 != 1;
                    r10 = lslr(r11, t263);
                    r8 = (((r1 + r2) < 8) ? (r8 | lslr(r11, t263)) : r8);
                    r9 = (((r1 + r2) >= 8) ? (r9 | lslr(r11, t263)) : r9);
                    r12 = r12 - 1;
                    r2 = r2 + 1;
                    if (cnd_2afca4) goto L_2afca4;
                    *G<u32>(r0 + 4) = r8;
                    *G<u32>(r0 + 8) = r9;
                    t264 = *G<u32>(fr + 0x58);
                    r2 = t264;
                    r1 = r1 - (u32)((s32)t264 >> 2);
                }
            }
        L_2afcd8:
            if (r14 == 0) goto L_2afd50;
            t265 = *G<u32>(fr + 0x5c);
            t266 = *G<u32>(fr + 0x14);
            t267 = *G<u32>(fr + 0xe8);
            r2 = ((t266 + t265) - 1) & ~(t265 - 1);
            r12 = t267;
            if ((((t266 + t265) - 1) & ~(t265 - 1)) == t267) goto L_2afd10;
        L_2afd04:
            *G<u8>(r5 + 0x81c) = 0;
            r0 = 0;
            goto L_2afdd4;
        L_2afd10:
            t268 = *G<u32>(fr + 0xe8);
            t269 = *G<u32>(r0 + 8);
            *G<u32>(fr + 0x5c) = 1;
            *G<u32>(fr + 0x14) = 0;
            *G<u32>(r0 + 8) = ((t268 << 0x10) | (r1 << 0x1c)) | t269;
            t270 = *G<u32>(r4 + 0x93c);
            t271 = *G<u32>(fr + 0x104);
            *G<u32>(t271) = t270 + 1;
            r2 = t271;
            r12 = t270 + 1;
            r8 = t268 << 0x10;
            r0 = r0 + 0xc;
            r1 = 0;
        L_2afd50:
            t272 = *G<u32>(fr + 0x10c);
            cnd_2afd50 = (s32)(r3 + 1) < (s32)r6;
            r2 = t272;
            r3 = r3 + 1;
            if (cnd_2afd50) goto L_2af8c4;
        L_2afd60:
            t273 = *G<u8>(r5 + 0x81c);
            r0 = t273;
            if (t273 != 0) {
                t274 = (((s32)r7 > (s32)0) ? ((((s32)r7 > (s32)0) ? (r4 + 0x800) : r1) + 0x148) : (((s32)r7 > (s32)0) ? (r4 + 0x800) : r1));
                r1 = t274;
                r0 = 0;
                r2 = (((s32)r7 > (s32)0) ? 0x10000 : r2);
                if ((s32)r7 > (s32)0) {
                L_2afd84:
                    t275 = *G<u32>(r4 + 0x948);
                    *G<u32>(r1) = t275 | lslr(r2, (r0 + r6));
                    cnd_2afd84 = (s32)r7 > (s32)(r0 + 1);
                    r12 = r0 + r6;
                    r3 = t275 | lslr(r2, (r0 + r6));
                    r0 = r0 + 1;
                    if (cnd_2afd84) goto L_2afd84;
                }
                if (r6 != 0) {
                    t276 = *G<u32>(r4 + 0x948);
                    *G<u32>(r4 + 0x948) = t276 | (0xf0000000 + ((r6 + r7) << 0x1c));
                    r1 = t276 | (0xf0000000 + ((r6 + r7) << 0x1c));
                    r2 = 0xf0000000 + ((r6 + r7) << 0x1c);
                    r3 = 0xf0000000;
                }
                t277 = *G<u8>(r5 + 0x19);
                if (t277 == 0) { t278 = *G<u32>(r4 + 0x93c); }
                r0 = ((t277 == 0) ? t278 : t277);
                if ((t277 == 0) && (((t277 == 0) ? t278 : t277) == 0xc)) goto L_2afd04;
            }
        L_2afdd4:
            *G<u32>(r5 + 0x820) = r6;
            *G<u32>(r5 + 0x824) = r6 + r7;
            t279 = *G<u32>(r4 + 0x870);
            *G<u32>(r4 + 0x9dc) = 0;
            *G<u32>(r4 + 0x9e0) = 0;
            *G<u32>(r4 + 0x9e4) = 0x76543210;
            *G<u32>(r4 + 0x9e8) = 0xfedcba98;
            r0 = 0;
            r8 = 0x76543210;
            r9 = 0xfedcba98;
            r1 = t279;
            r3 = 0;
            r2 = r4 + 0x9e0;
            r12 = r4 + 0x9dc;
            if ((s32)r6 > (s32)0) goto L_2afe1c;
            goto L_2afe88;
        L_2afe14:
            if ((s32)r0 >= (s32)8) goto L_2afe44;
        L_2afe1c:
            t280 = *G<u32>(r1);
            t281 = *G<u32>(r4 + 0x9dc);
            t282 = *G<u32>((r4 + ((t280 + (t280 << 1)) << 2)) + 0x358);
            *G<u32>(r12) = t281 | lslr((t282 & 0xf), (r0 << 2));
            r3 = t281 | lslr((t282 & 0xf), (r0 << 2));
            r8 = t281;
            r9 = r0 << 2;
            goto L_2afe6c;
        L_2afe44:
            t283 = *G<u32>(r1);
            t284 = *G<u32>(r4 + 0x9e0);
            t285 = *G<u32>((r4 + ((t283 + (t283 << 1)) << 2)) + 0x358);
            *G<u32>(r2) = t284 | lslr((t285 & 0xf), ((r0 << 2) - 0x20));
            r3 = t284 | lslr((t285 & 0xf), ((r0 << 2) - 0x20));
            r9 = (r0 << 2) - 0x20;
            r8 = t284;
        L_2afe6c:
            t286 = *G<u32>(r1);
            *G<u32>((r5 + (r0 << 2)) + 0x828) = t286;
            t287 = *G<u32>(r1 + 4);
            cnd_2afe6c = (s32)(r0 + 1) < (s32)r6;
            r3 = t286;
            r8 = r5 + (r0 << 2);
            r1 = t287;
            r0 = r0 + 1;
            if (cnd_2afe6c) goto L_2afe14;
        L_2afe88:
            r1 = 0;
            r3 = (((s32)r7 > (s32)0) ? (fr + 0x18) : r3);
            if ((s32)r7 > (s32)0) {
            L_2afe98:
                r6 = *G<u32>(r3 + (r1 << 2));
                if ((s32)r0 < (s32)8) {
                    t289 = *G<u32>(r4 + 0x9dc);
                    t290 = *G<u32>((r4 + ((r6 + (r6 << 1)) << 2)) + 0x358);
                    *G<u32>(r12) = t289 | lslr((t290 & 0xf), (r0 << 2));
                    r6 = t289 | lslr((t290 & 0xf), (r0 << 2));
                    r8 = t289;
                    r9 = r0 << 2;
                } else {
                    t291 = *G<u32>(r4 + 0x9e0);
                    t292 = *G<u32>((r4 + ((r6 + (r6 << 1)) << 2)) + 0x358);
                    *G<u32>(r2) = t291 | lslr((t292 & 0xf), ((r0 << 2) - 0x20));
                    r9 = t292 & 0xf;
                    r10 = r6 + (r6 << 1);
                    r8 = t291;
                    r6 = t291 | lslr((t292 & 0xf), ((r0 << 2) - 0x20));
                }
                t293 = *G<u32>(r3 + (r1 << 2));
                *G<u32>((r5 + (r0 << 2)) + 0x828) = t293;
                cnd_2afeec = (s32)(r1 + 1) < (s32)r7;
                r6 = t293;
                r8 = r5 + (r0 << 2);
                r1 = r1 + 1;
                r0 = r0 + 1;
                if (cnd_2afeec) goto L_2afe98;
            }
            t294 = (u32)sub_202BE0(0x200, 0x27, r4 + 0x940);
            t295 = *G<u32>(0x2f01a8);
            t296 = *G<u32>(0x2f01ac);
            r2 = 0x2f01ac;
            r1 = t296;
            r0 = 0x2f01a8;
            r3 = 0;
            r12 = t295;
            r14 = 0;
            if (t295 < t296) {
                t297 = *G<u32>(r4 + 0x9dc);
                *G<u32>(r12 + 4) = 0xf02bb;
                *G<u32>(r12) = t297;
                *G<u32>(r0) = r12 + 8;
                r3 = 0xf02bb;
                r6 = t297;
                r7 = r12 + 8;
            }
            t298 = *G<u32>(r0);
            t299 = *G<u32>(r2);
            r12 = t298;
            r1 = t299;
            if (t298 < t299) {
                t300 = *G<u32>(r4 + 0x9e0);
                *G<u32>(r12 + 4) = 0xf02bc;
                *G<u32>(r12) = t300;
                *G<u32>(r0) = r12 + 8;
                r3 = 0xf02bc;
                r6 = t300;
                r7 = r12 + 8;
            }
            t301 = *G<u8>(r4 + 0x424);
            r1 = t301;
            if (t301 != 0) {
                t302 = *G<u32>(r0);
                t303 = *G<u32>(r2);
                r3 = t302;
                r1 = t303;
                if (t302 < t303) {
                    t304 = *G<u32>(r4 + 0x9e4);
                    *G<u32>(r3) = t304;
                    *G<u32>(r3 + 4) = 0xf028b;
                    *G<u32>(r0) = r3 + 8;
                    r6 = t304;
                    r12 = 0xf028b;
                    r7 = r3 + 8;
                }
                t305 = *G<u32>(r2);
                t306 = *G<u32>(r0);
                r1 = t305;
                r2 = t306;
                if (t306 < t305) {
                    t307 = *G<u32>(r4 + 0x9e8);
                    *G<u32>(r2 + 4) = 0xf028c;
                    *G<u32>(r2) = t307;
                    *G<u32>(r0) = r2 + 8;
                    r3 = 0xf028c;
                    r12 = t307;
                    r6 = r2 + 8;
                }
            }
        }
    L_2affc8:
        t308 = *G<u8>(r5 + 0x81c);
        r0 = t308;
        if (t308 != 0) {
            t310 = *G<u32>(*G<u32>(fr + 0x850));
            r0 = t310;
            r1 = 0x80c2;
            if ((t310 & 0x80c2) != 0) {
                t311 = *G<u32>(r5 + 0x824);
                t312 = *G<u32>(r5 + 0x820);
                r0 = t311;
                r2 = t312;
                if (t311 > t312) {
                    r8 = 0xf0232;
                    r0 = 0x2f01a8;
                    r7 = 0xf0232 | (u32)((s32)r1 >> 6);
                    r11 = 0xf0232 + (u32)((s32)r1 >> 0xe);
                    r14 = (0xf0232 | (u32)((s32)r1 >> 6)) + (u32)((s32)r1 >> 0xe);
                    r1 = 0x2f01ac;
                L_2b0010:
                    t313 = *G<u32>(r0);
                    t314 = *G<u32>((r5 + (r2 << 2)) + 0x828);
                    t315 = *G<u32>(r1);
                    r12 = t314;
                    r3 = t313;
                    r6 = t315;
                    if (t313 < t315) {
                        *G<u32>(r3) = r2;
                        *G<u32>(r3 + 4) = r8;
                        *G<u32>(r0) = r3 + 8;
                        r9 = r3 + 8;
                    }
                    t316 = *G<u32>(r0);
                    t317 = *G<u32>(r1);
                    r3 = t316;
                    r6 = t317;
                    if (t316 < t317) {
                        t318 = *G<u32>((r5 + ((r12 + (r12 << 1)) << 2)) + 0x398);
                        *G<u32>(r3 + 4) = r7;
                        *G<u32>(r3) = t318;
                        *G<u32>(r0) = r3 + 8;
                        r9 = t318;
                        r10 = r3 + 8;
                    }
                    t319 = *G<u32>(r0);
                    t320 = *G<u32>(r1);
                    r3 = t319;
                    r6 = t320;
                    if (t319 < t320) {
                        t321 = *G<u32>((r5 + ((r12 + (r12 << 1)) << 2)) + 0x39c);
                        *G<u32>(r3) = t321;
                        *G<u32>(r3 + 4) = r11;
                        *G<u32>(r0) = r3 + 8;
                        r9 = t321;
                        r10 = r3 + 8;
                    }
                    t322 = *G<u32>(r1);
                    t323 = *G<u32>(r0);
                    r6 = t322;
                    r3 = t323;
                    if (t323 < t322) {
                        t324 = *G<u32>((r5 + ((r12 + (r12 << 1)) << 2)) + 0x3a0);
                        *G<u32>(r3) = t324;
                        *G<u32>(r3 + 4) = r14;
                        *G<u32>(r0) = r3 + 8;
                        r6 = t324;
                        r9 = r3 + 8;
                    }
                    t325 = *G<u32>(r5 + 0x824);
                    cnd_2b00b0 = t325 > (r2 + 1);
                    r3 = t325;
                    r2 = r2 + 1;
                    if (cnd_2b00b0) goto L_2b0010;
                }
            }
        }
    }
    t326 = *G<u32>(r5 + 4);
    r0 = t326;
    if (t326 != 0) {
        if ((r0 & 0x10) != 0) {
            *G<u32>(r4 + 0x1bc) = 0xffffffff;
            *G<u32>(r4 + 0x1b8) = 0xffffffff;
            *G<u32>(r4 + 0x1b4) = 0xffffffff;
            t327 = *G<u32>(0x2f0228);
            r3 = 0x2f0228;
            r7 = 0xffffffff;
            r1 = t327;
            r0 = 0;
            if (t327 != 0xbd) {
                t328 = *G<u32>(r3 - 0x68);
                r1 = 1;
                r12 = r4 + 0x426;
                r6 = t328;
            L_2b010c:
                t329 = *G<u32>(r3 + (r0 << 2));
                t330 = *G<u8>(t329 + r12);
                r2 = t329;
                r8 = t330;
                if (t330 != 0) {
                    *G<u32>(0x100c + (r6 + (r2 << 2))) = ~*G<u32>((r4 + (r2 << 2)) + 0x4e4);
                    t332 = *G<u32>(r3 + (r0 << 2));
                    t333 = *G<u32>((r4 + ((u32)((s32)t332 >> 5) << 2)) + 0x7d8);
                    *G<u32>((r4 + ((u32)((s32)t332 >> 5) << 2)) + 0x7d8) = t333 | lslr(r1, (t332 & 0x1f));
                    r8 = t333 | lslr(r1, (t332 & 0x1f));
                    r9 = t332 & 0x1f;
                    r2 = r4 + ((u32)((s32)t332 >> 5) << 2);
                    r10 = t333;
                }
                t334 = *G<u32>(r3 + ((r0 + 1) << 2));
                r0 = r0 + 1;
                r2 = t334;
                if (t334 != 0xbd) goto L_2b010c;
            }
            t335 = *G<u8>(r4 + 0x424);
            r0 = t335;
            if (t335 != 0) {
                *G<u32>(r4 + 0x350) = r7;
                *G<u32>(r4 + 0x34c) = r7;
                *G<u32>(r4 + 0x348) = r7;
                t336 = *G<u32>(0x2f0240);
                r3 = 0x2f0240;
                r0 = t336;
                r1 = 0;
                if (t336 != 0xbd) {
                    t337 = *G<u32>(r3 - 0x80);
                    r0 = r3 - 0x88;
                    r2 = r4 + 0x426;
                    r12 = t337;
                    r6 = 1;
                L_2b01a0:
                    t338 = *G<u32>(r3 + (r1 << 2));
                    t339 = *G<u8>(t338 + r2);
                    r0 = t338;
                    r7 = t339;
                    if (t339 != 0) {
                        *G<u32>(0x100c + (r12 + (r0 << 2))) = ~*G<u32>((r4 + (r0 << 2)) + 0x4e4);
                        t341 = *G<u32>(r3 + (r1 << 2));
                        t342 = *G<u32>((r4 + ((u32)((s32)t341 >> 5) << 2)) + 0x7d8);
                        *G<u32>((r4 + ((u32)((s32)t341 >> 5) << 2)) + 0x7d8) = t342 | lslr(r6, (t341 & 0x1f));
                        r7 = t342 | lslr(r6, (t341 & 0x1f));
                        r8 = t342;
                        r0 = r4 + ((u32)((s32)t341 >> 5) << 2);
                    }
                    t343 = *G<u32>(r3 + ((r1 + 1) << 2));
                    r1 = r1 + 1;
                    r0 = t343;
                    if (t343 != 0xbd) goto L_2b01a0;
                }
            }
        }
        t344 = *G<u32>(r5 + 4);
        r0 = t344;
        if ((t344 & 0x20) != 0) {
            t345 = *G<u32>(0x2f0258);
            r2 = 0x2f0258;
            r0 = 0;
            r1 = t345;
            if (t345 != 0xbd) {
                t346 = *G<u32>(r2 - 0x98);
                r1 = r4 + 0x426;
                r12 = 1;
                r3 = t346;
            L_2b0228:
                t347 = *G<u32>(r2 + (r0 << 2));
                t348 = *G<u8>(t347 + r1);
                r6 = t347;
                r7 = t348;
                if (t348 != 0) {
                    *G<u32>(0x100c + (r3 + (r6 << 2))) = ~*G<u32>((r4 + (r6 << 2)) + 0x4e4);
                    t350 = *G<u32>(r2 + (r0 << 2));
                    t351 = *G<u32>((r4 + ((u32)((s32)t350 >> 5) << 2)) + 0x7d8);
                    *G<u32>((r4 + ((u32)((s32)t350 >> 5) << 2)) + 0x7d8) = t351 | lslr(r12, (t350 & 0x1f));
                    r7 = t351 | lslr(r12, (t350 & 0x1f));
                    r8 = t351;
                    r6 = r4 + ((u32)((s32)t350 >> 5) << 2);
                }
                t352 = *G<u32>(r2 + ((r0 + 1) << 2));
                r0 = r0 + 1;
                r6 = t352;
                if (t352 != 0xbd) goto L_2b0228;
            }
        }
        t353 = *G<u32>(r5 + 4);
        r0 = t353;
        if ((t353 & 2) != 0) {
            t354 = *G<u32>(0x2f01c8);
            r12 = 0x2f01c8;
            r0 = 0;
            r1 = t354;
            if (t354 != 0xbd) {
                t355 = *G<u32>(r12 - 8);
                r1 = r12 - 0x10;
                r3 = r4 + 0x426;
                r2 = t355;
                r7 = 1;
            L_2b02b0:
                t356 = *G<u32>(r12 + (r0 << 2));
                t357 = *G<u8>(t356 + r3);
                r1 = t356;
                r6 = t357;
                if (t357 != 0) {
                    *G<u32>(0x100c + (r2 + (r1 << 2))) = ~*G<u32>((r4 + (r1 << 2)) + 0x4e4);
                    t359 = *G<u32>(r12 + (r0 << 2));
                    t360 = *G<u32>((r4 + ((u32)((s32)t359 >> 5) << 2)) + 0x7d8);
                    *G<u32>((r4 + ((u32)((s32)t359 >> 5) << 2)) + 0x7d8) = t360 | lslr(r7, (t359 & 0x1f));
                    r6 = t360 | lslr(r7, (t359 & 0x1f));
                    r8 = t360;
                    r1 = r4 + ((u32)((s32)t359 >> 5) << 2);
                }
                t361 = *G<u32>(r12 + ((r0 + 1) << 2));
                r0 = r0 + 1;
                r1 = t361;
                if (t361 != 0xbd) goto L_2b02b0;
            }
        }
    }
    t362 = *G<u32>(r5 + 8);
    r0 = t362;
    if ((t362 & 0x10) == 0) {
        t363 = *G<u32>(r4 + 0x1b4);
        if (t363 == 0) { t364 = *G<u32>(r4 + 0x1b8); }
        r0 = ((t363 == 0) ? t364 : t363);
        if (!((t363 != 0) || (((t363 == 0) ? t364 : t363) != 0))) {
            t365 = *G<u32>(r4 + 0x1bc);
            if (t365 == 0) { t366 = *G<u32>(r4 + 0x348); }
            r0 = ((t365 == 0) ? t366 : t365);
            if (!((t365 != 0) || (((t365 == 0) ? t366 : t365) != 0))) {
                t367 = *G<u32>(r4 + 0x34c);
                if (t367 == 0) { t368 = *G<u32>(r4 + 0x350); }
                r0 = ((t367 == 0) ? t368 : t367);
                if ((t367 == 0) && (((t367 == 0) ? t368 : t367) == 0)) goto L_2b0668;
            }
        }
        t369 = *G<u32>(r4 + 0x1c0);
        r9 = t369;
        if (t369 != 0) {
            t370 = *G<u32>(r4 + 0x348);
            if (t370 == 0) { t371 = *G<u32>(r4 + 0x34c); }
            if ((t370 == 0) && (((t370 == 0) ? t371 : r1) == 0)) { t372 = *G<u32>(r4 + 0x350); }
            t373 = (((t370 == 0) && (((t370 == 0) ? t371 : r1) == 0)) ? t372 : ((t370 == 0) ? t371 : r1));
            cnd_2b0358 = ((t370 == 0) && (((t370 == 0) ? t371 : r1) == 0)) && (t373 == 0);
            r0 = t370;
            r1 = t373;
            if (!(cnd_2b0358)) {
                r2 = 0;
                r8 = 1;
                r10 = 0;
                r12 = 0;
                r6 = 0;
                if ((r0 & 1) == 0) {
                L_2b0390:
                    t374 = *G<u32>((r4 + ((r6 >> 5) << 2)) + 0x348);
                    t375 = ((lsrr(t374, (r6 & 0x1f)) == 0) ? (((lsrr(t374, (r6 & 0x1f)) == 0) ? (r6 & 0xffffffe0) : lsrr(t374, (r6 & 0x1f))) + 0x20) : r6);
                    t376 = r4 + ((((lsrr(t374, (r6 & 0x1f)) != 0) ? (t375 + 1) : t375) >> 5) << 2);
                    t377 = *G<u32>(t376 + 0x348);
                    t378 = (t377 & lslr(r8, (((lsrr(t374, (r6 & 0x1f)) != 0) ? (t375 + 1) : t375) & 0x1f))) == 0;
                    r0 = ((lsrr(t374, (r6 & 0x1f)) != 0) ? (t375 + 1) : t375) & 0x1f;
                    r1 = t377;
                    r6 = ((lsrr(t374, (r6 & 0x1f)) != 0) ? (t375 + 1) : t375);
                    if (t378 != 0) goto L_2b0390;
                }
                t379 = *G<u32>(r4 + 0x344);
                r0 = t379;
                if (t379 > r6) {
                L_2b03d4:
                    t380 = *G<u32>((r4 + (r6 << 2)) + 0x1c4);
                    r0 = r4 + (r6 << 2);
                    r7 = t380;
                    if (r2 != 0) {
                        cnd_2b03e4 = (r7 - r10) == r12;
                        r0 = r7 - r10;
                        r12 = (((r7 - r10) == r12) ? (r12 + 1) : r12);
                        if (cnd_2b03e4) goto L_2b0440;
                        t381 = *G<u32>(0x2f01ac);
                        t382 = *G<u32>(0x2f01a8);
                        fl_2b03f4a = t382;
                        fl_2b03f4b = t381;
                        r0 = t382;
                        r3 = 0x2f01a8;
                        r1 = t381;
                        if (t382 < t381) {
                            *G<u32>(r0 + 4) = 0xf0290;
                            *G<u32>(r0) = r10 | 0x80000000;
                            *G<u32>(r3) = r0 + 8;
                            fl_2b040ca = fl_2b03f4a;
                            fl_2b040cb = fl_2b03f4b;
                            r14 = r3;
                            r11 = r10 | 0x80000000;
                            r3 = 0xf0290;
                            r10 = r0 + 8;
                        }
                        t383 = (u32)sub_202CC4(0x291, r12 << 2, r2);
                        r0 = t383;
                        r1 = 0;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                    }
                    r10 = r7;
                    r12 = 1;
                    r2 = r9 + (r6 << 4);
                L_2b0440:
                    r3 = *G<u32>(r4 + 0x344);
                    r6 = r6 + 1;
                L_2b0448:
                    t385 = *G<u32>((r4 + ((r6 >> 5) << 2)) + 0x348);
                    r1 = r6 & 0x1f;
                    r0 = t385;
                    if ((t385 & lslr(r8, (r6 & 0x1f))) == 0) {
                        goto L_2b0478;
                    L_2b0464:
                        t386 = ((lsrr(r0, r1) == 0) ? (((lsrr(r0, r1) == 0) ? (r6 & 0xffffffe0) : lsrr(r0, r1)) + 0x20) : r6);
                        sv_2b0464_r0 = ((lsrr(r0, r1) == 0) ? (r6 & 0xffffffe0) : lsrr(r0, r1));
                        r6 = ((lsrr(r0, r1) != 0) ? (t386 + 1) : t386);
                        r0 = sv_2b0464_r0;
                        goto L_2b0448;
                    L_2b0478:
                        if (r3 > r6) goto L_2b0464;
                    }
                    if (r3 > r6) goto L_2b03d4;
                    if (r2 != 0) {
                        t387 = *G<u32>(0x2f01a8);
                        t388 = *G<u32>(0x2f01ac);
                        r6 = 0x2f01a8;
                        r0 = t388;
                        r1 = t387;
                        if (t387 < t388) {
                            *G<u32>(r1 + 4) = 0xf0290;
                            *G<u32>(r1) = r10 | 0x80000000;
                            *G<u32>(r6) = r1 + 8;
                            r0 = 0xf0290;
                            r8 = r10 | 0x80000000;
                            r7 = r1 + 8;
                        }
                        t389 = (u32)sub_202CC4(0x291, r12 << 2, r2);
                        r0 = t389;
                        r1 = 0;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                    }
                }
            }
        }
        t390 = *G<u32>(r4 + 0x2c);
        r9 = t390;
        if (t390 != 0) {
            t391 = *G<u32>(r4 + 0x1b4);
            if (t391 == 0) { t392 = *G<u32>(r4 + 0x1b8); }
            if ((t391 == 0) && (((t391 == 0) ? t392 : r1) == 0)) { t393 = *G<u32>(r4 + 0x1bc); }
            t394 = (((t391 == 0) && (((t391 == 0) ? t392 : r1) == 0)) ? t393 : ((t391 == 0) ? t392 : r1));
            cnd_2b04d8 = ((t391 == 0) && (((t391 == 0) ? t392 : r1) == 0)) && (t394 == 0);
            r0 = t391;
            r1 = t394;
            if (!(cnd_2b04d8)) {
                r2 = 0;
                r8 = 1;
                r10 = 0;
                r12 = 0;
                r6 = 0;
                if ((r0 & 1) == 0) {
                L_2b0510:
                    t395 = *G<u32>((r4 + ((r6 >> 5) << 2)) + 0x1b4);
                    t396 = ((lsrr(t395, (r6 & 0x1f)) == 0) ? (((lsrr(t395, (r6 & 0x1f)) == 0) ? (r6 & 0xffffffe0) : lsrr(t395, (r6 & 0x1f))) + 0x20) : r6);
                    t397 = r4 + ((((lsrr(t395, (r6 & 0x1f)) != 0) ? (t396 + 1) : t396) >> 5) << 2);
                    t398 = *G<u32>(t397 + 0x1b4);
                    t399 = (t398 & lslr(r8, (((lsrr(t395, (r6 & 0x1f)) != 0) ? (t396 + 1) : t396) & 0x1f))) == 0;
                    r0 = t398;
                    r1 = ((lsrr(t395, (r6 & 0x1f)) != 0) ? (t396 + 1) : t396) & 0x1f;
                    r6 = ((lsrr(t395, (r6 & 0x1f)) != 0) ? (t396 + 1) : t396);
                    if (t399 != 0) goto L_2b0510;
                }
                t400 = *G<u32>(r4 + 0x1b0);
                r0 = t400;
                if (t400 > r6) {
                L_2b0554:
                    t401 = *G<u32>((r4 + (r6 << 2)) + 0x30);
                    r0 = r4 + (r6 << 2);
                    r7 = t401;
                    if (r2 != 0) {
                        cnd_2b0564 = (r7 - r10) == r12;
                        r0 = r7 - r10;
                        r12 = (((r7 - r10) == r12) ? (r12 + 1) : r12);
                        if (cnd_2b0564) goto L_2b05c0;
                        t402 = *G<u32>(0x2f01ac);
                        t403 = *G<u32>(0x2f01a8);
                        fl_2b0574a = t403;
                        fl_2b0574b = t402;
                        r0 = t403;
                        r3 = 0x2f01a8;
                        r1 = t402;
                        if (t403 < t402) {
                            *G<u32>(r0 + 4) = 0xf02c0;
                            *G<u32>(r0) = r10 | 0x80000000;
                            *G<u32>(r3) = r0 + 8;
                            fl_2b058ca = fl_2b0574a;
                            fl_2b058cb = fl_2b0574b;
                            r14 = r3;
                            r11 = r10 | 0x80000000;
                            r3 = 0xf02c0;
                            r10 = r0 + 8;
                        }
                        t404 = (u32)sub_202CC4(0x2c1, r12 << 2, r2);
                        r0 = t404;
                        r1 = 0;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                    }
                    r10 = r7;
                    r12 = 1;
                    r2 = r9 + (r6 << 4);
                L_2b05c0:
                    r3 = *G<u32>(r4 + 0x1b0);
                    r6 = r6 + 1;
                L_2b05c8:
                    t406 = *G<u32>((r4 + ((r6 >> 5) << 2)) + 0x1b4);
                    r0 = r6 & 0x1f;
                    r1 = t406;
                    if ((t406 & lslr(r8, (r6 & 0x1f))) == 0) {
                        goto L_2b05f8;
                    L_2b05e4:
                        t407 = ((lsrr(r1, r0) == 0) ? (((lsrr(r1, r0) == 0) ? (r6 & 0xffffffe0) : lsrr(r1, r0)) + 0x20) : r6);
                        sv_2b05e4_r0 = ((lsrr(r1, r0) == 0) ? (r6 & 0xffffffe0) : lsrr(r1, r0));
                        r6 = ((lsrr(r1, r0) != 0) ? (t407 + 1) : t407);
                        r0 = sv_2b05e4_r0;
                        goto L_2b05c8;
                    L_2b05f8:
                        if (r3 > r6) goto L_2b05e4;
                    }
                    if (r3 > r6) goto L_2b0554;
                    if (r2 != 0) {
                        t408 = *G<u32>(0x2f01a8);
                        t409 = *G<u32>(0x2f01ac);
                        fl_2b0610a = t408;
                        fl_2b0610b = t409;
                        r6 = 0x2f01a8;
                        r0 = t409;
                        r3 = t408;
                        if (t408 < t409) {
                            *G<u32>(r3 + 4) = 0xf02c0;
                            *G<u32>(r3) = r10 | 0x80000000;
                            *G<u32>(r6) = r3 + 8;
                            r1 = 0xf02c0;
                            r8 = r10 | 0x80000000;
                            r7 = r3 + 8;
                        }
                        t410 = (u32)sub_202CC4(0x2c1, r12 << 2, r2);
                        r0 = t410;
                        r1 = 0;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                    }
                }
            }
        }
        *G<u32>(r4 + 0x1b4) = 0;
        *G<u32>(r4 + 0x1b8) = 0;
        *G<u32>(r4 + 0x1bc) = 0;
        *G<u32>(r4 + 0x348) = 0;
        *G<u32>(r4 + 0x34c) = 0;
        *G<u32>(r4 + 0x350) = 0;
        r0 = 0;
    }
L_2b0668:
    t412 = *G<u32>(*G<u32>(fr + 0x850));
    r0 = t412;
    f17 = 0.0f;
    if ((t412 & 4) != 0) {
        t413 = *G<u32>(r5 + 8);
        r0 = t413;
        if ((t413 & 0x400) == 0) {
            t414 = *G<float>(r4 + 0xe4c);
            if (t414 == f17) { t415 = *G<float>(((t414 == f17) ? (r5 + 0x4c) : (r4 + 0xc00))); }
            if (t414 == f17) { t416 = *G<float>(((t414 == f17) ? (r5 + 0x4c) : (r4 + 0xc00)) + 4); }
            t417 = *G<u8>(r5 + 0x54);
            t418 = ((t414 == f17) ? (((t414 != f17) ? f17 : ((t414 == f17) ? t415 : f0)) - ((t414 == f17) ? t416 : ((t414 != f17) ? -t414 : t414))) : ((t414 == f17) ? t416 : ((t414 != f17) ? -t414 : t414)));
            if (t417 != 0) { t419 = *G<float>(r5 + 0x44); }
            t420 = (t417 == 0) || ((t417 != 0) ? (((t417 != 0) ? t419 : f2) == f17) : (t414 == f17));
            r0 = t417;
            f1 = t418;
            f0 = ((t414 != f17) ? f17 : ((t414 == f17) ? t415 : f0));
            f2 = ((t417 != 0) ? t419 : f2);
            if (t420 == 0) {
                t421 = *G<u32>(r5 + 0x68c);
                r0 = t421;
                f0 = f0 + f2 * ((t421 == 0) ? 1.5259021893143654e-05f : ((t421 != 0) ? 5.960465188081798e-08f : f3));
                f3 = ((t421 == 0) ? 1.5259021893143654e-05f : ((t421 != 0) ? 5.960465188081798e-08f : f3));
            }
            r0 = f2u(f1);
            r1 = f2u(f1) & 0x7fffffff;
            if ((f2u(f1) & 0x7fffffff) != 0) {
                r1 = ((r0 << 1) >> 0x18) - 0x40;
            }
            t422 = (((s32)r1 >= (s32)0) ? ((((s32)r1 >= (s32)0) ? (((r0 << 9) >> 0x10) | (r1 << 0x10)) : r1) | ((r0 >> 0x1f) << 0x17)) : (r0 >> 0x1f));
            t423 = ((f0 == f17) ? 0 : (((s32)r1 >= (s32)0) ? (((r0 << 9) >> 0x10) | (r1 << 0x10)) : r1));
            r2 = (r0 << 9) >> 0x10;
            r0 = (((s32)r1 < (s32)0) ? (t422 << 0x17) : t422);
            r1 = t423;
            if (f0 != f17) {
                r1 = f2u(f0);
                r2 = f2u(f0) & 0x7fffffff;
                if ((f2u(f0) & 0x7fffffff) != 0) {
                    r2 = ((r1 << 1) >> 0x18) - 0x40;
                }
                t424 = (((s32)r2 >= (s32)0) ? ((((s32)r2 >= (s32)0) ? (((r1 << 9) >> 0x10) | (r2 << 0x10)) : r2) | ((r1 >> 0x1f) << 0x17)) : (r1 >> 0x1f));
                r3 = (r1 << 9) >> 0x10;
                sv_2b0734_r1 = (((s32)r2 < (s32)0) ? (t424 << 0x17) : t424);
                r2 = (((s32)r2 >= (s32)0) ? (((r1 << 9) >> 0x10) | (r2 << 0x10)) : r2);
                r1 = sv_2b0734_r1;
            }
            t425 = *G<u8>(r4 + 0x43d);
            *G<u8>(r4 + 0x43d) = t425 | 0xf;
            t426 = *G<u8>(r5 + 0xc);
            r3 = t425 | 0xf;
            r2 = t426;
            if (t426 != 0) {
                *G<u32>(r4 + 0x540) = r0;
                t427 = *G<u32>(r4 + 0x7d8);
                *G<u32>(r4 + 0x7d8) = t427 | 0x800000;
                t428 = *G<u32>(0x2f01c0);
                *G<u32>(t428 + 0x1068) = ~r0;
                r3 = t427 | 0x800000;
                r2 = ~r0;
                r0 = t428 + 0x1000;
            } else {
                t429 = *G<u32>(r4 + 0x540);
                r2 = t429;
                if (t429 != r0) {
                    *G<u32>(r4 + 0x540) = r0;
                    t430 = *G<u32>(r4 + 0x7d8);
                    *G<u32>(r4 + 0x7d8) = t430 | 0x800000;
                    r2 = t430 | 0x800000;
                }
            }
            t431 = *G<u8>(r4 + 0x43e);
            *G<u8>(r4 + 0x43e) = t431 | 0xf;
            t432 = *G<u8>(r5 + 0xc);
            r2 = t431 | 0xf;
            r0 = t432;
            if (t432 != 0) {
                *G<u32>(r4 + 0x544) = r1;
                t433 = *G<u32>(r4 + 0x7d8);
                *G<u32>(r4 + 0x7d8) = t433 | 0x1000000;
                t434 = *G<u32>(0x2f01c0);
                *G<u32>(t434 + 0x106c) = ~r1;
                r2 = t433 | 0x1000000;
                r0 = t434 + 0x1000;
                r1 = ~r1;
            } else {
                t435 = *G<u32>(r4 + 0x544);
                r0 = t435;
                if (t435 != r1) {
                    *G<u32>(r4 + 0x544) = r1;
                    t436 = *G<u32>(r4 + 0x7d8);
                    *G<u32>(r4 + 0x7d8) = t436 | 0x1000000;
                    r1 = t436 | 0x1000000;
                }
            }
        }
    }
    t437 = *G<u32>(r4 + 0x624);
    r1 = t437;
    r0 = 7 & ~t437;
    if ((7 & ~t437) == 0) {
        t438 = *G<u8>(r4 + 0xe74);
        r0 = 0x2f01b8;
        if (t438 != 0) {
            t439 = *G<u32>(r4 + 0x630);
            t440 = *G<u32>(r0 + 8);
            *G<u32>(t440 + 0x1158) = t439;
            r1 = *G<u32>(r4 + 0x7e0) & 0xfff7ffff;
            r2 = t440 + 0x1000;
            r0 = r4 + 0x7e0;
        } else {
            t442 = *G<u32>(r0 + 8);
            *G<u32>(t442 + 0x1158) = ~*G<u32>(r4 + 0x630);
            r1 = *G<u32>(r4 + 0x7e0) | 0x80000;
            r0 = r4 + 0x7e0;
        }
        *G<u32>(r0) = r1;
    }
    t445 = *G<u32>(r5 + 8);
    *G<u32>(fr + 0x10) = 0;
    *G<u32>(fr + 0x18) = 0;
    r0 = t445;
    r6 = 0;
    r7 = 0;
    if (t445 != 0) {
        cnd_2b088c = (r0 & 0x20) == 0;
        r3 = (((r0 & 0x20) != 0) ? 0x33c1f4 : r3);
        r0 = (((r0 & 0x20) != 0) ? 0 : r0);
        if (!(cnd_2b088c)) {
        L_2b089c:
            t446 = *G<u32>(r3 + (r0 << 2));
            t447 = *G<u32>((r4 + (r0 << 2)) + 0x7d8);
            *G<u32>((r4 + (r0 << 2)) + 0x7d8) = t447 & ~t446;
            cnd_2b089c = (s32)(r0 + 1) < (s32)6;
            r1 = r4 + (r0 << 2);
            r2 = t447 & ~t446;
            r12 = t447;
            r0 = r0 + 1;
            if (cnd_2b089c) goto L_2b089c;
        }
        t448 = *G<u32>(r5 + 8);
        r0 = (((t448 & 2) != 0) ? 0 : t448);
        r2 = (((t448 & 2) != 0) ? 0x33c1c4 : r2);
        if ((t448 & 2) != 0) {
        L_2b08d0:
            t449 = *G<u32>(r2 + (r0 << 2));
            t450 = *G<u32>((r4 + (r0 << 2)) + 0x7d8);
            *G<u32>((r4 + (r0 << 2)) + 0x7d8) = t450 & ~t449;
            cnd_2b08d0 = (s32)(r0 + 1) < (s32)6;
            r1 = r4 + (r0 << 2);
            r3 = t450 & ~t449;
            r12 = t450;
            r0 = r0 + 1;
            if (cnd_2b08d0) goto L_2b08d0;
        }
        t451 = *G<u32>(r5 + 8);
        r0 = (((t451 & 0x10) != 0) ? 0 : t451);
        r2 = (((t451 & 0x10) != 0) ? 0x33c1dc : r2);
        if ((t451 & 0x10) != 0) {
        L_2b0904:
            t452 = *G<u32>(r2 + (r0 << 2));
            t453 = *G<u32>((r4 + (r0 << 2)) + 0x7d8);
            *G<u32>((r4 + (r0 << 2)) + 0x7d8) = t453 & ~t452;
            cnd_2b0904 = (s32)(r0 + 1) < (s32)6;
            r1 = r4 + (r0 << 2);
            r12 = t452;
            r3 = t453 & ~t452;
            r0 = r0 + 1;
            if (cnd_2b0904) goto L_2b0904;
        }
    }
    t454 = *G<u32>(r4 + 0x590);
    r0 = t454;
    if ((t454 & 1) != 0) {
        t455 = *G<u32>(r5 + 8);
        r0 = t455 & 0x20;
        if ((t455 & 0x20) == 0) {
        L_2b093c:
            t456 = *G<u8>((r4 + (((r0 << 3) - r0) << 4)) + 0xa20);
            r1 = t456;
            if (t456 == 0) {
                cnd_2b0950 = (s32)(r0 + 1) < (s32)8;
                r0 = r0 + 1;
                if (cnd_2b0950) goto L_2b093c;
            }
            if (r0 == 8) {
                *G<u32>(r4 + 0x7e0) = *G<u32>(r4 + 0x7e0) & 0xfffffff;
                t458 = *G<u32>(0x2f01c0);
                *G<u32>(t458 + 0x117c) = 0;
                *G<u32>(t458 + 0x1180) = 0;
                *G<u32>(t458 + 0x1184) = 0;
                *G<u32>(t458 + 0x1188) = 0;
                t459 = (u32)sub_1FFAA8(0x140, 4, 0);
                t460 = *G<u32>(r4 + 0x7bc);
                *G<u32>(fr + 0x100) = 1;
                r1 = 1;
                r8 = 0x2f01b8;
                r0 = t460;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if ((t460 & 0xf0) != 0) {
                    *G<u32>(r4 + 0x7ec) = *G<u32>(r4 + 0x7ec) & 0xffbfffff;
                    *G<u32>(*G<u32>(r8 + 8) + 0x12e4) = r0 & 0xffffff0f;
                    r2 = r0 & 0xffffff0f;
                    r1 = 0x2f01a8;
                    r0 = 0x2f01ac;
                    goto L_2b0a28;
                L_2b0a28:
                    t463 = *G<u32>(r1);
                    t464 = *G<u32>(r0);
                    r3 = t463;
                    r0 = t464;
                    if (t464 > t463) {
                        *G<u32>(r3) = r2;
                        *G<u32>(r3 + 4) = 0xf01c3;
                        *G<u32>(r1) = r3 + 8;
                        r12 = 0xf01c3;
                        r8 = r3 + 8;
                    }
                }
            }
        }
    }
    r0 = 0;
L_2b0a4c:
    t465 = *G<u32>((r4 + (r0 << 2)) + 0x7d8);
    r1 = t465;
    if (t465 != 0) {
        r0 = 0;
        r2 = 1;
    L_2b0a64:
        cnd_2b0a64 = (r1 & lslr(r2, r0)) == 0;
        r0 = (((r1 & lslr(r2, r0)) == 0) ? (r0 + 1) : r0);
        if (cnd_2b0a64) goto L_2b0a64;
        r6 = r6 + r0;
    } else {
        cnd_2b0a78 = (s32)(r0 + 1) <= (s32)5;
        r0 = r0 + 1;
        r6 = r6 + 0x20;
        if (cnd_2b0a78) goto L_2b0a4c;
    }
    if (r6 < 0xbd) {
    L_2b0a90:
        t466 = *G<u8>((r4 + r6) + 0x426);
        t467 = *G<u32>(0x2f01c0);
        t468 = *G<u32>(0x33bed0 + (r6 << 2));
        r0 = t467 + (r6 << 2);
        r1 = t467;
        r8 = t466;
        r2 = r4 + (r6 << 2);
        r11 = (r4 + (r6 << 2)) + 0x4e4;
        r9 = t468;
        r10 = (t467 + (r6 << 2)) + 0x100c;
        if (t466 != 0) {
            t469 = *G<u32>(r11);
            t470 = *G<u32>(r10);
            r1 = t469;
            r0 = t470;
            if (t469 != t470) {
                if (r8 != 0xf) {
                    if (r7 != 0) {
                        t471 = *G<u32>(fr + 0x10);
                        t472 = *G<u32>(fr + 0x18);
                        t473 = (u32)sub_202BE0(t471, t472, r7);
                        r0 = t473;
                        r1 = t472;
                        r2 = r7;
                        r3 = 0;
                        r14 = 0;
                        r7 = 0;
                    }
                    t474 = *G<u32>(0x2f01a8);
                    t475 = *G<u32>(0x2f01ac);
                    r2 = 0x2f01a8;
                    r0 = t475;
                    r1 = t474;
                    if (t474 >= t475) goto L_2b0b74;
                    t476 = *G<u32>(r11);
                    *G<u32>(r1 + 4) = r9 | (r8 << 0x10);
                    *G<u32>(r1) = t476;
                    *G<u32>(r2) = r1 + 8;
                    r3 = t476;
                    r14 = r2;
                    r12 = r1 + 8;
                    r2 = r9 | (r8 << 0x10);
                } else {
                    if (r7 != 0) {
                        t477 = *G<u32>(fr + 0x10);
                        t478 = *G<u32>(fr + 0x18);
                        fl_2b0b3ca = r9 - t477;
                        fl_2b0b3cb = t478;
                        r0 = (((r9 - t477) == t478) ? (t478 + 1) : t478);
                        r1 = r9 - t477;
                        if ((r9 - t477) == t478) goto L_2b0b70;
                        t480 = (u32)sub_202BE0(*G<u32>(fr + 0x10), r0, r7);
                        r1 = r0;
                        r2 = r7;
                        r3 = 0;
                        r14 = 0;
                        r0 = t480;
                    }
                    *G<u32>(fr + 0x10) = r9;
                    r7 = r11;
                    r0 = 1;
                L_2b0b70:
                    *G<u32>(fr + 0x18) = r0;
                }
            L_2b0b74:
                t481 = *G<u32>(r11);
                *G<u32>(r10) = t481;
                r0 = t481;
                goto L_2b0b9c;
            }
        }
        if (r7 != 0) {
            t482 = *G<u32>(fr + 0x10);
            t483 = *G<u32>(fr + 0x18);
            t484 = (u32)sub_202BE0(t482, t483, r7);
            r0 = t484;
            r1 = t483;
            r2 = r7;
            r3 = 0;
            r14 = 0;
            r7 = 0;
        }
    L_2b0b9c:
        cnd_2b0b9c = (r6 + 1) >= 0xbd;
        r6 = r6 + 1;
        if (!(cnd_2b0b9c)) {
            t485 = *G<u32>((r4 + ((r6 >> 5) << 2)) + 0x7d8);
            r1 = t485;
            r0 = ((lsrr(t485, (r6 & 0x1f)) != 0) ? 1 : lsrr(t485, (r6 & 0x1f)));
            if (lsrr(t485, (r6 & 0x1f)) != 0) {
            L_2b0bc4:
                t486 = *G<u32>((r4 + ((r6 >> 5) << 2)) + 0x7d8);
                cnd_2b0bc4 = (t486 & lslr(r0, (r6 & 0x1f))) == 0;
                r1 = r4 + ((r6 >> 5) << 2);
                r2 = r6 & 0x1f;
                r3 = t486;
                r6 = (((t486 & lslr(r0, (r6 & 0x1f))) == 0) ? (r6 + 1) : r6);
                if (cnd_2b0bc4) goto L_2b0bc4;
            } else {
                cnd_2b0be4 = (s32)(((r6 & 0xffffffe0) + 0x20) >> 5) > (s32)5;
                r0 = ((r6 & 0xffffffe0) + 0x20) >> 5;
                r6 = (r6 & 0xffffffe0) + 0x20;
                if (!(cnd_2b0be4)) {
                L_2b0bf8:
                    t487 = *G<u32>((r4 + (r0 << 2)) + 0x7d8);
                    r1 = t487;
                    if (t487 != 0) {
                        r0 = 0;
                        r2 = 1;
                    L_2b0c10:
                        cnd_2b0c10 = (r1 & lslr(r2, r0)) == 0;
                        r0 = (((r1 & lslr(r2, r0)) == 0) ? (r0 + 1) : r0);
                        if (cnd_2b0c10) goto L_2b0c10;
                        r6 = r6 + r0;
                    } else {
                        cnd_2b0c24 = (s32)(r0 + 1) <= (s32)5;
                        r0 = r0 + 1;
                        r6 = r6 + 0x20;
                        if (cnd_2b0c24) goto L_2b0bf8;
                    }
                }
            }
            if (r6 < 0xbd) goto L_2b0a90;
        }
        if (r7 != 0) {
            t488 = *G<u32>(fr + 0x10);
            t489 = *G<u32>(fr + 0x18);
            t490 = (u32)sub_202BE0(t488, t489, r7);
            r0 = t490;
            r1 = t489;
            r2 = r7;
            r3 = 0;
            r14 = 0;
        }
        r0 = 0;
        r1 = 0;
    L_2b0c5c:
        *G<u32>((r4 + (r0 << 2)) + 0x7d8) = r1;
        cnd_2b0c5c = (s32)(r0 + 1) < (s32)6;
        r2 = r4 + (r0 << 2);
        r0 = r0 + 1;
        if (cnd_2b0c5c) goto L_2b0c5c;
    }
    t491 = *G<u32>(fr + 0x100);
    r0 = t491;
    if (t491 != 0) {
        *G<u32>(r4 + 0x7e0) = *G<u32>(r4 + 0x7e0) | 0xf0000000;
        t493 = *G<u32>(r4 + 0x7bc);
        r0 = t493;
        if ((t493 & 0xf0) != 0) {
            t494 = *G<u32>(r4 + 0x7ec);
            *G<u32>(r4 + 0x7ec) = t494 | 0x400000;
            r1 = t494 | 0x400000;
        }
    }
    t495 = *G<u32>(r5 + 8);
    r0 = t495;
    if ((t495 & 0x40) == 0) {
        t496 = *G<u32>(r4 + 0x590);
        r0 = t496;
        f21 = 4096.0f;
        f20 = 2048.0f;
        if ((t496 & 1) == 0) goto L_2b13f0;
        t498 = *G<u32>(*G<u32>(fr + 0x850));
        r0 = t498;
        r1 = 0x4008;
        if ((t498 & 0x4008) == 0) goto L_2b13f0;
        r9 = 0xf01c5;
        r10 = 0xfff;
        r8 = 0x45800000;
        f22 = 2047.0f;
        r7 = 0;
    L_2b0ce8:
        t499 = *G<u32>(r4 + 0xa0c);
        r0 = lsrr(t499, r7);
        if ((lsrr(t499, r7) & 1) == 0) goto L_2b0f38;
        t500 = *G<u32>(r4 + 0x7c0);
        t501 = *G<u32>(0x2d4ce4 + (r7 << 2));
        r0 = lsrr(t500, t501);
        r1 = t500;
        if ((lsrr(t500, t501) & 1) != 0) goto L_2b0f38;
        t502 = *G<u32>((r4 + (r7 << 2)) + 0x9f4);
        r0 = t502;
        if ((t502 + 1) == 0) goto L_2b0f44;
        t503 = *G<u32>((r5 + (r0 << 2)) + 0x74);
        r1 = r5 + (r0 << 2);
        r11 = t503;
        if (t503 == 0) goto L_2b0f44;
        t504 = (u32)sub_202BB0(r0);
        r0 = t504;
        r1 = 0;
        r14 = 0;
        r6 = t504;
        if (t504 == 0) goto L_2b0f44;
        *G<u32>(fr + 0) = r5 + (r7 << 2);
        t505 = *G<u32>((r5 + (r7 << 2)) + 0x10c);
        r0 = *G<u32>(*G<u32>(fr + 0) + 0x190);
        if (t505 == r11) {
            if (r0 == 0) goto L_2b0f38;
            t508 = *G<u32>(0x2f01a8);
            t509 = *G<u32>(0x2f01ac);
            r2 = 0x2f01a8;
            r0 = t509;
            r1 = t508;
            if (t508 < t509) {
                t510 = *G<u32>(0x2d4cfc + (r7 << 2));
                t511 = *G<u32>(fr + 0);
                t512 = *G<u32>(t511 + 0x214);
                *G<u32>(r1) = t512 | (t510 << 8);
                *G<u32>(r1 + 4) = r9;
                *G<u32>(r2) = r1 + 8;
                r0 = t511;
                r12 = r1 + 8;
                r3 = t512 | (t510 << 8);
            }
            t513 = *G<u32>(fr + 0);
            t514 = *G<u32>(r6 + 0x804);
            t515 = *G<u32>(t513 + 0x190);
            t517 = (u32)sub_202CC4(0x1c8, t515, t514 + (*G<u32>(t513 + 0x214) << 2));
            t518 = *G<u32>(fr + 0);
            *G<u32>(t518 + 0x190) = 0;
            r0 = 0;
            r2 = 0;
            r1 = t518;
            r3 = 0;
            r14 = 0;
            goto L_2b0f38;
        }
        if (r0 != 0) {
            t519 = *G<u32>(fr + 0);
            *G<u32>(t519 + 0x190) = 0;
            r1 = t519;
            r0 = 0;
        }
        *G<u32>(*G<u32>(fr + 0) + 0x10c) = r11;
        *G<u32>(fr + 0x1c) = r6 + 0x81c;
        t521 = *G<u32>(r6 + 0x81c);
        r0 = t521;
        if ((t521 & 1) == 0) goto L_2b0eec;
        t522 = *G<u32>(r6 + 0x804);
        r0 = t522;
        if (t522 == 0) {
            t523 = *G<u32>(0x2efd78);
            fl_2b0e08a = t523;
            fl_2b0e08b = 0;
            r0 = ((t523 == 0) ? 0 : 0x2efd78);
            r12 = t523;
            if (t523 != 0) {
                t524 = fcallx(r12, 0x10000, 0x100, 0, 0x400, 0.0f, 0.0f, *G<u32>(fr + 0));
                r3 = 0;
                r2 = 0;
                r1 = 0;
                r0 = t524;
                r14 = 0;
            }
            *G<u32>(r6 + 0x804) = r0;
        }
        r1 = 0;
        r12 = r10;
        r3 = 0xff;
    L_2b0e40:
        t525 = *G<float>((r6 + (r1 << 2)) + 4);
        r2 = r6 + (r1 << 2);
        f0 = t525;
        r0 = f2u(t525);
        if (!(t525 <= f17)) {
            cnd_2b0e58 = r3 != ((r0 << 1) >> 0x18);
            r0 = r0 << 1;
            if (cnd_2b0e58) goto L_2b0fb8;
        }
        r0 = 0;
    L_2b0e68:
        t526 = *G<u32>(r6 + 0x804);
        *G<u32>(t526 + (r1 << 2)) = r0;
        t527 = *G<float>(r2 + 0x404);
        t528 = (t527 == f17) || (r3 == (((t527 != f17) ? (f2u(t527) << 1) : f2u(t527)) >> 0x18));
        t529 = (t527 == f17) || (r3 == (((t527 != f17) ? (f2u(t527) << 1) : f2u(t527)) >> 0x18));
        r11 = t526;
        r2 = ((t528 != 0) ? 0 : ((t527 != f17) ? (f2u(t527) << 1) : f2u(t527)));
        f0 = t527;
        if (t529 == 0) {
            t530 = (((s32)f2u((((f0 * f20) < f17) ? -(f0 * f20) : (f0 * f20))) >= (s32)0x45000000) ? f22 : (((f0 * f20) < f17) ? -(f0 * f20) : (f0 * f20)));
            t531 = (!((f0 * f20) < f17) ? 0 : (((f0 * f20) < f17) ? 0x800 : r2)) | ftou(t530);
            f16 = t530;
            r2 = t531;
            r11 = ftou(t530);
            f0 = u2f(ftou(t530));
        }
        t532 = *G<u32>(r6 + 0x804);
        *G<u32>(t532 + (r1 << 2)) = r0 | (r2 << 0xc);
        cnd_2b0ec4 = (s32)(r1 + 1) < (s32)0x100;
        r0 = r0 | (r2 << 0xc);
        r1 = r1 + 1;
        r2 = t532;
        if (cnd_2b0ec4) goto L_2b0e40;
        t533 = *G<u32>(r6 + 0x81c);
        t534 = *G<u32>(fr + 0x1c);
        *G<u32>(t534) = t533 & 0xfffffffe;
        r0 = t534;
        r1 = t533 & 0xfffffffe;
    L_2b0eec:
        t535 = *G<u32>(0x2f01ac);
        t536 = *G<u32>(0x2f01a8);
        r0 = t536;
        r2 = 0x2f01a8;
        r1 = t535;
        if (t536 < t535) {
            t537 = *G<u32>(0x2d4cfc + (r7 << 2));
            *G<u32>(r0 + 4) = r9;
            *G<u32>(r0) = t537 << 8;
            *G<u32>(r2) = r0 + 8;
            r1 = 0x2d4cfc;
            r3 = r0 + 8;
            r12 = t537 << 8;
        }
        t539 = (u32)sub_202CC4(0x1c8, 0x100, *G<u32>(r6 + 0x804));
        *G<u32>(fr + 0x818) = 1;
        r2 = 0;
        r1 = 0;
        r0 = 1;
        r3 = 0;
        r14 = 0;
    L_2b0f38:
        cnd_2b0f38 = (s32)(r7 + 1) < (s32)6;
        r7 = r7 + 1;
        if (cnd_2b0f38) goto L_2b0ce8;
    L_2b0f44:
        r7 = 0;
    L_2b0f48:
        t540 = *G<u8>((r4 + (((r7 << 3) - r7) << 4)) + 0xa20);
        r0 = t540;
        r8 = r4 + (((r7 << 3) - r7) << 4);
        if (t540 == 0) goto L_2b13e4;
        t541 = *G<u32>(r4 + 0xa0c);
        r0 = t541 << 0x19;
        if (!((s32)(t541 << 0x19) < 0)) goto L_2b11c0;
        t542 = *G<u32>(r4 + 0x7c0);
        r0 = lsrr(t542, (r7 + 8));
        r1 = r7 + 8;
        if ((lsrr(t542, (r7 + 8)) & 1) != 0) goto L_2b11c0;
        goto L_2b0fd4;
    L_2b0fb8:
        t543 = (((s32)r8 > (s32)f2u((f0 * f21))) ? f2u((((s32)r8 > (s32)f2u((f0 * f21))) ? u2f(ftou((f0 * f21))) : (f0 * f21))) : (((s32)r8 <= (s32)f2u((f0 * f21))) ? r12 : f2u((f0 * f21))));
        f0 = (((s32)r8 > (s32)f2u((f0 * f21))) ? u2f(ftou((f0 * f21))) : (f0 * f21));
        r0 = t543;
        goto L_2b0e68;
    L_2b0fd4:
        t544 = *G<u32>(r8 + 0xa80);
        t545 = *G<u32>((r5 + (t544 << 2)) + 0x74);
        t546 = (u32)sub_202BB0(t544);
        t547 = *G<u32>((r5 + (r7 << 2)) + 0x124);
        r0 = *G<u32>((r5 + (r7 << 2)) + 0x1a8);
        r1 = 0;
        r10 = t545;
        r14 = 0;
        r9 = r5 + (r7 << 2);
        r6 = t546;
        if (t547 == t545) {
            if (r0 == 0) goto L_2b11c0;
            t549 = *G<u32>(0x2f01ac);
            t550 = *G<u32>(0x2f01a8);
            r0 = t550;
            r1 = 0x2f01a8;
            r2 = t549;
            if (t550 < t549) {
                t551 = *G<u32>(r9 + 0x22c);
                *G<u32>(r0) = t551 | ((r7 << 8) + 0x800);
                *G<u32>(r0 + 4) = 0xf01c5;
                *G<u32>(r1) = r0 + 8;
                r3 = t551 | ((r7 << 8) + 0x800);
                r12 = r0 + 8;
                r10 = 0xf01c5;
                r11 = (r7 << 8) + 0x800;
            }
            t552 = *G<u32>(r9 + 0x22c);
            t553 = *G<u32>(r6 + 0x804);
            t555 = (u32)sub_202CC4(0x1c8, *G<u32>(r9 + 0x1a8), t553 + (t552 << 2));
            *G<u32>(r9 + 0x1a8) = 0;
            r2 = 0;
            r0 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
            goto L_2b11c0;
        }
        if (r0 != 0) { *G<u32>(r9 + 0x1a8) = ((r0 != 0) ? 0 : r0); }
        *G<u32>(r9 + 0x124) = r10;
        t556 = *G<u32>(r6 + 0x81c);
        r0 = t556;
        r10 = r6 + 0x81c;
        if ((t556 & 1) == 0) goto L_2b1174;
        t557 = *G<u32>(r6 + 0x804);
        r0 = t557;
        if (t557 == 0) {
            t558 = *G<u32>(0x2efd78);
            fl_2b1090a = t558;
            fl_2b1090b = 0;
            r0 = ((t558 == 0) ? 0 : 0x2efd78);
            r12 = t558;
            if (t558 != 0) {
                t559 = fcallx(r12, 0x10000, 0x100, 0, 0x400, 0.0f, 0.0f, *G<u32>(fr + 0));
                r3 = 0;
                r2 = 0;
                r1 = 0;
                r0 = t559;
                r14 = 0;
            }
            *G<u32>(r6 + 0x804) = r0;
        }
        r9 = 0xfff;
        r12 = 0x45800000;
        r1 = 0;
        r3 = 0xff;
    L_2b10cc:
        t560 = *G<float>((r6 + (r1 << 2)) + 4);
        r2 = r6 + (r1 << 2);
        f0 = t560;
        r0 = f2u(t560);
        if (!(t560 <= f17)) {
            cnd_2b10e4 = r3 != ((r0 << 1) >> 0x18);
            r0 = r0 << 1;
            if (cnd_2b10e4) goto L_2b11d8;
        }
        r0 = 0;
    L_2b10f4:
        t561 = *G<u32>(r6 + 0x804);
        *G<u32>(t561 + (r1 << 2)) = r0;
        t562 = *G<float>(r2 + 0x404);
        t563 = (t562 == f17) || (r3 == (((t562 != f17) ? (f2u(t562) << 1) : f2u(t562)) >> 0x18));
        t564 = (t562 == f17) || (r3 == (((t562 != f17) ? (f2u(t562) << 1) : f2u(t562)) >> 0x18));
        r11 = t561;
        r2 = ((t563 != 0) ? 0 : ((t562 != f17) ? (f2u(t562) << 1) : f2u(t562)));
        f0 = t562;
        if (t564 == 0) {
            t565 = (((s32)f2u((((f0 * f20) < f17) ? -(f0 * f20) : (f0 * f20))) >= (s32)0x45000000) ? f22 : (((f0 * f20) < f17) ? -(f0 * f20) : (f0 * f20)));
            t566 = (!((f0 * f20) < f17) ? 0 : (((f0 * f20) < f17) ? 0x800 : r2)) | ftou(t565);
            f18 = t565;
            r2 = t566;
            r11 = ftou(t565);
            f0 = u2f(ftou(t565));
        }
        t567 = *G<u32>(r6 + 0x804);
        *G<u32>(t567 + (r1 << 2)) = r0 | (r2 << 0xc);
        cnd_2b1150 = (s32)(r1 + 1) < (s32)0x100;
        r2 = r0 | (r2 << 0xc);
        r1 = r1 + 1;
        r0 = t567;
        if (cnd_2b1150) goto L_2b10cc;
        t568 = *G<u32>(r6 + 0x81c);
        *G<u32>(r10) = t568 & 0xfffffffe;
        r0 = t568 & 0xfffffffe;
    L_2b1174:
        t569 = *G<u32>(0x2f01ac);
        t570 = *G<u32>(0x2f01a8);
        r0 = t570;
        r2 = 0x2f01a8;
        r1 = t569;
        if (t570 < t569) {
            *G<u32>(r0 + 4) = 0xf01c5;
            *G<u32>(r0) = (r7 << 8) + 0x800;
            *G<u32>(r2) = r0 + 8;
            r3 = 0xf01c5;
            r12 = (r7 << 8) + 0x800;
            r9 = r0 + 8;
        }
        t572 = (u32)sub_202CC4(0x1c8, 0x100, *G<u32>(r6 + 0x804));
        *G<u32>(fr + 0x818) = 1;
        r2 = 0;
        r1 = 0;
        r0 = 1;
        r3 = 0;
        r14 = 0;
    L_2b11c0:
        t573 = *G<u32>(r4 + 0x7c0);
        r0 = lsrr(t573, (r7 + 0x18));
        r1 = r7 + 0x18;
        if ((lsrr(t573, (r7 + 0x18)) & 1) == 0) goto L_2b11f4;
        goto L_2b13e4;
    L_2b11d8:
        t574 = (((s32)r12 > (s32)f2u((f0 * f21))) ? f2u((((s32)r12 > (s32)f2u((f0 * f21))) ? u2f(ftou((f0 * f21))) : (f0 * f21))) : (((s32)r12 <= (s32)f2u((f0 * f21))) ? r9 : f2u((f0 * f21))));
        f0 = (((s32)r12 > (s32)f2u((f0 * f21))) ? u2f(ftou((f0 * f21))) : (f0 * f21));
        r0 = t574;
        goto L_2b10f4;
    L_2b11f4:
        t575 = *G<u32>(r8 + 0xa8c);
        t576 = *G<u32>((r5 + (t575 << 2)) + 0x74);
        t577 = (u32)sub_202BB0(t575);
        t578 = *G<u32>((r5 + (r7 << 2)) + 0x144);
        r0 = *G<u32>((r5 + (r7 << 2)) + 0x1c8);
        r1 = 0;
        r8 = t576;
        r14 = 0;
        r9 = r5 + (r7 << 2);
        r6 = t577;
        if (t578 == t576) {
            if (r0 == 0) goto L_2b13e4;
            t580 = *G<u32>(0x2f01a8);
            t581 = *G<u32>(0x2f01ac);
            r1 = 0x2f01a8;
            r0 = t581;
            r2 = t580;
            if (t580 < t581) {
                t582 = *G<u32>(r9 + 0x24c);
                *G<u32>(r2 + 4) = 0xf01c5;
                *G<u32>(r2) = t582 | ((r7 << 8) + 0x1000);
                *G<u32>(r1) = r2 + 8;
                r12 = t582 | ((r7 << 8) + 0x1000);
                r3 = 0xf01c5;
                r8 = r2 + 8;
                r10 = (r7 << 8) + 0x1000;
            }
            t583 = *G<u32>(r9 + 0x24c);
            t584 = *G<u32>(r6 + 0x804);
            t586 = (u32)sub_202CC4(0x1c8, *G<u32>(r9 + 0x1c8), t584 + (t583 << 2));
            *G<u32>(r9 + 0x1c8) = 0;
            r2 = 0;
            r0 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
            goto L_2b13e4;
        }
        if (r0 != 0) { *G<u32>(r9 + 0x1c8) = ((r0 != 0) ? 0 : r0); }
        *G<u32>(r9 + 0x144) = r8;
        t587 = *G<u32>(r6 + 0x81c);
        r0 = t587;
        r9 = r6 + 0x81c;
        if ((t587 & 1) == 0) goto L_2b1398;
        t588 = *G<u32>(r6 + 0x804);
        r0 = t588;
        if (t588 == 0) {
            t589 = *G<u32>(0x2efd78);
            fl_2b12b4a = t589;
            fl_2b12b4b = 0;
            r0 = ((t589 == 0) ? 0 : 0x2efd78);
            r12 = t589;
            if (t589 != 0) {
                t590 = fcallx(r12, 0x10000, 0x100, 0, 0x400, 0.0f, 0.0f, *G<u32>(fr + 0));
                r3 = 0;
                r2 = 0;
                r1 = 0;
                r0 = t590;
                r14 = 0;
            }
            *G<u32>(r6 + 0x804) = r0;
        }
        r8 = 0xfff;
        r12 = 0x45800000;
        r1 = 0;
        r3 = 0xff;
    L_2b12f0:
        t591 = *G<float>((r6 + (r1 << 2)) + 4);
        r2 = r6 + (r1 << 2);
        f0 = t591;
        r0 = f2u(t591);
        if (!(t591 <= f17)) {
            cnd_2b1308 = r3 != ((r0 << 1) >> 0x18);
            r0 = r0 << 1;
            if (cnd_2b1308) goto L_2b143c;
        }
        r0 = 0;
    L_2b1318:
        t592 = *G<u32>(r6 + 0x804);
        *G<u32>(t592 + (r1 << 2)) = r0;
        t593 = *G<float>(r2 + 0x404);
        t594 = (t593 == f17) || (r3 == (((t593 != f17) ? (f2u(t593) << 1) : f2u(t593)) >> 0x18));
        t595 = (t593 == f17) || (r3 == (((t593 != f17) ? (f2u(t593) << 1) : f2u(t593)) >> 0x18));
        r10 = t592;
        r2 = ((t594 != 0) ? 0 : ((t593 != f17) ? (f2u(t593) << 1) : f2u(t593)));
        f0 = t593;
        if (t595 == 0) {
            t596 = (((s32)f2u((((f0 * f20) < f17) ? -(f0 * f20) : (f0 * f20))) >= (s32)0x45000000) ? f22 : (((f0 * f20) < f17) ? -(f0 * f20) : (f0 * f20)));
            t597 = (!((f0 * f20) < f17) ? 0 : (((f0 * f20) < f17) ? 0x800 : r2)) | ftou(t596);
            f19 = t596;
            r2 = t597;
            r10 = ftou(t596);
            f0 = u2f(ftou(t596));
        }
        t598 = *G<u32>(r6 + 0x804);
        *G<u32>(t598 + (r1 << 2)) = r0 | (r2 << 0xc);
        cnd_2b1374 = (s32)(r1 + 1) < (s32)0x100;
        r0 = r0 | (r2 << 0xc);
        r1 = r1 + 1;
        r2 = t598;
        if (cnd_2b1374) goto L_2b12f0;
        t599 = *G<u32>(r6 + 0x81c);
        *G<u32>(r9) = t599 & 0xfffffffe;
        r0 = t599 & 0xfffffffe;
    L_2b1398:
        t600 = *G<u32>(0x2f01ac);
        t601 = *G<u32>(0x2f01a8);
        r0 = t601;
        r1 = 0x2f01a8;
        r2 = t600;
        if (t601 < t600) {
            *G<u32>(r0 + 4) = 0xf01c5;
            *G<u32>(r0) = (r7 << 8) + 0x1000;
            *G<u32>(r1) = r0 + 8;
            r3 = 0xf01c5;
            r12 = (r7 << 8) + 0x1000;
            r8 = r0 + 8;
        }
        t603 = (u32)sub_202CC4(0x1c8, 0x100, *G<u32>(r6 + 0x804));
        *G<u32>(fr + 0x818) = 1;
        r2 = 0;
        r1 = 0;
        r0 = 1;
        r3 = 0;
        r14 = 0;
    L_2b13e4:
        cnd_2b13e4 = (s32)(r7 + 1) < (s32)8;
        r7 = r7 + 1;
        if (cnd_2b13e4) goto L_2b0f48;
    L_2b13f0:
        t604 = *G<u32>(r4 + 0xe0c);
        r0 = t604;
        f18 = 255.0f;
        if (t604 == 0) goto L_2b1d68;
        t606 = *G<u32>(*G<u32>(fr + 0x850));
        r0 = t606;
        r1 = 0x4020;
        if ((t606 & 0x4020) == 0) goto L_2b1d68;
        t607 = *G<u32>(0x2d3424);
        t608 = *G<u32>(0x2d3428);
        *G<u32>(fr + 0x820) = t607;
        *G<u32>(fr + 0x824) = t608;
        r1 = t608;
        r2 = fr + 0x820;
        r9 = 0xfff;
        r10 = 0x45800000;
        r0 = t607;
        r8 = 0;
        f22 = 4095.0f;
        f19 = 1.0f;
        goto L_2b146c;
    L_2b143c:
        t609 = (((s32)r12 > (s32)f2u((f0 * f21))) ? f2u((((s32)r12 > (s32)f2u((f0 * f21))) ? u2f(ftou((f0 * f21))) : (f0 * f21))) : (((s32)r12 <= (s32)f2u((f0 * f21))) ? r8 : f2u((f0 * f21))));
        f0 = (((s32)r12 > (s32)f2u((f0 * f21))) ? u2f(ftou((f0 * f21))) : (f0 * f21));
        r0 = t609;
        goto L_2b1318;
    L_2b1458:
        if (r8 == 1) {
            t610 = *G<u32>(r4 + 0x594);
            r0 = t610;
            if ((t610 & 0x4000) == 0) goto L_2b169c;
        }
    L_2b146c:
        t611 = *G<u32>((r4 + (r8 << 2)) + 0xdf0);
        t612 = *G<u32>((r5 + (t611 << 2)) + 0x74);
        t613 = (u32)sub_202BB0(t611);
        t614 = *G<u32>((r5 + (r8 << 2)) + 0x164);
        r0 = *G<u32>((r5 + (r8 << 2)) + 0x1e8);
        r1 = 0;
        r11 = t612;
        r14 = 0;
        r7 = r5 + (r8 << 2);
        r6 = t613;
        if (t614 == t612) {
            if (r0 == 0) goto L_2b1690;
            t616 = *G<u32>(0x2f01a8);
            t617 = *G<u32>(0x2f01ac);
            r0 = 0x2f01a8;
            r1 = t617;
            r12 = t616;
            if (t616 < t617) {
                t618 = *G<u32>(r7 + 0x26c);
                t619 = *G<u32>((fr + 0x820) + (r8 << 2));
                *G<u32>(r12) = t618 | (t619 << 8);
                *G<u32>(r12 + 4) = 0xf00af;
                *G<u32>(r0) = r12 + 8;
                r1 = fr + 0x820;
                r2 = t618 | (t619 << 8);
                r3 = r12 + 8;
                r11 = 0xf00af;
            }
            t620 = *G<u32>(r7 + 0x26c);
            t621 = *G<u32>(r6 + 0x810);
            t623 = (u32)sub_202CC4(0xb0, *G<u32>(r7 + 0x1e8), t621 + (t620 << 2));
            *G<u32>(r7 + 0x1e8) = 0;
            r2 = 0;
            r0 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            if (r0 != 0) { *G<u32>(r7 + 0x1e8) = ((r0 != 0) ? 0 : r0); }
            *G<u32>(r7 + 0x164) = r11;
            t624 = *G<u32>(r6 + 0x81c);
            r0 = t624;
            r11 = r6 + 0x81c;
            if ((t624 & 8) != 0) {
                t625 = *G<u32>(r6 + 0x810);
                r0 = t625;
                if (t625 == 0) {
                    t626 = *G<u32>(0x2efd78);
                    fl_2b152ca = t626;
                    fl_2b152cb = 0;
                    r0 = ((t626 == 0) ? 0 : 0x2efd78);
                    r12 = t626;
                    if (t626 != 0) {
                        t627 = fcallx(r12, 0x10000, 0x100, 0, 0x200, 0.0f, 0.0f, *G<u32>(fr + 0));
                        r3 = 0;
                        r2 = 0;
                        r1 = 0;
                        r0 = t627;
                        r14 = 0;
                    }
                    *G<u32>(r6 + 0x810) = r0;
                }
                r1 = 0;
                r2 = 0xff;
            L_2b1560:
                t628 = *G<float>((r6 + (r1 << 2)) + 4);
                f0 = f17;
                r0 = r6 + (r1 << 2);
                f1 = t628;
                r3 = f2u(t628);
                if (!(t628 <= f17)) {
                    cnd_2b157c = r2 != ((r3 << 1) >> 0x18);
                    r3 = r3 << 1;
                    if (cnd_2b157c) goto L_2b15f4;
                }
                r7 = 0;
            L_2b158c:
                t629 = *G<u32>(r6 + 0x810);
                *G<u32>(t629 + (r1 << 2)) = r7;
                t630 = *G<float>(r0 + 0x204);
                t631 = (t630 == f0) || (r2 == (((t630 != f0) ? (f2u(t630) << 1) : f2u(t630)) >> 0x18));
                t632 = (t630 == f0) || (r2 == (((t630 != f0) ? (f2u(t630) << 1) : f2u(t630)) >> 0x18));
                r3 = t629;
                f1 = t630;
                r0 = ((t631 != 0) ? 0 : ((t630 != f0) ? (f2u(t630) << 1) : f2u(t630)));
                if (t632 != 0) goto L_2b161c;
                cnd_2b15b4 = f0 > ((f1 + f19) * f20);
                f16 = fselect((f0 > ((f1 + f19) * f20)), f0, ((f1 + f19) * f20));
                f1 = f1 + f19;
                if (cnd_2b15b4) goto L_2b1610;
                cnd_2b15cc = ((s32)f2u(f16) < (s32)r10) && ((s32)(((s32)f2u(f16) < (s32)r10) ? f2u(f16) : f2u(f16)) < (s32)0x45000000);
                r0 = (((s32)f2u(f16) < (s32)r10) ? f2u(f16) : f2u(f16));
                f16 = (((s32)f2u(f16) >= (s32)r10) ? f22 : f16);
                if (cnd_2b15cc) goto L_2b1610;
                f0 = u2f(ftou((f16 - f20)));
                r0 = ftou((f16 - f20));
                goto L_2b161c;
            L_2b15f4:
                t633 = (((s32)r10 > (s32)f2u((f1 * f21))) ? f2u((((s32)r10 > (s32)f2u((f1 * f21))) ? u2f(ftou((f1 * f21))) : (f1 * f21))) : (((s32)r10 <= (s32)f2u((f1 * f21))) ? r9 : r7));
                r3 = f2u((f1 * f21));
                r7 = t633;
                f1 = (((s32)r10 > (s32)f2u((f1 * f21))) ? u2f(ftou((f1 * f21))) : (f1 * f21));
                goto L_2b158c;
            L_2b1610:
                f0 = u2f(ftou((f16 + f20)));
                r0 = ftou((f16 + f20));
            L_2b161c:
                t634 = *G<u32>(r6 + 0x810);
                *G<u32>(t634 + (r1 << 2)) = r7 | (r0 << 0xc);
                cnd_2b161c = (s32)(r1 + 1) < (s32)0x80;
                r3 = r7 | (r0 << 0xc);
                r1 = r1 + 1;
                r0 = t634;
                if (cnd_2b161c) goto L_2b1560;
                t635 = *G<u32>(r6 + 0x81c);
                *G<u32>(r11) = t635 & 0xfffffff7;
                r0 = t635 & 0xfffffff7;
            }
            t636 = *G<u32>(0x2f01ac);
            t637 = *G<u32>(0x2f01a8);
            r0 = t637;
            r2 = 0x2f01a8;
            r1 = t636;
            if (t637 < t636) {
                t638 = *G<u32>((fr + 0x820) + (r8 << 2));
                *G<u32>(r0 + 4) = 0xf00af;
                *G<u32>(r0) = t638 << 8;
                *G<u32>(r2) = r0 + 8;
                r1 = fr + 0x820;
                r3 = 0xf00af;
                r12 = r0 + 8;
                r7 = t638 << 8;
            }
            t640 = (u32)sub_202CC4(0xb0, 0x80, *G<u32>(r6 + 0x810));
            *G<u32>(fr + 0x818) = 1;
            r2 = 0;
            r1 = 0;
            r0 = 1;
            r3 = 0;
            r14 = 0;
        }
    L_2b1690:
        cnd_2b1690 = (s32)(r8 + 1) < (s32)2;
        r8 = r8 + 1;
        if (cnd_2b1690) goto L_2b1458;
    L_2b169c:
        t641 = *G<u32>(r4 + 0x594);
        r0 = t641;
        if ((t641 & 0x8000) != 0) {
            t642 = *G<u32>(r4 + 0xdf8);
            t643 = *G<u32>((r5 + (t642 << 2)) + 0x74);
            t644 = (u32)sub_202BB0(t642);
            t645 = *G<u32>(r5 + 0x16c);
            r0 = *G<u32>(r5 + 0x1f0);
            r1 = 0;
            r7 = t643;
            r14 = 0;
            r6 = t644;
            if (t645 == t643) {
                if (r0 == 0) goto L_2b18cc;
                t647 = *G<u32>(0x2f01ac);
                t648 = *G<u32>(0x2f01a8);
                r0 = t648;
                r1 = 0x2f01a8;
                r2 = t647;
                if (t648 < t647) {
                    t649 = *G<u32>(r5 + 0x274);
                    *G<u32>(r0 + 4) = 0xf00af;
                    *G<u32>(r0) = t649;
                    *G<u32>(r1) = r0 + 8;
                    r3 = 0xf00af;
                    r12 = t649;
                    r7 = r0 + 8;
                }
                t650 = *G<u32>(r5 + 0x274);
                t651 = *G<u32>(r6 + 0x814);
                t653 = (u32)sub_202CC4(0xb0, *G<u32>(r5 + 0x1f0), t651 + (t650 << 2));
                *G<u32>(r5 + 0x1f0) = 0;
                r0 = 0;
                r2 = 0;
                r1 = 0;
                r3 = 0;
                r14 = 0;
            } else {
                if (r0 != 0) { *G<u32>(r5 + 0x1f0) = ((r0 != 0) ? 0 : r0); }
                *G<u32>(r5 + 0x16c) = r7;
                t654 = *G<u32>(r6 + 0x81c);
                r0 = t654;
                r7 = r6 + 0x81c;
                if ((t654 & 0x10) != 0) {
                    t655 = *G<u32>(r6 + 0x814);
                    r0 = t655;
                    if (t655 == 0) {
                        t656 = *G<u32>(0x2efd78);
                        fl_2b1770a = t656;
                        fl_2b1770b = 0;
                        r0 = ((t656 == 0) ? 0 : 0x2efd78);
                        r12 = t656;
                        if (t656 != 0) {
                            t657 = fcallx(r12, 0x10000, 0x100, 0, 0x200, 0.0f, 0.0f, *G<u32>(fr + 0));
                            r3 = 0;
                            r2 = 0;
                            r1 = 0;
                            r0 = t657;
                            r14 = 0;
                        }
                        *G<u32>(r6 + 0x814) = r0;
                    }
                    r1 = 0;
                    r3 = r9;
                    r0 = 0xff;
                L_2b17a8:
                    t658 = *G<float>((r6 + (r1 << 2)) + 4);
                    r2 = r6 + (r1 << 2);
                    f0 = t658;
                    r12 = f2u(t658);
                    if (!(t658 <= f17)) {
                        cnd_2b17c0 = r0 != ((r12 << 1) >> 0x18);
                        r12 = r12 << 1;
                        if (cnd_2b17c0) goto L_2b1838;
                    }
                    r9 = 0;
                L_2b17d0:
                    t659 = *G<u32>(r6 + 0x814);
                    *G<u32>(t659 + (r1 << 2)) = r9;
                    t660 = *G<float>(r2 + 0x204);
                    t661 = (t660 == f17) || (r0 == (((t660 != f17) ? (f2u(t660) << 1) : f2u(t660)) >> 0x18));
                    t662 = (t660 == f17) || (r0 == (((t660 != f17) ? (f2u(t660) << 1) : f2u(t660)) >> 0x18));
                    r12 = t659;
                    f0 = t660;
                    r2 = ((t661 != 0) ? 0 : ((t660 != f17) ? (f2u(t660) << 1) : f2u(t660)));
                    if (t662 != 0) goto L_2b1860;
                    cnd_2b17f8 = f17 > ((f0 + f19) * f20);
                    f0 = fselect((f17 > ((f0 + f19) * f20)), f17, ((f0 + f19) * f20));
                    if (cnd_2b17f8) goto L_2b1854;
                    cnd_2b1810 = ((s32)f2u(f0) < (s32)r10) && ((s32)(((s32)f2u(f0) < (s32)r10) ? f2u(f0) : f2u(f0)) < (s32)0x45000000);
                    r2 = (((s32)f2u(f0) < (s32)r10) ? f2u(f0) : f2u(f0));
                    f0 = (((s32)f2u(f0) >= (s32)r10) ? f22 : f0);
                    if (cnd_2b1810) goto L_2b1854;
                    r2 = ftou((f0 - f20));
                    f0 = u2f(ftou((f0 - f20)));
                    goto L_2b1860;
                L_2b1838:
                    t663 = (((s32)r10 > (s32)f2u((f0 * f21))) ? f2u((((s32)r10 > (s32)f2u((f0 * f21))) ? u2f(ftou((f0 * f21))) : (f0 * f21))) : (((s32)r10 <= (s32)f2u((f0 * f21))) ? r3 : r9));
                    r12 = f2u((f0 * f21));
                    r9 = t663;
                    f0 = (((s32)r10 > (s32)f2u((f0 * f21))) ? u2f(ftou((f0 * f21))) : (f0 * f21));
                    goto L_2b17d0;
                L_2b1854:
                    r2 = ftou((f0 + f20));
                    f0 = u2f(ftou((f0 + f20)));
                L_2b1860:
                    t664 = *G<u32>(r6 + 0x814);
                    *G<u32>(t664 + (r1 << 2)) = r9 | (r2 << 0xc);
                    cnd_2b1860 = (s32)(r1 + 1) < (s32)0x80;
                    r12 = r9 | (r2 << 0xc);
                    r1 = r1 + 1;
                    r2 = t664;
                    if (cnd_2b1860) goto L_2b17a8;
                    t665 = *G<u32>(r6 + 0x81c);
                    *G<u32>(r7) = t665 & 0xffffffef;
                    r0 = t665 & 0xffffffef;
                }
                t666 = *G<u32>(0x2f01ac);
                t667 = *G<u32>(0x2f01a8);
                fl_2b1884a = t667;
                fl_2b1884b = t666;
                r0 = t667;
                r3 = 0x2f01a8;
                r1 = t666;
                if (t667 < t666) {
                    *G<u32>(r0 + 4) = 0xf00af;
                    *G<u32>(r0) = 0;
                    *G<u32>(r3) = r0 + 8;
                    r2 = 0xf00af;
                    r12 = 0;
                    r7 = r0 + 8;
                }
                t669 = (u32)sub_202CC4(0xb0, 0x80, *G<u32>(r6 + 0x814));
                *G<u32>(fr + 0x818) = 1;
                r2 = 0;
                r1 = 0;
                r0 = 1;
                r3 = 0;
                r14 = 0;
            }
        }
    L_2b18cc:
        r0 = 0;
    L_2b18d0:
        t670 = *G<u32>((r4 + (r0 << 2)) + 0xdfc);
        t671 = *G<u32>((r5 + (r0 << 2)) + 0x170);
        t672 = *G<u32>((r5 + (t670 << 2)) + 0x74);
        r2 = t671;
        r1 = t672;
        r3 = r5 + (t670 << 2);
        if (t672 == t671) {
            cnd_2b18f0 = (s32)(r0 + 1) < (s32)4;
            r0 = r0 + 1;
            if (cnd_2b18f0) goto L_2b18d0;
        }
        r9 = fr + 8;
        if (r0 == 4) goto L_2b1964;
        r8 = 0x1ff;
        r7 = 0;
        f23 = 0.5f;
        f22 = 128.0f;
        r11 = 0xff;
        r9 = 0;
    L_2b1920:
        t674 = (u32)sub_202BB0(*G<u32>((r4 + (r7 << 2)) + 0xdfc));
        t675 = *G<u32>((r5 + (r7 << 2)) + 0x1f4);
        if (t675 != 0) { *G<u32>((r5 + (r7 << 2)) + 0x1f4) = r9; }
        t676 = *G<u32>(t674 + 0x81c);
        r0 = t676;
        r1 = t675;
        r14 = 0;
        r6 = t674;
        r10 = t674 + 0x81c;
        if ((t676 & 0x20) == 0) goto L_2b1c78;
        t677 = *G<u32>(r6 + 0x818);
        r0 = t677;
        if (t677 == 0) goto L_2b1b48;
        goto L_2b1b74;
    L_2b1964:
        t678 = *G<u32>(r5 + 0x1f4);
        if (t678 == 0) { t679 = *G<u32>(r5 + 0x1f8); }
        r0 = ((t678 == 0) ? t679 : t678);
        if (!((t678 != 0) || (((t678 == 0) ? t679 : t678) != 0))) {
            t680 = *G<u32>(r5 + 0x1fc);
            if (t680 == 0) { t681 = *G<u32>(r5 + 0x200); }
            r0 = ((t680 == 0) ? t681 : t680);
            if ((t680 == 0) && (((t680 == 0) ? t681 : t680) == 0)) goto L_2b1d68;
        }
        r8 = 0;
        r7 = 0x200;
        r0 = 0;
        r12 = 0;
    L_2b199c:
        t682 = *G<u32>((r5 + (r0 << 2)) + 0x1f4);
        r1 = r5 + (r0 << 2);
        r3 = t682;
        if (t682 != 0) {
            t683 = *G<u32>(r1 + 0x278);
            *G<u32>(r1 + 0x1f4) = r12;
            r2 = t683 + r3;
            r7 = ((t683 < r7) ? t683 : r7);
            r8 = ((((t683 + r3) - 1) > r8) ? ((t683 + r3) - 1) : r8);
            r3 = (t683 + r3) - 1;
        }
        cnd_2b19cc = (s32)(r0 + 1) < (s32)4;
        r0 = r0 + 1;
        if (cnd_2b19cc) goto L_2b199c;
        r10 = 0;
        r11 = 0xff;
    L_2b19e0:
        t685 = (u32)sub_202BB0(*G<u32>((r4 + (r10 << 2)) + 0xdfc));
        r0 = t685;
        r1 = r10 << 3;
        r14 = 0;
        r6 = r7;
        r2 = ((r7 <= r8) ? lslr(r11, (r10 << 3)) : r2);
        if (r7 <= r8) {
        L_2b1a00:
            t686 = *G<u32>(r0 + 0x818);
            t687 = *G<u32>(r9 + (r6 << 2));
            t688 = *G<u8>(t686 + r6);
            *G<u32>(r9 + (r6 << 2)) = (t687 & ~r2) | lslr(t688, r1);
            cnd_2b1a00 = (r6 + 1) <= r8;
            r12 = t688;
            r3 = (t687 & ~r2) | lslr(t688, r1);
            r6 = r6 + 1;
            if (cnd_2b1a00) goto L_2b1a00;
        }
        cnd_2b1a24 = (s32)(r10 + 1) < (s32)4;
        r10 = r10 + 1;
        if (cnd_2b1a24) goto L_2b19e0;
        if (r7 < 0x100) {
            if (r8 >= 0x100) {
                t689 = *G<u32>(0x2f01a8);
                t690 = *G<u32>(0x2f01ac);
                r6 = 0x2f01a8;
                r10 = 0x2f01ac;
                r0 = t689;
                r1 = t690;
                if (t689 < t690) {
                    *G<u32>(r0 + 4) = 0xf00af;
                    *G<u32>(r0) = r7 | 0x400;
                    *G<u32>(r6) = r0 + 8;
                    r2 = 0xf00af;
                    r12 = r7 | 0x400;
                    r3 = r0 + 8;
                }
                t691 = (u32)sub_202CC4(0xb0, 0x100 - r7, r9 + (r7 << 2));
                t692 = *G<u32>(r10);
                t693 = *G<u32>(r6);
                r1 = t693;
                r2 = 0;
                r0 = t692;
                r3 = 0;
                r14 = 0;
                if (t693 < t692) {
                    *G<u32>(r1) = 0x500;
                    *G<u32>(r1 + 4) = 0xf00af;
                    *G<u32>(r6) = r1 + 8;
                    r3 = 0xf00af;
                    r2 = 0x500;
                    r12 = r1 + 8;
                }
                t694 = (u32)sub_202CC4(0xb0, r8 - 0xff, r9 + 0x400);
                r2 = 0;
                r1 = 0;
                r0 = t694;
                r3 = 0;
                r14 = 0;
                goto L_2b1d68;
            }
            t695 = *G<u32>(0x2f01a8);
            t696 = *G<u32>(0x2f01ac);
            r2 = 0x2f01a8;
            r0 = t696;
            r1 = t695;
            if (t695 >= t696) goto L_2b1b28;
            *G<u32>(r1 + 4) = 0xf00af;
            *G<u32>(r1) = r7 | 0x400;
            *G<u32>(r2) = r1 + 8;
            r3 = 0xf00af;
            r6 = r7 | 0x400;
            r12 = r1 + 8;
        } else {
            t697 = *G<u32>(0x2f01a8);
            t698 = *G<u32>(0x2f01ac);
            r1 = 0x2f01a8;
            r0 = t698;
            r2 = t697;
            if (t698 > t697) {
                *G<u32>(r2 + 4) = 0xf00af;
                *G<u32>(r2) = (r7 - 0x100) | 0x500;
                *G<u32>(r1) = r2 + 8;
                r3 = 0xf00af;
                r12 = (r7 - 0x100) | 0x500;
                r6 = r2 + 8;
            }
        }
    L_2b1b28:
        t699 = (u32)sub_202CC4(0xb0, (r8 - r7) + 1, r9 + (r7 << 2));
        r0 = t699;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_2b1d68;
    L_2b1b48:
        t700 = *G<u32>(0x2efd78);
        fl_2b1b48a = t700;
        fl_2b1b48b = 0;
        r0 = ((t700 == 0) ? 0 : 0x2efd78);
        r12 = t700;
        if (t700 != 0) {
            t701 = fcallx(r12, 0x10000, 0x100, 0, 0x200, 0.0f, 0.0f, *G<u32>(fr + 0));
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r0 = t701;
            r14 = 0;
        }
        *G<u32>(r6 + 0x818) = r0;
    L_2b1b74:
        f1 = f18;
        r1 = 0;
    L_2b1b7c:
        t702 = *G<u32>(r6 + 0x818);
        t703 = *G<float>((r6 + (r1 << 2)) + 4);
        *G<u8>(t702 + r1) = ftou((f23 + (((s32)f2u(t703) > (s32)0x3f800000) ? f19 : t703) * f1));
        cnd_2b1b7c = (s32)(r1 + 1) < (s32)0x100;
        f2 = f23 + (((s32)f2u(t703) > (s32)0x3f800000) ? f19 : t703) * f1;
        r0 = ftou((f23 + (((s32)f2u(t703) > (s32)0x3f800000) ? f19 : t703) * f1));
        r2 = t702;
        f0 = u2f(ftou((f23 + (((s32)f2u(t703) > (s32)0x3f800000) ? f19 : t703) * f1)));
        r1 = r1 + 1;
        if (cnd_2b1b7c) goto L_2b1b7c;
        f16 = (((s32)r1 < (s32)r8) ? f17 : f16);
        r0 = (((s32)r1 < (s32)r8) ? 0x43800000 : r0);
        if ((s32)r1 < (s32)r8) {
        L_2b1bc4:
            t704 = *G<float>((r6 + (r1 << 2)) + 4);
            t705 = (t704 == f16) || (r11 == (((t704 != f16) ? (f2u(t704) << 1) : f2u(t704)) >> 0x18));
            if (t705 != 0) { t706 = *G<u32>(r6 + 0x818); }
            t707 = (t704 == f16) || (r11 == (((t704 != f16) ? (f2u(t704) << 1) : f2u(t704)) >> 0x18));
            if (t707 != 0) { *G<u8>(((t705 != 0) ? t706 : ((t704 != f16) ? (f2u(t704) << 1) : f2u(t704))) + r1) = r9; }
            t708 = (t704 == f16) || (r11 == (((t704 != f16) ? (f2u(t704) << 1) : f2u(t704)) >> 0x18));
            r2 = ((t705 != 0) ? t706 : ((t704 != f16) ? (f2u(t704) << 1) : f2u(t704)));
            f0 = t704;
            if (t708 == 0) {
                cnd_2b1bec = f16 > ((f0 + f19) * f22);
                f0 = fselect((f16 > ((f0 + f19) * f22)), f16, ((f0 + f19) * f22));
                if (!(cnd_2b1bec)) {
                    cnd_2b1c04 = ((s32)f2u(f0) < (s32)r0) && ((s32)(((s32)f2u(f0) < (s32)r0) ? f2u(f0) : f2u(f0)) < (s32)0x43000000);
                    r2 = (((s32)f2u(f0) < (s32)r0) ? f2u(f0) : f2u(f0));
                    f0 = (((s32)f2u(f0) >= (s32)r0) ? f1 : f0);
                    if (!(cnd_2b1c04)) {
                        t709 = *G<u32>(r6 + 0x818);
                        *G<u8>(t709 + r1) = ftou((f0 - f22));
                        r3 = t709;
                        r2 = ftou((f0 - f22));
                        f0 = u2f(ftou((f0 - f22)));
                        goto L_2b1c58;
                    }
                }
                t710 = *G<u32>(r6 + 0x818);
                *G<u8>(t710 + r1) = ftou((f0 + f22));
                r3 = t710;
                r2 = ftou((f0 + f22));
                f0 = u2f(ftou((f0 + f22)));
            }
        L_2b1c58:
            cnd_2b1c58 = (s32)(r1 + 1) < (s32)r8;
            r1 = r1 + 1;
            if (cnd_2b1c58) goto L_2b1bc4;
        }
        *G<u8>(*G<u32>(r6 + 0x818) + r1) = r9;
        t712 = *G<u32>(r6 + 0x81c);
        *G<u32>(r10) = t712 & 0xffffffdf;
        r0 = t712 & 0xffffffdf;
    L_2b1c78:
        r12 = r7 << 3;
        r0 = 0;
        r2 = lslr(r11, (r7 << 3));
        r1 = fr + 8;
    L_2b1c88:
        t713 = *G<u32>(r6 + 0x818);
        t714 = *G<u32>(r1 + (r0 << 2));
        t715 = *G<u8>(t713 + r0);
        *G<u32>(r1 + (r0 << 2)) = (t714 & ~r2) | lslr(t715, r12);
        cnd_2b1c88 = (s32)(r0 + 1) < (s32)0x200;
        r10 = t715;
        r3 = (t714 & ~r2) | lslr(t715, r12);
        r0 = r0 + 1;
        if (cnd_2b1c88) goto L_2b1c88;
        cnd_2b1cac = (s32)(r7 + 1) < (s32)4;
        r7 = r7 + 1;
        if (cnd_2b1cac) goto L_2b1920;
        if (r7 == 4) {
            t716 = *G<u32>(0x2f01a8);
            t717 = *G<u32>(0x2f01ac);
            r6 = 0x2f01a8;
            r7 = 0x2f01ac;
            r0 = t716;
            r1 = t717;
            if (t716 < t717) {
                *G<u32>(r0 + 4) = 0xf00af;
                *G<u32>(r0) = 0x400;
                *G<u32>(r6) = r0 + 8;
                r2 = 0xf00af;
                r12 = 0x400;
                r3 = r0 + 8;
            }
            t718 = (u32)sub_202CC4(0xb0, 0x100, fr + 8);
            t719 = *G<u32>(r7);
            t720 = *G<u32>(r6);
            r8 = fr + 8;
            r2 = 0;
            r1 = t719;
            r0 = t720;
            r3 = 0;
            r14 = 0;
            if (t720 < t719) {
                *G<u32>(r0) = 0x500;
                *G<u32>(r0 + 4) = 0xf00af;
                *G<u32>(r6) = r0 + 8;
                r3 = 0xf00af;
                r2 = 0x500;
                r12 = r0 + 8;
            }
            t721 = (u32)sub_202CC4(0xb0, 0x100, r8 + 0x400);
            *G<u32>(fr + 0x818) = 1;
            r2 = 0;
            r1 = 0;
            r0 = 0;
            r3 = 0;
            r14 = 0;
        L_2b1d44:
            t723 = *G<u32>((r5 + (*G<u32>((r4 + (r0 << 2)) + 0xdfc) << 2)) + 0x74);
            *G<u32>((r5 + (r0 << 2)) + 0x170) = t723;
            cnd_2b1d44 = (s32)(r0 + 1) < (s32)4;
            r1 = t723;
            r2 = r5 + (r0 << 2);
            r0 = r0 + 1;
            if (cnd_2b1d44) goto L_2b1d44;
        }
    L_2b1d68:
        t724 = *G<u32>(r4 + 0x624);
        r0 = t724;
        if ((t724 & 7) == 0) goto L_2b1f8c;
        t726 = *G<u32>(*G<u32>(fr + 0x850));
        r0 = t726;
        r1 = 0x4010;
        if ((t726 & 0x4010) == 0) goto L_2b1f8c;
        t727 = *G<u32>(r4 + 0xe64);
        t728 = *G<u32>((r5 + (t727 << 2)) + 0x74);
        t729 = (u32)sub_202BB0(t727);
        t730 = *G<u32>(r5 + 0x180);
        r0 = *G<u32>(r5 + 0x204);
        r1 = 0;
        r7 = t728;
        r14 = 0;
        r6 = t729;
        r8 = 0xf00e6;
        if (t730 == t728) {
            if (r0 == 0) goto L_2b1f8c;
            t732 = *G<u32>(0x2f01a8);
            t733 = *G<u32>(0x2f01ac);
            r2 = 0x2f01a8;
            r0 = t733;
            r1 = t732;
            if (t732 < t733) {
                t734 = *G<u32>(r5 + 0x288);
                *G<u32>(r1) = t734;
                *G<u32>(r1 + 4) = r8;
                *G<u32>(r2) = r1 + 8;
                r3 = t734;
                r12 = r1 + 8;
            }
            t735 = *G<u32>(r5 + 0x288);
            t736 = *G<u32>(r6 + 0x808);
            t738 = (u32)sub_202CC4(0xe8, *G<u32>(r5 + 0x204), t736 + (t735 << 2));
            *G<u32>(r5 + 0x204) = 0;
            r2 = 0;
            r0 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
            goto L_2b1f8c;
        }
        if (r0 != 0) { *G<u32>(r5 + 0x204) = ((r0 != 0) ? 0 : r0); }
        *G<u32>(r5 + 0x180) = r7;
        t739 = *G<u32>(r6 + 0x81c);
        r0 = t739;
        r7 = r6 + 0x81c;
        if ((t739 & 2) == 0) goto L_2b1f4c;
        t740 = *G<u32>(r6 + 0x808);
        r0 = t740;
        if (t740 == 0) {
            t741 = *G<u32>(0x2efd78);
            fl_2b1e34a = t741;
            fl_2b1e34b = 0;
            r0 = ((t741 == 0) ? 0 : 0x2efd78);
            r12 = t741;
            if (t741 != 0) {
                t742 = fcallx(r12, 0x10000, 0x100, 0, 0x200, 0.0f, 0.0f, *G<u32>(fr + 0));
                r3 = 0;
                r2 = 0;
                r1 = 0;
                r0 = t742;
                r14 = 0;
            }
            *G<u32>(r6 + 0x808) = r0;
        }
        r9 = 0x45800000;
        r12 = 0x7ff;
        r1 = 0;
        f3 = 2.0f;
        f2 = 8191.0f;
        r2 = 0xff;
        r3 = 0;
    L_2b1e7c:
        t743 = *G<float>((r6 + (r1 << 2)) + 0x204);
        t744 = (t743 == f17) || (r2 == (((t743 != f17) ? (f2u(t743) << 1) : f2u(t743)) >> 0x18));
        if (t744 != 0) { t745 = *G<u32>(r6 + 0x808); }
        t746 = (t743 == f17) || (r2 == (((t743 != f17) ? (f2u(t743) << 1) : f2u(t743)) >> 0x18));
        if (t746 != 0) { *G<u32>(((t744 != 0) ? t745 : ((t743 != f17) ? (f2u(t743) << 1) : f2u(t743))) + (r1 << 2)) = r3; }
        t747 = (t743 == f17) || (r2 == (((t743 != f17) ? (f2u(t743) << 1) : f2u(t743)) >> 0x18));
        r0 = r6 + (r1 << 2);
        f1 = t743;
        r10 = ((t744 != 0) ? t745 : ((t743 != f17) ? (f2u(t743) << 1) : f2u(t743)));
        if (t747 == 0) {
            cnd_2b1ea4 = f17 > ((f1 + f3) * f20);
            f0 = fselect((f17 > ((f1 + f3) * f20)), f17, ((f1 + f3) * f20));
            f1 = f1 + f3;
            if (!(cnd_2b1ea4)) {
                cnd_2b1ebc = ((s32)f2u(f0) < (s32)0x46000000) && ((s32)(((s32)f2u(f0) < (s32)0x46000000) ? f2u(f0) : f2u(f0)) < (s32)r9);
                r10 = (((s32)f2u(f0) < (s32)0x46000000) ? f2u(f0) : f2u(f0));
                f0 = (((s32)f2u(f0) >= (s32)0x46000000) ? f2 : f0);
                if (!(cnd_2b1ebc)) {
                    t748 = *G<u32>(r6 + 0x808);
                    *G<u32>(t748 + (r1 << 2)) = ftou((f0 - f21));
                    r10 = t748;
                    r11 = ftou((f0 - f21));
                    f0 = u2f(ftou((f0 - f21)));
                    goto L_2b1f00;
                }
            }
            t749 = *G<u32>(r6 + 0x808);
            *G<u32>(t749 + (r1 << 2)) = ftou((f0 + f21));
            r11 = t749;
            r10 = ftou((f0 + f21));
            f0 = u2f(ftou((f0 + f21)));
        }
    L_2b1f00:
        t750 = *G<float>(r0 + 4);
        f0 = t750;
        r0 = f2u(t750);
        if (!(t750 <= f17)) {
            cnd_2b1f14 = r2 != ((r0 << 1) >> 0x18);
            r0 = r0 << 1;
            if (cnd_2b1f14) goto L_2b1fa0;
        }
        r0 = 0;
    L_2b1f24:
        t751 = *G<u32>(r6 + 0x808);
        t752 = *G<u32>(t751 + (r1 << 2));
        *G<u32>(t751 + (r1 << 2)) = t752 | (r0 << 0xd);
        cnd_2b1f24 = (s32)(r1 + 1) < (s32)0x80;
        r10 = t751;
        r11 = t752;
        r0 = t752 | (r0 << 0xd);
        r1 = r1 + 1;
        if (cnd_2b1f24) goto L_2b1e7c;
        t753 = *G<u32>(r6 + 0x81c);
        *G<u32>(r7) = t753 & 0xfffffffd;
        r0 = t753 & 0xfffffffd;
    L_2b1f4c:
        t754 = *G<u32>(0x2f01ac);
        t755 = *G<u32>(0x2f01a8);
        r1 = t755;
        r0 = 0x2f01a8;
        r2 = t754;
        if (t755 < t754) {
            *G<u32>(r1) = 0;
            *G<u32>(r1 + 4) = r8;
            *G<u32>(r0) = r1 + 8;
            r3 = 0;
            r12 = r1 + 8;
        }
        t757 = (u32)sub_202CC4(0xe8, 0x80, *G<u32>(r6 + 0x808));
        *G<u32>(fr + 0x818) = 1;
        r2 = 0;
        r1 = 0;
        r0 = 1;
        r3 = 0;
        r14 = 0;
    L_2b1f8c:
        t758 = *G<u32>(r4 + 0x624);
        r1 = t758;
        r0 = 7 & ~t758;
        if ((7 & ~t758) != 0) goto L_2b2290;
        goto L_2b1fbc;
    L_2b1fa0:
        t759 = (((s32)f2u((f0 * f20)) < (s32)0x45000000) ? f2u((((s32)f2u((f0 * f20)) < (s32)0x45000000) ? u2f(ftou((f0 * f20))) : (f0 * f20))) : (((s32)f2u((f0 * f20)) >= (s32)0x45000000) ? r12 : f2u((f0 * f20))));
        f0 = (((s32)f2u((f0 * f20)) < (s32)0x45000000) ? u2f(ftou((f0 * f20))) : (f0 * f20));
        r0 = t759;
        goto L_2b1f24;
    L_2b1fbc:
        t761 = *G<u32>(*G<u32>(fr + 0x850));
        r0 = (((t761 & 0x2004000) != 0) ? 0 : t761);
        r1 = 0x2004000;
        if ((t761 & 0x2004000) != 0) {
        L_2b1fd4:
            t762 = *G<u32>((r4 + (r0 << 2)) + 0xe78);
            t763 = *G<u32>((r5 + (r0 << 2)) + 0x184);
            t764 = *G<u32>((r5 + (t762 << 2)) + 0x74);
            r1 = t764;
            r2 = t763;
            if (t764 == t763) {
                cnd_2b1ff4 = (s32)(r0 + 1) < (s32)3;
                r0 = r0 + 1;
                if (cnd_2b1ff4) goto L_2b1fd4;
            }
            if (r0 != 3) {
                *G<u32>(fr + 0x10) = 0;
                *G<u32>(fr + 0x14) = 0;
                *G<u32>(fr + 0x18) = 0;
                *G<u32>(fr + 0x1c) = 0;
                *G<u32>(fr + 0x20) = 0;
                *G<u32>(fr + 0x24) = 0;
                *G<u32>(fr + 0x28) = 0;
                *G<u32>(fr + 0x2c) = 0;
                *G<u32>(fr + 0x30) = 0;
                *G<u32>(fr + 0x34) = 0;
                *G<u32>(fr + 0x38) = 0;
                *G<u32>(fr + 0x3c) = 0;
                *G<u32>(fr + 0x40) = 0;
                *G<u32>(fr + 0x44) = 0;
                *G<u32>(fr + 0x48) = 0;
                *G<u32>(fr + 0x4c) = 0;
                r8 = 0;
                f16 = 127.0f;
                r9 = 0x20;
            L_2b2054:
                t766 = (u32)sub_202BB0(*G<u32>((r4 + (r8 << 2)) + 0xe78));
                t767 = *G<u32>(t766 + 0x81c);
                r0 = t767;
                r1 = 0;
                r14 = 0;
                r6 = t766;
                r10 = t766 + 0x81c;
                if ((t767 & 4) == 0) goto L_2b2150;
                t768 = *G<u32>(r6 + 0x80c);
                r0 = t768;
                r7 = r6 + 0x80c;
                if (t768 == 0) {
                    t769 = *G<u32>(0x2efd78);
                    fl_2b208ca = t769;
                    fl_2b208cb = 0;
                    r0 = ((t769 == 0) ? 0 : 0x2efd78);
                    r12 = t769;
                    if (t769 != 0) {
                        t770 = fcallx(r12, 0x10000, 0x100, 0, 0x40, 0.0f, 0.0f, *G<u32>(fr + 0));
                        r3 = 0;
                        r2 = 0;
                        r1 = 0;
                        r0 = t770;
                        r14 = 0;
                    }
                    *G<u32>(r6 + 0x80c) = r0;
                }
                r14 = 0x43800000;
                r0 = 0;
                r2 = 0xff;
            L_2b20c4:
                t771 = *G<float>((r6 + (r0 << 2)) + 4);
                r1 = r6 + (r0 << 2);
                f0 = t771 * f18;
                r3 = f2u((t771 * f18));
                if (!((t771 * f18) <= f17)) {
                    cnd_2b20e0 = r2 != ((r3 << 1) >> 0x18);
                    r3 = r3 << 1;
                    if (cnd_2b20e0) goto L_2b21d8;
                }
                r3 = 0;
            L_2b20f0:
                *G<u32>(*G<u32>(r6 + 0x80c) + (r0 << 2)) = r3;
                t773 = *G<float>(r1 + 0x24);
                t774 = *G<u32>(r7);
                *G<u32>(t774 + (r9 + (r0 << 2))) = ftou(fabsf((t773 * f16))) & 0x7f;
                t775 = *G<float>(r1 + 0x24);
                r12 = r9 + (r0 << 2);
                f0 = t775;
                r11 = t774;
                r3 = ftou(fabsf((t773 * f16))) & 0x7f;
                if (t775 < f17) {
                    t776 = *G<u32>(r6 + 0x80c);
                    *G<u32>(t776 + r12) = r3 | 0x80;
                    r1 = t776;
                    r3 = r3 | 0x80;
                }
                cnd_2b2138 = (s32)(r0 + 1) < (s32)8;
                r0 = r0 + 1;
                if (cnd_2b2138) goto L_2b20c4;
                t777 = *G<u32>(r6 + 0x81c);
                *G<u32>(r10) = t777 & 0xfffffffb;
                r0 = t777 & 0xfffffffb;
            L_2b2150:
                r3 = r6 + 0x80c;
                r0 = 0;
                r1 = fr + 0x10;
                r2 = r8 << 3;
            L_2b2164:
                t778 = *G<u32>(r6 + 0x80c);
                t779 = *G<u32>(r1 + (r0 << 2));
                *G<u32>(r1 + (r0 << 2)) = t779 | lslr(*G<u32>(t778 + (r9 + (r0 << 2))), r2);
                t781 = *G<u32>(r3);
                t782 = *G<u32>((r1 + (r0 << 2)) + 0x20);
                t783 = *G<u32>(t781 + (r0 << 2));
                *G<u32>((r1 + (r0 << 2)) + 0x20) = t782 | lslr(t783, r2);
                cnd_2b2164 = (s32)(r0 + 1) < (s32)8;
                r12 = r1 + (r0 << 2);
                r7 = t782 | lslr(t783, r2);
                r10 = t783;
                r0 = r0 + 1;
                if (cnd_2b2164) goto L_2b2164;
                cnd_2b21a0 = (s32)(r8 + 1) < (s32)3;
                r8 = r8 + 1;
                if (cnd_2b21a0) goto L_2b2054;
                if (r8 != 3) goto L_2b2290;
                goto L_2b21f0;
            L_2b21d8:
                t784 = (((s32)r14 > (s32)f2u(f0)) ? f2u((((s32)r14 > (s32)f2u(f0)) ? u2f(ftou(f0)) : f0)) : (((s32)r14 <= (s32)f2u(f0)) ? 0xff : f2u(f0)));
                r3 = t784;
                f0 = (((s32)r14 > (s32)f2u(f0)) ? u2f(ftou(f0)) : f0);
                goto L_2b20f0;
            L_2b21f0:
                t785 = *G<u32>(fr + 0x818);
                r0 = t785;
                if (t785 == 0) {
                    t786 = (u32)sub_202E58(0xc0, 0x2d);
                    r1 = 0;
                    r0 = t786;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
                t787 = *G<u32>(0x2f01a8);
                t788 = *G<u32>(0x2f01ac);
                r6 = 0x2f01a8;
                r7 = 0x2f01ac;
                r1 = t787;
                r0 = t788;
                if (t787 < t788) {
                    *G<u32>(r1) = 0;
                    *G<u32>(r1 + 4) = 0xf0123;
                    *G<u32>(r6) = r1 + 8;
                    r3 = 0xf0123;
                    r2 = 0;
                    r12 = r1 + 8;
                }
                t789 = (u32)sub_202CC4(0x124, 0x10, fr + 0x10);
                t790 = *G<u32>(r7);
                t791 = *G<u32>(r6);
                r2 = 0;
                r1 = t791;
                r0 = t790;
                r3 = 0;
                r14 = 0;
                if (t791 < t790) {
                    *G<u32>(r1) = 0;
                    *G<u32>(r1 + 4) = 0x100;
                    *G<u32>(r6) = r1 + 8;
                    r2 = 0;
                    r3 = 0x100;
                    r12 = r1 + 8;
                }
                r0 = 0;
            L_2b226c:
                t793 = *G<u32>((r5 + (*G<u32>((r4 + (r0 << 2)) + 0xe78) << 2)) + 0x74);
                *G<u32>((r5 + (r0 << 2)) + 0x184) = t793;
                cnd_2b226c = (s32)(r0 + 1) < (s32)3;
                r1 = t793;
                r2 = r5 + (r0 << 2);
                r0 = r0 + 1;
                if (cnd_2b226c) goto L_2b226c;
            }
        }
    }
L_2b2290:
    t794 = *G<u32>(r5 + 8);
    r0 = t794;
    if ((t794 & 0x800) == 0) {
        t796 = *G<u32>(*G<u32>(fr + 0x850));
        r0 = t796;
        if ((t796 & 0x100) == 0) {
            t797 = *G<u32>(r4 + 0xe38);
            t798 = *G<u32>(r5 + 0x644);
            r0 = t797;
            r1 = t798;
            if (t797 == t798) goto L_2b23e0;
        }
        t799 = *G<u8>(r5 + 0x656);
        t800 = *G<u8>(r5 + 0x654);
        t801 = *G<u8>(r5 + 0x655);
        t802 = *G<u32>(r4 + 0xe38);
        t803 = *G<u8>(r5 + 0x657);
        *G<u32>(r5 + 0x644) = t802;
        t804 = *G<u32>(0x2f01a8);
        t805 = *G<u32>(0x2f01ac);
        r2 = t800 | (t801 << 1);
        r12 = (t799 << 2) | (t803 << 3);
        r6 = t801;
        r0 = t804;
        r7 = t803;
        r3 = 0x2f01a8;
        r1 = 0x2f01ac;
        r8 = (t800 | (t801 << 1)) | ((t799 << 2) | (t803 << 3));
        r4 = t805;
        if (t804 < t805) {
            *G<u32>(r0 + 4) = 0xf0111;
            *G<u32>(r0) = 1;
            *G<u32>(r3) = r0 + 8;
            r4 = 0xf0111;
            r12 = 1;
            r6 = r0 + 8;
        }
        t806 = *G<u32>(r3);
        t807 = *G<u32>(r1);
        r2 = t806;
        r0 = t807;
        if (t806 < t807) {
            *G<u32>(r2 + 4) = 0xf0110;
            *G<u32>(r2) = 1;
            *G<u32>(r3) = r2 + 8;
            r4 = 0xf0110;
            r12 = 1;
            r6 = r2 + 8;
        }
        t808 = *G<u32>(r5 + 0x644);
        r6 = 0xf0112;
        r0 = t808 - 0x6030;
        r4 = 0xf0114;
        r7 = 0xf0112 | (u32)((s32)0xf0112 >> 0x12);
        r12 = 0xf0114 | (u32)((s32)0xf0114 >> 0x13);
        if ((t808 - 0x6000) == 0x30) goto L_2b23ec;
        if (r0 == 0x18) goto L_2b254c;
        if (r0 == 0x21) {
            t809 = *G<u32>(r3);
            t810 = *G<u32>(r1);
            r0 = t809;
            r2 = t810;
            if (t809 < t810) {
                *G<u32>(r0) = 0xf;
                *G<u32>(r0 + 4) = r7;
                *G<u32>(r3) = r0 + 8;
                r5 = 0xf;
                r8 = r0 + 8;
            }
            t811 = *G<u32>(r3);
            t812 = *G<u32>(r1);
            r2 = t811;
            r0 = t812;
            if (t811 < t812) {
                *G<u32>(r2) = 0xf;
                *G<u32>(r2 + 4) = r6;
                *G<u32>(r3) = r2 + 8;
                r5 = 0xf;
                r7 = r2 + 8;
            }
            t813 = *G<u32>(r3);
            t814 = *G<u32>(r1);
            r0 = t813;
            r2 = t814;
            if (t813 < t814) {
                *G<u32>(r0 + 4) = r4;
                *G<u32>(r0) = 3;
                *G<u32>(r3) = r0 + 8;
                r5 = 3;
                r6 = r0 + 8;
            }
            t815 = *G<u32>(r1);
            t816 = *G<u32>(r3);
            r0 = t815;
            r1 = t816;
            if (t816 < t815) goto L_2b25c0;
        }
    }
L_2b23e0:
    return r0;
L_2b23ec:
    r0 = ((r8 == 0) ? ((r8 == 0) ? 0 : r2) : r0);
    r2 = ((r8 == 0) ? 0 : r2);
    if (r8 != 0) {
        t817 = *G<u32>(r5 + 0x688);
        r0 = t817;
        if (t817 != 1) {
            t818 = *G<u8>(r5 + 0x64c);
            r0 = t818;
            if (t818 == 0) {
                if (r8 == 0xf) { t819 = *G<u8>(r5 + 0x64d); }
                cnd_2b2414 = (r8 == 0xf) && (((r8 == 0xf) ? t819 : r0) == 0);
                r2 = (((r8 == 0xf) && (((r8 == 0xf) ? t819 : r0) == 0)) ? 0 : r2);
                r0 = ((r8 == 0xf) ? t819 : r0);
                if (cnd_2b2414) goto L_2b242c;
            }
        }
        r2 = 1;
    L_2b242c:
        r0 = 2;
    }
    t820 = *G<u8>(r5 + 0x64b);
    if (t820 != 0) { t821 = *G<u8>(r5 + 0x658); }
    t822 = *G<u8>(r5 + 0x64a);
    t823 = (t820 == 0) || (((t820 != 0) ? t821 : ((t820 == 0) ? 0 : ((t820 != 0) ? 4 : r2))) == 0);
    t824 = ((t823 != 0) ? 0 : ((t820 != 0) ? t821 : ((t820 == 0) ? 0 : ((t820 != 0) ? 4 : r2))));
    t825 = (t820 != 0) && (((t820 != 0) ? t821 : ((t820 == 0) ? 0 : ((t820 != 0) ? 4 : r2))) != 0);
    t826 = ((r0 | r2) | ((t820 == 0) ? 0 : ((t820 != 0) ? 4 : r2))) | ((t825 != 0) ? 8 : t824);
    t827 = t826 | ((t822 == 0) ? 0 : ((t822 != 0) ? 0x10 : ((t825 != 0) ? 8 : t824)));
    if (t822 != 0) { t828 = *G<u32>(r5 + 0x65c); }
    t829 = ((t822 != 0) ? t828 : ((t822 == 0) ? 0 : ((t822 != 0) ? 0x10 : ((t825 != 0) ? 8 : t824))));
    t830 = *G<u32>(r3);
    t831 = (((t822 != 0) && (t829 != 0)) ? 0x20 : (((t822 == 0) || (t829 == 0)) ? 0 : t829));
    t832 = *G<u32>(r1);
    r8 = t822;
    r0 = t827 | t831;
    r2 = t832;
    r5 = t830;
    if (t830 < t832) {
        *G<u32>(r5 + 4) = r6;
        *G<u32>(r5) = (((r0 & 1) == 0) ? 0 : (((r0 & 1) != 0) ? 0xf : r8));
        *G<u32>(r3) = r5 + 8;
        r8 = (((r0 & 1) == 0) ? 0 : (((r0 & 1) != 0) ? 0xf : r8));
        r9 = r5 + 8;
    }
    t833 = *G<u32>(r3);
    t834 = *G<u32>(r1);
    r5 = t833;
    r2 = t834;
    if (t833 < t834) {
        *G<u32>(r5) = (((r0 & 2) == 0) ? 0 : (((r0 & 2) != 0) ? 0xf : r6));
        *G<u32>(r5 + 4) = r7;
        *G<u32>(r3) = r5 + 8;
        r6 = (((r0 & 2) == 0) ? 0 : (((r0 & 2) != 0) ? 0xf : r6));
        r8 = r5 + 8;
    }
    t835 = *G<u32>(r3);
    t836 = *G<u32>(r1);
    r5 = t835;
    r2 = t836;
    if (t835 < t836) {
        t837 = ((((r0 & 4) != 0) && ((r0 & 0xa) != 0)) ? 2 : ((((r0 & 4) == 0) || ((r0 & 0xa) == 0)) ? 0 : r6));
        t838 = ((((r0 & 0x10) != 0) && ((r0 & 0x22) != 0)) ? 1 : ((((r0 & 0x10) == 0) || ((r0 & 0x22) == 0)) ? 0 : r7));
        *G<u32>(r5 + 4) = r4;
        *G<u32>(r5) = t837 | t838;
        *G<u32>(r3) = r5 + 8;
        r6 = t837 | t838;
        r7 = r5 + 8;
    }
    t839 = *G<u32>(r1);
    t840 = *G<u32>(r3);
    r1 = t839;
    r2 = t840;
    if (t840 >= t839) goto L_2b23e0;
    t841 = (((r0 & 8) == 0) ? 0 : (((r0 & 8) != 0) ? 2 : r4)) | ((r0 & 0x20) >> 5);
    *G<u32>(r2) = t841;
    *G<u32>(r2 + 4) = r12;
    r0 = t841;
    r4 = r2 + 8;
    goto L_2b25cc;
L_2b254c:
    t842 = *G<u32>(r3);
    t843 = *G<u32>(r1);
    r0 = t842;
    r2 = t843;
    if (t842 < t843) {
        *G<u32>(r0) = 0xf;
        *G<u32>(r0 + 4) = r7;
        *G<u32>(r3) = r0 + 8;
        r5 = 0xf;
        r8 = r0 + 8;
    }
    t844 = *G<u32>(r3);
    t845 = *G<u32>(r1);
    r2 = t844;
    r0 = t845;
    if (t844 < t845) {
        *G<u32>(r2) = 0xf;
        *G<u32>(r2 + 4) = r6;
        *G<u32>(r3) = r2 + 8;
        r5 = 0xf;
        r7 = r2 + 8;
    }
    t846 = *G<u32>(r3);
    t847 = *G<u32>(r1);
    r2 = t846;
    r0 = t847;
    if (t846 < t847) {
        *G<u32>(r2 + 4) = r4;
        *G<u32>(r2) = 0;
        *G<u32>(r3) = r2 + 8;
        r5 = 0;
        r6 = r2 + 8;
    }
    t848 = *G<u32>(r1);
    t849 = *G<u32>(r3);
    r0 = t848;
    r1 = t849;
    if (t849 >= t848) goto L_2b23e0;
L_2b25c0:
    *G<u32>(r1) = 0;
    *G<u32>(r1 + 4) = r12;
    r2 = 0;
    r4 = r1 + 8;
L_2b25cc:
    *G<u32>(r3) = r4;
    return r0;
}

// 0x2cacb8: machine-generated draft
// not decompiled yet: sub_209FA8
EXTRA_RESULTS(0x2cacb8, 4)
GFUNC(0x2cacb8, u32, sub_2CACB8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t3{}, t4{};
    float t2{};
    const Frame fr(128);   // 128 bytes of locals
    t1 = (u32)sub_209FA8(fr + 0, r0, 0x64, r3);
    t2 = subf_2CAD14(fr + 0, r1, r2, 0, f0, f1);
    t3 = *G<u32>(fr + 0x2c);
    t4 = *G<u32>(fr + 0x30);
    *G<u32>(r0 + 0x2c) = t3;
    *G<u32>(r0 + 0x30) = t4;
    return (xr.s0 = t2, fr + 0);
}

// 0x2cbbf0: machine-generated draft
// not decompiled yet: sub_1AB914, sub_1AB9A0, sub_23A64C, sub_23A6B8, sub_23A770, sub_23A788, sub_2A3610, sub_2A3640, sub_2A3694, sub_2CB9B8
EXTRA_RESULTS(0x2cbbf0, 2)
GFUNC(0x2cbbf0, u32, sub_2CBBF0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t3{}, t30{}, t31{}, t33{}, t35{}, t38{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t5{}, t50{}, t52{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t61{}, t64{}, t66{}, t67{}, t68{}, t69{}, t70{}, t73{}, t75{}, t76{}, t77{}, t78{}, t8{}, t80{}, t82{}, t83{};
    const Frame fr(184, 8);   // 176 bytes of locals, 2 stack arguments
    *G<u32>(fr + 176) = a4;
    *G<u32>(fr + 180) = a5;
    *G<u32>(fr + 124) = r0;
    *G<u32>(fr + 128) = r1;
    *G<u32>(fr + 132) = r2;
    *G<u32>(fr + 136) = r3;
    t1 = *G<u32>(fr + 0xb4);
    t2 = (u32)sub_23A770(fr + 0x48);
    t3 = (u32)sub_23A64C(fr + 0x48, t1);
    r0 = t3;
    r5 = r3;
    r7 = r1;
    r6 = t1;
    r14 = 0;
    r2 = 0;
    r1 = t3 & 0x80000000;
    r3 = 0;
    if (!((s32)(t3 & 0x80000000) < 0)) {
        *G<u32>(fr + 0x64) = *G<u32>(fr + 0x7c);
        t5 = *G<u32>(fr + 0x84);
        *G<u32>(fr + 0x3c) = fr + 0x48;
        *G<u32>(fr + 0x20) = t5;
        *G<u32>(fr + 0x14) = 0;
        *G<u32>(fr + 8) = 0;
        t6 = (u32)sub_23A6B8(fr + 0x48, fr + 0xc);
        r1 = t6 & 0x80000000;
        r4 = 0;
        r0 = t6;
        r8 = fr + 8;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (((s32)(t6 & 0x80000000) < 0)) goto L_2cbcb4;
        t8 = (u32)sub_1AB9A0(*G<u32>(fr + 0x64), fr + 0x14, fr + 0x58, fr + 8, f0, f1);
        r0 = t8;
        r3 = 0;
        r2 = 0;
        r1 = t8 & 0x80000000;
        r14 = 0;
        if (((s32)(t8 & 0x80000000) < 0)) goto L_2cbcb4;
        goto L_2cbd90;
    L_2cbc78:
        t11 = (u32)(s32)*G<s8>(*G<u32>(fr + 0x3c) + 0xc);
        r0 = t11;
        if (t11 == 0) goto L_2cbcf8;
        t12 = *G<u32>(fr + 0x20);
        t13 = *G<u32>(fr + 8);
        t14 = *G<u32>(fr + 0xc);
        t15 = *G<u32>(fr + 0x10);
        t16 = *G<u32>(fr + 0x1c);
        *G<u32>(r7) = t13;
        *G<u32>(r7 + 4) = t14;
        *G<u32>(r7 + 8) = t15;
        t17 = *G<u32>(fr + 0x58);
        t18 = *G<u32>(fr + 0x5c);
        t19 = *G<u32>(fr + 0x60);
        *G<u32>(t12) = t17;
        *G<u32>(t12 + 4) = t18;
        *G<u32>(t12 + 8) = t19;
        r8 = fr + 0x58;
        r0 = 0;
        r2 = t18;
        r3 = t19;
        r12 = t15;
        r4 = t16;
        r1 = t17;
    L_2cbcb4:
        r1 = r0 & 0x80000000;
        if (((s32)(r0 & 0x80000000) < 0)) goto L_2cbf7c;
        t20 = *G<u32>(fr + 0xb0);
        r0 = t20;
        if (t20 == 0) goto L_2cbf64;
        t21 = (u32)sub_2A3694(fr + 0x48, fr + 0x10);
        r1 = t21 & 0x80000000;
        r0 = t21;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (((s32)(t21 & 0x80000000) < 0)) goto L_2cbf7c;
        t22 = *G<u32>(fr + 0x10);
        r0 = t22;
        if (t22 == 1) goto L_2cbe58;
        if (r0 == 2) goto L_2cbeb0;
        goto L_2cbed0;
    L_2cbcf8:
        t23 = *G<u32>(fr + 0x3c);
        t24 = *G<u32>(fr + 8);
        t25 = *G<u32>(fr + 0xc);
        t26 = *G<u32>(fr + 0x10);
        t27 = (u32)sub_23A6B8(t23, r8 + 4);
        r2 = 0;
        r0 = t27;
        r9 = t24;
        r10 = t25;
        r11 = t26;
        r1 = t27 >> 0x1f;
        r3 = 0;
        r14 = 0;
        if ((t27 >> 0x1f) != 0) goto L_2cbcb4;
        t28 = *G<u32>(fr + 0xc);
        r0 = t28;
        if (t28 == 1) {
            t30 = *G<u16>(*G<u32>(fr + 0x10));
            if (t30 == 0x2e) { *G<u32>(((t30 == 0x2e) ? (fr + 8) : t30)) = r9; }
            if (t30 == 0x2e) { *G<u32>(((t30 == 0x2e) ? (fr + 8) : t30) + 4) = r10; }
            if (t30 == 0x2e) { *G<u32>(((t30 == 0x2e) ? (fr + 8) : t30) + 8) = r11; }
            r0 = ((t30 == 0x2e) ? (fr + 8) : t30);
            if (t30 == 0x2e) goto L_2cbc78;
        }
        t31 = *G<u32>(fr + 0xc);
        r0 = t31;
        if (t31 == 2) {
            t33 = *G<u16>(*G<u32>(fr + 0x10));
            r0 = t33;
            if (t33 == 0x2e) {
                t35 = *G<u16>(*G<u32>(fr + 0x10) + 2);
                r0 = t35;
                if (t35 == 0x2e) goto L_2cbd9c;
            }
        }
        *G<u32>(fr + 8) = *G<u32>(fr + 0x1c);
        t38 = (u32)sub_1AB9A0(*G<u32>(fr + 0x64), fr + 0x14, fr + 0x58, fr + 8, f0, f1);
        r0 = t38;
        r3 = 0;
        r2 = 0;
        r1 = t38 >> 0x1f;
        r14 = 0;
        if ((t38 >> 0x1f) != 0) goto L_2cbcb4;
    L_2cbd90:
        t40 = *G<u32>(fr + 0x14);
        *G<u32>(fr + 0x1c) = t40;
        r0 = t40;
        goto L_2cbc78;
    L_2cbd9c:
        t41 = *G<u32>(fr + 0x1c);
        r0 = t41;
        if (t41 != 0) {
            t42 = *G<u32>(fr + 0xc);
            t43 = *G<u32>(fr + 0x10);
            *G<u32>(fr + 0x6c) = r6;
            *G<u32>(fr + 0x40) = fr + 0x1c;
            t44 = *G<u32>(fr + 0x64);
            t45 = *G<u32>(fr + 8);
            *G<u32>(fr + 0x34) = t42;
            *G<u32>(fr + 0x38) = t43;
            *G<u32>(fr + 0) = 0;
            *G<u32>(fr + 4) = t45;
            t46 = (u32)sub_2CB9B8(t44, fr + 0x68, fr + 0x70, 0, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4));
            r1 = t46 & 0x80000000;
            r2 = 0;
            r0 = t46;
            r3 = 0;
            r10 = t44;
            r9 = fr + 8;
            r11 = fr + 0x58;
            r14 = 0;
            if (!((s32)(t46 & 0x80000000) < 0)) {
                *G<u32>(fr + 8) = *G<u32>(fr + 0x68);
                t50 = (u32)sub_23A788(r9 + 4, fr + 0x34, *G<u32>(fr + 0x6c));
                r0 = t50;
                r1 = t50 & 0x80000000;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (!((s32)(t50 & 0x80000000) < 0)) {
                    t52 = (u32)sub_1AB9A0(r10, *G<u32>(fr + 0x40), r11, r9, f0, f1);
                    r1 = t52 & 0x80000000;
                    r3 = 0;
                    r2 = 0;
                    r0 = (((s32)(t52 & 0x80000000) >= (s32)0) ? 0 : t52);
                    r14 = 0;
                }
            }
            r1 = r0 >> 0x1f;
            if ((r0 >> 0x1f) == 0) goto L_2cbc78;
            goto L_2cbcb4;
        }
        r0 = 0xe0c04702;
        goto L_2cbcb4;
    L_2cbe58:
        t55 = *G<u16>(*G<u32>(fr + 0x14));
        r0 = t55;
        if (t55 != 0x2e) goto L_2cbed0;
        t56 = *G<u32>(r7 + 8);
        t57 = *G<u32>(r7);
        t58 = *G<u32>(r7 + 4);
        *G<u32>(r5 + 8) = t56;
        *G<u32>(r5) = t57;
        *G<u32>(r5 + 4) = t58;
        r1 = t56;
        r0 = t57;
        r2 = t58;
        if (t57 == 0) goto L_2cbfa0;
        *G<u32>(fr + 0) = r0;
        *G<u32>(fr + 4) = r2;
        *G<u32>(fr + 8) = r1;
        *G<u32>(fr + 0xc) = r6;
        t59 = *G<u32>(fr + 0x84);
        t61 = (u32)sub_1AB914(*G<u32>(fr + 0x7c), fr + 0x18, r7, t59, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r3 = 0;
        r2 = 0;
        r0 = t61;
        r1 = t61 & 0x80000000;
        r14 = 0;
        if (((s32)(t61 & 0x80000000) < 0)) goto L_2cbf7c;
        goto L_2cbfa0;
    L_2cbeb0:
        t64 = *G<u16>(*G<u32>(fr + 0x14));
        r0 = t64;
        if (t64 == 0x2e) {
            t66 = *G<u16>(*G<u32>(fr + 0x14) + 2);
            r0 = t66;
            if (t66 == 0x2e) goto L_2cbee8;
        }
    L_2cbed0:
        t67 = *G<u32>(fr + 0x10);
        t68 = *G<u32>(fr + 0x14);
        *G<u32>(r5 + 4) = t67;
        *G<u32>(r5 + 8) = t68;
        *G<u32>(r5) = ((t67 == 0) ? 0 : r4);
        r0 = t67;
        r1 = t68;
        r4 = ((t67 == 0) ? 0 : r4);
        goto L_2cbfa0;
    L_2cbee8:
        if (r4 == 0) goto L_2cbf78;
        *G<u32>(fr + 0xc) = r6;
        t69 = *G<u32>(r7 + 4);
        t70 = *G<u32>(r7 + 8);
        *G<u32>(fr + 4) = t69;
        *G<u32>(fr + 8) = t70;
        *G<u32>(fr + 0) = *G<u32>(r7);
        t73 = (u32)sub_1AB914(*G<u32>(fr + 0x7c), fr + 0x18, r5, fr + 0x1c, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r0 = t73;
        r1 = t73 & 0x80000000;
        r3 = 0;
        r2 = 0;
        r14 = 0;
        if (((s32)(t73 & 0x80000000) < 0)) goto L_2cbf7c;
        t75 = *G<u32>(r5);
        r0 = t75;
        if (t75 == 0) goto L_2cbfa0;
        *G<u32>(fr + 0xc) = r6;
        t76 = *G<u32>(r5 + 4);
        t77 = *G<u32>(r5 + 8);
        *G<u32>(fr + 0) = r0;
        *G<u32>(fr + 4) = t76;
        *G<u32>(fr + 8) = t77;
        t78 = *G<u32>(fr + 0x84);
        t80 = (u32)sub_1AB914(*G<u32>(fr + 0x7c), fr + 0x18, r7, t78, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r5 = r5 + 4;
        r1 = t80 & 0x80000000;
        r2 = 0;
        r3 = 0;
        r0 = t80;
        r14 = 0;
        if (((s32)(t80 & 0x80000000) < 0)) goto L_2cbf7c;
        goto L_2cbfa0;
    L_2cbf64:
        t82 = (u32)sub_2A3640(fr + 0x48, 0, r2);
        r0 = t82;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        if (t82 == 0) goto L_2cbf84;
    L_2cbf78:
        r0 = 0xe0c04702;
    }
L_2cbf7c:
    return (xr.r1 = r1, r0);
L_2cbf84:
    *G<u32>(r5) = r4;
    t83 = (u32)sub_2A3610(fr + 0x48, r5 + 4);
    r1 = t83 & 0x80000000;
    r0 = t83;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (((s32)(t83 & 0x80000000) < 0)) goto L_2cbf7c;
L_2cbfa0:
    return (xr.r1 = r1, 0);
}

// 0x2cc37c: machine-generated draft
// not decompiled yet: sub_1CD8D8, sub_204FEC
GFUNC(0x2cc37c, u32, sub_2CC37C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_2cc3d8{}, fc_2cc3cc_gt{}, fc_2cc3f8_ne{}, fc_2cc474_lt{};
    const Frame fr(40);   // 40 bytes of locals
    fc_2cc3f8_ne = (2 + (r1 << 1)) != r2;
    r6 = 2;
    r7 = r2;
    r4 = 2 + (r1 << 1);
    r5 = r0;
    r9 = r3;
    r8 = r1;
    if ((s32)(2 + (r1 << 1)) < (s32)r2) {
    L_2cc3a4:
        t1 = (u32)(s32)*G<s16>((r5 + (r4 << 3)) - 6);
        t2 = (u32)(s32)*G<s16>((r5 + (r4 << 3)) + 2);
        fc_2cc3cc_gt = (s32)t2 > (s32)t1;
        r0 = r5 + (r4 << 3);
        r2 = t1;
        r3 = t2;
        if (t2 == t1) {
            t3 = (u32)(s32)*G<s16>(r0);
            t4 = (u32)(s32)*G<s16>(r0 - 8);
            r2 = t3;
            r0 = t4;
            if ((s32)t3 >= (s32)t4) goto L_2cc3d8;
        } else {
            if (fc_2cc3cc_gt) goto L_2cc3d8;
        }
        r4 = r4 - 1;
    L_2cc3d8:
        t5 = (u32)sub_204FEC(r5 + (r1 << 3), r5 + (r4 << 3));
        cnd_2cc3d8 = (s32)(r6 + (r4 << 1)) < (s32)r7;
        fc_2cc3f8_ne = (r6 + (r4 << 1)) != r7;
        r0 = t5;
        r2 = 0;
        r1 = r4;
        r3 = 0;
        r14 = 0;
        r4 = r6 + (r4 << 1);
        if (cnd_2cc3d8) goto L_2cc3a4;
    }
    if (!fc_2cc3f8_ne) {
        t6 = (u32)sub_204FEC(r5 + (r1 << 3), (r5 + (r4 << 3)) - 8);
        r2 = 0;
        r0 = t6;
        r1 = r4 - 1;
        r3 = 0;
        r14 = 0;
    }
    t7 = (u32)sub_1CD8D8(fr + 0, r9);
    r6 = r1;
    r0 = t7;
    r2 = 0;
    r14 = 0;
    r7 = t7;
    r1 = 0;
L_2cc428:
    r0 = (r6 - 1) + ((r6 - 1) >> 0x1f);
    r4 = (u32)((s32)((r6 - 1) + ((r6 - 1) >> 0x1f)) >> 1);
    if ((s32)r6 > (s32)r8) {
        t8 = (u32)(s32)*G<s16>(r7 + 2);
        t9 = (u32)(s32)*G<s16>((r5 + (r4 << 3)) + 2);
        fc_2cc474_lt = (s32)t9 < (s32)t8;
        r1 = r5 + (r4 << 3);
        r0 = t8;
        r2 = t9;
        if (t9 != t8) goto L_2cc474;
        t10 = (u32)(s32)*G<s16>(r1);
        t11 = (u32)(s32)*G<s16>(r7);
        r0 = t10;
        r2 = t11;
        if ((s32)t10 >= (s32)t11) goto L_2cc47c;
    L_2cc460:
        t12 = (u32)sub_204FEC(r5 + (r6 << 3), r1);
        r0 = t12;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = r4;
        goto L_2cc428;
    L_2cc474:
        if (fc_2cc474_lt) goto L_2cc460;
    }
L_2cc47c:
    t13 = (u32)sub_204FEC(r5 + (r6 << 3), r7);
    return t13;
}

// 0x2cc490: machine-generated draft
// not decompiled yet: sub_1CD8D8, sub_204FEC
GFUNC(0x2cc490, u32, sub_2CC490, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_2cc524{}, cnd_2cc52c{}, cnd_2cc5f4{}, fc_2cc4ec_ge{}, fc_2cc5a0_ge{}, fc_2cc5e4_lt{};
    const Frame fr(72);   // 72 bytes of locals
    if (r0 == r1) return r0;
    r7 = r0 + 8;
    r9 = r1;
    r8 = r0;
    r10 = (((r0 + 8) != r1) ? (fr + 0x10) : r10);
    if ((r0 + 8) != r1) {
    L_2cc4b8:
        t1 = (u32)sub_1CD8D8(fr + 0x10, r7);
        t2 = (u32)(s32)*G<s16>(r8 + 2);
        t3 = (u32)(s32)*G<s16>(fr + 0x12);
        fc_2cc4ec_ge = (s32)t3 >= (s32)t2;
        r4 = r7;
        r1 = t2;
        r0 = t3;
        r2 = 0;
        r14 = 0;
        if (t3 == t2) {
            t4 = (u32)(s32)*G<s16>(r8);
            t5 = (u32)(s32)*G<s16>(fr + 0x10);
            r1 = t4;
            r0 = t5;
            if ((s32)t5 < (s32)t4) goto L_2cc4f4;
            goto L_2cc564;
        }
        if (fc_2cc4ec_ge) goto L_2cc564;
    L_2cc4f4:
        r6 = r4 - r8;
        r5 = r4 + 8;
        r0 = (u32)((s32)(r4 - r8) >> 3);
        if ((s32)(u32)((s32)(r4 - r8) >> 3) > (s32)0) {
            r0 = r6 << 0x1c;
            if (((s32)(r6 << 0x1c) < 0)) {
                t6 = (u32)sub_204FEC(r5 - 8, r4 - 8);
                r0 = t6;
                r1 = r4 - 8;
                r5 = r5 - 8;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r4 = r4 - 8;
            }
            cnd_2cc524 = (u32)((s32)r6 >> 4) == 0;
            r6 = (u32)((s32)r6 >> 4);
            if (!(cnd_2cc524)) {
            L_2cc52c:
                t7 = (u32)sub_204FEC(r5 - 8, r4 - 8);
                t8 = (u32)sub_204FEC(r5 - 0x10, r4 - 0x10);
                cnd_2cc52c = r6 != 1;
                r0 = t8;
                r1 = r4 - 0x10;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r5 = r5 - 0x10;
                r6 = r6 - 1;
                r4 = r4 - 0x10;
                if (cnd_2cc52c) goto L_2cc52c;
            }
        }
        r1 = r10;
        r0 = r8;
        goto L_2cc5f4;
    L_2cc564:
        t9 = (u32)sub_1CD8D8(fr + 0x18, fr + 0x10);
        t10 = (u32)(s32)*G<s16>(t9 + 2);
        t11 = (u32)(s32)*G<s16>(r4 - 6);
        fc_2cc5a0_ge = (s32)t10 >= (s32)t11;
        r5 = r4;
        r1 = t11;
        r0 = t10;
        r2 = 0;
        r14 = 0;
        r6 = t9;
        r4 = r4 - 8;
        if (t10 == t11) {
            t12 = (u32)(s32)*G<s16>(r6);
            t13 = (u32)(s32)*G<s16>(r4);
            r1 = t12;
            r0 = t13;
            if ((s32)t12 < (s32)t13) goto L_2cc5a8;
            goto L_2cc5ec;
        }
        if (fc_2cc5a0_ge) goto L_2cc5ec;
    L_2cc5a8:
        t14 = (u32)sub_204FEC(r5, r4);
        t15 = (u32)(s32)*G<s16>(r6 + 2);
        t16 = (u32)(s32)*G<s16>(r4 - 6);
        fc_2cc5e4_lt = (s32)t15 < (s32)t16;
        r1 = t15;
        r0 = r4 - 8;
        r2 = t16;
        r3 = 0;
        r14 = 0;
        r5 = r4;
        r4 = r4 - 8;
        if (t15 == t16) {
            t17 = (u32)(s32)*G<s16>(r6);
            t18 = (u32)(s32)*G<s16>(r4);
            r1 = t17;
            r0 = t18;
            if ((s32)t17 < (s32)t18) goto L_2cc5a8;
        } else {
            if (fc_2cc5e4_lt) goto L_2cc5a8;
        }
    L_2cc5ec:
        r1 = r6;
        r0 = r5;
    L_2cc5f4:
        t19 = (u32)sub_204FEC(r0, r1);
        cnd_2cc5f4 = (r7 + 8) != r9;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r0 = t19;
        r7 = r7 + 8;
        if (cnd_2cc5f4) goto L_2cc4b8;
    }
    return r0;
}

// 0x2cc734: machine-generated draft
// not decompiled yet: sub_1CD8D8, sub_204FEC, sub_2CC37C, sub_2CC734
GFUNC(0x2cc734, u32, sub_2CC734, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t7{}, t8{}, t9{};
    bool cnd_2cc734{}, cnd_2cc838{}, cnd_2cc8d4{}, cnd_2cc974{}, cnd_2cc9ec{}, fc_2cc82c_gt{}, fc_2cc854_ne{}, fc_2cc8cc_lt{}, fc_2cc928_gt{}, fc_2cca04_ge{}, fc_2cca2c_lt{}, fc_2cca50_lt{}, fc_2cca7c_ge{}, fc_2ccaa8_gt{}, fc_2ccae4_ge{}, fc_2ccb1c_lt{};
    const Frame fr(152);   // 152 bytes of locals
    *G<u32>(fr + 100) = r0;
    *G<u32>(fr + 104) = r1;
    *G<u32>(fr + 108) = r2;
    *G<u32>(fr + 112) = r3;
    cnd_2cc734 = (s32)0x10 >= (s32)(u32)((s32)(r1 - r0) >> 3);
    r7 = r0;
    r11 = 0x10;
    r10 = r1;
    r8 = r2;
    r9 = (((s32)0x10 < (s32)(u32)((s32)(r1 - r0) >> 3)) ? (fr + 0x10) : r9);
    r0 = r1 - r0;
    if (cnd_2cc734) goto L_2cc9fc;
L_2cc75c:
    if (r8 != 0) {
        t1 = (u32)(s32)*G<s16>(r7 + 2);
        t2 = r7 + ((u32)((s32)((u32)((s32)(r10 - r7) >> 3) + ((u32)((s32)(r10 - r7) >> 3) >> 0x1f)) >> 1) << 3);
        t3 = (u32)(s32)*G<s16>(t2 + 2);
        fc_2cca04_ge = (s32)t1 >= (s32)t3;
        r0 = t3;
        r2 = t1;
        r6 = r7;
        r4 = r10;
        r1 = t2;
        if (t1 != t3) goto L_2cca04;
        t4 = (u32)(s32)*G<s16>(r7);
        t5 = (u32)(s32)*G<s16>(r1);
        r3 = t4;
        r12 = t5;
        if ((s32)t4 < (s32)t5) goto L_2cca0c;
        goto L_2cca5c;
    }
    *G<u32>(fr + 0x34) = r10;
    *G<u32>(fr + 0x18) = r7;
    *G<u32>(fr + 0x1c) = r10;
    *G<u32>(fr + 0x20) = r10 - r7;
    r0 = r10 - r7;
    r1 = 2;
    if ((s32)2 <= (s32)(u32)((s32)(r10 - r7) >> 3)) {
        r10 = r7;
        r11 = (u32)((s32)(((u32)((s32)r0 >> 3) - 2) + (((u32)((s32)r0 >> 3) - 2) >> 0x1f)) >> 1);
        r7 = (u32)((s32)r0 >> 3);
        r0 = ((u32)((s32)r0 >> 3) - 2) + (((u32)((s32)r0 >> 3) - 2) >> 0x1f);
    L_2cc7d8:
        t6 = (u32)sub_1CD8D8(fr + 0x48, r10 + (r11 << 3));
        *G<u32>(fr + 0x58) = t6;
        fc_2cc854_ne = (2 + (r11 << 1)) != r7;
        r5 = r11;
        r6 = r10;
        r1 = 0;
        r0 = t6;
        r2 = 0;
        r14 = 0;
        r9 = 2;
        r4 = 2 + (r11 << 1);
        r8 = r11;
        if ((s32)(2 + (r11 << 1)) < (s32)r7) {
        L_2cc804:
            t7 = (u32)(s32)*G<s16>((r6 + (r4 << 3)) - 6);
            t8 = (u32)(s32)*G<s16>((r6 + (r4 << 3)) + 2);
            fc_2cc82c_gt = (s32)t8 > (s32)t7;
            r0 = r6 + (r4 << 3);
            r2 = t7;
            r1 = t8;
            if (t8 == t7) {
                t9 = (u32)(s32)*G<s16>(r0);
                t10 = (u32)(s32)*G<s16>(r0 - 8);
                r1 = t9;
                r0 = t10;
                if ((s32)t9 >= (s32)t10) goto L_2cc838;
            } else {
                if (fc_2cc82c_gt) goto L_2cc838;
            }
            r4 = r4 - 1;
        L_2cc838:
            t11 = (u32)sub_204FEC(r6 + (r5 << 3), r6 + (r4 << 3));
            cnd_2cc838 = (s32)(r9 + (r4 << 1)) < (s32)r7;
            fc_2cc854_ne = (r9 + (r4 << 1)) != r7;
            r0 = t11;
            r1 = r6 + (r4 << 3);
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r5 = r4;
            r4 = r9 + (r4 << 1);
            if (cnd_2cc838) goto L_2cc804;
        }
        if (!fc_2cc854_ne) {
            t12 = (u32)sub_204FEC(r6 + (r5 << 3), (r6 + (r4 << 3)) - 8);
            r1 = (r6 + (r4 << 3)) - 8;
            r0 = t12;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r5 = r4 - 1;
        }
        t14 = (u32)sub_1CD8D8(fr + 0x50, *G<u32>(fr + 0x58));
        r1 = 0;
        r0 = t14;
        r2 = 0;
        r14 = 0;
        r9 = t14;
    L_2cc880:
        r0 = (r5 - 1) + ((r5 - 1) >> 0x1f);
        r4 = (u32)((s32)((r5 - 1) + ((r5 - 1) >> 0x1f)) >> 1);
        if ((s32)r5 > (s32)r8) {
            t15 = (u32)(s32)*G<s16>(r9 + 2);
            t16 = (u32)(s32)*G<s16>((r6 + (r4 << 3)) + 2);
            fc_2cc8cc_lt = (s32)t16 < (s32)t15;
            r1 = r6 + (r4 << 3);
            r2 = t15;
            r0 = t16;
            if (t16 != t15) goto L_2cc8cc;
            t17 = (u32)(s32)*G<s16>(r1);
            t18 = (u32)(s32)*G<s16>(r9);
            r0 = t17;
            r2 = t18;
            if ((s32)t17 >= (s32)t18) goto L_2cc8d4;
        L_2cc8b8:
            t19 = (u32)sub_204FEC(r6 + (r5 << 3), r1);
            r0 = t19;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r5 = r4;
            goto L_2cc880;
        L_2cc8cc:
            if (fc_2cc8cc_lt) goto L_2cc8b8;
        }
    L_2cc8d4:
        t20 = (u32)sub_204FEC(r6 + (r5 << 3), r9);
        cnd_2cc8d4 = r11 != 0;
        r0 = t20;
        r1 = r9;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r11 = ((r11 != 0) ? (r11 - 1) : r11);
        if (cnd_2cc8d4) goto L_2cc7d8;
    }
    t21 = *G<u32>(fr + 0x1c);
    t22 = *G<u32>(fr + 0x34);
    r0 = t21;
    r4 = t22;
    if (t22 < t21) {
    L_2cc8fc:
        t23 = *G<u32>(fr + 0x18);
        t24 = (u32)(s32)*G<s16>(r4 + 2);
        t25 = (u32)(s32)*G<s16>(t23 + 2);
        fc_2cc928_gt = (s32)t24 > (s32)t25;
        r0 = t25;
        r1 = t24;
        if (t24 == t25) {
            t26 = *G<u32>(fr + 0x18);
            t27 = (u32)(s32)*G<s16>(r4);
            t28 = (u32)(s32)*G<s16>(t26);
            r0 = t28;
            r1 = t27;
            if ((s32)t27 >= (s32)t28) goto L_2cc974;
        } else {
            if (fc_2cc928_gt) goto L_2cc974;
        }
        t29 = *G<u32>(fr + 0x18);
        t30 = (u32)sub_1CD8D8(fr + 0x28, r4);
        t31 = (u32)sub_204FEC(r4, t29);
        t32 = (u32)sub_1CD8D8(fr + 0x40, t30);
        t34 = (u32)sub_2CC37C(t29, 0, (u32)((s32)*G<u32>(fr + 0x20) >> 3), t32);
        r5 = t29;
        r1 = 0;
        r0 = t34;
        r2 = 0;
        r14 = 0;
        r6 = t30;
        r3 = 0;
    L_2cc974:
        t35 = *G<u32>(fr + 0x1c);
        cnd_2cc974 = (r4 + 8) < t35;
        r0 = t35;
        r4 = r4 + 8;
        if (cnd_2cc974) goto L_2cc8fc;
    }
    t36 = *G<u32>(fr + 0x20);
    t37 = *G<u32>(fr + 0x18);
    t38 = *G<u32>(fr + 0x34);
    r0 = t36;
    r4 = t37;
    r10 = t38;
    r8 = 1;
    if ((s32)1 < (s32)(u32)((s32)t36 >> 3)) {
    L_2cc99c:
        if (r4 != r10) {
            t39 = (u32)sub_1CD8D8(fr + 0x18, r10 - 8);
            t40 = (u32)sub_204FEC(r10 - 8, r4);
            t41 = (u32)sub_1CD8D8(fr + 0x28, t39);
            t42 = (u32)sub_2CC37C(r4, 0, (u32)((s32)((r10 - 8) - r4) >> 3), t41);
            r6 = r10 - 8;
            r5 = r4;
            r1 = 0;
            r0 = t42;
            r2 = 0;
            r14 = 0;
            r7 = t39;
            r3 = 0;
        }
        cnd_2cc9ec = (s32)r8 < (s32)(u32)((s32)((r10 - 8) - r4) >> 3);
        r0 = (r10 - 8) - r4;
        r10 = r10 - 8;
        if (cnd_2cc9ec) goto L_2cc99c;
    }
L_2cc9fc:
    return r0;
L_2cca04:
    if (fc_2cca04_ge) goto L_2cca5c;
L_2cca0c:
    t43 = (u32)(s32)*G<s16>(r10 - 6);
    fc_2cca2c_lt = (s32)r0 < (s32)t43;
    r3 = t43;
    if (r0 == t43) {
        t44 = (u32)(s32)*G<s16>(r1);
        t45 = (u32)(s32)*G<s16>(r10 - 8);
        r0 = t44;
        r12 = t45;
        if ((s32)t44 < (s32)t45) goto L_2ccab4;
    } else {
        if (fc_2cca2c_lt) goto L_2ccab4;
    }
    fc_2cca50_lt = (s32)r2 < (s32)r3;
    if (r2 == r3) {
        t46 = (u32)(s32)*G<s16>(r7);
        t47 = (u32)(s32)*G<s16>(r10 - 8);
        r0 = t46;
        r1 = t47;
        if ((s32)t46 < (s32)t47) goto L_2ccab0;
        goto L_2cca84;
    }
    if (fc_2cca50_lt) goto L_2ccab0;
    goto L_2cca84;
L_2cca5c:
    t48 = (u32)(s32)*G<s16>(r10 - 6);
    fc_2cca7c_ge = (s32)r2 >= (s32)t48;
    r3 = t48;
    if (r2 == t48) {
        t49 = (u32)(s32)*G<s16>(r7);
        t50 = (u32)(s32)*G<s16>(r10 - 8);
        r2 = t49;
        r12 = t50;
        if ((s32)t49 < (s32)t50) goto L_2cca84;
        goto L_2cca8c;
    }
    if (fc_2cca7c_ge) goto L_2cca8c;
L_2cca84:
    r1 = r6;
    goto L_2ccab4;
L_2cca8c:
    fc_2ccaa8_gt = (s32)r0 > (s32)r3;
    if (r0 == r3) {
        t51 = (u32)(s32)*G<s16>(r1);
        t52 = (u32)(s32)*G<s16>(r10 - 8);
        r0 = t51;
        r2 = t52;
        if ((s32)t51 >= (s32)t52) goto L_2ccab4;
    } else {
        if (fc_2ccaa8_gt) goto L_2ccab4;
    }
L_2ccab0:
    r1 = r10 - 8;
L_2ccab4:
    t53 = (u32)sub_1CD8D8(fr + 0x38, r1);
    r0 = t53;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r5 = t53;
L_2ccac0:
    t54 = (u32)(s32)*G<s16>(r6 + 2);
    t55 = (u32)(s32)*G<s16>(r5 + 2);
    fc_2ccae4_ge = (s32)t54 >= (s32)t55;
    r0 = t54;
    r1 = t55;
    if (t54 == t55) {
        t56 = (u32)(s32)*G<s16>(r6);
        t57 = (u32)(s32)*G<s16>(r5);
        r0 = t56;
        r2 = t57;
        if ((s32)t56 < (s32)t57) goto L_2ccaec;
        goto L_2ccaf4;
    }
    if (fc_2ccae4_ge) goto L_2ccaf4;
L_2ccaec:
    r6 = r6 + 8;
    goto L_2ccac0;
L_2ccaf4:
    t58 = (u32)(s32)*G<s16>(r4 - 6);
    fc_2ccb1c_lt = (s32)r1 < (s32)t58;
    r0 = r4 - 8;
    r2 = t58;
    r4 = r4 - 8;
    if (r1 == t58) {
        t59 = (u32)(s32)*G<s16>(r5);
        t60 = (u32)(s32)*G<s16>(r4);
        r2 = t59;
        r0 = t60;
        if ((s32)t59 < (s32)t60) goto L_2ccaf4;
    } else {
        if (fc_2ccb1c_lt) goto L_2ccaf4;
    }
    if (r6 >= r4) {
        t61 = (u32)sub_2CC734(r6, r10, (u32)((s32)(r8 + (r8 >> 0x1f)) >> 1), r3);
        r0 = r6 - r7;
        r1 = 0;
        r8 = (u32)((s32)(r8 + (r8 >> 0x1f)) >> 1);
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r10 = r6;
        if ((s32)r11 < (s32)(u32)((s32)(r6 - r7) >> 3)) goto L_2cc75c;
        return r0;
    }
    t62 = (u32)sub_1CD8D8(fr + 0x10, r6);
    t63 = (u32)sub_204FEC(r6, r4);
    t64 = (u32)sub_204FEC(r4, r9);
    r1 = r9;
    r0 = t64;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    r6 = r6 + 8;
    goto L_2ccac0;
}

// 0x2cd06c: machine-generated draft
// not decompiled yet: sub_2CD06C
GFUNC(0x2cd06c, u32, sub_2CD06C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t26{}, t27{}, t28{}, t29{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t38{}, t39{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t77{}, t78{}, t79{}, t8{}, t80{}, t82{}, t83{}, t85{}, t86{}, t87{}, t88{}, t89{}, t90{}, t91{}, t92{}, t93{};
    bool cnd_2cd06c{}, cnd_2cd190{}, cnd_2cd23c{}, cnd_2cd2c0{}, cnd_2cd370{}, cnd_2cd3d8{}, cnd_2cd48c{}, fc_2cd1d4_ne{};
    const Frame fr(80);   // 80 bytes of locals
    *G<u32>(fr + 28) = r0;
    *G<u32>(fr + 32) = r1;
    *G<u32>(fr + 36) = r2;
    *G<u32>(fr + 40) = r3;
    cnd_2cd06c = (s32)0x10 >= (s32)(u32)((s32)(r1 - r0) >> 2);
    r8 = r0;
    r9 = r1;
    r10 = r2;
    r1 = r1 - r0;
    r0 = 0x10;
    if (cnd_2cd06c) goto L_2cd4a4;
L_2cd090:
    if (r10 != 0) {
        t1 = r8 + ((u32)((s32)((u32)((s32)(r9 - r8) >> 2) + ((u32)((s32)(r9 - r8) >> 2) >> 0x1f)) >> 1) << 2);
        t2 = *G<u32>(r8);
        *G<u32>(fr + 0) = *G<u32>(t1);
        t5 = (u32)(s32)*G<s16>(*G<u32>(fr + 0) + 6);
        t6 = (u32)(s32)*G<s16>(t2 + 6);
        r0 = t5;
        r5 = r9;
        r4 = r8;
        r7 = r9 - 4;
        r6 = t1;
        r1 = t6;
        r11 = t2 + 4;
        if ((s32)t6 <= (s32)t5) goto L_2cd4ac;
        t7 = *G<u32>(r7);
        t8 = *G<u32>(r6);
        *G<u32>(fr + 0) = t7;
        t10 = (u32)(s32)*G<s16>(*G<u32>(fr + 0) + 6);
        t11 = (u32)(s32)*G<s16>(t8 + 6);
        r1 = t11;
        r0 = t10;
        r11 = t8 + 4;
        if ((s32)t11 > (s32)t10) goto L_2cd510;
        t12 = *G<u32>(r4);
        t13 = *G<u32>(r7);
        t14 = (u32)(s32)*G<s16>(t13 + 6);
        t15 = (u32)(s32)*G<s16>(t12 + 6);
        r0 = t14;
        r11 = t13;
        r6 = t12 + 4;
        r1 = t15;
        if ((s32)t14 < (s32)t15) goto L_2cd50c;
        goto L_2cd4d8;
    }
    *G<u32>(fr + 0) = r8;
    *G<u32>(fr + 4) = r9;
    *G<u32>(fr + 8) = r9;
    t16 = *G<u32>(fr + 4);
    *G<u32>(fr + 0x18) = t16 - r8;
    r9 = t16;
    r1 = 2;
    r0 = t16 - r8;
    if ((s32)2 <= (s32)(u32)((s32)(t16 - r8) >> 2)) {
        *G<u32>(fr + 0x10) = r8;
        r6 = (u32)((s32)r0 >> 2);
        r11 = (u32)((s32)(((u32)((s32)r0 >> 2) - 2) + (((u32)((s32)r0 >> 2) - 2) >> 0x1f)) >> 1);
        r0 = ((u32)((s32)r0 >> 2) - 2) + (((u32)((s32)r0 >> 2) - 2) >> 0x1f);
    L_2cd170:
        t17 = *G<u32>(fr + 0x10);
        t18 = *G<u32>(t17 + (r11 << 2));
        *G<u32>(fr + 0x14) = t18;
        fc_2cd1d4_ne = (2 + (r11 << 1)) != r6;
        r8 = t17;
        r5 = r11;
        r7 = 2;
        r4 = 2 + (r11 << 1);
        r0 = t18;
        if ((s32)(2 + (r11 << 1)) < (s32)r6) {
        L_2cd190:
            t19 = *G<u32>(r8 + (r4 << 2));
            t20 = *G<u32>((r8 + (r4 << 2)) - 4);
            t21 = (u32)(s32)*G<s16>(t20 + 6);
            t22 = (u32)(s32)*G<s16>(t19 + 6);
            t23 = *G<u32>(r8 + ((((s32)t21 < (s32)t22) ? (r4 - 1) : r4) << 2));
            *G<u32>(r8 + (r5 << 2)) = t23;
            cnd_2cd190 = (s32)(r7 + ((((s32)t21 < (s32)t22) ? (r4 - 1) : r4) << 1)) < (s32)r6;
            fc_2cd1d4_ne = (r7 + ((((s32)t21 < (s32)t22) ? (r4 - 1) : r4) << 1)) != r6;
            r1 = t21;
            r0 = t23;
            r10 = t20;
            r9 = t19 + 4;
            r5 = (((s32)t21 < (s32)t22) ? (r4 - 1) : r4);
            r4 = r7 + ((((s32)t21 < (s32)t22) ? (r4 - 1) : r4) << 1);
            if (cnd_2cd190) goto L_2cd190;
        }
        if (!fc_2cd1d4_ne) {
            t24 = *G<u32>((r8 + (r4 << 2)) - 4);
            *G<u32>(r8 + (r5 << 2)) = t24;
            r0 = t24;
            r5 = r4 - 1;
        }
        r10 = *G<u32>(fr + 0x14);
        r7 = r11;
    L_2cd1f4:
        r0 = (r5 - 1) + ((r5 - 1) >> 0x1f);
        r4 = (u32)((s32)((r5 - 1) + ((r5 - 1) >> 0x1f)) >> 1);
        if ((s32)r5 > (s32)r7) {
            t26 = *G<u32>(r8 + (r4 << 2));
            t27 = (u32)(s32)*G<s16>(r10 + 6);
            t28 = (u32)(s32)*G<s16>(t26 + 6);
            r0 = t27;
            r9 = t26 + 4;
            r1 = t28;
            if ((s32)t28 > (s32)t27) {
                t29 = *G<u32>(r8 + (r4 << 2));
                *G<u32>(r8 + (r5 << 2)) = t29;
                r0 = t29;
                r5 = r4;
                goto L_2cd1f4;
            }
        }
        *G<u32>(r8 + (r5 << 2)) = r10;
        cnd_2cd23c = r11 != 0;
        r11 = ((r11 != 0) ? (r11 - 1) : r11);
        if (cnd_2cd23c) goto L_2cd170;
    }
    t30 = *G<u32>(fr + 8);
    t31 = *G<u32>(fr + 4);
    r0 = t30;
    r11 = t31;
    if (t31 < t30) {
    L_2cd25c:
        t32 = *G<u32>(fr + 0);
        t33 = *G<u32>(r11);
        t34 = *G<u32>(t32);
        t35 = (u32)(s32)*G<s16>(t34 + 6);
        t36 = (u32)(s32)*G<s16>(t33 + 6);
        r1 = t36;
        r0 = t35;
        r5 = t34;
        r4 = t33 + 4;
        if ((s32)t35 < (s32)t36) {
            t38 = *G<u32>(*G<u32>(fr + 0));
            t39 = *G<u32>(r11);
            *G<u32>(r11) = t38;
            t40 = *G<u32>(fr + 0x18);
            t41 = *G<u32>(fr + 0);
            *G<u32>(fr + 0x10) = t39;
            *G<u32>(fr + 0x14) = 0;
            r0 = t39;
            r6 = 0;
            r8 = 2;
            r4 = 2;
            r1 = fr + 0x10;
            r5 = t41;
            r7 = (u32)((s32)t40 >> 2);
            if ((s32)(u32)((s32)t40 >> 2) > (s32)2) {
            L_2cd2c0:
                t42 = *G<u32>(r5 + (r4 << 2));
                t43 = *G<u32>((r5 + (r4 << 2)) - 4);
                t44 = (u32)(s32)*G<s16>(t43 + 6);
                t45 = (u32)(s32)*G<s16>(t42 + 6);
                t46 = *G<u32>(r5 + ((((s32)t44 < (s32)t45) ? (r4 - 1) : r4) << 2));
                *G<u32>(r5 + (r6 << 2)) = t46;
                cnd_2cd2c0 = (s32)(r8 + ((((s32)t44 < (s32)t45) ? (r4 - 1) : r4) << 1)) < (s32)r7;
                r1 = t44;
                r0 = t46;
                r10 = t43;
                r9 = t42 + 4;
                r6 = (((s32)t44 < (s32)t45) ? (r4 - 1) : r4);
                r4 = r8 + ((((s32)t44 < (s32)t45) ? (r4 - 1) : r4) << 1);
                if (cnd_2cd2c0) goto L_2cd2c0;
            }
            if (r4 == r7) {
                t47 = *G<u32>((r5 + (r4 << 2)) - 4);
                *G<u32>(r5 + (r6 << 2)) = t47;
                r0 = t47;
                r6 = r4 - 1;
            }
            t48 = *G<u32>(fr + 0x14);
            t49 = *G<u32>(fr + 0x10);
            r8 = t48;
            r9 = t49;
        L_2cd324:
            r0 = (r6 - 1) + ((r6 - 1) >> 0x1f);
            r4 = (u32)((s32)((r6 - 1) + ((r6 - 1) >> 0x1f)) >> 1);
            if ((s32)r6 > (s32)r8) {
                t50 = *G<u32>(r5 + (r4 << 2));
                t51 = (u32)(s32)*G<s16>(r9 + 6);
                t52 = (u32)(s32)*G<s16>(t50 + 6);
                r0 = t51;
                r7 = t50 + 4;
                r1 = t52;
                if ((s32)t52 > (s32)t51) {
                    t53 = *G<u32>(r5 + (r4 << 2));
                    *G<u32>(r5 + (r6 << 2)) = t53;
                    r0 = t53;
                    r6 = r4;
                    goto L_2cd324;
                }
            }
            *G<u32>(r5 + (r6 << 2)) = r9;
        }
        t54 = *G<u32>(fr + 8);
        cnd_2cd370 = (r11 + 4) < t54;
        r0 = t54;
        r11 = r11 + 4;
        if (cnd_2cd370) goto L_2cd25c;
    }
    t55 = *G<u32>(fr + 0);
    t56 = *G<u32>(fr + 0x18);
    t57 = *G<u32>(fr + 4);
    *G<u32>(fr + 8) = t55;
    r0 = 1;
    r1 = t56;
    r11 = t57;
    if ((s32)1 < (s32)(u32)((s32)t56 >> 2)) {
    L_2cd39c:
        t58 = *G<u32>(fr + 8);
        r5 = t58;
        if (t58 != r11) {
            t59 = *G<u32>(r5);
            t60 = *G<u32>(r11 - 4);
            *G<u32>(r11 - 4) = t59;
            *G<u32>(fr + 0) = t60;
            *G<u32>(fr + 4) = 0;
            r2 = t59;
            r0 = (r11 - 4) - r5;
            r1 = t60;
            r6 = 0;
            r7 = (u32)((s32)((r11 - 4) - r5) >> 2);
            r8 = 2;
            r4 = 2;
            if ((s32)(u32)((s32)((r11 - 4) - r5) >> 2) > (s32)2) {
            L_2cd3d8:
                t61 = *G<u32>(r5 + (r4 << 2));
                t62 = *G<u32>((r5 + (r4 << 2)) - 4);
                t63 = (u32)(s32)*G<s16>(t62 + 6);
                t64 = (u32)(s32)*G<s16>(t61 + 6);
                t65 = *G<u32>(r5 + ((((s32)t63 < (s32)t64) ? (r4 - 1) : r4) << 2));
                *G<u32>(r5 + (r6 << 2)) = t65;
                cnd_2cd3d8 = (s32)(r8 + ((((s32)t63 < (s32)t64) ? (r4 - 1) : r4) << 1)) < (s32)r7;
                r1 = t64;
                r0 = t65;
                r10 = t62;
                r9 = t61 + 4;
                r6 = (((s32)t63 < (s32)t64) ? (r4 - 1) : r4);
                r4 = r8 + ((((s32)t63 < (s32)t64) ? (r4 - 1) : r4) << 1);
                if (cnd_2cd3d8) goto L_2cd3d8;
            }
            if (r4 == r7) {
                t66 = *G<u32>((r5 + (r4 << 2)) - 4);
                *G<u32>(r5 + (r6 << 2)) = t66;
                r0 = t66;
                r6 = r4 - 1;
            }
            t67 = *G<u32>(fr + 4);
            t68 = *G<u32>(fr + 0);
            r8 = t67;
            r9 = t68;
        L_2cd440:
            r0 = (r6 - 1) + ((r6 - 1) >> 0x1f);
            r4 = (u32)((s32)((r6 - 1) + ((r6 - 1) >> 0x1f)) >> 1);
            if ((s32)r6 > (s32)r8) {
                t69 = *G<u32>(r5 + (r4 << 2));
                t70 = (u32)(s32)*G<s16>(r9 + 6);
                t71 = (u32)(s32)*G<s16>(t69 + 6);
                r0 = t71;
                r7 = t69 + 4;
                r1 = t70;
                if ((s32)t71 > (s32)t70) {
                    t72 = *G<u32>(r5 + (r4 << 2));
                    *G<u32>(r5 + (r6 << 2)) = t72;
                    r0 = t72;
                    r6 = r4;
                    goto L_2cd440;
                }
            }
            *G<u32>(r5 + (r6 << 2)) = r9;
        }
        t73 = *G<u32>(fr + 8);
        cnd_2cd48c = (s32)1 < (s32)(u32)((s32)((r11 - 4) - t73) >> 2);
        r0 = (r11 - 4) - t73;
        r1 = 1;
        r11 = r11 - 4;
        if (cnd_2cd48c) goto L_2cd39c;
    }
L_2cd4a4:
    return r0;
L_2cd4ac:
    t74 = *G<u32>(r7);
    t75 = *G<u32>(r4);
    *G<u32>(fr + 0) = t74;
    t77 = (u32)(s32)*G<s16>(*G<u32>(fr + 0) + 6);
    t78 = (u32)(s32)*G<s16>(t75 + 6);
    r1 = t78;
    r0 = t77;
    r11 = t75 + 4;
    if ((s32)t77 >= (s32)t78) goto L_2cd4e0;
L_2cd4d8:
    r6 = r4;
    goto L_2cd510;
L_2cd4e0:
    t79 = *G<u32>(r7);
    t80 = *G<u32>(r6);
    *G<u32>(fr + 0) = t79;
    t82 = (u32)(s32)*G<s16>(*G<u32>(fr + 0) + 6);
    t83 = (u32)(s32)*G<s16>(t80 + 6);
    r1 = t83;
    r0 = t82;
    r11 = t80 + 4;
    if ((s32)t83 <= (s32)t82) goto L_2cd510;
L_2cd50c:
    r6 = r7;
L_2cd510:
    r11 = *G<u32>(r6);
L_2cd514:
    t85 = *G<u32>(r4);
    t86 = (u32)(s32)*G<s16>(r11 + 6);
    t87 = (u32)(s32)*G<s16>(t85 + 6);
    r0 = t86;
    r6 = t85 + 4;
    r1 = t87;
    r4 = (((s32)t86 < (s32)t87) ? (r4 + 4) : r4);
    if ((s32)t86 < (s32)t87) goto L_2cd514;
L_2cd53c:
    t88 = *G<u32>(r5 - 4);
    t89 = (u32)(s32)*G<s16>(t88 + 6);
    t90 = (u32)(s32)*G<s16>(r11 + 6);
    r7 = t88;
    r5 = r5 - 4;
    r0 = t90;
    r6 = r11 + 4;
    r1 = t89;
    if ((s32)t89 < (s32)t90) goto L_2cd53c;
    if (r4 >= r5) {
        t91 = (u32)sub_2CD06C(r4, r9, (u32)((s32)(r10 + (r10 >> 0x1f)) >> 1), r3);
        r0 = 0x10;
        r1 = r4 - r8;
        r10 = (u32)((s32)(r10 + (r10 >> 0x1f)) >> 1);
        r2 = 0;
        r14 = 0;
        r9 = r4;
        if ((s32)0x10 < (s32)(u32)((s32)(r4 - r8) >> 2)) goto L_2cd090;
        return r0;
    }
    t92 = *G<u32>(r5);
    t93 = *G<u32>(r4);
    *G<u32>(r4) = t92;
    *G<u32>(r5) = t93;
    r1 = t92;
    r0 = t93;
    r4 = r4 + 4;
    goto L_2cd514;
}

// 0x2cd5b4: machine-generated draft
// not decompiled yet: sub_2CD5B4
GFUNC(0x2cd5b4, u32, sub_2CD5B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t81{}, t82{}, t83{}, t85{}, t86{}, t87{}, t88{}, t89{}, t9{}, t90{}, t91{}, t92{}, t93{};
    bool cnd_2cd5b4{}, cnd_2cd6dc{}, cnd_2cd788{}, cnd_2cd80c{}, cnd_2cd8bc{}, cnd_2cd924{}, cnd_2cd9d4{}, fc_2cd720_ne{};
    const Frame fr(80);   // 80 bytes of locals
    *G<u32>(fr + 28) = r0;
    *G<u32>(fr + 32) = r1;
    *G<u32>(fr + 36) = r2;
    *G<u32>(fr + 40) = r3;
    cnd_2cd5b4 = (s32)0x10 >= (s32)(u32)((s32)(r1 - r0) >> 2);
    r8 = r0;
    r9 = r1;
    r10 = r2;
    r1 = r1 - r0;
    r0 = 0x10;
    if (cnd_2cd5b4) goto L_2cd9ec;
L_2cd5d8:
    if (r10 != 0) {
        t1 = r8 + ((u32)((s32)((u32)((s32)(r9 - r8) >> 2) + ((u32)((s32)(r9 - r8) >> 2) >> 0x1f)) >> 1) << 2);
        t2 = *G<u32>(r8);
        t3 = *G<u32>(t1);
        *G<u32>(fr + 0) = t3;
        t4 = *G<u32>(fr + 0);
        t5 = (u32)(s32)*G<s16>(t2 + 4);
        t6 = (u32)(s32)*G<s16>(t4 + 4);
        r0 = t6;
        r5 = r9;
        r4 = r8;
        r7 = r9 - 4;
        r6 = t1;
        r1 = t3;
        r11 = t2 + 4;
        r2 = t5;
        if ((s32)t6 <= (s32)t5) goto L_2cd9f4;
        t7 = *G<u32>(r7);
        t8 = *G<u32>(r6);
        *G<u32>(fr + 0) = t7;
        t9 = *G<u32>(fr + 0);
        t10 = (u32)(s32)*G<s16>(t8 + 4);
        t11 = (u32)(s32)*G<s16>(t9 + 4);
        r1 = t7;
        r0 = t11;
        r11 = t8 + 4;
        r2 = t10;
        if ((s32)t11 > (s32)t10) goto L_2cda58;
        t12 = *G<u32>(r4);
        t13 = *G<u32>(r7);
        t14 = (u32)(s32)*G<s16>(t12 + 4);
        t15 = (u32)(s32)*G<s16>(t13 + 4);
        r0 = t14;
        r11 = t13;
        r6 = t12 + 4;
        r1 = t15;
        if ((s32)t14 < (s32)t15) goto L_2cda54;
        goto L_2cda20;
    }
    *G<u32>(fr + 0) = r8;
    *G<u32>(fr + 4) = r9;
    *G<u32>(fr + 8) = r9;
    t16 = *G<u32>(fr + 4);
    *G<u32>(fr + 0x18) = t16 - r8;
    r9 = t16;
    r1 = 2;
    r0 = t16 - r8;
    if ((s32)2 <= (s32)(u32)((s32)(t16 - r8) >> 2)) {
        *G<u32>(fr + 0x10) = r8;
        r6 = (u32)((s32)r0 >> 2);
        r11 = (u32)((s32)(((u32)((s32)r0 >> 2) - 2) + (((u32)((s32)r0 >> 2) - 2) >> 0x1f)) >> 1);
        r0 = ((u32)((s32)r0 >> 2) - 2) + (((u32)((s32)r0 >> 2) - 2) >> 0x1f);
    L_2cd6bc:
        t17 = *G<u32>(fr + 0x10);
        t18 = *G<u32>(t17 + (r11 << 2));
        *G<u32>(fr + 0x14) = t18;
        fc_2cd720_ne = (2 + (r11 << 1)) != r6;
        r8 = t17;
        r5 = r11;
        r7 = 2;
        r4 = 2 + (r11 << 1);
        r0 = t18;
        if ((s32)(2 + (r11 << 1)) < (s32)r6) {
        L_2cd6dc:
            t19 = *G<u32>(r8 + (r4 << 2));
            t20 = *G<u32>((r8 + (r4 << 2)) - 4);
            t21 = (u32)(s32)*G<s16>(t19 + 4);
            t22 = (u32)(s32)*G<s16>(t20 + 4);
            t23 = *G<u32>(r8 + ((((s32)t21 < (s32)t22) ? (r4 - 1) : r4) << 2));
            *G<u32>(r8 + (r5 << 2)) = t23;
            cnd_2cd6dc = (s32)(r7 + ((((s32)t21 < (s32)t22) ? (r4 - 1) : r4) << 1)) < (s32)r6;
            fc_2cd720_ne = (r7 + ((((s32)t21 < (s32)t22) ? (r4 - 1) : r4) << 1)) != r6;
            r1 = r8 + (r4 << 2);
            r0 = t23;
            r10 = t20;
            r9 = t19 + 4;
            r2 = t21;
            r5 = (((s32)t21 < (s32)t22) ? (r4 - 1) : r4);
            r4 = r7 + ((((s32)t21 < (s32)t22) ? (r4 - 1) : r4) << 1);
            if (cnd_2cd6dc) goto L_2cd6dc;
        }
        if (!fc_2cd720_ne) {
            t24 = *G<u32>((r8 + (r4 << 2)) - 4);
            *G<u32>(r8 + (r5 << 2)) = t24;
            r0 = t24;
            r5 = r4 - 1;
        }
        r10 = *G<u32>(fr + 0x14);
        r7 = r11;
    L_2cd740:
        r0 = (r5 - 1) + ((r5 - 1) >> 0x1f);
        r4 = (u32)((s32)((r5 - 1) + ((r5 - 1) >> 0x1f)) >> 1);
        if ((s32)r5 > (s32)r7) {
            t26 = *G<u32>(r8 + (r4 << 2));
            t27 = (u32)(s32)*G<s16>(t26 + 4);
            t28 = (u32)(s32)*G<s16>(r10 + 4);
            r0 = t28;
            r9 = t26 + 4;
            r1 = t27;
            if ((s32)t28 > (s32)t27) {
                t29 = *G<u32>(r8 + (r4 << 2));
                *G<u32>(r8 + (r5 << 2)) = t29;
                r0 = t29;
                r5 = r4;
                goto L_2cd740;
            }
        }
        *G<u32>(r8 + (r5 << 2)) = r10;
        cnd_2cd788 = r11 != 0;
        r11 = ((r11 != 0) ? (r11 - 1) : r11);
        if (cnd_2cd788) goto L_2cd6bc;
    }
    t30 = *G<u32>(fr + 8);
    t31 = *G<u32>(fr + 4);
    r0 = t30;
    r11 = t31;
    if (t31 < t30) {
    L_2cd7a8:
        t32 = *G<u32>(fr + 0);
        t33 = *G<u32>(r11);
        t34 = *G<u32>(t32);
        t35 = (u32)(s32)*G<s16>(t33 + 4);
        t36 = (u32)(s32)*G<s16>(t34 + 4);
        r1 = t32;
        r0 = t36;
        r4 = t34;
        r5 = t33 + 4;
        r2 = t35;
        if ((s32)t35 < (s32)t36) {
            t38 = *G<u32>(*G<u32>(fr + 0));
            t39 = *G<u32>(r11);
            *G<u32>(r11) = t38;
            t40 = *G<u32>(fr + 0x18);
            t41 = *G<u32>(fr + 0);
            *G<u32>(fr + 0x10) = t39;
            *G<u32>(fr + 0x14) = 0;
            r0 = t39;
            r6 = 0;
            r8 = 2;
            r4 = 2;
            r1 = fr + 0x10;
            r5 = t41;
            r7 = (u32)((s32)t40 >> 2);
            if ((s32)(u32)((s32)t40 >> 2) > (s32)2) {
            L_2cd80c:
                t42 = *G<u32>(r5 + (r4 << 2));
                t43 = *G<u32>((r5 + (r4 << 2)) - 4);
                t44 = (u32)(s32)*G<s16>(t42 + 4);
                t45 = (u32)(s32)*G<s16>(t43 + 4);
                t46 = *G<u32>(r5 + ((((s32)t44 < (s32)t45) ? (r4 - 1) : r4) << 2));
                *G<u32>(r5 + (r6 << 2)) = t46;
                cnd_2cd80c = (s32)(r8 + ((((s32)t44 < (s32)t45) ? (r4 - 1) : r4) << 1)) < (s32)r7;
                r1 = r5 + (r4 << 2);
                r0 = t46;
                r10 = t43;
                r9 = t42 + 4;
                r2 = t44;
                r6 = (((s32)t44 < (s32)t45) ? (r4 - 1) : r4);
                r4 = r8 + ((((s32)t44 < (s32)t45) ? (r4 - 1) : r4) << 1);
                if (cnd_2cd80c) goto L_2cd80c;
            }
            if (r4 == r7) {
                t47 = *G<u32>((r5 + (r4 << 2)) - 4);
                *G<u32>(r5 + (r6 << 2)) = t47;
                r0 = t47;
                r6 = r4 - 1;
            }
            t48 = *G<u32>(fr + 0x14);
            t49 = *G<u32>(fr + 0x10);
            r8 = t48;
            r9 = t49;
        L_2cd870:
            r0 = (r6 - 1) + ((r6 - 1) >> 0x1f);
            r4 = (u32)((s32)((r6 - 1) + ((r6 - 1) >> 0x1f)) >> 1);
            if ((s32)r6 > (s32)r8) {
                t50 = *G<u32>(r5 + (r4 << 2));
                t51 = (u32)(s32)*G<s16>(t50 + 4);
                t52 = (u32)(s32)*G<s16>(r9 + 4);
                r0 = t52;
                r7 = t50 + 4;
                r1 = t51;
                if ((s32)t52 > (s32)t51) {
                    t53 = *G<u32>(r5 + (r4 << 2));
                    *G<u32>(r5 + (r6 << 2)) = t53;
                    r0 = t53;
                    r6 = r4;
                    goto L_2cd870;
                }
            }
            *G<u32>(r5 + (r6 << 2)) = r9;
        }
        t54 = *G<u32>(fr + 8);
        cnd_2cd8bc = (r11 + 4) < t54;
        r0 = t54;
        r11 = r11 + 4;
        if (cnd_2cd8bc) goto L_2cd7a8;
    }
    t55 = *G<u32>(fr + 0);
    t56 = *G<u32>(fr + 0x18);
    t57 = *G<u32>(fr + 4);
    *G<u32>(fr + 8) = t55;
    r0 = 1;
    r1 = t56;
    r11 = t57;
    if ((s32)1 < (s32)(u32)((s32)t56 >> 2)) {
    L_2cd8e8:
        t58 = *G<u32>(fr + 8);
        r5 = t58;
        if (t58 != r11) {
            t59 = *G<u32>(r5);
            t60 = *G<u32>(r11 - 4);
            *G<u32>(r11 - 4) = t59;
            *G<u32>(fr + 0) = t60;
            *G<u32>(fr + 4) = 0;
            r2 = t59;
            r0 = (r11 - 4) - r5;
            r1 = t60;
            r6 = 0;
            r7 = (u32)((s32)((r11 - 4) - r5) >> 2);
            r8 = 2;
            r4 = 2;
            if ((s32)(u32)((s32)((r11 - 4) - r5) >> 2) > (s32)2) {
            L_2cd924:
                t61 = *G<u32>(r5 + (r4 << 2));
                t62 = *G<u32>((r5 + (r4 << 2)) - 4);
                t63 = (u32)(s32)*G<s16>(t61 + 4);
                t64 = (u32)(s32)*G<s16>(t62 + 4);
                t65 = *G<u32>(r5 + ((((s32)t63 < (s32)t64) ? (r4 - 1) : r4) << 2));
                *G<u32>(r5 + (r6 << 2)) = t65;
                cnd_2cd924 = (s32)(r8 + ((((s32)t63 < (s32)t64) ? (r4 - 1) : r4) << 1)) < (s32)r7;
                r1 = t63;
                r0 = t65;
                r10 = t62;
                r9 = t61 + 4;
                r6 = (((s32)t63 < (s32)t64) ? (r4 - 1) : r4);
                r4 = r8 + ((((s32)t63 < (s32)t64) ? (r4 - 1) : r4) << 1);
                if (cnd_2cd924) goto L_2cd924;
            }
            if (r4 == r7) {
                t66 = *G<u32>((r5 + (r4 << 2)) - 4);
                *G<u32>(r5 + (r6 << 2)) = t66;
                r0 = t66;
                r6 = r4 - 1;
            }
            t67 = *G<u32>(fr + 4);
            t68 = *G<u32>(fr + 0);
            r8 = t67;
            r9 = t68;
        L_2cd988:
            r0 = (r6 - 1) + ((r6 - 1) >> 0x1f);
            r4 = (u32)((s32)((r6 - 1) + ((r6 - 1) >> 0x1f)) >> 1);
            if ((s32)r6 > (s32)r8) {
                t69 = *G<u32>(r5 + (r4 << 2));
                t70 = (u32)(s32)*G<s16>(t69 + 4);
                t71 = (u32)(s32)*G<s16>(r9 + 4);
                r0 = t71;
                r7 = t69 + 4;
                r1 = t70;
                if ((s32)t71 > (s32)t70) {
                    t72 = *G<u32>(r5 + (r4 << 2));
                    *G<u32>(r5 + (r6 << 2)) = t72;
                    r0 = t72;
                    r6 = r4;
                    goto L_2cd988;
                }
            }
            *G<u32>(r5 + (r6 << 2)) = r9;
        }
        t73 = *G<u32>(fr + 8);
        cnd_2cd9d4 = (s32)1 < (s32)(u32)((s32)((r11 - 4) - t73) >> 2);
        r1 = (r11 - 4) - t73;
        r0 = 1;
        r11 = r11 - 4;
        if (cnd_2cd9d4) goto L_2cd8e8;
    }
L_2cd9ec:
    return r0;
L_2cd9f4:
    t74 = *G<u32>(r7);
    t75 = *G<u32>(r4);
    *G<u32>(fr + 0) = t74;
    t76 = *G<u32>(fr + 0);
    t77 = (u32)(s32)*G<s16>(t75 + 4);
    t78 = (u32)(s32)*G<s16>(t76 + 4);
    r1 = t77;
    r0 = t78;
    r11 = t75 + 4;
    if ((s32)t77 >= (s32)t78) goto L_2cda28;
L_2cda20:
    r6 = r4;
    goto L_2cda58;
L_2cda28:
    t79 = *G<u32>(r7);
    t80 = *G<u32>(r6);
    *G<u32>(fr + 0) = t79;
    t81 = *G<u32>(fr + 0);
    t82 = (u32)(s32)*G<s16>(t80 + 4);
    t83 = (u32)(s32)*G<s16>(t81 + 4);
    r1 = t82;
    r0 = t83;
    r11 = t80 + 4;
    if ((s32)t83 <= (s32)t82) goto L_2cda58;
L_2cda54:
    r6 = r7;
L_2cda58:
    r11 = *G<u32>(r6);
L_2cda5c:
    t85 = *G<u32>(r4);
    t86 = (u32)(s32)*G<s16>(t85 + 4);
    t87 = (u32)(s32)*G<s16>(r11 + 4);
    r0 = t87;
    r6 = t85 + 4;
    r1 = t86;
    r4 = (((s32)t86 < (s32)t87) ? (r4 + 4) : r4);
    if ((s32)t86 < (s32)t87) goto L_2cda5c;
L_2cda84:
    t88 = *G<u32>(r5 - 4);
    t89 = (u32)(s32)*G<s16>(r11 + 4);
    t90 = (u32)(s32)*G<s16>(t88 + 4);
    r7 = t88;
    r5 = r5 - 4;
    r0 = t90;
    r6 = r11 + 4;
    r2 = t89;
    if ((s32)t89 < (s32)t90) goto L_2cda84;
    if (r4 >= r5) {
        t91 = (u32)sub_2CD5B4(r4, r9, (u32)((s32)(r10 + (r10 >> 0x1f)) >> 1), r3);
        r0 = 0x10;
        r1 = r4 - r8;
        r10 = (u32)((s32)(r10 + (r10 >> 0x1f)) >> 1);
        r2 = 0;
        r14 = 0;
        r9 = r4;
        if ((s32)0x10 < (s32)(u32)((s32)(r4 - r8) >> 2)) goto L_2cd5d8;
        return r0;
    }
    t92 = *G<u32>(r5);
    t93 = *G<u32>(r4);
    *G<u32>(r4) = t92;
    *G<u32>(r5) = t93;
    r1 = t92;
    r0 = t93;
    r4 = r4 + 4;
    goto L_2cda5c;
}

// 0x2cdafc: machine-generated draft
// not decompiled yet: sub_2CDAFC
GFUNC(0x2cdafc, u32, sub_2CDAFC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t26{}, t27{}, t28{}, t29{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t38{}, t39{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t77{}, t78{}, t79{}, t8{}, t80{}, t82{}, t83{}, t85{}, t86{}, t87{}, t88{}, t89{}, t90{}, t91{}, t92{}, t93{};
    bool cnd_2cdafc{}, cnd_2cdc20{}, cnd_2cdccc{}, cnd_2cdd50{}, cnd_2cde00{}, cnd_2cde68{}, cnd_2cdf1c{}, fc_2cdc64_ne{};
    const Frame fr(80);   // 80 bytes of locals
    *G<u32>(fr + 28) = r0;
    *G<u32>(fr + 32) = r1;
    *G<u32>(fr + 36) = r2;
    *G<u32>(fr + 40) = r3;
    cnd_2cdafc = (s32)0x10 >= (s32)(u32)((s32)(r1 - r0) >> 2);
    r8 = r0;
    r9 = r1;
    r10 = r2;
    r1 = r1 - r0;
    r0 = 0x10;
    if (cnd_2cdafc) goto L_2cdf34;
L_2cdb20:
    if (r10 != 0) {
        t1 = r8 + ((u32)((s32)((u32)((s32)(r9 - r8) >> 2) + ((u32)((s32)(r9 - r8) >> 2) >> 0x1f)) >> 1) << 2);
        t2 = *G<u32>(r8);
        *G<u32>(fr + 0) = *G<u32>(t1);
        t5 = (u32)(s32)*G<s16>(*G<u32>(fr + 0) + 4);
        t6 = (u32)(s32)*G<s16>(t2 + 4);
        r0 = t5;
        r5 = r9;
        r4 = r8;
        r7 = r9 - 4;
        r6 = t1;
        r1 = t6;
        r11 = t2 + 4;
        if ((s32)t6 <= (s32)t5) goto L_2cdf3c;
        t7 = *G<u32>(r7);
        t8 = *G<u32>(r6);
        *G<u32>(fr + 0) = t7;
        t10 = (u32)(s32)*G<s16>(*G<u32>(fr + 0) + 4);
        t11 = (u32)(s32)*G<s16>(t8 + 4);
        r1 = t11;
        r0 = t10;
        r11 = t8 + 4;
        if ((s32)t11 > (s32)t10) goto L_2cdfa0;
        t12 = *G<u32>(r4);
        t13 = *G<u32>(r7);
        t14 = (u32)(s32)*G<s16>(t13 + 4);
        t15 = (u32)(s32)*G<s16>(t12 + 4);
        r0 = t14;
        r11 = t13;
        r6 = t12 + 4;
        r1 = t15;
        if ((s32)t14 < (s32)t15) goto L_2cdf9c;
        goto L_2cdf68;
    }
    *G<u32>(fr + 0) = r8;
    *G<u32>(fr + 4) = r9;
    *G<u32>(fr + 8) = r9;
    t16 = *G<u32>(fr + 4);
    *G<u32>(fr + 0x18) = t16 - r8;
    r9 = t16;
    r1 = 2;
    r0 = t16 - r8;
    if ((s32)2 <= (s32)(u32)((s32)(t16 - r8) >> 2)) {
        *G<u32>(fr + 0x10) = r8;
        r6 = (u32)((s32)r0 >> 2);
        r11 = (u32)((s32)(((u32)((s32)r0 >> 2) - 2) + (((u32)((s32)r0 >> 2) - 2) >> 0x1f)) >> 1);
        r0 = ((u32)((s32)r0 >> 2) - 2) + (((u32)((s32)r0 >> 2) - 2) >> 0x1f);
    L_2cdc00:
        t17 = *G<u32>(fr + 0x10);
        t18 = *G<u32>(t17 + (r11 << 2));
        *G<u32>(fr + 0x14) = t18;
        fc_2cdc64_ne = (2 + (r11 << 1)) != r6;
        r8 = t17;
        r5 = r11;
        r7 = 2;
        r4 = 2 + (r11 << 1);
        r0 = t18;
        if ((s32)(2 + (r11 << 1)) < (s32)r6) {
        L_2cdc20:
            t19 = *G<u32>(r8 + (r4 << 2));
            t20 = *G<u32>((r8 + (r4 << 2)) - 4);
            t21 = (u32)(s32)*G<s16>(t20 + 4);
            t22 = (u32)(s32)*G<s16>(t19 + 4);
            t23 = *G<u32>(r8 + ((((s32)t21 < (s32)t22) ? (r4 - 1) : r4) << 2));
            *G<u32>(r8 + (r5 << 2)) = t23;
            cnd_2cdc20 = (s32)(r7 + ((((s32)t21 < (s32)t22) ? (r4 - 1) : r4) << 1)) < (s32)r6;
            fc_2cdc64_ne = (r7 + ((((s32)t21 < (s32)t22) ? (r4 - 1) : r4) << 1)) != r6;
            r1 = t21;
            r0 = t23;
            r10 = t20;
            r9 = t19 + 4;
            r5 = (((s32)t21 < (s32)t22) ? (r4 - 1) : r4);
            r4 = r7 + ((((s32)t21 < (s32)t22) ? (r4 - 1) : r4) << 1);
            if (cnd_2cdc20) goto L_2cdc20;
        }
        if (!fc_2cdc64_ne) {
            t24 = *G<u32>((r8 + (r4 << 2)) - 4);
            *G<u32>(r8 + (r5 << 2)) = t24;
            r0 = t24;
            r5 = r4 - 1;
        }
        r10 = *G<u32>(fr + 0x14);
        r7 = r11;
    L_2cdc84:
        r0 = (r5 - 1) + ((r5 - 1) >> 0x1f);
        r4 = (u32)((s32)((r5 - 1) + ((r5 - 1) >> 0x1f)) >> 1);
        if ((s32)r5 > (s32)r7) {
            t26 = *G<u32>(r8 + (r4 << 2));
            t27 = (u32)(s32)*G<s16>(r10 + 4);
            t28 = (u32)(s32)*G<s16>(t26 + 4);
            r0 = t27;
            r9 = t26 + 4;
            r1 = t28;
            if ((s32)t28 > (s32)t27) {
                t29 = *G<u32>(r8 + (r4 << 2));
                *G<u32>(r8 + (r5 << 2)) = t29;
                r0 = t29;
                r5 = r4;
                goto L_2cdc84;
            }
        }
        *G<u32>(r8 + (r5 << 2)) = r10;
        cnd_2cdccc = r11 != 0;
        r11 = ((r11 != 0) ? (r11 - 1) : r11);
        if (cnd_2cdccc) goto L_2cdc00;
    }
    t30 = *G<u32>(fr + 8);
    t31 = *G<u32>(fr + 4);
    r0 = t30;
    r11 = t31;
    if (t31 < t30) {
    L_2cdcec:
        t32 = *G<u32>(fr + 0);
        t33 = *G<u32>(r11);
        t34 = *G<u32>(t32);
        t35 = (u32)(s32)*G<s16>(t34 + 4);
        t36 = (u32)(s32)*G<s16>(t33 + 4);
        r1 = t36;
        r0 = t35;
        r5 = t34;
        r4 = t33 + 4;
        if ((s32)t35 < (s32)t36) {
            t38 = *G<u32>(*G<u32>(fr + 0));
            t39 = *G<u32>(r11);
            *G<u32>(r11) = t38;
            t40 = *G<u32>(fr + 0x18);
            t41 = *G<u32>(fr + 0);
            *G<u32>(fr + 0x10) = t39;
            *G<u32>(fr + 0x14) = 0;
            r0 = t39;
            r6 = 0;
            r8 = 2;
            r4 = 2;
            r1 = fr + 0x10;
            r5 = t41;
            r7 = (u32)((s32)t40 >> 2);
            if ((s32)(u32)((s32)t40 >> 2) > (s32)2) {
            L_2cdd50:
                t42 = *G<u32>(r5 + (r4 << 2));
                t43 = *G<u32>((r5 + (r4 << 2)) - 4);
                t44 = (u32)(s32)*G<s16>(t43 + 4);
                t45 = (u32)(s32)*G<s16>(t42 + 4);
                t46 = *G<u32>(r5 + ((((s32)t44 < (s32)t45) ? (r4 - 1) : r4) << 2));
                *G<u32>(r5 + (r6 << 2)) = t46;
                cnd_2cdd50 = (s32)(r8 + ((((s32)t44 < (s32)t45) ? (r4 - 1) : r4) << 1)) < (s32)r7;
                r1 = t44;
                r0 = t46;
                r10 = t43;
                r9 = t42 + 4;
                r6 = (((s32)t44 < (s32)t45) ? (r4 - 1) : r4);
                r4 = r8 + ((((s32)t44 < (s32)t45) ? (r4 - 1) : r4) << 1);
                if (cnd_2cdd50) goto L_2cdd50;
            }
            if (r4 == r7) {
                t47 = *G<u32>((r5 + (r4 << 2)) - 4);
                *G<u32>(r5 + (r6 << 2)) = t47;
                r0 = t47;
                r6 = r4 - 1;
            }
            t48 = *G<u32>(fr + 0x14);
            t49 = *G<u32>(fr + 0x10);
            r8 = t48;
            r9 = t49;
        L_2cddb4:
            r0 = (r6 - 1) + ((r6 - 1) >> 0x1f);
            r4 = (u32)((s32)((r6 - 1) + ((r6 - 1) >> 0x1f)) >> 1);
            if ((s32)r6 > (s32)r8) {
                t50 = *G<u32>(r5 + (r4 << 2));
                t51 = (u32)(s32)*G<s16>(r9 + 4);
                t52 = (u32)(s32)*G<s16>(t50 + 4);
                r0 = t51;
                r7 = t50 + 4;
                r1 = t52;
                if ((s32)t52 > (s32)t51) {
                    t53 = *G<u32>(r5 + (r4 << 2));
                    *G<u32>(r5 + (r6 << 2)) = t53;
                    r0 = t53;
                    r6 = r4;
                    goto L_2cddb4;
                }
            }
            *G<u32>(r5 + (r6 << 2)) = r9;
        }
        t54 = *G<u32>(fr + 8);
        cnd_2cde00 = (r11 + 4) < t54;
        r0 = t54;
        r11 = r11 + 4;
        if (cnd_2cde00) goto L_2cdcec;
    }
    t55 = *G<u32>(fr + 0);
    t56 = *G<u32>(fr + 0x18);
    t57 = *G<u32>(fr + 4);
    *G<u32>(fr + 8) = t55;
    r0 = 1;
    r1 = t56;
    r11 = t57;
    if ((s32)1 < (s32)(u32)((s32)t56 >> 2)) {
    L_2cde2c:
        t58 = *G<u32>(fr + 8);
        r5 = t58;
        if (t58 != r11) {
            t59 = *G<u32>(r5);
            t60 = *G<u32>(r11 - 4);
            *G<u32>(r11 - 4) = t59;
            *G<u32>(fr + 0) = t60;
            *G<u32>(fr + 4) = 0;
            r2 = t59;
            r0 = (r11 - 4) - r5;
            r1 = t60;
            r6 = 0;
            r7 = (u32)((s32)((r11 - 4) - r5) >> 2);
            r8 = 2;
            r4 = 2;
            if ((s32)(u32)((s32)((r11 - 4) - r5) >> 2) > (s32)2) {
            L_2cde68:
                t61 = *G<u32>(r5 + (r4 << 2));
                t62 = *G<u32>((r5 + (r4 << 2)) - 4);
                t63 = (u32)(s32)*G<s16>(t62 + 4);
                t64 = (u32)(s32)*G<s16>(t61 + 4);
                t65 = *G<u32>(r5 + ((((s32)t63 < (s32)t64) ? (r4 - 1) : r4) << 2));
                *G<u32>(r5 + (r6 << 2)) = t65;
                cnd_2cde68 = (s32)(r8 + ((((s32)t63 < (s32)t64) ? (r4 - 1) : r4) << 1)) < (s32)r7;
                r1 = t64;
                r0 = t65;
                r10 = t62;
                r9 = t61 + 4;
                r6 = (((s32)t63 < (s32)t64) ? (r4 - 1) : r4);
                r4 = r8 + ((((s32)t63 < (s32)t64) ? (r4 - 1) : r4) << 1);
                if (cnd_2cde68) goto L_2cde68;
            }
            if (r4 == r7) {
                t66 = *G<u32>((r5 + (r4 << 2)) - 4);
                *G<u32>(r5 + (r6 << 2)) = t66;
                r0 = t66;
                r6 = r4 - 1;
            }
            t67 = *G<u32>(fr + 4);
            t68 = *G<u32>(fr + 0);
            r8 = t67;
            r9 = t68;
        L_2cded0:
            r0 = (r6 - 1) + ((r6 - 1) >> 0x1f);
            r4 = (u32)((s32)((r6 - 1) + ((r6 - 1) >> 0x1f)) >> 1);
            if ((s32)r6 > (s32)r8) {
                t69 = *G<u32>(r5 + (r4 << 2));
                t70 = (u32)(s32)*G<s16>(r9 + 4);
                t71 = (u32)(s32)*G<s16>(t69 + 4);
                r0 = t71;
                r7 = t69 + 4;
                r1 = t70;
                if ((s32)t71 > (s32)t70) {
                    t72 = *G<u32>(r5 + (r4 << 2));
                    *G<u32>(r5 + (r6 << 2)) = t72;
                    r0 = t72;
                    r6 = r4;
                    goto L_2cded0;
                }
            }
            *G<u32>(r5 + (r6 << 2)) = r9;
        }
        t73 = *G<u32>(fr + 8);
        cnd_2cdf1c = (s32)1 < (s32)(u32)((s32)((r11 - 4) - t73) >> 2);
        r0 = (r11 - 4) - t73;
        r1 = 1;
        r11 = r11 - 4;
        if (cnd_2cdf1c) goto L_2cde2c;
    }
L_2cdf34:
    return r0;
L_2cdf3c:
    t74 = *G<u32>(r7);
    t75 = *G<u32>(r4);
    *G<u32>(fr + 0) = t74;
    t77 = (u32)(s32)*G<s16>(*G<u32>(fr + 0) + 4);
    t78 = (u32)(s32)*G<s16>(t75 + 4);
    r1 = t78;
    r0 = t77;
    r11 = t75 + 4;
    if ((s32)t77 >= (s32)t78) goto L_2cdf70;
L_2cdf68:
    r6 = r4;
    goto L_2cdfa0;
L_2cdf70:
    t79 = *G<u32>(r7);
    t80 = *G<u32>(r6);
    *G<u32>(fr + 0) = t79;
    t82 = (u32)(s32)*G<s16>(*G<u32>(fr + 0) + 4);
    t83 = (u32)(s32)*G<s16>(t80 + 4);
    r1 = t83;
    r0 = t82;
    r11 = t80 + 4;
    if ((s32)t83 <= (s32)t82) goto L_2cdfa0;
L_2cdf9c:
    r6 = r7;
L_2cdfa0:
    r11 = *G<u32>(r6);
L_2cdfa4:
    t85 = *G<u32>(r4);
    t86 = (u32)(s32)*G<s16>(r11 + 4);
    t87 = (u32)(s32)*G<s16>(t85 + 4);
    r0 = t86;
    r6 = t85 + 4;
    r1 = t87;
    r4 = (((s32)t86 < (s32)t87) ? (r4 + 4) : r4);
    if ((s32)t86 < (s32)t87) goto L_2cdfa4;
L_2cdfcc:
    t88 = *G<u32>(r5 - 4);
    t89 = (u32)(s32)*G<s16>(t88 + 4);
    t90 = (u32)(s32)*G<s16>(r11 + 4);
    r7 = t88;
    r5 = r5 - 4;
    r0 = t90;
    r6 = r11 + 4;
    r1 = t89;
    if ((s32)t89 < (s32)t90) goto L_2cdfcc;
    if (r4 >= r5) {
        t91 = (u32)sub_2CDAFC(r4, r9, (u32)((s32)(r10 + (r10 >> 0x1f)) >> 1), r3);
        r0 = 0x10;
        r1 = r4 - r8;
        r10 = (u32)((s32)(r10 + (r10 >> 0x1f)) >> 1);
        r2 = 0;
        r14 = 0;
        r9 = r4;
        if ((s32)0x10 < (s32)(u32)((s32)(r4 - r8) >> 2)) goto L_2cdb20;
        return r0;
    }
    t92 = *G<u32>(r5);
    t93 = *G<u32>(r4);
    *G<u32>(r4) = t92;
    *G<u32>(r5) = t93;
    r1 = t92;
    r0 = t93;
    r4 = r4 + 4;
    goto L_2cdfa4;
}

// 0x2ce044: machine-generated draft
// not decompiled yet: sub_2CE044
GFUNC(0x2ce044, u32, sub_2CE044, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t81{}, t82{}, t83{}, t85{}, t86{}, t87{}, t88{}, t89{}, t9{}, t90{}, t91{}, t92{}, t93{};
    bool cnd_2ce044{}, cnd_2ce16c{}, cnd_2ce218{}, cnd_2ce29c{}, cnd_2ce34c{}, cnd_2ce3b4{}, cnd_2ce464{}, fc_2ce1b0_ne{};
    const Frame fr(80);   // 80 bytes of locals
    *G<u32>(fr + 28) = r0;
    *G<u32>(fr + 32) = r1;
    *G<u32>(fr + 36) = r2;
    *G<u32>(fr + 40) = r3;
    cnd_2ce044 = (s32)0x10 >= (s32)(u32)((s32)(r1 - r0) >> 2);
    r8 = r0;
    r9 = r1;
    r10 = r2;
    r1 = r1 - r0;
    r0 = 0x10;
    if (cnd_2ce044) goto L_2ce47c;
L_2ce068:
    if (r10 != 0) {
        t1 = r8 + ((u32)((s32)((u32)((s32)(r9 - r8) >> 2) + ((u32)((s32)(r9 - r8) >> 2) >> 0x1f)) >> 1) << 2);
        t2 = *G<u32>(r8);
        t3 = *G<u32>(t1);
        *G<u32>(fr + 0) = t3;
        t4 = *G<u32>(fr + 0);
        t5 = (u32)(s32)*G<s16>(t2 + 6);
        t6 = (u32)(s32)*G<s16>(t4 + 6);
        r0 = t6;
        r5 = r9;
        r4 = r8;
        r7 = r9 - 4;
        r6 = t1;
        r1 = t3;
        r11 = t2 + 4;
        r2 = t5;
        if ((s32)t6 <= (s32)t5) goto L_2ce484;
        t7 = *G<u32>(r7);
        t8 = *G<u32>(r6);
        *G<u32>(fr + 0) = t7;
        t9 = *G<u32>(fr + 0);
        t10 = (u32)(s32)*G<s16>(t8 + 6);
        t11 = (u32)(s32)*G<s16>(t9 + 6);
        r1 = t7;
        r0 = t11;
        r11 = t8 + 4;
        r2 = t10;
        if ((s32)t11 > (s32)t10) goto L_2ce4e8;
        t12 = *G<u32>(r4);
        t13 = *G<u32>(r7);
        t14 = (u32)(s32)*G<s16>(t12 + 6);
        t15 = (u32)(s32)*G<s16>(t13 + 6);
        r0 = t14;
        r11 = t13;
        r6 = t12 + 4;
        r1 = t15;
        if ((s32)t14 < (s32)t15) goto L_2ce4e4;
        goto L_2ce4b0;
    }
    *G<u32>(fr + 0) = r8;
    *G<u32>(fr + 4) = r9;
    *G<u32>(fr + 8) = r9;
    t16 = *G<u32>(fr + 4);
    *G<u32>(fr + 0x18) = t16 - r8;
    r9 = t16;
    r1 = 2;
    r0 = t16 - r8;
    if ((s32)2 <= (s32)(u32)((s32)(t16 - r8) >> 2)) {
        *G<u32>(fr + 0x10) = r8;
        r6 = (u32)((s32)r0 >> 2);
        r11 = (u32)((s32)(((u32)((s32)r0 >> 2) - 2) + (((u32)((s32)r0 >> 2) - 2) >> 0x1f)) >> 1);
        r0 = ((u32)((s32)r0 >> 2) - 2) + (((u32)((s32)r0 >> 2) - 2) >> 0x1f);
    L_2ce14c:
        t17 = *G<u32>(fr + 0x10);
        t18 = *G<u32>(t17 + (r11 << 2));
        *G<u32>(fr + 0x14) = t18;
        fc_2ce1b0_ne = (2 + (r11 << 1)) != r6;
        r8 = t17;
        r5 = r11;
        r7 = 2;
        r4 = 2 + (r11 << 1);
        r0 = t18;
        if ((s32)(2 + (r11 << 1)) < (s32)r6) {
        L_2ce16c:
            t19 = *G<u32>(r8 + (r4 << 2));
            t20 = *G<u32>((r8 + (r4 << 2)) - 4);
            t21 = (u32)(s32)*G<s16>(t19 + 6);
            t22 = (u32)(s32)*G<s16>(t20 + 6);
            t23 = *G<u32>(r8 + ((((s32)t21 < (s32)t22) ? (r4 - 1) : r4) << 2));
            *G<u32>(r8 + (r5 << 2)) = t23;
            cnd_2ce16c = (s32)(r7 + ((((s32)t21 < (s32)t22) ? (r4 - 1) : r4) << 1)) < (s32)r6;
            fc_2ce1b0_ne = (r7 + ((((s32)t21 < (s32)t22) ? (r4 - 1) : r4) << 1)) != r6;
            r1 = r8 + (r4 << 2);
            r0 = t23;
            r10 = t20;
            r9 = t19 + 4;
            r2 = t21;
            r5 = (((s32)t21 < (s32)t22) ? (r4 - 1) : r4);
            r4 = r7 + ((((s32)t21 < (s32)t22) ? (r4 - 1) : r4) << 1);
            if (cnd_2ce16c) goto L_2ce16c;
        }
        if (!fc_2ce1b0_ne) {
            t24 = *G<u32>((r8 + (r4 << 2)) - 4);
            *G<u32>(r8 + (r5 << 2)) = t24;
            r0 = t24;
            r5 = r4 - 1;
        }
        r10 = *G<u32>(fr + 0x14);
        r7 = r11;
    L_2ce1d0:
        r0 = (r5 - 1) + ((r5 - 1) >> 0x1f);
        r4 = (u32)((s32)((r5 - 1) + ((r5 - 1) >> 0x1f)) >> 1);
        if ((s32)r5 > (s32)r7) {
            t26 = *G<u32>(r8 + (r4 << 2));
            t27 = (u32)(s32)*G<s16>(t26 + 6);
            t28 = (u32)(s32)*G<s16>(r10 + 6);
            r0 = t28;
            r9 = t26 + 4;
            r1 = t27;
            if ((s32)t28 > (s32)t27) {
                t29 = *G<u32>(r8 + (r4 << 2));
                *G<u32>(r8 + (r5 << 2)) = t29;
                r0 = t29;
                r5 = r4;
                goto L_2ce1d0;
            }
        }
        *G<u32>(r8 + (r5 << 2)) = r10;
        cnd_2ce218 = r11 != 0;
        r11 = ((r11 != 0) ? (r11 - 1) : r11);
        if (cnd_2ce218) goto L_2ce14c;
    }
    t30 = *G<u32>(fr + 8);
    t31 = *G<u32>(fr + 4);
    r0 = t30;
    r11 = t31;
    if (t31 < t30) {
    L_2ce238:
        t32 = *G<u32>(fr + 0);
        t33 = *G<u32>(r11);
        t34 = *G<u32>(t32);
        t35 = (u32)(s32)*G<s16>(t33 + 6);
        t36 = (u32)(s32)*G<s16>(t34 + 6);
        r1 = t32;
        r0 = t36;
        r4 = t34;
        r5 = t33 + 4;
        r2 = t35;
        if ((s32)t35 < (s32)t36) {
            t38 = *G<u32>(*G<u32>(fr + 0));
            t39 = *G<u32>(r11);
            *G<u32>(r11) = t38;
            t40 = *G<u32>(fr + 0x18);
            t41 = *G<u32>(fr + 0);
            *G<u32>(fr + 0x10) = t39;
            *G<u32>(fr + 0x14) = 0;
            r0 = t39;
            r6 = 0;
            r8 = 2;
            r4 = 2;
            r1 = fr + 0x10;
            r5 = t41;
            r7 = (u32)((s32)t40 >> 2);
            if ((s32)(u32)((s32)t40 >> 2) > (s32)2) {
            L_2ce29c:
                t42 = *G<u32>(r5 + (r4 << 2));
                t43 = *G<u32>((r5 + (r4 << 2)) - 4);
                t44 = (u32)(s32)*G<s16>(t42 + 6);
                t45 = (u32)(s32)*G<s16>(t43 + 6);
                t46 = *G<u32>(r5 + ((((s32)t44 < (s32)t45) ? (r4 - 1) : r4) << 2));
                *G<u32>(r5 + (r6 << 2)) = t46;
                cnd_2ce29c = (s32)(r8 + ((((s32)t44 < (s32)t45) ? (r4 - 1) : r4) << 1)) < (s32)r7;
                r1 = r5 + (r4 << 2);
                r0 = t46;
                r10 = t43;
                r9 = t42 + 4;
                r2 = t44;
                r6 = (((s32)t44 < (s32)t45) ? (r4 - 1) : r4);
                r4 = r8 + ((((s32)t44 < (s32)t45) ? (r4 - 1) : r4) << 1);
                if (cnd_2ce29c) goto L_2ce29c;
            }
            if (r4 == r7) {
                t47 = *G<u32>((r5 + (r4 << 2)) - 4);
                *G<u32>(r5 + (r6 << 2)) = t47;
                r0 = t47;
                r6 = r4 - 1;
            }
            t48 = *G<u32>(fr + 0x14);
            t49 = *G<u32>(fr + 0x10);
            r8 = t48;
            r9 = t49;
        L_2ce300:
            r0 = (r6 - 1) + ((r6 - 1) >> 0x1f);
            r4 = (u32)((s32)((r6 - 1) + ((r6 - 1) >> 0x1f)) >> 1);
            if ((s32)r6 > (s32)r8) {
                t50 = *G<u32>(r5 + (r4 << 2));
                t51 = (u32)(s32)*G<s16>(t50 + 6);
                t52 = (u32)(s32)*G<s16>(r9 + 6);
                r0 = t52;
                r7 = t50 + 4;
                r1 = t51;
                if ((s32)t52 > (s32)t51) {
                    t53 = *G<u32>(r5 + (r4 << 2));
                    *G<u32>(r5 + (r6 << 2)) = t53;
                    r0 = t53;
                    r6 = r4;
                    goto L_2ce300;
                }
            }
            *G<u32>(r5 + (r6 << 2)) = r9;
        }
        t54 = *G<u32>(fr + 8);
        cnd_2ce34c = (r11 + 4) < t54;
        r0 = t54;
        r11 = r11 + 4;
        if (cnd_2ce34c) goto L_2ce238;
    }
    t55 = *G<u32>(fr + 0);
    t56 = *G<u32>(fr + 0x18);
    t57 = *G<u32>(fr + 4);
    *G<u32>(fr + 8) = t55;
    r0 = 1;
    r1 = t56;
    r11 = t57;
    if ((s32)1 < (s32)(u32)((s32)t56 >> 2)) {
    L_2ce378:
        t58 = *G<u32>(fr + 8);
        r5 = t58;
        if (t58 != r11) {
            t59 = *G<u32>(r5);
            t60 = *G<u32>(r11 - 4);
            *G<u32>(r11 - 4) = t59;
            *G<u32>(fr + 0) = t60;
            *G<u32>(fr + 4) = 0;
            r2 = t59;
            r0 = (r11 - 4) - r5;
            r1 = t60;
            r6 = 0;
            r7 = (u32)((s32)((r11 - 4) - r5) >> 2);
            r8 = 2;
            r4 = 2;
            if ((s32)(u32)((s32)((r11 - 4) - r5) >> 2) > (s32)2) {
            L_2ce3b4:
                t61 = *G<u32>(r5 + (r4 << 2));
                t62 = *G<u32>((r5 + (r4 << 2)) - 4);
                t63 = (u32)(s32)*G<s16>(t61 + 6);
                t64 = (u32)(s32)*G<s16>(t62 + 6);
                t65 = *G<u32>(r5 + ((((s32)t63 < (s32)t64) ? (r4 - 1) : r4) << 2));
                *G<u32>(r5 + (r6 << 2)) = t65;
                cnd_2ce3b4 = (s32)(r8 + ((((s32)t63 < (s32)t64) ? (r4 - 1) : r4) << 1)) < (s32)r7;
                r1 = t63;
                r0 = t65;
                r10 = t62;
                r9 = t61 + 4;
                r6 = (((s32)t63 < (s32)t64) ? (r4 - 1) : r4);
                r4 = r8 + ((((s32)t63 < (s32)t64) ? (r4 - 1) : r4) << 1);
                if (cnd_2ce3b4) goto L_2ce3b4;
            }
            if (r4 == r7) {
                t66 = *G<u32>((r5 + (r4 << 2)) - 4);
                *G<u32>(r5 + (r6 << 2)) = t66;
                r0 = t66;
                r6 = r4 - 1;
            }
            t67 = *G<u32>(fr + 4);
            t68 = *G<u32>(fr + 0);
            r8 = t67;
            r9 = t68;
        L_2ce418:
            r0 = (r6 - 1) + ((r6 - 1) >> 0x1f);
            r4 = (u32)((s32)((r6 - 1) + ((r6 - 1) >> 0x1f)) >> 1);
            if ((s32)r6 > (s32)r8) {
                t69 = *G<u32>(r5 + (r4 << 2));
                t70 = (u32)(s32)*G<s16>(t69 + 6);
                t71 = (u32)(s32)*G<s16>(r9 + 6);
                r0 = t71;
                r7 = t69 + 4;
                r1 = t70;
                if ((s32)t71 > (s32)t70) {
                    t72 = *G<u32>(r5 + (r4 << 2));
                    *G<u32>(r5 + (r6 << 2)) = t72;
                    r0 = t72;
                    r6 = r4;
                    goto L_2ce418;
                }
            }
            *G<u32>(r5 + (r6 << 2)) = r9;
        }
        t73 = *G<u32>(fr + 8);
        cnd_2ce464 = (s32)1 < (s32)(u32)((s32)((r11 - 4) - t73) >> 2);
        r1 = (r11 - 4) - t73;
        r0 = 1;
        r11 = r11 - 4;
        if (cnd_2ce464) goto L_2ce378;
    }
L_2ce47c:
    return r0;
L_2ce484:
    t74 = *G<u32>(r7);
    t75 = *G<u32>(r4);
    *G<u32>(fr + 0) = t74;
    t76 = *G<u32>(fr + 0);
    t77 = (u32)(s32)*G<s16>(t75 + 6);
    t78 = (u32)(s32)*G<s16>(t76 + 6);
    r1 = t77;
    r0 = t78;
    r11 = t75 + 4;
    if ((s32)t77 >= (s32)t78) goto L_2ce4b8;
L_2ce4b0:
    r6 = r4;
    goto L_2ce4e8;
L_2ce4b8:
    t79 = *G<u32>(r7);
    t80 = *G<u32>(r6);
    *G<u32>(fr + 0) = t79;
    t81 = *G<u32>(fr + 0);
    t82 = (u32)(s32)*G<s16>(t80 + 6);
    t83 = (u32)(s32)*G<s16>(t81 + 6);
    r1 = t82;
    r0 = t83;
    r11 = t80 + 4;
    if ((s32)t83 <= (s32)t82) goto L_2ce4e8;
L_2ce4e4:
    r6 = r7;
L_2ce4e8:
    r11 = *G<u32>(r6);
L_2ce4ec:
    t85 = *G<u32>(r4);
    t86 = (u32)(s32)*G<s16>(t85 + 6);
    t87 = (u32)(s32)*G<s16>(r11 + 6);
    r0 = t87;
    r6 = t85 + 4;
    r1 = t86;
    r4 = (((s32)t86 < (s32)t87) ? (r4 + 4) : r4);
    if ((s32)t86 < (s32)t87) goto L_2ce4ec;
L_2ce514:
    t88 = *G<u32>(r5 - 4);
    t89 = (u32)(s32)*G<s16>(r11 + 6);
    t90 = (u32)(s32)*G<s16>(t88 + 6);
    r7 = t88;
    r5 = r5 - 4;
    r0 = t90;
    r6 = r11 + 4;
    r2 = t89;
    if ((s32)t89 < (s32)t90) goto L_2ce514;
    if (r4 >= r5) {
        t91 = (u32)sub_2CE044(r4, r9, (u32)((s32)(r10 + (r10 >> 0x1f)) >> 1), r3);
        r0 = 0x10;
        r1 = r4 - r8;
        r10 = (u32)((s32)(r10 + (r10 >> 0x1f)) >> 1);
        r2 = 0;
        r14 = 0;
        r9 = r4;
        if ((s32)0x10 < (s32)(u32)((s32)(r4 - r8) >> 2)) goto L_2ce068;
        return r0;
    }
    t92 = *G<u32>(r5);
    t93 = *G<u32>(r4);
    *G<u32>(r4) = t92;
    *G<u32>(r5) = t93;
    r1 = t92;
    r0 = t93;
    r4 = r4 + 4;
    goto L_2ce4ec;
}
