// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x114018: machine-generated draft
GFUNC(0x114018, u32, sub_114018, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r12{}, r14{};
    u32 t1{}, t6{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = *G<u8>(r0 + (((r1 << 3) - r1) << 2));
    r4 = r2;
    r12 = t1;
    r2 = r0 + (((r1 << 3) - r1) << 2);
    if (t1 != 0) {
        *G<u32>(fr + 0) = r3;
        t6 = vcallx(*G<u32>((r0 + ((u32)*G<u8>(r2 + 5) << 2)) + 0x38), 5, r1, r2, r4, f0, f1, *G<u32>(fr + 0));
        r3 = 0;
        r0 = t6;
        r1 = 0;
        r2 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x143500: machine-generated draft
// not decompiled yet: sub_186A20, sub_1A79E4, sub_1F7BA4
GFUNC(0x143500, u32, sub_143500, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t11{}, t13{}, t14{}, t3{}, t5{}, t7{}, t9{};
    t1 = (u32)HAND(Game_Alloc_B(0x10));
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 != 0) {
        *G<u32>(r0) = 0x2e09b4;
        *G<u8>(r0 + 4) = 0;
        *G<u8>(r0 + 5) = 0;
        *G<u32>(r0 + 8) = 0;
        t3 = (u32)sub_1F7BA4(*G<u32>(0x2ef870), 2, 0x2e09b4, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t5 = (u32)sub_186A20(*G<u32>(0x2ef990), 0xfb50f315, 0, 0, 0.0f, 0.0f);
        t7 = (u32)sub_186A20(*G<u32>(0x2ef990), 0x570c7bf7, 0, 0, 0.0f, 0.0f);
        t9 = (u32)sub_186A20(*G<u32>(0x2ef990), 0x38c1b821, 0, 0, 0.0f, 0.0f);
        t11 = (u32)sub_186A20(*G<u32>(0x2ef990), 0x49c917b7, 0, 0, 0.0f, 0.0f);
        t13 = (u32)sub_186A20(*G<u32>(0x2ef990), 0x50b5a9df, 0, 0, 0.0f, 0.0f);
        HAND(Global_SetFlagA(0));
        t14 = (u32)sub_1A79E4();
        r2 = 0;
        r1 = 0;
        r4 = r0;
        r14 = 0;
        r5 = 0x2ef990;
        r3 = 0;
    }
    return r0;
}

// 0x1435d8: machine-generated draft
// not decompiled yet: sub_295A54
GFUNC(0x1435d8, u32, sub_1435D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{};
    t1 = (u32)HAND(Game_Alloc_B(0x50));
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 != 0) {
        return sub_295A54(r0, r1, r2, r3);
    }
    return r0;
}

// 0x1435f8: machine-generated draft
// not decompiled yet: sub_1F7AA8
GFUNC(0x1435f8, u32, sub_1435F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t3{};
    float t4{};
    t1 = (u32)HAND(Game_Alloc_B(4));
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 != 0) {
        *G<u32>(r0) = 0x2e0a04;
        t3 = (u32)sub_1F7AA8(0, 0, 0, r3, *G<float>(0x2d1b38), f1, 0, 0, f2, f3);
        t4 = xr.s0;
        r1 = 0;
        r4 = r0;
        r2 = 0;
        f0 = t4;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x143860: machine-generated draft
// not decompiled yet: sub_158F3C
GFUNC(0x143860, u32, sub_143860, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{};
    t1 = (u32)HAND(Game_Alloc_B(8));
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 != 0) {
        return sub_158F3C(r0, r1, r2, r3);
    }
    return r0;
}

// 0x143880: machine-generated draft
// not decompiled yet: sub_1592A8
GFUNC(0x143880, u32, sub_143880, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{};
    t1 = (u32)HAND(Game_Alloc_B(0x4d8));
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 != 0) {
        return sub_1592A8(r0, r1, r2, r3);
    }
    return r0;
}

// 0x1442dc: machine-generated draft
// not decompiled yet: sub_1F7AA8, sub_28417C
GFUNC(0x1442dc, u32, sub_1442DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t2{}, t3{}, t5{};
    float t6{};
    t1 = (u32)HAND(Game_Alloc_B(8));
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 != 0) {
        *G<u8>(r0 + 4) = 0;
        *G<u32>(r0) = 0x2dea90;
        t2 = (u32)HAND(Game_Alloc_B(0x6378));
        if (t2 != 0) { t3 = (u32)sub_28417C(t2, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
        t5 = (u32)sub_1F7AA8(0, 0, 0, 0, *G<float>(0x2d1b38), f1, 0, 0, f2, f3);
        t6 = xr.s0;
        r2 = 0;
        r3 = 0;
        r4 = r0;
        r1 = 0;
        r14 = 0;
        f0 = t6;
    }
    return r0;
}

// 0x144340: machine-generated draft
GFUNC(0x144340, u32, sub_144340, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{};
    t1 = (u32)HAND(Game_Alloc_B(0x400));
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 != 0) {
        return HAND(addr_of(TitleScene_Create(G<TitleScene>(r0))));
    }
    return r0;
}

// 0x144360: machine-generated draft
// not decompiled yet: sub_1683A0
GFUNC(0x144360, u32, sub_144360, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{};
    t1 = (u32)HAND(Game_Alloc_B(0x1c));
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 != 0) {
        return sub_1683A0(r0, r1, r2, r3);
    }
    return r0;
}

// 0x144380: machine-generated draft
// not decompiled yet: sub_168794
GFUNC(0x144380, u32, sub_144380, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{};
    t1 = (u32)HAND(Game_Alloc_B(0xe0));
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 != 0) {
        return sub_168794(r0, r1, r2, r3);
    }
    return r0;
}

// 0x1450ec: machine-generated draft
// not decompiled yet: sub_1753D0
GFUNC(0x1450ec, u32, sub_1450EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{};
    t1 = (u32)HAND(Game_Alloc_B(0x1464));
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 != 0) {
        return sub_1753D0(r0, r1, r2, r3);
    }
    return r0;
}

// 0x145110: machine-generated draft
// not decompiled yet: sub_175708
GFUNC(0x145110, u32, sub_145110, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{};
    t1 = (u32)HAND(Game_Alloc_B(0x10));
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 != 0) {
        return sub_175708(r0, r1, r2, r3);
    }
    return r0;
}

// 0x1459f4: machine-generated draft
GFUNC(0x1459f4, u32, sub_1459F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0;
}

// 0x145a8c: machine-generated draft
// not decompiled yet: sub_13F520, sub_1F7AA8, sub_1F7BA4
GFUNC(0x145a8c, u32, sub_145A8C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t3{}, t5{}, t7{};
    float t8{};
    bool cnd_145ab8{};
    t1 = (u32)HAND(Game_Alloc_B(0x8208));
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t1;
    if (t1 != 0) {
        *G<u16>(r5 + 4) = 1;
        *G<u32>(r5) = 0x2df090;
        r1 = 0x2df090;
        r6 = 0x2ecbb0;
        r0 = 1;
        r4 = 0;
    L_145ab8:
        t3 = (u32)sub_13F520((r5 + (r4 << 7)) + 6, *G<u32>(r6 + (r4 << 2)));
        cnd_145ab8 = (r4 + 1) < 0x104;
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_145ab8) goto L_145ab8;
        t5 = (u32)sub_1F7BA4(*G<u32>(0x2ef870), 2, r2, 0, 0.20000000298023224f, 0.5f, 0, 0, 0.20000000298023224f, 1.0f);
        t7 = (u32)sub_1F7AA8(0, 0, 0, r3, *G<float>(0x2d1b38), 0.5f, 0, 0, 0.20000000298023224f, 1.0f);
        t8 = xr.s0;
        r0 = r5;
        f0 = t8;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        r3 = 0;
    }
    return r0;
}

// 0x145b34: machine-generated draft
// not decompiled yet: sub_1F7BA4, sub_29F30C
GFUNC(0x145b34, u32, sub_145B34, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t2{}, t3{}, t5{};
    t1 = (u32)HAND(Game_Alloc_B(8));
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 != 0) {
        *G<u32>(r0) = 0x2dee14;
        t2 = (u32)HAND(Game_Alloc_B(0x3c));
        if (t2 != 0) { t3 = (u32)sub_29F30C(t2, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
        *G<u32>(r0 + 4) = ((t2 != 0) ? t3 : t2);
        t5 = (u32)sub_1F7BA4(*G<u32>(0x2ef870), 2, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 1.0f);
        HAND(App_SetTargetFps(*G<u32>(0x2ef870), 0x3c));
        r4 = r0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f3 = 1.0f;
        r5 = 0x2ef870;
    }
    return r0;
}

// 0x145bac: machine-generated draft
GFUNC(0x145bac, u32, sub_145BAC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{};
    t1 = (u32)HAND(Game_Alloc_B(4));
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 != 0) {
        *G<u32>(r0) = 0x2df274;
        r1 = 0x2df274;
    }
    return r0;
}

// 0x145cbc: machine-generated draft
// not decompiled yet: sub_16D1F4, sub_17CE74, sub_1F6BA0, sub_1F7AA8, sub_1F7BA4
GFUNC(0x145cbc, u32, sub_145CBC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{}, f2{}, f3{}, f16{};
    u32 t1{}, t12{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t9{};
    t1 = (u32)HAND(Game_Alloc_B(0x118c));
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 != 0) {
        *G<u32>(r0) = 0x2df068;
        t2 = (u32)sub_1F6BA0(r0 + 4, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
        *G<u32>(t2 + 0x10bc) = 0;
        *G<u8>(t2 + 0x10c4) = 1;
        *G<u8>(t2 + 0x10c5) = 0;
        *G<float>(t2 + 0x10cc) = 0.0f;
        t3 = (u32)HAND(Obj_Zero16(t2 + 0x10d4));
        t4 = (u32)HAND(VecCtor(t3 + 0x10, 0x16a664, 0x30, 3));
        t5 = (u32)sub_17CE74(0x901ba07, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t6 = (u32)sub_17CE74(0x90eacc05, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t7 = (u32)sub_16D1F4(0, 0, 0, 0, 0.0f);
        t9 = (u32)sub_1F7AA8(0, 0, 0, 0, *G<float>(0x2d1b38), 0.0f, 0, 0, 0.0f, 0.0f);
        t12 = (u32)sub_1F7BA4(*G<u32>(0x2ef870), 2, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r1 = 0;
        r0 = t4 - 0x10e8;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = 0.0f;
        f1 = 0.0f;
        f2 = 0.0f;
        f3 = 0.0f;
        f16 = 0.0f;
        r4 = t4 - 0x10e8;
    }
    return r0;
}

// 0x145dac: machine-generated draft
// not decompiled yet: sub_150188, sub_19D5FC, sub_19D638, sub_19D6D4, sub_19D868, sub_1F69B8, sub_1F69D0, sub_1F6A4C, sub_1F6B7C, sub_1F83FC, sub_202EB8, sub_208BD0, sub_20AA2C, sub_292494
GFUNC(0x145dac, u32, sub_145DAC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t17{}, t18{}, t2{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t39{}, t4{}, t41{}, t42{}, t43{}, t44{}, t46{}, t47{}, t48{}, t49{}, t6{}, t7{}, t9{};
    bool cnd_145f28{}, cnd_145fa0{}, cnd_145fe8{}, cnd_1460fc{}, cnd_146108{};
    const Frame fr(168);   // 168 bytes of locals
    t1 = (u32)HAND(Game_Alloc_B(8));
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 != 0) {
        *G<u32>(fr + 0x78) = r0;
        *G<u32>(r0) = 0x2df46c;
        t2 = (u32)HAND(Game_Alloc_B(0xf9c));
        r2 = 0;
        r0 = t2;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r4 = 0;
        r11 = ((t2 == 0) ? 0 : r11);
        if (t2 != 0) {
            *G<u32>(r0) = r4;
            t3 = (u32)sub_19D868(r0 + 4, 0x40, 0x40);
            *G<u32>(t3 + 0x10) = r4;
            *G<u8>(t3 + 0x14) = 1;
            t4 = (u32)sub_208BD0(t3 + 0x18, 2, 0, 0, f0, f1, 0, 0, f2, f3);
            *G<float>(t4 + 0xf6c) = 1.0f;
            *G<float>(t4 + 0xf70) = 1.0f;
            *G<u8>(t4 + 0xf74) = 1;
            *G<u8>(t4 + 0xf75) = 0xff;
            *G<u8>(t4 + 0xf78) = r4;
            *G<u8>(t4 + 0xf79) = r4;
            r2 = 0;
            r5 = 1;
            r1 = 0xff;
            r0 = t4 - 0x18;
            r3 = 0;
            r14 = 0;
            f0 = 1.0f;
            r11 = t4 - 0x1c;
        }
        *G<u32>(*G<u32>(fr + 0x78) + 4) = r11;
        t6 = (u32)HAND(Game_Alloc_B(4));
        if (t6 != 0) { t7 = (u32)sub_1F6B7C(t6); }
        *G<u32>(r11) = ((t6 != 0) ? t7 : t6);
        t9 = (u32)sub_1F6A4C(*G<u32>(0x2ef760), 0, 0);
        t11 = (u32)sub_1F69D0(*G<u32>(r11));
        t12 = (u32)sub_19D5FC(r11 + 4);
        t13 = (u32)HAND(Game_Alloc_B(0x20));
        if (t13 != 0) { t14 = (u32)sub_20AA2C(t13, 1); }
        *G<u32>(r11 + 0x14) = ((t13 != 0) ? t14 : t13);
        *G<u32>(((t13 != 0) ? t14 : t13) + 0x14) = 0x16b9e0;
        *G<u32>(((t13 != 0) ? t14 : t13) + 0x1c) = r11 + 4;
        t15 = *G<u8>(r11 + 0x18);
        t17 = *G<u32>(*G<u32>(0x2ef858) + (t15 << 2));
        t18 = *G<u32>(r11 + 0x14);
        t22 = vcall(*G<u32>(t17 + 0x1c), 4, t18, 0);
        *G<u8>(fr + 0xc) = 0x19;
        *G<u8>(fr + 0xd) = 0xba;
        *G<u8>(fr + 0xe) = 0x3d;
        *G<u8>(fr + 0x10) = 0x1a;
        *G<u32>(fr + 0x7c) = r11;
        *G<u8>(fr + 0xf) = 0x45;
        *G<u8>(fr + 0x11) = 0x8f;
        t23 = (u32)sub_1F69B8(fr + 0x40);
        r0 = t23;
        r1 = 0;
        r2 = 0x3d;
        r3 = 0x45;
        r12 = 0x1a;
        r14 = 0;
        r4 = 0;
        r8 = 0x269ec3;
        r5 = t23 + 4;
    L_145f28:
        t24 = (u32)sub_1F83FC();
        t25 = *G<u32>(t24);
        *G<u32>(t24) = (0x343fd * t25) + r8;
        *G<u8>(r5 + r4) = ((0x343fd * t25) + r8) >> 0x10;
        cnd_145f28 = (r4 + 1) < 0x31;
        r0 = ((0x343fd * t25) + r8) >> 0x10;
        r14 = 0;
        r1 = t24;
        r2 = (0x343fd * t25) + r8;
        r4 = r4 + 1;
        if (cnd_145f28) goto L_145f28;
        t26 = (u32)sub_202EB8(fr + 0x44, fr + 0xc, 0x31, r3);
        t27 = (u32)HAND(Game_Alloc_B(0xcedc));
        r1 = 0;
        r2 = 0;
        r0 = t27;
        r3 = 0;
        r14 = 0;
        r11 = ((t27 == 0) ? 0 : r11);
        if (t27 != 0) {
            r11 = r0;
        }
        t28 = (u32)HAND(Game_Alloc(0x6a));
        r9 = fr + 0x40;
        r7 = 0x35;
        r0 = t28;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = t28;
        r4 = 0;
    L_145fa0:
        *G<u8>(r6 + (r4 << 1)) = *G<u8>(r9 + r4);
        t30 = (u32)sub_1F83FC();
        t31 = *G<u32>(t30);
        *G<u32>(t30) = (t31 * 0x343fd) + r8;
        *G<u8>((r6 + (r4 << 1)) + 1) = ((t31 * 0x343fd) + r8) >> 0x10;
        cnd_145fa0 = (r4 + 1) < r7;
        r0 = (t31 * 0x343fd) + r8;
        r5 = r6 + (r4 << 1);
        r14 = 0;
        r1 = t30;
        r2 = ((t31 * 0x343fd) + r8) >> 0x10;
        r4 = r4 + 1;
        if (cnd_145fa0) goto L_145fa0;
        r5 = r6 + (r7 << 1);
        r4 = r6;
        if (r6 != (r6 + (r7 << 1))) {
        L_145fe8:
            t32 = (u32)sub_292494(r4);
            cnd_145fe8 = (r4 + 2) != r5;
            r0 = t32;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = r4 + 2;
            if (cnd_145fe8) goto L_145fe8;
        }
        *G<u32>(fr + 8) = r7 << 1;
        *G<u32>(fr + 0) = 0xffffffff;
        *G<u32>(fr + 4) = r6;
        t33 = (u32)sub_150188(r11, 1, 6, 1, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t34 = (u32)HAND(Game_Free_B(r6));
        t35 = *G<u32>(fr + 0x7c);
        *G<u32>(fr + 0) = t35 + 4;
        t36 = *G<u32>(r11 + 0x2e48);
        t37 = *G<u32>(t35 + 4);
        t39 = *G<u32>(*G<u32>(fr + 0) + 4);
        *G<u8>(fr + 4) = 0;
        *G<u32>(fr + 8) = (t39 - t36) >> 1;
        *G<u8>(fr + 5) = 0;
        *G<u8>(fr + 6) = 0;
        *G<u8>(fr + 7) = 0xff;
        t41 = (u32)sub_19D6D4(*G<u32>(fr + 0), 0xa);
        r0 = t41;
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r14 = 0;
        r8 = r11 + 0x2e48;
        r6 = t36;
        r7 = r11;
        r10 = (((s32)((t37 - t36) >> 1) < (s32)0) ? 0 : ((t37 - t36) >> 1));
        r5 = 0;
        if ((s32)t36 >= (s32)0) {
        L_1460a0:
            r4 = 0;
            if ((s32)r6 >= (s32)0) {
                t42 = *G<u32>(fr + 8);
                r1 = t42;
                r0 = r6 - r5;
                r9 = (r6 - r5) + t42;
            L_1460b8:
                t43 = *G<u32>(r8);
                r0 = t43;
                if (!((t43 <= r4) || (t43 <= r5))) {
                    t44 = *G<u8>((((0xb1 * r4) + r7) + r5) + 0x2e4d);
                    r0 = t44;
                    if (t44 != 0) {
                        t46 = (u32)sub_19D638(*G<u32>(fr + 0), r4 + r10, r9, fr + 4);
                        r0 = t46;
                        r1 = 0;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                    }
                }
                cnd_1460fc = (s32)(r4 + 1) <= (s32)r6;
                r4 = r4 + 1;
                if (cnd_1460fc) goto L_1460b8;
            }
            cnd_146108 = (s32)(r5 + 1) <= (s32)r6;
            r5 = r5 + 1;
            if (cnd_146108) goto L_1460a0;
        }
        t47 = *G<u32>(fr + 0x7c);
        *G<u16>(t47 + 0xf84) = 0x14;
        *G<u16>(t47 + 0xf86) = 0x14;
        t48 = *G<u32>(fr + 0x7c);
        *G<float>(t48 + 0xf88) = 4.0f;
        *G<float>(t48 + 0xf8c) = 4.0f;
        r0 = t48 + 0xc04;
        f0 = 4.0f;
        r1 = t47 + 0xf04;
        if (r11 != 0) {
            t49 = (u32)HAND(Game_Free(r11));
            r0 = t49;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        r0 = *G<u32>(fr + 0x78);
    }
    return r0;
}

// 0x147c5c: machine-generated draft
GFUNC(0x147c5c, u32, sub_147C5C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{};
    t1 = (u32)HAND(Game_Alloc_B(4));
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 != 0) {
        *G<u32>(r0) = 0x2df55c;
        r1 = 0x2df55c;
    }
    return r0;
}

// 0x147c80: machine-generated draft
GFUNC(0x147c80, u32, sub_147C80, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{};
    t1 = (u32)HAND(Game_Alloc_B(4));
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 != 0) {
        *G<u32>(r0) = 0x2df748;
        r1 = 0x2df748;
    }
    return r0;
}

// 0x147ca4: machine-generated draft
GFUNC(0x147ca4, u32, sub_147CA4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{};
    t1 = (u32)HAND(Game_Alloc_B(8));
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 != 0) {
        *G<u32>(r0) = 0x2df770;
        t2 = (u32)HAND(Game_Alloc_B(1));
        *G<u32>(r0 + 4) = t2;
        r4 = r0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x1497a4: machine-generated draft
// not decompiled yet: sub_21FF2C, sub_220200
GFUNC(0x1497a4, u32, sub_1497A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{};
    u32 t1{}, t2{}, t3{};
    t1 = (u32)HAND(Game_Alloc_B(0x14));
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 != 0) {
        *G<u32>(r0) = 0x2dfaac;
        t2 = (u32)sub_220200(r0 + 4);
        t3 = (u32)sub_21FF2C(t2, 0, 0, 0, f0, f1);
        r1 = 0;
        r0 = t2 - 4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t2 - 4;
    }
    return r0;
}

// 0x14ad48: machine-generated draft
GFUNC(0x14ad48, u32, sub_14AD48, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{};
    t1 = (u32)HAND(Game_Alloc_B(4));
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 != 0) {
        *G<u32>(r0) = 0x2dfff4;
        r1 = 0x2dfff4;
    }
    return r0;
}

// 0x152e88: machine-generated draft
// not decompiled yet: sub_1EE0D0
GFUNC(0x152e88, u32, sub_152E88, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_1EE0D0(r0, r1, r2);
    *G<u32>(t1) = 0x2de724;
    *G<u8>(t1 + 0x64) = 0;
    *G<u16>(t1 + 0x66) = 0;
    *G<u8>(t1 + 0x68) = 0;
    *G<u32>(t1 + 0x6c) = 0;
    *G<u32>(t1 + 0x70) = 0;
    *G<u8>(t1 + 0x86) = 0;
    *G<u8>(t1 + 0x87) = 0;
    *G<u8>(t1 + 0x88) = 0;
    *G<u16>(t1 + 0x8c) = 0;
    *G<u32>(t1 + 0x94) = 0;
    *G<float>(t1 + 0x98) = 0.0f;
    *G<float>(t1 + 0xa0) = 0.0f;
    *G<u32>(t1 + 0x74) = 0;
    *G<u32>(t1 + 0x78) = 0;
    *G<u32>(t1 + 0x7c) = 0;
    *G<u32>(t1 + 0x80) = 0;
    *G<u16>(t1 + 0x84) = 0;
    return t1;
}

// 0x15cb70: machine-generated draft
// not decompiled yet: sub_1EB4A4
GFUNC(0x15cb70, u32, sub_15CB70, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_15cc98{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u8>(r0 + 0xe8);
    r5 = r0;
    r0 = t1;
    if (t1 != 1) {
        if (r0 == 3) {
            t2 = *G<u32>(r5 + 0x58);
            t3 = *G<u32>(t2 + 8);
            t4 = *G<u32>(t2 + 0x170);
            t5 = *G<u32>(t2 + 0x174);
            r2 = t2 + 0x170;
            r8 = 0;
            r1 = t3;
            r4 = t4;
            r7 = t5;
            r6 = t3;
            if (t4 == t5) {
                t6 = *G<u32>(r1 + 0xb8);
                t7 = *G<u32>(r1 + 0xb4);
                t8 = ((t6 == 0) ? r8 : ((t6 != 0) ? (t6 + (r1 + 0xb8)) : r4)) + (t7 << 2);
                r2 = t6;
                r0 = t7;
                r4 = ((t6 == 0) ? r8 : ((t6 != 0) ? (t6 + (r1 + 0xb8)) : r4));
                r7 = t8;
            }
            if (r4 != r7) {
            L_15cbd0:
                t9 = *G<u32>(r4);
                t10 = *G<u32>(r6 + 0xc0);
                t11 = *G<u32>(((t9 == 0) ? r8 : ((t9 != 0) ? (t9 + r4) : t9)) + 0x1c);
                t12 = ((t10 == 0) ? r8 : ((t10 != 0) ? ((r6 + 0xc0) + t10) : (r6 + 0xc0)));
                r0 = t12;
                r2 = t10;
                r1 = t11;
                if (t12 != 0) {
                    t13 = *G<u32>((r0 + (r1 << 4)) + 0x28);
                    t14 = ((t13 != 0) ? (((t13 == 0) ? r8 : ((r0 + (r1 << 4)) + 0x28)) + t13) : ((t13 == 0) ? r8 : ((r0 + (r1 << 4)) + 0x28)));
                    r0 = t14;
                    r1 = t13;
                }
                t15 = *G<u32>(r0 + 0x284);
                t16 = ((t15 == 0) ? r8 : ((t15 != 0) ? ((r0 + 0x284) + t15) : (r0 + 0x284)));
                *G<u32>(fr + 0) = t16;
                t17 = (u32)sub_1EB4A4(fr + 0);
                t18 = *G<u32>(t17 + 0xc);
                t19 = ((t18 == 0) ? 0 : ((t18 != 0) ? ((t17 + 0xc) + t18) : (t17 + 0xc)));
                t20 = *G<u8>(t19);
                r1 = t18;
                r0 = t20;
                r14 = 0;
                if (t20 != 0x44) {
                    t21 = *G<u32>(r4);
                    t22 = ((t21 != 0) ? (((t21 == 0) ? r8 : t21) + r4) : ((t21 == 0) ? r8 : t21));
                    t23 = *G<u32>(t22 + 0x18);
                    t24 = *G<u32>(r6 + 0xc8);
                    t25 = ((t24 == 0) ? r8 : ((t24 != 0) ? (t24 + (r6 + 0xc8)) : t24)) + (t23 << 2);
                    t26 = *G<u32>(t25);
                    t27 = *G<u32>(r5 + 0xf0);
                    t28 = *G<u32>(r5 + 0xf4);
                    t29 = *G<u32>(r5 + 0xf8);
                    *G<u32>(((t26 == 0) ? r8 : ((t26 != 0) ? (t26 + t25) : t26)) + 0x20) = t27;
                    *G<u32>(((t26 == 0) ? r8 : ((t26 != 0) ? (t26 + t25) : t26)) + 0x24) = t28;
                    *G<u32>(((t26 == 0) ? r8 : ((t26 != 0) ? (t26 + t25) : t26)) + 0x28) = t29;
                    r0 = ((t26 == 0) ? r8 : ((t26 != 0) ? (t26 + t25) : t26)) + 0x20;
                    r1 = t27;
                    r2 = t28;
                    r3 = t29;
                }
                cnd_15cc98 = (r4 + 4) != r7;
                r4 = r4 + 4;
                if (cnd_15cc98) goto L_15cbd0;
            }
        }
    }
    return r0;
}

// 0x16408c: machine-generated draft
// not decompiled yet: sub_1EE0D0
GFUNC(0x16408c, u32, sub_16408C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_1EE0D0(r0, r1, r2);
    *G<u32>(t1 + 0x68) = 0;
    *G<u32>(t1) = 0x2de920;
    *G<u8>(t1 + 0x6c) = 0;
    *G<u8>(t1 + 0x6d) = 0;
    *G<u8>(t1 + 0x6e) = 0;
    *G<float>(t1 + 0x70) = 0.0f;
    *G<float>(t1 + 0x74) = 0.0f;
    *G<float>(t1 + 0x78) = 0.0f;
    *G<float>(t1 + 0x7c) = 0.0f;
    *G<u32>(t1 + 0x64) = 0;
    return t1;
}

// 0x16958c: machine-generated draft
// not decompiled yet: sub_17D474, sub_17D48C, sub_203068, sub_203168, sub_203380, sub_2033E8, sub_20A514, sub_2AD4EC
GFUNC(0x16958c, u32, sub_16958C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f1{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t16{}, t18{}, t2{}, t20{}, t21{}, t23{}, t25{}, t27{}, t28{}, t3{}, t30{}, t32{}, t34{}, t4{}, t7{}, t8{};
    float t14{}, t15{}, t5{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = *G<u8>(r0 + 0x34);
    r4 = r0;
    r8 = r1;
    r0 = t1;
    if (t1 != 0) goto L_169748;
    t2 = *G<u8>(r4 + 0x31);
    r0 = t2;
    if (t2 == 0) goto L_169748;
    t3 = *G<u8>(r4 + 0x36);
    if (t3 != 0) { t4 = *G<u8>(r4 + 0x30); }
    r0 = ((t3 != 0) ? t4 : t3);
    if ((t3 == 0) || (((t3 != 0) ? t4 : t3) == 0)) goto L_169748;
    t5 = *G<float>(r4 + 0x40);
    f1 = t5;
    f0 = 0.0f;
    if (t5 > 0.0f) goto L_169748;
    t7 = *G<u8>(*G<u32>(0x2ef870) + 0x120);
    t8 = *G<u8>(r4 + 0x33);
    t10 = (u32)sub_20A514(*G<u32>(0x2efa10), 2);
    t11 = xr.r1;
    t12 = *G<u8>(r4 + 0x33);
    r9 = 0x2ef870;
    r1 = t11;
    r0 = t12;
    r5 = ((t8 == 0) ? 1 : ((t7 == 2) ? 1 : ((t7 != 2) ? 0 : r5)));
    r2 = 0;
    r14 = 0;
    r6 = t10;
    if (t12 != 0) {
        t13 = *G<u32>(0x2ef858);
        t14 = subf_18707C(t13 + 0x240c);
        t15 = *G<float>(r4 + 0x48);
        r0 = t13 + 0x240c;
        r14 = 0;
        f0 = t14 * t15;
        f1 = t15;
    } else {
        t16 = *G<u32>(r4 + 0x28);
        r0 = (u32)((s32)((0x190 - t16) + ((0x190 - t16) >> 0x1f)) >> 1);
        f0 = (float)(s32)(u32)((s32)((0x190 - t16) + ((0x190 - t16) >> 0x1f)) >> 1);
    }
    *G<float>(r4 + 0x44) = f0;
    *G<float>(fr + 0x10) = -200.0f - ((r5 == 1) ? -f0 : f0);
    *G<float>(fr + 0x14) = -392.0f;
    *G<float>(fr + 0x18) = 512.0f;
    *G<float>(fr + 0x1c) = 512.0f;
    *G<u8>(fr + 0xc) = 0xff;
    *G<u8>(fr + 0xd) = 0xff;
    *G<u8>(fr + 0xe) = 0xff;
    *G<u8>(fr + 0xf) = 0xff;
    t18 = (u32)sub_17D474(*G<u32>(r4 + 8));
    f1 = -200.0f - ((r5 == 1) ? -f0 : f0);
    r2 = 0xff;
    r7 = r6 + 0x40;
    r0 = t18;
    r1 = 0;
    r14 = 0;
    r5 = r6 + 0x80;
    f0 = 512.0f;
    if (t18 == 0) goto L_169758;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0) = fr + 0xc;
    *G<u32>(fr + 4) = 1;
    t20 = (u32)sub_2033E8(*G<u32>(r4 + 8), r8, r7, r5, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(fr + 0) = 1;
    t21 = *G<u32>(r4 + 8);
    t23 = (u32)sub_203380(t21, *G<u32>(r4 + 0x1c), 0x200, 0x200, 0.0f, 0.0f, *G<u32>(fr + 0));
    t25 = (u32)sub_203168(*G<u32>(r4 + 8), fr + 0x10, fr + 0x18, 0);
    t27 = (u32)sub_2AD4EC(*G<u32>(r9), r8);
    r0 = t27;
    r6 = 1;
    r1 = r8;
    r3 = 0;
    r2 = 0;
    r14 = 0;
    if (t27 != 0) goto L_169750;
    t28 = *G<u8>(r4 + 0x33);
    r0 = t28;
    if (t28 == 0) goto L_169750;
    t30 = *G<u8>(*G<u32>(r9) + 0x121);
    r0 = t30;
    r1 = ((t30 != 0) ? 0 : r1);
    if (t30 == 0) goto L_169750;
L_169740:
    t32 = (u32)sub_203068(*G<u32>(r4 + 8), r1);
    r0 = t32;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_169748:
    return r0;
L_169750:
    r1 = 1;
    goto L_169740;
L_169758:
    t34 = (u32)sub_17D48C(*G<u32>(r4 + 8));
    return t34;
}

// 0x16e9b4: machine-generated draft
GFUNC(0x16e9b4, u32, sub_16E9B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0x2dea2c;
    return r0;
}

// 0x1a212c: machine-generated draft
// not decompiled yet: sub_1CE7CC, sub_1CE838, sub_1CE844
GFUNC(0x1a212c, u32, sub_1A212C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t25{}, t26{}, t29{}, t30{}, t31{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t5{}, t6{}, t8{};
    bool cnd_1a212c{}, cnd_1a21d0{}, cnd_1a21f4{}, cnd_1a2254{};
    t1 = *G<u32>(r1 + 0x20);
    t2 = *G<u32>(r1 + 4);
    t4 = (u32)sub_1CE844(*G<u32>(r1 + 8), t2);
    t5 = *G<u32>(t1);
    t6 = *G<u32>(r1 + 8);
    t8 = vcall(t1, 4, t6, *G<u32>(t5 + 0x10), r3);
    t10 = (u32)sub_1CE838(*G<u32>(r1 + 8));
    t11 = *G<u32>(r1 + 0xc);
    t13 = (u32)sub_1CE7CC(t11, *G<u32>(r1 + 4), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t14 = *G<u32>(r1 + 4);
    t15 = *G<u32>(t14 + 0xc);
    t16 = *G<u32>(t14 + 0x10);
    cnd_1a212c = t15 == (t15 + (ftos(((float)(s32)((t16 - t15) >> 2) * f0)) << 2));
    r0 = ftos(((float)(s32)((t16 - t15) >> 2) * f0));
    r4 = t1;
    r9 = r1;
    f16 = f0;
    r14 = 0;
    r2 = 0;
    r3 = 0;
    r8 = t15;
    r10 = t15 + (ftos(((float)(s32)((t16 - t15) >> 2) * f0)) << 2);
    r1 = 0;
    f0 = u2f(ftos(((float)(s32)((t16 - t15) >> 2) * f0)));
    if (!(cnd_1a212c)) {
    L_1a21b8:
        t17 = *G<u32>(r8);
        t18 = *G<u32>(r9 + 4);
        t19 = *G<u32>(t17 + 0x34);
        t20 = *G<u32>(t19 + 8);
        t21 = *G<u32>(t19 + 0xc);
        r6 = t17;
        r7 = t18;
        r0 = t19;
        r4 = t20;
        r5 = t21;
        if (t20 != t21) {
        L_1a21d0:
            t25 = vcall(*G<u32>(r4), 0, r6, r7);
            cnd_1a21d0 = (r4 + 4) != r5;
            r0 = t25;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
            r4 = r4 + 4;
            if (cnd_1a21d0) goto L_1a21d0;
        }
        t26 = *G<u32>(r8);
        t29 = vcall(t26, 8, *G<u32>(*G<u32>(t26) + 0x20), r2, r3);
        t30 = *G<u32>(r8);
        t31 = *G<u32>(r9 + 0x14);
        t35 = vcall(t30, 3, t31, *G<u32>(r9 + 4));
        cnd_1a21f4 = (r8 + 4) != r10;
        r0 = t35;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r8 = r8 + 4;
        if (cnd_1a21f4) goto L_1a21b8;
    }
    t36 = *G<u32>(r9 + 4);
    t37 = *G<u32>(r9 + 0x28);
    t38 = *G<u32>(t36 + 0x10);
    r0 = t38;
    r1 = t37;
    r3 = t38 - r10;
    r4 = (u32)((s32)(t38 - r10) >> 2);
    if ((s32)(u32)((s32)(t38 - r10) >> 2) > (s32)0) {
        r0 = 0;
        r2 = r1 + 4;
        r3 = (u32)((s32)r3 >> 2);
        r12 = 1;
    L_1a2254:
        t39 = *G<u32>(r10);
        *G<u32>(r1 + (r0 << 3)) = t39;
        *G<u8>(r2) = r12;
        cnd_1a2254 = r3 != 1;
        r6 = t39;
        r10 = r10 + 4;
        r5 = r1 + (r0 << 3);
        r3 = r3 - 1;
        r2 = r2 + 8;
        r0 = r0 + 1;
        if (cnd_1a2254) goto L_1a2254;
        r1 = r1 + (r4 << 3);
    }
    t40 = *G<u32>(r9 + 0x28);
    *G<u16>(r9 + 0x2c) = ((r1 - t40) << 0xd) >> 0x10;
    return ((r1 - t40) << 0xd) >> 0x10;
}

// 0x1a7a44: machine-generated draft
GFUNC(0x1a7a44, u32, sub_1A7A44, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    r2 = r1;
    r1 = r0;
    r0 = 0x2fe850;
    goto L_1a7a64;
L_1a7a64:
    *G<u32>(r0 + 0x10) = r1;
    *G<u32>(r0 + 0x18) = r2;
    return r0 + 0x10;
}

// 0x1af5a8: machine-generated draft
GFUNC(0x1af5a8, u32, sub_1AF5A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x1c3914: machine-generated draft
// not decompiled yet: sub_1F997C, sub_20092C, sub_20A820
GFUNC(0x1c3914, u32, sub_1C3914, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    u32 sv_1c39a0_r1{}, t1{}, t10{}, t11{}, t12{}, t13{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_1c39a0{};
    u32 fl_1c394ca{}, fl_1c394cb{};
    t1 = *G<u32>(r1 + 8);
    r4 = r1;
    r7 = r0;
    r5 = t1;
    r1 = (r2 >> 0x10) << 0x10;
    if (t1 == 0) {
        t2 = *G<u32>(r4 + 4);
        t3 = *G<u32>(r4);
        t4 = *G<u32>(r4 + 0x14);
        r0 = (t2 * t3) * t4;
        r2 = t4;
        r5 = ((t2 * t3) * t4) >> 3;
    }
    t5 = *G<u32>(0x2efd78);
    fl_1c394ca = r1;
    fl_1c394cb = 0x2010000;
    r12 = t5;
    r2 = 0x2efd78;
    r8 = 0x101;
    r3 = r1 - 0x2010000;
    r0 = 0;
    if (r1 != 0x2010000) {
        if ((s32)fl_1c394ca >= (s32)fl_1c394cb) goto L_1c39d0;
        r0 = r1 - (r8 << 0x10);
        if (r1 == (r8 << 0x10)) {
            t6 = fcallx(r12, 0x10000, r8, r7, r5, f0, f1);
            t7 = *G<u32>(r4 + 0xc);
            r3 = 0;
            r2 = 0;
            r1 = t7;
            r0 = r4 + 0xc;
            r14 = 0;
            r6 = t6;
            if (t7 != 0) {
                cnd_1c39a0 = (r1 + r0) == 0;
                sv_1c39a0_r1 = r1 + r0;
                r0 = (((r1 + r0) != 0) ? r6 : r0);
                r1 = sv_1c39a0_r1;
                if (!(cnd_1c39a0)) {
                    t8 = (u32)sub_1F997C(r0, r1, r5, r3);
                    t9 = (u32)sub_20A820(r6, r5);
                    r2 = 0;
                    r0 = t9;
                    r1 = 0;
                    r3 = 0;
                    r14 = 0;
                }
            }
            *G<u32>(r4 + 0x18) = r6;
            *G<u32>(r4 + 0x1c) = 0x10000;
            r4 = r4 + 0x18;
            r0 = 0x10000;
        }
    L_1c39cc:
        return r0;
    L_1c39d0:
        if ((r3 != 0x10000) && (r3 != 0x20000)) goto L_1c39cc;
        t10 = fcallx(r12, r1 & 0x30000, r8, r7, r5, f0, f1);
        t11 = *G<u32>(r4 + 0xc);
        r6 = r1 & 0x30000;
        r3 = 0;
        r2 = 0;
        r0 = ((t11 != 0) ? ((r4 + 0xc) + t11) : (r4 + 0xc));
        r14 = 0;
        r7 = t10;
        r1 = t11;
        if (!((t11 == 0) || (((r4 + 0xc) + t11) == 0))) {
            t12 = (u32)sub_20092C(r0, r7, r5);
            r2 = 0;
            r1 = 0;
            r0 = t12;
            r3 = 0;
            r14 = 0;
        }
        *G<u32>(r4 + 0x18) = r7;
        *G<u32>(r4 + 0x1c) = r6;
        return r0;
    }
    t13 = *G<u32>(r4 + 0xc);
    return sub_20A820(((t13 != 0) ? (t13 + (r4 + 0xc)) : r0), r5);
}

// 0x1d7c1c: machine-generated draft
// not decompiled yet: sub_129230, sub_129240, sub_2060DC, sub_209FA8, sub_20A2A0
GFUNC(0x1d7c1c, u32, sub_1D7C1C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t18{}, t19{}, t2{}, t20{}, t21{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_1d7c1c{};
    t1 = *G<u8>(r0 + 0xc);
    t2 = *G<u32>(r0);
    t3 = *G<u32>(r0 + 4);
    t4 = *G<u32>(0x3156ec);
    t5 = *G<u32>(0x2f01a8);
    t6 = *G<u32>(t4 + 4);
    *G<u32>(t4 + 0xc) = t5 - t6;
    cnd_1d7c1c = ((t1 == 0) ? 0 : ((t1 != 0) ? 1 : r2)) == 0;
    r1 = t5 - t6;
    r2 = ((t1 == 0) ? 0 : ((t1 != 0) ? 1 : r2));
    r0 = t5;
    r6 = t3;
    r8 = t2;
    r5 = 0x315650;
    r7 = 0x2f01a8;
    r4 = t4;
    if (cnd_1d7c1c) goto L_1d7c84;
    t7 = (u32)sub_209FA8(r0, r8, r6, r3);
    t8 = *G<u32>(r7);
    *G<u32>(r7) = t8 + (r6 & 0xfffffffc);
    r2 = 0;
    r1 = r6 & 0xfffffffc;
    r0 = t8 + (r6 & 0xfffffffc);
    r3 = 0;
    r14 = 0;
L_1d7c80:
    return r0;
L_1d7c84:
    if (*G<u32>(r4 + 0x14) != r1) { t10 = (u32)sub_20A2A0(); }
    t11 = *G<u32>(r4 + 0x14);
    t12 = *G<u32>(r4 + 0xc);
    r0 = t11;
    r1 = t12;
    if (t11 != t12) goto L_1d7c80;
    t13 = *G<u32>(r4 + 0x20);
    t14 = *G<u32>(r4 + 0x18);
    *G<u8>(t14 + (((t13 << 3) - t13) << 2)) = 1;
    *G<u32>((t14 + (((t13 << 3) - t13) << 2)) + 8) = r6;
    *G<u32>((t14 + (((t13 << 3) - t13) << 2)) + 4) = r8;
    t15 = *G<u32>((t14 + (((t13 << 3) - t13) << 2)) + 0xc);
    *G<u32>((t14 + (((t13 << 3) - t13) << 2)) + 0xc) = t15 | 2;
    t16 = (u32)sub_129230(t15 | 2, 0, 0, r3);
    *G<u32>(r4 + 0x20) = *G<u32>(r4 + 0x20) + 1;
    t18 = *G<u32>(r5 + 0xa0);
    r1 = 0;
    r0 = t18;
    r7 = 1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t18 == r4) {
        t19 = *G<u8>(r5 + 0x12);
        r0 = t19;
        if (t19 != 0) {
            t20 = *G<u8>(r5 + 0x11);
            if (t20 == 0) { *G<u8>(r5 + 0x11) = r7; }
            if (t20 == 0) { t21 = (u32)sub_2060DC(); }
            r0 = ((t20 == 0) ? t21 : t20);
        }
    }
    return sub_129240(r0);
}

// 0x20266c: machine-generated draft
// not decompiled yet: sub_129230, sub_129240, sub_2060DC
GFUNC(0x20266c, u32, sub_20266C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(0x3156f0);
    t2 = *G<u32>(t1 + 0x28);
    t3 = *G<u32>(t1 + 0x18);
    t4 = (u32)sub_129230((t2 << 3) - t2, 0, 0, r3);
    t5 = *G<u32>(t1 + 0x28);
    *G<u32>(t1 + 0x28) = t5 + 1;
    t6 = *G<u32>(t1 + 0x38);
    r6 = 0;
    r5 = 0x315650;
    r4 = t1;
    r0 = t5 + 1;
    r1 = t6;
    r8 = t3 + (((t2 << 3) - t2) << 2);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t6 != 0) {
        t7 = *G<u8>(r8 + 1);
        r2 = t7;
        if (t7 == 0) {
            t8 = *G<u32>(r4 + 0x20);
            r2 = t8;
            if (r0 != t8) goto L_2026d4;
            t9 = *G<u8>(r4 + 0x3c);
            r2 = t9;
            if (t9 == 0) goto L_2026d4;
        }
        r6 = r1;
        r7 = r0;
    }
L_2026d4:
    t10 = *G<u8>(r8 + 2);
    r2 = t10;
    r1 = 0;
    if (t10 == 0) goto L_202714;
    *G<u8>(r5 + 0x12) = r1;
    *G<u8>(r5 + 0x18) = r1;
    *G<u8>(r5 + 0x11) = r1;
L_2026f0:
    t11 = (u32)sub_129240(r0);
    t12 = xr.r1;
    r0 = t11;
    r1 = t12;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (r6 == 0) goto L_202730;
    return fcall(r6, r7, r1, r2, r3);
L_202714:
    t13 = *G<u32>(r4 + 0x20);
    if ((s32)r0 >= (s32)t13) { *G<u8>(r5 + 0x11) = r1; }
    if ((s32)r0 < (s32)t13) { t14 = (u32)sub_2060DC(); }
    r2 = t13;
    r0 = (((s32)r0 < (s32)t13) ? t14 : r0);
    goto L_2026f0;
L_202730:
    return r0;
}

// 0x241630: machine-generated draft
GFUNC(0x241630, u32, sub_241630, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{};
    u32 t1{}, t2{};
    bool cnd_241648{}, cnd_241668{};
    r4 = 7;
    r3 = 0;
    r5 = r0 + 1;
L_241640:
    r1 = r3;
    r12 = 4;
L_241648:
    t1 = (((r1 & 0x80) == 0) ? (r1 << 1) : (((r1 & 0x80) != 0) ? (r4 ^ (r1 << 1)) : r2));
    t2 = (((t1 & 0x80) == 0) ? (t1 << 1) : (((t1 & 0x80) != 0) ? (r4 ^ (t1 << 1)) : r1));
    cnd_241648 = r12 != 1;
    r2 = t1;
    r1 = t2;
    r12 = r12 - 1;
    if (cnd_241648) goto L_241648;
    *G<u8>(r5 + r3) = r1;
    cnd_241668 = (r3 + 1) < 0x100;
    r3 = r3 + 1;
    if (cnd_241668) goto L_241640;
    return r0;
}

// 0x269b94: machine-generated draft
// not decompiled yet: sub_1BC390, sub_1BC40C, sub_1BC7E0
GFUNC(0x269b94, u32, sub_269B94, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t2{}, t3{}, t4{}, t6{}, t7{}, t8{}, t9{};
    float t5{};
    if (r1 == 0) { *G<u8>(r0 + 0x48) = 0; }
    r6 = 0;
    r5 = r0;
    if (r1 != 0) {
        if (r1 == 1) { *G<u8>(r0 + 0x48) = 1; }
        r7 = 1;
        if (r1 != 1) {
            if (r1 != 2) {
                if (r1 != 3) goto L_269c54;
                t1 = *G<u32>(r5 + 0xc4);
                r4 = t1;
                if (t1 == 0) goto L_269c4c;
            L_269bd8:
                t2 = (u32)sub_1BC7E0(r4);
                t3 = (u32)sub_1BC390(r4, 0, 0, r3);
                t4 = *G<u32>(r4 + 0x138);
                r0 = t3;
                r1 = 0;
                r14 = 0;
                r2 = 0;
                r3 = 0;
                r4 = t4;
                if (t4 != 0) goto L_269bd8;
            } else {
                t5 = subf_1BC4C8(r0, 0, 0, 0, f0);
                t6 = *G<u32>(r5 + 0xc4);
                r0 = 0;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                f0 = t5;
                r4 = t6;
                if (t6 != 0) {
                L_269c10:
                    t7 = *G<u8>(r4 + 0xc6);
                    if (t7 != 0) { t8 = (u32)sub_1BC40C(((t7 != 0) ? r4 : t7)); }
                    t9 = *G<u32>(r4 + 0x138);
                    r0 = ((t7 != 0) ? t8 : ((t7 != 0) ? r4 : t7));
                    r4 = t9;
                    if (t9 != 0) goto L_269c10;
                }
                t10 = *G<u32>(r5 + 0xc4);
                r4 = t10;
                if (t10 != 0) {
                L_269c38:
                    t11 = (u32)sub_1BC7E0(r4);
                    t12 = *G<u32>(r4 + 0x138);
                    r0 = t11;
                    r1 = 0;
                    r14 = 0;
                    r4 = t12;
                    if (t12 != 0) goto L_269c38;
                }
            }
        L_269c4c:
            *G<u32>(r5 + 0xc4) = r6;
            *G<u8>(r5 + 0x48) = r7;
        }
    }
L_269c54:
    return r0;
}

// 0x269f70: machine-generated draft
// not decompiled yet: sub_1BC1C4, sub_26F35C
EXTRA_RESULTS(0x269f70, 4)
GFUNC(0x269f70, u32, sub_269F70, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{};
    t1 = (u32)sub_1BC1C4(r0, 0, r2);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r5 = ((t1 == 0) ? 0 : r5);
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_26F35C(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        r0 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = t2;
    }
    t3 = (u32)HAND(List_InsertBefore(r4 + 4, r4 + 8, r5 + 0x13c));
    return (xr.s0 = f0, r5);
}

// 0x26d120: machine-generated draft
// not decompiled yet: sub_1BBCB4
GFUNC(0x26d120, u32, sub_26D120, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t4{}, t6{}, t7{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(r0 + 0x84);
    r4 = r0;
    r6 = r1;
    r1 = t1;
    r0 = r2;
    if (t1 != 0) {
        *G<u32>(fr + 0) = r4 + 0xcc;
        *G<u32>(fr + 4) = 0x3431a0;
        t2 = (u32)sub_1BBCB4(r0, 0);
        *G<u32>(fr + 8) = t2;
        *G<u8>(fr + 0xc) = *G<u8>(r0 + 0x24);
        t4 = *G<u32>(r4 + 0x84);
        t6 = fcallx(t4, r6, fr + 0, *G<u32>(r4 + 0x88), t4, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        t7 = *G<u8>(fr + 0xc);
        *G<u8>(r0 + 0x24) = t7;
        r1 = 0;
        r5 = r0 + 0x1c;
        r14 = 0;
        r3 = 0;
        r4 = r4 + 0x84;
        r2 = 0;
        r0 = t7;
    }
    return r0;
}

// 0x2845bc: machine-generated draft
// not decompiled yet: sub_1EE0D0, sub_294744
GFUNC(0x2845bc, u32, sub_2845BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = (u32)sub_1EE0D0(r0, r1, r2);
    *G<u32>(t1 + 0x64) = 0;
    *G<u32>(t1) = 0x2e06c4;
    *G<u32>(t1 + 0x68) = 0;
    t2 = (u32)sub_294744(t1 + 0x6c);
    *G<u32>(t2) = t2 - 0x6c;
    return t2 - 0x6c;
}

// 0x2852d8: machine-generated draft
// not decompiled yet: sub_17DD70, sub_17E224, sub_1B7940, sub_1D979C
GFUNC(0x2852d8, u32, sub_2852D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t16{}, t2{}, t20{}, t21{}, t23{}, t25{}, t27{}, t4{}, t8{}, t9{};
    t1 = (u32)HAND(Game_Alloc_B(0x14c));
    if (t1 != 0) { t2 = (u32)sub_17E224(t1); }
    *G<u32>(r0 + 4) = ((t1 != 0) ? t2 : t1);
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0 + 0x10) = 0;
    *G<u32>(r0 + 0x14) = r1;
    *G<u32>(r0 + 0x18) = 0;
    *G<u32>(r0 + 0x28) = 0;
    *G<float>(r0 + 0x2c) = 0.13333334028720856f;
    *G<u16>(r0 + 0x30) = 0;
    *G<u32>(r0 + 0x34) = 0;
    t4 = (u32)sub_17DD70(*G<u32>(r0 + 4), r2, 0, 0, 0.13333334028720856f, f1);
    *G<u32>(r0 + 0x1c) = *G<u32>(r2 + 8);
    *G<u32>(r0 + 0x20) = *G<u32>(r2 + 0xc);
    *G<u32>(r0 + 0x24) = *G<u32>(r2 + 0x10);
    t8 = *G<u8>(r2 + 0x1c);
    t9 = *G<u8>(r0 + 0x32);
    t10 = ((t8 != 0) ? (((t8 == 0) ? (t9 | 1) : t9) & 0xfffffffe) : ((t8 == 0) ? (t9 | 1) : t9));
    *G<u8>(r0 + 0x32) = t10;
    t11 = *G<u8>(r2 + 0x1f);
    r4 = r0;
    r5 = r2;
    r6 = r1;
    r3 = 0;
    r14 = 0;
    r7 = 0;
    r0 = t11;
    r1 = 0;
    r2 = 0;
    if (t11 != 0) {
        t12 = *G<u8>(r5 + 0x1d);
        t13 = *G<u32>(0x2ef858);
        t15 = *G<u32>(t13 + ((u32)*G<u8>(r5 + 0x1c) << 2));
        t16 = *G<u32>(r4 + 4);
        t20 = vcall(*G<u32>(t15 + (t12 << 2)), 4, t16, 0);
        t21 = *G<u16>(r5 + 0x18);
        t23 = (u32)sub_1D979C(*G<u32>(r4 + 4), t21);
        r0 = t23;
        r2 = 0;
        r1 = t21;
        r3 = 0;
        r14 = 0;
    }
    t25 = (u32)sub_1B7940(r4, *G<u8>(r4 + 0x32) & 1, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(r4 + 0x10) = t25;
    r0 = t25;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t25 != 0) {
        t27 = *G<u32>(*G<u32>(r4 + 4) + 0x20);
        *G<u32>(r0 + 8) = t27;
        *G<u32>(r0 + 0xc) = r7;
        *G<u32>(r0 + 0x10) = t27;
        r5 = r0 + 0xc;
        r0 = t27;
    }
    return r4;
}

// 0x28c4d0: machine-generated draft
GFUNC(0x28c4d0, u32, sub_28C4D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    bool cnd_28c4e0{};
    t1 = *G<u32>(r0 + 0x534);
    *G<u8>(t1 + 0xcc) = 0;
    r2 = t1;
    r1 = 0;
    r0 = 0;
L_28c4e0:
    *G<u8>((r2 + ((r0 + (r0 << 4)) << 2)) + 0x40) = r1;
    cnd_28c4e0 = ((r0 + 1) & 0xff) < 3;
    r3 = r2 + ((r0 + (r0 << 4)) << 2);
    r0 = (r0 + 1) & 0xff;
    if (cnd_28c4e0) goto L_28c4e0;
    return r0;
}

// 0x28ede0: machine-generated draft
// not decompiled yet: sub_190C88, sub_1B5214, sub_1B531C, sub_1B5428, sub_1E316C, sub_20D8D0, sub_28CA14
GFUNC(0x28ede0, u32, sub_28EDE0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t10{}, t12{}, t13{}, t14{}, t17{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t27{}, t28{}, t3{}, t30{}, t31{}, t32{}, t35{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t44{}, t45{}, t47{}, t48{}, t49{}, t5{}, t52{}, t54{}, t56{}, t57{}, t58{}, t59{}, t6{}, t61{}, t7{}, t9{};
    bool cnd_28ee80{}, cnd_28ef24{}, cnd_28efc0{};
    const Frame fr(32);   // 32 bytes of locals
    t2 = (u32)sub_28CA14();
    t3 = *G<u32>(0x2ef870);
    *G<u32>(fr + 0) = 0x190;
    t4 = (u32)sub_1B5428(t3, 0, 0, 0xf0, 0.0f, 0.0f, *G<u32>(fr + 0));
    t5 = *G<u32>(0x2ef870);
    *G<u32>(fr + 0) = 0x190;
    t6 = (u32)sub_1E316C(t5, 0, 0, 0xf0, 0.0f, 0.0f, *G<u32>(fr + 0));
    t7 = *G<u32>(0x2ef870);
    t9 = (u32)sub_1B531C(t7, 0, *G<u32>(r0 + 0x246c));
    t10 = *G<u32>(0x2ef870);
    *G<u8>(t10 + 0x120) = 2;
    r5 = r0;
    r7 = 0x2ef870;
    r1 = 2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = 0x190;
    r6 = r0 + 0x246c;
    r4 = 0;
    r0 = t10;
L_28ee50:
    t12 = *G<u32>(*G<u32>(r5) + (r4 << 2));
    t13 = *G<u8>(t12 + 0x40);
    if (t13 != 0) { t14 = *G<u16>(t12 + 0x12); }
    r0 = t12;
    r1 = ((t13 != 0) ? t14 : t13);
    if (!((t13 == 0) || (((t13 != 0) ? t14 : t13) == 0))) {
        t17 = vcallx(r0, 9, 0, 2, *G<u32>(*G<u32>(r0) + 0x24), 0.0f, 0.0f, *G<u32>(fr + 0));
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r0 = t17;
        r14 = 0;
    }
    cnd_28ee80 = (s32)(r4 + 1) < (s32)8;
    r4 = r4 + 1;
    if (cnd_28ee80) goto L_28ee50;
    t19 = (u32)sub_1B5214(*G<u32>(r7), 4);
    t20 = *G<u32>(r7);
    t21 = *G<u8>(t20 + 0x11c);
    r0 = t20;
    r1 = t21;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t21 != 0) {
        *G<u32>(fr + 0) = r8;
        t22 = (u32)sub_1B5428(r0, 0, 0, 0xf0, 0.0f, 0.0f, *G<u32>(fr + 0));
        t23 = *G<u32>(r7);
        *G<u32>(fr + 0) = r8;
        t24 = (u32)sub_1E316C(t23, 0, 0, 0xf0, 0.0f, 0.0f, *G<u32>(fr + 0));
        t25 = *G<u32>(r6);
        t27 = (u32)sub_1B531C(*G<u32>(r7), 0, t25);
        t28 = *G<u32>(r7);
        *G<u8>(t28 + 0x120) = 1;
        r2 = 0;
        r3 = 0;
        r1 = 1;
        r0 = t28;
        r14 = 0;
        r4 = 0;
    L_28eef4:
        t30 = *G<u32>(*G<u32>(r5) + (r4 << 2));
        t31 = *G<u8>(t30 + 0x40);
        if (t31 != 0) { t32 = *G<u16>(t30 + 0x12); }
        r0 = t30;
        r1 = ((t31 != 0) ? t32 : t31);
        if (!((t31 == 0) || (((t31 != 0) ? t32 : t31) == 0))) {
            t35 = vcallx(r0, 9, 0, 1, *G<u32>(*G<u32>(r0) + 0x24), 0.0f, 0.0f, *G<u32>(fr + 0));
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r0 = t35;
            r14 = 0;
        }
        cnd_28ef24 = (s32)(r4 + 1) < (s32)8;
        r4 = r4 + 1;
        if (cnd_28ef24) goto L_28eef4;
    }
    t37 = (u32)sub_1B5214(*G<u32>(r7), 1);
    t38 = *G<u32>(r7);
    *G<u32>(fr + 0) = 0x140;
    t39 = (u32)sub_1B5428(t38, 0, 0, 0xf0, 0.0f, 0.0f, *G<u32>(fr + 0));
    t40 = *G<u32>(r7);
    *G<u32>(fr + 0) = 0x140;
    t41 = (u32)sub_1E316C(t40, 0, 0, 0xf0, 0.0f, 0.0f, *G<u32>(fr + 0));
    t42 = *G<u32>(r6);
    t44 = (u32)sub_1B531C(*G<u32>(r7), 1, t42);
    t45 = *G<u32>(r7);
    *G<u8>(t45 + 0x120) = 0;
    r0 = t45;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0;
L_28ef90:
    t47 = *G<u32>(*G<u32>(r5 + 4) + (r4 << 2));
    t48 = *G<u8>(t47 + 0x40);
    if (t48 != 0) { t49 = *G<u16>(t47 + 0x12); }
    r0 = t47;
    r1 = ((t48 != 0) ? t49 : t48);
    if (!((t48 == 0) || (((t48 != 0) ? t49 : t48) == 0))) {
        t52 = vcallx(r0, 9, 1, 0, *G<u32>(*G<u32>(r0) + 0x24), 0.0f, 0.0f, *G<u32>(fr + 0));
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r0 = t52;
        r14 = 0;
    }
    cnd_28efc0 = (s32)(r4 + 1) < (s32)8;
    r4 = r4 + 1;
    if (cnd_28efc0) goto L_28ef90;
    t54 = (u32)sub_1B5214(*G<u32>(r7), 2);
    t56 = *G<u32>(*G<u32>(0x2ef858));
    t57 = *G<u32>(t56 + 8);
    r0 = t56;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t57;
    if (t57 != 0) {
        t58 = *G<u8>(r4 + 0x40);
        if (t58 != 0) { t59 = *G<u16>(r4 + 0x12); }
        r0 = ((t58 != 0) ? t59 : t58);
        if (!((t58 == 0) || (((t58 != 0) ? t59 : t58) == 0))) {
            t61 = (u32)sub_20D8D0(*G<u32>(r7));
            r0 = t61;
            r1 = 0;
            r14 = 0;
            if (t61 == 0x3c) goto L_28f024;
        }
        return sub_190C88(r4);
    }
L_28f024:
    return r0;
}

// 0x29147c: machine-generated draft
// not decompiled yet: sub_1EE0D0
GFUNC(0x29147c, u32, sub_29147C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_1EE0D0(r0, r1, r2);
    *G<u32>(t1 + 0x64) = 0;
    *G<u32>(t1) = 0x2e08ac;
    *G<u8>(t1 + 0x68) = 0;
    return t1;
}

// 0x2920ac: machine-generated draft
// not decompiled yet: sub_1EE0D0
GFUNC(0x2920ac, u32, sub_2920AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_1EE0D0(r0, r1, r2);
    *G<u32>(t1) = 0x2e095c;
    *G<u8>(t1 + 0x64) = 0;
    *G<u32>(t1 + 0x68) = 0;
    *G<u32>(t1 + 0x6c) = 0;
    return t1;
}

// 0x2923d4: machine-generated draft
// not decompiled yet: sub_1EE0D0
GFUNC(0x2923d4, u32, sub_2923D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_1EE0D0(r0, r1, r2);
    *G<u32>(t1 + 0x64) = 0;
    *G<u32>(t1) = 0x2e0988;
    *G<u16>(t1 + 0x68) = 0;
    *G<u8>(t1 + 0x6a) = 0;
    *G<u8>(t1 + 0x6b) = 0;
    *G<u8>(t1 + 0x6c) = 0;
    *G<u8>(t1 + 0x6d) = 0;
    *G<u8>(t1 + 0x6e) = 0;
    *G<u8>(t1 + 0x6f) = 1;
    *G<u32>(t1 + 0x70) = 0;
    *G<u16>(t1 + 0x74) = 0;
    *G<u32>(t1 + 0x78) = 0;
    *G<u8>(t1 + 0x7c) = 0;
    return t1;
}

// 0x2adf6c: machine-generated draft
GFUNC(0x2adf6c, u32, sub_2ADF6C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}
