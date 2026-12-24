// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x2fb70c: machine-generated draft
// not decompiled yet: sub_2DA604
GFUNC(0x2fb70c, u32, sub_2FB70C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    const Frame fr(8);   // 8 bytes of locals
    *G<u32>(fr + 0) = 0;
    t1 = (u32)sub_2DA604(fr + 0);
    return *G<u32>(fr + 0);
}

// 0x2fb728: machine-generated draft
// not decompiled yet: sub_2766AC, sub_27678C, sub_2AF3DC, sub_2E6334, sub_31C1A4
GFUNC(0x2fb728, u32, sub_2FB728, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t4{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_2fb75c{}, cnd_2fb87c{}, cnd_2fb8c0{}, cnd_2fb908{}, cnd_2fb928{}, cnd_2fb938{};
    const Frame fr(72);   // 72 bytes of locals
    r7 = r0;
    r3 = r1;
    r0 = 0;
L_2fb73c:
    t1 = *G<u32>((r7 + ((((r0 << 5) - r0) + (r0 << 6)) << 3)) + 0xed84);
    r1 = t1;
    r4 = (r7 + ((((r0 << 5) - r0) + (r0 << 6)) << 3)) + 0xed80;
    if (t1 != 0) {
        cnd_2fb75c = ((r0 + 1) & 0xff) < 8;
        r0 = (r0 + 1) & 0xff;
        if (cnd_2fb75c) goto L_2fb73c;
    } else {
        if (r0 < 8) goto L_2fb784;
    }
    return 8;
L_2fb784:
    t2 = *G<u8>(r7 + 0xbdac);
    *G<u32>((r7 + (t2 << 2)) + 0xbdc0) = r4;
    *G<u8>(r7 + 0xbdac) = *G<u8>(r7 + 0xbdac) + 1;
    t4 = (u32)sub_27678C(r4, r3, 0);
    *G<u8>(r4 + 0x2f5) = t2;
    t6 = (u32)sub_2E6334(*G<u32>(r4 + 4), 0, 0, 0);
    t7 = *G<u32>(r4 + 0x2f0);
    *G<u8>(r4 + 0x1ac) = 1;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = 0;
    *G<u32>(fr + 0x10) = 0;
    *G<u32>(fr + 0x14) = 0;
    *G<u32>(fr + 0x18) = 0;
    *G<u32>(fr + 0x1c) = 0;
    *G<u16>(t7 + 4) = 8;
    t8 = *G<u8>(r7 + 0xbdac);
    r6 = r7 + 0xbdac;
    r2 = 0;
    r8 = t2;
    r1 = 8;
    r0 = t8 - 1;
    r3 = 0;
    r14 = 0;
    r5 = t7;
    r10 = 1;
    r4 = 0;
    r9 = fr + 0;
    r11 = (((s32)(t8 - 1) > (s32)0) ? (fr + 0x10) : r11);
    if ((s32)(t8 - 1) <= (s32)0) goto L_2fb8e0;
L_2fb820:
    t9 = (u32)sub_2AF3DC(r7, r4);
    t10 = *G<u16>(t9 + 4);
    *G<u16>(r9 + (r4 << 1)) = t10;
    t11 = *G<u16>(t9);
    t12 = *G<u16>(r5);
    r1 = t10;
    r0 = t9;
    r2 = t11;
    r3 = t12;
    r14 = 0;
    if (t12 == t11) {
        *G<u16>(r11 + (r4 << 1)) = *G<u16>(r0 + 6);
        t14 = *G<u16>(r5 + 4);
        r3 = t14;
        r2 = r11 + (r4 << 1);
        if (t14 == 8) {
            if (r1 != 8) {
                *G<u16>(r5 + 4) = r1;
                t15 = *G<u16>(r0 + 6);
                if (t15 == 0) { *G<u16>(r0 + 6) = r10; }
                if (t15 == 0) { *G<u16>(r2) = r10; }
                r1 = t15;
            }
        }
    }
    t16 = *G<u8>(r6);
    cnd_2fb87c = (s32)(t16 - 1) > (s32)((r4 + 1) & 0xff);
    r0 = t16;
    r1 = r4 + 1;
    r2 = t16 - 1;
    r4 = (r4 + 1) & 0xff;
    if (cnd_2fb87c) goto L_2fb820;
    t17 = *G<u16>(r5 + 4);
    r0 = ((t17 != 8) ? 1 : t17);
    if (t17 == 8) goto L_2fb8e0;
L_2fb8a4:
    r1 = 0;
    if ((s32)r2 > (s32)0) {
    L_2fb8b0:
        t18 = *G<u16>(r11 + (r1 << 1));
        r3 = t18;
        if (t18 != r0) {
            cnd_2fb8c0 = (s32)r2 > (s32)((r1 + 1) & 0xff);
            r1 = (r1 + 1) & 0xff;
            if (cnd_2fb8c0) goto L_2fb8b0;
        }
    }
    if (r2 != r1) goto L_2fb938;
    *G<u16>(r5 + 6) = r0;
    goto L_2fb944;
L_2fb8e0:
    t19 = *G<u8>(r6);
    r1 = t19;
    r0 = 0;
    r3 = t19 - 1;
L_2fb8ec:
    r1 = 0;
    if ((s32)r3 > (s32)0) {
    L_2fb8f8:
        t20 = *G<u16>(r9 + (r1 << 1));
        r2 = t20;
        if (t20 != r0) {
            cnd_2fb908 = (s32)r3 > (s32)((r1 + 1) & 0xff);
            r1 = (r1 + 1) & 0xff;
            if (cnd_2fb908) goto L_2fb8f8;
        }
    }
    if (r3 == r1) {
        *G<u16>(r5 + 4) = r0;
        goto L_2fb944;
    }
    cnd_2fb928 = (s32)(r0 + 1) < (s32)8;
    r0 = r0 + 1;
    if (cnd_2fb928) goto L_2fb8ec;
    goto L_2fb944;
L_2fb938:
    cnd_2fb938 = (s32)(r0 + 1) < (s32)9;
    r0 = r0 + 1;
    if (cnd_2fb938) goto L_2fb8a4;
L_2fb944:
    t21 = (u32)sub_2766AC(r7, r8);
    t22 = (u32)sub_31C1A4((r7 + ((((r8 << 3) - r8) + (r8 << 9)) << 2)) + 0x3be8, r5, 0x81c, 0);
    return r8;
}

// 0x2fb980: machine-generated draft
// not decompiled yet: sub_2FC524, sub_309A20, sub_30A1DC
GFUNC(0x2fb980, u32, sub_2FB980, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t18{}, t19{}, t2{}, t21{}, t22{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t32{}, t5{}, t6{}, t8{}, t9{};
    u64 t31{}, t33{};
    bool cnd_2fba54{}, cnd_2fbaf8{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = (u32)sub_2FC524(0);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = 0;
    *G<u32>(fr + 0x10) = 0;
    r0 = 0;
    r9 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = t1;
    r11 = 0x4ec440;
    r8 = 0;
    r4 = 0;
    r10 = 1;
    r1 = 0;
L_2fb9c0:
    t2 = *G<u16>(r7 + (r4 << 2));
    r0 = r7 + (r4 << 2);
    r5 = t2;
    if (t2 != 0) {
        t3 = *G<u32>(r11);
        t5 = *G<u32>(*G<u32>(t3 + 0x950));
        if (t5 > r5) { *G<u32>(t3 + 0x958) = r5; }
        if (t5 > r5) { *G<u8>(t3 + 0x960) = r10; }
        t6 = (u32)sub_309A20(t3 + 0x94c, ((t5 <= r5) ? 0xffffffff : r5));
        *G<u32>(t3 + 0x95c) = t6;
        t8 = *G<u32>(r11);
        t9 = *G<u8>(t6 + 0x4c);
        t11 = *G<u32>(*G<u32>(t8 + 0x918));
        if (t11 > t9) { *G<u32>(t8 + 0x920) = t9; }
        if (t11 > t9) { *G<u8>(t8 + 0x928) = r10; }
        t12 = (u32)sub_309A20(t8 + 0x914, ((t11 <= t9) ? 0xffffffff : t9));
        t13 = xr.r1;
        *G<u32>(t8 + 0x924) = t12;
        t14 = *G<u8>(t12 + 0x6e);
        r0 = t14;
        r1 = t13;
        r6 = t8 + 0x914;
        r2 = 0;
        r14 = 0;
        if (t14 <= r9) {
            *G<u16>((fr + 0) + (r8 << 1)) = r5;
            r0 = (fr + 0) + (r8 << 1);
            r8 = r8 + 1;
        }
    }
    cnd_2fba54 = (s32)(r4 + 1) < (s32)5;
    r4 = r4 + 1;
    if (cnd_2fba54) goto L_2fb9c0;
    r4 = 0;
L_2fba64:
    t15 = *G<u16>((r7 + (r4 << 2)) + 0x14);
    r0 = r7 + (r4 << 2);
    r5 = t15;
    if (t15 != 0) {
        t16 = *G<u32>(r11);
        t18 = *G<u32>(*G<u32>(t16 + 0x950));
        if (t18 > r5) { *G<u32>(t16 + 0x958) = r5; }
        if (t18 > r5) { *G<u8>(t16 + 0x960) = r10; }
        t19 = (u32)sub_309A20(t16 + 0x94c, ((t18 <= r5) ? 0xffffffff : r5));
        *G<u32>(t16 + 0x95c) = t19;
        t21 = *G<u32>(r11);
        t22 = *G<u8>(t19 + 0x4c);
        t24 = *G<u32>(*G<u32>(t21 + 0x918));
        if (t24 > t22) { *G<u32>(t21 + 0x920) = t22; }
        if (t24 > t22) { *G<u8>(t21 + 0x928) = r10; }
        t25 = (u32)sub_309A20(t21 + 0x914, ((t24 <= t22) ? 0xffffffff : t22));
        t26 = xr.r1;
        *G<u32>(t21 + 0x924) = t25;
        t27 = *G<u8>(t25 + 0x6e);
        r0 = t27;
        r1 = t26;
        r6 = t21 + 0x914;
        r2 = 0;
        r14 = 0;
        if (t27 <= r9) {
            *G<u16>((fr + 0) + (r8 << 1)) = r5;
            r0 = (fr + 0) + (r8 << 1);
            r8 = r8 + 1;
        }
    }
    cnd_2fbaf8 = (s32)(r4 + 1) < (s32)5;
    r4 = r4 + 1;
    if (cnd_2fbaf8) goto L_2fba64;
    r0 = ((r8 == 0) ? 0 : r0);
    if (r8 != 0) {
        t28 = (u32)sub_30A1DC();
        t29 = *G<u32>(t28);
        t30 = *G<u32>(t28 + 4);
        t31 = (u64)t29 * (u64)0x6c078965;
        t32 = (((t29 * 0x5d588b65) + ((t30 * 0x6c078965) + (u32)(t31 >> 32))) + 0) + ((((u32)t31 + 0x269ec3) < (u32)t31) ? 1 : 0);
        *G<u32>(t28 + 4) = t32;
        *G<u32>(t28) = (u32)t31 + 0x269ec3;
        t33 = (u64)t32 * (u64)r8;
        r0 = *G<u16>((fr + 0) + ((u32)(t33 >> 32) << 1));
        r14 = 0;
        r3 = (t30 * 0x6c078965) + (u32)(t31 >> 32);
        r2 = (u32)t31 + 0x269ec3;
        r12 = t30;
        r1 = fr + 0;
        r5 = 0x269ec3;
        r4 = (u32)t31;
        r6 = (u32)(t31 >> 32);
    }
    return r0;
}

// 0x2fbb68: machine-generated draft
// not decompiled yet: sub_2AF3DC, sub_305300, sub_309A20
GFUNC(0x2fbb68, u32, sub_2FBB68, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t2{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    bool cnd_2fbc04{};
    t1 = *G<u8>(r0 + 0xbdac);
    r6 = 0;
    r8 = r0 + 0xbdac;
    r7 = r0;
    r4 = 0;
    r9 = (((s32)t1 > (s32)0) ? 0x4ec440 : r9);
    r10 = (((s32)t1 > (s32)0) ? 1 : r10);
    r0 = t1;
    if ((s32)t1 <= (s32)0) goto L_2fbc20;
L_2fbb94:
    t2 = *G<u32>(r7 + 4);
    r0 = t2;
    if (t2 == 3) goto L_2fbc2c;
    t3 = (u32)sub_2AF3DC(r7, r4);
    r1 = 0;
    r0 = t3;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_2fbbac:
    t4 = (u32)(s32)*G<s16>(r0 + 0x5c);
    r1 = t4;
    if ((s32)t4 > (s32)0) {
        t5 = *G<u32>(r9);
        t6 = *G<u16>(r0 + 2);
        t8 = *G<u32>(*G<u32>(t5 + 0x918));
        if (t8 > t6) { *G<u32>(t5 + 0x920) = t6; }
        if (t8 > t6) { *G<u8>(t5 + 0x928) = r10; }
        t9 = (u32)sub_309A20(t5 + 0x914, ((t8 <= t6) ? 0xffffffff : t6));
        t10 = xr.r1;
        *G<u32>(t5 + 0x924) = t9;
        t11 = *G<u8>(t9 + 0x6e);
        r2 = 0;
        r1 = t10;
        r5 = t5 + 0x914;
        r0 = (((t11 > 8) ? 8 : t11) + r6) + 1;
        r14 = 0;
        r6 = ((((t11 > 8) ? 8 : t11) + r6) + 1) & 0xff;
    }
    t12 = *G<u8>(r8);
    cnd_2fbc04 = (s32)t12 > (s32)(r4 + 1);
    r0 = t12;
    r4 = r4 + 1;
    if (cnd_2fbc04) goto L_2fbb94;
    r0 = ((r6 > 0x1a) ? 0 : r0);
    if (r6 > 0x1a) goto L_2fbc28;
L_2fbc20:
    r0 = (0x1a - r6) & 0xff;
L_2fbc28:
    return r0;
L_2fbc2c:
    t13 = (u32)sub_305300(r7, 0, r4);
    t14 = xr.r1;
    r2 = 0;
    r1 = t14;
    r0 = t13;
    r3 = 0;
    r14 = 0;
    goto L_2fbbac;
}

// 0x2fbc4c: machine-generated draft
// not decompiled yet: sub_2F1610
GFUNC(0x2fbc4c, u32, sub_2FBC4C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t4{}, t5{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t2 = (u32)sub_2F1610(*G<u32>(0x530640), 0x3f, 0, fr + 0);
    t4 = *G<u32>(fr + 0);
    t5 = *G<u32>(fr + 4);
    *G<u32>(r0) = t4;
    *G<u32>(r0 + 4) = t5;
    return t4;
}

// 0x2fbc90: machine-generated draft
// not decompiled yet: sub_2F7B60
GFUNC(0x2fbc90, u32, sub_2FBC90, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    r0 = ((r1 >= 0x5e) ? 0 : r0);
    if (r1 < 0x5e) {
        return sub_2F7B60((r0 + ((r1 + (r1 << 2)) << 2)) + 0xb0);
    }
    return r0;
}

// 0x2fbcb0: machine-generated draft
// not decompiled yet: sub_2FC5B8, sub_2FC8B8, sub_2FC974, sub_2FCA24, sub_2FCA80, sub_309A20, sub_30A1DC, sub_321E1C
GFUNC(0x2fbcb0, u32, sub_2FBCB0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 sv_2fbf7c_r7{}, t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t42{}, t43{}, t44{}, t46{}, t48{}, t5{}, t50{}, t51{}, t52{}, t53{}, t55{}, t56{}, t58{}, t59{}, t60{}, t63{}, t7{}, t8{}, t9{};
    u64 t54{}, t57{};
    float t40{};
    const Frame fr(60, 4);   // 56 bytes of locals, 1 stack arguments
    *G<u32>(fr + 56) = a4;
    *G<u32>(fr + 4) = r0;
    *G<u32>(fr + 8) = r1;
    *G<u32>(fr + 12) = r2;
    *G<u32>(fr + 16) = r3;
    t1 = *G<u32>(fr + 0x38);
    t2 = *G<u32>(0x4ec440);
    t4 = *G<u32>(*G<u32>(t2 + 0xe4));
    if (t4 > r1) { *G<u32>(t2 + 0xec) = r1; }
    if (t4 > r1) { *G<u8>(t2 + 0xf4) = 1; }
    t5 = (u32)sub_309A20(t2 + 0xe0, ((t4 <= r1) ? 0xffffffff : r1));
    *G<u32>(t2 + 0xf0) = t5;
    t7 = *G<u32>(t1);
    t8 = *G<u32>(t1 + 0x14);
    r8 = r3;
    r9 = 1;
    r11 = r2;
    r7 = 0x4ec440;
    r4 = t1;
    r0 = t8;
    r5 = t2 + 0xe0;
    r1 = t7;
    r14 = 0;
    r6 = t5;
    r2 = 0;
    if (t7 == 0) {
        t9 = *G<u32>(r6);
        *G<u32>(r4 + 0x14) = (r0 & 0xfffff9ff) | (0x600 & (t9 << 8));
        t10 = *G<u32>(r6);
        t11 = (((r0 & 0xfffff9ff) | (0x600 & (t9 << 8))) & 0xffff87ff) | (0x7800 & (t10 << 8));
        *G<u32>(r4 + 0x14) = t11;
        r1 = 0x7800 & (t10 << 8);
        r2 = 0x7800;
        r0 = t11;
    }
    t12 = *G<u8>(r6 + 0x32);
    t13 = *G<u32>(r7);
    t14 = ((r9 == ((r0 << 0x15) >> 0x1e)) ? 0 : ((r9 != ((r0 << 0x15) >> 0x1e)) ? 1 : r10));
    t16 = *G<u32>(*G<u32>(t13 + 0x1e0));
    if (t16 > t12) { *G<u32>(t13 + 0x1e8) = t12; }
    if (t16 > t12) { *G<u8>(t13 + 0x1f0) = r9; }
    t17 = (u32)sub_309A20(t13 + 0x1dc, ((t16 <= t12) ? 0xffffffff : t12));
    t18 = xr.r1;
    *G<u32>(t13 + 0x1ec) = t17;
    r0 = t17;
    r1 = t18;
    r10 = t14;
    r7 = t13 + 0x1dc;
    r5 = t12;
    r2 = 0;
    r14 = 0;
    if (t12 != 0) {
        if (r10 == 0) {
            t19 = *G<u32>(r4);
            r0 = t19;
            if (t19 != 0) {
                t20 = (u32)sub_2FCA80(r8, 0x32);
                t21 = xr.r1;
                r1 = t21;
                r0 = t20;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t20 != 0) {
                    t22 = (u32)sub_2FCA24(r8, 0x22);
                    r1 = 0;
                    r0 = t22;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    if (t22 == 0) {
                        t23 = *G<u32>(r4 + 0x14);
                        *G<u32>(r4 + 0x14) = t23 | 0x1000000;
                        r0 = t23 | 0x1000000;
                    }
                    if (r5 == 0x23) goto L_2fbed4;
                }
            }
        }
        *G<u8>(r4 + 4) = r5;
        *G<u16>(r4 + 6) = 0;
        t24 = (u32)(s32)*G<s16>(r8 + 0x5c);
        r0 = t24;
        if ((s32)t24 > (s32)0) {
            if (r5 == 0x5a) {
                t25 = (u32)sub_2FC974(r8);
                t26 = xr.r1;
                r0 = t25;
                r1 = t26;
                r2 = 0;
                r14 = 0;
                if (t25 == 0) goto L_2fbed4;
            }
            t27 = (u32)sub_2FCA80(r11, 0x5a);
            t28 = xr.r1;
            r1 = t28;
            r0 = t27;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t27 != 0) {
                t29 = *G<u32>(r6);
                r1 = t29 << 0x19;
                r0 = 3;
                if (3 == ((t29 << 0x19) >> 0x1c)) {
                    r0 = *G<u32>(r4 + 0x14) | 0x880000;
                    goto L_2fbed0;
                }
            }
            t31 = (u32)sub_2FCA80(r8, 0x17);
            t32 = xr.r1;
            r1 = t32;
            r0 = t31;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t31 == 0) goto L_2fbedc;
            t33 = (u32)sub_2FCA80(r11, 0x1a);
            t34 = xr.r1;
            r1 = t34;
            r0 = t33;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t33 != 0) goto L_2fbedc;
            t35 = *G<u16>(r11 + 2);
            t36 = *G<u16>(r8 + 2);
            t37 = ((t35 != 0xffff) ? 0 : ((t35 == 0xffff) ? 1 : t35)) == ((t36 != 0xffff) ? 0 : ((t36 == 0xffff) ? 1 : 0xffff));
            r1 = ((t35 != 0xffff) ? 0 : ((t35 == 0xffff) ? 1 : t35));
            r0 = ((t36 != 0xffff) ? 0 : ((t36 == 0xffff) ? 1 : 0xffff));
            r2 = t36;
            if (t37 != 0) goto L_2fbedc;
            t38 = *G<u32>(r4 + 0x14);
            r0 = t38;
            r1 = t38 << 0x15;
            if (r9 == ((t38 << 0x15) >> 0x1e)) {
                if ((r0 & 0x7800) == 0) goto L_2fbedc;
                r1 = r0 << 0x11;
                if (r9 == ((r0 << 0x11) >> 0x1c)) goto L_2fbedc;
            }
            r0 = r0 | 0x480000;
        L_2fbed0:
            *G<u32>(r4 + 0x14) = r0;
        }
    }
L_2fbed4:
    return r0;
L_2fbedc:
    t39 = (u32)sub_2FCA24(r8, r5);
    r1 = 0;
    r0 = t39;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t39 != 0) goto L_2fbed4;
    t40 = subf_2FC918(r8, r5);
    t42 = *G<u32>(r6);
    t43 = *G<u32>(0x4e676c);
    t44 = *G<u8>(t43 + 0x5f);
    t46 = (u32)sub_321E1C(*G<u8>((t43 + ((t42 << 0x10) >> 0x1d)) + 0x60) * ((r5 == 0x57) ? 0x64 : (ftou((t40 * 100.0f)) & 0xff)), t44);
    t48 = (u32)sub_2FC8B8(t46);
    r0 = t48;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = u2f(ftou((t40 * 100.0f)));
    f1 = 100.0f;
    if (t48 == 0) goto L_2fbed4;
    *G<u16>(r4 + 6) = *G<u16>(r6 + 0x16);
    t50 = *G<u32>(r6);
    r0 = (t50 << 8) >> 0x1c;
    r1 = t50 << 0xc;
    r7 = (t50 << 0xc) >> 0x1c;
    if (((t50 << 0xc) >> 0x1c) > ((t50 << 8) >> 0x1c)) {
        r1 = r7;
        sv_2fbf7c_r7 = r0;
        r0 = r7;
        r7 = sv_2fbf7c_r7;
    }
    t51 = (u32)sub_30A1DC();
    *G<u32>(fr + 0) = (r0 - r7) + 1;
    t52 = *G<u32>(t51);
    t53 = *G<u32>(t51 + 4);
    t54 = (u64)t52 * (u64)0x6c078965;
    t55 = (((t52 * 0x5d588b65) + ((t53 * 0x6c078965) + (u32)(t54 >> 32))) + 0) + ((((u32)t54 + 0x269ec3) < (u32)t54) ? 1 : 0);
    *G<u32>(t51 + 4) = t55;
    *G<u32>(t51) = (u32)t54 + 0x269ec3;
    t56 = *G<u32>(fr + 0);
    t57 = (u64)t55 * (u64)t56;
    *G<u8>(r4 + 5) = ((u32)(t57 >> 32) + r7) & 0xff;
    r0 = ((u32)(t57 >> 32) + r7) & 0xff;
    r10 = t56;
    r14 = 0x269ec3;
    r2 = (u32)t54 + 0x269ec3;
    r1 = (u32)t57;
    r3 = t53;
    r12 = 0x5d588b65;
    r11 = (u32)(t54 >> 32);
    if (!((r5 != 0xc) || ((((u32)(t57 >> 32) + r7) & 0xff) != 0))) {
        t58 = *G<u32>(r4 + 0x14);
        *G<u32>(r4 + 0x14) = t58 | 0xa0000000;
        t59 = (u32)(s32)*G<s16>(r8 + 0x5c);
        *G<u32>(r4) = t59;
        *G<u16>(r4 + 6) = 0;
        *G<u8>(r4 + 4) = 0;
        *G<u32>(r4 + 0x14) = ((t58 | 0xa0000000) & 0xfffffff8) & 0xe1ffffff;
        r1 = ((t58 | 0xa0000000) & 0xfffffff8) & 0xe1ffffff;
        r0 = 0;
        r2 = t59;
    }
    t60 = *G<u32>(r4);
    r0 = t60;
    if (t60 != 0) goto L_2fbed4;
    *G<u32>(fr + 0) = r9;
    t63 = (u32)sub_2FC5B8(0, (*G<u32>(r6) << 4) >> 0x1c, r8, r4, 0.0f, 0.0f, *G<u32>(fr + 0));
    return t63;
}

// 0x2fc060: machine-generated draft
// not decompiled yet: sub_30A1DC
GFUNC(0x2fc060, u32, sub_2FC060, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    u32 t1{}, t11{}, t13{}, t14{}, t15{}, t17{}, t19{}, t2{}, t20{}, t21{}, t23{}, t25{}, t26{}, t27{}, t29{}, t3{}, t31{}, t32{}, t33{}, t35{}, t37{}, t38{}, t39{}, t41{}, t43{}, t44{}, t45{}, t47{}, t49{}, t5{}, t50{}, t51{}, t53{}, t55{}, t56{}, t57{}, t59{}, t7{}, t8{}, t9{};
    u64 t10{}, t12{}, t16{}, t18{}, t22{}, t24{}, t28{}, t30{}, t34{}, t36{}, t4{}, t40{}, t42{}, t46{}, t48{}, t52{}, t54{}, t58{}, t6{}, t60{};
    switch (r0) {
        case 0: goto L_2fc38c;
        case 1: goto L_2fc0ac;
        case 2: goto L_2fc0b4;
        case 3: goto L_2fc0bc;
        case 4: goto L_2fc0c4;
        case 5: goto L_2fc0cc;
        case 6: goto L_2fc114;
        case 7: goto L_2fc15c;
        case 8: goto L_2fc1a4;
        case 9: goto L_2fc1ec;
        case 10: goto L_2fc230;
        case 11: goto L_2fc27c;
        case 12: goto L_2fc2c0;
        case 13: goto L_2fc304;
        case 14: goto L_2fc348;
    }
    goto L_2fc38c;
L_2fc0ac:
    return 2;
L_2fc0b4:
    return 3;
L_2fc0bc:
    return 4;
L_2fc0c4:
    return 8;
L_2fc0cc:
    t1 = (u32)sub_30A1DC();
    t2 = *G<u32>(t1);
    t3 = *G<u32>(t1 + 4);
    t4 = (u64)t2 * (u64)0x6c078965;
    t5 = (((t2 * 0x5d588b65) + ((t3 * 0x6c078965) + (u32)(t4 >> 32))) + 0) + ((((u32)t4 + 0x269ec3) < (u32)t4) ? 1 : 0);
    *G<u32>(t1 + 4) = t5;
    *G<u32>(t1) = (u32)t4 + 0x269ec3;
    t6 = (u64)t5 * (u64)2;
    return ((u32)(t6 >> 32) + 1) & 0xff;
L_2fc114:
    t7 = (u32)sub_30A1DC();
    t8 = *G<u32>(t7);
    t9 = *G<u32>(t7 + 4);
    t10 = (u64)t8 * (u64)0x6c078965;
    t11 = (((t8 * 0x5d588b65) + ((t9 * 0x6c078965) + (u32)(t10 >> 32))) + 0) + ((((u32)t10 + 0x269ec3) < (u32)t10) ? 1 : 0);
    *G<u32>(t7 + 4) = t11;
    *G<u32>(t7) = (u32)t10 + 0x269ec3;
    t12 = (u64)t11 * (u64)3;
    return ((u32)(t12 >> 32) + 1) & 0xff;
L_2fc15c:
    t13 = (u32)sub_30A1DC();
    t14 = *G<u32>(t13);
    t15 = *G<u32>(t13 + 4);
    t16 = (u64)t14 * (u64)0x6c078965;
    t17 = (((t14 * 0x5d588b65) + ((t15 * 0x6c078965) + (u32)(t16 >> 32))) + 0) + ((((u32)t16 + 0x269ec3) < (u32)t16) ? 1 : 0);
    *G<u32>(t13 + 4) = t17;
    *G<u32>(t13) = (u32)t16 + 0x269ec3;
    t18 = (u64)t17 * (u64)4;
    return ((u32)(t18 >> 32) + 1) & 0xff;
L_2fc1a4:
    t19 = (u32)sub_30A1DC();
    t20 = *G<u32>(t19);
    t21 = *G<u32>(t19 + 4);
    t22 = (u64)t20 * (u64)0x6c078965;
    t23 = (((t20 * 0x5d588b65) + ((t21 * 0x6c078965) + (u32)(t22 >> 32))) + 0) + ((((u32)t22 + 0x269ec3) < (u32)t22) ? 1 : 0);
    *G<u32>(t19 + 4) = t23;
    *G<u32>(t19) = (u32)t22 + 0x269ec3;
    t24 = (u64)t23 * (u64)5;
    return ((u32)(t24 >> 32) + 1) & 0xff;
L_2fc1ec:
    t25 = (u32)sub_30A1DC();
    t26 = *G<u32>(t25);
    t27 = *G<u32>(t25 + 4);
    t28 = (u64)t26 * (u64)0x6c078965;
    t29 = (((t26 * 0x5d588b65) + ((t27 * 0x6c078965) + (u32)(t28 >> 32))) + 0) + ((((u32)t28 + 0x269ec3) < (u32)t28) ? 1 : 0);
    *G<u32>(t25 + 4) = t29;
    *G<u32>(t25) = (u32)t28 + 0x269ec3;
    t30 = (u64)t29 * (u64)8;
    r0 = (u32)(t30 >> 32) + 1;
    r14 = 0;
    r12 = (t27 * 0x6c078965) + (u32)(t28 >> 32);
    r2 = t29;
    r4 = t27;
    r1 = (u32)t30;
    r3 = (u32)t28 + 0x269ec3;
    r6 = 0x269ec3;
    r5 = (u32)t28;
    r7 = (u32)(t28 >> 32);
    goto L_2fc274;
L_2fc230:
    t31 = (u32)sub_30A1DC();
    t32 = *G<u32>(t31);
    t33 = *G<u32>(t31 + 4);
    t34 = (u64)t32 * (u64)0x6c078965;
    t35 = (((t32 * 0x5d588b65) + ((t33 * 0x6c078965) + (u32)(t34 >> 32))) + 0) + ((((u32)t34 + 0x269ec3) < (u32)t34) ? 1 : 0);
    *G<u32>(t31 + 4) = t35;
    *G<u32>(t31) = (u32)t34 + 0x269ec3;
    t36 = (u64)t35 * (u64)2;
    r0 = (u32)(t36 >> 32) + 2;
    r14 = 0;
    r3 = (u32)t34 + 0x269ec3;
    r4 = 0x6c078965;
    r2 = t35;
    r12 = 0x5d588b65;
    r6 = 0x269ec3;
    r5 = (u32)t34;
    r7 = (u32)(t34 >> 32);
    r1 = (u32)t36;
L_2fc274:
    return r0 & 0xff;
L_2fc27c:
    t37 = (u32)sub_30A1DC();
    t38 = *G<u32>(t37);
    t39 = *G<u32>(t37 + 4);
    t40 = (u64)t38 * (u64)0x6c078965;
    t41 = (((t38 * 0x5d588b65) + ((t39 * 0x6c078965) + (u32)(t40 >> 32))) + 0) + ((((u32)t40 + 0x269ec3) < (u32)t40) ? 1 : 0);
    *G<u32>(t37 + 4) = t41;
    *G<u32>(t37) = (u32)t40 + 0x269ec3;
    t42 = (u64)t41 * (u64)3;
    r0 = (u32)(t42 >> 32) + 2;
    r14 = 0;
    r12 = (t39 * 0x6c078965) + (u32)(t40 >> 32);
    r3 = (u32)t40 + 0x269ec3;
    r4 = t39;
    r1 = (u32)t42;
    r2 = t41;
    r6 = 0x269ec3;
    r5 = (u32)t40;
    r7 = (u32)(t40 >> 32);
    goto L_2fc274;
L_2fc2c0:
    t43 = (u32)sub_30A1DC();
    t44 = *G<u32>(t43);
    t45 = *G<u32>(t43 + 4);
    t46 = (u64)t44 * (u64)0x6c078965;
    t47 = (((t44 * 0x5d588b65) + ((t45 * 0x6c078965) + (u32)(t46 >> 32))) + 0) + ((((u32)t46 + 0x269ec3) < (u32)t46) ? 1 : 0);
    *G<u32>(t43 + 4) = t47;
    *G<u32>(t43) = (u32)t46 + 0x269ec3;
    t48 = (u64)t47 * (u64)2;
    r0 = (u32)(t48 >> 32) + 3;
    r14 = 0;
    r2 = t47;
    r3 = (u32)t46 + 0x269ec3;
    r4 = t45;
    r1 = (u32)t48;
    r12 = 0x5d588b65;
    r6 = 0x269ec3;
    r5 = (u32)t46;
    r7 = (u32)(t46 >> 32);
    goto L_2fc274;
L_2fc304:
    t49 = (u32)sub_30A1DC();
    t50 = *G<u32>(t49);
    t51 = *G<u32>(t49 + 4);
    t52 = (u64)t50 * (u64)0x6c078965;
    t53 = (((t50 * 0x5d588b65) + ((t51 * 0x6c078965) + (u32)(t52 >> 32))) + 0) + ((((u32)t52 + 0x269ec3) < (u32)t52) ? 1 : 0);
    *G<u32>(t49 + 4) = t53;
    *G<u32>(t49) = (u32)t52 + 0x269ec3;
    t54 = (u64)t53 * (u64)4;
    r0 = (u32)(t54 >> 32) + 3;
    r14 = 0;
    r2 = t53;
    r3 = (u32)t52 + 0x269ec3;
    r12 = t51;
    r1 = (u32)t54;
    r4 = 0x5d588b65;
    r6 = 0x269ec3;
    r5 = (u32)t52;
    r7 = (u32)(t52 >> 32);
    goto L_2fc274;
L_2fc348:
    t55 = (u32)sub_30A1DC();
    t56 = *G<u32>(t55);
    t57 = *G<u32>(t55 + 4);
    t58 = (u64)t56 * (u64)0x6c078965;
    t59 = (((t56 * 0x5d588b65) + ((t57 * 0x6c078965) + (u32)(t58 >> 32))) + 0) + ((((u32)t58 + 0x269ec3) < (u32)t58) ? 1 : 0);
    *G<u32>(t55 + 4) = t59;
    *G<u32>(t55) = (u32)t58 + 0x269ec3;
    t60 = (u64)t59 * (u64)5;
    r0 = (u32)(t60 >> 32) + 4;
    r14 = 0;
    r2 = t59;
    r4 = t56;
    r12 = t57;
    r1 = (u32)t60;
    r3 = (u32)t58 + 0x269ec3;
    r6 = 0x269ec3;
    r5 = (u32)t58;
    r7 = (u32)(t58 >> 32);
    goto L_2fc274;
L_2fc38c:
    return 1;
}

// 0x2fc0b4: machine-generated draft
GFUNC(0x2fc0b4, u32, sub_2FC0B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 3;
}

// 0x2fc0bc: machine-generated draft
GFUNC(0x2fc0bc, u32, sub_2FC0BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 4;
}

// 0x2fc0c4: machine-generated draft
GFUNC(0x2fc0c4, u32, sub_2FC0C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 8;
}

// 0x2fc0cc: machine-generated draft
// not decompiled yet: sub_30A1DC
GFUNC(0x2fc0cc, u32, sub_2FC0CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t5{};
    u64 t4{}, t6{};
    t1 = (u32)sub_30A1DC();
    t2 = *G<u32>(t1);
    t3 = *G<u32>(t1 + 4);
    t4 = (u64)t2 * (u64)0x6c078965;
    t5 = (((t2 * 0x5d588b65) + ((t3 * 0x6c078965) + (u32)(t4 >> 32))) + 0) + ((((u32)t4 + 0x269ec3) < (u32)t4) ? 1 : 0);
    *G<u32>(t1 + 4) = t5;
    *G<u32>(t1) = (u32)t4 + 0x269ec3;
    t6 = (u64)t5 * (u64)2;
    return ((u32)(t6 >> 32) + 1) & 0xff;
}

// 0x2fc114: machine-generated draft
// not decompiled yet: sub_30A1DC
GFUNC(0x2fc114, u32, sub_2FC114, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t5{};
    u64 t4{}, t6{};
    t1 = (u32)sub_30A1DC();
    t2 = *G<u32>(t1);
    t3 = *G<u32>(t1 + 4);
    t4 = (u64)t2 * (u64)0x6c078965;
    t5 = (((t2 * 0x5d588b65) + ((t3 * 0x6c078965) + (u32)(t4 >> 32))) + 0) + ((((u32)t4 + 0x269ec3) < (u32)t4) ? 1 : 0);
    *G<u32>(t1 + 4) = t5;
    *G<u32>(t1) = (u32)t4 + 0x269ec3;
    t6 = (u64)t5 * (u64)3;
    return ((u32)(t6 >> 32) + 1) & 0xff;
}

// 0x2fc15c: machine-generated draft
// not decompiled yet: sub_30A1DC
GFUNC(0x2fc15c, u32, sub_2FC15C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t5{};
    u64 t4{}, t6{};
    t1 = (u32)sub_30A1DC();
    t2 = *G<u32>(t1);
    t3 = *G<u32>(t1 + 4);
    t4 = (u64)t2 * (u64)0x6c078965;
    t5 = (((t2 * 0x5d588b65) + ((t3 * 0x6c078965) + (u32)(t4 >> 32))) + 0) + ((((u32)t4 + 0x269ec3) < (u32)t4) ? 1 : 0);
    *G<u32>(t1 + 4) = t5;
    *G<u32>(t1) = (u32)t4 + 0x269ec3;
    t6 = (u64)t5 * (u64)4;
    return ((u32)(t6 >> 32) + 1) & 0xff;
}

// 0x2fc1a4: machine-generated draft
// not decompiled yet: sub_30A1DC
GFUNC(0x2fc1a4, u32, sub_2FC1A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t5{};
    u64 t4{}, t6{};
    t1 = (u32)sub_30A1DC();
    t2 = *G<u32>(t1);
    t3 = *G<u32>(t1 + 4);
    t4 = (u64)t2 * (u64)0x6c078965;
    t5 = (((t2 * 0x5d588b65) + ((t3 * 0x6c078965) + (u32)(t4 >> 32))) + 0) + ((((u32)t4 + 0x269ec3) < (u32)t4) ? 1 : 0);
    *G<u32>(t1 + 4) = t5;
    *G<u32>(t1) = (u32)t4 + 0x269ec3;
    t6 = (u64)t5 * (u64)5;
    return ((u32)(t6 >> 32) + 1) & 0xff;
}

// 0x2fc1ec: machine-generated draft
// not decompiled yet: sub_30A1DC
GFUNC(0x2fc1ec, u32, sub_2FC1EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    u32 t1{}, t2{}, t3{}, t5{};
    u64 t4{}, t6{};
    t1 = (u32)sub_30A1DC();
    t2 = *G<u32>(t1);
    t3 = *G<u32>(t1 + 4);
    t4 = (u64)t2 * (u64)0x6c078965;
    t5 = (((t2 * 0x5d588b65) + ((t3 * 0x6c078965) + (u32)(t4 >> 32))) + 0) + ((((u32)t4 + 0x269ec3) < (u32)t4) ? 1 : 0);
    *G<u32>(t1 + 4) = t5;
    *G<u32>(t1) = (u32)t4 + 0x269ec3;
    t6 = (u64)t5 * (u64)8;
    r0 = (u32)(t6 >> 32) + 1;
    r14 = 0;
    r12 = (t3 * 0x6c078965) + (u32)(t4 >> 32);
    r2 = t5;
    r4 = t3;
    r1 = (u32)t6;
    r3 = (u32)t4 + 0x269ec3;
    r6 = 0x269ec3;
    r5 = (u32)t4;
    r7 = (u32)(t4 >> 32);
    goto L_2fc274;
L_2fc274:
    return r0 & 0xff;
}

// 0x2fc274: machine-generated draft
GFUNC(0x2fc274, u32, sub_2FC274, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0 & 0xff;
}

// 0x2fc27c: machine-generated draft
// not decompiled yet: sub_2FC274, sub_30A1DC
GFUNC(0x2fc27c, u32, sub_2FC27C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t5{};
    u64 t4{}, t6{};
    t1 = (u32)sub_30A1DC();
    t2 = *G<u32>(t1);
    t3 = *G<u32>(t1 + 4);
    t4 = (u64)t2 * (u64)0x6c078965;
    t5 = (((t2 * 0x5d588b65) + ((t3 * 0x6c078965) + (u32)(t4 >> 32))) + 0) + ((((u32)t4 + 0x269ec3) < (u32)t4) ? 1 : 0);
    *G<u32>(t1 + 4) = t5;
    *G<u32>(t1) = (u32)t4 + 0x269ec3;
    t6 = (u64)t5 * (u64)3;
    return sub_2FC274((u32)(t6 >> 32) + 2);
}

// 0x2fc3a0: machine-generated draft
// not decompiled yet: sub_26F0B4
GFUNC(0x2fc3a0, u32, sub_2FC3A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_26F0B4(*G<u32>(0x530640), 0x40);
}

// 0x2fc3b4: machine-generated draft
// not decompiled yet: sub_2F7DC4
GFUNC(0x2fc3b4, u32, sub_2FC3B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = (u32)sub_2F7DC4(0, 0x113, 1);
    return ((t2 != 0) ? 1 : t2);
}

// 0x2fc3e4: machine-generated draft
// not decompiled yet: sub_26CC1C, sub_2F64CC, sub_2FB198, sub_2FCA80, sub_30A05C
GFUNC(0x2fc3e4, u32, sub_2FC3E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t2{}, t3{}, t4{}, t5{}, t7{}, t8{};
    bool cnd_2fc468{};
    t1 = (u32)sub_2FB198(r0, r1);
    r4 = r0;
    r6 = r1;
    r14 = 0;
    r0 = t1;
    if (t1 == 0) goto L_2fc464;
    t2 = (u32)sub_26CC1C(r0);
    t3 = xr.r1;
    r0 = t2;
    r1 = t3;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t2 != 0) goto L_2fc460;
    t4 = *G<u8>(r4 + 1);
    t5 = *G<u8>(r4);
    r0 = t4;
    r7 = 0x530640;
    r5 = t5;
    if (t4 != 0) {
        t7 = (u32)sub_2F64CC();
        t8 = xr.r1;
        r0 = t7;
        r1 = t8;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = t7;
    }
    r4 = 0;
    if ((s32)r5 <= (s32)0) goto L_2fc474;
L_2fc434:
    t10 = (u32)sub_30A05C(*G<u32>(r7) + 0xba8, r4, 0, 0, f0, f1, 0, 0, f2, f3);
    t11 = (u32)sub_2FCA80(t10, r6);
    t12 = xr.r1;
    r0 = t11;
    r1 = t12;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t11 == 0) goto L_2fc468;
L_2fc460:
    r0 = 1;
L_2fc464:
    return r0;
L_2fc468:
    cnd_2fc468 = (s32)(r4 + 1) < (s32)r5;
    r4 = r4 + 1;
    if (cnd_2fc468) goto L_2fc434;
L_2fc474:
    return 0;
}

// 0x2fc480: machine-generated draft
// not decompiled yet: sub_309A20
GFUNC(0x2fc480, u32, sub_2FC480, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t10{}, t3{}, t4{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(0x4ec440);
    t3 = *G<u32>(*G<u32>(t1 + 0xe4));
    if (t3 > r0) { *G<u32>(t1 + 0xec) = r0; }
    if (t3 > r0) { *G<u8>(t1 + 0xf4) = ((t3 > r0) ? 1 : t3); }
    t4 = (u32)sub_309A20(t1 + 0xe0, ((t3 <= r0) ? 0xffffffff : r0));
    *G<u32>(t1 + 0xf0) = t4;
    t7 = *G<u32>(*G<u32>(0x540948) + 8);
    r1 = t7;
    r4 = t1 + 0xe0;
    r0 = t4;
    r2 = 0;
    r14 = 0;
    if (t7 != 5) {
        if (r1 == 4) goto L_2fc4f4;
        if (r1 == 7) goto L_2fc508;
        goto L_2fc500;
    }
    t8 = *G<u32>(r0);
    r0 = t8 & 0x20000000;
    if ((t8 & 0x20000000) == 0) goto L_2fc504;
    goto L_2fc514;
L_2fc4f4:
    t9 = *G<u32>(r0);
    r0 = t9;
    if ((s32)t9 < (s32)0) goto L_2fc514;
L_2fc500:
    r0 = 0;
L_2fc504:
    return r0;
L_2fc508:
    t10 = *G<u32>(r0);
    r0 = t10 & 0x40000000;
    if ((t10 & 0x40000000) == 0) goto L_2fc504;
L_2fc514:
    return 1;
}

// 0x2fc524: machine-generated draft
// not decompiled yet: sub_307264, sub_309A20
GFUNC(0x2fc524, u32, sub_2FC524, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    u32 t1{}, t11{}, t13{}, t14{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    r4 = 0x4ec440;
    if (r0 != 0) {
        t1 = *G<u32>(r4);
        t2 = *G<u8>(t1 + 0x998);
        if (t2 == 3) { t3 = *G<u32>(t1 + 0x98c); }
        if ((t2 == 3) && (r0 == ((t2 == 3) ? t3 : t2))) { t4 = *G<u32>(t1 + 0x990); }
        t5 = (((t2 == 3) && (r0 == ((t2 == 3) ? t3 : t2))) ? t4 : ((t2 == 3) ? t3 : t2));
        t6 = (((t2 != 3) || (r0 != ((t2 == 3) ? t3 : t2))) ? (t1 + 0x984) : t5);
        if ((t2 != 3) || (r0 != ((t2 == 3) ? t3 : t2))) { t7 = (u32)sub_307264(t6, r0); }
        t8 = (((t2 != 3) || (r0 != ((t2 == 3) ? t3 : t2))) ? t7 : t6) != 0;
        r1 = r0;
        r2 = t1 + 0x984;
        r0 = (((t2 != 3) || (r0 != ((t2 == 3) ? t3 : t2))) ? t7 : t6);
        if (t8 != 0) goto L_2fc574;
    }
    r0 = *G<u32>(*G<u32>(0x530640) + 0x3d4);
L_2fc574:
    t11 = *G<u32>(r4);
    t13 = *G<u32>(*G<u32>(t11 + 0x988));
    if (t13 > r0) { *G<u32>(t11 + 0x990) = r0; }
    if (t13 > r0) { *G<u8>(t11 + 0x998) = ((t13 > r0) ? 1 : t13); }
    t14 = (u32)sub_309A20(t11 + 0x984, ((t13 <= r0) ? 0xffffffff : r0));
    *G<u32>(t11 + 0x994) = t14;
    return t14;
}

// 0x2fc5b8: machine-generated draft
// not decompiled yet: sub_2FB268, sub_2FCA80
GFUNC(0x2fc5b8, u32, sub_2FC5B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t38{}, t39{}, t4{}, t42{}, t43{}, t45{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(28, 4);   // 24 bytes of locals, 1 stack arguments
    *G<u32>(fr + 24) = a4;
    t1 = *G<u32>(r3);
    t2 = *G<u32>(fr + 0x18);
    r5 = r1;
    r7 = r2;
    r0 = t1;
    r6 = t2;
    r4 = r3;
    if (t1 != 0) {
        t3 = (u32)sub_2FCA80(r2, 9);
        t4 = xr.r1;
        r1 = t4;
        r0 = t3;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t3 != 0) {
            if (r5 == 1) {
                t5 = *G<u32>(r4 + 0x14);
                *G<u32>(r4 + 0x14) = t5 | 0x8000;
                r0 = t5 | 0x8000;
            }
        }
        t6 = (u32)sub_2FCA80(r7, 7);
        t7 = xr.r1;
        r1 = t7;
        r0 = t6;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t6 != 0) {
            if (r5 == 7) {
                t8 = *G<u32>(r4 + 0x14);
                *G<u32>(r4 + 0x14) = t8 | 0x10000;
                r0 = t8 | 0x10000;
            }
        }
        t9 = (u32)sub_2FCA80(r7, 0xb);
        t10 = xr.r1;
        r1 = t10;
        r0 = t9;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t9 != 0) {
            t11 = *G<u32>(r4 + 0x14);
            if (1 == ((t11 << 0x15) >> 0x1e)) { *G<u32>(r4 + 0x14) = ((1 == ((t11 << 0x15) >> 0x1e)) ? (t11 | 0x20000) : t11); }
            r0 = ((1 == ((t11 << 0x15) >> 0x1e)) ? (t11 | 0x20000) : t11);
            r1 = 1;
            r2 = t11 << 0x15;
        }
    }
    t12 = (u32)sub_2FB268(r7);
    r0 = t12;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    switch (t12) {
        case 0: goto L_2fc66c;
        case 1: goto L_2fc6a8;
        case 2: goto L_2fc6d8;
        case 3: goto L_2fc708;
        case 4: goto L_2fc72c;
        case 5: goto L_2fc750;
        case 6: goto L_2fc774;
        case 7: goto L_2fc798;
        case 8: goto L_2fc7bc;
        case 9: goto L_2fc7e0;
        case 10: goto L_2fc804;
        case 11: goto L_2fc81c;
        case 12: goto L_2fc84c;
        case 13: goto L_2fc880;
    }
L_2fc66c:
    return r0;
L_2fc6a8:
    t13 = *G<u32>(r4);
    r0 = t13;
    if (t13 == 0) goto L_2fc66c;
    t14 = *G<u32>(r4 + 0x14);
    r0 = t14;
    if ((t14 & 0x80000000) == 0) goto L_2fc66c;
    t15 = *G<u8>(r4 + 0x1a);
    *G<u32>(r4 + 0x14) = r0 & 0x7fffffff;
    *G<u8>(r4 + 0x1a) = t15 | 2;
    return r0 & 0x7fffffff;
L_2fc6d8:
    t16 = *G<u32>(r4 + 0x14);
    r0 = t16;
    if ((t16 & 0x80000000) != 0) goto L_2fc66c;
    t17 = *G<u32>(r4);
    r0 = t17;
    if (t17 == 0) goto L_2fc66c;
    if (r5 != 1) goto L_2fc66c;
L_2fc6f8:
    t18 = *G<u8>(r4 + 0x1a);
    *G<u8>(r4 + 0x1a) = t18 | 2;
    return t18 | 2;
L_2fc708:
    t19 = *G<u32>(r4 + 0x14);
    r0 = t19;
    if ((t19 & 0x80000000) != 0) goto L_2fc66c;
    t20 = *G<u32>(r4);
    r0 = t20;
    if (t20 == 0) goto L_2fc66c;
    if (r5 != 2) goto L_2fc66c;
    goto L_2fc6f8;
L_2fc72c:
    t21 = *G<u32>(r4 + 0x14);
    r0 = t21;
    if ((t21 & 0x80000000) != 0) goto L_2fc66c;
    t22 = *G<u32>(r4);
    r0 = t22;
    if (t22 == 0) goto L_2fc66c;
    if (r5 != 3) goto L_2fc66c;
    goto L_2fc6f8;
L_2fc750:
    t23 = *G<u32>(r4 + 0x14);
    r0 = t23;
    if ((t23 & 0x80000000) != 0) goto L_2fc66c;
    t24 = *G<u32>(r4);
    r0 = t24;
    if (t24 == 0) goto L_2fc66c;
    if (r5 != 4) goto L_2fc66c;
    goto L_2fc6f8;
L_2fc774:
    t25 = *G<u32>(r4 + 0x14);
    r0 = t25;
    if ((t25 & 0x80000000) != 0) goto L_2fc66c;
    t26 = *G<u32>(r4);
    r0 = t26;
    if (t26 == 0) goto L_2fc66c;
    if (r5 != 5) goto L_2fc66c;
    goto L_2fc6f8;
L_2fc798:
    t27 = *G<u32>(r4 + 0x14);
    r0 = t27;
    if ((t27 & 0x80000000) != 0) goto L_2fc66c;
    t28 = *G<u32>(r4);
    r0 = t28;
    if (t28 == 0) goto L_2fc66c;
    if (r5 != 6) goto L_2fc66c;
    goto L_2fc6f8;
L_2fc7bc:
    t29 = *G<u32>(r4 + 0x14);
    r0 = t29;
    if ((t29 & 0x80000000) != 0) goto L_2fc66c;
    t30 = *G<u32>(r4);
    r0 = t30;
    if (t30 == 0) goto L_2fc66c;
    if (r5 != 7) goto L_2fc66c;
    goto L_2fc6f8;
L_2fc7e0:
    t31 = *G<u32>(r4 + 0x14);
    r0 = t31;
    if ((t31 & 0x80000000) != 0) goto L_2fc66c;
    t32 = *G<u32>(r4);
    r0 = t32;
    if (t32 == 0) goto L_2fc66c;
    if (r5 != 8) goto L_2fc66c;
    goto L_2fc6f8;
L_2fc804:
    t33 = *G<u32>(r4 + 0x14);
    r0 = t33;
    if ((t33 & 0x80000000) != 0) goto L_2fc66c;
    if (r6 != 0) goto L_2fc6f8;
    return r0;
L_2fc81c:
    if (r6 != 0) goto L_2fc66c;
    t34 = *G<u32>(r4 + 0x14);
    r0 = t34;
    if ((t34 & 0x80000000) != 0) goto L_2fc66c;
    t35 = *G<u32>(r4);
    r0 = t35;
    if (t35 == 0) goto L_2fc66c;
    r0 = *G<u8>(*G<u32>(0x4e676c) + 0x139);
    goto L_2fc878;
L_2fc84c:
    if (r6 != 0) goto L_2fc66c;
    t38 = *G<u32>(r4 + 0x14);
    r0 = t38;
    if ((t38 & 0x80000000) != 0) goto L_2fc66c;
    t39 = *G<u32>(r4);
    r0 = t39;
    if (t39 == 0) goto L_2fc66c;
    r0 = *G<u8>(*G<u32>(0x4e676c) + 0x13a);
L_2fc878:
    *G<u8>(r4 + 0x19) = r0;
    return r0;
L_2fc880:
    if (r6 != 0) goto L_2fc66c;
    t42 = *G<u32>(r4 + 0x14);
    r0 = t42;
    if ((t42 & 0x80000000) != 0) goto L_2fc66c;
    t43 = *G<u32>(r4);
    r0 = t43;
    if (t43 == 0) goto L_2fc66c;
    t45 = *G<u8>(*G<u32>(0x4e676c) + 0x13b);
    *G<u8>(r4 + 0x19) = t45;
    return t45;
}

// 0x2fc66c: machine-generated draft
GFUNC(0x2fc66c, u32, sub_2FC66C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x2fc6d8: machine-generated draft
// not decompiled yet: sub_2FC66C
GFUNC(0x2fc6d8, u32, sub_2FC6D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{};
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r4 + 0x14);
    if ((t1 & 0x80000000) != 0) return sub_2FC66C(t1);
    r0 = t1;
    t2 = *G<u32>(r4);
    if (t2 == 0) return sub_2FC66C(t2);
    r0 = t2;
    if (r5 != 1) return sub_2FC66C(r0);
    t3 = *G<u8>(r4 + 0x1a);
    *G<u8>(r4 + 0x1a) = t3 | 2;
    return t3 | 2;
}

// 0x2fc6f8: machine-generated draft
GFUNC(0x2fc6f8, u32, sub_2FC6F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    u32 t1{};
    t1 = *G<u8>(r4 + 0x1a);
    *G<u8>(r4 + 0x1a) = t1 | 2;
    return t1 | 2;
}

// 0x2fc708: machine-generated draft
// not decompiled yet: sub_2FC66C, sub_2FC6F8
GFUNC(0x2fc708, u32, sub_2FC708, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{};
    u32 t1{}, t2{};
    t1 = *G<u32>(r4 + 0x14);
    if ((t1 & 0x80000000) != 0) return sub_2FC66C(t1);
    r0 = t1;
    t2 = *G<u32>(r4);
    if (t2 == 0) return sub_2FC66C(t2);
    r0 = t2;
    if (r5 != 2) return sub_2FC66C(r0);
    return sub_2FC6F8();
}

// 0x2fc81c: machine-generated draft
// not decompiled yet: sub_2FC66C
GFUNC(0x2fc81c, u32, sub_2FC81C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r6{};
    u32 t1{}, t2{};
    if (r6 != 0) return sub_2FC66C(r0);
    t1 = *G<u32>(r4 + 0x14);
    if ((t1 & 0x80000000) != 0) return sub_2FC66C(t1);
    r0 = t1;
    t2 = *G<u32>(r4);
    if (t2 == 0) return sub_2FC66C(t2);
    r0 = t2;
    r0 = *G<u8>(*G<u32>(0x4e676c) + 0x139);
    goto L_2fc878;
L_2fc878:
    *G<u8>(r4 + 0x19) = r0;
    return r0;
}

// 0x2fc880: machine-generated draft
// not decompiled yet: sub_2FC66C
GFUNC(0x2fc880, u32, sub_2FC880, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r6{};
    u32 t1{}, t2{}, t4{};
    if (r6 != 0) return sub_2FC66C(r0);
    t1 = *G<u32>(r4 + 0x14);
    if ((t1 & 0x80000000) != 0) return sub_2FC66C(t1);
    r0 = t1;
    t2 = *G<u32>(r4);
    if (t2 == 0) return sub_2FC66C(t2);
    r0 = t2;
    t4 = *G<u8>(*G<u32>(0x4e676c) + 0x13b);
    *G<u8>(r4 + 0x19) = t4;
    return t4;
}

// 0x2fc8b8: machine-generated draft
// not decompiled yet: sub_30A1DC
GFUNC(0x2fc8b8, u32, sub_2FC8B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t5{}, t7{};
    u64 t4{}, t6{};
    t1 = (u32)sub_30A1DC();
    t2 = *G<u32>(t1);
    t3 = *G<u32>(t1 + 4);
    t4 = (u64)t2 * (u64)0x6c078965;
    t5 = (((t2 * 0x5d588b65) + ((t3 * 0x6c078965) + (u32)(t4 >> 32))) + 0) + ((((u32)t4 + 0x269ec3) < (u32)t4) ? 1 : 0);
    *G<u32>(t1 + 4) = t5;
    *G<u32>(t1) = (u32)t4 + 0x269ec3;
    t6 = (u64)t5 * (u64)0x64;
    t7 = ((r0 < ((u32)(t6 >> 32) + 1)) ? 0 : ((r0 >= ((u32)(t6 >> 32) + 1)) ? 1 : ((u32)(t6 >> 32) + 1)));
    return t7;
}

// 0x2fc918: machine-generated draft
// not decompiled yet: sub_2F6E78
EXTRA_RESULTS(0x2fc918, 2)
GFUNC(0x2fc918, float, sub_2FC918, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{};
    t1 = (u32)sub_2F6E78(r0, r1);
    r0 = t1;
    r1 = 0xfffffff7;
    r2 = 9;
    r3 = 0;
    r14 = 0;
    if ((s32)(t1 + 9) >= (s32)0) {
        r1 = (((s32)r0 > (s32)9) ? r2 : r0);
        r0 = (((s32)r0 > (s32)9) ? r2 : r0);
    }
    t2 = *G<u32>(0x4e676c);
    return (xr.r1 = t2, (float)*G<u8>(((((s32)(r1 + 9) >= (s32)0x13) ? 0x12 : (r1 + 9)) + t2) + 0x67) * 0.009999999776482582f);
}

// 0x2fc974: machine-generated draft
// not decompiled yet: sub_309A20
EXTRA_RESULTS(0x2fc974, 2)
GFUNC(0x2fc974, u32, sub_2FC974, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t5{}, t6{}, t7{}, t9{};
    bool cnd_2fc98c{}, cnd_2fca0c{};
    t1 = *G<u16>(r0 + 2);
    r6 = r0;
    r1 = t1 - 0xffff;
    r0 = t1;
    if ((t1 - 0xff00) != 0xff) {
        cnd_2fc98c = (r0 - 0xfff0) < 8;
        r0 = r0 - 0xfff0;
        if (!(cnd_2fc98c)) {
            r8 = 0x4ec440;
            r5 = 2;
            r7 = 1;
            r9 = 3;
        L_2fc9ac:
            if (r5 < 8) { t2 = *G<u16>(((r5 < 8) ? (r6 + (r5 << 1)) : r0) + 0xe); }
            t3 = *G<u32>(r8);
            t5 = *G<u32>(*G<u32>(t3 + 0xe4));
            if (t5 > ((r5 < 8) ? t2 : ((r5 >= 8) ? 0 : r1))) { *G<u32>(t3 + 0xec) = ((r5 < 8) ? t2 : ((r5 >= 8) ? 0 : r1)); }
            t6 = ((t5 <= ((r5 < 8) ? t2 : ((r5 >= 8) ? 0 : r1))) ? 0xffffffff : ((r5 < 8) ? t2 : ((r5 >= 8) ? 0 : r1)));
            if (t5 > ((r5 < 8) ? t2 : ((r5 >= 8) ? 0 : r1))) { *G<u8>(t3 + 0xf4) = r7; }
            t7 = (u32)sub_309A20(t3 + 0xe0, t6);
            *G<u32>(t3 + 0xf0) = t7;
            t9 = *G<u32>(t7);
            t10 = (((r7 == ((t9 << 0x1d) >> 0x1e)) || ((t9 & 6) == 0)) ? (t9 << 0x19) : t9);
            t11 = (((r7 == ((t9 << 0x1d) >> 0x1e)) || ((t9 & 6) == 0)) ? (r9 != (t10 >> 0x1c)) : ((r7 != ((t9 << 0x1d) >> 0x1e)) && ((t9 & 6) != 0)));
            r0 = t10;
            r1 = t9 << 0x1d;
            r4 = t3 + 0xe0;
            r2 = 0;
            r14 = 0;
            if (t11 == 0) {
                return (xr.r1 = r1, 1);
            }
            cnd_2fca0c = (s32)(r5 + 1) < (s32)8;
            r5 = r5 + 1;
            if (cnd_2fca0c) goto L_2fc9ac;
        }
    }
    return (xr.r1 = r1, 0);
}

// 0x2fca24: machine-generated draft
// not decompiled yet: sub_2F7B60
GFUNC(0x2fca24, u32, sub_2FCA24, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    r5 = r0;
    r4 = r1;
    if (r1 < 0x5e) {
        if (r4 == 1) {
            t1 = (u32)sub_2F7B60(r5 + 0xd8);
            t2 = (u32)(s32)*G<s16>(r5 + 0xda);
            r0 = t1;
            r1 = t2;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t1 == t2) goto L_2fca70;
        }
        t3 = (u32)sub_2F7B60((r5 + ((r4 + (r4 << 2)) << 2)) + 0xb0);
        t4 = (u32)(s32)*G<s16>((r5 + ((r4 + (r4 << 2)) << 2)) + 0xb2);
        r0 = t3;
        r4 = r5 + ((r4 + (r4 << 2)) << 2);
        r1 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t3 != t4) goto L_2fca78;
    L_2fca70:
        return 1;
    }
L_2fca78:
    return 0;
}

// 0x2fca80: machine-generated draft
// not decompiled yet: sub_2F7B60, sub_309A20
EXTRA_RESULTS(0x2fca80, 2)
GFUNC(0x2fca80, u32, sub_2FCA80, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t2{}, t3{}, t5{}, t6{}, t8{}, t9{};
    r5 = r0;
    if (r1 < 0x5e) {
        if (r1 == 0x10) goto L_2fcad4;
        t1 = (u32)sub_2F7B60((r5 + ((r1 + (r1 << 2)) << 2)) + 0xb0);
        t2 = *G<u8>((r5 + ((r1 + (r1 << 2)) << 2)) + 0xc3);
        r0 = t1;
        r4 = r5 + ((r1 + (r1 << 2)) << 2);
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r1 = ((t2 == 3) ? 1 : t2);
        if (t2 != 3) {
            r1 = ((r1 == 4) ? 0x64 : ((r1 != 4) ? 0 : r1));
        }
        if (r0 == r1) goto L_2fcb4c;
    L_2fcacc:
        return (xr.r1 = r1, 1);
    L_2fcad4:
        t3 = *G<u32>(0x4ec440);
        t5 = *G<u32>(*G<u32>(t3 + 0x1e0));
        if (t5 > 0x10) { *G<u32>(t3 + 0x1e8) = 0x10; }
        if (t5 > 0x10) { *G<u8>(t3 + 0x1f0) = ((t5 > 0x10) ? 1 : t5); }
        t6 = (u32)sub_309A20(t3 + 0x1dc, ((t5 <= 0x10) ? 0xffffffff : 0x10));
        *G<u32>(t3 + 0x1ec) = t6;
        t8 = *G<u16>(r5 + 2);
        r0 = r5 + 0x1f0;
        r1 = t8;
        r4 = t3 + 0x1dc;
        r2 = t8 - 0xffff;
        r14 = 0;
        r6 = t6;
        if ((t8 - 0xff00) == 0xff) {
            t9 = (u32)sub_2F7B60(r0);
            t10 = (u32)(s32)*G<s16>(r6 + 0xa);
            r0 = t9;
            r1 = t10;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t9 != t10) goto L_2fcacc;
        } else {
            t11 = (u32)sub_2F7B60(r0);
            t12 = (u32)(s32)*G<s16>(r6 + 8);
            r0 = t11;
            r1 = t12;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t11 != t12) goto L_2fcacc;
        }
    }
L_2fcb4c:
    return (xr.r1 = r1, 0);
}

// 0x2fcb58: machine-generated draft
// not decompiled yet: sub_16A48C, sub_16B0A0, sub_1735C8, sub_173630, sub_2F7F20, sub_2FCA80, sub_2FCC80, sub_2FCDA8
GFUNC(0x2fcb58, u32, sub_2FCB58, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t2{}, t3{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_2fcbe0{};
    u32 fl_2fccc0a{}, fl_2fccc0b{}, fl_2fccd0a{}, fl_2fccd0b{};
    t1 = *G<u32>(r1 + 0x14);
    r4 = r1;
    r5 = r2;
    r3 = t1 << 0x15;
    r1 = t1;
    r2 = (t1 << 0x15) >> 0x1e;
    if (!((((t1 << 0x15) >> 0x1e) == 0) || (((t1 << 0x15) >> 0x1e) == 1))) {
        if (r2 == 2) goto L_2fcba8;
        if (r2 != 3) goto L_2fcbf8;
        return sub_16A48C(0, r4, r5, 0, f0, f1, 0, 0, f2, f3);
    }
    return sub_16B0A0(0, r4, r5);
L_2fcba8:
    r0 = (r1 << 0x11) >> 0x1c;
    if (((r1 << 0x11) >> 0x1c) == 0) goto L_2fcbfc;
    if (r0 == 1) goto L_2fcc0c;
    if (r0 == 2) goto L_2fcc1c;
    if (r0 == 3) {
        if ((r1 & 0x80000000) != 0) {
            t2 = (u32)sub_2FCDA8(r5);
            r0 = t2;
            r1 = 0;
            r14 = 0;
            r4 = 0;
        L_2fcbe0:
            t3 = (u32)sub_2FCC80(r5, r4);
            cnd_2fcbe0 = (s32)(r4 + 1) < (s32)0x5e;
            r1 = 0;
            r0 = t3;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = r4 + 1;
            if (cnd_2fcbe0) goto L_2fcbe0;
        }
    }
L_2fcbf8:
    return r0;
L_2fcbfc:
    return sub_173630(r5, *G<u32>(r4), 0, r3);
L_2fcc0c:
    return sub_1735C8(r5, *G<u32>(r4));
L_2fcc1c:
    t6 = *G<u8>(r4 + 4);
    r1 = t6;
    if (t6 != 0) {
        t7 = (u32)sub_2FCC80(r5, r1);
        t8 = *G<u8>(r4 + 4);
        r0 = t8;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t8 != 7) goto L_2fcbf8;
        r0 = r5;
        r1 = 0xc;
    } else {
        t9 = (u32)sub_2FCC80(r5, 0x21);
        t10 = (u32)sub_2FCC80(r5, 0x23);
        t11 = (u32)sub_2FCC80(r5, 0x25);
        r1 = 0x27;
        r0 = r5;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_2fcc80:
    if (r1 >= 0x5e) return r0;
    *G<u8>((r0 + ((r1 + (r1 << 2)) << 2)) + 0xc2) = 0;
    t12 = *G<u8>((r0 + ((r1 + (r1 << 2)) << 2)) + 0xc3);
    r4 = r0;
    r2 = ((t12 == 3) ? 1 : t12);
    r0 = (r0 + ((r1 + (r1 << 2)) << 2)) + 0xb0;
    if (t12 != 3) {
        r2 = ((r2 == 4) ? 0x64 : ((r2 != 4) ? 0 : r2));
    }
    *G<u16>(r0 + 0x10) = r2;
    fl_2fccc0a = r1;
    fl_2fccc0b = 0x23;
    if (r1 != 0x23) {
        if ((s32)fl_2fccc0a > (s32)fl_2fccc0b) goto L_2fcd34;
        fl_2fccd0a = r1;
        fl_2fccd0b = 0x20;
        if (r1 == 0x20) goto L_2fcd84;
        if ((s32)fl_2fccd0a <= (s32)fl_2fccd0b) {
            if (r1 == 1) goto L_2fcd5c;
            if (r1 != 2) goto L_2fcda4;
            t13 = (u32)sub_2FCA80(r4, 1);
            t14 = xr.r1;
            r1 = t14;
            r0 = t13;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t13 == 0) goto L_2fcda4;
            r0 = r4;
            r1 = 1;
            goto L_2fcc80;
        }
        if (r1 == 0x21) goto L_2fcd84;
        if (r1 != 0x22) goto L_2fcda4;
    }
    return sub_2F7F20(r4, 3);
L_2fcd34:
    if ((r1 == 0x24) || (r1 == 0x25)) goto L_2fcd94;
    if ((r1 != 0x26) && (r1 != 0x27)) goto L_2fcda4;
    return sub_2F7F20(r4, 5);
L_2fcd5c:
    t15 = (u32)sub_2FCA80(r4, 2);
    t16 = xr.r1;
    r1 = t16;
    r0 = t15;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t15 == 0) goto L_2fcda4;
    r0 = r4;
    r1 = 2;
    goto L_2fcc80;
L_2fcd84:
    return sub_2F7F20(r4, 2);
L_2fcd94:
    return sub_2F7F20(r4, 4);
L_2fcda4:
    return r0;
}

// 0x2fcc80: machine-generated draft
// not decompiled yet: sub_2F7F20, sub_2FCA80
GFUNC(0x2fcc80, u32, sub_2FCC80, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    u32 fl_2fccc0a{}, fl_2fccc0b{}, fl_2fccd0a{}, fl_2fccd0b{};
L_2fcc80:
    if (r1 >= 0x5e) return r0;
    *G<u8>((r0 + ((r1 + (r1 << 2)) << 2)) + 0xc2) = 0;
    t1 = *G<u8>((r0 + ((r1 + (r1 << 2)) << 2)) + 0xc3);
    r4 = r0;
    r2 = ((t1 == 3) ? 1 : t1);
    r0 = (r0 + ((r1 + (r1 << 2)) << 2)) + 0xb0;
    if (t1 != 3) {
        r2 = ((r2 == 4) ? 0x64 : ((r2 != 4) ? 0 : r2));
    }
    *G<u16>(r0 + 0x10) = r2;
    fl_2fccc0a = r1;
    fl_2fccc0b = 0x23;
    if (r1 != 0x23) {
        if ((s32)fl_2fccc0a > (s32)fl_2fccc0b) goto L_2fcd34;
        fl_2fccd0a = r1;
        fl_2fccd0b = 0x20;
        if (r1 == 0x20) goto L_2fcd84;
        if ((s32)fl_2fccd0a <= (s32)fl_2fccd0b) {
            if (r1 == 1) goto L_2fcd5c;
            if (r1 != 2) goto L_2fcda4;
            t2 = (u32)sub_2FCA80(r4, 1);
            t3 = xr.r1;
            r1 = t3;
            r0 = t2;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t2 == 0) goto L_2fcda4;
            r0 = r4;
            r1 = 1;
            goto L_2fcc80;
        }
        if (r1 == 0x21) goto L_2fcd84;
        if (r1 != 0x22) goto L_2fcda4;
    }
    return sub_2F7F20(r4, 3);
L_2fcd34:
    if ((r1 == 0x24) || (r1 == 0x25)) goto L_2fcd94;
    if ((r1 != 0x26) && (r1 != 0x27)) goto L_2fcda4;
    return sub_2F7F20(r4, 5);
L_2fcd5c:
    t4 = (u32)sub_2FCA80(r4, 2);
    t5 = xr.r1;
    r1 = t5;
    r0 = t4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t4 == 0) goto L_2fcda4;
    r0 = r4;
    r1 = 2;
    goto L_2fcc80;
L_2fcd84:
    return sub_2F7F20(r4, 2);
L_2fcd94:
    return sub_2F7F20(r4, 4);
L_2fcda4:
    return r0;
}

// 0x2fcda8: machine-generated draft
GFUNC(0x2fcda8, u32, sub_2FCDA8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u16>(r0 + 0x5e) = *G<u16>(r0 + 0x5c);
    *G<u16>(r0 + 0x5c) = *G<u16>(r0 + 0x60);
    return r0;
}

// 0x2fcdbc: machine-generated draft
// not decompiled yet: sub_2BB16C
GFUNC(0x2fcdbc, u32, sub_2FCDBC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{};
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
    if ((s32)r1 < (s32)0x10) { t1 = *G<u32>(r0 + 4); }
    t2 = *G<u32>(fr + 0x18);
    t3 = *G<u32>(fr + 0x1c);
    t4 = *G<u32>(fr + 0x20);
    t5 = (((s32)r1 < (s32)0x10) ? ((((s32)r1 < (s32)0x10) ? t1 : r0) + (r1 << 5)) : (((s32)r1 < (s32)0x10) ? t1 : r0));
    r8 = r2;
    r0 = t5;
    r4 = t2;
    r5 = t3;
    r6 = t4;
    r7 = r3;
    r2 = fr + 0x18;
    if ((s32)r1 >= (s32)0x10) {
        t6 = *G<u32>(r0);
        if (t6 != 0) { t7 = (u32)sub_2BB16C(t6, ((t6 != 0) ? (r1 - 0x10) : r1)); }
        r0 = ((t6 != 0) ? t7 : t6);
        r1 = ((t6 != 0) ? (r1 - 0x10) : r1);
    }
    *G<u16>(r0 + (r8 << 1)) = (((r7 << 0xc) | (r4 << 8)) | (r5 << 4)) | r6;
    return (((r7 << 0xc) | (r4 << 8)) | (r5 << 4)) | r6;
}

// 0x2fce0c: machine-generated draft
// not decompiled yet: sub_2DA6A4
GFUNC(0x2fce0c, u32, sub_2FCE0C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_2DA6A4(r1);
    return *G<u32>(t1 + 0xc);
}

// 0x2fce20: machine-generated draft
GFUNC(0x2fce20, u32, sub_2FCE20, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t3{}, t4{}, t5{};
    u32 fl_2fcea8a{}, fl_2fcea8b{}, fl_2fcee4a{}, fl_2fcee4b{};
    t1 = *G<u16>(r0);
    r2 = 0;
    r3 = t1;
    if (t1 == 0) goto L_2fce84;
    r3 = *G<u8>(0x4e6460);
    r8 = 0x113;
    r4 = 0x25cf;
    r9 = 0x114;
    r11 = 0x113 | (u32)((s32)0x113 >> 6);
    r10 = 0x115;
    r6 = 0x119;
    r7 = 0x11c;
    r12 = 1;
    r5 = (0x113 | (u32)((s32)0x113 >> 6)) | (u32)((s32)0x25cf >> 0xa);
L_2fce60:
    t3 = *G<u16>(r0);
    r14 = t3;
    if (t3 == 1) goto L_2fce8c;
    if (r1 != 0) { *G<u16>(r1) = r14; }
    r2 = r2 + 1;
    r1 = ((r1 != 0) ? (r1 + 2) : r1);
L_2fce78:
    t4 = *G<u16>(r0 + 2);
    r14 = t4;
    r0 = r0 + 2;
    if (t4 != 0) goto L_2fce60;
L_2fce84:
    return r2;
L_2fce8c:
    t5 = *G<u16>(r0 + 2);
    r14 = t5 - 0x112;
    if ((t5 - 0x100) == 0x12) {
        r2 = ((r1 == 0) ? (r2 + 5) : r2);
        if (r1 != 0) {
            *G<u16>(r1) = r12;
            if (r3 == 6) { *G<u16>(r1 + 2) = r6; }
            fl_2fcea8a = r3;
            fl_2fcea8b = 6;
            r1 = r1 + 2;
            r2 = r2 + 1;
            if (r3 != 6) {
                if ((s32)fl_2fcea8a <= (s32)fl_2fcea8b) {
                    switch (r3) {
                        case 0: goto L_2fcf2c;
                        case 1: goto L_2fcf34;
                        case 2: goto L_2fcf3c;
                        case 3: goto L_2fcf44;
                        case 4: goto L_2fcf4c;
                        case 5: goto L_2fcf54;
                    }
                    goto L_2fcf5c;
                }
                if (r3 == 0x1e) { *G<u16>(r1) = r7; }
                fl_2fcee4a = r3;
                fl_2fcee4b = 0x1e;
                if (r3 == 0x1e) goto L_2fcf5c;
                if ((s32)fl_2fcee4a <= (s32)fl_2fcee4b) {
                    r14 = ((r3 == 7) ? 0x11a : r14);
                    if (r3 == 7) goto L_2fcf58;
                    r14 = ((r3 == 0x1d) ? 0x11b : r14);
                    if (r3 == 0x1d) goto L_2fcf58;
                    goto L_2fcf5c;
                }
                r14 = ((r3 == 0x1f) ? 0x11d : r14);
                if (r3 == 0x1f) goto L_2fcf58;
                r14 = ((r3 == 0x20) ? 0x11e : r14);
                if (r3 == 0x20) goto L_2fcf58;
                goto L_2fcf5c;
            L_2fcf2c:
                *G<u16>(r1) = r8;
                goto L_2fcf5c;
            L_2fcf34:
                *G<u16>(r1) = r9;
                goto L_2fcf5c;
            L_2fcf3c:
                *G<u16>(r1) = r10;
                goto L_2fcf5c;
            L_2fcf44:
                r14 = 0x116;
                goto L_2fcf58;
            L_2fcf4c:
                *G<u16>(r1) = r11;
                goto L_2fcf5c;
            L_2fcf54:
                r14 = 0x118;
            L_2fcf58:
                *G<u16>(r1) = r14;
            }
        L_2fcf5c:
            *G<u16>(r1 + 2) = r4;
            *G<u16>(r1 + 4) = r12;
            *G<u16>(r1 + 6) = r5;
            r1 = r1 + 8;
            r2 = r2 + 3;
        }
    }
    r0 = r0 + 2;
    r2 = r2 + 1;
    goto L_2fce78;
}

// 0x2fcf9c: machine-generated draft
GFUNC(0x2fcf9c, u32, sub_2FCF9C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t6{};
    *G<u32>(r1) = *G<u32>(r0 + 0x42);
    *G<u32>(r1 + 4) = *G<u32>(r0 + 0x46);
    *G<u32>(r1 + 8) = *G<u32>(r0 + 0x4a);
    *G<u32>(r1 + 0xc) = *G<u32>(r0 + 0x4e);
    *G<u32>(r1 + 0x10) = *G<u32>(r0 + 0x52);
    t6 = *G<u32>(r0 + 0x56);
    *G<u32>(r1 + 0x14) = t6;
    *G<u16>(r1 + 0x18) = 0;
    return t6;
}

// 0x2fcfd8: machine-generated draft
// not decompiled yet: sub_40CF60, sub_40CFA4
GFUNC(0x2fcfd8, u32, sub_2FCFD8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t2{}, t4{}, t6{};
    bool cnd_2fd038{};
    t1 = *G<u32>(r0 + 0xc);
    if ((r2 + 1) == 0) { t2 = *G<u32>(r0 + 0x10); }
    r5 = r0;
    r6 = (((r2 + 1) == 0) ? t2 : r2);
    r7 = r1;
    r4 = 0;
    r0 = t1;
    if (t1 > 0) {
    L_2fd000:
        t4 = (u32)sub_40CF60(*G<u32>(r5 + 4) + (r4 << 2), r7, r6);
        r0 = t4;
        r2 = 0;
        r1 = r7;
        r3 = 0;
        r14 = 0;
        if (t4 != 0) {
            return sub_40CFA4(*G<u32>(r5 + 4) + (r4 << 2), r7);
        }
        t6 = *G<u32>(r5 + 0xc);
        cnd_2fd038 = t6 > (r4 + 1);
        r0 = t6;
        r4 = r4 + 1;
        if (cnd_2fd038) goto L_2fd000;
    }
    return 0;
}

// 0x2fd050: machine-generated draft
// not decompiled yet: sub_2F0D24, sub_2FCE0C, sub_2FDF24, sub_2FDFAC, sub_303FB4
GFUNC(0x2fd050, u32, sub_2FD050, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    float f16{};
    u32 t10{}, t12{}, t13{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool fc_2fd0f4_ge{};
    u32 fl_2fd148a{}, fl_2fd148b{};
    const Frame fr(56);   // 56 bytes of locals
    t2 = (u32)sub_2FCE0C(0, r0);
    *G<u32>(fr + 0) = 0;
    t4 = (u32)sub_2FDFAC(0, ((t2 == 0) ? 0x140 : r0), r1, fr + 0);
    t5 = xr.r1;
    t6 = *G<u32>(fr + 0);
    fc_2fd0f4_ge = (s32)t6 >= (s32)0;
    r5 = r1;
    r4 = ((t2 == 0) ? 0x140 : r0);
    r7 = t6;
    r6 = r2;
    r14 = 0;
    r3 = 0;
    f16 = 0.20000000298023224f;
    r1 = t5;
    r0 = t4;
    r2 = 0;
    if ((s32)t6 > (s32)0) {
        t7 = (u32)sub_2FDF24(1, 0, 0, 0, 0.0f, f1);
        *G<u32>(fr + 0xc) = 0;
        *G<u32>(fr + 8) = r7;
        *G<u32>(fr + 0x10) = 0;
        *G<u32>(fr + 0x14) = 0;
        r4 = 0;
        r6 = 0x1ac;
        r5 = fr + 0x10;
        r0 = 0x1ac;
        r1 = fr + 8;
        r2 = 0;
        r3 = 0;
        r12 = 0;
        r14 = 0;
        f0 = f16;
    } else {
        if (!fc_2fd0f4_ge) {
            t8 = (u32)sub_2FDF24(1, 0, 0, 0, 0.0f, f1);
            *G<u32>(fr + 0x10) = 0;
            *G<u32>(fr + 0x14) = 0;
            *G<u32>(fr + 8) = 0 - r7;
            *G<u32>(fr + 0xc) = 0;
            t9 = (u32)sub_2F0D24(0x1ae, fr + 8, 0, 0, f16, 0.0f, 0, 0, 0.0f, 0.0f);
            r5 = 0;
            r8 = 0x1ae;
            r6 = fr + 0x10;
            r4 = 0 - r7;
            r0 = t9;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_2fd22c;
        }
        fl_2fd148a = r5;
        fl_2fd148b = 1;
        if (r5 == 1) goto L_2fd19c;
        if ((s32)fl_2fd148a <= (s32)fl_2fd148b) goto L_2fd1f0;
        if (r6 != 0) { t10 = (u32)sub_303FB4(((r6 != 0) ? 0x23 : r0), 0, 0, 0, 0.0f, f1, 0, 0, f2, f3); }
        t12 = (u32)sub_2FDF24(1, 0, 0, 0, 0.0f, f1);
        *G<u32>(fr + 0x10) = 0;
        *G<u32>(fr + 0x14) = 0;
        *G<u32>(fr + 8) = r4;
        *G<u32>(fr + 0xc) = r5;
        r0 = 0x1a9;
        r1 = fr + 8;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = f16;
        r7 = 0x1a9;
        r6 = fr + 0x10;
    }
    t13 = (u32)sub_2F0D24(r0, r1, r2, 0, f0, f1, 0, 0, f2, f3);
    r0 = t13;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_2fd22c;
L_2fd19c:
    if (r6 != 0) { t14 = (u32)sub_303FB4(((r6 != 0) ? 0x23 : r0), 0, 0, 0, 0.0f, f1, 0, 0, f2, f3); }
    t16 = (u32)sub_2FDF24(1, 0, 0, 0, 0.0f, f1);
    *G<u32>(fr + 0x10) = 0;
    *G<u32>(fr + 0x14) = 0;
    *G<u32>(fr + 8) = r4;
    *G<u32>(fr + 0xc) = 0;
    t17 = (u32)sub_2F0D24(0x1a8, fr + 8, 0, 0, f16, 0.0f, 0, 0, 0.0f, 0.0f);
    r0 = t17;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0;
    r6 = fr + 0x10;
    r7 = 0;
    goto L_2fd22c;
L_2fd1f0:
    t18 = (u32)sub_2FDF24(1, 0, 0, 0, 0.0f, f1);
    *G<u32>(fr + 0x10) = 0;
    *G<u32>(fr + 0x14) = 0;
    *G<u32>(fr + 8) = r4;
    *G<u32>(fr + 0xc) = 0;
    t19 = (u32)sub_2F0D24(0x1ad, fr + 8, 0, 0, f16, 0.0f, 0, 0, 0.0f, 0.0f);
    r5 = 0;
    r7 = 0x1ad;
    r6 = fr + 0x10;
    r0 = t19;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_2fd22c:
    return 1;
}

// 0x2fd250: machine-generated draft
GFUNC(0x2fd250, u32, sub_2FD250, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u8>(r0 + 0xb);
    t2 = ((t1 != 0) ? (((t1 != 0) ? (t1 - 1) : r0) & 0xff) : ((t1 != 0) ? (t1 - 1) : r0));
    if (t1 == 0) { t3 = *G<u8>(t2 + 0x5e); }
    return ((t1 == 0) ? t3 : t2);
}

// 0x2fd268: machine-generated draft
GFUNC(0x2fd268, u32, sub_2FD268, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u8>(r0 + 0xa);
    if (t1 == 0) { t2 = *G<u8>(r0 + 0x5d); }
    return ((t1 != 0) ? t1 : ((t1 == 0) ? t2 : r0));
}

// 0x2fd27c: machine-generated draft
// not decompiled yet: sub_1E15A8, sub_2C29D8, sub_2C2DAC
GFUNC(0x2fd27c, u32, sub_2FD27C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t5{}, t6{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(fr + 0) = r0;
    *G<u32>(fr + 4) = r1;
    t1 = (u32)sub_2C2DAC(fr + 4);
    if (t1 == 0) { *G<u32>(r0) = ((t1 == 0) ? 0xffffffff : t1); }
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = ((t1 == 0) ? 0xffffffff : t1);
    if (t1 != 0) {
        *G<u32>(r4) = *G<u32>(fr + 4);
        *G<u8>(r4 + 4) = 1;
        *G<u8>(r4 + 5) = *G<u8>(0x52ef98);
        *G<u8>(r4 + 6) = *G<u8>(0x52ef99);
        t5 = (u32)sub_2C29D8(r4 + 8, r4, 0, 0, f0, f1, 0, 0, f2, f3);
        t6 = (u32)sub_1E15A8(r4 + 8);
        r1 = 0;
        r0 = t6;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x2fd2e8: machine-generated draft
// not decompiled yet: sub_31CE30
GFUNC(0x2fd2e8, u32, sub_2FD2E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_31CE30(r0);
    return r0;
}

// 0x2fd2fc: machine-generated draft
GFUNC(0x2fd2fc, u32, sub_2FD2FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0) = *G<u8>(0x4e4da0);
    *G<u8>(r0 + 1) = *G<u8>(0x4e4da1);
    *G<u8>(r0 + 2) = *G<u8>(0x4e4da2);
    *G<u8>(r0 + 3) = *G<u8>(0x4e4da3);
    *G<u8>(r0 + 4) = *G<u8>(0x4e4da4);
    *G<u8>(r0 + 5) = *G<u8>(0x4e4da5);
    return r0;
}

// 0x2fd338: machine-generated draft
// not decompiled yet: sub_2F0D24, sub_2FDF24
GFUNC(0x2fd338, u32, sub_2FD338, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = (u32)sub_2FDF24(0, 0, 0, 0, 0.0f, f1);
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = 0;
    *G<u32>(fr + 0) = r1;
    *G<u32>(fr + 4) = r2;
    t2 = (u32)sub_2F0D24(r0, fr + 0, r3, 0, f0, 0.0f, 0, 0, 0.0f, 0.0f);
    return t2;
}

// 0x2fd394: machine-generated draft
// not decompiled yet: sub_309A20
GFUNC(0x2fd394, u32, sub_2FD394, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t3{}, t4{}, t6{}, t7{}, t9{};
    bool cnd_2fd3e8{}, cnd_2fd498{}, cnd_2fd4bc{};
    const Frame fr(64);   // 64 bytes of locals
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = 0;
    *G<u32>(fr + 0x10) = 0;
    *G<u32>(fr + 0x14) = 0;
    *G<u32>(fr + 0x18) = 0;
    r7 = r0;
    r8 = 0x48fec0;
    r9 = 0x4ec440;
    r5 = r1;
    r4 = 0;
    r10 = 1;
    r0 = 0;
L_2fd3d4:
    t1 = *G<u8>(r8 + (r4 << 1));
    t2 = *G<u8>((r8 + (r4 << 1)) + 1);
    r0 = t2;
    r1 = t1;
    if (t1 != t2) {
        t3 = *G<u8>((r7 + r4) + 0x78);
        cnd_2fd3e8 = (s32)(r1 + t3) > (s32)r0;
        r2 = t3;
        r1 = r1 + t3;
        if (!(cnd_2fd3e8)) {
            t4 = *G<u32>(r9);
            t6 = *G<u32>(*G<u32>(t4 + 0x1fc));
            if (t6 > r1) { *G<u32>(t4 + 0x204) = r1; }
            if (t6 > r1) { *G<u8>(t4 + 0x20c) = r10; }
            t7 = (u32)sub_309A20(t4 + 0x1f8, ((t6 <= r1) ? 0xffffffff : r1));
            *G<u32>(t4 + 0x208) = t7;
            t9 = *G<u32>(fr + 0);
            t10 = (u32)(s32)*G<s8>(t7);
            *G<u32>(fr + 0) = t9 + t10;
            t11 = *G<u32>(fr + 4);
            t12 = (u32)(s32)*G<s8>(t7 + 1);
            *G<u32>(fr + 4) = t11 + t12;
            t13 = *G<u32>(fr + 8);
            t14 = (u32)(s32)*G<s8>(t7 + 2);
            *G<u32>(fr + 8) = t13 + t14;
            t15 = *G<u32>(fr + 0xc);
            t16 = (u32)(s32)*G<s8>(t7 + 3);
            *G<u32>(fr + 0xc) = t15 + t16;
            t17 = *G<u32>(fr + 0x10);
            t18 = (u32)(s32)*G<s8>(t7 + 4);
            *G<u32>(fr + 0x10) = t17 + t18;
            t19 = *G<u32>(fr + 0x14);
            t20 = (u32)(s32)*G<s8>(t7 + 5);
            *G<u32>(fr + 0x14) = t19 + t20;
            t21 = *G<u32>(fr + 0x18);
            t22 = (u32)(s32)*G<s8>(t7 + 6);
            *G<u32>(fr + 0x18) = t22 + t21;
            r0 = t22 + t21;
            r6 = t4 + 0x1f8;
            r1 = t21;
            r2 = t20;
            r14 = 0;
        }
    }
    cnd_2fd498 = (s32)(r4 + 1) < (s32)8;
    r4 = r4 + 1;
    if (cnd_2fd498) goto L_2fd3d4;
    r1 = 0xfffe7960;
    r6 = 0;
    r3 = fr + 0;
    r2 = r5;
    r0 = 0;
    r12 = 7;
L_2fd4bc:
    t23 = *G<u32>(r3);
    if (r5 != 0) { *G<u32>(r2) = t23; }
    cnd_2fd4bc = r12 != 1;
    r4 = t23;
    r3 = r3 + 4;
    r6 = (((s32)t23 > (s32)r1) ? r0 : r6);
    r12 = r12 - 1;
    r2 = r2 + 4;
    r1 = (((s32)t23 > (s32)r1) ? t23 : r1);
    r0 = r0 + 1;
    if (cnd_2fd4bc) goto L_2fd4bc;
    return r6 & 0xff;
}

// 0x2fd500: machine-generated draft
// not decompiled yet: sub_17D0DC, sub_17D2A0, sub_1C8B04, sub_2CEB80, sub_2CEBC0, sub_2CECEC, sub_2CED88, sub_2CF270, sub_2CF2D8, sub_2CF330, sub_30A1DC, sub_31F940, sub_320130, sub_322B4C, sub_40C3B0, sub_40C3C4
GFUNC(0x2fd500, u32, sub_2FD500, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t100{}, t101{}, t102{}, t103{}, t104{}, t105{}, t107{}, t108{}, t109{}, t110{}, t111{}, t112{}, t114{}, t117{}, t118{}, t119{}, t12{}, t121{}, t122{}, t123{}, t124{}, t125{}, t127{}, t129{}, t130{}, t131{}, t133{}, t134{}, t135{}, t136{}, t137{}, t138{}, t14{}, t140{}, t143{}, t144{}, t146{}, t148{}, t149{}, t151{}, t17{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t3{}, t30{}, t31{}, t32{}, t33{}, t35{}, t36{}, t38{}, t39{}, t4{}, t41{}, t42{}, t43{}, t45{}, t47{}, t49{}, t5{}, t50{}, t51{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t79{}, t8{}, t81{}, t82{}, t83{}, t85{}, t87{}, t88{}, t89{}, t90{}, t91{}, t92{}, t95{}, t96{}, t97{}, t98{}, t99{};
    u64 t113{}, t116{}, t126{}, t128{}, t78{}, t80{};
    bool cnd_2fd884{}, cnd_2fd898{}, cnd_2fd8ac{}, cnd_2fd8ec{}, cnd_2fd9ec{}, cnd_2fdb00{}, cnd_2fdb14{}, cnd_2fdb28{}, cnd_2fdc24{}, cnd_2fdca0{}, fc_2fdc00_ne{};
    const Frame fr(544);   // 544 bytes of locals
    *G<u32>(fr + 496) = r0;
    *G<u32>(fr + 500) = r1;
    *G<u32>(fr + 504) = r2;
    *G<u32>(fr + 0x17c) = 0xffffffff;
    t1 = (u32)sub_320130(fr + 8);
    t2 = *G<u32>(fr + 8);
    t3 = *G<u32>(fr + 0xc);
    *G<u32>(fr + 0) = t2;
    *G<u32>(fr + 4) = t3;
    t4 = (u32)sub_2CF330(fr + 0);
    *G<u32>(fr + 0x1a4) = t4;
    t5 = (u32)sub_2CF2D8(fr + 0);
    *G<u32>(fr + 0x1a8) = t5;
    t6 = (u32)sub_2CF270(fr + 0);
    *G<u32>(fr + 0x1ac) = t6;
    *G<u32>(fr + 0x180) = 0;
    t7 = *G<u8>(r1 + 4);
    r0 = t7;
    r8 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r1 = 0;
    switch (t7) {
        case 0: goto L_2fd5a8;
        case 1: goto L_2fd598;
        case 2: goto L_2fd598;
        case 3: goto L_2fd5a8;
        case 4: goto L_2fd5a8;
        case 5: goto L_2fd598;
        case 6: goto L_2fd598;
        case 7: goto L_2fd598;
        case 8: goto L_2fd598;
        case 9: goto L_2fd598;
        case 10: goto L_2fd5a0;
        case 11: goto L_2fd598;
    }
    goto L_2fd5a8;
L_2fd598:
    r0 = 1;
    goto L_2fd5ac;
L_2fd5a0:
    r0 = 2;
    goto L_2fd5ac;
L_2fd5a8:
    r0 = 0;
L_2fd5ac:
    *G<u32>(fr + 0x178) = r0;
    *G<u32>(fr + 0x1e8) = 0;
    *G<u32>(fr + 0x190) = 0xffffffff;
    r9 = 0xffffffff;
    r0 = 0;
L_2fd5c0:
    t8 = *G<u32>(fr + 0x178);
    r0 = t8;
    if (t8 != 0) {
        if (r0 == 1) goto L_2fd5f8;
        if (r0 != 2) goto L_2fd980;
        goto L_2fd610;
    }
    t10 = *G<u32>(*G<u32>(0x4ec440) + 0x9a4);
    r0 = t10;
    if (t10 != 0) goto L_2fd624;
    goto L_2fd6b4;
L_2fd5f8:
    t12 = *G<u32>(*G<u32>(0x4ec440) + 0x9c0);
    r0 = t12;
    if (t12 != 0) goto L_2fd624;
    goto L_2fd6b4;
L_2fd610:
    t14 = *G<u32>(*G<u32>(0x4ec440) + 0x9dc);
    r0 = t14;
    if (t14 == 0) goto L_2fd6b4;
L_2fd624:
    r11 = *G<u32>(r0);
L_2fd628:
    *G<u32>(fr + 0x188) = 0;
    r0 = 0;
    r10 = (((s32)r11 > (s32)0) ? (fr + 0x174) : r10);
    if ((s32)r11 <= (s32)0) goto L_2fd980;
L_2fd63c:
    *G<u32>(fr + 0x1c) = fr + 0x1c0;
    *G<u32>(fr + 0x18) = fr + 0x1e4;
    *G<u32>(fr + 0x14) = fr + 0x1b0;
    *G<u32>(fr + 0x10) = fr + 0x18c;
    *G<u32>(fr + 4) = fr + 0x19c;
    *G<u32>(fr + 0) = r10;
    *G<u32>(fr + 8) = fr + 0x1e0;
    *G<u32>(fr + 0xc) = fr + 0x1a0;
    t17 = *G<u32>(fr + 0x188);
    t19 = (u32)sub_1C8B04(0, t17, *G<u32>(fr + 0x178), fr + 0x184, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t20 = *G<u32>(fr + 0x1e8);
    r0 = t20;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r5 = fr + 0x19c;
    r4 = fr + 0x1e0;
    r14 = 0;
    if (t20 == 0) goto L_2fd6bc;
    t21 = *G<u32>(fr + 0x184);
    t22 = *G<u8>(fr + 0x174);
    t23 = *G<u8>(fr + 0x18c);
    r0 = (t21 | t22) | t23;
    r1 = t22;
    r2 = t23;
    if (((t21 | t22) | t23) == 0) goto L_2fd6bc;
    goto L_2fd96c;
L_2fd6b4:
    r11 = 0;
    goto L_2fd628;
L_2fd6bc:
    t24 = *G<u8>(r8 + 4);
    t25 = *G<u8>(fr + 0x19c);
    r0 = t24;
    r3 = t25;
    if (t24 == t25) {
        t26 = *G<u8>(fr + 0x1e0);
        t27 = *G<u8>(r8 + 6);
        r0 = t26;
        r1 = t27;
        if (t26 != 0xff) {
            if (r1 != r0) {
                if (r0 != 0xc8) goto L_2fd96c;
                if ((r1 != 0) && (r1 != 1)) goto L_2fd96c;
            }
        }
        t28 = *G<u8>(fr + 0x174);
        t30 = (u32)sub_40C3C4(*G<u32>(0x530640) + 0x44, r3, t28, r3);
        r4 = 0x530640;
        r2 = t28;
        r1 = 0;
        r0 = t30;
        r3 = 0;
        r14 = 0;
        if (t30 == 0) {
            t31 = *G<u8>(fr + 0x1a0);
            r0 = t31;
            if (t31 != 0) {
                t32 = *G<u32>(fr + 0x178);
                r0 = t32;
                if (t32 == 0) {
                    t33 = *G<u32>(fr + 0x188);
                    t35 = (u32)sub_40C3B0(*G<u32>(r4) + 0x44, (u32)(u16)t33);
                    r0 = t35;
                    r1 = (u32)(u16)t33;
                    r14 = 0;
                    if (t35 != 0) goto L_2fd96c;
                }
            }
            t36 = *G<u8>(fr + 0x18c);
            *G<u32>(fr + 0) = fr + 0x1a4;
            t38 = (u32)sub_2CED88(0, r8, t36, fr + 0x1b0, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
            r4 = fr + 0x1a4;
            r2 = 0;
            r0 = t38;
            r3 = 0;
            r1 = 0;
            r14 = 0;
            if (t38 != 0) {
                t39 = *G<u8>(fr + 0x1e4);
                *G<u32>(fr + 0) = r4;
                t41 = (u32)sub_2CED88(0, r8, t39, fr + 0x1c0, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
                r2 = 0;
                r0 = t41;
                r3 = 0;
                r1 = 0;
                r14 = 0;
                if (t41 != 0) {
                    *G<u32>(fr + 0x1d4) = 0;
                    t42 = *G<u32>(fr + 0x184);
                    t43 = *G<u32>(fr + 0x17c);
                    if ((s32)t42 > (s32)t43) { *G<u32>(fr + 0x1d4) = (((s32)t42 > (s32)t43) ? 1 : t42); }
                    r0 = (((s32)t42 > (s32)t43) ? 1 : t42);
                    r1 = t43;
                    if ((s32)t42 >= (s32)t43) {
                        *G<u32>(fr + 0) = fr + 0xc;
                        *G<u32>(fr + 4) = 0;
                        t45 = *G<u32>(fr + 0x188);
                        t47 = (u32)sub_2CEBC0(0, t45, *G<u32>(fr + 0x178), fr + 8, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
                        *G<u32>(fr + 0x1c) = *G<u32>(fr + 0x1f0);
                        t49 = *G<u16>(fr + 8);
                        t50 = *G<u16>(fr + 0xc);
                        t51 = *G<u8>(r8 + 4);
                        r1 = 0;
                        r0 = t51;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                        r7 = 0;
                        r6 = t49;
                        r5 = (t50 - t49) + 1;
                        switch (t51) {
                            case 0: goto L_2fd84c;
                            case 1: goto L_2fd83c;
                            case 2: goto L_2fd83c;
                            case 3: goto L_2fd84c;
                            case 4: goto L_2fd84c;
                            case 5: goto L_2fd83c;
                            case 6: goto L_2fd83c;
                            case 7: goto L_2fd83c;
                            case 8: goto L_2fd83c;
                            case 9: goto L_2fd83c;
                            case 10: goto L_2fd844;
                            case 11: goto L_2fd83c;
                        }
                        goto L_2fd84c;
                    L_2fd83c:
                        r2 = 1;
                        goto L_2fd850;
                    L_2fd844:
                        r2 = 2;
                        goto L_2fd850;
                    L_2fd84c:
                        r2 = 0;
                    L_2fd850:
                        *G<u32>(fr + 0x1d0) = r2;
                        r4 = 0;
                        if ((s32)r5 > (s32)0) {
                        L_2fd860:
                            t54 = (u32)sub_2CECEC(0, (u32)(u16)(r6 + r4), *G<u32>(fr + 0x1d0));
                            if (t54 != 0) { t55 = *G<u8>(t54 + 4); }
                            r0 = t54;
                            r2 = 0;
                            r1 = t55;
                            r3 = 0;
                            r14 = 0;
                            if (!((t54 == 0) || (t55 == 0))) {
                                t56 = *G<u8>(r0 + 6);
                                if (t56 != 0xff) { t57 = *G<u8>(r8 + 7); }
                                cnd_2fd884 = (t56 != 0xff) && (((t56 != 0xff) ? t57 : r2) != t56);
                                r1 = t56;
                                r2 = ((t56 != 0xff) ? t57 : r2);
                                if (!(cnd_2fd884)) {
                                    t58 = *G<u8>(r0 + 7);
                                    if (t58 != 0xff) { t59 = *G<u8>(r8 + 8); }
                                    cnd_2fd898 = (t58 != 0xff) && (((t58 != 0xff) ? t59 : r2) != t58);
                                    r1 = t58;
                                    r2 = ((t58 != 0xff) ? t59 : r2);
                                    if (!(cnd_2fd898)) {
                                        t60 = *G<u8>(r0 + 8);
                                        if (t60 != 0xff) { t61 = *G<u8>(r8 + 9); }
                                        cnd_2fd8ac = (t60 != 0xff) && (t60 != ((t60 != 0xff) ? t61 : r2));
                                        r1 = t60;
                                        r2 = ((t60 != 0xff) ? t61 : r2);
                                        if (!(cnd_2fd8ac)) {
                                            t62 = *G<u8>(r0 + 5);
                                            t63 = *G<u8>(r8 + 6);
                                            r0 = t62;
                                            r1 = t63;
                                            if (!((t62 == 0xff) || (t63 == t62))) {
                                                if (r0 != 0xc8) goto L_2fd8ec;
                                                if ((r1 != 0) && (r1 != 1)) goto L_2fd8ec;
                                            }
                                            r7 = r7 + 1;
                                        }
                                    }
                                }
                            }
                        L_2fd8ec:
                            cnd_2fd8ec = (s32)(r4 + 1) < (s32)r5;
                            r4 = r4 + 1;
                            if (cnd_2fd8ec) goto L_2fd860;
                            if ((s32)r7 > (s32)0) {
                                t64 = *G<u32>(fr + 0x1d4);
                                r0 = t64;
                                if (t64 != 0) {
                                    t65 = *G<u32>(fr + 0x184);
                                    *G<u32>(fr + 0x180) = 0;
                                    *G<u32>(fr + 0x17c) = t65;
                                    r1 = t65;
                                    r0 = 0;
                                } else {
                                    t66 = *G<u32>(fr + 0x180);
                                    t67 = *G<u32>(fr + 0x184);
                                    *G<u32>(fr + 0x17c) = t67;
                                    r2 = t66;
                                    r1 = t67;
                                    r0 = 0;
                                    if ((s32)t66 > (s32)0) {
                                        r0 = *G<u16>(((fr + 0x20) + (r2 << 2)) - 2);
                                    }
                                }
                                t69 = *G<u32>(fr + 0x188);
                                t70 = *G<u32>(fr + 0x180);
                                t71 = *G<u32>(fr + 0x180);
                                *G<u32>(fr + 0x180) = t71 + 1;
                                *G<u16>((fr + 0x20) + (t70 << 2)) = t69;
                                *G<u16>(((fr + 0x20) + (t70 << 2)) + 2) = r0 + r7;
                                r1 = t71 + 1;
                                r3 = t69;
                                r2 = r0 + r7;
                                r0 = (fr + 0x20) + (t70 << 2);
                            }
                        }
                    }
                }
            }
        }
    }
L_2fd96c:
    t72 = *G<u32>(fr + 0x188);
    *G<u32>(fr + 0x188) = t72 + 1;
    r0 = t72 + 1;
    if ((s32)r11 > (s32)(t72 + 1)) goto L_2fd63c;
L_2fd980:
    t73 = *G<u32>(fr + 0x180);
    r0 = t73;
    if ((s32)t73 > (s32)0) {
        t74 = *G<u16>(((fr + 0x20) + (r0 << 2)) - 2);
        t75 = (u32)sub_30A1DC();
        t76 = *G<u32>(t75);
        t77 = *G<u32>(t75 + 4);
        t78 = (u64)t76 * (u64)0x6c078965;
        t79 = (((t76 * 0x5d588b65) + ((t77 * 0x6c078965) + (u32)(t78 >> 32))) + 0) + ((((u32)t78 + 0x269ec3) < (u32)t78) ? 1 : 0);
        *G<u32>(t75 + 4) = t79;
        *G<u32>(t75) = (u32)t78 + 0x269ec3;
        t80 = (u64)t79 * (u64)t74;
        r9 = fr + 0x20;
        r0 = 0;
        r10 = 0;
        r7 = t74;
        r14 = 0;
        r2 = (u32)t78 + 0x269ec3;
        r1 = (u32)(t80 >> 32);
        r3 = t77;
        r12 = 0x5d588b65;
        r6 = 0x269ec3;
        r4 = (u32)t78;
        r5 = (u32)(t78 >> 32);
    L_2fd9d4:
        t81 = *G<u16>((r9 + (r0 << 2)) + 2);
        r2 = t81;
        if ((s32)t81 > (s32)r1) {
            r10 = r0;
        } else {
            t82 = *G<u32>(fr + 0x180);
            cnd_2fd9ec = (s32)t82 > (s32)(r0 + 1);
            r2 = t82;
            r0 = r0 + 1;
            if (cnd_2fd9ec) goto L_2fd9d4;
        }
        *G<u32>(fr + 0x1d0) = r10;
    L_2fda00:
        t83 = *G<u16>((fr + 0x20) + (r10 << 2));
        *G<u32>(fr + 0) = fr + 8;
        *G<u32>(fr + 0x190) = t83;
        *G<u32>(fr + 4) = fr + 0x174;
        t85 = *G<u32>(fr + 0x190);
        t87 = (u32)sub_2CEBC0(0, t85, *G<u32>(fr + 0x178), fr + 0xc, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        t88 = *G<u16>(fr + 8);
        t89 = *G<u16>(fr + 0xc);
        t90 = *G<u32>(fr + 0x1f0);
        *G<u32>(fr + 0x17c) = 0xffffffff;
        *G<u32>(fr + 0x1d4) = t90;
        *G<u32>(fr + 0x188) = 0x3e8;
        r2 = 0;
        r1 = t90;
        r0 = 0x3e8;
        r3 = 0;
        r14 = 0;
        r7 = t89;
        r6 = (t88 - t89) + 1;
        r9 = (((s32)((t88 - t89) + 1) <= (s32)0) ? 0xffffffff : r9);
        if ((s32)((t88 - t89) + 1) > (s32)0) {
            *G<u32>(fr + 0x14) = 0;
            t91 = (u32)sub_31F940(r6 << 2, 0, 0, r3);
            *G<u32>(fr + 4) = t91;
            t92 = *G<u8>(r8 + 4);
            r0 = t91;
            r1 = t92;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            switch (t92) {
                case 0: goto L_2fdacc;
                case 1: goto L_2fdabc;
                case 2: goto L_2fdabc;
                case 3: goto L_2fdacc;
                case 4: goto L_2fdacc;
                case 5: goto L_2fdabc;
                case 6: goto L_2fdabc;
                case 7: goto L_2fdabc;
                case 8: goto L_2fdabc;
                case 9: goto L_2fdabc;
                case 10: goto L_2fdac4;
                case 11: goto L_2fdabc;
            }
            goto L_2fdacc;
        L_2fdabc:
            r2 = 1;
            goto L_2fdad0;
        L_2fdac4:
            r2 = 2;
            goto L_2fdad0;
        L_2fdacc:
            r2 = 0;
        L_2fdad0:
            *G<u32>(fr + 0x1d8) = r2;
            r4 = 0;
        L_2fdad8:
            t95 = (u32)sub_2CECEC(0, (u32)(u16)(r7 + r4), *G<u32>(fr + 0x1d8));
            if (t95 != 0) { t96 = *G<u8>(t95 + 4); }
            r1 = 0;
            r3 = 0;
            r9 = (u32)(u16)(r7 + r4);
            r0 = ((t95 != 0) ? t96 : t95);
            r2 = 0;
            r14 = 0;
            r5 = t95;
            if (!((t95 == 0) || (((t95 != 0) ? t96 : t95) == 0))) {
                t97 = *G<u8>(r5 + 6);
                if (t97 != 0xff) { t98 = *G<u8>(r8 + 7); }
                cnd_2fdb00 = (t97 != 0xff) && (((t97 != 0xff) ? t98 : r1) != t97);
                r0 = t97;
                r1 = ((t97 != 0xff) ? t98 : r1);
                if (!(cnd_2fdb00)) {
                    t99 = *G<u8>(r5 + 7);
                    if (t99 != 0xff) { t100 = *G<u8>(r8 + 8); }
                    cnd_2fdb14 = (t99 != 0xff) && (((t99 != 0xff) ? t100 : r1) != t99);
                    r0 = t99;
                    r1 = ((t99 != 0xff) ? t100 : r1);
                    if (!(cnd_2fdb14)) {
                        t101 = *G<u8>(r5 + 8);
                        if (t101 != 0xff) { t102 = *G<u8>(r8 + 9); }
                        cnd_2fdb28 = (t101 != 0xff) && (t101 != ((t101 != 0xff) ? t102 : r1));
                        r0 = t101;
                        r1 = ((t101 != 0xff) ? t102 : r1);
                        if (!(cnd_2fdb28)) {
                            t103 = *G<u8>(r5 + 5);
                            t104 = *G<u8>(r8 + 6);
                            r0 = t103;
                            r1 = t104;
                            if (!((t103 == 0xff) || (t104 == t103))) {
                                if (r0 != 0xc8) goto L_2fdc24;
                                if ((r1 != 0) && (r1 != 1)) goto L_2fdc24;
                            }
                            t105 = *G<u8>(r8 + 4);
                            t107 = (u32)sub_2CEB80(*G<u32>(0x530640) + 0x44, t105, r9);
                            t108 = *G<u32>(fr + 0x188);
                            if ((s32)t107 < (s32)t108) { *G<u32>(fr + 0x188) = t107; }
                            if ((s32)t107 < (s32)t108) { *G<u32>(fr + 0x14) = (((s32)t107 < (s32)t108) ? 0 : t108); }
                            r0 = t107;
                            r1 = (((s32)t107 < (s32)t108) ? 0 : t108);
                            r2 = r9;
                            r3 = 0;
                            r14 = 0;
                            if ((s32)t107 <= (s32)t108) {
                                t109 = *G<u8>(r5 + 9);
                                r0 = t109;
                                if (t109 != 0) {
                                    t110 = (u32)sub_30A1DC();
                                    *G<u32>(fr + 0x1dc) = r0;
                                    t111 = *G<u32>(t110);
                                    t112 = *G<u32>(t110 + 4);
                                    t113 = (u64)t111 * (u64)0x6c078965;
                                    t114 = (((t111 * 0x5d588b65) + ((t112 * 0x6c078965) + (u32)(t113 >> 32))) + 0) + ((((u32)t113 + 0x269ec3) < (u32)t113) ? 1 : 0);
                                    *G<u32>(t110 + 4) = t114;
                                    *G<u32>(t110) = (u32)t113 + 0x269ec3;
                                    t116 = (u64)t114 * (u64)*G<u32>(fr + 0x1dc);
                                    r5 = (u32)t113;
                                    r0 = (u32)(t116 >> 32);
                                    r14 = 0x269ec3;
                                    r2 = (u32)t113 + 0x269ec3;
                                    r1 = (u32)t116;
                                    r3 = t112;
                                    r12 = 0x5d588b65;
                                    r11 = (u32)(t113 >> 32);
                                }
                                t117 = *G<u32>(fr + 0x17c);
                                fc_2fdc00_ne = r0 != t117;
                                r1 = t117;
                                if ((s32)r0 > (s32)t117) {
                                    *G<u32>(fr + 0x17c) = r0;
                                    t118 = *G<u32>(fr + 4);
                                    *G<u32>(t118) = r9;
                                    r0 = t118;
                                    r1 = 1;
                                } else {
                                    if (fc_2fdc00_ne) goto L_2fdc24;
                                    *G<u32>(fr + 0x17c) = r0;
                                    t119 = *G<u32>(fr + 4);
                                    *G<u32>(t119 + (*G<u32>(fr + 0x14) << 2)) = r9;
                                    t121 = *G<u32>(fr + 0x14);
                                    r0 = t119;
                                    r1 = t121 + 1;
                                }
                                *G<u32>(fr + 0x14) = r1;
                            }
                        }
                    }
                }
            }
        L_2fdc24:
            cnd_2fdc24 = (s32)r6 > (s32)(r4 + 1);
            r4 = r4 + 1;
            if (cnd_2fdc24) goto L_2fdad8;
            t122 = *G<u32>(fr + 0x14);
            r0 = t122;
            r9 = 0xffffffff;
            if ((s32)t122 > (s32)0) {
                t123 = (u32)sub_30A1DC();
                t124 = *G<u32>(t123);
                t125 = *G<u32>(t123 + 4);
                t126 = (u64)t124 * (u64)0x6c078965;
                t127 = (((t124 * 0x5d588b65) + ((t125 * 0x6c078965) + (u32)(t126 >> 32))) + 0) + (((0x269ec3 + (u32)t126) < 0x269ec3) ? 1 : 0);
                *G<u32>(t123) = 0x269ec3 + (u32)t126;
                *G<u32>(t123 + 4) = t127;
                t128 = (u64)t127 * (u64)r0;
                t129 = *G<u32>(fr + 4);
                t130 = *G<u32>(t129 + ((u32)(t128 >> 32) << 2));
                t131 = (u32)sub_322B4C(t129, 0, 0, t127);
                r7 = r0;
                r14 = 0;
                r2 = 0;
                r5 = t125;
                r1 = 0;
                r3 = 0;
                r4 = (u32)t126;
                r6 = (u32)(t126 >> 32);
                r9 = t130;
                r0 = t131;
                if ((s32)t130 >= (s32)0) goto L_2fdcfc;
            } else {
                t133 = (u32)sub_322B4C(*G<u32>(fr + 4), 0, 0, r3);
                r0 = t133;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
        t134 = *G<u32>(fr + 0x180);
        t135 = *G<u32>(fr + 0x1d0);
        cnd_2fdca0 = (((r10 + 1) == t134) ? 0 : (r10 + 1)) != t135;
        r0 = t135;
        r10 = (((r10 + 1) == t134) ? 0 : (r10 + 1));
        if (cnd_2fdca0) goto L_2fda00;
        if ((s32)r9 >= (s32)0) goto L_2fdcfc;
        *G<u32>(fr + 0x180) = 0;
        *G<u32>(fr + 0x17c) = 0xffffffff;
        r0 = 0xffffffff;
    }
    t136 = *G<u32>(fr + 0x1e8);
    *G<u32>(fr + 0x1e8) = t136 + 1;
    r0 = t136 + 1;
    if ((s32)(t136 + 1) < (s32)2) goto L_2fd5c0;
    if ((s32)r9 < (s32)0) {
        *G<u32>(fr + 0x190) = 0;
        r0 = 0;
        r9 = 0;
    }
L_2fdcfc:
    t137 = *G<u32>(fr + 0x178);
    r0 = t137;
    if (t137 == 0) {
        t138 = *G<u32>(fr + 0x190);
        t140 = (u32)sub_17D2A0(*G<u32>(0x530640) + 0x44, (u32)(u16)t138);
        r0 = t140;
        r1 = (u32)(u16)t138;
        r2 = 0;
        r14 = 0;
    }
    t143 = (u32)sub_2CECEC(0, r9, *G<u32>(fr + 0x178));
    r0 = t143;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    if (t143 != 0) {
        t144 = *G<u32>(fr + 0x1f8);
        *G<u16>(t144 + 2) = *G<u16>(r0);
        t146 = *G<u16>(r0 + 2);
        *G<u16>(*G<u32>(fr + 0x1f8)) = t146;
        t148 = *G<u8>(r8 + 4);
        t149 = *G<u8>(fr + 0x174);
        t151 = (u32)sub_17D0DC(*G<u32>(0x530640) + 0x44, t148, (u32)(u16)r9, t149);
        r1 = 0;
        r2 = 0;
        r0 = t151;
        r3 = 0;
        r14 = 0;
    }
    return 1;
}

// 0x2fdd90: machine-generated draft
// not decompiled yet: sub_2FD268
GFUNC(0x2fdd90, u32, sub_2FDD90, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t7{};
    *G<u8>(r0 + 4) = r2;
    t1 = (u32)sub_2FD268(r1);
    *G<u8>(r0 + 5) = t1;
    *G<u8>(r0 + 6) = *G<u8>(r1 + 0x5c);
    *G<u8>(r0 + 7) = (*G<u8>(r1 + 0x5a) << 0x1b) >> 0x1e;
    *G<u8>(r0 + 8) = *G<u8>(r1 + 0x5a) >> 5;
    *G<u8>(r0 + 9) = *G<u8>(r1 + 3);
    *G<u8>(r0 + 0xa) = *G<u8>(r1 + 0x5a) & 7;
    t7 = *G<u8>(r1 + 0x34);
    *G<u8>(r0 + 0xb) = t7;
    return t7;
}

// 0x2fddf0: machine-generated draft
// not decompiled yet: sub_2F0D24
GFUNC(0x2fddf0, u32, sub_2FDDF0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    const Frame fr(24);   // 24 bytes of locals
    *G<u32>(fr + 0) = r1;
    *G<u32>(fr + 4) = r2;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = 0;
    t1 = (u32)sub_2F0D24(r0, fr + 0, r3, 0, f0, f1, 0, 0, f2, f3);
    return t1;
}

// 0x2fde20: machine-generated draft
// not decompiled yet: sub_2F5220, sub_30949C, sub_309588, sub_3095D4, sub_320DD4, sub_40CD80
GFUNC(0x2fde20, u32, sub_2FDE20, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    float f16{};
    u32 t1{}, t11{}, t13{}, t2{}, t3{}, t4{}, t5{}, t7{}, t9{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(0x538f00);
    r4 = r3;
    r6 = 0x538f00;
    f16 = f0;
    r12 = t1;
    r3 = r2;
    if (t1 != 0) {
        *G<u32>(fr + 8) = 0;
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        t2 = (u32)sub_3095D4(r12, r0, r1, r3, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t3 = xr.r1;
        t4 = *G<u32>(r6);
        t5 = (u32)(s32)*G<s8>(t4 + 0x39a);
        r5 = t5;
        r2 = 0;
        r1 = t3;
        r0 = t4;
        r3 = 0;
        r14 = 0;
        r7 = 0x5408e8;
    L_2fde78:
        t7 = (u32)sub_309588(*G<u32>(r6));
        r0 = t7;
        r14 = 0;
        if (t7 != 0) {
            t9 = (u32)sub_320DD4(*G<u32>(r7));
            r0 = t9;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_2fde78;
        }
        if (r4 != 0) {
            r4 = ((r5 != 0) ? 0x4e64a0 : r4);
            if (r5 != 0) {
            L_2fdeb4:
                t11 = (u32)sub_40CD80(*G<u32>(r4));
                r0 = t11;
                r14 = 0;
                if (t11 != 0) {
                    t13 = (u32)sub_320DD4(*G<u32>(r7));
                    r0 = t13;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    goto L_2fdeb4;
                }
            }
            return sub_2F5220(0, 0, 0, 0, f16);
        }
        return sub_30949C(*G<u32>(r6), 1, 0, 0, f0, f1, 0, 0, f2, f3);
    }
    return r0;
}

// 0x2fdf24: machine-generated draft
// not decompiled yet: sub_30985C
GFUNC(0x2fdf24, u32, sub_2FDF24, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r14{};
    u32 t1{}, t3{}, t4{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = *G<u32>(0x538f00);
    r4 = 0x538f00;
    r2 = r0;
    r0 = t1;
    if (t1 == 0) {
        r0 = *G<u32>(0x540a10);
        r1 = 0;
        if (r2 == 0) goto L_2fdf80;
        if (r2 == 1) {
            *G<u32>(fr + 0) = r1;
            *G<u32>(fr + 4) = r1;
            t3 = (u32)sub_30985C(r0, 9, 0, 0, 0.0f, f1, *G<u32>(fr + 0), *G<u32>(fr + 4));
            *G<u32>(r4) = t3;
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r0 = t3;
            r14 = 0;
        }
    }
    return r0;
L_2fdf80:
    *G<u32>(fr + 0) = r1;
    *G<u32>(fr + 4) = r1;
    t4 = (u32)sub_30985C(r0, 8, 0, 0, 0.0f, f1, *G<u32>(fr + 0), *G<u32>(fr + 4));
    *G<u32>(r4) = t4;
    return t4;
}

// 0x2fdfac: machine-generated draft
// not decompiled yet: sub_26EEA0, sub_26F0B4, sub_2DA5CC, sub_2DA604, sub_2DA62C, sub_2DA6A4, sub_30A1DC, sub_3FB1FC
EXTRA_RESULTS(0x2fdfac, 2)
GFUNC(0x2fdfac, u32, sub_2FDFAC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 sv_2fe048_r4{}, t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t17{}, t19{}, t2{}, t20{}, t22{}, t23{}, t24{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t33{}, t34{}, t4{}, t6{}, t7{}, t8{}, t9{};
    u64 t16{}, t18{};
    bool fc_2fe0dc_ge{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = (u32)sub_2DA6A4(r1);
    t2 = xr.r1;
    t3 = *G<u8>(t1 + 0x2c);
    r6 = r1;
    r4 = r2;
    r7 = r3;
    r0 = t3 & 0xf;
    r14 = 0;
    r5 = t1;
    r8 = 0;
    r1 = t2;
    r2 = 0;
    if ((t3 & 0xf) != 2) {
        fc_2fe0dc_ge = (s32)r4 >= (s32)0;
        if ((s32)r4 <= (s32)0) goto L_2fe0dc;
        t4 = (u32)sub_2DA6A4(r6);
        t6 = *G<u8>(t4 + 0x2f);
        *G<u8>(fr + 0) = r8;
        t7 = (u32)sub_2DA62C(r6, fr + 0, 1);
        t8 = xr.r1;
        t9 = *G<u8>(fr + 0);
        t10 = (((s32)((((s32)t6 <= (s32)0) ? 0x63 : t6) - t9) < (s32)0) ? 0 : ((((s32)t6 <= (s32)0) ? 0x63 : t6) - t9));
        r0 = t10 & 0xff;
        r1 = t8;
        r2 = 0;
        r14 = 0;
        r5 = (((s32)t6 <= (s32)0) ? 0x63 : t6);
        r3 = 0;
        r4 = (((s32)r4 > (s32)(t10 & 0xff)) ? (t10 & 0xff) : r4);
        goto L_2fe138;
    }
    if ((s32)r4 >= (s32)0) {
        t11 = *G<u32>(r5 + 4);
        t12 = *G<u32>(r5);
        r0 = t11;
        r4 = t12;
        if (t11 < t12) {
            r1 = r4;
            sv_2fe048_r4 = r0;
            r0 = r4;
            r4 = sv_2fe048_r4;
        }
        t13 = (u32)sub_30A1DC();
        t14 = *G<u32>(t13);
        t15 = *G<u32>(t13 + 4);
        t16 = (u64)t14 * (u64)0x6c078965;
        t17 = (((t14 * 0x5d588b65) + ((t15 * 0x6c078965) + (u32)(t16 >> 32))) + 0) + ((((u32)t16 + 0x269ec3) < (u32)t16) ? 1 : 0);
        *G<u32>(t13 + 4) = t17;
        *G<u32>(t13) = (u32)t16 + 0x269ec3;
        t18 = (u64)t17 * (u64)((r0 - r4) + 1);
        t19 = *G<u32>(r5 + 8);
        *G<u32>(fr + 0) = r8;
        t20 = (u32)sub_2DA604(fr + 0);
        t22 = *G<u32>(fr + 0) + (((t19 & 1) != 0) ? (0 - (r4 + (u32)(t18 >> 32))) : (r4 + (u32)(t18 >> 32)));
        *G<u32>(fr + 4) = (((s32)t22 < (s32)0) ? 0 : t22);
        t23 = (u32)sub_2DA5CC(fr + 4);
        t24 = xr.r1;
        if (r7 != 0) { *G<u32>(r7) = (((t19 & 1) != 0) ? (0 - (r4 + (u32)(t18 >> 32))) : (r4 + (u32)(t18 >> 32))); }
        r6 = (r0 - r4) + 1;
        r14 = 0;
        r1 = t24;
        r2 = 0;
        r3 = 0;
        r9 = 0x269ec3;
        r10 = (u32)t16;
        r11 = (u32)(t16 >> 32);
        r0 = t23;
        r4 = (((t19 & 1) != 0) ? (0 - (r4 + (u32)(t18 >> 32))) : (r4 + (u32)(t18 >> 32)));
    }
    return (xr.r1 = r1, r0);
L_2fe0dc:
    if (!fc_2fe0dc_ge) {
        t26 = (u32)sub_26F0B4(*G<u32>(0x530640), 0x89);
        t27 = xr.r1;
        t28 = ((t26 != 0) ? (((t26 != 0) ? (t26 + 0x100) : t26) + 0x2e) : ((t26 != 0) ? (t26 + 0x100) : t26));
        r5 = 0x530640;
        r1 = t27;
        r0 = t28;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t28 == r6) {
            t29 = (u32)sub_2DA62C(r6, fr + 0, 1);
            t30 = xr.r1;
            t31 = *G<u8>(fr + 0);
            r2 = 0;
            r1 = t30;
            r0 = t31 + r4;
            r3 = 0;
            r14 = 0;
            if ((s32)(t31 + r4) <= (s32)0) {
                t33 = (u32)sub_26EEA0(*G<u32>(r5), 0x89, 0);
                t34 = xr.r1;
                r0 = t33;
                r2 = 0;
                r1 = t34;
                r3 = 0;
                r14 = 0;
            }
        }
    }
L_2fe138:
    return sub_3FB1FC(r6, r4);
}

// 0x2fe15c: machine-generated draft
// not decompiled yet: sub_26F0B4
GFUNC(0x2fe15c, u32, sub_2FE15C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t2{}, t3{}, t5{}, t7{};
    t2 = (u32)sub_26F0B4(*G<u32>(0x530640), 0x2b);
    t3 = xr.r1;
    r4 = 0x530640;
    r1 = t3;
    r0 = (u32)(u16)(((s32)t2 >= (s32)0xbc) ? 0xffffffff : t2);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((u32)(u16)(((s32)t2 >= (s32)0xbc) ? 0xffffffff : t2) < 8) {
        t5 = *G<u32>(*G<u32>(r4) + 0xd0c);
        r2 = t5;
        r0 = (8 + (((r0 << 4) - r0) << 3)) + t5;
        r1 = 8;
    } else {
        t7 = *G<u32>(*G<u32>(r4) + 0xd0c);
        r1 = t7;
        r3 = r0 + (r0 << 1);
        r2 = 0x58;
        r0 = (0x58 + (((r0 << 5) - (r0 + (r0 << 1))) << 2)) + t7;
    }
    return *G<u8>(r0 + 0x34);
}

// 0x2fe1c8: machine-generated draft
// not decompiled yet: sub_1F9C50, sub_2FF2D8, sub_3014AC, sub_30E688, sub_320C24, sub_323270
GFUNC(0x2fe1c8, u32, sub_2FE1C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t18{}, t2{}, t21{}, t3{}, t4{}, t5{}, t8{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = (u32)sub_1F9C50(fr + 8);
    t2 = (u32)sub_320C24(0x14, 0, 0, r3);
    t3 = xr.r1;
    r5 = r0;
    r6 = r1;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    r4 = ((t2 == 0) ? 0 : r4);
    r0 = t2;
    r1 = t3;
    if (t2 != 0) {
        t4 = (u32)sub_323270(r0);
        r1 = 0;
        r2 = 0;
        r14 = 0;
        r0 = t4;
        r4 = t4;
    }
    *G<u8>(fr + 4) = 0;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 8) = 0x10;
    t5 = *G<u16>(r5);
    if (t5 != 0) { *G<u32>(fr + 0x10) = r5; }
    if (t5 == 0) { *G<u32>(fr + 0x10) = r6; }
    *G<u32>(fr + 0x14) = 0x3c9714;
    t8 = vcallx(r4, 2, fr + 8, *G<u32>(*G<u32>(r4) + 8), r3, 0.0f, 0.0f, *G<u32>(fr + 0));
    t11 = vcallx(r4, 3, *G<u32>(*G<u32>(r4) + 0xc), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    t12 = (u32)sub_30E688(fr + 0, t11);
    t13 = *G<u32>(fr + 0);
    r0 = t13;
    r1 = t11;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = ((t13 == 0) ? 0 : ((t13 != 0) ? 1 : r6));
    if (t13 != 0) {
        t14 = (u32)sub_2FF2D8(r5, r0, r2, r3, f0, f1, 0, 0, f2, f3);
        t15 = (u32)sub_3014AC(r5, 0x3c971c);
        r1 = 0;
        r0 = t15;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t18 = vcallx(r4, 4, *G<u32>(*G<u32>(r4) + 0x10), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
    r0 = t18;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (r4 != 0) {
        t21 = vcallx(r4, 1, *G<u32>(*G<u32>(r4) + 4), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
        r0 = t21;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r6;
}

// 0x2fe2c4: machine-generated draft
// not decompiled yet: sub_3216CC
GFUNC(0x2fe2c4, u32, sub_2FE2C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_3216CC(r1, r0 + 0xc, 0x20, r3);
    *G<u16>(r1 + 0x20) = 0;
    return 0;
}

// 0x2fe2e8: machine-generated draft
// not decompiled yet: sub_1A56D8, sub_2F6A14
GFUNC(0x2fe2e8, u32, sub_2FE2E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t16{}, t17{}, t19{}, t2{}, t20{}, t21{}, t23{}, t3{}, t4{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(8);   // 8 bytes of locals
    *G<u32>(fr + 0) = r0;
    t1 = (u32)sub_2F6A14(fr + 0);
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    if (t1 != 0) {
        t2 = *G<u8>(0x52ef98);
        r2 = 0x52ef98;
        r0 = 0x530640;
        r1 = 8;
        r3 = t2;
        switch (t2) {
            case 0: goto L_2fe338;
            case 1: goto L_2fe400;
            case 2: goto L_2fe378;
            case 3: goto L_2fe3a0;
            case 4: goto L_2fe3c8;
            case 5: goto L_2fe400;
            case 6: goto L_2fe3ec;
            case 7: goto L_2fe3e4;
        }
        goto L_2fe400;
    L_2fe338:
        t3 = *G<u16>(fr + 0);
        t4 = *G<u32>(r0);
        r2 = t3;
        r0 = t4;
        if (t3 >= 8) goto L_2fe35c;
        r0 = *G<u32>(r0 + 0xd0c) + (r1 + (((r2 << 4) - r2) << 3));
        r1 = r1 + (((r2 << 4) - r2) << 3);
        r2 = (r2 << 4) - r2;
    }
    return r0;
L_2fe35c:
    t6 = *G<u32>(r0 + 0xd0c);
    r3 = r2 + (r2 << 1);
    r0 = t6;
    r1 = 0x58 + (((r2 << 5) - (r2 + (r2 << 1))) << 2);
    r2 = (r2 << 5) - (r2 + (r2 << 1));
L_2fe370:
    return r0 + r1;
L_2fe378:
    t7 = *G<u32>(r0);
    t8 = *G<u16>(fr + 0);
    t9 = *G<u8>(r2 + 1);
    t11 = (r1 + (((t8 << 4) - t8) << 3)) + (*G<u32>(t7 + 0xd10) + (((t9 << 7) - t9) << 3));
    return t11;
L_2fe3a0:
    t12 = *G<u32>(r0);
    t13 = *G<u16>(fr + 0);
    t14 = *G<u8>(r2 + 1);
    t16 = (r1 + (((t13 << 4) - t13) << 3)) + (*G<u32>(t12 + 0xd14) + (((t14 << 7) - t14) << 3));
    return t16;
L_2fe3c8:
    t17 = *G<u16>(fr + 0);
    t19 = *G<u32>(*G<u32>(r0) + 0xd0c);
    r2 = t17 + (t17 << 5);
    r0 = t19;
    r1 = 0x5588 + ((t17 + (t17 << 5)) << 1);
    goto L_2fe370;
L_2fe3e4:
    return 0x5b8858;
L_2fe3ec:
    t20 = *G<u32>(r0);
    t21 = *G<u16>(fr + 0);
    t23 = (u32)sub_1A56D8(*G<u32>(t20 + 0xd18), t21);
    return t23;
L_2fe400:
    return 0;
}

// 0x2fe370: machine-generated draft
GFUNC(0x2fe370, u32, sub_2FE370, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0 + r1;
}

// 0x2fe378: machine-generated draft
GFUNC(0x2fe378, u32, sub_2FE378, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 t1{}, t2{}, t3{}, t5{};
    const Frame fr(4, 4);   // 0 bytes of locals, 1 stack arguments
    *G<u32>(fr + 0) = a4;
    t1 = *G<u32>(r0);
    t2 = *G<u16>(fr);
    t3 = *G<u8>(r2 + 1);
    t5 = (r1 + (((t2 << 4) - t2) << 3)) + (*G<u32>(t1 + 0xd10) + (((t3 << 7) - t3) << 3));
    return t5;
}

// 0x2fe3a0: machine-generated draft
GFUNC(0x2fe3a0, u32, sub_2FE3A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 t1{}, t2{}, t3{}, t5{};
    const Frame fr(4, 4);   // 0 bytes of locals, 1 stack arguments
    *G<u32>(fr + 0) = a4;
    t1 = *G<u32>(r0);
    t2 = *G<u16>(fr);
    t3 = *G<u8>(r2 + 1);
    t5 = (r1 + (((t2 << 4) - t2) << 3)) + (*G<u32>(t1 + 0xd14) + (((t3 << 7) - t3) << 3));
    return t5;
}

// 0x2fe3c8: machine-generated draft
// not decompiled yet: sub_2FE370
GFUNC(0x2fe3c8, u32, sub_2FE3C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 t1{};
    const Frame fr(4, 4);   // 0 bytes of locals, 1 stack arguments
    *G<u32>(fr + 0) = a4;
    t1 = *G<u16>(fr);
    return sub_2FE370(*G<u32>(*G<u32>(r0) + 0xd0c), 0x5588 + ((t1 + (t1 << 5)) << 1));
}

// 0x2fe3ec: machine-generated draft
// not decompiled yet: sub_1A56D8
GFUNC(0x2fe3ec, u32, sub_2FE3EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 t1{}, t2{}, t4{};
    const Frame fr(4, 4);   // 0 bytes of locals, 1 stack arguments
    *G<u32>(fr + 0) = a4;
    t1 = *G<u32>(r0);
    t2 = *G<u16>(fr);
    t4 = (u32)sub_1A56D8(*G<u32>(t1 + 0xd18), t2);
    return t4;
}

// 0x2fe400: machine-generated draft
GFUNC(0x2fe400, u32, sub_2FE400, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0;
}

// 0x2fe418: machine-generated draft
// not decompiled yet: sub_26D024, sub_26D3F8, sub_2EC15C
GFUNC(0x2fe418, u32, sub_2FE418, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f16{};
    u32 t1{}, t3{}, t4{}, t6{}, t7{}, t9{};
    t1 = *G<u32>(r0 + 4);
    t3 = *G<u32>(*G<u32>(t1 + 0x9c) + 0x10);
    r0 = t3;
    r4 = t1;
    r5 = r1;
    f16 = f0;
    if (t3 != 0) {
        t4 = *G<u8>(r4 + 0xdd);
        r1 = t4;
        if (t4 != 0) {
            t6 = (u32)sub_26D024(*G<u32>(0x4ec3a8), r4, r0, r5);
            r2 = 0;
            r0 = t6;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            if (r5 != 6) {
                t7 = (u32)sub_2EC15C(r0, r5);
                r1 = 0;
                r0 = t7;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            } else {
                t9 = (u32)sub_26D3F8(r0, 1, *G<u8>(r4 + 0x79));
                r2 = 0;
                r1 = 0;
                r0 = t9;
                r3 = 0;
                r14 = 0;
            }
        }
    }
    *G<u8>(r4 + 0xe5) = r5;
    *G<float>(r4 + 0xe8) = f16;
    return r0;
}

// 0x2fe420: machine-generated draft
// not decompiled yet: sub_26D024, sub_26D3F8, sub_2EC15C
GFUNC(0x2fe420, u32, sub_2FE420, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f16{};
    u32 t2{}, t3{}, t5{}, t6{}, t8{};
    t2 = *G<u32>(*G<u32>(r0 + 0x9c) + 0x10);
    r4 = r0;
    r5 = r1;
    f16 = f0;
    r0 = t2;
    if (t2 != 0) {
        t3 = *G<u8>(r4 + 0xdd);
        r1 = t3;
        if (t3 != 0) {
            t5 = (u32)sub_26D024(*G<u32>(0x4ec3a8), r4, r0, r5);
            r2 = 0;
            r0 = t5;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            if (r5 != 6) {
                t6 = (u32)sub_2EC15C(r0, r5);
                r1 = 0;
                r0 = t6;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            } else {
                t8 = (u32)sub_26D3F8(r0, 1, *G<u8>(r4 + 0x79));
                r2 = 0;
                r1 = 0;
                r0 = t8;
                r3 = 0;
                r14 = 0;
            }
        }
    }
    *G<u8>(r4 + 0xe5) = r5;
    *G<float>(r4 + 0xe8) = f16;
    return r0;
}

// 0x2fe4a8: machine-generated draft
// not decompiled yet: sub_2E66EC, sub_305444
GFUNC(0x2fe4a8, u32, sub_2FE4A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    float t2{};
    if (r1 != 0) {
        t1 = *G<u16>(r0 + 0x50);
        r3 = t1;
        if (t1 != r1) {
            *G<u16>(r0 + 0x50) = r1;
            return sub_305444(r0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
        }
        t2 = *G<float>(r0 + 0x24);
        f1 = t2;
        if (t2 != f0) {
            return sub_2E66EC(r0, 0, r2, r3, f0, 0.0f, 0, 0, f2, f3);
        }
    }
    return r0;
}

// 0x2fe4dc: machine-generated draft
// not decompiled yet: sub_2691A0
EXTRA_RESULTS(0x2fe4dc, 2)
GFUNC(0x2fe4dc, u32, sub_2FE4DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_2691A0(r0, 0xd);
    return (xr.r1 = 0xd, ((t1 != 0) ? 1 : t1));
}

// 0x2fe4f4: machine-generated draft
// not decompiled yet: sub_2DB060
GFUNC(0x2fe4f4, u32, sub_2FE4F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 t4{}, t5{};
    float t2{};
    const Frame fr(40);   // 40 bytes of locals
    t2 = subf_2E658C(*G<u32>(r0 + 4), 0, 0, 0, f0);
    t4 = *G<u32>(*G<u32>(r0 + 4) + 0x30);
    *G<u32>(fr + 0x20) = r3;
    t5 = (u32)sub_2DB060(t4, 0xd, r1, r2, t2, f0, *G<u32>(fr + 32), 0, f1, f2);
    return t5;
}

// 0x2fe548: machine-generated draft
// not decompiled yet: sub_2DB060
EXTRA_RESULTS(0x2fe548, 2)
GFUNC(0x2fe548, u32, sub_2FE548, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{};
    const Frame fr(8);   // 8 bytes of locals
    *G<u32>(fr + 0) = r3;
    t1 = (u32)sub_2DB060(r0, 0xd, r1, r2, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    t2 = xr.r1;
    return (xr.r1 = t2, t1);
}

// 0x2fe564: machine-generated draft
GFUNC(0x2fe564, u32, sub_2FE564, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t3{};
    bool cnd_2fe594{};
    t1 = *G<u32>(r0 + 4);
    r3 = t1;
    r2 = 0;
    if (t1 > 0) {
    L_2fe574:
        t3 = *G<u32>(*G<u32>((r0 + (r2 << 2)) + 8) + 8);
        r12 = t3;
        if (t3 == r1) {
            return *G<u32>((r0 + (r2 << 2)) + 8);
        }
        cnd_2fe594 = r3 > (r2 + 1);
        r2 = r2 + 1;
        if (cnd_2fe594) goto L_2fe574;
    }
    return 0;
}

// 0x2fe5a8: machine-generated draft
// not decompiled yet: sub_309A20
GFUNC(0x2fe5a8, u32, sub_2FE5A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{}, t4{}, t7{};
    t1 = *G<u32>(0x4ec440);
    t3 = *G<u32>(*G<u32>(t1 + 0x170));
    if (t3 > r0) { *G<u32>(t1 + 0x178) = r0; }
    if (t3 > r0) { *G<u8>(t1 + 0x180) = ((t3 > r0) ? 1 : t3); }
    t4 = (u32)sub_309A20(t1 + 0x16c, ((t3 <= r0) ? 0xffffffff : r0));
    *G<u32>(t1 + 0x17c) = t4;
    *G<u32>(r1) = *G<u32>(t4 + 4);
    t7 = *G<u32>(t4 + 8);
    *G<u32>(r2) = t7;
    return t7;
}

// 0x2fe604: machine-generated draft
// not decompiled yet: sub_2FE658
GFUNC(0x2fe604, u32, sub_2FE604, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    r0 = *G<u32>(r0);
    if (r1 != 0) {
        return sub_2FE658(r0, 0, 0, 0, 1.0f);
    }
    return sub_2FE658(r0, 0, 0, 0, 0.0f);
}

// 0x2fe628: machine-generated draft
// not decompiled yet: sub_2F9B74, sub_2FA5B0
EXTRA_RESULTS(0x2fe628, 2)
GFUNC(0x2fe628, u32, sub_2FE628, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u32>(r0 + 0x10);
    if (t1 != 0) { t2 = (u32)sub_2F9B74(t1, 0, 0, 0, f0); }
    if (t1 != 0) { t3 = xr.r1; }
    t4 = *G<u32>(r0 + 0x30);
    r4 = r0;
    r1 = ((t1 != 0) ? t3 : r1);
    r0 = t4;
    if (t4 != 0) {
        return sub_2FA5B0(r0, 0xd);
    }
    return (xr.r1 = r1, r0);
}

// 0x2fe658: machine-generated draft
GFUNC(0x2fe658, u32, sub_2FE658, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f1{}, f2{};
    u32 t1{}, t5{};
    float t2{}, t3{}, t4{};
    t1 = *G<u32>(r0 + 0x10);
    t2 = *G<float>(t1 + 0x20);
    r0 = t1;
    f1 = t2 - f0;
    r1 = 0x3727c5ac;
    f2 = t2;
    r2 = f2u((t2 - f0));
    if ((s32)f2u((t2 - f0)) < (s32)0x3727c5ac) {
        r3 = f2u(f1);
        r2 = r1 | (r1 << 0x1a);
        if (f2u(f1) < (r1 | (r1 << 0x1a))) {
            t3 = *G<float>(r0 + 0x24);
            f1 = t3 - f0;
            f2 = t3;
            r3 = f2u((t3 - f0));
            if ((s32)f2u((t3 - f0)) < (s32)r1) {
                r3 = f2u(f1);
                if (f2u(f1) < r2) {
                    t4 = *G<float>(r0 + 0x28);
                    f1 = t4 - f0;
                    f2 = t4;
                    r3 = f2u((t4 - f0));
                    if ((s32)f2u((t4 - f0)) < (s32)r1) {
                        r1 = f2u(f1);
                        if (f2u(f1) < r2) goto L_2fe6ec;
                    }
                }
            }
        }
    }
    *G<float>(r0 + 0x20) = f0;
    *G<float>(r0 + 0x24) = f0;
    *G<float>(r0 + 0x28) = f0;
    t5 = *G<u32>(r0 + 0x10);
    *G<u32>(r0 + 0x10) = t5 | 4;
    f1 = f0;
    r1 = t5 | 4;
L_2fe6ec:
    return r0;
}

// 0x2fe6f4: machine-generated draft
// not decompiled yet: sub_2E7CF4, sub_2FE5A8
GFUNC(0x2fe6f4, u32, sub_2FE6F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t27{}, t28{}, t29{}, t3{}, t33{}, t34{}, t35{}, t9{};
    float t11{}, t23{}, t26{}, t30{}, t31{}, t32{}, t4{}, t5{}, t6{}, t7{};
    const Frame fr(80);   // 80 bytes of locals
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u8>(t1 + 0x82);
    *G<float>(fr + 0xc) = 1.0f;
    *G<float>(fr + 0x10) = 1.0f;
    t3 = (u32)sub_2FE5A8(t2, fr + 0xc, fr + 0x10);
    t4 = *G<float>(r1);
    *G<float>(fr + 0) = t4;
    t5 = *G<float>(r1 + 4);
    *G<float>(fr + 4) = t5;
    t6 = *G<float>(fr + 0x10);
    t7 = *G<float>(r1 + 8);
    *G<float>(fr + 0) = t4 * t6;
    *G<float>(fr + 4) = t5 * *G<float>(fr + 0xc);
    *G<float>(fr + 8) = t7 * t6;
    t9 = (u32)sub_2E7CF4(t1, fr + 0);
    t11 = subf_26CFDC(t2);
    *G<float>(fr + 0x24) = *G<float>(r1) * t11;
    *G<float>(fr + 0x28) = *G<float>(r1 + 4) * t11;
    *G<float>(fr + 0x2c) = *G<float>(r1 + 8) * t11;
    t15 = *G<u32>(t1 + 0x94);
    if (t15 != 0) { t16 = (u32)sub_2E7CF4(t15, fr + 0x24); }
    if (t15 != 0) { t17 = xr.r1; }
    t18 = *G<u32>(t1 + 0x9c);
    if (t18 != 0) { t19 = (u32)sub_2E7CF4(t18, ((t18 != 0) ? (fr + 0x24) : ((t15 != 0) ? t17 : (fr + 0x24)))); }
    if (t18 != 0) { t20 = xr.r1; }
    t21 = ((t18 != 0) ? t20 : ((t18 != 0) ? (fr + 0x24) : ((t15 != 0) ? t17 : (fr + 0x24))));
    t23 = subf_26CFA4(*G<u8>(t1 + 0x90));
    *G<float>(fr + 0x30) = *G<float>(r1) * t23;
    *G<float>(fr + 0x34) = *G<float>(r1 + 4) * t23;
    t26 = *G<float>(r1 + 8);
    *G<float>(fr + 0x38) = t26 * t23;
    t27 = *G<u32>(t1 + 0x98);
    if (t27 != 0) { t28 = (u32)sub_2E7CF4(t27, ((t27 != 0) ? (fr + 0x30) : t21)); }
    if (t27 != 0) { t29 = xr.r1; }
    t30 = *G<float>(r1);
    *G<float>(fr + 0x14) = t30;
    t31 = *G<float>(r1 + 4);
    *G<float>(fr + 0x18) = t31;
    t32 = *G<float>(r1 + 8);
    *G<float>(fr + 0x1c) = t32;
    t33 = *G<u8>(t1 + 0xdc);
    r0 = t33;
    r6 = t2;
    f0 = t26 * t23;
    r5 = t1;
    r4 = r1;
    r2 = 0;
    r14 = 0;
    f1 = t31;
    f3 = t32;
    f2 = t30;
    r3 = 0;
    r1 = ((t27 != 0) ? t29 : ((t27 != 0) ? (fr + 0x30) : t21));
    if ((t33 & 1) != 0) {
        *G<float>(fr + 0x14) = f2 * 0.8500000238418579f;
        *G<float>(fr + 0x18) = f1 * 0.8500000238418579f;
        *G<float>(fr + 0x1c) = f3 * 0.8500000238418579f;
        f0 = f3 * 0.8500000238418579f;
        f2 = f2 * 0.8500000238418579f;
        f1 = f1 * 0.8500000238418579f;
    }
    t34 = *G<u32>(r5 + 0xcc);
    if (t34 != 0) { t35 = (u32)sub_2E7CF4(t34, ((t34 != 0) ? (fr + 0x14) : r1)); }
    return ((t34 != 0) ? t35 : t34);
}

// 0x2fe6fc: machine-generated draft
// not decompiled yet: sub_2E7CF4, sub_2FE5A8
GFUNC(0x2fe6fc, u32, sub_2FE6FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t26{}, t27{}, t28{}, t32{}, t33{}, t34{}, t8{};
    float t10{}, t22{}, t25{}, t29{}, t3{}, t30{}, t31{}, t4{}, t5{}, t6{};
    const Frame fr(80);   // 80 bytes of locals
    t1 = *G<u8>(r0 + 0x82);
    *G<float>(fr + 0xc) = 1.0f;
    *G<float>(fr + 0x10) = 1.0f;
    t2 = (u32)sub_2FE5A8(t1, fr + 0xc, fr + 0x10);
    t3 = *G<float>(r1);
    *G<float>(fr + 0) = t3;
    t4 = *G<float>(r1 + 4);
    *G<float>(fr + 4) = t4;
    t5 = *G<float>(fr + 0x10);
    t6 = *G<float>(r1 + 8);
    *G<float>(fr + 0) = t3 * t5;
    *G<float>(fr + 4) = t4 * *G<float>(fr + 0xc);
    *G<float>(fr + 8) = t6 * t5;
    t8 = (u32)sub_2E7CF4(r0, fr + 0);
    t10 = subf_26CFDC(t1);
    *G<float>(fr + 0x24) = *G<float>(r1) * t10;
    *G<float>(fr + 0x28) = *G<float>(r1 + 4) * t10;
    *G<float>(fr + 0x2c) = *G<float>(r1 + 8) * t10;
    t14 = *G<u32>(r0 + 0x94);
    if (t14 != 0) { t15 = (u32)sub_2E7CF4(t14, fr + 0x24); }
    if (t14 != 0) { t16 = xr.r1; }
    t17 = *G<u32>(r0 + 0x9c);
    if (t17 != 0) { t18 = (u32)sub_2E7CF4(t17, ((t17 != 0) ? (fr + 0x24) : ((t14 != 0) ? t16 : (fr + 0x24)))); }
    if (t17 != 0) { t19 = xr.r1; }
    t20 = ((t17 != 0) ? t19 : ((t17 != 0) ? (fr + 0x24) : ((t14 != 0) ? t16 : (fr + 0x24))));
    t22 = subf_26CFA4(*G<u8>(r0 + 0x90));
    *G<float>(fr + 0x30) = *G<float>(r1) * t22;
    *G<float>(fr + 0x34) = *G<float>(r1 + 4) * t22;
    t25 = *G<float>(r1 + 8);
    *G<float>(fr + 0x38) = t25 * t22;
    t26 = *G<u32>(r0 + 0x98);
    if (t26 != 0) { t27 = (u32)sub_2E7CF4(t26, ((t26 != 0) ? (fr + 0x30) : t20)); }
    if (t26 != 0) { t28 = xr.r1; }
    t29 = *G<float>(r1);
    *G<float>(fr + 0x14) = t29;
    t30 = *G<float>(r1 + 4);
    *G<float>(fr + 0x18) = t30;
    t31 = *G<float>(r1 + 8);
    *G<float>(fr + 0x1c) = t31;
    t32 = *G<u8>(r0 + 0xdc);
    r6 = t1;
    f0 = t25 * t22;
    r5 = r0;
    r4 = r1;
    r2 = 0;
    r14 = 0;
    f1 = t30;
    f3 = t31;
    f2 = t29;
    r3 = 0;
    r1 = ((t26 != 0) ? t28 : ((t26 != 0) ? (fr + 0x30) : t20));
    r0 = t32;
    if ((t32 & 1) != 0) {
        *G<float>(fr + 0x14) = f2 * 0.8500000238418579f;
        *G<float>(fr + 0x18) = f1 * 0.8500000238418579f;
        *G<float>(fr + 0x1c) = f3 * 0.8500000238418579f;
        f0 = f3 * 0.8500000238418579f;
        f2 = f2 * 0.8500000238418579f;
        f1 = f1 * 0.8500000238418579f;
    }
    t33 = *G<u32>(r5 + 0xcc);
    if (t33 != 0) { t34 = (u32)sub_2E7CF4(t33, ((t33 != 0) ? (fr + 0x14) : r1)); }
    return ((t33 != 0) ? t34 : t33);
}

// 0x2fe854: machine-generated draft
// not decompiled yet: sub_178150, sub_179488, sub_17E4BC, sub_19AB30, sub_2DFB48, sub_2DFB78, sub_2DFBE8, sub_2E007C, sub_2E8A98, sub_2E8AA4, sub_2EC400, sub_2EC5FC, sub_2EC658, sub_2EC9A4, sub_2F9D0C, sub_2FE658, sub_305444, sub_309A20, sub_309AC0, sub_309CA0, sub_309D14, sub_31C0B4, sub_3204C0, sub_3F146C, sub_3FE364, sub_3FE478, sub_3FE4FC, sub_3FE548, sub_3FE964, sub_3FEB04, sub_3FEBF4, sub_3FEC40
GFUNC(0x2fe854, u32, sub_2FE854, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f2{}, f3{}, f16{}, f17{};
    u32 t1{}, t10{}, t100{}, t101{}, t102{}, t103{}, t105{}, t107{}, t108{}, t109{}, t11{}, t110{}, t111{}, t112{}, t113{}, t114{}, t115{}, t117{}, t118{}, t120{}, t121{}, t123{}, t124{}, t127{}, t13{}, t14{}, t15{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t24{}, t26{}, t27{}, t28{}, t3{}, t30{}, t31{}, t32{}, t34{}, t35{}, t37{}, t38{}, t39{}, t40{}, t41{}, t42{}, t43{}, t45{}, t47{}, t48{}, t49{}, t5{}, t51{}, t52{}, t53{}, t54{}, t56{}, t57{}, t58{}, t6{}, t61{}, t63{}, t64{}, t65{}, t66{}, t67{}, t69{}, t70{}, t71{}, t72{}, t74{}, t75{}, t77{}, t78{}, t8{}, t80{}, t82{}, t83{}, t85{}, t86{}, t88{}, t90{}, t91{}, t92{}, t93{}, t94{}, t96{}, t99{};
    float t33{}, t36{};
    bool cnd_2fe854{}, cnd_2fe9a0{};
    const Frame fr(136, 8);   // 128 bytes of locals, 2 stack arguments
    *G<u32>(fr + 128) = a4;
    *G<u32>(fr + 132) = a5;
    t1 = *G<u32>(0x4e9538);
    t2 = *G<u32>(fr + 0x84);
    t3 = *G<u32>(fr + 0x80);
    *G<u32>(0x540ca8) = t1;
    t5 = (u32)sub_31C0B4(fr + 0, *G<u32>(0x54137c));
    if ((t5 >> 0x1f) != 0) { t6 = (u32)sub_3204C0(t5, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    t8 = *G<u32>(fr + 0);
    t10 = (u32)sub_31C0B4(fr + 0, *G<u32>(0x48fb40));
    if ((t10 >> 0x1f) != 0) { t11 = (u32)sub_3204C0(t10, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    t13 = *G<u32>(fr + 0);
    t14 = *G<u8>(r0 + 0x60);
    *G<u32>(fr + 0x1c) = t14;
    t15 = (u32)sub_17E4BC(t14);
    *G<u8>(fr + 0xc) = 0;
    *G<u8>(fr + 0xd) = 2;
    *G<u8>(fr + 0xe) = 0;
    *G<u8>(fr + 0xf) = 0;
    *G<u32>(fr + 0) = 2;
    *G<u32>(fr + 0x10) = 0x500;
    *G<u32>(fr + 4) = 0x302996eb;
    *G<u32>(fr + 8) = t15;
    if (((t8 == t13) ? 0 : ((t8 != t13) ? 1 : r7)) != 0) { *G<u32>(fr + 0x10) = ((((t8 == t13) ? 0 : ((t8 != t13) ? 1 : r7)) != 0) ? 0x502 : 0x302996eb); }
    *G<u8>(fr + 0xc) = r2;
    *G<u8>(fr + 0xe) = r3;
    *G<u8>(fr + 0xd) = t3;
    t17 = (u32)sub_2EC658(*G<u32>(0x540898), fr + 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t18 = (u32)sub_3FE548(t17, r0);
    t19 = (u32)sub_3FEC40(t17, 1 & ~(r1 >> 0xc), 0, 0);
    t20 = *G<u8>(t17 + 0xdc);
    *G<u8>(t17 + 0xdc) = (t20 & 0xfffffffe) | t2;
    cnd_2fe854 = r1 == 0;
    r6 = r1;
    r10 = r2;
    r11 = 1;
    r0 = (t20 & 0xfffffffe) | t2;
    r9 = r3;
    r4 = t2;
    r8 = t3;
    r14 = 0;
    r5 = t17;
    r7 = ((t8 == t13) ? 0 : ((t8 != t13) ? 1 : r7));
    f16 = 0.0f;
    f17 = 1.0f;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    if (!(cnd_2fe854)) {
        t21 = *G<u32>(r5 + 0x10);
        *G<u32>(fr + 0) = t21;
        r0 = t21;
        r4 = (((r6 & 0x1f) != 0) ? 0 : r4);
        if ((r6 & 0x1f) != 0) {
        L_2fe984:
            if ((r6 & lslr(r11, r4)) != 0) {
                t22 = *G<u32>(0x5b2c74 + (r4 << 2));
                t24 = (u32)sub_178150(*G<u32>(fr + 0), t22, 0, r3, f0, f1, 0, 0, f2, f3);
                r0 = t24;
                r2 = 0;
                r1 = 0;
                r3 = 0;
                r14 = 0;
            }
            cnd_2fe9a0 = (s32)(r4 + 1) < (s32)5;
            r4 = r4 + 1;
            if (cnd_2fe9a0) goto L_2fe984;
        }
        t26 = (u32)sub_2DFB78(*G<u32>(fr + 0), 0xb, 0, r3);
        t27 = (u32)sub_179488(r5, 1, 0, 0, 0.0f, 0.0f);
        t28 = (u32)sub_3FE964(r5, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r0 = t28;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((r6 & 8) != 0) {
            t30 = *G<u32>(*G<u32>(0x540948) + 8);
            r0 = t30;
            if (t30 != 4) {
                t31 = (u32)sub_305444(r5, 4, 0, r3, f17, f16, 0, 0, f2, f3);
                t32 = xr.r1;
                t33 = xr.s1;
                f1 = t33;
                r2 = 0;
                r1 = t32;
                r0 = t31;
                r3 = 0;
                r14 = 0;
                goto L_2fea2c;
            }
        }
        t34 = (u32)sub_305444(r5, 1, 0, r3, f17, f16, 0, 0, f2, f3);
        t35 = xr.r1;
        t36 = xr.s1;
        f1 = t36;
        r2 = 0;
        r1 = t35;
        r0 = t34;
        r3 = 0;
        r14 = 0;
    L_2fea2c:
        t37 = (u32)sub_2E8A98(r5, 0, 0, 0, 0.20000000298023224f);
        t38 = *G<u32>(r5 + 0xc0);
        t39 = *G<u32>(fr + 0);
        if (t38 == 0) { t40 = *G<u32>(r5 + 0xb8); }
        t41 = (u32)sub_309D14(t39, ((t38 == 0) ? t40 : t38), 0xffffffff);
        t42 = (u32)sub_309CA0(r5);
        t43 = (u32)sub_3FE4FC(r5);
        r0 = t43;
        r14 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
    }
    *G<u8>(fr + 0x2d) = 2;
    *G<u8>(fr + 0x2f) = 0;
    *G<u8>(fr + 0x2c) = r10;
    *G<u32>(fr + 0x20) = 0;
    *G<u32>(fr + 0x24) = 0;
    *G<u32>(fr + 0x28) = 0;
    *G<u32>(fr + 0x30) = 0;
    *G<u8>(fr + 0x2e) = r9;
    t45 = (u32)sub_2EC9A4(*G<u8>(r5 + 0x80));
    *G<u8>(fr + 0x40) = 0;
    *G<u8>(fr + 0x41) = 2;
    *G<u8>(fr + 0x42) = 0;
    *G<u32>(fr + 0x44) = 0x508;
    if (r7 != 0) { *G<u32>(fr + 0x44) = ((r7 != 0) ? (0x508 | (u32)((s32)0x508 >> 7)) : 0x508); }
    *G<u8>(fr + 0x43) = 0;
    *G<u8>(fr + 0x40) = r10;
    *G<u32>(fr + 0x3c) = t45;
    *G<u8>(fr + 0x42) = r9;
    *G<u32>(fr + 0x34) = 0;
    *G<u32>(fr + 0x38) = 0xf2321592;
    *G<u8>(fr + 0x41) = r8;
    t47 = (u32)sub_2EC658(*G<u32>(0x540898), fr + 0x34, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 8) = t47;
    t48 = *G<u32>(t47 + 0x10);
    *G<u32>(fr + 0xc) = t48;
    t49 = (u32)sub_2E007C(t48, 0, 0, 0);
    t51 = (u32)sub_2DFB78(*G<u32>(fr + 0xc), 4, 0, 0);
    t52 = *G<u32>(fr + 8);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t53 = (u32)sub_2DFBE8(r5, r5, t52, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f);
    t54 = *G<u32>(r5 + 0xb8);
    t56 = (u32)sub_309D14(*G<u32>(fr + 0xc), t54, 0xffffffff);
    *G<u8>(r5 + 0xdd) = (r6 & 0x100) >> 8;
    *G<u32>(fr + 4) = r8;
    *G<u32>(fr + 0) = r9;
    t57 = (u32)sub_19AB30(r5, (r6 & 0x100) >> 8, r7, r10, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f);
    t58 = (u32)sub_3FEBF4(r5);
    *G<u32>(r5 + 0xc) = *G<u32>(r5 + 0xc) | 0x40;
    t61 = (u32)sub_3F146C(*G<u32>(r5 + 0x94), 0, 0, 0);
    t63 = (u32)sub_3F146C(*G<u32>(r5 + 0x9c), 0, 0, 0);
    t64 = (u32)sub_3FEB04(r5, 0, 0, 0, 0.0f);
    t65 = *G<u8>(r5 + 0x81);
    *G<u32>(fr + 0x34) = 0;
    *G<u32>(fr + 0x18) = t65;
    *G<u8>(fr + 0x40) = 0;
    *G<u8>(fr + 0x41) = 2;
    *G<u8>(fr + 0x42) = 0;
    *G<u8>(fr + 0x43) = 0;
    t66 = *G<u32>(fr + 0x18);
    *G<u32>(fr + 0x3c) = 0;
    *G<u32>(fr + 0x44) = 0;
    *G<u32>(fr + 0x38) = 0x7bc0e50d;
    t67 = (u32)sub_2EC5FC(t66);
    *G<u32>(fr + 0x3c) = t67;
    *G<u32>(fr + 0x44) = 0x308;
    *G<u8>(fr + 0x40) = r10;
    if (r7 != 0) { *G<u32>(fr + 0x44) = ((r7 != 0) ? 0x30a : 0x308); }
    *G<u8>(fr + 0x42) = r9;
    *G<u8>(fr + 0x41) = r8;
    t69 = (u32)sub_2EC658(*G<u32>(0x540898), fr + 0x34, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0xc) = t69;
    t70 = *G<u32>(t69 + 0x10);
    *G<u32>(fr + 8) = t70;
    t71 = (u32)sub_2E007C(t70, 0, 0, 0);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t72 = *G<u32>(r5 + 0x94);
    t74 = (u32)sub_2DFBE8(r5, t72, *G<u32>(fr + 0xc), 1, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f);
    t75 = *G<u32>(r5 + 0xc8);
    t77 = (u32)sub_309D14(*G<u32>(fr + 8), t75, 0xffffffff);
    t78 = *G<u32>(fr + 8);
    t80 = (u32)sub_2EC400(t78, *G<u32>(fr + 0x18));
    t82 = (u32)sub_2DFB78(*G<u32>(fr + 8), 2, 0, 0);
    t83 = (u32)sub_2DFB48(r5, 0, 0, 0, 0.0f, 0.0f);
    r4 = 0;
    r0 = t83;
    r1 = 0;
    r14 = 0;
    r2 = 0;
    r3 = 0;
    if ((r6 & 0x200) != 0) {
        *G<u32>(fr + 0x30) = 8;
        *G<u32>(fr + 0x20) = r4;
        *G<u32>(fr + 0x24) = 0x50b5a9df;
        *G<u32>(fr + 0x28) = 0x5493800;
        if (r7 != 0) { *G<u32>(fr + 0x30) = ((r7 != 0) ? 0xa : 0x50b5a9df); }
        *G<u8>(fr + 0x2d) = r8;
        t85 = (u32)sub_2EC658(*G<u32>(0x540898), fr + 0x20, 0, 0, f0, f1, 0, 0, f2, f3);
        *G<u32>(fr + 0xc) = t85;
        t86 = (u32)sub_2FE658(t85, 0, 0, 0, 2.0f);
        t88 = (u32)sub_3FE478(r5, *G<u32>(fr + 0xc), 0, 0, 2.0f);
        r0 = t88;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((r6 & 0x400) != 0) {
            *G<u16>(fr + 0x18) = r4;
            t90 = (u32)sub_2E8AA4(*G<u32>(r5 + 0x10), 0x2fed2c, fr + 0x18, r3, f0, f1, 0, 0, f2, f3);
            t91 = xr.r1;
            t92 = *G<u16>(fr + 0x18);
            *G<u16>(r5 + 0xe0) = t92;
            r0 = t90;
            r2 = 0;
            r1 = t91;
            r3 = t92;
            r14 = 0;
            goto L_2fed34;
        L_2fed34:
            t93 = *G<u32>(fr + 0xc);
            t94 = *G<u32>(r5 + 0x10);
            t96 = (u32)sub_2F9D0C(t94, *G<u32>(t93 + 0x10), 1, r3);
            *G<u32>(t96 + 0x14) = 0x3feb44;
            *G<u32>(t96 + 0x18) = r5;
            *G<u16>(t96) = *G<u16>(t96) | 0x100;
            t99 = (u32)sub_2EC658(*G<u32>(0x540898), fr + 0x20, 0, 0, 0.0f, f1, 0, 0, f2, f3);
            t100 = (u32)sub_2FE658(t99, 0, 0, 0, 2.5f);
            t101 = (u32)sub_3FE364(r5, t99);
            t102 = *G<u32>(r5 + 0x94);
            t103 = *G<u32>(t99 + 0x10);
            t105 = (u32)sub_2F9D0C(*G<u32>(t102 + 0x10), t103, 1, 0);
            *G<u32>(t105 + 0x14) = 0x3fed28;
            *G<u32>(t105 + 0x18) = r5;
            *G<u16>(t105) = *G<u16>(t105) | 0x100;
            *G<float>(t105 + 0x1c) = f16;
            *G<float>(t105 + 0x20) = f17;
            *G<float>(t105 + 0x24) = f16;
            t107 = *G<u16>(t105);
            *G<u16>(t105) = t107 | 0x20;
            r1 = t107 | 0x20;
            r0 = t105;
            r2 = t105 + 0x14;
            r3 = 0;
            r14 = 0;
            r4 = t99;
        }
    }
    if ((r6 & 0x1000) == 0) {
        t108 = *G<u16>(r5 + 0x88);
        r2 = t108;
        if (t108 != 0) {
            r0 = r2 - 0x200;
            if ((r2 - 0x200) < 0x29) {
                *G<u32>(fr + 0xc) = r8;
                *G<u32>(fr + 8) = r9;
                *G<u32>(fr + 0) = r7;
                *G<u32>(fr + 4) = r10;
                t109 = (u32)sub_309AC0(r5, 3, r2, 1, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
                r3 = 0;
                r1 = 0;
                r0 = t109;
                r2 = 0;
                r14 = 0;
            }
        }
        t110 = *G<u16>(r5 + 0x8a);
        r2 = t110;
        if (t110 != 0) {
            r0 = r2 - 0x230;
            if ((r2 - 0x230) < 0x1d) {
                *G<u32>(fr + 0xc) = r8;
                *G<u32>(fr + 8) = r9;
                *G<u32>(fr + 0) = r7;
                *G<u32>(fr + 4) = r10;
                t111 = (u32)sub_309AC0(r5, 4, r2, 1, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
                r3 = 0;
                r1 = 0;
                r0 = t111;
                r2 = 0;
                r14 = 0;
            }
        }
        t112 = *G<u16>(r5 + 0x86);
        r2 = t112;
        if (t112 != 0) {
            r0 = r2 - 0x180;
            if ((r2 - 0x180) < 0x33) {
                *G<u32>(fr + 0xc) = r8;
                *G<u32>(fr + 8) = r9;
                *G<u32>(fr + 0) = r7;
                *G<u32>(fr + 4) = r10;
                t113 = (u32)sub_309AC0(r5, 5, r2, 1, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
                r3 = 0;
                r1 = 0;
                r0 = t113;
                r2 = 0;
                r14 = 0;
            }
        }
        t114 = *G<u16>(r5 + 0x8c);
        r2 = t114;
        if (t114 != 0) {
            r0 = r2 - 0x1ba;
            if ((r2 - 0x1ba) < 0x3f) {
                *G<u32>(fr + 0xc) = r8;
                *G<u32>(fr + 8) = r9;
                *G<u32>(fr + 0) = r7;
                *G<u32>(fr + 4) = r10;
                t115 = (u32)sub_309AC0(r5, 6, r2, 1, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
                r3 = 0;
                r1 = 0;
                r0 = t115;
                r2 = 0;
                r14 = 0;
            }
        }
    }
    *G<u8>(r5 + 0x5c) = *G<u8>(r5 + 0x5c) & 0xffffffc3;
    t117 = *G<u32>(fr + 0x1c);
    t118 = *G<u32>(0x4ec440);
    t120 = *G<u32>(*G<u32>(t118 + 0x170));
    if (t120 > t117) { *G<u32>(t118 + 0x178) = t117; }
    if (t120 > t117) { *G<u8>(t118 + 0x180) = r11; }
    t121 = (u32)sub_309A20(t118 + 0x16c, ((t120 <= t117) ? 0xffffffff : t117));
    *G<u32>(t118 + 0x17c) = t121;
    t123 = *G<u16>(t121 + 0xe);
    *G<float>(r5 + 0x68) = (float)t123;
    t124 = *G<u16>(t121 + 0xc);
    *G<float>(r5 + 0x6c) = (float)t124;
    r0 = t124;
    r1 = t123;
    r4 = t118 + 0x16c;
    r2 = 0;
    r14 = 0;
    f0 = (float)t124;
    if (r7 != 0) {
        t127 = vcallx(r5, 3, 1, *G<u32>(*G<u32>(r5) + 0xc), r3, f0, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16));
        r0 = t127;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r5;
}

// 0x2fef48: machine-generated draft
// not decompiled yet: sub_2F7DC4
EXTRA_RESULTS(0x2fef48, 2)
GFUNC(0x2fef48, u32, sub_2FEF48, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t2{}, t4{}, t5{};
    bool cnd_2fefac{};
    t1 = *G<u16>(r0 + 2);
    r5 = r0;
    r6 = r1;
    r7 = (((t1 - 0xff00) == 0xff) ? 0x530640 : r7);
    r4 = (((t1 - 0xff00) == 0xff) ? 0 : r4);
    r0 = t1;
    r1 = t1 - 0xffff;
    if ((t1 - 0xff00) == 0xff) {
    L_2fef6c:
        t2 = *G<u16>((r5 + (r4 << 1)) + 0x812);
        r0 = (r5 + (r4 << 1)) + 0x800;
        r1 = t2;
        if (t2 != 0) {
            if (r6 != 0) {
                t4 = (u32)sub_2F7DC4(0, r1, 0);
                t5 = xr.r1;
                r0 = t4;
                r2 = 0;
                r1 = t5;
                r3 = 0;
                r14 = 0;
                if (t4 == 0) goto L_2fefac;
            }
            return (xr.r1 = r1, 1);
        }
    L_2fefac:
        cnd_2fefac = (s32)(r4 + 1) < (s32)5;
        r4 = r4 + 1;
        if (cnd_2fefac) goto L_2fef6c;
    }
    return (xr.r1 = r1, 0);
}

// 0x2fefc4: machine-generated draft
// not decompiled yet: sub_20E000, sub_27DA5C, sub_2C29D8, sub_2C2E84, sub_2C8CAC, sub_2F75AC, sub_2FD2E8, sub_2FD2FC, sub_320130
GFUNC(0x2fefc4, u32, sub_2FEFC4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t27{}, t4{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_2ff10c{};
    const Frame fr(176);   // 176 bytes of locals
    t2 = (u32)sub_2F75AC();
    t4 = (u32)sub_20E000();
    *G<u32>(fr + 0x78) = t4;
    r8 = 0;
    r10 = r1;
    r5 = r2;
    r4 = 0x530640;
    r9 = 0;
    r7 = 0xffffffff;
    r0 = t4;
    r14 = 0;
    r11 = t2;
    if (t2 != 4) {
        t6 = (u32)sub_2C2E84(0, 4, 0);
        r0 = t6;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    if (r5 != 0) {
        *G<u32>(r5) = 0xffffffff;
        t7 = (u32)sub_320130(fr + 0);
        t8 = *G<u32>(fr + 0);
        t9 = *G<u32>(fr + 4);
        r0 = t7;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r8 = t8;
        r9 = t9;
        r6 = 0xffffffff;
    }
    r4 = 0;
L_2ff054:
    t10 = (u32)sub_2FD2FC(fr + 4);
    t11 = (u32)sub_2FD2E8(t10 + 0x28);
    *G<u32>(fr + 0x7c) = r4;
    t12 = (u32)sub_2C29D8(fr + 0, fr + 0x7c, 0, 0, f0, f1, 0, 0, f2, f3);
    t13 = *G<u32>(fr + 0x7c);
    r0 = t13;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    if ((s32)t13 >= (s32)0) {
        t14 = *G<u8>(fr + 0x34);
        r0 = t14;
        if (t14 != 0) {
            if (r10 == 0) goto L_2ff0d0;
            t15 = (u32)sub_27DA5C(fr + 0, r10);
            r1 = 0;
            r0 = t15;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t15 == 0) goto L_2ff0d0;
            r7 = r4;
            goto L_2ff118;
        }
        if (r5 == 0) goto L_2ff10c;
        t16 = *G<u32>(r5);
        if ((t16 + 1) == 0) { *G<u32>(r5) = r4; }
        r0 = t16;
        goto L_2ff10c;
    L_2ff0d0:
        if (r5 != 0) {
            t17 = *G<u32>(r5);
            r0 = t17;
            if ((t17 + 1) == 0) {
                t18 = (u32)sub_2C8CAC(fr + 0x80, fr + 0x2c);
                t19 = *G<u32>(fr + 0x80);
                t20 = *G<u32>(fr + 0x84);
                t21 = t20;
                t22 = r9;
                t23 = ((t19 >= r8) ? 0 : 1);
                r1 = t20;
                r0 = t19;
                r2 = (t21 - t22) - t23;
                r3 = 0;
                r14 = 0;
                if (!(((s64)(s32)t21 - (s32)t22 - t23) >= 0)) {
                    r8 = r0;
                    r9 = r1;
                    r6 = r4;
                }
            }
        }
    }
L_2ff10c:
    cnd_2ff10c = (s32)(r4 + 1) < (s32)0xc8;
    r4 = r4 + 1;
    if (cnd_2ff10c) goto L_2ff054;
L_2ff118:
    if (r5 != 0) {
        t24 = *G<u32>(r5);
        r0 = t24;
        if ((t24 + 1) == 0) {
            if ((r6 + 1) != 0) {
                if ((r7 + 1) == 0) { *G<u32>(r5) = r6; }
            }
        }
    }
    if (r11 != 4) {
        t27 = (u32)sub_2C2E84(0, r11, *G<u32>(fr + 0x78));
        r0 = t27;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r7;
}

// 0x2ff170: machine-generated draft
// not decompiled yet: sub_31F37C
EXTRA_RESULTS(0x2ff170, 10)
GFUNC(0x2ff170, u32, sub_2FF170, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t11{}, t14{}, t16{}, t18{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    float t19{};
    if (r1 == 0) return (xr.r1 = r1, xr.s1 = f1, r0);
    t1 = *G<u32>(r1 + 8);
    t2 = *G<u32>(r0);
    t3 = *G<u32>(t2 + (((t1 << 0x14) >> 0x14) << 2));
    r5 = r0;
    r1 = t1;
    r6 = (t1 << 0x14) >> 0x14;
    r4 = t3;
    r0 = t2;
    if (t3 != 0) {
        t4 = *G<u32>(r4 + 8);
        r0 = t4;
        if (t4 == r1) {
            t5 = *G<u32>(r4 + 0x10);
            t6 = *G<u32>(t5 + 0xd0);
            if (t6 == 0) { t7 = *G<u8>(t5 + 0xd8); }
            if ((t6 != 0) || (((t6 == 0) ? t7 : t6) != 0)) { t8 = (u32)sub_31F37C(t5); }
            t11 = vcall(r4, 2, *G<u32>(*G<u32>(r4) + 8), r2, r3);
            t14 = vcall(r4, 3, 0);
            t19 = xr.s1;
            *G<u32>(r4 + 0x38) = 0;
            *G<u32>(r4 + 0xc) = (*G<u32>(r4 + 0xc) & 0xffffff7f) | 0x800;
            t16 = *G<u16>(r5 + 0x10);
            *G<u16>(*G<u32>(r5 + 0xc) + (t16 << 1)) = r6;
            t18 = *G<u16>(r5 + 0x10);
            *G<u16>(r5 + 0x10) = t18 + 1;
            r0 = t18 + 1;
            r1 = t16;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f1 = t19;
        }
    }
    return (xr.r1 = r1, xr.s1 = f1, r0);
}

// 0x2ff21c: machine-generated draft
GFUNC(0x2ff21c, float, sub_2FF21C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    float t1{};
    t1 = (fabsf((f0 - f2)) * fabsf((f0 - f2))) + fabsf((f1 - f3)) * fabsf((f1 - f3));
    return sqrtf(t1);
}

// 0x2ff2b0: machine-generated draft
GFUNC(0x2ff2b0, u32, sub_2FF2B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    return fcallx(0x2ff2bd, r0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
}

// 0x2ff2d8: machine-generated draft
GFUNC(0x2ff2d8, u32, sub_2FF2D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    return fcallx(0x2ff2e5, r0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
}

// 0x2ff2f8: machine-generated draft
// not decompiled yet: sub_293718, sub_293E10, sub_294344, sub_29BB38, sub_29C2D8, sub_29C3C8, sub_301214, sub_301288, sub_34719C, sub_373DAC
GFUNC(0x2ff2f8, u32, sub_2FF2F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t15{}, t16{}, t17{}, t19{}, t2{}, t20{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_2ff418{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u8>(0x54cc5c);
    r8 = r0;
    r0 = t1;
    if (t1 == 0) goto L_2ff3b0;
    t2 = (u32)sub_34719C(0, 0, 0, r3);
    r11 = 0;
    r0 = t2;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r10 = 0x5d4c40;
    r6 = 0x4cfcb4;
    r4 = 0;
    r5 = t2;
    r9 = 0;
L_2ff330:
    t3 = (u32)sub_293718(r4, 0, 0, r3);
    r0 = t3;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t3 == 0) goto L_2ff418;
    t4 = (u32)sub_29BB38();
    t5 = (u32)sub_301288(fr + 0, 0x5fb43c, 0, r3);
    t6 = (u32)sub_293718(0, 0, 0, 0);
    r0 = t6;
    r14 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    if (t6 == 0) goto L_2ff3c0;
    t7 = *G<u32>(r10 + 0x14);
    r0 = t7;
    r7 = ((t7 == 0) ? r9 : r7);
    if (t7 != 0) {
        t8 = *G<u32>(r0 + 0xc);
        if (t8 != 0) { t9 = *G<u32>(t8 + 8); }
        r0 = t8;
        r7 = ((t8 != 0) ? t9 : r7);
        if (t8 == 0) goto L_2ff3c0;
    }
    if (r7 == 0) goto L_2ff3c0;
    t11 = (u32)sub_293E10(*G<u32>(r7 + 0xc));
    r0 = t11;
    r1 = 0;
    r14 = 0;
    if (t11 == 0) goto L_2ff3d8;
    goto L_2ff3c0;
L_2ff3b0:
    return sub_373DAC(r8, 0, 0, r3);
L_2ff3c0:
    *G<u32>(fr + 0) = r6;
    t12 = (u32)sub_301214(fr + 0);
    t13 = xr.r1;
    r0 = t12;
    r1 = t13;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_2ff418;
L_2ff3d8:
    t15 = (u32)sub_293E10(*G<u32>(r7 + 0xc));
    r0 = t15;
    r1 = 0;
    r14 = 0;
    if (t15 != 0) goto L_2ff3c0;
    t16 = (u32)sub_29C3C8(0, 0, 0, r3);
    *G<u32>(fr + 0) = r6;
    t17 = (u32)sub_301214(fr + 0);
    t19 = (u32)sub_294344(r7, r8, 0, 0, 0.0f);
    t20 = (u32)sub_29C2D8(0, 0, 0, 0);
    r0 = t20;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_2ff418:
    cnd_2ff418 = (r4 + 1) <= r5;
    r4 = r4 + 1;
    if (cnd_2ff418) goto L_2ff330;
    return sub_29BB38();
}

// 0x2ff444: machine-generated draft
// not decompiled yet: sub_2A3E40
GFUNC(0x2ff444, u32, sub_2FF444, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = *G<u32>(r0 + 8);
    r4 = r0;
    r0 = t1;
    if ((t1 + 1) != 0) {
        t2 = (u32)sub_2A3E40(fr + 0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
        t3 = *G<u32>(fr + 0);
        t4 = *G<u32>(r4 + 0x10);
        t5 = *G<u32>(r4 + 8);
        *G<u32>(r4 + 0x18) = t3 - t4;
        t6 = ((t5 > (t3 - t4)) ? (t5 - ((t5 <= (t3 - t4)) ? 0 : (t3 - t4))) : ((t5 <= (t3 - t4)) ? 0 : (t3 - t4)));
        r0 = t6;
        r1 = t5;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x2ff48c: machine-generated draft
// not decompiled yet: sub_26EEF4, sub_309A20
EXTRA_RESULTS(0x2ff48c, 2)
GFUNC(0x2ff48c, u32, sub_2FF48C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t12{}, t13{}, t15{}, t17{}, t18{}, t2{}, t20{}, t21{}, t23{}, t24{}, t3{}, t4{}, t5{}, t7{}, t8{};
    bool cnd_2ff48c{}, cnd_2ff588{};
    const Frame fr(40);   // 40 bytes of locals
    t2 = *G<u32>(*G<u32>(r0 + 0x18));
    if (t2 > r1) { *G<u32>(r0 + 0x20) = r1; }
    if (t2 > r1) { *G<u8>(r0 + 0x28) = 1; }
    t3 = (u32)sub_309A20(r0 + 0x14, ((t2 <= r1) ? 0xffffffff : r1));
    t4 = xr.r1;
    *G<u32>(r0 + 0x24) = t3;
    t5 = *G<u16>(t3 + 8);
    cnd_2ff48c = r2 >= t5;
    r4 = r0 + 0x14;
    r5 = 1;
    r9 = r1;
    r10 = r0;
    r11 = r2;
    r8 = r3;
    r14 = 0;
    r0 = t5;
    r1 = t4;
    r2 = 0;
    if (!(cnd_2ff48c)) {
        t7 = *G<u32>(*G<u32>(r10 + 0x18));
        if (r9 < t7) { *G<u32>(r10 + 0x20) = r9; }
        if (r9 < t7) { *G<u8>(r10 + 0x28) = r5; }
        t8 = (u32)sub_309A20(r10 + 0x14, ((r9 >= t7) ? 0xffffffff : r9));
        *G<u32>(r10 + 0x24) = t8;
        *G<u32>(fr + 0) = *G<u32>(t8 + 4);
        t12 = *G<u32>(*G<u32>(r10 + 0x18));
        if (t12 > r9) { *G<u32>(r10 + 0x20) = r9; }
        if (t12 > r9) { *G<u8>(r10 + 0x28) = r5; }
        t13 = (u32)sub_309A20(r10 + 0x14, ((t12 <= r9) ? 0xffffffff : r9));
        *G<u32>(r10 + 0x24) = t13;
        t15 = *G<u8>(t13 + 0xb);
        t17 = *G<u32>(*G<u32>(r10 + 0x18));
        if (t17 > r9) { *G<u32>(r10 + 0x20) = r9; }
        if (t17 > r9) { *G<u8>(r10 + 0x28) = r5; }
        t18 = (u32)sub_309A20(r10 + 0x14, ((t17 <= r9) ? 0xffffffff : r9));
        *G<u32>(r10 + 0x24) = t18;
        t20 = *G<u8>(t18 + 0xc);
        t21 = *G<u32>(fr + 0);
        r0 = t21;
        r4 = 0;
        r1 = (t15 >> 2) * t20;
        r2 = 0;
        r14 = 0;
        r7 = t15 >> 2;
        r6 = t20;
        r5 = (((t15 >> 2) * t20) * r11) + t21;
        if (t20 > 0) {
        L_2ff588:
            t23 = (u32)sub_26EEF4(r10, r9, *G<u32>(r8 + (r4 << 2)), r5);
            t24 = xr.r1;
            cnd_2ff588 = r6 > (r4 + 1);
            r2 = 0;
            r3 = 0;
            r1 = t24;
            r0 = t23;
            r14 = 0;
            r4 = r4 + 1;
            r5 = r5 + r7;
            if (cnd_2ff588) goto L_2ff588;
        }
    }
    return (xr.r1 = r1, r0);
}

// 0x2ff5b0: machine-generated draft
// not decompiled yet: sub_2D6608, sub_307CFC, sub_31BA28
GFUNC(0x2ff5b0, u32, sub_2FF5B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r14{};
    float f2{}, f16{};
    u32 t1{}, t10{}, t11{}, t13{}, t15{}, t16{}, t2{}, t21{}, t22{}, t23{}, t30{}, t33{}, t35{}, t36{}, t37{}, t39{}, t40{}, t6{}, t7{};
    float t12{}, t14{}, t18{}, t19{}, t20{}, t24{}, t25{}, t26{}, t27{}, t29{}, t3{}, t38{};
    bool cnd_2ff73c{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(0x5408d4);
    t2 = *G<u32>(r0 + 0x10);
    t3 = *G<float>(t1);
    r4 = r0;
    r5 = 0;
    r1 = t1;
    f16 = t3;
    r0 = t2;
    if (t2 != 0) {
        t6 = vcallx(r0, 2, r4, *G<u32>(*G<u32>(r0) + 8), r3, f16, f1);
        r1 = 0;
        r2 = 0;
        r0 = t6;
        r3 = 0;
        r14 = 0;
        if (t6 == 0) {
            t7 = *G<u32>(r4 + 0x10);
            r0 = t7;
            if (t7 != 0) {
                t10 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
                r1 = 0;
                r0 = t10;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            *G<u32>(r4 + 0x10) = r5;
        }
    }
    t11 = *G<u8>(r4 + 0x2c);
    r0 = t11;
    if (t11 != 0) {
        t12 = *G<float>(r4 + 0x44);
        t13 = *G<u8>(r4 + 0x2d);
        *G<float>(r4 + 0x44) = t12 + f16;
        f0 = t12 + f16;
        f1 = t12;
        r0 = t13;
        if (t13 == 0) {
            t14 = *G<float>(r4 + 0x48);
            f1 = t14;
            if (f0 > t14) {
                t15 = *G<u32>(r4 + 0x38);
                t16 = *G<u32>(r4 + 0x30);
                *G<u32>(t15) = t16;
                *G<u8>(r4 + 0x2c) = r5;
                r1 = t15;
                r0 = t16;
                goto L_2ff690;
            }
        }
        t18 = subf_31ECA0(0, 0, 0, 0, ((f0 / *G<float>(r4 + 0x3c)) * 6.2831854820251465f) * 40.7436637878418f, 0.0f, 0, 0, 6.2831854820251465f);
        t19 = *G<float>(r4 + 0x30);
        t20 = *G<float>(r4 + 0x34);
        t21 = *G<u32>(r4 + 0x38);
        *G<float>(t21) = t19 + t20 * t18;
        f2 = t20;
        f1 = t19 + t20 * t18;
        f0 = t18;
        r0 = t21;
        r1 = 0;
        r14 = 0;
    L_2ff690:
        t22 = *G<u32>(r4 + 4);
        t23 = *G<u32>(t22 + 0x28);
        t24 = *G<float>(t22 + 0x1c);
        t25 = *G<float>(t22 + 0x20);
        t26 = *G<float>(t22 + 0x24);
        *G<u32>(fr + 0) = t23;
        t27 = *G<float>(t22 + 0x2c);
        *G<float>(fr + 4) = t27;
        *G<u32>(fr + 8) = *G<u32>(t22 + 0x30);
        t29 = *G<float>(r4 + 0x50);
        *G<float>(fr + 4) = t27 + t29;
        t30 = *G<u32>(r4 + 4);
        *G<float>(t30 + 0x1c) = t24;
        *G<float>(t30 + 0x20) = t25 + t29;
        *G<float>(t30 + 0x24) = t26;
        *G<u16>(t30) = *G<u16>(t30) | 3;
        if (*G<u8>(r4 + 0x24) != 0) { t33 = (u32)sub_2D6608(r4); }
        t35 = (u32)sub_307CFC(r4, fr + 0);
        r0 = t35;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t36 = *G<u32>(r4 + 0x58);
    r0 = t36;
    if (t36 != 0) {
        t37 = (u32)sub_31BA28(r4 + 0x54, 0, 0, 0, f16);
        r0 = t37;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t37 != 0) {
            t38 = *G<float>(r4 + 0x78);
            t39 = *G<u8>(r4 + 0x84);
            f0 = u2f(ftos(t38));
            r0 = ftos(t38);
            if (t39 != 0) {
                cnd_2ff73c = (s32)(r0 + 0x200) <= (s32)0;
                r0 = (((s32)(r0 + 0x200) <= (s32)0) ? 0xfffffe01 : r0);
                if (!(cnd_2ff73c)) {
                    r0 = (((s32)r0 >= (s32)0x200) ? 0x1ff : r0);
                }
                t40 = *G<u32>(r4 + 8);
                *G<u32>(t40 + 0x18) = r0;
                r1 = t40;
            }
        }
    }
    return r0;
}

// 0x2ff778: machine-generated draft
// not decompiled yet: sub_322AB8
GFUNC(0x2ff778, u32, sub_2FF778, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(0x5410d8);
    r4 = 0x5410d0;
    r1 = t1;
    r0 = (r0 + ((4 - r0) & 3)) + 8;
    if (t1 != 0) {
        t2 = fcallx(r1, r0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
        r0 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t3 = (u32)sub_322AB8(r0, 0, 0, r3);
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r0) = *G<u32>(r4 + 0xc);
    return r0 + 8;
}

// 0x2ff77c: machine-generated draft
// not decompiled yet: sub_322AB8
GFUNC(0x2ff77c, u32, sub_2FF77C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(0x5410d8);
    r4 = 0x5410d0;
    r1 = t1;
    r0 = (r0 + ((4 - r0) & 3)) + 8;
    if (t1 != 0) {
        t2 = fcallx(r1, r0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
        r0 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t3 = (u32)sub_322AB8(r0, 0, 0, r3);
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r0) = *G<u32>(r4 + 0xc);
    return r0 + 8;
}

// 0x2ff7c8: machine-generated draft
GFUNC(0x2ff7c8, u32, sub_2FF7C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(r0 + 0x18) + 0x3adc;
}

// 0x2ff7d8: machine-generated draft
// not decompiled yet: sub_305D4C, sub_30A664
GFUNC(0x2ff7d8, u32, sub_2FF7D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f2{}, f16{}, f17{};
    u32 sv_2ff7d8_r0{}, sv_2ff7d8_r1{}, t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float sv_2ff7d8_f0{};
    bool cnd_2ff7d8{};
    t1 = (u32)sub_30A664(0, 0, 0, r3);
    cnd_2ff7d8 = !(fabsf(((float)(s32)r0 - f0)) >= fabsf(((float)(s32)r1 - f1)));
    r6 = r0;
    r8 = r2;
    r7 = r1;
    f16 = f0;
    f17 = f1;
    r3 = 0;
    r14 = 0;
    f2 = (float)(s32)r0;
    r5 = r0;
    r4 = r1;
    r9 = 0x59ea04;
    r2 = 0;
    sv_2ff7d8_r0 = t1;
    sv_2ff7d8_r1 = 0;
    sv_2ff7d8_f0 = fabsf(((float)(s32)r1 - f1));
    f1 = fabsf(((float)(s32)r0 - f0));
    r1 = sv_2ff7d8_r1;
    r0 = sv_2ff7d8_r0;
    f0 = sv_2ff7d8_f0;
    if (!(cnd_2ff7d8)) {
        f0 = (float)(s32)r6;
        r1 = r7;
        r0 = r6;
        if ((float)(s32)r6 <= f16) {
            t2 = (u32)sub_305D4C(r0, r1);
            t3 = *G<u32>(r9 + 0x10);
            r0 = t3 - 1;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r5 = ((t2 == 0) ? (r5 + 1) : r5);
            if ((s32)r4 >= (s32)(t3 - 1)) goto L_2ffb34;
        L_2ff864:
            t4 = (u32)sub_305D4C(r5, r4 + 1);
            r1 = 0;
            r0 = t4;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t4 != 1) {
                if ((s32)r6 > (s32)r5) goto L_2ffb34;
                t5 = (u32)sub_305D4C(r5 + 1, r4 + 1);
                r0 = t5;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r5 = ((t5 == 1) ? (r5 + 1) : r5);
                if (t5 == 1) goto L_2ff8e8;
                t6 = (u32)sub_305D4C(r5 + 2, r4 + 1);
                r0 = t6;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r5 = ((t6 == 1) ? (r5 + 2) : r5);
                if (t6 == 1) goto L_2ff8e8;
                goto L_2ffb34;
            }
            t7 = (u32)sub_305D4C(r5 - 1, r4 + 1);
            t8 = (u32)sub_305D4C(((t7 == 1) ? (r5 - 1) : r5) - 1, r4 + 1);
            t9 = ((t8 == 1) ? (((t7 == 1) ? (r5 - 1) : r5) - 1) : ((t7 == 1) ? (r5 - 1) : r5));
            r4 = r4 + 1;
            r0 = t8;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r5 = t9;
            goto L_2ff8ec;
        L_2ff8e8:
            r4 = r4 + 1;
        L_2ff8ec:
            t10 = *G<u32>(r9 + 0x10);
            r0 = t10 - 1;
            if ((s32)r4 < (s32)(t10 - 1)) goto L_2ff864;
            goto L_2ffb34;
        }
        t11 = (u32)sub_305D4C(r0, r1);
        r0 = t11;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = ((t11 == 0) ? (r5 - 1) : r5);
        if ((s32)r4 > (s32)0) {
        L_2ff918:
            t12 = (u32)sub_305D4C(r5, r4 - 1);
            r0 = t12;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t12 != 1) {
                if ((s32)r5 > (s32)r6) goto L_2ff9a8;
                t13 = (u32)sub_305D4C(r5 - 1, r4 - 1);
                r0 = t13;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r5 = ((t13 == 1) ? (r5 - 1) : r5);
                if (t13 == 1) goto L_2ff99c;
                t14 = (u32)sub_305D4C(r5 - 2, r4 - 1);
                r0 = t14;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r5 = ((t14 == 1) ? (r5 - 2) : r5);
                if (t14 == 1) goto L_2ff99c;
                goto L_2ff9a8;
            }
            t15 = (u32)sub_305D4C(r5 + 1, r4 - 1);
            t16 = (u32)sub_305D4C(((t15 == 1) ? (r5 + 1) : r5) + 1, r4 - 1);
            t17 = ((t16 == 1) ? (((t15 == 1) ? (r5 + 1) : r5) + 1) : ((t15 == 1) ? (r5 + 1) : r5));
            r4 = r4 - 1;
            r0 = t16;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r5 = t17;
            goto L_2ff9a0;
        L_2ff99c:
            r4 = r4 - 1;
        L_2ff9a0:
            if ((s32)r4 > (s32)0) goto L_2ff918;
        }
    L_2ff9a8:
        r5 = r5 + 1;
    } else {
        f0 = (float)(s32)r7;
        r1 = r7;
        r0 = r6;
        if ((float)(s32)r7 <= f17) {
            t18 = (u32)sub_305D4C(r0, r1);
            r0 = t18;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = ((t18 == 0) ? (r4 + 1) : r4);
            if ((s32)r5 <= (s32)0) goto L_2ffb34;
        L_2ff9e0:
            t19 = (u32)sub_305D4C(r5 - 1, r4);
            r0 = t19;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t19 != 1) {
                if ((s32)r7 > (s32)r4) goto L_2ffb34;
                t20 = (u32)sub_305D4C(r5 - 1, r4 + 1);
                r0 = t20;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r5 = ((t20 == 1) ? (r5 - 1) : r5);
                r4 = ((t20 == 1) ? (r4 + 1) : r4);
                if (t20 == 1) goto L_2ffa6c;
                t21 = (u32)sub_305D4C(r5 - 1, r4 + 2);
                r0 = t21;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r5 = ((t21 == 1) ? (r5 - 1) : r5);
                r4 = ((t21 == 1) ? (r4 + 2) : r4);
                if (t21 == 1) goto L_2ffa6c;
                goto L_2ffb34;
            }
            t22 = (u32)sub_305D4C(r5 - 2, r4 - 1);
            t23 = (u32)sub_305D4C(r5 - 2, ((t22 == 1) ? (r4 - 1) : r4) - 1);
            t24 = ((t23 == 1) ? (((t22 == 1) ? (r4 - 1) : r4) - 1) : ((t22 == 1) ? (r4 - 1) : r4));
            r0 = t23;
            r5 = r5 - 1;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = t24;
        L_2ffa6c:
            if ((s32)r5 > (s32)0) goto L_2ff9e0;
        } else {
            t25 = (u32)sub_305D4C(r0, r1);
            t26 = *G<u32>(r9 + 0xc);
            r0 = t26 - 1;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = ((t25 == 0) ? (r4 - 1) : r4);
            if ((s32)r5 < (s32)(t26 - 1)) {
            L_2ffa98:
                t27 = (u32)sub_305D4C(r5 + 1, r4);
                r0 = t27;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t27 != 1) {
                    if ((s32)r4 > (s32)r7) goto L_2ffb30;
                    t28 = (u32)sub_305D4C(r5 + 1, r4 - 1);
                    r0 = t28;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    r5 = ((t28 == 1) ? (r5 + 1) : r5);
                    r4 = ((t28 == 1) ? (r4 - 1) : r4);
                    if (t28 == 1) goto L_2ffb20;
                    t29 = (u32)sub_305D4C(r5 + 1, r4 - 2);
                    r0 = t29;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    r5 = ((t29 == 1) ? (r5 + 1) : r5);
                    r4 = ((t29 == 1) ? (r4 - 2) : r4);
                    if (t29 == 1) goto L_2ffb20;
                    goto L_2ffb30;
                }
                t30 = (u32)sub_305D4C(r5 + 2, r4 + 1);
                t31 = (u32)sub_305D4C(r5 + 2, ((t30 == 1) ? (r4 + 1) : r4) + 1);
                t32 = ((t31 == 1) ? (((t30 == 1) ? (r4 + 1) : r4) + 1) : ((t30 == 1) ? (r4 + 1) : r4));
                r5 = r5 + 1;
                r0 = t31;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r4 = t32;
            L_2ffb20:
                t33 = *G<u32>(r9 + 0xc);
                r0 = t33 - 1;
                if ((s32)r5 < (s32)(t33 - 1)) goto L_2ffa98;
            }
        L_2ffb30:
            r4 = r4 + 1;
        }
    }
L_2ffb34:
    *G<u32>(r8 + 4) = r4;
    *G<u32>(r8) = r5;
    return r0;
}

// 0x2ffb48: machine-generated draft
// not decompiled yet: sub_305D4C, sub_30A664
GFUNC(0x2ffb48, u32, sub_2FFB48, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_2ffb48{};
    t1 = (u32)sub_30A664(0, 0, 0, r3);
    cnd_2ffb48 = !(fabsf(((float)(s32)r0 - f0)) >= fabsf(((float)(s32)r1 - f1)));
    r6 = r0;
    r8 = r2;
    r7 = r1;
    r5 = r0;
    f16 = f0;
    f17 = f1;
    r3 = 0;
    r14 = 0;
    r4 = r1;
    r9 = 0x59ea04;
    r2 = 0;
    f0 = fabsf(((float)(s32)r0 - f0));
    f1 = fabsf(((float)(s32)r1 - f1));
    r0 = t1;
    r1 = 0;
    if (!(cnd_2ffb48)) {
        f0 = (float)(s32)r6;
        r1 = r7;
        r0 = r5;
        if ((float)(s32)r6 <= f16) {
            t2 = (u32)sub_305D4C(r0, r1);
            r0 = t2;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r5 = ((t2 == 0) ? (r5 + 1) : r5);
            if ((s32)r4 <= (s32)0) goto L_2ffea4;
        L_2ffbcc:
            t3 = (u32)sub_305D4C(r5, r4 - 1);
            r1 = 0;
            r0 = t3;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t3 != 1) {
                if ((s32)r6 > (s32)r5) goto L_2ffea4;
                t4 = (u32)sub_305D4C(r5 + 1, r4 - 1);
                r0 = t4;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r5 = ((t4 == 1) ? (r5 + 1) : r5);
                if (t4 == 1) goto L_2ffc50;
                t5 = (u32)sub_305D4C(r5 + 2, r4 - 1);
                r0 = t5;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r5 = ((t5 == 1) ? (r5 + 2) : r5);
                if (t5 == 1) goto L_2ffc50;
                goto L_2ffea4;
            }
            t6 = (u32)sub_305D4C(r5 - 1, r4 - 1);
            t7 = (u32)sub_305D4C(((t6 == 1) ? (r5 - 1) : r5) - 1, r4 - 1);
            t8 = ((t7 == 1) ? (((t6 == 1) ? (r5 - 1) : r5) - 1) : ((t6 == 1) ? (r5 - 1) : r5));
            r4 = r4 - 1;
            r0 = t7;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r5 = t8;
            goto L_2ffc54;
        L_2ffc50:
            r4 = r4 - 1;
        L_2ffc54:
            if ((s32)r4 > (s32)0) goto L_2ffbcc;
            goto L_2ffea4;
        }
        t9 = (u32)sub_305D4C(r0, r1);
        t10 = *G<u32>(r9 + 0x10);
        r0 = t10 - 1;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = ((t9 != 0) ? (r5 - 1) : r5);
        if ((s32)r4 < (s32)(t10 - 1)) {
        L_2ffc80:
            t11 = (u32)sub_305D4C(r5, r4 + 1);
            r0 = t11;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t11 != 1) {
                if ((s32)r5 > (s32)r6) goto L_2ffd18;
                t12 = (u32)sub_305D4C(r5 - 1, r4 + 1);
                r0 = t12;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r5 = ((t12 == 1) ? (r5 - 1) : r5);
                if (t12 == 1) goto L_2ffd04;
                t13 = (u32)sub_305D4C(r5 - 2, r4 + 1);
                r0 = t13;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r5 = ((t13 == 1) ? (r5 - 2) : r5);
                if (t13 == 1) goto L_2ffd04;
                goto L_2ffd18;
            }
            t14 = (u32)sub_305D4C(r5 + 1, r4 + 1);
            t15 = (u32)sub_305D4C(((t14 == 1) ? (r5 + 1) : r5) + 1, r4 + 1);
            t16 = ((t15 == 1) ? (((t14 == 1) ? (r5 + 1) : r5) + 1) : ((t14 == 1) ? (r5 + 1) : r5));
            r4 = r4 + 1;
            r0 = t15;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r5 = t16;
            goto L_2ffd08;
        L_2ffd04:
            r4 = r4 + 1;
        L_2ffd08:
            t17 = *G<u32>(r9 + 0x10);
            r0 = t17 - 1;
            if ((s32)r4 < (s32)(t17 - 1)) goto L_2ffc80;
        }
    L_2ffd18:
        r5 = r5 + 1;
    } else {
        f0 = (float)(s32)r7;
        r1 = r7;
        r0 = r5;
        if ((float)(s32)r7 <= f17) {
            t18 = (u32)sub_305D4C(r0, r1);
            t19 = *G<u32>(r9 + 0xc);
            r0 = t19 - 1;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = ((t18 == 0) ? (r4 + 1) : r4);
            if ((s32)r5 >= (s32)(t19 - 1)) goto L_2ffea4;
        L_2ffd58:
            t20 = (u32)sub_305D4C(r5 + 1, r4);
            r1 = 0;
            r0 = t20;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t20 != 1) {
                if ((s32)r7 > (s32)r4) goto L_2ffea4;
                t21 = (u32)sub_305D4C(r5 + 1, r4 + 1);
                r0 = t21;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r5 = ((t21 == 1) ? (r5 + 1) : r5);
                r4 = ((t21 == 1) ? (r4 + 1) : r4);
                if (t21 == 1) goto L_2ffde0;
                t22 = (u32)sub_305D4C(r5 + 1, r4 + 2);
                r0 = t22;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r5 = ((t22 == 1) ? (r5 + 1) : r5);
                r4 = ((t22 == 1) ? (r4 + 2) : r4);
                if (t22 == 1) goto L_2ffde0;
                goto L_2ffea4;
            }
            t23 = (u32)sub_305D4C(r5 + 2, r4 - 1);
            t24 = (u32)sub_305D4C(r5 + 2, ((t23 == 1) ? (r4 - 1) : r4) - 1);
            t25 = ((t24 == 1) ? (((t23 == 1) ? (r4 - 1) : r4) - 1) : ((t23 == 1) ? (r4 - 1) : r4));
            r5 = r5 + 1;
            r0 = t24;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = t25;
        L_2ffde0:
            t26 = *G<u32>(r9 + 0xc);
            r0 = t26 - 1;
            if ((s32)r5 < (s32)(t26 - 1)) goto L_2ffd58;
        } else {
            t27 = (u32)sub_305D4C(r0, r1);
            r0 = t27;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = ((t27 == 0) ? (r4 - 1) : r4);
            if ((s32)r5 > (s32)0) {
            L_2ffe0c:
                t28 = (u32)sub_305D4C(r5 - 1, r4);
                r1 = 0;
                r0 = t28;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t28 != 1) {
                    if ((s32)r4 > (s32)r7) goto L_2ffea0;
                    t29 = (u32)sub_305D4C(r5 - 1, r4 - 1);
                    r0 = t29;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    r5 = ((t29 == 1) ? (r5 - 1) : r5);
                    r4 = ((t29 == 1) ? (r4 - 1) : r4);
                    if (t29 == 1) goto L_2ffe98;
                    t30 = (u32)sub_305D4C(r5 - 1, r4 - 2);
                    r0 = t30;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    r5 = ((t30 == 1) ? (r5 - 1) : r5);
                    r4 = ((t30 == 1) ? (r4 - 2) : r4);
                    if (t30 == 1) goto L_2ffe98;
                    goto L_2ffea0;
                }
                t31 = (u32)sub_305D4C(r5 - 2, r4 + 1);
                t32 = (u32)sub_305D4C(r5 - 2, ((t31 == 1) ? (r4 + 1) : r4) + 1);
                t33 = ((t32 == 1) ? (((t31 == 1) ? (r4 + 1) : r4) + 1) : ((t31 == 1) ? (r4 + 1) : r4));
                r0 = t32;
                r5 = r5 - 1;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r4 = t33;
            L_2ffe98:
                if ((s32)r5 > (s32)0) goto L_2ffe0c;
            }
        L_2ffea0:
            r4 = r4 + 1;
        }
    }
L_2ffea4:
    *G<u32>(r8 + 4) = r4;
    *G<u32>(r8) = r5;
    return r0;
}

// 0x2ffeb8: machine-generated draft
// not decompiled yet: sub_305D4C, sub_30A664
GFUNC(0x2ffeb8, u32, sub_2FFEB8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f3{}, f4{}, f5{}, f6{}, f7{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{}, f24{}, f25{}, f26{}, f27{}, f28{};
    u32 t100{}, t104{}, t105{}, t109{}, t110{}, t114{}, t115{}, t119{}, t120{}, t121{}, t122{}, t123{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t33{}, t37{}, t38{}, t39{}, t40{}, t44{}, t45{}, t46{}, t47{}, t51{}, t52{}, t53{}, t54{}, t61{}, t62{}, t66{}, t67{}, t7{}, t71{}, t72{}, t79{}, t83{}, t84{}, t85{}, t86{}, t90{}, t91{}, t92{}, t93{}, t97{}, t98{}, t99{};
    float t10{}, t12{}, t25{}, t32{}, t5{}, t77{}, t9{};
    double t1{}, t101{}, t102{}, t103{}, t106{}, t107{}, t108{}, t11{}, t111{}, t112{}, t113{}, t116{}, t117{}, t118{}, t2{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t34{}, t35{}, t36{}, t4{}, t41{}, t42{}, t43{}, t48{}, t49{}, t50{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t63{}, t64{}, t65{}, t68{}, t69{}, t70{}, t73{}, t74{}, t75{}, t76{}, t78{}, t8{}, t80{}, t81{}, t82{}, t87{}, t88{}, t89{}, t94{}, t95{}, t96{};
    bool cnd_2fff54{}, cnd_2fff68{}, cnd_2fff88{}, cnd_2fff9c{}, cnd_2fffbc{}, cnd_2ffff8{}, cnd_300018{}, cnd_30003c{}, cnd_30005c{}, cnd_300080{}, cnd_3000f8{}, cnd_30013c{}, cnd_300158{}, cnd_300164{}, cnd_3001a8{}, cnd_3001c4{}, cnd_3001d0{}, cnd_300214{}, cnd_3002a0{}, cnd_3002e0{}, cnd_3002f0{}, cnd_300300{}, cnd_300340{}, cnd_300350{}, cnd_300360{}, cnd_3003a0{}, cnd_3003f0{}, cnd_300400{}, cnd_300448{}, cnd_300464{}, cnd_300470{}, cnd_3004b8{}, cnd_3004d4{}, cnd_3004e0{}, cnd_300524{}, cnd_300558{}, cnd_300598{}, cnd_3005a8{}, cnd_3005b8{}, cnd_3005f8{}, cnd_300608{}, cnd_300618{}, cnd_300658{}, cnd_300690{}, cnd_3006a4{};
    t1 = (double)f0;
    t2 = (double)f1;
    t3 = t1 + 0.499999;
    t4 = t2 + 0.499999;
    t5 = subf_3139C8(0, 0, 0, 0, f2);
    t6 = (double)t5;
    t7 = (u32)sub_30A664(0, 0, 0, 0);
    t8 = fabs(t6);
    t9 = dcmp(t8, 1e-05);
    r6 = r0;
    r4 = 0xffffffff;
    f18 = u2f(lo32(t1));
    f19 = u2f(hi32(t1));
    f28 = f2;
    f20 = u2f(lo32(t2));
    f21 = u2f(hi32(t2));
    f22 = u2f(0xce4217d3);
    f23 = u2f(0x3fdffffb);
    f3 = u2f(0x3ee4f8b5);
    f0 = f2;
    r5 = dtos(t3);
    f1 = u2f(hi32(t8));
    r7 = dtos(t4);
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f24 = u2f(lo32(t6));
    f25 = u2f(hi32(t6));
    f26 = u2f(0);
    f27 = u2f(0);
    r8 = 0x59ea04;
    f2 = u2f(0x88e368f1);
    r0 = t7;
    if (t9 < 0.0f) {
        t10 = subf_313B44(0, 0, 0, 0, f0);
        t11 = (double)t10;
        t12 = dcmp(t11, mkd(f2u(f26), f2u(f27)));
        r0 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = u2f(lo32(t11));
        f1 = u2f(hi32(t11));
        if (t12 > 0.0f) {
            r4 = r7 - 1;
            if (((s32)(r7 - 1) < 0)) goto L_3006bc;
        L_2fff3c:
            t13 = (u32)sub_305D4C(r5, r4);
            r1 = 0;
            r0 = t13;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t13 != 0) {
                cnd_2fff54 = !((s32)(r4 - 1) < 0);
                r4 = r4 - 1;
                if (cnd_2fff54) goto L_2fff3c;
                goto L_3006bc;
            }
            if ((s32)r4 <= (s32)0) goto L_3006bc;
            cnd_2fff68 = ((s32)(r4 - 1) < 0);
            r4 = r4 - 1;
            if (cnd_2fff68) goto L_3006bc;
        L_2fff70:
            t14 = (u32)sub_305D4C(r5, r4);
            r0 = t14;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t14 != 1) {
                cnd_2fff88 = !((s32)(r4 - 1) < 0);
                r4 = r4 - 1;
                if (cnd_2fff88) goto L_2fff70;
                goto L_3006bc;
            }
            if ((s32)r4 < (s32)0) goto L_3006bc;
            cnd_2fff9c = ((s32)(r4 - 1) < 0);
            r4 = r4 - 1;
            if (!(cnd_2fff9c)) {
            L_2fffa4:
                t15 = (u32)sub_305D4C(r5, r4);
                r1 = 0;
                r0 = t15;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t15 != 0) {
                    cnd_2fffbc = !((s32)(r4 - 1) < 0);
                    r4 = r4 - 1;
                    if (cnd_2fffbc) goto L_2fffa4;
                }
            }
            *G<u32>(r6) = r5;
            r0 = r4 + 1;
            goto L_3003d4;
        }
        t16 = *G<u32>(r8 + 0x10);
        r0 = t16;
        r4 = r7 + 1;
        if ((s32)(r7 + 1) < (s32)t16) {
        L_2fffe0:
            t17 = (u32)sub_305D4C(r5, r4);
            r1 = 0;
            r0 = t17;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t17 != 0) {
                t18 = *G<u32>(r8 + 0x10);
                cnd_2ffff8 = (s32)t18 > (s32)(r4 + 1);
                r0 = t18;
                r4 = r4 + 1;
                if (cnd_2ffff8) goto L_2fffe0;
            }
        }
        t19 = *G<u32>(r8 + 0x10);
        r0 = t19;
        r1 = t19 - 1;
        if ((s32)r4 >= (s32)(t19 - 1)) goto L_3006bc;
        cnd_300018 = (s32)(r4 + 1) >= (s32)r0;
        r4 = r4 + 1;
        if (!(cnd_300018)) {
        L_300024:
            t20 = (u32)sub_305D4C(r5, r4);
            r0 = t20;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t20 != 1) {
                t21 = *G<u32>(r8 + 0x10);
                cnd_30003c = (s32)t21 > (s32)(r4 + 1);
                r0 = t21;
                r4 = r4 + 1;
                if (cnd_30003c) goto L_300024;
            }
        }
        t22 = *G<u32>(r8 + 0x10);
        r0 = t22;
        r1 = t22 - 1;
        if ((s32)r4 > (s32)(t22 - 1)) goto L_3006bc;
        cnd_30005c = (s32)(r4 + 1) >= (s32)r0;
        r4 = r4 + 1;
        if (cnd_30005c) goto L_300540;
    L_300068:
        t23 = (u32)sub_305D4C(r5, r4);
        r1 = 0;
        r0 = t23;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t23 == 0) goto L_300540;
        t24 = *G<u32>(r8 + 0x10);
        cnd_300080 = (s32)t24 > (s32)(r4 + 1);
        r0 = t24;
        r4 = r4 + 1;
        if (cnd_300080) goto L_300068;
        goto L_300540;
    }
    t25 = subf_41F3F8(0, 0, 0, 0, f0);
    t26 = (double)t25;
    t27 = fabs(t26);
    t28 = t27 * 10000.0;
    t29 = t28 + mkd(f2u(f22), f2u(f23));
    r0 = dtos(t29);
    r1 = 0x2710;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = u2f(dtos(t29));
    f1 = u2f(0x40c38800);
    f2 = u2f(lo32(t27));
    f3 = u2f(hi32(t27));
    f4 = u2f(lo32(t26));
    f5 = u2f(hi32(t26));
    f6 = u2f(lo32(t29));
    f7 = u2f(hi32(t29));
    if ((s32)dtos(t29) <= (s32)0x2710) goto L_3003dc;
    t30 = -1.0 / mkd(f2u(f4), f2u(f5));
    t31 = mkd(f2u(f18), f2u(f19)) - (mkd(f2u(f20), f2u(f21)) * t30);
    t32 = subf_313B44(0, 0, 0, 0, f28);
    f0 = t32;
    f1 = 0.0f;
    f16 = u2f(lo32(t30));
    f17 = u2f(hi32(t30));
    f18 = u2f(lo32(t31));
    f19 = u2f(hi32(t31));
    r0 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t32 <= 0.0f) {
        t33 = *G<u32>(r8 + 0x10);
        r0 = t33;
        r4 = r7 + 1;
        if ((s32)(r7 + 1) < (s32)t33) {
        L_3000f8:
            t34 = (double)(s32)r4;
            t35 = mkd(f2u(f18), f2u(f19)) + (mkd(f2u(f16), f2u(f17)) * t34);
            t36 = t35 + mkd(f2u(f22), f2u(f23));
            if ((s32)dtos(t36) > (s32)0) { t37 = *G<u32>(r8 + 0xc); }
            cnd_3000f8 = ((s32)dtos(t36) <= (s32)0) || ((s32)(((s32)dtos(t36) > (s32)0) ? t37 : r1) <= (s32)dtos(t36));
            f2 = f22;
            f0 = u2f(dtos(t36));
            f1 = u2f(hi32(t36));
            f3 = f23;
            r0 = dtos(t36);
            r1 = (((s32)dtos(t36) > (s32)0) ? t37 : r1);
            if (cnd_3000f8) goto L_3006bc;
            t38 = (u32)sub_305D4C(r0, r4);
            r1 = 0;
            r0 = t38;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t38 != 0) {
                t39 = *G<u32>(r8 + 0x10);
                cnd_30013c = (s32)t39 > (s32)(r4 + 1);
                r0 = t39;
                r4 = r4 + 1;
                if (cnd_30013c) goto L_3000f8;
            }
        }
        t40 = *G<u32>(r8 + 0x10);
        r0 = t40;
        if ((s32)t40 <= (s32)r4) goto L_3006bc;
        cnd_300158 = (s32)r0 <= (s32)(r4 + 1);
        r4 = r4 + 1;
        if (!(cnd_300158)) {
        L_300164:
            t41 = (double)(s32)r4;
            t42 = mkd(f2u(f18), f2u(f19)) + (mkd(f2u(f16), f2u(f17)) * t41);
            t43 = t42 + mkd(f2u(f22), f2u(f23));
            if ((s32)dtos(t43) > (s32)0) { t44 = *G<u32>(r8 + 0xc); }
            cnd_300164 = ((s32)dtos(t43) <= (s32)0) || ((s32)(((s32)dtos(t43) > (s32)0) ? t44 : r1) <= (s32)dtos(t43));
            f2 = f22;
            f0 = u2f(dtos(t43));
            f1 = u2f(hi32(t43));
            f3 = f23;
            r0 = dtos(t43);
            r1 = (((s32)dtos(t43) > (s32)0) ? t44 : r1);
            if (cnd_300164) goto L_3006bc;
            t45 = (u32)sub_305D4C(r0, r4);
            r1 = 0;
            r0 = t45;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t45 != 1) {
                t46 = *G<u32>(r8 + 0x10);
                cnd_3001a8 = (s32)t46 > (s32)(r4 + 1);
                r0 = t46;
                r4 = r4 + 1;
                if (cnd_3001a8) goto L_300164;
            }
        }
        t47 = *G<u32>(r8 + 0x10);
        r0 = t47;
        if ((s32)t47 <= (s32)r4) goto L_3006bc;
        cnd_3001c4 = (s32)r0 <= (s32)(r4 + 1);
        r4 = r4 + 1;
        if (!(cnd_3001c4)) {
        L_3001d0:
            t48 = (double)(s32)r4;
            t49 = mkd(f2u(f18), f2u(f19)) + (mkd(f2u(f16), f2u(f17)) * t48);
            t50 = t49 + mkd(f2u(f22), f2u(f23));
            if ((s32)dtos(t50) > (s32)0) { t51 = *G<u32>(r8 + 0xc); }
            cnd_3001d0 = ((s32)dtos(t50) <= (s32)0) || ((s32)(((s32)dtos(t50) > (s32)0) ? t51 : r1) <= (s32)dtos(t50));
            f2 = f22;
            f0 = u2f(dtos(t50));
            f1 = u2f(hi32(t50));
            f3 = f23;
            r0 = dtos(t50);
            r1 = (((s32)dtos(t50) > (s32)0) ? t51 : r1);
            if (cnd_3001d0) goto L_3006bc;
            t52 = (u32)sub_305D4C(r0, r4);
            r1 = 0;
            r0 = t52;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t52 != 0) {
                t53 = *G<u32>(r8 + 0x10);
                cnd_300214 = (s32)t53 > (s32)(r4 + 1);
                r0 = t53;
                r4 = r4 + 1;
                if (cnd_300214) goto L_3001d0;
            }
        }
        t54 = *G<u32>(r8 + 0x10);
        r0 = t54;
        if ((s32)t54 <= (s32)r4) goto L_3006bc;
        t55 = (double)(s32)(r4 - 1);
        t56 = mkd(f2u(f18), f2u(f19)) + (mkd(f2u(f16), f2u(f17)) * t55);
        t57 = t56 + mkd(f2u(f22), f2u(f23));
        *G<float>(r6) = u2f(dtos(t57));
        *G<u32>(r6 + 4) = r4 - 1;
        r0 = r4 - 1;
        f0 = u2f(dtos(t57));
        f1 = u2f(hi32(t57));
        f18 = u2f(lo32(t56));
        f19 = u2f(hi32(t56));
        goto L_300690;
    }
    r4 = r7 - 1;
    if ((s32)(r7 - 1) <= (s32)0) goto L_3006bc;
L_3002a0:
    t58 = (double)(s32)r4;
    t59 = mkd(f2u(f18), f2u(f19)) + (mkd(f2u(f16), f2u(f17)) * t58);
    t60 = t59 + mkd(f2u(f22), f2u(f23));
    if ((s32)dtos(t60) > (s32)0) { t61 = *G<u32>(r8 + 0xc); }
    cnd_3002a0 = ((s32)dtos(t60) <= (s32)0) || ((s32)(((s32)dtos(t60) > (s32)0) ? t61 : r1) <= (s32)dtos(t60));
    f2 = u2f(lo32(t58));
    f0 = u2f(dtos(t60));
    f1 = u2f(hi32(t60));
    f3 = u2f(hi32(t58));
    r0 = dtos(t60);
    r1 = (((s32)dtos(t60) > (s32)0) ? t61 : r1);
    if (cnd_3002a0) goto L_3006bc;
    t62 = (u32)sub_305D4C(r0, r4);
    r1 = 0;
    r0 = t62;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t62 != 0) {
        cnd_3002e0 = (s32)(r4 - 1) > (s32)0;
        r4 = r4 - 1;
        if (cnd_3002e0) goto L_3002a0;
        goto L_3006bc;
    }
    cnd_3002f0 = ((s32)r4 <= (s32)0) || ((s32)(((s32)r4 > (s32)0) ? (r4 - 1) : r4) <= (s32)0);
    r4 = (((s32)r4 > (s32)0) ? (r4 - 1) : r4);
    if (cnd_3002f0) goto L_3006bc;
L_300300:
    t63 = (double)(s32)r4;
    t64 = mkd(f2u(f18), f2u(f19)) + (mkd(f2u(f16), f2u(f17)) * t63);
    t65 = t64 + mkd(f2u(f22), f2u(f23));
    if ((s32)dtos(t65) > (s32)0) { t66 = *G<u32>(r8 + 0xc); }
    cnd_300300 = ((s32)dtos(t65) <= (s32)0) || ((s32)(((s32)dtos(t65) > (s32)0) ? t66 : r1) <= (s32)dtos(t65));
    f2 = u2f(lo32(t63));
    f0 = u2f(dtos(t65));
    f1 = u2f(hi32(t65));
    f3 = u2f(hi32(t63));
    r0 = dtos(t65);
    r1 = (((s32)dtos(t65) > (s32)0) ? t66 : r1);
    if (cnd_300300) goto L_3006bc;
    t67 = (u32)sub_305D4C(r0, r4);
    r1 = 0;
    r0 = t67;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t67 != 1) {
        cnd_300340 = (s32)(r4 - 1) > (s32)0;
        r4 = r4 - 1;
        if (cnd_300340) goto L_300300;
        goto L_3006bc;
    }
    cnd_300350 = ((s32)r4 <= (s32)0) || ((s32)(((s32)r4 > (s32)0) ? (r4 - 1) : r4) <= (s32)0);
    r4 = (((s32)r4 > (s32)0) ? (r4 - 1) : r4);
    if (cnd_300350) goto L_3006bc;
L_300360:
    t68 = (double)(s32)r4;
    t69 = mkd(f2u(f18), f2u(f19)) + (mkd(f2u(f16), f2u(f17)) * t68);
    t70 = t69 + mkd(f2u(f22), f2u(f23));
    if ((s32)dtos(t70) > (s32)0) { t71 = *G<u32>(r8 + 0xc); }
    cnd_300360 = ((s32)dtos(t70) <= (s32)0) || ((s32)(((s32)dtos(t70) > (s32)0) ? t71 : r1) <= (s32)dtos(t70));
    f2 = u2f(lo32(t68));
    f0 = u2f(dtos(t70));
    f1 = u2f(hi32(t70));
    f3 = u2f(hi32(t68));
    r0 = dtos(t70);
    r1 = (((s32)dtos(t70) > (s32)0) ? t71 : r1);
    if (cnd_300360) goto L_3006bc;
    t72 = (u32)sub_305D4C(r0, r4);
    r1 = 0;
    r0 = t72;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t72 != 0) {
        cnd_3003a0 = (s32)(r4 - 1) > (s32)0;
        r4 = r4 - 1;
        if (cnd_3003a0) goto L_300360;
        goto L_3006bc;
    }
    if ((s32)r4 <= (s32)0) goto L_3006bc;
    t73 = (double)(s32)(r4 + 1);
    t74 = mkd(f2u(f18), f2u(f19)) + (mkd(f2u(f16), f2u(f17)) * t73);
    t75 = t74 + mkd(f2u(f22), f2u(f23));
    *G<float>(r6) = u2f(dtos(t75));
    r0 = r4 + 1;
    f0 = u2f(dtos(t75));
    f1 = u2f(hi32(t75));
    f18 = u2f(lo32(t74));
    f19 = u2f(hi32(t74));
L_3003d4:
    *G<u32>(r6 + 4) = r0;
    goto L_300690;
L_3003dc:
    t76 = -mkd(f2u(f4), f2u(f5));
    t77 = dcmp(mkd(f2u(f26), f2u(f27)), mkd(f2u(f24), f2u(f25)));
    t78 = mkd(f2u(f20), f2u(f21)) - (mkd(f2u(f18), f2u(f19)) * t76);
    f16 = u2f(lo32(t76));
    f17 = u2f(hi32(t76));
    f20 = u2f(lo32(t78));
    f21 = u2f(hi32(t78));
    if (!(t77 <= 0.0f)) goto L_30054c;
    t79 = *G<u32>(r8 + 0xc);
    cnd_3003f0 = (s32)(r5 + 1) >= (s32)t79;
    r0 = t79;
    r5 = r5 + 1;
    if (!(cnd_3003f0)) {
    L_300400:
        t80 = (double)(s32)r5;
        t81 = mkd(f2u(f20), f2u(f21)) + (mkd(f2u(f16), f2u(f17)) * t80);
        t82 = t81 + mkd(f2u(f22), f2u(f23));
        if ((s32)dtos(t82) > (s32)0) { t83 = *G<u32>(r8 + 0x10); }
        cnd_300400 = ((s32)dtos(t82) <= (s32)0) || ((s32)(((s32)dtos(t82) > (s32)0) ? t83 : r0) <= (s32)dtos(t82));
        f2 = f22;
        f0 = u2f(dtos(t82));
        f1 = u2f(hi32(t82));
        f3 = f23;
        r4 = dtos(t82);
        r0 = (((s32)dtos(t82) > (s32)0) ? t83 : r0);
        if (cnd_300400) goto L_3006bc;
        t84 = (u32)sub_305D4C(r5, r4);
        r1 = 0;
        r0 = t84;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t84 != 0) {
            t85 = *G<u32>(r8 + 0xc);
            cnd_300448 = (s32)t85 > (s32)(r5 + 1);
            r0 = t85;
            r5 = r5 + 1;
            if (cnd_300448) goto L_300400;
        }
    }
    t86 = *G<u32>(r8 + 0xc);
    r0 = t86;
    if ((s32)t86 <= (s32)r5) goto L_3006bc;
    cnd_300464 = (s32)r0 <= (s32)(r5 + 1);
    r5 = r5 + 1;
    if (!(cnd_300464)) {
    L_300470:
        t87 = (double)(s32)r5;
        t88 = mkd(f2u(f20), f2u(f21)) + (mkd(f2u(f16), f2u(f17)) * t87);
        t89 = t88 + mkd(f2u(f22), f2u(f23));
        if ((s32)dtos(t89) > (s32)0) { t90 = *G<u32>(r8 + 0x10); }
        cnd_300470 = ((s32)dtos(t89) <= (s32)0) || ((s32)(((s32)dtos(t89) > (s32)0) ? t90 : r0) <= (s32)dtos(t89));
        f2 = f22;
        f0 = u2f(dtos(t89));
        f1 = u2f(hi32(t89));
        f3 = f23;
        r4 = dtos(t89);
        r0 = (((s32)dtos(t89) > (s32)0) ? t90 : r0);
        if (cnd_300470) goto L_3006bc;
        t91 = (u32)sub_305D4C(r5, r4);
        r0 = t91;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t91 != 1) {
            t92 = *G<u32>(r8 + 0xc);
            cnd_3004b8 = (s32)t92 > (s32)(r5 + 1);
            r0 = t92;
            r5 = r5 + 1;
            if (cnd_3004b8) goto L_300470;
        }
    }
    t93 = *G<u32>(r8 + 0xc);
    r0 = t93;
    if ((s32)t93 <= (s32)r5) goto L_3006bc;
    cnd_3004d4 = (s32)r0 <= (s32)(r5 + 1);
    r5 = r5 + 1;
    if (!(cnd_3004d4)) {
    L_3004e0:
        t94 = (double)(s32)r5;
        t95 = mkd(f2u(f20), f2u(f21)) + (mkd(f2u(f16), f2u(f17)) * t94);
        t96 = t95 + mkd(f2u(f22), f2u(f23));
        if ((s32)dtos(t96) > (s32)0) { t97 = *G<u32>(r8 + 0x10); }
        cnd_3004e0 = ((s32)dtos(t96) <= (s32)0) || ((s32)(((s32)dtos(t96) > (s32)0) ? t97 : r0) <= (s32)dtos(t96));
        f2 = u2f(lo32(t94));
        f0 = u2f(dtos(t96));
        f1 = u2f(hi32(t96));
        f3 = u2f(hi32(t94));
        r4 = dtos(t96);
        r0 = (((s32)dtos(t96) > (s32)0) ? t97 : r0);
        if (cnd_3004e0) goto L_3006bc;
        t98 = (u32)sub_305D4C(r5, r4);
        r1 = 0;
        r0 = t98;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t98 != 0) {
            t99 = *G<u32>(r8 + 0xc);
            cnd_300524 = (s32)t99 > (s32)(r5 + 1);
            r0 = t99;
            r5 = r5 + 1;
            if (cnd_300524) goto L_3004e0;
        }
    }
    t100 = *G<u32>(r8 + 0xc);
    r0 = t100;
    if ((s32)t100 <= (s32)r5) goto L_3006bc;
L_300540:
    *G<u32>(r6 + 4) = r4;
    *G<u32>(r6) = r5;
    goto L_300690;
L_30054c:
    r4 = r5 - 1;
    if ((s32)(r5 - 1) <= (s32)0) goto L_3006bc;
L_300558:
    t101 = (double)(s32)r4;
    t102 = mkd(f2u(f20), f2u(f21)) + (mkd(f2u(f16), f2u(f17)) * t101);
    t103 = t102 + mkd(f2u(f22), f2u(f23));
    if ((s32)dtos(t103) > (s32)0) { t104 = *G<u32>(r8 + 0x10); }
    cnd_300558 = ((s32)dtos(t103) <= (s32)0) || ((s32)(((s32)dtos(t103) > (s32)0) ? t104 : r0) <= (s32)dtos(t103));
    f2 = u2f(lo32(t101));
    f0 = u2f(dtos(t103));
    f1 = u2f(hi32(t103));
    f3 = u2f(hi32(t101));
    r1 = dtos(t103);
    r0 = (((s32)dtos(t103) > (s32)0) ? t104 : r0);
    if (cnd_300558) goto L_3006bc;
    t105 = (u32)sub_305D4C(r4, r1);
    r0 = t105;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t105 != 0) {
        cnd_300598 = (s32)(r4 - 1) > (s32)0;
        r4 = r4 - 1;
        if (cnd_300598) goto L_300558;
        goto L_3006bc;
    }
    cnd_3005a8 = ((s32)r4 <= (s32)0) || ((s32)(((s32)r4 > (s32)0) ? (r4 - 1) : r4) <= (s32)0);
    r4 = (((s32)r4 > (s32)0) ? (r4 - 1) : r4);
    if (cnd_3005a8) goto L_3006bc;
L_3005b8:
    t106 = (double)(s32)r4;
    t107 = mkd(f2u(f20), f2u(f21)) + (mkd(f2u(f16), f2u(f17)) * t106);
    t108 = t107 + mkd(f2u(f22), f2u(f23));
    if ((s32)dtos(t108) > (s32)0) { t109 = *G<u32>(r8 + 0x10); }
    cnd_3005b8 = ((s32)dtos(t108) <= (s32)0) || ((s32)(((s32)dtos(t108) > (s32)0) ? t109 : r0) <= (s32)dtos(t108));
    f2 = u2f(lo32(t106));
    f0 = u2f(dtos(t108));
    f1 = u2f(hi32(t108));
    f3 = u2f(hi32(t106));
    r1 = dtos(t108);
    r0 = (((s32)dtos(t108) > (s32)0) ? t109 : r0);
    if (cnd_3005b8) goto L_3006bc;
    t110 = (u32)sub_305D4C(r4, r1);
    r0 = t110;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t110 != 1) {
        cnd_3005f8 = (s32)(r4 - 1) > (s32)0;
        r4 = r4 - 1;
        if (cnd_3005f8) goto L_3005b8;
        goto L_3006bc;
    }
    cnd_300608 = ((s32)r4 <= (s32)0) || ((s32)(((s32)r4 > (s32)0) ? (r4 - 1) : r4) <= (s32)0);
    r4 = (((s32)r4 > (s32)0) ? (r4 - 1) : r4);
    if (cnd_300608) goto L_3006bc;
L_300618:
    t111 = (double)(s32)r4;
    t112 = mkd(f2u(f20), f2u(f21)) + (mkd(f2u(f16), f2u(f17)) * t111);
    t113 = t112 + mkd(f2u(f22), f2u(f23));
    if ((s32)dtos(t113) > (s32)0) { t114 = *G<u32>(r8 + 0x10); }
    cnd_300618 = ((s32)dtos(t113) <= (s32)0) || ((s32)(((s32)dtos(t113) > (s32)0) ? t114 : r0) <= (s32)dtos(t113));
    f2 = u2f(lo32(t111));
    f0 = u2f(dtos(t113));
    f1 = u2f(hi32(t113));
    f3 = u2f(hi32(t111));
    r1 = dtos(t113);
    r0 = (((s32)dtos(t113) > (s32)0) ? t114 : r0);
    if (cnd_300618) goto L_3006bc;
    t115 = (u32)sub_305D4C(r4, r1);
    r0 = t115;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t115 != 0) {
        cnd_300658 = (s32)(r4 - 1) > (s32)0;
        r4 = r4 - 1;
        if (cnd_300658) goto L_300618;
        goto L_3006bc;
    }
    if ((s32)r4 <= (s32)0) goto L_3006bc;
    *G<float>(r6) = u2f((r4 + 1));
    t116 = (double)(s32)(r4 + 1);
    t117 = mkd(f2u(f20), f2u(f21)) + (mkd(f2u(f16), f2u(f17)) * t116);
    t118 = t117 + mkd(f2u(f22), f2u(f23));
    *G<float>(r6 + 4) = u2f(dtos(t118));
    r0 = r4 + 1;
    f0 = u2f(dtos(t118));
    f1 = u2f(hi32(t118));
    f20 = u2f(lo32(t117));
    f21 = u2f(hi32(t117));
L_300690:
    t119 = *G<u32>(r6);
    if ((s32)t119 >= (s32)0) { t120 = *G<u32>(r8 + 0xc); }
    cnd_300690 = (((s32)t119 >= (s32)0) ? ((s32)(((s32)t119 >= (s32)0) ? t120 : r1) <= (s32)t119) : ((s32)t119 <= (s32)0));
    r0 = t119;
    r1 = (((s32)t119 >= (s32)0) ? t120 : r1);
    if (!(cnd_300690)) {
        t121 = *G<u32>(r6 + 4);
        if ((s32)t121 >= (s32)0) { t122 = *G<u32>(r8 + 0x10); }
        t123 = ((((s32)t121 >= (s32)0) ? ((s32)(((s32)t121 >= (s32)0) ? t122 : r1) > (s32)t121) : ((s32)t121 > (s32)0)) ? 1 : t121);
        cnd_3006a4 = (((s32)t121 >= (s32)0) ? ((s32)(((s32)t121 >= (s32)0) ? t122 : r1) > (s32)t121) : ((s32)t121 > (s32)0));
        r0 = t123;
        r1 = (((s32)t121 >= (s32)0) ? t122 : r1);
        if (cnd_3006a4) goto L_3006c0;
    }
L_3006bc:
    r0 = 0;
L_3006c0:
    return r0;
}

// 0x3000f8: machine-generated draft
// not decompiled yet: sub_305D4C
GFUNC(0x3000f8, u32, sub_3000F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r6{}, r8{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{}, f19{}, f22{}, f23{};
    u32 t11{}, t12{}, t13{}, t14{}, t18{}, t19{}, t20{}, t21{}, t25{}, t26{}, t27{}, t28{}, t29{}, t4{}, t5{}, t6{}, t7{};
    double t1{}, t10{}, t15{}, t16{}, t17{}, t2{}, t22{}, t23{}, t24{}, t3{}, t8{}, t9{};
    bool cnd_3000f8{}, cnd_30013c{}, cnd_300158{}, cnd_300164{}, cnd_3001a8{}, cnd_3001c4{}, cnd_3001d0{}, cnd_300214{}, cnd_300690{}, cnd_3006a4{};
L_3000f8:
    t1 = (double)(s32)r4;
    t2 = mkd(f2u(f18), f2u(f19)) + (mkd(f2u(f16), f2u(f17)) * t1);
    t3 = t2 + mkd(f2u(f22), f2u(f23));
    if ((s32)dtos(t3) > (s32)0) { t4 = *G<u32>(r8 + 0xc); }
    cnd_3000f8 = ((s32)dtos(t3) <= (s32)0) || ((s32)(((s32)dtos(t3) > (s32)0) ? t4 : r1) <= (s32)dtos(t3));
    f2 = f22;
    f0 = u2f(dtos(t3));
    f1 = u2f(hi32(t3));
    f3 = f23;
    r0 = dtos(t3);
    r1 = (((s32)dtos(t3) > (s32)0) ? t4 : r1);
    if (!(cnd_3000f8)) {
        t5 = (u32)sub_305D4C(r0, r4);
        r1 = 0;
        r0 = t5;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t5 != 0) {
            t6 = *G<u32>(r8 + 0x10);
            cnd_30013c = (s32)t6 > (s32)(r4 + 1);
            r0 = t6;
            r4 = r4 + 1;
            if (cnd_30013c) goto L_3000f8;
        }
        t7 = *G<u32>(r8 + 0x10);
        r0 = t7;
        if ((s32)t7 > (s32)r4) {
            cnd_300158 = (s32)r0 <= (s32)(r4 + 1);
            r4 = r4 + 1;
            if (!(cnd_300158)) {
            L_300164:
                t8 = (double)(s32)r4;
                t9 = mkd(f2u(f18), f2u(f19)) + (mkd(f2u(f16), f2u(f17)) * t8);
                t10 = t9 + mkd(f2u(f22), f2u(f23));
                if ((s32)dtos(t10) > (s32)0) { t11 = *G<u32>(r8 + 0xc); }
                cnd_300164 = ((s32)dtos(t10) <= (s32)0) || ((s32)(((s32)dtos(t10) > (s32)0) ? t11 : r1) <= (s32)dtos(t10));
                f2 = f22;
                f0 = u2f(dtos(t10));
                f1 = u2f(hi32(t10));
                f3 = f23;
                r0 = dtos(t10);
                r1 = (((s32)dtos(t10) > (s32)0) ? t11 : r1);
                if (cnd_300164) goto L_3006bc;
                t12 = (u32)sub_305D4C(r0, r4);
                r1 = 0;
                r0 = t12;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t12 != 1) {
                    t13 = *G<u32>(r8 + 0x10);
                    cnd_3001a8 = (s32)t13 > (s32)(r4 + 1);
                    r0 = t13;
                    r4 = r4 + 1;
                    if (cnd_3001a8) goto L_300164;
                }
            }
            t14 = *G<u32>(r8 + 0x10);
            r0 = t14;
            if ((s32)t14 > (s32)r4) {
                cnd_3001c4 = (s32)r0 <= (s32)(r4 + 1);
                r4 = r4 + 1;
                if (!(cnd_3001c4)) {
                L_3001d0:
                    t15 = (double)(s32)r4;
                    t16 = mkd(f2u(f18), f2u(f19)) + (mkd(f2u(f16), f2u(f17)) * t15);
                    t17 = t16 + mkd(f2u(f22), f2u(f23));
                    if ((s32)dtos(t17) > (s32)0) { t18 = *G<u32>(r8 + 0xc); }
                    cnd_3001d0 = ((s32)dtos(t17) <= (s32)0) || ((s32)(((s32)dtos(t17) > (s32)0) ? t18 : r1) <= (s32)dtos(t17));
                    f2 = f22;
                    f0 = u2f(dtos(t17));
                    f1 = u2f(hi32(t17));
                    f3 = f23;
                    r0 = dtos(t17);
                    r1 = (((s32)dtos(t17) > (s32)0) ? t18 : r1);
                    if (cnd_3001d0) goto L_3006bc;
                    t19 = (u32)sub_305D4C(r0, r4);
                    r1 = 0;
                    r0 = t19;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    if (t19 != 0) {
                        t20 = *G<u32>(r8 + 0x10);
                        cnd_300214 = (s32)t20 > (s32)(r4 + 1);
                        r0 = t20;
                        r4 = r4 + 1;
                        if (cnd_300214) goto L_3001d0;
                    }
                }
                t21 = *G<u32>(r8 + 0x10);
                r0 = t21;
                if ((s32)t21 > (s32)r4) {
                    t22 = (double)(s32)(r4 - 1);
                    t23 = mkd(f2u(f18), f2u(f19)) + (mkd(f2u(f16), f2u(f17)) * t22);
                    t24 = t23 + mkd(f2u(f22), f2u(f23));
                    *G<float>(r6) = u2f(dtos(t24));
                    *G<u32>(r6 + 4) = r4 - 1;
                    r0 = r4 - 1;
                    f0 = u2f(dtos(t24));
                    f1 = u2f(hi32(t24));
                    f18 = u2f(lo32(t23));
                    f19 = u2f(hi32(t23));
                    goto L_300690;
                L_300690:
                    t25 = *G<u32>(r6);
                    if ((s32)t25 >= (s32)0) { t26 = *G<u32>(r8 + 0xc); }
                    cnd_300690 = (((s32)t25 >= (s32)0) ? ((s32)(((s32)t25 >= (s32)0) ? t26 : r1) <= (s32)t25) : ((s32)t25 <= (s32)0));
                    r0 = t25;
                    r1 = (((s32)t25 >= (s32)0) ? t26 : r1);
                    if (!(cnd_300690)) {
                        t27 = *G<u32>(r6 + 4);
                        if ((s32)t27 >= (s32)0) { t28 = *G<u32>(r8 + 0x10); }
                        t29 = ((((s32)t27 >= (s32)0) ? ((s32)(((s32)t27 >= (s32)0) ? t28 : r1) > (s32)t27) : ((s32)t27 > (s32)0)) ? 1 : t27);
                        cnd_3006a4 = (((s32)t27 >= (s32)0) ? ((s32)(((s32)t27 >= (s32)0) ? t28 : r1) > (s32)t27) : ((s32)t27 > (s32)0));
                        r0 = t29;
                        r1 = (((s32)t27 >= (s32)0) ? t28 : r1);
                        if (cnd_3006a4) goto L_3006c0;
                    }
                }
            }
        }
    }
L_3006bc:
    r0 = 0;
L_3006c0:
    return r0;
}

// 0x3006c8: machine-generated draft
GFUNC(0x3006c8, u32, sub_3006C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0x4cfcc4;
    return r0;
}

// 0x3006d8: machine-generated draft
// not decompiled yet: sub_29BB18, sub_2A3E40
GFUNC(0x3006d8, u32, sub_3006D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t2{}, t4{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_30072c{};
    const Frame fr(16);   // 16 bytes of locals
    t2 = (u32)sub_29BB18(*G<u32>(r0 + 0x1c), 0, r2, r3);
    t4 = (u32)sub_2A3E40(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t5 = *G<u32>(fr + 0);
    t6 = *G<u32>(r0 + 0x10);
    t7 = *G<u32>(r0 + 8);
    *G<u32>(r0 + 0x18) = t5 - t6;
    r4 = r0;
    r1 = t7;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t5 - t6;
    if ((t5 - t6) > t7) {
        if ((r1 + 1) != 0) {
            t8 = *G<u16>(r4 + 4);
            *G<u8>(r4 + 0x30) = 1;
            r0 = t8;
            r1 = 1;
            if (t8 != 1) {
                cnd_30072c = r0 == 2;
                r0 = ((r0 == 2) ? 0 : r0);
                if (cnd_30072c) goto L_30073c;
            }
        }
    }
    r0 = 1;
L_30073c:
    return r0;
}

// 0x300744: machine-generated draft
GFUNC(0x300744, u32, sub_300744, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u16>(r0 + 4) = 2;
    return r0;
}

// 0x300750: machine-generated draft
// not decompiled yet: sub_2A3E40
GFUNC(0x300750, u32, sub_300750, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    float t2{}, t3{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(r0) = 0x4cfcc4;
    *G<u32>(r0 + 0x10) = 0;
    *G<u32>(r0 + 0x14) = 0;
    *G<u32>(r0 + 0x1c) = r1;
    *G<u32>(r0 + 8) = r2;
    t1 = (u32)sub_2A3E40(fr + 0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    t2 = *G<float>(fr + 0);
    t3 = *G<float>(fr + 4);
    *G<float>(r0 + 0x10) = t2;
    *G<float>(r0 + 0x14) = t3;
    *G<u32>(r0 + 0x18) = 0;
    *G<u32>(r0 + 0x20) = 0x3e8;
    *G<u16>(r0 + 4) = 1;
    *G<u32>(r0 + 0x28) = 0;
    *G<u32>(r0 + 0x2c) = 8;
    *G<u8>(r0 + 0x30) = 0;
    return r0;
}

// 0x3007c8: machine-generated draft
// not decompiled yet: sub_293DF0, sub_293E10, sub_2A5688, sub_2FF2F8, sub_2FF444, sub_3006C8, sub_3006D8, sub_300744, sub_300750
EXTRA_RESULTS(0x3007c8, 4)
GFUNC(0x3007c8, u32, sub_3007C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    float t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{};
    const Frame fr(96, 8);   // 88 bytes of locals, 2 stack arguments
    *G<u32>(fr + 88) = a4;
    *G<u32>(fr + 92) = a5;
    t1 = *G<u32>(fr + 0x5c);
    t2 = *G<u32>(fr + 0x58);
    r7 = r1;
    r6 = t1;
    r8 = t2;
    r4 = r2;
    r5 = r3;
    if (r0 != 0) {
        t3 = *G<u32>(0x5d4c54);
        if (t3 != 0) { t4 = *G<u32>(t3 + 0xc); }
        if ((t3 != 0) && (((t3 != 0) ? t4 : t3) != 0)) { t5 = *G<u32>(((t3 != 0) ? t4 : t3) + 8); }
        t6 = (((t3 != 0) && (((t3 != 0) ? t4 : t3) != 0)) ? t5 : ((t3 != 0) ? t4 : t3));
        t8 = (u32)sub_293E10(*G<u32>((((t3 == 0) || (((t3 != 0) ? t4 : t3) == 0)) ? 0 : t6) + 0xc));
        r10 = 0x5d4c40;
        r9 = 0;
        r0 = t8;
        r1 = 0;
        r14 = 0;
        if (t8 != 0) {
            t9 = *G<u32>(r10 + 0x14);
            if (t9 != 0) { t10 = *G<u32>(t9 + 0xc); }
            if ((t9 != 0) && (((t9 != 0) ? t10 : t9) != 0)) { t11 = *G<u32>(((t9 != 0) ? t10 : t9) + 8); }
            t12 = (((t9 != 0) && (((t9 != 0) ? t10 : t9) != 0)) ? t11 : ((t9 != 0) ? t10 : t9));
            t13 = (((t9 == 0) || (((t9 != 0) ? t10 : t9) == 0)) ? r9 : t12) + 0x1cc;
            t14 = (u32)sub_293DF0(t13);
            r0 = t14;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t14 == 0) goto L_300940;
        }
        t15 = *G<u32>(r10 + 0x14);
        if (t15 != 0) { t16 = *G<u32>(t15 + 0xc); }
        if ((t15 != 0) && (((t15 != 0) ? t16 : t15) != 0)) { t17 = *G<u32>(((t15 != 0) ? t16 : t15) + 8); }
        t18 = (((t15 != 0) && (((t15 != 0) ? t16 : t15) != 0)) ? t17 : r9) + 0x1cc;
        t19 = (u32)sub_293DF0(t18);
        r0 = t19;
        r9 = (((t15 != 0) && (((t15 != 0) ? t16 : t15) != 0)) ? t17 : r9);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t19 != 0) {
            t20 = (u32)sub_2A5688(0, 0, 0xe000001a, 0, f0, f1, 0, 0, f2, f3);
            *G<u8>(r6) = r4;
            r2 = 0;
            r3 = 0;
            r1 = 0;
            r0 = t20;
            r14 = 0;
        } else {
            t21 = (u32)sub_300750(fr + 0, 0xa, r7, 0, f0, f1, 0, 0, f2, f3);
            t22 = (u32)sub_300744(fr + 0);
            t23 = fcall(r5, r8, 0);
            t33 = xr.s3;
            t32 = xr.s2;
            t31 = xr.s1;
            t30 = xr.s0;
            r2 = 0;
            r1 = 0;
            r0 = t23;
            r3 = 0;
            r14 = 0;
            f0 = t30;
            f1 = t31;
            f2 = t32;
            f3 = t33;
            r7 = t23;
            if (t23 == r4) {
            L_3008c0:
                t24 = (u32)sub_2FF444(fr + 0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
                t25 = (u32)sub_2FF2F8(t24, 0, 0, 0);
                t26 = (u32)sub_3006D8(fr + 0, 0, 0x7d, 0x4a473c);
                r0 = t26;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t26 != 0) {
                    t27 = fcall(r5, r8, 0, r2, r3);
                    t37 = xr.s3;
                    t36 = xr.s2;
                    t35 = xr.s1;
                    t34 = xr.s0;
                    r1 = 0;
                    r0 = t27;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    f0 = t34;
                    f1 = t35;
                    f2 = t36;
                    f3 = t37;
                    r7 = t27;
                    if (t27 == r4) goto L_3008c0;
                }
            }
            if (r7 == r4) {
                t28 = (u32)sub_2A5688(0, 0, 0xe000000c, 0, f0, f1, 0, 0, f2, f3);
                r3 = 0;
                r2 = 0;
                r1 = 0;
                r0 = t28;
                r14 = 0;
            }
            *G<u8>(r6) = r7;
            t29 = (u32)sub_3006C8(fr + 0);
            r0 = t29;
            r1 = 0;
            r14 = 0;
        }
        return (xr.s0 = f0, 1);
    }
L_300940:
    return (xr.s0 = f0, 0);
}

// 0x300974: machine-generated draft
// not decompiled yet: sub_303CA0, sub_307CFC, sub_307D7C, sub_307DB8, sub_307DC4, sub_309F3C, sub_30A05C, sub_31B9F4
GFUNC(0x300974, u32, sub_300974, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{};
    u32 t1{}, t10{}, t11{}, t12{}, t16{}, t27{}, t3{}, t32{}, t33{}, t35{}, t36{}, t38{}, t39{}, t41{}, t5{}, t6{}, t8{}, t9{};
    float t13{}, t14{}, t15{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t28{}, t29{}, t30{};
    bool cnd_300a18{};
    const Frame fr(144);   // 144 bytes of locals
    t1 = (u32)sub_309F3C(r0);
    t3 = (u32)sub_31B9F4(*G<u32>(t1 + 0x10) + 0x14, 0x5b8644, fr + 4);
    t5 = (u32)sub_31B9F4(*G<u32>(t1 + 0x10) + 0x14, 0x5b865c, fr + 0x10);
    t6 = *G<u32>(0x51b3f0);
    r5 = r0;
    f19 = f0;
    r1 = 0x5b865c;
    r2 = fr + 0x10;
    r3 = 0;
    r14 = 0;
    r4 = t1;
    f16 = 0.0f;
    r0 = t6;
    if (t6 != 0) {
        *G<float>(fr + 0x28) = f16;
        *G<float>(fr + 0x2c) = f16;
        *G<float>(fr + 0x30) = f16;
        t8 = (u32)sub_30A05C(*G<u32>(0x530640) + 0xba8, r5, 0, 0, f0, f1, 0, 0, f2, f3);
        t9 = *G<u8>(t8 + 0x25);
        if ((t9 - 0xf) <= 4) { *G<float>(fr + 0x2c) = -20.0f; }
        r0 = t9;
        r1 = t9 - 0xf;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = -20.0f;
        if ((t9 - 0xf) > 4) {
            r1 = r0 - 0x14;
            f0 = (((r0 - 0x14) <= 4) ? -30.0f : f0);
            if ((r0 - 0x14) > 4) {
                cnd_300a18 = (r0 - 0x19) > 4;
                f0 = (((r0 - 0x19) <= 4) ? -40.0f : f0);
                r0 = r0 - 0x19;
                if (cnd_300a18) goto L_300a2c;
            }
            *G<float>(fr + 0x2c) = f0;
        }
    L_300a2c:
        t10 = (u32)sub_31B9F4(fr + 4, fr + 0x28, fr + 4);
        r2 = fr + 4;
        r1 = fr + 0x28;
        r0 = t10;
        r14 = 0;
    }
    t11 = *G<u32>(0x51be00);
    t12 = (u32)sub_307DC4(t11);
    t13 = *G<float>(t12 + 8);
    t14 = *G<float>(t12);
    t15 = *G<float>(t12 + 4);
    t16 = (u32)sub_307DB8(t11);
    t17 = *G<float>(fr + 0x10);
    t18 = *G<float>(t16);
    t19 = *G<float>(t16 + 4);
    t20 = *G<float>(t16 + 8);
    r8 = 0x51be00;
    r5 = t11;
    r0 = f2u((t14 - t17));
    r14 = 0;
    f20 = t13;
    f17 = t14;
    f18 = t15;
    f0 = t14 - t17;
    r7 = 0x3727c5ac;
    f3 = t18;
    f2 = t19;
    f1 = t20;
    r6 = 0xb727c5ac;
    if ((s32)f2u((t14 - t17)) < (s32)0x3727c5ac) {
        r0 = f2u(f0);
        if (f2u(f0) < r6) {
            t21 = *G<float>(fr + 0x14);
            f0 = f18 - t21;
            r0 = f2u((f18 - t21));
            if ((s32)f2u((f18 - t21)) < (s32)r7) {
                r0 = f2u(f0);
                if (f2u(f0) < r6) {
                    t22 = *G<float>(fr + 0x18);
                    f0 = f20 - t22;
                    r0 = f2u((f20 - t22));
                    if ((s32)f2u((f20 - t22)) < (s32)r7) {
                        r0 = f2u(f0);
                        if (f2u(f0) < r6) {
                            t23 = *G<float>(fr + 4);
                            f0 = f3 - t23;
                            r0 = f2u((f3 - t23));
                            if ((s32)f2u((f3 - t23)) < (s32)r7) {
                                r0 = f2u(f0);
                                if (f2u(f0) < r6) {
                                    t24 = *G<float>(fr + 8);
                                    f0 = f2 - t24;
                                    r0 = f2u((f2 - t24));
                                    if ((s32)f2u((f2 - t24)) < (s32)r7) {
                                        r0 = f2u(f0);
                                        if (f2u(f0) < r6) {
                                            t25 = *G<float>(fr + 0xc);
                                            f0 = f1 - t25;
                                            r0 = f2u((f1 - t25));
                                            if ((s32)f2u((f1 - t25)) < (s32)r7) {
                                                r0 = f2u(f0);
                                                if (f2u(f0) < r6) goto L_300c2c;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    *G<float>(fr + 0x44) = f16;
    *G<float>(fr + 0x48) = 70.0f;
    *G<float>(fr + 0x4c) = 700.0f;
    t27 = (u32)sub_31B9F4(*G<u32>(r4 + 0x10) + 0x14, 0x5b8650, fr + 0x1c);
    t28 = *G<float>(fr + 0x1c);
    f0 = f17 - t28;
    r0 = f2u((f17 - t28));
    r1 = 0x5b8650;
    r2 = fr + 0x1c;
    r14 = 0;
    if ((s32)f2u((f17 - t28)) < (s32)r7) {
        r0 = f2u(f0);
        if (f2u(f0) < r6) {
            t29 = *G<float>(fr + 0x20);
            f0 = f18 - t29;
            r0 = f2u((f18 - t29));
            if ((s32)f2u((f18 - t29)) < (s32)r7) {
                r0 = f2u(f0);
                if (f2u(f0) < r6) {
                    t30 = *G<float>(fr + 0x24);
                    f0 = f20 - t30;
                    r0 = f2u((f20 - t30));
                    if ((s32)f2u((f20 - t30)) < (s32)r7) {
                        r0 = f2u(f0);
                        if (f2u(f0) < r6) {
                            *G<u32>(fr + 0x44) = *G<u32>(0x5b8650);
                            t32 = *G<u32>(0x5b8654);
                            *G<u32>(fr + 0x48) = t32;
                            t33 = *G<u32>(0x5b8658);
                            *G<u32>(fr + 0x4c) = t33;
                            r0 = t33;
                            r1 = t32;
                        }
                    }
                }
            }
        }
    }
    t35 = (u32)sub_31B9F4(*G<u32>(r4 + 0x10) + 0x14, fr + 0x44, fr + 0x50);
    t36 = (u32)sub_307D7C(r5, fr + 0x50);
    t38 = (u32)sub_31B9F4(*G<u32>(r4 + 0x10) + 0x14, 0x5b8644, fr + 0x50);
    t39 = (u32)sub_307CFC(r5, fr + 0x50);
    t41 = (u32)sub_303CA0(*G<u32>(r8), fr + 0x10, fr + 4, 2, f19, 0.0f, 0, 0, 0.0f, 0.0f);
    r0 = t41;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    r3 = 0;
L_300c2c:
    return r0;
}

// 0x300c6c: machine-generated draft
// not decompiled yet: sub_2FE548
GFUNC(0x300c6c, u32, sub_300C6C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{}, f17{}, f18{}, f19{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t17{}, t18{}, t19{}, t5{}, t6{}, t7{}, t9{};
    float t3{};
    bool cnd_300cf0{};
    t1 = *G<u32>(r0 + 4);
    t3 = *G<float>(*G<u32>(t1 + 0x10) + 0xc4);
    t5 = (u32)sub_2FE548(*G<u32>(t1 + 0x30), r1, r2, r3, t3, f0, 0, 0, f1, f2);
    t6 = xr.r1;
    r0 = t5;
    r5 = t1;
    r6 = r1;
    r7 = r2;
    f17 = f0;
    f18 = f1;
    f19 = f2;
    r8 = r3;
    f16 = t3;
    r14 = 0;
    r4 = 0;
    r1 = t6;
    r2 = 0;
    r3 = 0;
L_300cbc:
    t7 = *G<u32>((r5 + (r4 << 2)) + 0x94);
    r0 = t7;
    if (t7 != 0) {
        t9 = (u32)sub_2FE548(*G<u32>(r0 + 0x30), r6, r7, r8, f16, f17, 0, 0, f18, f19);
        t10 = xr.r1;
        r0 = t9;
        r3 = 0;
        r2 = 0;
        r1 = t10;
        r14 = 0;
    }
    cnd_300cf0 = (s32)(r4 + 1) < (s32)7;
    r4 = r4 + 1;
    if (cnd_300cf0) goto L_300cbc;
    t11 = *G<u32>(r5 + 0xcc);
    r0 = t11;
    if (t11 != 0) {
        t13 = (u32)sub_2FE548(*G<u32>(r0 + 0x30), r6, r7, r8, f16, f17, 0, 0, f18, f19);
        t14 = xr.r1;
        r0 = t13;
        r3 = 0;
        r2 = 0;
        r1 = t14;
        r14 = 0;
    }
    t15 = *G<u32>(r5 + 0xd4);
    r0 = t15;
    if (t15 != 0) {
        t17 = (u32)sub_2FE548(*G<u32>(r0 + 0x30), r6, r7, r8, f16, f17, 0, 0, f18, f19);
        t18 = xr.r1;
        r0 = t17;
        r3 = 0;
        r2 = 0;
        r1 = t18;
        r14 = 0;
    }
    t19 = *G<u32>(r5 + 0xd8);
    r0 = t19;
    if (t19 != 0) {
        return sub_2FE548(*G<u32>(r0 + 0x30), r6, r7, r8, f16, f17, 0, 0, f18, f19);
    }
    return r0;
}

// 0x300c74: machine-generated draft
// not decompiled yet: sub_2FE548
GFUNC(0x300c74, u32, sub_300C74, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{}, f17{}, f18{}, f19{};
    u32 t10{}, t12{}, t13{}, t14{}, t16{}, t17{}, t18{}, t4{}, t5{}, t6{}, t8{}, t9{};
    float t2{};
    bool cnd_300cf0{};
    t2 = *G<float>(*G<u32>(r0 + 0x10) + 0xc4);
    t4 = (u32)sub_2FE548(*G<u32>(r0 + 0x30), r1, r2, r3, t2, f0, 0, 0, f1, f2);
    t5 = xr.r1;
    r5 = r0;
    r6 = r1;
    r7 = r2;
    f17 = f0;
    f18 = f1;
    f19 = f2;
    r8 = r3;
    f16 = t2;
    r14 = 0;
    r4 = 0;
    r0 = t4;
    r1 = t5;
    r2 = 0;
    r3 = 0;
L_300cbc:
    t6 = *G<u32>((r5 + (r4 << 2)) + 0x94);
    r0 = t6;
    if (t6 != 0) {
        t8 = (u32)sub_2FE548(*G<u32>(r0 + 0x30), r6, r7, r8, f16, f17, 0, 0, f18, f19);
        t9 = xr.r1;
        r0 = t8;
        r3 = 0;
        r2 = 0;
        r1 = t9;
        r14 = 0;
    }
    cnd_300cf0 = (s32)(r4 + 1) < (s32)7;
    r4 = r4 + 1;
    if (cnd_300cf0) goto L_300cbc;
    t10 = *G<u32>(r5 + 0xcc);
    r0 = t10;
    if (t10 != 0) {
        t12 = (u32)sub_2FE548(*G<u32>(r0 + 0x30), r6, r7, r8, f16, f17, 0, 0, f18, f19);
        t13 = xr.r1;
        r0 = t12;
        r3 = 0;
        r2 = 0;
        r1 = t13;
        r14 = 0;
    }
    t14 = *G<u32>(r5 + 0xd4);
    r0 = t14;
    if (t14 != 0) {
        t16 = (u32)sub_2FE548(*G<u32>(r0 + 0x30), r6, r7, r8, f16, f17, 0, 0, f18, f19);
        t17 = xr.r1;
        r0 = t16;
        r3 = 0;
        r2 = 0;
        r1 = t17;
        r14 = 0;
    }
    t18 = *G<u32>(r5 + 0xd8);
    r0 = t18;
    if (t18 != 0) {
        return sub_2FE548(*G<u32>(r0 + 0x30), r6, r7, r8, f16, f17, 0, 0, f18, f19);
    }
    return r0;
}

// 0x300d9c: machine-generated draft
// not decompiled yet: sub_2FE628
GFUNC(0x300d9c, u32, sub_300D9C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f16{};
    u32 t10{}, t11{}, t12{}, t13{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t1{};
    bool cnd_300dc0{};
    t1 = *G<float>(r0 + 4);
    t2 = (u32)sub_2FE628(r1, 0, 0, 0, t1);
    t3 = xr.r1;
    r0 = t2;
    r5 = r1;
    f16 = t1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0;
    r1 = t3;
L_300dc0:
    t4 = *G<u32>((r5 + (r4 << 2)) + 0x94);
    if (t4 != 0) { t5 = (u32)sub_2FE628(t4, 0, 0, 0, ((t4 != 0) ? f16 : f0)); }
    if (t4 != 0) { t6 = xr.r1; }
    cnd_300dc0 = (s32)(r4 + 1) < (s32)7;
    r0 = ((t4 != 0) ? t5 : t4);
    f0 = ((t4 != 0) ? f16 : f0);
    r1 = ((t4 != 0) ? t6 : r1);
    r4 = r4 + 1;
    if (cnd_300dc0) goto L_300dc0;
    t7 = *G<u32>(r5 + 0xcc);
    if (t7 != 0) { t8 = (u32)sub_2FE628(t7, 0, 0, 0, ((t7 != 0) ? f16 : f0)); }
    if (t7 != 0) { t9 = xr.r1; }
    t10 = *G<u32>(r5 + 0xd4);
    if (t10 != 0) { t11 = (u32)sub_2FE628(t10, 0, 0, 0, ((t10 != 0) ? f16 : ((t7 != 0) ? f16 : f0))); }
    if (t10 != 0) { t12 = xr.r1; }
    t13 = *G<u32>(r5 + 0xd8);
    r0 = t13;
    f0 = ((t10 != 0) ? f16 : ((t7 != 0) ? f16 : f0));
    r1 = ((t10 != 0) ? t12 : ((t7 != 0) ? t9 : r1));
    if (t13 != 0) {
        return sub_2FE628(r0, 0, 0, 0, f16);
    }
    return r0;
}

// 0x300da8: machine-generated draft
// not decompiled yet: sub_2FE628
GFUNC(0x300da8, u32, sub_300DA8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t11{}, t12{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_300dc0{};
    t1 = (u32)sub_2FE628(r0, 0, 0, 0, f0);
    t2 = xr.r1;
    r5 = r0;
    f16 = f0;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0;
    r0 = t1;
L_300dc0:
    t3 = *G<u32>((r5 + (r4 << 2)) + 0x94);
    if (t3 != 0) { t4 = (u32)sub_2FE628(t3, 0, 0, 0, ((t3 != 0) ? f16 : f0)); }
    if (t3 != 0) { t5 = xr.r1; }
    cnd_300dc0 = (s32)(r4 + 1) < (s32)7;
    r0 = ((t3 != 0) ? t4 : t3);
    f0 = ((t3 != 0) ? f16 : f0);
    r1 = ((t3 != 0) ? t5 : r1);
    r4 = r4 + 1;
    if (cnd_300dc0) goto L_300dc0;
    t6 = *G<u32>(r5 + 0xcc);
    if (t6 != 0) { t7 = (u32)sub_2FE628(t6, 0, 0, 0, ((t6 != 0) ? f16 : f0)); }
    if (t6 != 0) { t8 = xr.r1; }
    t9 = *G<u32>(r5 + 0xd4);
    if (t9 != 0) { t10 = (u32)sub_2FE628(t9, 0, 0, 0, ((t9 != 0) ? f16 : ((t6 != 0) ? f16 : f0))); }
    if (t9 != 0) { t11 = xr.r1; }
    t12 = *G<u32>(r5 + 0xd8);
    r0 = t12;
    f0 = ((t9 != 0) ? f16 : ((t6 != 0) ? f16 : f0));
    r1 = ((t9 != 0) ? t11 : ((t6 != 0) ? t8 : r1));
    if (t12 != 0) {
        return sub_2FE628(r0, 0, 0, 0, f16);
    }
    return r0;
}

// 0x300e24: machine-generated draft
// not decompiled yet: sub_3020CC, sub_303CA0, sub_309F3C, sub_30A05C, sub_31B9F4
GFUNC(0x300e24, u32, sub_300E24, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f4{}, f16{}, f17{}, f18{}, f19{};
    u32 t1{}, t11{}, t13{}, t14{}, t15{}, t17{}, t2{}, t4{}, t7{};
    float t10{}, t8{};
    bool cnd_300f2c{};
    const Frame fr(72);   // 72 bytes of locals
    t1 = (u32)sub_3020CC(1, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    t2 = (u32)sub_309F3C(0);
    t4 = (u32)sub_31B9F4(*G<u32>(t2 + 0x10) + 0x14, 0x5b8644, fr + 0);
    *G<float>(fr + 0) = *G<float>(fr + 0) + (float)(s32)((t1 & 0xff) - 1) * 60.0f;
    t7 = (u32)sub_31B9F4(*G<u32>(t2 + 0x10) + 0x14, 0x5b8650, fr + 0xc);
    t8 = *G<float>(fr + 0xc);
    *G<float>(fr + 0xc) = t8 + (float)(s32)((t1 & 0xff) - 1) * 60.0f;
    *G<float>(fr + 0x10) = *G<float>(fr + 0x10) + f1 * (float)(s32)((t1 & 0xff) - 1);
    t10 = *G<float>(fr + 0x14);
    *G<float>(fr + 0x14) = t10 + f2 * (float)(s32)((t1 & 0xff) - 1);
    t11 = *G<u32>(0x51b3f0);
    r6 = r0;
    f16 = f0;
    f17 = f1;
    f18 = f2;
    r1 = 0x5b8650;
    r2 = fr + 0xc;
    r3 = 0;
    r14 = 0;
    f3 = (float)(s32)((t1 & 0xff) - 1);
    f4 = (float)(s32)((t1 & 0xff) - 1);
    r4 = (t1 & 0xff) - 1;
    r5 = t2;
    f19 = 60.0f;
    r0 = t11;
    f0 = t10 + f2 * (float)(s32)((t1 & 0xff) - 1);
    f1 = t8 + (float)(s32)((t1 & 0xff) - 1) * 60.0f;
    f2 = (float)(s32)((t1 & 0xff) - 1);
    if (t11 != 0) {
        *G<float>(fr + 0x18) = 0.0f;
        *G<float>(fr + 0x1c) = 0.0f;
        *G<float>(fr + 0x20) = 0.0f;
        t13 = (u32)sub_30A05C(*G<u32>(0x530640) + 0xba8, r6, 0, 0, f0, 0.0f, 0, 0, f2, f3);
        t14 = *G<u8>(t13 + 0x25);
        if ((t14 - 0xf) <= 4) { *G<float>(fr + 0x1c) = -20.0f; }
        r0 = t14;
        r1 = t14 - 0xf;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = -20.0f;
        if ((t14 - 0xf) > 4) {
            r1 = r0 - 0x14;
            f0 = (((r0 - 0x14) <= 4) ? -30.0f : f0);
            if ((r0 - 0x14) > 4) {
                cnd_300f2c = (r0 - 0x19) > 4;
                f0 = (((r0 - 0x19) <= 4) ? -40.0f : f0);
                r0 = r0 - 0x19;
                if (cnd_300f2c) goto L_300f40;
            }
            *G<float>(fr + 0x1c) = f0;
        }
    L_300f40:
        t15 = (u32)sub_31B9F4(fr + 0, fr + 0x18, fr + 0);
        r2 = fr + 0;
        r1 = fr + 0x18;
        r0 = t15;
        r14 = 0;
    }
    t17 = (u32)sub_303CA0(*G<u32>(0x51be00), fr + 0xc, fr + 0, 2, f16, f1, 0, 0, f2, f3);
    return t17;
}

// 0x300fa0: machine-generated draft
// not decompiled yet: sub_2FA654, sub_300C74, sub_300DA8, sub_3020CC, sub_305A58, sub_305AA8, sub_309F3C
GFUNC(0x300fa0, u32, sub_300FA0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t19{}, t2{}, t20{}, t21{}, t22{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t18{};
    bool cnd_300fa0{}, cnd_3010b0{}, cnd_301164{};
    t1 = (u32)sub_3020CC(0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    cnd_300fa0 = r1 == 0;
    r6 = r0;
    r4 = r1;
    r8 = r2;
    f16 = f0;
    r3 = 0;
    r14 = 0;
    r9 = 0x51b3f0;
    r10 = 0x540058;
    f18 = 1.0f;
    f17 = 0.0f;
    r5 = t1 & 0xff;
    r0 = t1;
    r1 = 0;
    r2 = 0;
    if (cnd_300fa0) goto L_301008;
    r4 = 0;
    if ((s32)r5 <= (s32)0) goto L_3010bc;
L_300fe8:
    t2 = *G<u32>(r9);
    r2 = t2;
    r0 = r4;
    if (t2 == 0) goto L_3010dc;
    t3 = *G<u8>(r2 + 0x84);
    r1 = t3;
    if (t3 != 0) goto L_301100;
    goto L_3010c4;
L_301008:
    r4 = 0;
    if ((s32)r5 > (s32)0) {
    L_301014:
        t4 = *G<u32>(r9);
        r2 = t4;
        r0 = r4;
        if (t4 != 0) {
            t5 = *G<u8>(r2 + 0x84);
            r1 = t5;
            if (t5 != 0) goto L_30106c;
            t6 = (u32)sub_305AA8(r2, r4);
            r1 = 0;
            r0 = t6;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t7 = *G<u32>(r10);
            r2 = t7;
            if (t7 != 0) {
                t8 = *G<u8>(r2 + 0xbc);
                r1 = t8;
                if (t8 == 0) {
                    t9 = (u32)sub_305A58(r2, r4);
                    r1 = 0;
                    r0 = t9;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
            }
        }
    L_30106c:
        if (!((r6 == r0) && (r8 == 0))) {
            t10 = (u32)sub_309F3C(r0);
            r0 = t10;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r7 = t10;
            if (t10 != 0) {
                t11 = (u32)sub_300DA8(r0, 0, 0, 0, f18);
                t12 = (u32)sub_300C74(r7, 2, 0, 0, f17, f16, 0, 0, f17);
                r0 = t12;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
        cnd_3010b0 = (s32)(r4 + 1) < (s32)r5;
        r4 = r4 + 1;
        if (cnd_3010b0) goto L_301014;
    }
L_3010bc:
    return r0;
L_3010c4:
    t13 = (u32)sub_305AA8(r2, r4);
    r1 = 0;
    r0 = t13;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_301100;
L_3010dc:
    t14 = *G<u32>(r10);
    r2 = t14;
    if (t14 != 0) {
        t15 = *G<u8>(r2 + 0xbc);
        r1 = t15;
        if (t15 == 0) {
            t16 = (u32)sub_305A58(r2, r4);
            r1 = 0;
            r0 = t16;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
L_301100:
    if (!((r6 == r0) && (r8 == 0))) {
        t17 = (u32)sub_309F3C(r0);
        r0 = t17;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r7 = t17;
        if (t17 != 0) {
            t18 = subf_2E6588(r0, 0, 0, 0, f0);
            t19 = (u32)sub_300DA8(r7, 0, 0, 0, t18);
            t20 = (u32)sub_300C74(r7, 1, 0, 0, f18, f16, 0, 0, f17);
            t21 = (u32)sub_2FA654(r7, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t22 = *G<u32>(r7 + 0xc);
            *G<u32>(r7 + 0xc) = t22 | 0x80;
            r0 = t22 | 0x80;
            r14 = 0;
            r1 = 0;
            r2 = 0;
            r3 = 0;
        }
    }
    cnd_301164 = (s32)(r4 + 1) < (s32)r5;
    r4 = r4 + 1;
    if (cnd_301164) goto L_300fe8;
    return r0;
}
