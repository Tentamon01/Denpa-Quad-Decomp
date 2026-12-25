// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x100114: machine-generated draft
// not decompiled yet: sub_100274, sub_1002CC, sub_1002F0, sub_10036C, sub_100378, sub_1003C0
GFUNC(0x100114, u32, sub_100114, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = (u32)sub_100378(fr + 0);
    *G<u32>(fr + 0) = 0x1100000;
    *G<u32>(fr + 4) = 0x2a00000;
    *G<u32>(fr + 8) = 0xd00000;
    *G<u32>(fr + 0xc) = 0x200000;
    *G<u32>(fr + 0x10) = 0x100000;
    t2 = (u32)sub_100274(fr + 0);
    t3 = (u32)sub_1003C0(fr + 0x14);
    t4 = (u32)sub_10036C(fr + 0x18);
    t5 = (u32)sub_1002F0(fr + 0x18, fr + 0x14, 0);
    t6 = (u32)sub_1002CC();
    return t6;
}

// 0x10017c: machine-generated draft
GFUNC(0x10017c, u32, sub_10017C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{};
    bool cnd_100190{};
    r4 = 0x2e72ac;
    r5 = 0x2e72ac;
    if (0x2e72ac < 0x2e72ac) {
    L_100190:
        t1 = *G<u32>(r4);
        t2 = fcall(t1, t1, r1, r2, r3);
        cnd_100190 = (r4 + 4) < r5;
        r0 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 4;
        if (cnd_100190) goto L_100190;
    }
    return r0;
}

// 0x100438: machine-generated draft
// not decompiled yet: sub_20DDD0
GFUNC(0x100438, u32, sub_100438, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    u32 t1{}, t11{}, t2{}, t3{}, t5{}, t6{}, t7{}, t8{};
    u64 t9{};
    bool cnd_100438{}, cnd_1004a8{}, cnd_100540{};
    t1 = *G<u32>(0x2f0180);
    if (t1 != 0) { t2 = *G<u32>(0x2ef7d8); }
    if (t1 != 0) { t3 = (u32)HAND(Heap_FreeNonNull(((t1 != 0) ? t2 : r0), t1)); }
    t5 = (u32)sub_20DDD0(*G<u32>(0x2ef7d8), ((r0 + 7) >> 3) << 3);
    *G<u32>(0x2f0180) = t5;
    *G<u32>(0x2f0188) = t5;
    cnd_100438 = ((r0 + 7) >> 3) == 1;
    r5 = r1;
    r4 = (r0 + 7) >> 3;
    r6 = 0x2f0180;
    r7 = 0x2ef7d8;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r1 = 0;
    r0 = t5;
    if (!(cnd_100438)) {
        r2 = 0;
        r1 = r0 - 8;
        if ((r4 & 1) == 0) {
            *G<u32>(r1 + 8) = r0 + 8;
            r3 = r0 + 8;
            r2 = 1;
            r1 = r1 + 8;
        }
        r3 = (r4 - 1) >> 1;
        if (((r4 - 1) >> 1) != 0) {
        L_1004a8:
            *G<u32>(r1 + 8) = (r0 + (r2 << 3)) + 8;
            *G<u32>(r1 + 0x10) = (r0 + (r2 << 3)) + 0x10;
            cnd_1004a8 = r3 != 1;
            r12 = (r0 + (r2 << 3)) + 0x10;
            r8 = (r0 + (r2 << 3)) + 8;
            r1 = r1 + 0x10;
            r3 = r3 - 1;
            r2 = r2 + 2;
            if (cnd_1004a8) goto L_1004a8;
        }
        r0 = (r0 + (r4 << 3)) - 8;
    }
    *G<u32>(r0) = 0;
    t6 = *G<u32>(r6 + 4);
    if (t6 != 0) { t7 = *G<u32>(r7); }
    if (t6 != 0) { t8 = (u32)HAND(Heap_FreeNonNull(((t6 != 0) ? t7 : r0), t6)); }
    t9 = (u64)0xaaaaaaab * (u64)(r5 + 0xb);
    t11 = (u32)sub_20DDD0(*G<u32>(r7), (((u32)(t9 >> 32) >> 3) + (((u32)(t9 >> 32) >> 3) << 1)) << 2);
    *G<u32>(r6 + 4) = t11;
    *G<u32>(r6 + 0xc) = t11;
    r8 = 0;
    r1 = 0;
    r0 = t11;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = (u32)(t9 >> 32) >> 3;
    if (((u32)(t9 >> 32) >> 3) != 1) {
        r2 = 0;
        r1 = r0 - 0xc;
        if ((r4 & 1) == 0) {
            *G<u32>(r1 + 0xc) = r0 + 0xc;
            r3 = r0 + 0xc;
            r2 = 1;
            r1 = r1 + 0xc;
        }
        r3 = (r4 - 1) >> 1;
        if (((r4 - 1) >> 1) != 0) {
        L_100540:
            *G<u32>(r1 + 0xc) = (r0 + ((r2 + (r2 << 1)) << 2)) + 0xc;
            *G<u32>(r1 + 0x18) = (r0 + ((r2 + (r2 << 1)) << 2)) + 0x18;
            cnd_100540 = r3 != 1;
            r12 = (r0 + ((r2 + (r2 << 1)) << 2)) + 0x18;
            r3 = r3 - 1;
            r5 = (r0 + ((r2 + (r2 << 1)) << 2)) + 0xc;
            r1 = r1 + 0x18;
            r2 = r2 + 2;
            if (cnd_100540) goto L_100540;
        }
        r1 = r4 + (r4 << 1);
        r0 = (r0 + ((r4 + (r4 << 1)) << 2)) - 0xc;
    }
    *G<u32>(r0) = r8;
    return r0;
}

// 0x100a58: machine-generated draft
// not decompiled yet: sub_101804, sub_10181C, sub_101A28, sub_101CDC, sub_101E64, sub_101E7C, sub_101EE0, sub_101F18, sub_1021CC, sub_1023F0, sub_102484, sub_102860, sub_10296C, sub_102C8C, sub_102DA8, sub_103084, sub_103144, sub_103360, sub_103540, sub_1036EC, sub_10372C, sub_10374C, sub_103A58, sub_1042C4, sub_104440, sub_1045A0, sub_10469C, sub_1048A0, sub_104D84, sub_10501C, sub_1051B0, sub_10536C, sub_105520, sub_105640, sub_106068, sub_10639C, sub_106690, sub_108820
GFUNC(0x100a58, u32, sub_100A58, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t58{}, t6{}, t60{}, t62{}, t64{}, t68{}, t7{}, t71{}, t73{}, t74{}, t76{}, t78{}, t8{}, t80{}, t81{}, t82{}, t84{}, t9{};
    float t85{}, t86{};
    t1 = (u32)sub_103A58(0, 0, 0, r3);
    t2 = (u32)HAND(Game_Alloc_B(8));
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t2;
    if (t2 != 0) {
        *G<float>(r0) = 0.0f;
        *G<u8>(r0 + 4) = 0;
        *G<u8>(r0 + 5) = 0;
        r1 = 0;
        f0 = 0.0f;
    }
    *G<u32>(0x2ef744) = r0;
    t3 = (u32)HAND(Game_Alloc_B(0x230));
    if (t3 != 0) { t4 = (u32)sub_10501C(t3); }
    *G<u32>(0x2ef870) = ((t3 != 0) ? t4 : t3);
    t5 = (u32)HAND(Game_Alloc_B(0x2500));
    if (t5 != 0) { t6 = (u32)sub_106690(t5, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
    *G<u32>(0x2ef858) = ((t5 != 0) ? t6 : t5);
    t7 = (u32)HAND(Game_Alloc_B(0xc0));
    if (t7 != 0) { t8 = (u32)sub_1042C4(t7); }
    *G<u32>(0x2ef77c) = ((t7 != 0) ? t8 : t7);
    t9 = (u32)HAND(Game_Alloc_B(0x38));
    if (t9 != 0) { t10 = (u32)sub_1048A0(t9); }
    *G<u32>(0x2ef780) = ((t9 != 0) ? t10 : t9);
    t11 = (u32)HAND(Game_Alloc_B(0x54));
    if (t11 != 0) { t12 = (u32)sub_104440(t11); }
    *G<u32>(0x2ef778) = ((t11 != 0) ? t12 : t11);
    t13 = (u32)HAND(Game_Alloc_B(0x14));
    if (t13 != 0) { t14 = (u32)sub_101EE0(t13); }
    *G<u32>(0x2efa8c) = ((t13 != 0) ? t14 : t13);
    t15 = (u32)HAND(Game_Alloc_B(0x14));
    r6 = 0x2ef738;
    r1 = 0;
    r0 = t15;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = 0x2ef870;
    r7 = 0x2ef858;
    r9 = 0x2efa8c;
    if (t15 != 0) {
        t16 = (u32)sub_103360(r0, 2, 4, 0, f0, f1, 0, 0, f2, f3);
        r2 = 0;
        r1 = 0;
        r0 = t16;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(0x2ef758) = r0;
    t17 = (u32)HAND(Game_Alloc_B(0x68));
    if (t17 != 0) { t18 = (u32)sub_105520(t17, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
    *G<u32>(0x2ef784) = ((t17 != 0) ? t18 : t17);
    t19 = (u32)HAND(Game_Alloc_B(0x6f0c));
    if (t19 != 0) { t20 = (u32)sub_103084(t19, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
    *G<u32>(0x2efa10) = ((t19 != 0) ? t20 : t19);
    t21 = (u32)HAND(Game_Alloc_B(0x20));
    r1 = 0;
    r0 = t21;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r10 = 0x2efa10;
    r5 = t21;
    if (t21 != 0) {
        t22 = *G<u32>(r4);
        t25 = vcall(t22, 3, *G<u32>(*G<u32>(t22) + 0xc), r2, r3);
        t26 = (u32)sub_1023F0(r5, t25, 0x400);
        r0 = t26;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(0x2ef708) = r0;
    t27 = (u32)HAND(Game_Alloc_B(0x48));
    if (t27 != 0) { t28 = (u32)sub_102860(t27, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
    *G<u32>(0x2ef7a8) = ((t27 != 0) ? t28 : t27);
    t29 = (u32)HAND(Game_Alloc_B(0xba0));
    if (t29 != 0) { t30 = (u32)sub_1021CC(t29, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
    *G<u32>(0x2ef830) = ((t29 != 0) ? t30 : t29);
    t31 = (u32)HAND(Game_Alloc_B(0x18));
    if (t31 != 0) { t32 = (u32)sub_10372C(t31); }
    *G<u32>(0x2ef850) = ((t31 != 0) ? t32 : t31);
    t33 = (u32)HAND(Game_Alloc_B(0x7c));
    if (t33 != 0) { t34 = (u32)sub_102C8C(t33, 0x20); }
    *G<u32>(0x2ef990) = ((t33 != 0) ? t34 : t33);
    t35 = (u32)HAND(Game_Alloc_B(0x60));
    if (t35 != 0) { t36 = *G<u32>(0x2ef7a8); }
    if (t35 != 0) { t37 = (u32)sub_1036EC(t35, t36); }
    *G<u32>(0x2ef998) = ((t35 != 0) ? t37 : t35);
    t38 = (u32)HAND(Game_Alloc_B(0x1c));
    if (t38 != 0) { t39 = (u32)sub_103144(t38, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
    *G<u32>(0x2efa70) = ((t38 != 0) ? t39 : t38);
    t40 = (u32)HAND(Game_Alloc_B(0x538));
    if (t40 != 0) { t41 = (u32)sub_10469C(t40, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
    *G<u32>(0x2efa88) = ((t40 != 0) ? t41 : t40);
    t42 = (u32)HAND(Game_Alloc_B(0xb30));
    if (t42 != 0) { t43 = (u32)sub_10296C(t42, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
    *G<u32>(0x2efa58) = ((t42 != 0) ? t43 : t42);
    t44 = (u32)HAND(Game_Alloc_B(0x5d0));
    if (t44 != 0) { t45 = (u32)sub_10374C(t44, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
    *G<u32>(0x2f0168) = ((t44 != 0) ? t45 : t44);
    t46 = (u32)HAND(Game_Alloc_B(8));
    if (t46 != 0) { t47 = (u32)sub_101E64(t46); }
    *G<u32>(0x2f016c) = ((t46 != 0) ? t47 : t46);
    t48 = (u32)HAND(Game_Alloc_B(0x1508c));
    if (t48 != 0) { t49 = (u32)sub_106068(t48, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
    *G<u32>(0x2f0100) = ((t48 != 0) ? t49 : t48);
    t50 = (u32)HAND(Game_Alloc_B(0x44));
    if (t50 != 0) { t51 = (u32)sub_101A28(t50); }
    *G<u32>(0x2ef720) = ((t50 != 0) ? t51 : t50);
    t52 = (u32)HAND(Game_Alloc_B(0x50));
    if (t52 != 0) { t53 = (u32)sub_101CDC(t52, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
    *G<u32>(0x2ef760) = ((t52 != 0) ? t53 : t52);
    t54 = (u32)HAND(Game_Alloc_B(0x14));
    if (t54 != 0) { t55 = (u32)sub_1045A0(t54, 0, 0, 0); }
    *G<u32>(0x2efac0) = ((t54 != 0) ? t55 : t54);
    t56 = (u32)sub_103540(0xc, 0x258);
    t58 = (u32)sub_101E7C(*G<u32>(r9), 0x800, 0x100, 0);
    t60 = (u32)sub_104D84(*G<u32>(r8), 0, 0, 0, 0.0f);
    t62 = (u32)sub_10639C(*G<u32>(r7), 0, 0, 0, 0.0f);
    t64 = (u32)sub_102DA8(*G<u32>(r10));
    t68 = vcall(*G<u32>(r4), 4);
    t86 = xr.s1;
    t85 = xr.s0;
    r1 = t68;
    r0 = t68;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t85;
    f1 = t86;
    r5 = 0x2f0100;
    r11 = 0x2ef830;
    goto L_100e8c;
L_100e8c:
    *G<u32>(*G<u32>(r11) + 0xd0) = r1;
    t71 = (u32)sub_1051B0(*G<u32>(r6), 0, 0, 0, f0, f1);
    t73 = (u32)sub_101F18(*G<u32>(r6 + 8), 0, 0, 0, 0.0f, 0.0f);
    t74 = *G<u32>(r6 + 4);
    t76 = (u32)sub_105640(*G<u32>(r5), t74, 0, 0, 0.0f, 0.0f);
    t78 = (u32)sub_10181C(*G<u32>(r6 + 4), 0, 0, 0, 0.0f, 0.0f);
    t80 = (u32)sub_10536C(*G<u32>(0x2ef784), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t81 = (u32)sub_101804(t80);
    t82 = (u32)sub_102484(0x20);
    t84 = (u32)sub_108820(*G<u32>(r7), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return 1;
}

// 0x10139c: machine-generated draft
// not decompiled yet: sub_101430, sub_20DE10
GFUNC(0x10139c, u32, sub_10139C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = (u32)sub_20DE10(0, 0, 0, r3);
    t2 = (u32)sub_101430();
    *G<u32>(0x2fd254) = os_tls();
    return os_tls();
}

// 0x101430: machine-generated draft
// not decompiled yet: sub_103C20, sub_20D308, sub_20D378
GFUNC(0x101430, u32, sub_101430, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t3{}, t4{}, t6{}, t7{};
    const Frame fr(64);   // 64 bytes of locals
    *G<u32>(fr + 0) = 0;
    t1 = (u32)sub_103C20(fr + 0);
    if ((s32)(t1 & 0x80000000) >= (s32)0) { t3 = *G<u32>(fr + 0); }
    if ((s32)(t1 & 0x80000000) >= (s32)0) { *G<u32>(0x2f0814) = (((s32)(t1 & 0x80000000) >= (s32)0) ? t3 : (t1 & 0x80000000)); }
    r5 = 0;
    r4 = t1;
    r0 = t1 & 0x80000000;
    r1 = (((s32)(t1 & 0x80000000) >= (s32)0) ? t3 : (t1 & 0x80000000));
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (!((s32)(t1 & 0x80000000) < 0)) {
        *G<u32>(fr + 0x1c) = 0x103a7c;
        *G<u32>(fr + 0x20) = 4;
        *G<u32>(fr + 0x24) = 0x106c18;
        *G<u32>(fr + 0x28) = 0x106c34;
        *G<u32>(fr + 0x2c) = 0x106c28;
        *G<u32>(fr + 0) = 0x33c7f8;
        *G<u32>(fr + 4) = 0x5109d500;
        *G<u32>(fr + 8) = 0xfffffffe;
        *G<u32>(fr + 0xc) = r5;
        t4 = (u32)sub_20D378(0x2f081c, fr + 0x20, 0x103a44, fr + 0x1c, f0, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        if ((t4 >> 0x1f) != 0) { t6 = (u32)sub_20D308(t4); }
        if ((t4 >> 0x1f) != 0) { t7 = xr.r1; }
        r6 = 0x106c28;
        r3 = 0;
        r1 = (((t4 >> 0x1f) != 0) ? t7 : (t4 >> 0x1f));
        r0 = (((t4 >> 0x1f) != 0) ? t6 : t4);
        r2 = 0;
        r14 = 0;
    }
    return r4;
}

// 0x1017c8: machine-generated draft
GFUNC(0x1017c8, u32, sub_1017C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    u32 t1{};
    u64 t2{};
    t1 = *G<u32>(0x2ec708);
    r4 = 0x2ec708;
    r0 = t1;
    if (t1 == 0) {
        t2 = os_ticks();
        *G<u32>(r4) = (u32)t2;
        r0 = (u32)t2;
        r1 = (u32)(t2 >> 32);
    }
    return r0;
}

// 0x101804: machine-generated draft
GFUNC(0x101804, u32, sub_101804, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u64 t1{};
    t1 = os_ticks();
    *G<u32>(0x2ef7d0) = (u32)t1;
    return (u32)t1;
}

// 0x10181c: machine-generated draft
// not decompiled yet: sub_20CA54, sub_20CBBC, sub_20CCA8, sub_20CCC0, sub_20CD48, sub_20CD74, sub_20CDCC, sub_20D004
GFUNC(0x10181c, u32, sub_10181C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t17{}, t18{}, t2{}, t20{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t30{}, t32{}, t4{}, t6{}, t7{}, t8{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = *G<u32>(0x2e0fd4);
    *G<u32>(fr + 0) = t1;
    t2 = *G<u32>(t1 - 0x30);
    *G<u32>((fr + 0) + t2) = *G<u32>(0x2e0fd8);
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 0x10) = 0;
    *G<u32>(fr + 0x14) = 0;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = 0;
    t4 = (u32)sub_20CDCC(fr + 4, r0, 1, 0, f0, f1);
    r6 = 0;
    r4 = 0x2e0fd0;
    r3 = 0;
    r5 = fr + 0;
    r1 = t4 & 0x80000000;
    r2 = 0;
    r0 = t4;
    r14 = 0;
    if (((s32)(t4 & 0x80000000) < 0)) {
        if ((r0 >> 0x1f) != 0) { t6 = (u32)sub_20D004(r0, 0x101880); }
        r1 = 0x101880;
        r2 = r0 >> 0x1f;
        r0 = (((r0 >> 0x1f) != 0) ? t6 : r0);
    }
    t7 = *G<u32>(r4);
    *G<u32>(fr + 0) = t7;
    t8 = *G<u32>(t7 - 0x30);
    *G<u32>(r5 + t8) = *G<u32>(r4 + 0xc);
    t10 = (u32)sub_20CD74(fr + 4, fr + 0x18, 0, 0, f0, f1, 0, 0, f2, f3);
    if ((t10 >> 0x1f) != 0) { t11 = (u32)sub_20D004(t10, 0x1018b4); }
    t12 = *G<u32>(fr + 0x18);
    t14 = (u32)sub_20CD48(*G<u32>(0x2ef7e4), t12, 0x80);
    *G<u32>(0x2f00b0) = t14;
    t15 = (u32)sub_20CCC0(fr + 4, fr + 0x18, t14, t12);
    if ((t15 >> 0x1f) != 0) { t17 = (u32)sub_20D004(t15, 0x1018f4); }
    t18 = *G<u32>(fr + 4);
    r0 = t18 & 0xfffffffe;
    r7 = fr + 0;
    r1 = 0x1018f4;
    r2 = t15 >> 0x1f;
    r3 = 0;
    r14 = 0;
    r4 = t12;
    r5 = 0x2f00b0;
    if ((t18 & 0xfffffffe) != 0) {
        t20 = (u32)sub_20CCA8(*G<u32>(fr + 4) & 0xfffffffe, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        *G<u32>(fr + 4) = r6;
        r0 = t20;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t22 = (u32)sub_20CBBC(0x328614, *G<u32>(r5), 0, 0xffffffff);
    t23 = (u32)sub_20CA54(0x328614, 0x2f00b4, 0x1019cc);
    t24 = (u32)sub_20CA54(0x328614, 0x2f00bc, 0x1019d8);
    t25 = (u32)sub_20CA54(0x328614, 0x2f00c4, 0x1019e4);
    t26 = (u32)sub_20CA54(0x328614, 0x2f00cc, 0x1019f0);
    t27 = (u32)sub_20CA54(0x328614, 0x2f00d4, 0x101a00);
    t28 = (u32)sub_20CA54(0x328614, 0x2f00e4, 0x101a10);
    t29 = (u32)sub_20CA54(0x328614, 0x2f00dc, 0x101a1c);
    t30 = *G<u32>(fr + 4);
    r0 = t30 & 0xfffffffe;
    r1 = 0;
    r3 = 0;
    r2 = 0;
    r14 = 0;
    if ((t30 & 0xfffffffe) != 0) {
        t32 = (u32)sub_20CCA8(*G<u32>(fr + 4) & 0xfffffffe, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        *G<u32>(fr + 4) = r6;
        r0 = t32;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x101a88: machine-generated draft
// not decompiled yet: sub_107144, sub_107210, sub_108BF0, sub_108C48, sub_1114E0, sub_20C7C8, sub_20C830, sub_20C998
GFUNC(0x101a88, u32, sub_101A88, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f1{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t20{}, t21{}, t22{}, t24{}, t25{}, t26{}, t27{}, t29{}, t30{}, t31{}, t32{}, t33{}, t34{}, t36{}, t37{}, t38{}, t39{}, t4{}, t41{}, t42{}, t44{}, t46{}, t47{}, t48{}, t49{}, t50{}, t52{}, t53{}, t54{}, t55{}, t56{}, t58{}, t59{}, t6{}, t8{}, t9{};
    u64 t28{}, t51{};
    float t3{}, t5{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u8>(r0 + 0x31);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u8>(r4 + 0x34);
        r0 = t2;
        if (t2 == 0) {
            t3 = *G<float>(r4 + 0x40);
            f0 = t3;
            f1 = 0.0f;
            if (t3 > 0.0f) {
                t4 = *G<u32>(0x2ef744);
                t5 = *G<float>(t4);
                *G<float>(r4 + 0x40) = f0 - t5;
                r0 = t4;
                f1 = t5;
                f0 = f0 - t5;
            }
            t6 = (u32)sub_107144(r4);
            t8 = (u32)sub_20C998(*G<u32>(r4 + 0x10));
            r0 = t8;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t8 != 0) {
                t9 = *G<u8>(r4 + 0x32);
                r0 = t9;
                r5 = ((t9 == 0) ? 1 : r5);
                if (t9 == 0) goto L_101b08;
            }
            r5 = 0;
        L_101b08:
            t10 = *G<u8>(r4 + 0x4c);
            r0 = t10;
            if (t10 == 0) {
                t11 = *G<u32>(r4 + 0x10);
                t12 = *G<u8>(t11 + 0x99);
                r0 = t11;
                r1 = t12;
                if (t12 != 0) {
                    t13 = (u32)sub_20C998(r0);
                    if (t13 == 0) { t14 = *G<u8>(r4 + 0x4e); }
                    if ((t13 == 0) && (((t13 == 0) ? t14 : t13) == 0)) { t15 = *G<u8>(r4 + 0x32); }
                    t16 = (((t13 == 0) && (((t13 == 0) ? t14 : t13) == 0)) ? t15 : ((t13 == 0) ? t14 : t13));
                    t17 = (((t13 == 0) && (((t13 == 0) ? t14 : t13) == 0)) ? (t16 != 0) : ((t13 != 0) || (((t13 == 0) ? t14 : t13) != 0)));
                    r0 = t16;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    if (t17 == 0) {
                        t18 = *G<u32>(r4 + 0x10);
                        t20 = *G<u16>(*G<u32>(t18 + 0x74));
                        r0 = t18;
                        r1 = t20;
                        if ((t20 & 1) == 0) {
                            t21 = (u32)sub_20C830(r0);
                            r0 = t21;
                            r1 = 0;
                            r2 = 0;
                            r3 = 0;
                            r14 = 0;
                            r5 = 1;
                        }
                    }
                }
            }
            t22 = *G<u8>(r4 + 0x4d);
            r0 = t22;
            r7 = 0x55555556;
            r6 = 0;
            if (t22 == 0) goto L_101bf4;
            if (r0 == 1) goto L_101c14;
            if (r0 == 2) {
                if (r5 != 0) {
                    t24 = (u32)sub_20C7C8(*G<u32>(r4 + 0xc));
                    t25 = *G<u32>(r4 + 0x10);
                    t26 = *G<u32>(t25 + 4);
                    t27 = *G<u32>((t25 + ((t26 - 1) << 2)) + 0x58);
                    t28 = (u64)(s64)(s32)r7 * (s64)(s32)t27;
                    t29 = ((u32)(t28 >> 32) - (u32)((s32)(u32)(t28 >> 32) >> 0x1f)) - (((u32)(t28 >> 32) - (u32)((s32)(u32)(t28 >> 32) >> 0x1f)) << 2);
                    t30 = (t25 + (((t26 - 1) + ((t26 - 1) << 1)) << 2)) + ((t27 + t29) << 2);
                    t31 = *G<u32>(r4 + 0x1c);
                    t32 = *G<u32>(t30 + 0x14);
                    *G<u32>(fr + 0) = r6;
                    *G<u32>(fr + 4) = t32;
                    *G<u32>(fr + 8) = t31;
                    *G<u32>(fr + 0xc) = r6;
                    t33 = *G<u32>(r4 + 0xc);
                    t34 = *G<u32>(r4 + 0x28);
                    t36 = (u32)sub_1114E0(t33, t34, *G<u32>(r4 + 0x2c), 1, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
                    r0 = t36;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
                *G<u8>(r4 + 0x4d) = r6;
            }
        }
    }
L_101bec:
    return r0;
L_101bf4:
    if (r5 != 0) { t37 = *G<u32>(r4 + 0xc); }
    if (r5 != 0) { t38 = (u32)sub_20C7C8(((r5 != 0) ? t37 : r0)); }
    t39 = *G<u8>(r4 + 2);
    *G<u8>(r4 + 0x4d) = 1;
    r0 = 1;
    r1 = t39;
    if (t39 == 0) goto L_101bec;
L_101c14:
    if (r5 != 0) {
        t41 = (u32)sub_20C998(*G<u32>(r4 + 0x10));
        r0 = t41;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t41 != 0) {
            t42 = *G<u8>(r4 + 0x32);
            r0 = t42;
            if (t42 == 0) {
                t44 = (u32)sub_108C48(*G<u32>(r4 + 0x10));
                t46 = (u32)sub_108BF0(*G<u32>(r4 + 0x10));
                r0 = t46;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
        t47 = (u32)sub_107210(r4, 0, r2, 0, f0);
        t48 = *G<u32>(r4 + 0x10);
        t49 = *G<u32>(t48 + 4);
        t50 = *G<u32>((t48 + (t49 << 2)) + 0x58);
        t51 = (u64)(s64)(s32)r7 * (s64)(s32)t50;
        t52 = ((u32)(t51 >> 32) - (u32)((s32)(u32)(t51 >> 32) >> 0x1f)) - (((u32)(t51 >> 32) - (u32)((s32)(u32)(t51 >> 32) >> 0x1f)) << 2);
        t53 = *G<u32>(r4 + 0x18);
        t54 = *G<u32>(((t48 + ((t49 + (t49 << 1)) << 2)) + ((t52 + t50) << 2)) + 0x14);
        *G<u32>(fr + 0) = r6;
        *G<u32>(fr + 4) = t54;
        *G<u32>(fr + 8) = t53;
        *G<u32>(fr + 0xc) = r6;
        t55 = *G<u32>(r4 + 0xc);
        t56 = *G<u32>(r4 + 0x28);
        t58 = (u32)sub_1114E0(t55, t56, *G<u32>(r4 + 0x2c), 1, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r0 = t58;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t59 = (u32)sub_107210(r4, 0, r2, 0, f0);
        r0 = t59;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u8>(r4 + 0x4d) = 2;
    return 2;
}

// 0x101da0: machine-generated draft
// not decompiled yet: sub_10711C, sub_10CFC8, sub_20C770
GFUNC(0x101da0, u32, sub_101DA0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r0 + 0x14);
    r5 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_10711C(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        t3 = (u32)HAND(Game_Free(t2));
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t4 = *G<u32>(r5 + 0x10);
    r0 = t4;
    if (t4 != 0) {
        t5 = (u32)sub_20C770(r0 + 0x6c);
        t6 = *G<u32>(t5 - 0x1c);
        r0 = t6;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t5 - 0x1c;
        if (t6 != 0) {
            t7 = os_close(r0);
            *G<u32>(r4) = 0;
            r0 = 0;
        }
        t8 = (u32)HAND(VecDtor(r4 - 8, 0x109854, 4, 2));
        t9 = (u32)HAND(VecDtor(r4 - 0x10, 0x109854, 4, 2));
        t10 = (u32)HAND(VecDtor(r4 - 0x18, 0x109854, 4, 2));
        t11 = (u32)HAND(Game_Free(r4 - 0x50));
        r4 = r4 - 0x50;
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t11;
        r14 = 0;
    }
    t12 = *G<u32>(r5 + 0xc);
    r0 = t12;
    if (t12 != 0) {
        t13 = (u32)sub_10CFC8(r0);
        t14 = (u32)HAND(Game_Free(t13));
        r0 = t14;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r5;
}

// 0x101f18: machine-generated draft
// not decompiled yet: sub_20CA54, sub_20CBBC, sub_20CCA8, sub_20CCC0, sub_20CD48, sub_20CD74, sub_20CDCC, sub_20D004
GFUNC(0x101f18, u32, sub_101F18, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t16{}, t17{}, t19{}, t2{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t29{}, t4{}, t5{}, t6{}, t8{}, t9{};
    const Frame fr(56);   // 56 bytes of locals
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = 0;
    *G<u32>(fr + 0x10) = 0;
    *G<u32>(fr + 0x14) = 0;
    t1 = *G<u32>(0x2e0fd0);
    *G<u32>(fr + 0) = t1;
    t2 = *G<u32>(t1 - 0x30);
    *G<u32>((fr + 0) + t2) = *G<u32>(0x2e0fdc);
    *G<u32>(fr + 0x10) = 0;
    *G<u32>(fr + 0x14) = 0;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = 0;
    t4 = (u32)sub_20CDCC(fr + 4, r0, 1, 0, f0, f1);
    t5 = xr.r1;
    r5 = 0;
    r1 = t5;
    r3 = 0;
    r7 = fr + 0;
    r2 = 0;
    r0 = t4 & 0x80000000;
    r14 = 0;
    if (((s32)(t4 & 0x80000000) < 0)) {
        t6 = *G<u32>(fr + 4);
        r0 = t6 & 0xfffffffe;
        if ((t6 & 0xfffffffe) != 0) {
            t8 = (u32)sub_20CCA8(*G<u32>(fr + 4) & 0xfffffffe, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            *G<u32>(fr + 4) = r5;
            r0 = t8;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        return 0;
    }
    t9 = (u32)sub_20CD74(r7 + 4, fr + 0x18, 0, 0, f0, f1, 0, 0, f2, f3);
    if ((t9 >> 0x1f) != 0) { t10 = (u32)sub_20D004(t9, 0x101fb8); }
    t11 = *G<u32>(fr + 0x18);
    t13 = (u32)sub_20CD48(*G<u32>(0x2ef7e4), t11, 0x80);
    *G<u32>(0x2fee70) = t13;
    t14 = (u32)sub_20CCC0(r7 + 4, fr + 0x18, t13, t11);
    if ((t14 >> 0x1f) != 0) { t16 = (u32)sub_20D004(t14, 0x101ff8); }
    t17 = *G<u32>(fr + 4);
    r0 = t17 & 0xfffffffe;
    r1 = 0x101ff8;
    r2 = t14 >> 0x1f;
    r3 = 0;
    r14 = 0;
    r4 = t11;
    r6 = 0x2fee70;
    if ((t17 & 0xfffffffe) != 0) {
        t19 = (u32)sub_20CCA8(*G<u32>(fr + 4) & 0xfffffffe, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        *G<u32>(fr + 4) = r5;
        r0 = t19;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t21 = (u32)sub_20CBBC(r6 + 4, *G<u32>(r6), 0, 0xffffffff);
    *G<u8>(r6 + 0x29c) = 3;
    t22 = (u32)sub_20CA54(r6 + 4, 0x31175c, 0x1020bc);
    t23 = (u32)sub_20CA54(r6 + 4, 0x311764, 0x1020c8);
    t24 = (u32)sub_20CA54(r6 + 4, 0x31176c, 0x1020d4);
    t25 = (u32)sub_20CA54(r6 + 4, 0x311774, 0x1020e4);
    t26 = (u32)sub_20CA54(r6 + 4, 0x31177c, 0x1020f0);
    t27 = *G<u32>(fr + 4);
    r1 = 0;
    r3 = 0;
    r2 = 0;
    r0 = t27 & 0xfffffffe;
    r14 = 0;
    r4 = t26;
    if ((t27 & 0xfffffffe) != 0) {
        t29 = (u32)sub_20CCA8(*G<u32>(fr + 4) & 0xfffffffe, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        *G<u32>(fr + 4) = r5;
        r0 = t29;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r4;
}

// 0x10211c: machine-generated draft
// not decompiled yet: sub_10BEDC
GFUNC(0x10211c, u32, sub_10211C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_1021b0{};
    t1 = *G<u16>(r0 + 0xcc);
    r4 = r0;
    r6 = 0;
    r5 = t1 - 1;
    r0 = t1;
    if (!((s32)(t1 - 1) < 0)) {
    L_102134:
        t2 = *G<u32>((r4 + (r5 << 2)) + 0xc);
        *G<u32>((r4 + (r5 << 2)) + 0xc) = r6;
        r0 = r4 + (r5 << 2);
        r3 = r4 + 8;
        r2 = t2;
        if (t2 != 0) {
            t3 = *G<u32>(r3);
            r0 = t3;
            r1 = 0;
            if (t3 != 0) {
            L_10215c:
                if (r0 != r2) {
                    t4 = *G<u32>(r0);
                    r1 = r0;
                    r0 = t4;
                    if (t4 != 0) goto L_10215c;
                } else {
                    if (r0 != 0) {
                        t5 = *G<u32>(r0);
                        if (r1 == 0) { *G<u32>(r3) = t5; }
                        if (r1 != 0) { *G<u32>(r1) = t5; }
                        *G<u32>(r0) = r6;
                        r12 = t5;
                    }
                }
                if (r2 == 0) goto L_1021b0;
            }
            t6 = (u32)sub_10BEDC(r2, r1, r2, r3, f0, f1, 0, 0, f2, f3);
            t7 = (u32)HAND(Game_Free(t6));
            r0 = t7;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    L_1021b0:
        t8 = *G<u16>(r4);
        *G<u16>(r4) = t8 - 1;
        cnd_1021b0 = !((s32)(r5 - 1) < 0);
        r0 = t8 - 1;
        r5 = r5 - 1;
        if (cnd_1021b0) goto L_102134;
    }
    *G<u16>(r4 + 0xcc) = r6;
    return r0;
}

// 0x102ab0: machine-generated draft
// not decompiled yet: sub_1080F0, sub_10839C, sub_108524, sub_108648, sub_20C0EC, sub_20C118, sub_20CD48
GFUNC(0x102ab0, u32, sub_102AB0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    float f4{}, f5{}, f6{}, f7{};
    u32 t1{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t27{}, t29{}, t3{}, t30{}, t31{}, t33{}, t35{}, t37{}, t38{}, t4{}, t47{}, t48{}, t49{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t39{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = *G<u32>(r0);
    t2 = *G<u32>(t1 + 4);
    t3 = *G<u32>(t1 + 8);
    r4 = r0;
    r1 = t3;
    r0 = t2;
    if (t3 != t2) {
        t4 = *G<u32>(r4 + 0x28);
        if (t4 != 0) { t5 = (u32)sub_1080F0(((t4 != 0) ? r4 : t4), 0, 0, 0, f0, f1, 0, 0, f2, f3); }
        t6 = *G<u32>(r4);
        t7 = *G<u32>(t6 + 4);
        t8 = *G<u32>(t6 + 8);
        r0 = t6;
        r1 = t7;
        r2 = t8;
        if (t8 != t7) {
            t9 = *G<u32>(r0 + 0xc);
            t10 = *G<float>(t9 + (((r1 + (r1 << 1)) + (r1 << 3)) << 2));
            t11 = *G<float>((t9 + (((r1 + (r1 << 1)) + (r1 << 3)) << 2)) + 4);
            t12 = *G<float>((t9 + (((r1 + (r1 << 1)) + (r1 << 3)) << 2)) + 8);
            t13 = *G<float>((t9 + (((r1 + (r1 << 1)) + (r1 << 3)) << 2)) + 0xc);
            t14 = *G<float>((t9 + (((r1 + (r1 << 1)) + (r1 << 3)) << 2)) + 0x10);
            t15 = *G<float>((t9 + (((r1 + (r1 << 1)) + (r1 << 3)) << 2)) + 0x14);
            t16 = *G<float>((t9 + (((r1 + (r1 << 1)) + (r1 << 3)) << 2)) + 0x18);
            t17 = *G<float>((t9 + (((r1 + (r1 << 1)) + (r1 << 3)) << 2)) + 0x1c);
            *G<float>(fr + 0) = t10;
            *G<float>(fr + 4) = t11;
            *G<float>(fr + 8) = t12;
            *G<float>(fr + 0xc) = t13;
            *G<float>(fr + 0x10) = t14;
            *G<float>(fr + 0x14) = t15;
            *G<float>(fr + 0x18) = t16;
            *G<float>(fr + 0x1c) = t17;
            t18 = *G<u32>((t9 + (((r1 + (r1 << 1)) + (r1 << 3)) << 2)) + 0x20);
            t19 = *G<u32>((t9 + (((r1 + (r1 << 1)) + (r1 << 3)) << 2)) + 0x24);
            t20 = *G<u32>((t9 + (((r1 + (r1 << 1)) + (r1 << 3)) << 2)) + 0x28);
            *G<u32>(fr + 0x20) = t18;
            *G<u32>(fr + 0x24) = t19;
            *G<u32>(fr + 0x28) = t20;
            t21 = *G<u8>((t9 + (((r1 + (r1 << 1)) + (r1 << 3)) << 2)) + 0x15);
            r0 = t21;
            r2 = t20;
            r3 = fr + 0x20;
            r5 = t9 + (((r1 + (r1 << 1)) + (r1 << 3)) << 2);
            f0 = t10;
            f1 = t11;
            f2 = t12;
            f3 = t13;
            f4 = t14;
            f5 = t15;
            f6 = t16;
            f7 = t17;
            r1 = t19;
            switch (t21) {
                case 0: goto L_102b58;
                case 1: goto L_102c64;
                case 2: goto L_102b70;
                case 3: goto L_102c64;
                case 4: goto L_102bbc;
                case 5: goto L_102bd0;
                case 6: goto L_102c64;
                case 7: goto L_102c64;
                case 8: goto L_102be8;
                case 9: goto L_102c64;
                case 10: goto L_102c30;
                case 11: goto L_102c58;
            }
            goto L_102c64;
        L_102b58:
            t22 = (u32)sub_10839C(r4, fr + 0, r2, r3, f0, f1, 0, 0, f2, f3);
            r1 = 0;
            r0 = t22;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_102c64;
        L_102b70:
            t23 = *G<u32>(r4 + 0x30);
            t24 = *G<u8>(fr + 0x14);
            t25 = *G<u32>(t23 + 8);
            t27 = (u32)sub_20CD48(*G<u32>(0x2ef7d8), ((t25 << 3) - t25) << 2, ((t24 == 0) ? 0xfffffffc : ((t24 != 0) ? 4 : r2)));
            *G<u32>(r4 + 0x34) = t27;
            *G<u8>(fr + 0x15) = 3;
            t29 = (u32)sub_20C118(*G<u32>(r4 + 0x2c), 0, 0, 0);
            r0 = t29;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_102c64;
        L_102bbc:
            *G<u32>(fr + 0x10) = 0;
            *G<u8>(fr + 0x15) = 5;
            r0 = 0;
            r1 = 5;
            goto L_102c64;
        L_102bd0:
            t30 = (u32)sub_108648(r4, fr + 0, r2, r3, f0, f1, 0, 0, f2, f3);
            r1 = 0;
            r0 = t30;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_102c64;
        L_102be8:
            t31 = *G<u32>(fr + 0x20);
            r0 = t31;
            if (t31 == 0) goto L_102c08;
            t33 = (u32)sub_20C118(*G<u32>(r4 + 0x2c), 0, 0, r3);
            r0 = 9;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        L_102c00:
            *G<u8>(fr + 0x15) = r0;
            goto L_102c64;
        L_102c08:
            t35 = (u32)sub_20C0EC(*G<u32>(0x2ef998), f2u(f2) & 0xff, f2u(f6), f2u(f1), f0, f1, 0, 0, f2, f3);
            r0 = 0xb;
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r14 = 0;
            goto L_102c00;
        L_102c30:
            t37 = (u32)sub_20C0EC(*G<u32>(0x2ef998), f2u(f2) & 0xff, f2u(f6), f2u(f1), f0, f1, 0, 0, f2, f3);
            *G<u8>(fr + 0x15) = 0xb;
            r0 = 0xb;
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r14 = 0;
            goto L_102c64;
        L_102c58:
            t38 = (u32)sub_108524(r4, fr + 0, 0, 0, f0, f1, 0, 0, f2, f3);
            r1 = 0;
            r0 = t38;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        L_102c64:
            t39 = *G<float>(fr + 0);
            t40 = *G<float>(fr + 4);
            t41 = *G<float>(fr + 8);
            t42 = *G<float>(fr + 0xc);
            t43 = *G<float>(fr + 0x10);
            t44 = *G<float>(fr + 0x14);
            t45 = *G<float>(fr + 0x18);
            t46 = *G<float>(fr + 0x1c);
            *G<float>(r5) = t39;
            *G<float>(r5 + 4) = t40;
            *G<float>(r5 + 8) = t41;
            *G<float>(r5 + 0xc) = t42;
            *G<float>(r5 + 0x10) = t43;
            *G<float>(r5 + 0x14) = t44;
            *G<float>(r5 + 0x18) = t45;
            *G<float>(r5 + 0x1c) = t46;
            t47 = *G<u32>(fr + 0x20);
            t48 = *G<u32>(fr + 0x24);
            t49 = *G<u32>(fr + 0x28);
            *G<u32>(r5 + 0x20) = t47;
            *G<u32>(r5 + 0x24) = t48;
            *G<u32>(r5 + 0x28) = t49;
            f0 = t39;
            f1 = t40;
            f2 = t41;
            f3 = t42;
            f4 = t43;
            f5 = t44;
            f6 = t45;
            f7 = t46;
            r3 = fr + 0x20;
            r5 = r5 + 0x20;
            r0 = t47;
            r1 = t48;
            r2 = t49;
        }
    }
    return r0;
}

// 0x102da8: machine-generated draft
// not decompiled yet: sub_10CA34, sub_20BE80
GFUNC(0x102da8, u32, sub_102DA8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(0x2ef870);
    t2 = *G<u32>(t1 + 8);
    t3 = *G<u32>(t1 + 0xc);
    *G<float>(r0 + 0xc) = 1.6666666269302368f;
    *G<u16>(r0 + 4) = *G<u16>(r0 + 4) | 1;
    *G<float>(r0 + 0x6fc) = 1.3333333730697632f;
    *G<u16>(r0 + 0x6f4) = *G<u16>(r0 + 0x6f4) | 1;
    t6 = (u32)sub_20BE80(r0 + 0xde4, (u32)(s32)(s16)t2, (u32)((s32)t2 >> 0x10));
    t7 = (u32)sub_20BE80(r0 + 0x14d4, (u32)(s32)(s16)t3, (u32)((s32)t3 >> 0x10));
    t8 = (u32)sub_10CA34(r0 + 0x1bc4, (u32)(s32)(s16)t2, (u32)((s32)t2 >> 0x10));
    t9 = (u32)sub_10CA34(r0 + 0x22b4, (u32)(s32)(s16)t3, (u32)((s32)t3 >> 0x10));
    *G<float>(r0 + 0x29ac) = 1.6666666269302368f;
    *G<u16>(r0 + 0x29a4) = *G<u16>(r0 + 0x29a4) | 1;
    *G<float>(r0 + 0x309c) = 1.3333333730697632f;
    *G<u16>(r0 + 0x3094) = *G<u16>(r0 + 0x3094) | 1;
    return r0 + 0x3094;
}

// 0x102e98: machine-generated draft
// not decompiled yet: sub_107444, sub_20BDE8
GFUNC(0x102e98, u32, sub_102E98, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t10{}, t13{}, t15{}, t16{}, t21{}, t22{}, t26{}, t32{}, t33{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t5{}, t6{}, t7{};
    float t11{}, t12{}, t14{}, t18{}, t19{}, t20{}, t24{}, t28{}, t30{}, t31{}, t9{};
    bool cnd_102ef0{};
    const Frame fr(48);   // 48 bytes of locals
    *G<u16>(r0 + 4) = *G<u16>(r0 + 4) | 1;
    *G<u16>(r0 + 0xde4) = *G<u16>(r0 + 0xde4) | 1;
    *G<u16>(r0 + 0x1bc4) = *G<u16>(r0 + 0x1bc4) | 1;
    t4 = *G<u16>(r0 + 0x29a4);
    *G<u16>(r0 + 0x29a4) = t4 | 1;
    r5 = r0;
    r1 = t4 | 1;
    r4 = 0;
    r0 = r0 + 0x29a4;
L_102ef0:
    t5 = (u32)sub_107444(r5 + (((r4 << 7) - (r4 + (r4 << 4))) << 4), 0, 0, r3, f0, f1, 0, 0, f2, f3);
    cnd_102ef0 = (s32)(r4 + 1) < (s32)0x10;
    r0 = t5;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_102ef0) goto L_102ef0;
    t6 = *G<u32>(0x6f08 + r5);
    t7 = *G<u8>(t6 + 4);
    r0 = t7;
    r7 = 0;
    r4 = t6;
    if (t7 != 0) {
        t9 = *G<float>(*G<u32>(0x2ef870) + 0x1bc);
        t10 = *G<u8>(r4 + 0x34);
        r0 = t10;
        f0 = t9;
        if (t10 == 0) {
            t11 = *G<float>(r4 + 0x2c);
            if (t11 > 0.0f) { *G<float>(r4 + 0x2c) = ((t11 > 0.0f) ? (t11 - f0) : f0); }
            f1 = t11;
            f2 = 0.0f;
            f0 = ((t11 > 0.0f) ? (t11 - f0) : f0);
            if (!(t11 > 0.0f)) {
                t12 = *G<float>(r4 + 0x1c);
                t13 = *G<u8>(r4 + 5);
                *G<float>(r4 + 0x1c) = t12 + f0;
                f1 = t12 + f0;
                r0 = t13;
                if (t13 == 0) {
                    t14 = *G<float>(r4 + 0x20);
                    f0 = t14;
                    if (f1 > t14) {
                        t15 = *G<u32>(r4 + 0x10);
                        t16 = *G<u32>(r4 + 8);
                        *G<u32>(t15) = t16;
                        *G<u8>(r4 + 4) = r7;
                        r1 = t15;
                        r0 = t16;
                        goto L_102fc4;
                    }
                }
                t18 = subf_20BE04(0, 0, 0, 0, ((f1 / *G<float>(r4 + 0x14)) * 6.2831854820251465f) * 40.7436637878418f, 0.0f, 0, 0, 6.2831854820251465f);
                t19 = *G<float>(r4 + 8);
                t20 = *G<float>(r4 + 0xc);
                t21 = *G<u32>(r4 + 0x10);
                *G<float>(t21) = t19 + t20 * t18;
                f2 = t20;
                f0 = t18;
                f1 = t19 + t20 * t18;
                r0 = t21;
                r1 = 0;
                r14 = 0;
            L_102fc4:
                t22 = *G<u32>(r4 + 0x30);
                *G<u32>(fr + 0) = *G<u32>(t22 + 0x1c);
                t24 = *G<float>(t22 + 0x20);
                *G<float>(fr + 4) = t24;
                *G<u32>(fr + 8) = *G<u32>(t22 + 0x24);
                t26 = *G<u32>(r4 + 0x30);
                *G<u32>(fr + 0xc) = *G<u32>(t26 + 0x28);
                t28 = *G<float>(t26 + 0x2c);
                *G<float>(fr + 0x10) = t28;
                *G<u32>(fr + 0x14) = *G<u32>(t26 + 0x30);
                t30 = *G<float>(r4 + 0x28);
                *G<float>(fr + 4) = t24 + t30;
                t31 = *G<float>(r4 + 0x28);
                *G<float>(fr + 0x10) = t28 + t31;
                t32 = *G<u32>(r4 + 0x30);
                t33 = (u32)sub_20BDE8(t32 + 0x1c, fr + 0);
                *G<u16>(t32) = *G<u16>(t32) | 3;
                t36 = *G<u32>(r4 + 0x30);
                t37 = (u32)sub_20BDE8(t36 + 0x28, fr + 0xc);
                t38 = xr.r1;
                t39 = *G<u16>(t36);
                *G<u16>(t36) = t39 | 3;
                r0 = t39 | 3;
                r1 = t38;
                f1 = t31;
                f0 = t28 + t31;
                f2 = t30;
                r6 = t32;
                r2 = 0;
                r14 = 0;
                r4 = t36;
            }
        }
    }
    t40 = *G<u32>(r5 + 0x6f00);
    r4 = r5 + 0x6f00;
    r1 = t40;
    if (t40 != 0) {
        t41 = fcallx(r1, r5, r1, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20));
        *G<u32>(r4) = r7;
        r0 = t41;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x10318c: machine-generated draft
// not decompiled yet: sub_10987C, sub_20BAFC, sub_20BB60, sub_20BC2C, sub_20BD54, sub_20BD68, sub_20BDBC, sub_20D308
GFUNC(0x10318c, u32, sub_10318C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t29{}, t3{}, t30{}, t32{}, t33{}, t34{}, t35{}, t36{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_103280{}, cnd_1032d4{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u8>(r0);
    t2 = *G<u32>(r0 + 4);
    r6 = r0;
    r4 = t2;
    r1 = t1 + (t1 << 1);
    r5 = t2 + (((t1 + (t1 << 1)) + (t1 << 4)) << 2);
    r0 = (t1 + (t1 << 1)) + (t1 << 4);
    if (t2 != (t2 + (((t1 + (t1 << 1)) + (t1 << 4)) << 2))) {
        r9 = 0xff800000;
        r10 = 1;
        r8 = 0;
    L_1031c0:
        t3 = *G<u16>(r4);
        r0 = t3;
        if ((t3 & 1) != 0) {
            t4 = *G<u32>(r4 + 0x24);
            r2 = t4;
            r0 = 0;
            if (t4 != 0) {
                *G<u32>(fr + 0) = r0;
                *G<u32>(fr + 4) = 0;
                *G<u32>(fr + 8) = r2;
                t5 = (u32)sub_20BDBC(fr + 0xc, fr + 8, 1, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
                if ((t5 >> 0x1f) != 0) { t6 = (u32)sub_20D308(t5); }
                if ((t5 >> 0x1f) != 0) { t7 = xr.r1; }
                t8 = ((r9 == (t5 << 0x16)) ? 0 : ((r9 != (t5 << 0x16)) ? 1 : (((t5 >> 0x1f) != 0) ? t6 : t5)));
                r1 = (((t5 >> 0x1f) != 0) ? t7 : (t5 >> 0x1f));
                r3 = 0;
                r2 = 0;
                r0 = t8 ^ 1;
                r14 = 0;
                r7 = t5;
            }
            if ((r0 ^ 1) != 0) {
                t9 = *G<u32>(r4 + 0x24);
                *G<u32>(fr + 0) = 0xffffffff;
                *G<u32>(fr + 4) = 0xffffffff;
                *G<u32>(fr + 8) = t9;
                t10 = (u32)sub_20BDBC(fr + 0xc, fr + 8, 1, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
                if ((t10 >> 0x1f) != 0) { t11 = (u32)sub_20D308(t10); }
                *G<u8>(r4 + 0x28) = r10;
                t13 = (u32)sub_20BD68(r4 + 0x24);
                t14 = xr.r1;
                t15 = *G<u32>(r4 + 0x24);
                r2 = 0;
                r0 = t15;
                r1 = t14;
                r3 = 0;
                r14 = 0;
                r7 = r4 + 0x24;
                if (t15 != 0) {
                    t16 = os_close(r0);
                    *G<u32>(r7) = r8;
                    r0 = t16;
                }
                t17 = (u32)sub_20BD54(r4 + 0x2c, 0, 0, r3);
                *G<u16>(r4) = r8;
                *G<u8>(r4 + 4) = r8;
                r0 = t17;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
        cnd_103280 = (r4 + 0x4c) != r5;
        r4 = r4 + 0x4c;
        if (cnd_103280) goto L_1031c0;
    }
    t18 = *G<u8>(r6);
    t19 = *G<u32>(r6 + 4);
    r0 = (t18 + (t18 << 1)) + (t18 << 4);
    r4 = t19;
    r7 = 0;
    r1 = t18 + (t18 << 1);
    r5 = t19 + (((t18 + (t18 << 1)) + (t18 << 4)) << 2);
    if (t19 != (t19 + (((t18 + (t18 << 1)) + (t18 << 4)) << 2))) {
    L_1032ac:
        t20 = *G<u16>(r4);
        r0 = t20;
        if ((t20 & 1) != 0) {
            if ((r0 & 2) == 0) {
                t21 = (u32)sub_20BC2C(r4 + 0x44, 0, 0, r3);
                t22 = xr.r1;
                t23 = *G<u32>(r6 + 4);
                r0 = t23;
                r1 = t22;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r7 = ((t23 == r4) ? 1 : r7);
            }
        }
        cnd_1032d4 = (r4 + 0x4c) != r5;
        r4 = r4 + 0x4c;
        if (cnd_1032d4) goto L_1032ac;
        if (r7 != 0) {
            t24 = *G<u32>(0x2d1c00);
            t25 = (u32)sub_10987C(0x1a);
            t26 = os_set_priority(t24, t25);
            if ((t26 >> 0x1f) != 0) { t27 = (u32)sub_20D308(t26); }
            t29 = (u32)sub_20BB60(r6 + 0xc, 0, 0, r3);
            t30 = (u32)sub_20BAFC(r6 + 0xc, 0, 0, 0);
            t32 = *G<u32>(0x2d1c00);
            t33 = (u32)sub_10987C(0x10);
            t34 = os_set_priority(t32, t33);
            if ((t34 >> 0x1f) != 0) { t35 = (u32)sub_20D308(t34); }
            if ((t34 >> 0x1f) != 0) { t36 = xr.r1; }
            r5 = 0x2d1c00;
            r0 = (((t34 >> 0x1f) != 0) ? t35 : t34);
            r4 = t32;
            r1 = (((t34 >> 0x1f) != 0) ? t36 : (t34 >> 0x1f));
            r14 = 0;
            r2 = 0;
            r3 = 0;
        }
    }
    return 1;
}

// 0x103360: machine-generated draft
// not decompiled yet: sub_20BAC0
GFUNC(0x103360, u32, sub_103360, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r8{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0 + 0x10) = 0;
    t1 = (u32)sub_20BAC0(r0 + 0xc, 1, 0, 0);
    *G<u8>(r0) = r1;
    *G<u8>(r0 + 1) = r2;
    t2 = (u32)HAND(Game_Alloc(8 + (((r1 + (r1 << 1)) + (r1 << 4)) << 2)));
    r4 = r0;
    r5 = r1;
    r3 = 0;
    r6 = r2;
    r14 = 0;
    r8 = 8;
    r1 = 0;
    r0 = t2;
    r2 = 0;
    if (t2 != 0) {
        *G<u32>(r0) = 0x4c;
        *G<u32>(r0 + 4) = r5;
        t3 = (u32)HAND(VecCtor(r0 + 8, 0x10cb00, 0x4c, r5));
        r0 = t3;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4 + 4) = r0;
    t4 = (u32)HAND(Game_Alloc(r8 + ((r6 + (r6 << 2)) << 3)));
    r0 = t4;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t4 != 0) {
        *G<u32>(r0) = 0x28;
        *G<u32>(r0 + 4) = r6;
        t5 = (u32)HAND(VecCtor(r0 + 8, 0x1077b0, 0x28, r6));
        r0 = t5;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4 + 8) = r0;
    return r4;
}

// 0x103420: machine-generated draft
// not decompiled yet: sub_20BD54, sub_20BD68, sub_20BDBC, sub_20C2A4, sub_20D308
GFUNC(0x103420, u32, sub_103420, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t16{}, t17{}, t19{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_103514{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u8>(r0);
    t2 = *G<u32>(r0 + 4);
    r7 = r0;
    r4 = t2;
    r1 = t1 + (t1 << 1);
    r5 = t2 + (((t1 + (t1 << 1)) + (t1 << 4)) << 2);
    r0 = (t1 + (t1 << 1)) + (t1 << 4);
    if (t2 != (t2 + (((t1 + (t1 << 1)) + (t1 << 4)) << 2))) {
        r9 = 0xff800000;
        r10 = 1;
        r8 = 0;
    L_103454:
        t3 = *G<u16>(r4);
        r0 = t3;
        if ((t3 & 1) != 0) {
            t4 = *G<u32>(r4 + 0x24);
            r2 = t4;
            r0 = 0;
            if (t4 != 0) {
                *G<u32>(fr + 0) = r0;
                *G<u32>(fr + 4) = 0;
                *G<u32>(fr + 8) = r2;
                t5 = (u32)sub_20BDBC(fr + 0xc, fr + 8, 1, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
                if ((t5 >> 0x1f) != 0) { t6 = (u32)sub_20D308(t5); }
                if ((t5 >> 0x1f) != 0) { t7 = xr.r1; }
                t8 = ((r9 == (t5 << 0x16)) ? 0 : ((r9 != (t5 << 0x16)) ? 1 : (((t5 >> 0x1f) != 0) ? t6 : t5)));
                r1 = (((t5 >> 0x1f) != 0) ? t7 : (t5 >> 0x1f));
                r3 = 0;
                r2 = 0;
                r0 = t8 ^ 1;
                r14 = 0;
                r6 = t5;
            }
            if ((r0 ^ 1) != 0) {
                t9 = *G<u32>(r4 + 0x24);
                *G<u32>(fr + 0) = 0xffffffff;
                *G<u32>(fr + 4) = 0xffffffff;
                *G<u32>(fr + 8) = t9;
                t10 = (u32)sub_20BDBC(fr + 0xc, fr + 8, 1, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
                if ((t10 >> 0x1f) != 0) { t11 = (u32)sub_20D308(t10); }
                *G<u8>(r4 + 0x28) = r10;
                t13 = (u32)sub_20BD68(r4 + 0x24);
                t14 = xr.r1;
                t15 = *G<u32>(r4 + 0x24);
                r2 = 0;
                r0 = t15;
                r1 = t14;
                r3 = 0;
                r14 = 0;
                r6 = r4 + 0x24;
                if (t15 != 0) {
                    t16 = os_close(r0);
                    *G<u32>(r6) = r8;
                    r0 = t16;
                }
                t17 = (u32)sub_20BD54(r4 + 0x2c, 0, 0, r3);
                *G<u16>(r4) = r8;
                *G<u8>(r4 + 4) = r8;
                r0 = t17;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
        cnd_103514 = (r4 + 0x4c) != r5;
        r4 = r4 + 0x4c;
        if (cnd_103514) goto L_103454;
    }
    t19 = (u32)sub_20C2A4(*G<u32>(r7 + 4), 0x10cb68, 0, 0, f0, f1);
    return r7;
}

// 0x103794: machine-generated draft
// not decompiled yet: sub_20B970
GFUNC(0x103794, u32, sub_103794, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_20B970(r0, 0, 0, r3);
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0 + 0x14) = 0;
    *G<u32>(r0 + 0x10) = 0;
    *G<u32>(r0 + 0x18) = 0;
    *G<float>(r0 + 0x1c) = 0.0f;
    *G<u8>(r0 + 0x20) = 0;
    return 0;
}

// 0x103898: machine-generated draft
// not decompiled yet: sub_20B758
EXTRA_RESULTS(0x103898, 2)
GFUNC(0x103898, u32, sub_103898, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{};
    bool cnd_103898{};
    const Frame fr(24);   // 24 bytes of locals
    cnd_103898 = (r0 << 0x14) != 0;
    r4 = r0;
    r0 = (((r0 << 0x14) != 0) ? 0xe0e01bf2 : (r0 << 0x14));
    if (cnd_103898) goto L_1038ec;
    t1 = *G<u32>(0x2f07e8);
    r5 = 0x2f07e0;
    r0 = t1;
    if (r4 <= t1) goto L_1038f4;
    *G<u32>(fr + 0) = 3;
    *G<u32>(fr + 4) = 3;
    t2 = (u32)sub_20B758(fr + 8, r0 + 0x8000000, 0, r4 - r0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    r2 = 0;
    r1 = t2 & 0x80000000;
    r3 = 0;
    r0 = t2;
    r14 = 0;
    if (((s32)(t2 & 0x80000000) < 0)) goto L_1038ec;
L_1038e8:
    *G<u32>(r5 + 8) = r4;
L_1038ec:
    return (xr.r1 = r1, r0);
L_1038f4:
    *G<u32>(fr + 0) = 1;
    *G<u32>(fr + 4) = 0;
    t3 = (u32)sub_20B758(fr + 8, r4 + 0x8000000, 0, r0 - r4, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    r2 = 0;
    r3 = 0;
    r1 = t3 & 0x80000000;
    r0 = t3;
    r14 = 0;
    if (!((s32)(t3 & 0x80000000) < 0)) goto L_1038e8;
    return (xr.r1 = r1, r0);
}

// 0x103930: machine-generated draft
// not decompiled yet: sub_20B758
EXTRA_RESULTS(0x103930, 2)
GFUNC(0x103930, u32, sub_103930, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    bool cnd_103930{};
    const Frame fr(32);   // 32 bytes of locals
    cnd_103930 = (r0 << 0x14) != 0;
    r4 = r0;
    r2 = 0xe0e01bf2;
    r0 = r0 << 0x14;
    if (!(cnd_103930)) {
        t1 = *G<u32>(0x2f07e4);
        t2 = *G<u32>(0x2f07e0);
        r5 = 0x2f07e0;
        r1 = t2;
        r0 = t1;
        if (r4 <= t1) goto L_1039d0;
        if (r0 == 0) goto L_103980;
        r3 = (r0 | r4) << 0xc;
        if (((r0 | r4) << 0xc) == 0) goto L_103980;
    }
    r0 = r2;
L_103978:
    return (xr.r1 = r1, r0);
L_103980:
    *G<u32>(fr + 0) = 0x10003;
    *G<u32>(fr + 4) = 3;
    t3 = (u32)sub_20B758(fr + 8, ((r0 == 0) ? 0 : ((r0 != 0) ? (r1 + r0) : r1)), 0, r4 - r0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    r3 = 0;
    r1 = t3 & 0x80000000;
    r2 = 0;
    r0 = t3;
    r14 = 0;
    if (((s32)(t3 & 0x80000000) < 0)) goto L_103978;
    t4 = *G<u32>(r5 + 4);
    if (t4 == 0) { t5 = *G<u32>(fr + 8); }
    if (t4 == 0) { *G<u32>(r5) = ((t4 == 0) ? t5 : t4); }
    r1 = ((t4 == 0) ? t5 : t4);
L_1039c4:
    *G<u32>(r5 + 4) = r4;
    return (xr.r1 = r1, r0);
L_1039d0:
    *G<u32>(fr + 0) = 1;
    *G<u32>(fr + 4) = 0;
    t6 = (u32)sub_20B758(fr + 8, r1 + r4, 0, r0 - r4, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    r6 = 0;
    r2 = 0;
    r3 = 0;
    r1 = t6 & 0x80000000;
    r0 = t6;
    r14 = 0;
    if (((s32)(t6 & 0x80000000) < 0)) goto L_103978;
    if (r4 == 0) { *G<u32>(r5) = r6; }
    goto L_1039c4;
}

// 0x103a10: machine-generated draft
// not decompiled yet: sub_20D480
GFUNC(0x103a10, u32, sub_103A10, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(0x2f07ec);
    r2 = r1;
    r3 = t1;
    r1 = 0x2f07ec;
    if (t1 == 0) {
        *G<u8>(r1) = 1;
        return sub_20D480(0x33c5d0, r0, r2, 1);
    }
    return r0;
}

// 0x103b80: machine-generated draft
// not decompiled yet: sub_109FB8, sub_10E610, sub_20CF08
GFUNC(0x103b80, u32, sub_103B80, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    r5 = r0;
    r4 = 0x3fa;
L_103b8c:
    t1 = (u32)sub_10E610(0x2f0824, r5);
    t2 = ((((t1 & 0x80000000) == 0) ? (t1 >> 0x1b) : ((t1 >> 0x1b) - 0x20)) + 5) != 0;
    r0 = t1;
    r1 = t1 >> 0x1b;
    r2 = (((t1 & 0x80000000) == 0) ? (t1 >> 0x1b) : ((t1 >> 0x1b) - 0x20));
    r3 = t1;
    r14 = 0;
    if (t2 == 0) {
        t3 = ((((r0 & 0x7e00000) >> 0x15) == 4) ? (((((r0 & 0x7e00000) >> 0x15) == 4) ? (r3 << 0x16) : (r0 & 0x7e00000)) >> 0x16) : ((((r0 & 0x7e00000) >> 0x15) == 4) ? (r3 << 0x16) : (r0 & 0x7e00000)));
        r1 = t3;
        r2 = (r0 & 0x7e00000) >> 0x15;
        if ((((r0 & 0x7e00000) >> 0x15) == 4) && (t3 == r4)) goto L_103bf8;
    }
    r0 = r3 & 0x80000000;
    if (!((s32)(r3 & 0x80000000) < 0)) {
        t4 = (u32)sub_109FB8();
        t5 = *G<u32>(0x2f0810);
        *G<u32>(0x2f0810) = t5 + 1;
        r0 = 0x2f0810;
        r1 = t5 + 1;
        r2 = 0;
        r3 = t4;
        r14 = 0;
    }
    return r3;
L_103bf8:
    t6 = (u32)sub_20CF08(0x7a120, 0, 0, r3);
    t7 = xr.r1;
    r0 = t6;
    r1 = t7;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_103b8c;
}

// 0x103c5c: machine-generated draft
GFUNC(0x103c5c, u32, sub_103C5C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(0x2fd189) = 1;
    return 1;
}

// 0x103d7c: machine-generated draft
// not decompiled yet: sub_20CE80
GFUNC(0x103d7c, u32, sub_103D7C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u32>(0x2f1120);
    r4 = 0x2f1120;
    r0 = ((t1 == 0) ? 0xe0a0cff8 : t1);
    if (t1 != 0) {
        t2 = os_close(r0);
        t3 = *G<u32>(0x2d7b4c);
        *G<u32>(r4) = t3;
        r0 = t2;
        r1 = t3;
    }
    if ((r0 >> 0x1f) != 0) { t4 = (u32)sub_20CE80(r0, 0x103db0); }
    return r0;
}

// 0x103dd8: machine-generated draft
// not decompiled yet: sub_20B740, sub_20BAC0, sub_20D308, sub_20D378
GFUNC(0x103dd8, u32, sub_103DD8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t17{}, t18{}, t2{}, t20{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(64);   // 64 bytes of locals
    *G<u32>(fr + 0) = 0;
    t1 = (u32)sub_20B740(fr + 0, 0, r2, r3);
    r4 = 0;
    r7 = r0;
    r6 = 0x33f0e8;
    r9 = r1;
    r8 = r2;
    r5 = 0x33f0ec;
    r3 = 0;
    r14 = 0;
    r1 = t1 >> 0x1f;
    r0 = t1;
    r2 = 0;
    if ((t1 >> 0x1f) == 0) {
        t2 = *G<u32>(fr + 0);
        *G<u32>(r5) = t2;
        r1 = t2;
        r0 = 0;
    }
    if ((r0 >> 0x1f) != 0) { t3 = (u32)sub_20D308(r0); }
    if ((r0 >> 0x1f) != 0) { t4 = xr.r1; }
    t5 = *G<u32>(r6 + 4);
    r1 = (((r0 >> 0x1f) != 0) ? t4 : (r0 >> 0x1f));
    r5 = r6 + 4;
    r0 = t5;
    if (t5 != 0) {
        t6 = os_close(r0);
        *G<u32>(r5) = r4;
        r0 = t6;
    }
    *G<u32>(r6 + 4) = r9;
    *G<u32>(fr + 0) = r4;
    t7 = (u32)sub_20B740(fr + 0, r4, r2, r3);
    r1 = t7 >> 0x1f;
    r0 = t7;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((t7 >> 0x1f) == 0) {
        t8 = *G<u32>(fr + 0);
        *G<u32>(r6) = t8;
        r1 = t8;
        r0 = 0;
    }
    if ((r0 >> 0x1f) != 0) { t9 = (u32)sub_20D308(r0); }
    if ((r0 >> 0x1f) != 0) { t10 = xr.r1; }
    t11 = *G<u32>(0x33f0e8);
    r1 = (((r0 >> 0x1f) != 0) ? t10 : (r0 >> 0x1f));
    r5 = 0x33f0e8;
    r0 = t11;
    if (t11 != 0) {
        t12 = os_close(r0);
        *G<u32>(r5) = r4;
        r0 = t12;
    }
    *G<u32>(0x33f0e8) = r8;
    *G<u32>(fr + 0) = r4;
    t13 = (u32)sub_20B740(fr + 0, r4, r2, r3);
    r0 = t13;
    r5 = r6 + 8;
    r1 = t13 >> 0x1f;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((t13 >> 0x1f) == 0) {
        t14 = *G<u32>(fr + 0);
        *G<u32>(r5) = t14;
        r1 = t14;
        r0 = 0;
    }
    if ((r0 >> 0x1f) != 0) { t15 = (u32)sub_20D308(r0); }
    t17 = (u32)sub_20BAC0(0x2f10b4, 1, 0, r3);
    *G<u8>(0x2f10a0) = r4;
    *G<u32>(fr + 0x10) = 4;
    *G<u32>(fr + 0x20) = r4;
    *G<u32>(fr + 0x14) = 0x10e598;
    *G<u32>(fr + 0x18) = 0x10e5b4;
    *G<u32>(fr + 0x1c) = 0x10e5a8;
    *G<u32>(fr + 8) = 0xfffffffe;
    *G<u32>(fr + 0xc) = r4;
    *G<u32>(fr + 0) = 0x2e9000;
    *G<u32>(fr + 4) = r7;
    t18 = (u32)sub_20D378(0x2f10ac, fr + 0x10, 0x10a648, fr + 0x20, f0, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    if ((t18 >> 0x1f) != 0) { t20 = (u32)sub_20D308(t18); }
    return (((t18 >> 0x1f) != 0) ? t20 : t18);
}

// 0x104094: machine-generated draft
// not decompiled yet: sub_10A9C0, sub_10A9D0, sub_10A9E4, sub_10A9F0, sub_10AA00, sub_10AA10, sub_20B374, sub_20B94C, sub_20CE64, sub_20CE80, sub_20CED8, sub_20D058, sub_20D0C8, sub_20D184
GFUNC(0x104094, u32, sub_104094, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t17{}, t18{}, t19{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(32);   // 32 bytes of locals
    if (r0 != 0) { t1 = (u32)sub_20B94C(((r0 != 0) ? 0 : r0)); }
    t2 = (u32)sub_20D0C8(0, 0, r2);
    t3 = (u32)sub_20CED8();
    t4 = (u32)sub_10AA10(t3);
    if ((t4 >> 0x1f) != 0) { t5 = (u32)sub_20CE80(t4, 0x1040bc); }
    t6 = (u32)sub_20D058();
    t7 = (u32)sub_20CE64();
    r0 = t7;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t7 != 0) {
        t8 = (u32)sub_20CED8();
        r0 = t8;
        r14 = 0;
        if ((t8 & 0x20) == 0) {
            t9 = (u32)sub_20D184(0x62);
            t10 = (u32)sub_10A9E4();
            t11 = *G<u32>(0x2f0530);
            t12 = *G<u32>(0x2f0534);
            *G<u32>(fr + 0) = 0;
            *G<u32>(fr + 8) = t11;
            *G<u32>(fr + 0xc) = t12;
            t13 = (u32)sub_20B374(fr + 4, t10, 0x1000, fr + 0x10, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
            t15 = (u32)sub_10AA00(*G<u32>(fr + 4));
            t17 = (u32)sub_10A9C0(*G<u32>(fr + 0x10));
            t18 = (u32)sub_10A9D0();
            t19 = (u32)sub_10A9F0(t13);
            r0 = t19;
            r1 = 0;
            r14 = 0;
            r3 = 0;
            r2 = 0;
            r4 = t13;
        }
    }
    return r0;
}

// 0x104140: machine-generated draft
// not decompiled yet: sub_20B2D8, sub_20B310, sub_20CE80
GFUNC(0x104140, u32, sub_104140, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t3{}, t4{}, t5{}, t7{}, t8{};
    t1 = *G<u32>(0x2f10d4);
    if (t1 == 0) { *G<u32>(0x2f10d4) = *G<u32>(0x2f10d0); }
    t3 = *G<u32>(0x2f1120);
    r0 = ((t3 != 0) ? 0xe0a0cff9 : 0x2f10d0);
    r4 = 0x2f1120;
    r1 = t3;
    if (t3 == 0) {
        t4 = *G<u32>(r0 + 4);
        t5 = (u32)sub_20B310(t4, 0, r2);
        t7 = (u32)sub_20B2D8(r4, t4, t5, 0);
        r0 = t7;
        r5 = t4;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    if ((r0 >> 0x1f) != 0) { t8 = (u32)sub_20CE80(r0, 0x104198); }
    return r0;
}

// 0x1041b0: machine-generated draft
// not decompiled yet: sub_109B14, sub_109DDC, sub_20B1B4
GFUNC(0x1041b0, u32, sub_1041B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{}, f16{};
    u32 t1{}, t10{}, t11{}, t18{}, t2{}, t20{}, t3{}, t7{}, t8{}, t9{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = *G<u8>(r0 + 0x6c);
    r4 = r0;
    f16 = f0;
    r0 = t1;
    if (t1 == 0) {
        t2 = (u32)sub_109DDC(r4, fr + 0);
        t3 = *G<u32>(fr + 0);
        *G<u32>(r4 + 0x40) = t3 & 0xffffefff;
        *G<u32>(r4 + 0x44) = *G<u32>(fr + 4) & 0xffffefff;
        *G<u32>(r4 + 0x48) = *G<u32>(fr + 8) & 0xffffefff;
        *G<u8>(r4 + 0x8e) = (*G<u32>(fr + 0) & 0x1000) >> 0xc;
        t7 = (u32)sub_20B1B4(r4 + 0x4c, t3 & 0xffffefff, 0, 0, f16);
        t8 = *G<u16>(fr + 0xc);
        t9 = *G<u8>(r4 + 0x8e);
        *G<u16>(r4 + 0x68) = t8;
        t10 = *G<u16>(fr + 0xe);
        *G<u16>(r4 + 0x6a) = t10;
        r1 = t9;
        r0 = t10;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t9 != 0) {
            t11 = (u32)sub_109B14(r4 + 0x70, fr + 0x10, 0, 0, 0.0f, f1);
            *G<u16>(r4 + 0x88) = *G<u16>(fr + 0x10);
            *G<u16>(r4 + 0x8a) = *G<u16>(fr + 0x12);
            *G<u16>(r4 + 0x8c) = *G<u16>(fr + 0x14);
            *G<u32>(r4 + 0xb0) = *G<u32>(fr + 0x18);
            *G<u32>(r4 + 0xb4) = *G<u32>(fr + 0x1c);
            *G<u32>(r4 + 0xb8) = *G<u32>(fr + 0x20);
            t18 = *G<u32>(fr + 0x24);
            *G<u32>(r4 + 0xbc) = t18;
            r1 = 0;
            r0 = t18;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            *G<u16>(r4 + 0x8c) = 0;
            *G<u16>(r4 + 0x8a) = 0;
            *G<u16>(r4 + 0x88) = 0;
            *G<float>(r4 + 0xbc) = 0.0f;
            *G<float>(r4 + 0xb8) = 0.0f;
            *G<float>(r4 + 0xb4) = 0.0f;
            *G<float>(r4 + 0xb0) = 0.0f;
            r0 = 0;
            f1 = 0.0f;
        }
        t20 = (u32)sub_20B1B4(r4 + 0x90, *G<u16>(r4 + 0x88), 0, 0, f16);
        r1 = 0;
        r0 = t20;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x104378: machine-generated draft
// not decompiled yet: sub_109C20, sub_110FD0, sub_111094
GFUNC(0x104378, u32, sub_104378, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t23{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(72);   // 72 bytes of locals
    t1 = *G<u8>(r0 + 0x51);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u8>(r4 + 0x50);
        r0 = t2;
        if (t2 == 0) {
            t3 = *G<u32>(r4);
            r0 = t3;
            if (t3 != 0) {
                t4 = (u32)sub_109C20(r0, fr + 0, 0, 0, f0, f1, 0, 0, f2, f3);
                r1 = 0;
                r0 = t4;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t4 != 0) {
                    t5 = *G<u32>(fr + 0);
                    t6 = *G<u32>(fr + 4);
                    t7 = *G<u32>(fr + 8);
                    *G<u32>(r4 + 8) = t5;
                    *G<u32>(r4 + 0xc) = t6;
                    *G<u32>(r4 + 0x10) = t7;
                    t8 = *G<u32>(fr + 0xc);
                    t9 = *G<u32>(fr + 0x10);
                    t10 = *G<u32>(fr + 0x14);
                    *G<u32>(r4 + 0x14) = t8;
                    *G<u32>(r4 + 0x18) = t9;
                    *G<u32>(r4 + 0x1c) = t10;
                    t11 = *G<u32>(fr + 0x18);
                    t12 = *G<u32>(fr + 0x1c);
                    t13 = *G<u32>(fr + 0x20);
                    *G<u32>(r4 + 0x20) = t11;
                    *G<u32>(r4 + 0x24) = t12;
                    *G<u32>(r4 + 0x28) = t13;
                    t14 = *G<u32>(fr + 0x24);
                    t15 = *G<u32>(fr + 0x28);
                    t16 = *G<u32>(fr + 0x2c);
                    *G<u32>(r4 + 0x2c) = t14;
                    *G<u32>(r4 + 0x30) = t15;
                    *G<u32>(r4 + 0x34) = t16;
                    t17 = *G<u32>(fr + 0x30);
                    t18 = *G<u32>(fr + 0x34);
                    t19 = *G<u32>(fr + 0x38);
                    *G<u32>(r4 + 0x38) = t17;
                    *G<u32>(r4 + 0x3c) = t18;
                    *G<u32>(r4 + 0x40) = t19;
                    r0 = t17;
                    r1 = t18;
                    r2 = t19;
                    r3 = r4 + 0x38;
                }
            }
            t20 = *G<u32>(r4 + 4);
            r0 = t20;
            if (t20 != 0) {
                t21 = (u32)sub_110FD0(r0, fr + 0);
                r1 = 0;
                r0 = t21;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t21 != 0) {
                    t23 = (u32)sub_111094(*G<u32>(r4 + 4), r4 + 0x44, 1, fr + 0);
                    r0 = t23;
                    r3 = 0;
                    r2 = 0;
                    r1 = 0;
                    r14 = 0;
                }
            }
        }
    }
    return r0;
}

// 0x104518: machine-generated draft
// not decompiled yet: sub_20BDBC, sub_20C118, sub_20D308
GFUNC(0x104518, u32, sub_104518, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t2{}, t3{}, t7{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(r0 + 0xc);
    *G<u32>(fr + 0) = 0xffffffff;
    *G<u32>(fr + 4) = 0xffffffff;
    *G<u32>(fr + 8) = t1;
    t2 = (u32)sub_20BDBC(fr + 0xc, fr + 8, 1, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    if ((t2 >> 0x1f) != 0) { t3 = (u32)sub_20D308(t2); }
    *G<u32>(r0 + 8) = *G<u32>(r0 + 8) + 1;
    *G<u8>(r0 + 0x10) = 7;
    t7 = (u32)sub_20C118(*G<u32>(r0 + 4), 0, 0, 0);
    *G<u32>(r0 + 8) = *G<u32>(r0 + 8) - 1;
    t10 = os_unlock(*G<u32>(r0 + 0xc));
    r5 = r0;
    r2 = 0;
    r4 = r0 + 8;
    r1 = t10 >> 0x1f;
    r6 = 7;
    r3 = 0;
    r14 = 0;
    r0 = t10;
    if ((t10 >> 0x1f) != 0) {
        return sub_20D308(r0);
    }
    return r0;
}

// 0x10469c: machine-generated draft
// not decompiled yet: sub_10B6A0, sub_10B774, sub_10BAE8
GFUNC(0x10469c, u32, sub_10469C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    t1 = (u32)sub_10B6A0(r0);
    t2 = (u32)sub_10BAE8(t1 + 0x16c);
    t3 = (u32)sub_10B774(t2 + 0xa8);
    t4 = (u32)HAND(VecCtor(t3 + 0x220, 0x10bbc4, 0x20, 3));
    *G<u32>(t4 + 0x60) = 0;
    t5 = (u32)HAND(VecCtor(t4 + 0x64, 0x10c278, 0x24, 3));
    *G<u32>(t5 + 0x70) = 0xffffffff;
    *G<u32>(t5 + 0x94) = 0;
    *G<u8>(t5 + 0x98) = 0;
    *G<u8>(t5 + 0x99) = 0;
    t6 = (u32)HAND(Game_Alloc_B(0xd0));
    r0 = t6;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = 0;
    r4 = t5 - 0x498;
    if (t6 != 0) {
        t7 = (u32)HAND(VecCtor(r0, 0x10c284, 0x44, 3));
        *G<u8>(t7 + 0xcc) = r6;
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t7;
        r14 = 0;
    }
    *G<u32>(r4 + 0x534) = r0;
    return r4;
}

// 0x104790: machine-generated draft
// not decompiled yet: sub_109D4C, sub_20B1B4
GFUNC(0x104790, u32, sub_104790, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_10482c{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u8>(r0 + 0x1b);
    r4 = r0;
    f16 = f0;
    r0 = t1;
    if (t1 == 0) {
        t2 = (u32)(s32)*G<s8>(r4 + 0x18);
        t3 = (u32)sub_109D4C(r4, fr + 0);
        r5 = t2;
        r1 = 0;
        r0 = t3;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t3 != 0) {
            t4 = *G<u8>(fr + 4);
            *G<u8>(r4 + 0x18) = ((t4 != 0) ? 1 : t4);
            r0 = ((t4 != 0) ? 1 : t4);
        }
        t5 = *G<u8>(r4 + 0x18);
        r0 = t5;
        if (t5 != 0) {
            t6 = *G<u16>(fr + 2);
            t7 = (u32)(s32)*G<s16>(fr + 0);
            t8 = *G<u8>(r4 + 0x19);
            r1 = (u32)(u16)t7 | (t6 << 0x10);
            r0 = t7;
            r2 = t8;
            r3 = t6 << 0x10;
            if (t8 != 0) {
                *G<u16>(r4 + 0x16) = 0;
                *G<u16>(r4 + 0x14) = 0;
                r2 = 0;
            } else {
                t9 = *G<u16>(r4 + 0x10);
                t10 = *G<u16>(r4 + 0x12);
                *G<u16>(r4 + 0x14) = r0 - t9;
                *G<u16>(r4 + 0x16) = (u32)((s32)r1 >> 0x10) - t10;
                r3 = (u32)((s32)r1 >> 0x10) - t10;
                r12 = t10;
                r2 = r0 - t9;
            }
            cnd_10482c = ((s32)r0 < (s32)0) || ((s32)(((s32)r0 >= (s32)0) ? (u32)((s32)r1 >> 0x10) : r2) < (s32)0);
            r2 = (((s32)r0 >= (s32)0) ? (u32)((s32)r1 >> 0x10) : r2);
            if (!(cnd_10482c)) {
                *G<u16>(r4 + 0x10) = r0;
                *G<u16>(r4 + 0x12) = r1 >> 0x10;
                r1 = r1 >> 0x10;
            }
        }
        if (r5 != 0) {
            *G<u8>(r4 + 0x19) = 0;
            t11 = *G<u8>(r4 + 0x18);
            r0 = ((t11 == 0) ? 1 : t11);
            if (t11 == 0) goto L_104880;
        } else {
            t12 = *G<u8>(r4 + 0x18);
            *G<u8>(r4 + 0x19) = ((t12 != 0) ? 1 : t12);
            r0 = ((t12 != 0) ? 1 : t12);
        }
        r0 = 0;
    L_104880:
        *G<u8>(r4 + 0x1a) = r0;
        t13 = (u32)(s32)*G<s8>(r4 + 0x18);
        t14 = (u32)sub_20B1B4(r4 + 0x1c, t13, 0, 0, f16);
        r1 = 0;
        r0 = t14;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x104914: machine-generated draft
// not decompiled yet: sub_10C498, sub_10DE74, sub_10DFA8, sub_20ADEC, sub_20AF54, sub_20B05C, sub_20B08C, sub_20CF08
GFUNC(0x104914, u32, sub_104914, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t21{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t31{}, t33{}, t34{}, t35{}, t36{}, t38{}, t4{}, t40{}, t43{}, t45{}, t48{}, t49{}, t50{}, t6{}, t9{};
    u64 t20{}, t30{}, t37{}, t47{}, t5{}, t8{};
    t1 = (u32)sub_10C498(r0, 0, 0, r3);
    t2 = *G<u8>(r0 + 0x11a);
    r4 = r0;
    r7 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = 0x2ef870;
    r9 = 0x402;
    r6 = ((t2 == 0x1e) ? ((t2 == 0x1e) ? 0 : r5) : r6);
    r0 = t2;
    r1 = 0;
    r5 = ((t2 == 0x1e) ? 0 : r5);
    if (t2 == 0x1e) {
    L_104940:
        t3 = (u32)sub_20B08C(r9);
        t4 = *G<u32>(r4 + 0x130);
        r0 = t3;
        r1 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t3 == t4) {
            t5 = os_ticks();
            *G<u32>(r8 + 0x20) = (u32)t5;
            *G<u32>(r8 + 0x24) = (u32)(t5 >> 32);
            t6 = (u32)sub_20CF08(r5, r6, 0, r3);
            t8 = os_ticks();
            t9 = *G<u32>(r8 + 0x20);
            t10 = *G<u32>(r8 + 0x24);
            t11 = *G<u32>(r4 + 0x1e8);
            t12 = *G<u32>(r4 + 0x1ec);
            t13 = (u32)(t8 >> 32);
            t14 = t10;
            t15 = (((u32)t8 >= t9) ? 0 : 1);
            t16 = (((t13 - t14) - t15) + t12) + (((((u32)t8 - t9) + t11) < ((u32)t8 - t9)) ? 1 : 0);
            *G<u32>(r4 + 0x1e8) = ((u32)t8 - t9) + t11;
            *G<u32>(r4 + 0x1ec) = t16;
            r0 = ((u32)t8 - t9) + t11;
            r1 = t16;
            r2 = t9;
            r3 = t10;
            r12 = r4 + 0x1e8;
            r14 = 0;
            r10 = t11;
            r11 = t12;
            goto L_104940;
        }
    }
    r10 = 0x55555556;
    r6 = 0;
    if ((r7 & 1) == 0) goto L_104a38;
    t17 = *G<u32>(r4 + 0x104);
    if ((s32)t17 < (s32)2) { *G<u32>(r4 + 0x104) = (((s32)t17 < (s32)2) ? (t17 + 1) : t17); }
    if ((s32)t17 >= (s32)2) { *G<u32>(r4 + 0x104) = r6; }
    t18 = (u32)sub_20B05C(0x400, 0, r2);
    t19 = *G<u32>(r4 + 0x104);
    t20 = (u64)(s64)(s32)r10 * (s64)(s32)(t19 + 1);
    t21 = ((u32)(t20 >> 32) - (u32)((s32)(u32)(t20 >> 32) >> 0x1f)) - (((u32)(t20 >> 32) - (u32)((s32)(u32)(t20 >> 32) >> 0x1f)) << 2);
    t23 = (u32)sub_20AF54(*G<u32>((r4 + (((t19 + 1) + t21) << 2)) + 0xbc), 0, 0, 0, f0);
    t24 = *G<u8>(r4 + 0x11d);
    r0 = t24;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    if (t24 == 0xf) goto L_104b14;
    if (r0 != 0x14) {
        if (r0 != 0x1e) goto L_104a38;
        t25 = *G<u8>(r4 + 0x11e);
        *G<u8>(r4 + 0x11e) = ((t25 == 0) ? 1 : ((t25 != 0) ? 0 : r1));
        r0 = t25;
        r1 = ((t25 == 0) ? 1 : ((t25 != 0) ? 0 : r1));
        goto L_104a38;
    }
    t26 = *G<u8>(r4 + 0x11e);
    r0 = t26;
    if (t26 >= 2) goto L_104a34;
L_104a28:
    *G<u8>(r4 + 0x11e) = r0 + 1;
    r0 = r0 + 1;
    goto L_104a38;
L_104a34:
    *G<u8>(r4 + 0x11e) = r6;
L_104a38:
    r5 = 0x401;
    if ((r7 & 2) != 0) {
        t27 = *G<u32>(r4 + 0x10c);
        if ((s32)t27 < (s32)2) { *G<u32>(r4 + 0x10c) = (((s32)t27 < (s32)2) ? (t27 + 1) : t27); }
        if ((s32)t27 >= (s32)2) { *G<u32>(r4 + 0x10c) = r6; }
        t28 = (u32)sub_20B05C(r5, 0, r2);
        t29 = *G<u32>(r4 + 0x10c);
        t30 = (u64)(s64)(s32)r10 * (s64)(s32)(t29 + 1);
        t31 = ((u32)(t30 >> 32) - (u32)((s32)(u32)(t30 >> 32) >> 0x1f)) - (((u32)(t30 >> 32) - (u32)((s32)(u32)(t30 >> 32) >> 0x1f)) << 2);
        t33 = (u32)sub_20AF54(*G<u32>((r4 + (((t29 + 1) + t31) << 2)) + 0xd4), 0, 0, 0, f0);
        r0 = t33;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        r3 = 0;
    }
    if ((r7 & 1) != 0) {
        t34 = *G<u32>(r4 + 0x108);
        if ((s32)t34 < (s32)2) { *G<u32>(r4 + 0x108) = (((s32)t34 < (s32)2) ? (t34 + 1) : t34); }
        if ((s32)t34 >= (s32)2) { *G<u32>(r4 + 0x108) = r6; }
        t35 = (u32)sub_20B05C(0x410, 0, r2);
        t36 = *G<u32>(r4 + 0x108);
        t37 = (u64)(s64)(s32)r10 * (s64)(s32)(t36 + 1);
        t38 = ((u32)(t37 >> 32) - (u32)((s32)(u32)(t37 >> 32) >> 0x1f)) - (((u32)(t37 >> 32) - (u32)((s32)(u32)(t37 >> 32) >> 0x1f)) << 2);
        t40 = (u32)sub_20AF54(*G<u32>((r4 + (((t36 + 1) + t38) << 2)) + 0xc8), 0, 0, 0, f0);
        r0 = t40;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        r3 = 0;
    }
    t43 = (u32)sub_20ADEC(*G<u32>((r4 + (*G<u32>(r4 + 0xb8) << 2)) + 0xb0), 0, r2, 0, f0);
    t45 = (u32)sub_10DE74();
    t47 = os_ticks();
    *G<u32>(r8 + 0x30) = (u32)t47;
    *G<u32>(r8 + 0x34) = (u32)(t47 >> 32);
    r0 = r7 & 2;
    r1 = (u32)(t47 >> 32);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((r7 & 1) == 0) goto L_104b24;
    r5 = ((r0 == 0) ? 0x400 : r5);
    if (r0 == 0) goto L_104b30;
    goto L_104b2c;
L_104b14:
    t48 = *G<u8>(r4 + 0x11e);
    r0 = t48;
    if (t48 >= 3) goto L_104a34;
    goto L_104a28;
L_104b24:
    if (r0 != 0) goto L_104b30;
L_104b2c:
    r5 = r9;
L_104b30:
    t49 = (u32)sub_10DFA8(r5);
    t50 = (u32)sub_20B08C(r9);
    *G<u32>(r4 + 0x134) = t50;
    return t50;
}

// 0x104b5c: machine-generated draft
GFUNC(0x104b5c, u32, sub_104B5C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t3{};
    u64 t1{};
    *G<float>(r0 + 0x1bc) = 0.0f;
    t1 = os_ticks();
    *G<u32>(r0 + 0x1c0) = (u32)t1;
    *G<u32>(r0 + 0x1c4) = (u32)(t1 >> 32);
    *G<u32>(r0 + 0x1d4) = (u32)(t1 >> 32);
    *G<u32>(r0 + 0x1d0) = (u32)t1;
    t2 = *G<u32>(0x2ef878);
    t3 = *G<u32>(0x2ef87c);
    *G<u32>(r0 + 0x1d8) = t2;
    *G<u32>(r0 + 0x1dc) = t3;
    *G<u32>(r0 + 0x1e0) = t2;
    *G<u32>(r0 + 0x1e4) = t3;
    *G<u32>(r0 + 0x1e8) = t2;
    *G<u32>(r0 + 0x1ec) = t3;
    *G<u16>(r0 + 0x1f6) = 0;
    *G<float>(r0 + 0x1f8) = 0.0f;
    *G<float>(r0 + 0x1fc) = 0.0f;
    *G<float>(r0 + 0x200) = 0.0f;
    *G<float>(r0 + 0x204) = 0.0f;
    return r0 + 0x1d0;
}

// 0x104bd4: machine-generated draft
// not decompiled yet: sub_107F70, sub_10DE3C, sub_10DF2C, sub_10E510, sub_111740, sub_20ADEC, sub_20B08C
GFUNC(0x104bd4, u32, sub_104BD4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t26{}, t27{}, t28{}, t3{}, t30{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t41{}, t42{}, t43{}, t45{}, t5{}, t6{}, t7{}, t8{};
    u64 t12{}, t32{}, t9{};
    float t40{};
    bool cnd_104cb4{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u8>(r0 + 0x11b);
    r4 = r0;
    r0 = t1;
    if (t1 < 3) {
        *G<u8>(r4 + 0x11b) = (r0 + 1) & 0xff;
        if (((r0 + 1) & 0xff) == 3) { t2 = (u32)sub_111740((r0 + 1) & 0xff); }
        if (((r0 + 1) & 0xff) == 3) { t3 = xr.r1; }
        r1 = ((((r0 + 1) & 0xff) == 3) ? t3 : r1);
        r0 = ((((r0 + 1) & 0xff) == 3) ? t2 : ((r0 + 1) & 0xff));
    }
    t4 = *G<u32>(r4);
    r0 = t4;
    if ((t4 & 3) != 0) {
        if ((r0 & 1) != 0) {
            *G<u32>(r4) = r0 & 0xfffffffe;
            r0 = 0x702;
        } else {
            if ((r0 & 2) == 0) goto L_104c3c;
            *G<u32>(r4) = r0 & 0xfffffffd;
            r0 = 0x700;
        }
        t5 = (u32)sub_10DF2C(r0);
        t6 = xr.r1;
        r1 = t6;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r0 = t5;
    }
L_104c3c:
    t7 = *G<u8>(r4 + 0x118);
    r0 = t7;
    r7 = 0x2ef870;
    r6 = r4 + 0x100;
    if (t7 == 0) {
        t8 = *G<u8>(r4 + 0x11b);
        r0 = t8;
        if (t8 >= 3) goto L_104ca8;
    }
    t9 = os_ticks();
    *G<u32>(r7 + 0x28) = (u32)t9;
    *G<u32>(r7 + 0x2c) = (u32)(t9 >> 32);
    t10 = (u32)sub_10E510(0x402, 0, 0, r3);
    t12 = os_ticks();
    t13 = *G<u32>(r7 + 0x28);
    t14 = *G<u32>(r7 + 0x2c);
    t15 = (u32)(t12 >> 32);
    t16 = t14;
    t17 = (((u32)t12 >= t13) ? 0 : 1);
    t18 = *G<u32>(r4 + 0x1e0);
    t20 = (((t15 - t16) - t17) + *G<u32>(r4 + 0x1e4)) + (((((u32)t12 - t13) + t18) < ((u32)t12 - t13)) ? 1 : 0);
    *G<u32>(r4 + 0x1e0) = ((u32)t12 - t13) + t18;
    *G<u32>(r4 + 0x1e4) = t20;
    t21 = (u32)sub_20B08C(0x402);
    *G<u32>(r4 + 0x130) = t21;
    r8 = 0x402;
    r5 = r4 + 0x1e0;
    r0 = t21;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_104ca8:
    t22 = *G<u8>(r4 + 0x11d);
    r0 = t22;
    if (t22 != 0) {
        t23 = *G<u8>(r6 + 0x18);
        if (t23 != 0) { t24 = *G<u8>(r4 + 0x11a); }
        cnd_104cb4 = (t23 != 0) && (((t23 != 0) ? t24 : r0) != 0x3c);
        r1 = t23;
        r0 = ((t23 != 0) ? t24 : r0);
        if (!(cnd_104cb4)) {
            t26 = *G<u8>(*G<u32>(r7) + 0x11e);
            r0 = t26;
            if (t26 != 0) goto L_104ce4;
        }
    }
    t27 = (u32)sub_10DE3C();
    *G<u8>(r4 + 0x11c) = t27;
    r0 = t27;
    r1 = 0;
    r14 = 0;
L_104ce4:
    t28 = *G<u32>(r4 + 0xb8);
    *G<u32>(r4 + 0xb8) = ((t28 != 0) ? 0 : ((t28 == 0) ? 1 : t28));
    t30 = (u32)sub_20ADEC(*G<u32>((r4 + (((t28 != 0) ? 0 : ((t28 == 0) ? 1 : t28)) << 2)) + 0xb0), 0, r2, 0, f0);
    t32 = os_ticks();
    *G<u32>(fr + 0) = (u32)t32;
    *G<u32>(fr + 4) = (u32)(t32 >> 32);
    t33 = *G<u8>(r6 + 0x19);
    r0 = t33;
    r1 = (u32)(t32 >> 32);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t33 == 0) {
        t34 = *G<u32>(fr + 0);
        t35 = *G<u32>(r4 + 0x1c0);
        t36 = *G<u32>(r4 + 0x1c4);
        t37 = r1;
        t38 = t36;
        t39 = ((t34 >= t35) ? 0 : 1);
        t40 = subf_20AD18(t34 - t35, (t37 - t38) - t39);
        *G<float>(r4 + 0x1bc) = t40;
        r0 = f2u(t40);
        r2 = 0;
        r3 = 0;
        r1 = 0;
        r14 = 0;
        f0 = t40;
        if ((s32)f2u(t40) <= (s32)0x3f800000) goto L_104d54;
    }
    t41 = *G<u32>(r4 + 0x114);
    *G<u32>(r4 + 0x1bc) = t41;
    r0 = t41;
L_104d54:
    t42 = *G<u32>(fr + 0);
    t43 = *G<u32>(fr + 4);
    *G<u32>(r4 + 0x1c0) = t42;
    *G<u32>(r4 + 0x1c4) = t43;
    t45 = (u32)sub_107F70(r4 + 0x1d0, fr + 0, *G<u8>(r4 + 0x11a));
    return t45;
}

// 0x104d84: machine-generated draft
// not decompiled yet: sub_107B68, sub_10C29C, sub_10C5A4, sub_10D01C, sub_10D1BC, sub_10DE74, sub_10DED4, sub_10DEEC, sub_10DF74, sub_20AA6C, sub_20AAFC, sub_20ABE4, sub_20ADEC, sub_20B08C
GFUNC(0x104d84, u32, sub_104D84, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t12{}, t14{}, t15{}, t16{}, t19{}, t2{}, t22{}, t23{}, t24{}, t3{}, t4{}, t6{}, t8{}, t9{};
    u64 t21{};
    bool cnd_104e00{};
    const Frame fr(56);   // 56 bytes of locals
    *G<u32>(r0 + 0x138) = 0;
    *G<u32>(r0 + 0x13c) = 0;
    *G<u32>(r0 + 0x140) = 0xf0;
    *G<u32>(r0 + 0x144) = 0x190;
    *G<u32>(r0 + 0x14c) = 0;
    *G<u32>(r0 + 0x150) = 0;
    *G<u32>(r0 + 0x154) = 0xf0;
    *G<u32>(r0 + 0x158) = 0x190;
    *G<u32>(r0 + 0x15c) = 0xf0;
    *G<u32>(r0 + 0x160) = 0x190;
    t1 = (u32)sub_107B68(r0 + 0x10, 0x20000, 0x400);
    t2 = (u32)sub_107B68(r0 + 0x60, 0x30000, 0x400);
    t3 = (u32)sub_10D1BC(0x10c29c, 0x10c400, 0, 0, f0);
    t4 = (u32)sub_20ABE4(2, r0 + 0xb0, 0, 0, 0.0f, 0.0f);
    r5 = r0;
    r4 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r8 = 0xf0;
    r14 = 0;
    r6 = 0x100000;
    r7 = 0x400;
    r0 = t4;
L_104e00:
    t6 = (u32)sub_20ADEC(*G<u32>((r5 + (r4 << 2)) + 0xb0), 0, r2, 0, f0);
    t8 = (u32)sub_20AAFC(r6, r7, 0, 0, 0.0f);
    t9 = (u32)sub_10DEEC(0x200, 0x300);
    t10 = (u32)sub_20AA6C();
    cnd_104e00 = (r4 + 1) < 2;
    r0 = t10;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_104e00) goto L_104e00;
    *G<u32>(r5 + 0xb8) = 0;
    t12 = (u32)sub_20ADEC(*G<u32>(r5 + 0xb0), 0, r2, 0, f0);
    *G<u32>(fr + 0) = 0x20000;
    *G<u32>(fr + 0x10) = 0x30000;
    *G<u32>(fr + 4) = 0x8051;
    *G<u32>(fr + 8) = r8;
    *G<u32>(fr + 0xc) = 0x140;
    t14 = (u32)sub_10C5A4(r5, 0x8051, 0xf0, 0x190, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(r5 + 0x1ac) = 1;
    t15 = (u32)sub_10C29C(0x20000, 0x103, 1, 0x5dc00);
    *G<u32>(r5 + 0x1b4) = t15;
    *G<u32>(r5 + 0x1b0) = 2;
    t16 = (u32)sub_10C29C(0x30000, 0x103, 2, 0x5dc00);
    *G<u32>(r5 + 0x1b8) = t16;
    *G<u32>(r5 + 0x1a8) = 0x190;
    *G<u32>(r5 + 0x1a4) = r8;
    *G<u32>(r5 + 0x164) = *G<u32>(r5 + 0x1b4);
    *G<u8>(r5 + 0x168) = 0;
    *G<u8>(r5 + 0x169) = 0;
    *G<u32>(r5 + 0x170) = 0x190;
    *G<u32>(r5 + 0x16c) = r8;
    *G<float>(r5 + 0x174) = 0.0f;
    *G<float>(r5 + 0x178) = 0.0f;
    *G<float>(r5 + 0x17c) = 0.0f;
    *G<float>(r5 + 0x180) = 0.0f;
    *G<u32>(r5 + 0x188) = *G<u32>(r5 + 0x1b8);
    *G<u8>(r5 + 0x18c) = 3;
    *G<u32>(r5 + 0x194) = 0x190;
    *G<u32>(r5 + 0x190) = r8;
    *G<float>(r5 + 0x198) = 1.0f;
    *G<u8>(r5 + 0x19c) = 0;
    t19 = (u32)sub_10DE74();
    t21 = os_ticks();
    *G<u32>(0x2ef8a0) = (u32)t21;
    *G<u32>(0x2ef8a4) = (u32)(t21 >> 32);
    *G<u16>(r5 + 8) = 0x190;
    *G<u16>(r5 + 0xa) = r8;
    *G<u16>(r5 + 0xc) = 0x140;
    *G<u16>(r5 + 0xe) = r8;
    t22 = (u32)sub_20B08C(0x402);
    *G<u32>(r5 + 0x134) = t22;
    t23 = (u32)sub_10DF74(0x402, 0x10c3fc);
    t24 = (u32)sub_10DED4(0x10c560);
    return sub_10D01C(0xffffffff);
}

// 0x1051b0: machine-generated draft
// not decompiled yet: sub_20CA54, sub_20CBBC, sub_20CCA8, sub_20CCC0, sub_20CD48, sub_20CD74, sub_20CDCC, sub_20D004
GFUNC(0x1051b0, u32, sub_1051B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t17{}, t18{}, t2{}, t20{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t29{}, t4{}, t6{}, t7{}, t8{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = *G<u32>(0x2e0fd4);
    *G<u32>(fr + 0) = t1;
    t2 = *G<u32>(t1 - 0x30);
    *G<u32>((fr + 0) + t2) = *G<u32>(0x2e0fd8);
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 0x10) = 0;
    *G<u32>(fr + 0x14) = 0;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = 0;
    t4 = (u32)sub_20CDCC(fr + 4, r0, 1, 0, f0, f1);
    r6 = 0;
    r4 = 0x2e0fd0;
    r3 = 0;
    r5 = fr + 0;
    r1 = t4 & 0x80000000;
    r2 = 0;
    r0 = t4;
    r14 = 0;
    if (((s32)(t4 & 0x80000000) < 0)) {
        if ((r0 >> 0x1f) != 0) { t6 = (u32)sub_20D004(r0, 0x105214); }
        r1 = 0x105214;
        r2 = r0 >> 0x1f;
        r0 = (((r0 >> 0x1f) != 0) ? t6 : r0);
    }
    t7 = *G<u32>(r4);
    *G<u32>(fr + 0) = t7;
    t8 = *G<u32>(t7 - 0x30);
    *G<u32>(r5 + t8) = *G<u32>(r4 + 0xc);
    t10 = (u32)sub_20CD74(fr + 4, fr + 0x18, 0, 0, f0, f1, 0, 0, f2, f3);
    if ((t10 >> 0x1f) != 0) { t11 = (u32)sub_20D004(t10, 0x105248); }
    t12 = *G<u32>(fr + 0x18);
    t14 = (u32)sub_20CD48(*G<u32>(0x2ef7e4), t12, 0x80);
    *G<u32>(0x2f0078) = t14;
    t15 = (u32)sub_20CCC0(fr + 4, fr + 0x18, t14, t12);
    if ((t15 >> 0x1f) != 0) { t17 = (u32)sub_20D004(t15, 0x105288); }
    t18 = *G<u32>(fr + 4);
    r0 = t18 & 0xfffffffe;
    r7 = fr + 0;
    r1 = 0x105288;
    r2 = t15 >> 0x1f;
    r3 = 0;
    r14 = 0;
    r4 = t12;
    r5 = 0x2f0078;
    if ((t18 & 0xfffffffe) != 0) {
        t20 = (u32)sub_20CCA8(*G<u32>(fr + 4) & 0xfffffffe, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        *G<u32>(fr + 4) = r6;
        r0 = t20;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t22 = (u32)sub_20CBBC(0x315be8, *G<u32>(r5), 0, 0xffffffff);
    t23 = (u32)sub_20CA54(0x315be8, 0x2f007c, 0x105330);
    t24 = (u32)sub_20CA54(0x315be8, 0x2f0084, 0x105340);
    t25 = (u32)sub_20CA54(0x315be8, 0x2f008c, 0x105350);
    t26 = (u32)sub_20CA54(0x315be8, 0x2f0094, 0x105360);
    t27 = *G<u32>(fr + 4);
    r0 = t27 & 0xfffffffe;
    r1 = 0;
    r3 = 0;
    r2 = 0;
    r14 = 0;
    if ((t27 & 0xfffffffe) != 0) {
        t29 = (u32)sub_20CCA8(*G<u32>(fr + 4) & 0xfffffffe, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        *G<u32>(fr + 4) = r6;
        r0 = t29;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x10536c: machine-generated draft
// not decompiled yet: sub_107388, sub_10BD0C, sub_10CAA4, sub_10CBA4, sub_10CBC0, sub_10CE1C, sub_10CF00, sub_20A9E8, sub_20AA2C
GFUNC(0x10536c, u32, sub_10536C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t10{}, t11{}, t13{}, t15{}, t16{}, t19{}, t2{}, t22{}, t23{}, t24{}, t27{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t4{}, t5{}, t6{}, t7{}, t8{};
    t1 = (u32)HAND(Game_Alloc_B(0x48));
    if (t1 != 0) { t2 = (u32)sub_10CE1C(t1, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
    *G<u32>(r0) = ((t1 != 0) ? t2 : t1);
    t3 = (u32)HAND(Game_Alloc_B(0x1ef8));
    if (t3 != 0) { t4 = (u32)sub_10CBC0(t3, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
    *G<u32>(r0 + 4) = ((t3 != 0) ? t4 : t3);
    t5 = (u32)HAND(Game_Alloc_B(0x10));
    if (t5 != 0) { t6 = (u32)sub_10CF00(t5); }
    *G<u32>(r0 + 8) = ((t5 != 0) ? t6 : t5);
    t7 = (u32)HAND(Game_Alloc_B(0x10));
    if (t7 != 0) { t8 = (u32)sub_10CAA4(t7); }
    *G<u32>(r0 + 0xc) = ((t7 != 0) ? t8 : t7);
    t10 = *G<u32>(*G<u32>(0x2ef870) + 8);
    t11 = (u32)sub_10BD0C(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
    t13 = (u32)sub_10CBA4(*G<u32>(r0 + 4), 0, (u32)(s32)(s16)t10, (u32)((s32)t10 >> 0x10));
    t15 = (u32)HAND(Game_Alloc_B(0x20));
    if (t15 != 0) { t16 = (u32)sub_20AA2C(t15, 7); }
    *G<u32>(r0 + 0x10) = ((t15 != 0) ? t16 : t15);
    t19 = *G<u32>(*G<u32>(*G<u32>(0x2ef858)) + 0x18);
    t22 = vcall(t19, 4, ((t15 != 0) ? t16 : t15), 0, t19);
    t23 = (u32)HAND(Game_Alloc_B(0x20));
    if (t23 != 0) { t24 = (u32)sub_20AA2C(t23, 7); }
    *G<u32>(r0 + 0x14) = ((t23 != 0) ? t24 : t23);
    t27 = *G<u32>(*G<u32>(*G<u32>(0x2ef858) + 4) + 0x18);
    t30 = vcall(t27, 4, ((t23 != 0) ? t24 : t23), 0, t27);
    t31 = *G<u32>(r0 + 0x10);
    *G<u32>(t31 + 0x14) = 0x106c90;
    *G<u32>(t31 + 0x1c) = r0;
    t32 = *G<u32>(r0 + 0x14);
    *G<u32>(t32 + 0x14) = 0x106c90;
    *G<u32>(t32 + 0x1c) = r0;
    t33 = (u32)sub_20A9E8(r0 + 0x18, 0x200, 0x100);
    t34 = (u32)sub_20A9E8(r0 + 0x2c, 0x200, 0x100);
    t35 = (u32)sub_107388(r0 + 0x40, 0x200, 0x100);
    return sub_107388(r0 + 0x54, 0x200, 0x100);
}

// 0x106068: machine-generated draft
// not decompiled yet: sub_1093FC, sub_20A544, sub_20A584, sub_20DE98
GFUNC(0x106068, u32, sub_106068, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_10613c{}, cnd_1061cc{}, cnd_10625c{};
    *G<u32>(r0) = 0x2e07f8;
    t1 = (u32)sub_20A584(r0 + 8);
    *G<u8>(t1 + 0x1295c) = 0;
    *G<u8>(t1 + 0x1295d) = 2;
    *G<u8>(t1 + 0x1295e) = 0xff;
    *G<u8>(t1 + 0x1295f) = 0xff;
    *G<u32>(t1 + 0x12960) = 0;
    *G<u8>(t1 + 0x12964) = 0;
    *G<u8>(t1 + 0x12965) = 2;
    *G<u8>(t1 + 0x12966) = 0xff;
    *G<u8>(t1 + 0x12967) = 0xff;
    *G<u32>(t1 + 0x12968) = 0;
    *G<u8>(t1 + 0x1296c) = 0;
    *G<u8>(t1 + 0x1296d) = 2;
    *G<u8>(t1 + 0x1296e) = 0xff;
    *G<u8>(t1 + 0x1296f) = 0xff;
    *G<u32>(t1 + 0x12970) = 0;
    *G<u32>(0x12988 + (t1 - 8)) = 0;
    *G<u32>((0x12988 | (u32)((s32)0x12988 >> 0xe)) + (t1 - 8)) = 0;
    t2 = (u32)HAND(VecCtor(t1 + 0x12aec, 0x11e154, 0x70, 0xc));
    t3 = (u32)HAND(VecCtor(t2 + 0x540, 0x11e148, 0x14, 0xc));
    *G<u32>(t3 - 0x6a0) = 0;
    t4 = (u32)sub_20DE98(t3 - 0x69c, 0x150);
    r1 = 0;
    r0 = t4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = 0;
    r5 = t3 - 0x6a0;
    f16 = 0.0f;
    r4 = 0;
L_10613c:
    *G<u8>((r5 + r4) + 0x154) = r6;
    t5 = (u32)sub_20A544((r5 + (((r4 << 3) - r4) << 4)) + 0x160);
    *G<u8>((r5 + ((r4 + (r4 << 2)) << 2)) + 0x6a0) = r6;
    *G<float>((r5 + ((r4 + (r4 << 2)) << 2)) + 0x6a4) = f16;
    *G<float>((r5 + ((r4 + (r4 << 2)) << 2)) + 0x6a8) = f16;
    *G<float>((r5 + ((r4 + (r4 << 2)) << 2)) + 0x6ac) = f16;
    *G<float>((r5 + ((r4 + (r4 << 2)) << 2)) + 0x6b0) = f16;
    cnd_10613c = (r4 + 1) < 0xc;
    r0 = (r5 + ((r4 + (r4 << 2)) << 2)) + 0x6a0;
    r1 = r4 + (r4 << 2);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_10613c) goto L_10613c;
    *G<u32>(r5 + 0x790) = r6;
    *G<u32>(r5 + 0x794) = r6;
    *G<u8>(r5 + 0x798) = r6;
    t6 = (u32)HAND(VecCtor(r5 + 0x900, 0x11e154, 0x70, 0xc));
    t7 = (u32)HAND(VecCtor(t6 + 0x540, 0x11e148, 0x14, 0xc));
    *G<u32>(t7 - 0x6a0) = r6;
    t8 = (u32)sub_20DE98(t7 - 0x69c, 0x150);
    r5 = t7 - 0x6a0;
    r1 = 0;
    r3 = 0;
    r2 = 0;
    r0 = t8;
    r14 = 0;
    r4 = 0;
L_1061cc:
    *G<u8>((r5 + r4) + 0x154) = r6;
    t9 = (u32)sub_20A544((r5 + (((r4 << 3) - r4) << 4)) + 0x160);
    *G<u8>((r5 + ((r4 + (r4 << 2)) << 2)) + 0x6a0) = r6;
    *G<float>((r5 + ((r4 + (r4 << 2)) << 2)) + 0x6a4) = f16;
    *G<float>((r5 + ((r4 + (r4 << 2)) << 2)) + 0x6a8) = f16;
    *G<float>((r5 + ((r4 + (r4 << 2)) << 2)) + 0x6ac) = f16;
    *G<float>((r5 + ((r4 + (r4 << 2)) << 2)) + 0x6b0) = f16;
    cnd_1061cc = (r4 + 1) < 0xc;
    r0 = (r5 + ((r4 + (r4 << 2)) << 2)) + 0x6a0;
    r1 = r4 + (r4 << 2);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_1061cc) goto L_1061cc;
    *G<u32>(r5 + 0x790) = r6;
    *G<u32>(r5 + 0x794) = r6;
    *G<u8>(r5 + 0x798) = r6;
    t10 = (u32)HAND(VecCtor(r5 + 0x900, 0x11e154, 0x70, 0xc));
    t11 = (u32)HAND(VecCtor(t10 + 0x540, 0x11e148, 0x14, 0xc));
    *G<u32>(t11 - 0x6a0) = r6;
    t12 = (u32)sub_20DE98(t11 - 0x69c, 0x150);
    r5 = t11 - 0x6a0;
    r1 = 0;
    r3 = 0;
    r2 = 0;
    r0 = t12;
    r14 = 0;
    r4 = 0;
L_10625c:
    *G<u8>((r5 + r4) + 0x154) = r6;
    t13 = (u32)sub_20A544((r5 + (((r4 << 3) - r4) << 4)) + 0x160);
    *G<u8>((r5 + ((r4 + (r4 << 2)) << 2)) + 0x6a0) = r6;
    *G<float>((r5 + ((r4 + (r4 << 2)) << 2)) + 0x6a4) = f16;
    *G<float>((r5 + ((r4 + (r4 << 2)) << 2)) + 0x6a8) = f16;
    *G<float>((r5 + ((r4 + (r4 << 2)) << 2)) + 0x6ac) = f16;
    *G<float>((r5 + ((r4 + (r4 << 2)) << 2)) + 0x6b0) = f16;
    cnd_10625c = (r4 + 1) < 0xc;
    r0 = (r5 + ((r4 + (r4 << 2)) << 2)) + 0x6a0;
    r1 = r5;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_10625c) goto L_10625c;
    *G<u32>(r1 + 0x790) = r6;
    *G<u32>(r1 + 0x794) = r6;
    *G<u8>(r1 + 0x798) = r6;
    t14 = (u32)sub_1093FC(r1 + 0x79c, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u8>(t14 + 0xdc8) = r6;
    *G<u8>(t14 + 0xdc9) = r6;
    *G<u8>(t14 + 0xdca) = r6;
    *G<u8>(t14 + 0xdcb) = r6;
    *G<u8>(t14 + 0xdcc) = r6;
    t15 = (u32)sub_20DE98(t14 + 0xdd0, 0x210);
    *G<u32>(t14 + 0xfe0) = 2;
    *G<u32>(t14 + 0xfe4) = r6;
    *G<u32>(0x15058 + (t14 - 0x14070)) = r6;
    return t14 - 0x14070;
}

// 0x10639c: machine-generated draft
// not decompiled yet: sub_10AA5C, sub_10B01C, sub_20A514, sub_20A528
GFUNC(0x10639c, u32, sub_10639C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t12{}, t13{}, t14{}, t15{}, t17{}, t18{}, t19{}, t2{}, t20{}, t22{}, t25{}, t28{}, t29{}, t3{}, t30{}, t32{}, t35{}, t40{}, t42{}, t45{}, t56{}, t59{}, t6{}, t8{}, t9{};
    float t69{}, t70{};
    bool cnd_1063ec{}, cnd_1064d8{};
    const Frame fr(40);   // 40 bytes of locals
    r4 = r0;
    r5 = 0;
L_1063ac:
    t2 = *G<u32>(*G<u32>(r4) + (r5 << 2));
    t3 = *G<u8>(t2 + 0x40);
    r0 = t2;
    r1 = t3;
    if (t3 != 0) {
        t6 = vcall(r0, 7, *G<u32>(*G<u32>(r0) + 0x1c), r2, r3);
        t69 = xr.s0;
        r1 = 0;
        r0 = t6;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t69;
    }
    t8 = *G<u32>(*G<u32>(r4 + 4) + (r5 << 2));
    t9 = *G<u8>(t8 + 0x40);
    r0 = t8;
    r1 = t9;
    if (t9 != 0) {
        t12 = vcall(r0, 7, *G<u32>(*G<u32>(r0) + 0x1c), r2, r3);
        t70 = xr.s0;
        r1 = 0;
        r0 = t12;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t70;
    }
    cnd_1063ec = (s32)(r5 + 1) < (s32)8;
    r5 = r5 + 1;
    if (cnd_1063ec) goto L_1063ac;
    *G<u32>(0x2f0834) = 0x2ef7f4;
    t13 = *G<u32>(r4);
    t14 = *G<u32>(0x2fee14);
    t15 = *G<u32>(0x2fee18);
    t17 = (u32)sub_20A528(*G<u32>(t13 + 8), t14, t15, 0x10, f0);
    t18 = *G<u32>(r4 + 4);
    t19 = *G<u32>(0x2fee14);
    t20 = *G<u32>(0x2fee18);
    t22 = (u32)sub_20A528(*G<u32>(t18 + 8), t19, t20, 4, 0.0f);
    t25 = (u32)sub_20A528(*G<u32>(*G<u32>(r4) + 0x10), 0x40, 0x40, 4, 0.0f);
    t28 = (u32)sub_20A528(*G<u32>(*G<u32>(r4 + 4) + 0x10), 0x40, 0x40, 4, 0.0f);
    t29 = (u32)sub_10B01C(0, 0x2ef7f4, 0, 0, 0.0f);
    *G<u32>(0x2470 + r4) = t29;
    *G<u32>(fr + 8) = 0x3e8;
    *G<u32>(fr + 4) = 0x200;
    *G<u8>(fr + 0) = 1;
    *G<u8>(fr + 0xc) = 0;
    t30 = (u32)sub_10AA5C(fr + 0, 0x2ef7f4, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(0x2474 + r4) = t30;
    t32 = (u32)sub_20A514(*G<u32>(0x2efa10), 0);
    t35 = (u32)sub_20A514(*G<u32>(0x2efa10), 1);
    r1 = t35;
    r0 = 0;
    r5 = t32;
    r3 = 0;
    r2 = 0;
    r14 = 0;
    r6 = 0x2efa10;
L_1064d8:
    *G<u32>(*G<u32>(*G<u32>(r4) + (r0 << 2)) + 0x50) = r5;
    t40 = *G<u32>(*G<u32>(r4 + 4) + (r0 << 2));
    *G<u32>(t40 + 0x50) = r1;
    cnd_1064d8 = (s32)(r0 + 1) < (s32)8;
    r2 = t40;
    r0 = r0 + 1;
    if (cnd_1064d8) goto L_1064d8;
    t42 = (u32)sub_20A514(*G<u32>(r6), 4);
    t45 = (u32)sub_20A514(*G<u32>(r6), 5);
    *G<u32>(*G<u32>(*G<u32>(r4) + 0x14) + 0x50) = t42;
    *G<u32>(*G<u32>(*G<u32>(r4 + 4) + 0x14) + 0x50) = t45;
    *G<u32>(*G<u32>(*G<u32>(r4) + 0x1c) + 0x50) = t42;
    *G<u32>(*G<u32>(*G<u32>(r4 + 4) + 0x1c) + 0x50) = t45;
    t56 = (u32)sub_20A514(*G<u32>(r6), 2);
    t59 = (u32)sub_20A514(*G<u32>(r6), 3);
    *G<u32>(*G<u32>(*G<u32>(r4) + 4) + 0x50) = t56;
    *G<u32>(*G<u32>(*G<u32>(r4 + 4) + 4) + 0x50) = t59;
    *G<u32>(*G<u32>(*G<u32>(r4) + 0x18) + 0x50) = t56;
    *G<u32>(*G<u32>(*G<u32>(r4 + 4) + 0x18) + 0x50) = t59;
    return t59;
}

// 0x106690: machine-generated draft
// not decompiled yet: sub_107F28, sub_107F48, sub_1087E4, sub_108BD0, sub_108F4C, sub_108F6C, sub_10A030, sub_10A100, sub_20A438, sub_20A4CC
GFUNC(0x106690, u32, sub_106690, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t12{}, t15{}, t17{}, t19{}, t2{}, t21{}, t23{}, t25{}, t27{}, t29{}, t3{}, t31{}, t33{}, t35{}, t37{}, t39{}, t4{}, t41{}, t43{}, t45{}, t47{}, t49{}, t5{}, t51{}, t53{}, t55{}, t57{}, t59{}, t61{}, t63{}, t7{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = (u32)sub_1087E4(r0 + 8, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    t2 = (u32)sub_10A100(t1 + 0x2404);
    *G<u32>(t2 + 0x60) = 3;
    *G<u32>(t2 + 0x64) = 0;
    *G<u16>(t2 + 0xac) = 0;
    *G<u16>(t2 + 0xf0) = 0;
    t3 = (u32)HAND(Game_Alloc(0x20));
    *G<u32>(t2 - 0x240c) = t3;
    t4 = (u32)HAND(Game_Alloc(0x20));
    *G<u32>(t2 - 0x2408) = t4;
    t5 = (u32)HAND(Game_Alloc_B(0x54));
    r0 = t5;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = 0;
    r4 = t2 - 0x240c;
    r6 = 0x2fedf0;
    if (t5 != 0) {
        *G<u32>(fr + 0) = r7;
        t7 = (u32)sub_108F6C(r0, (u32)(u16)*G<u32>(r6), 0x106a24, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t7;
        r14 = 0;
    }
    *G<u32>(*G<u32>(r4)) = r0;
    *G<u32>(*G<u32>(r4 + 4)) = 0x2fee1c;
    t10 = (u32)HAND(Game_Alloc_B(0x54));
    r1 = 0;
    r8 = 0x2fee1c;
    r0 = t10;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t10 != 0) {
        *G<u32>(fr + 0) = r7;
        t12 = (u32)sub_20A4CC(r0, (u32)(u16)*G<u32>(r6 + 4), 0x106a3c, 1, 0.0f, 0.0f, *G<u32>(fr + 0));
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t12;
        r14 = 0;
    }
    *G<u32>(*G<u32>(r4) + 4) = r0;
    *G<u32>(*G<u32>(r4 + 4) + 4) = r8;
    t15 = (u32)HAND(Game_Alloc_B(0x58));
    r1 = 0;
    r0 = t15;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t15 != 0) {
        *G<u32>(fr + 0) = r7;
        t17 = (u32)sub_20A438(r0, (u32)(u16)*G<u32>(r6 + 8), 0x106a4c, 2, 0.0f, 0.0f, *G<u32>(fr + 0));
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t17;
        r14 = 0;
    }
    *G<u32>(*G<u32>(r4) + 8) = r0;
    t19 = (u32)HAND(Game_Alloc_B(0x58));
    r1 = 0;
    r0 = t19;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = 1;
    if (t19 != 0) {
        *G<u32>(fr + 0) = r8;
        t21 = (u32)sub_20A438(r0, (u32)(u16)*G<u32>(r6 + 0xc), 0x106a5c, 2, 0.0f, 0.0f, *G<u32>(fr + 0));
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t21;
        r14 = 0;
    }
    *G<u32>(*G<u32>(r4 + 4) + 8) = r0;
    t23 = (u32)HAND(Game_Alloc_B(0x54));
    r1 = 0;
    r0 = t23;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t23 != 0) {
        *G<u32>(fr + 0) = r7;
        t25 = (u32)sub_108F4C(r0, (u32)(u16)*G<u32>(r6 + 0x10), 0x106a6c, 3, 0.0f, 0.0f, *G<u32>(fr + 0));
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t25;
        r14 = 0;
    }
    *G<u32>(*G<u32>(r4) + 0xc) = r0;
    t27 = (u32)HAND(Game_Alloc_B(0x54));
    r1 = 0;
    r0 = t27;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t27 != 0) {
        *G<u32>(fr + 0) = r8;
        t29 = (u32)sub_108F4C(r0, (u32)(u16)*G<u32>(r6 + 0x10), 0x106a80, 3, 0.0f, 0.0f, *G<u32>(fr + 0));
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t29;
        r14 = 0;
    }
    *G<u32>(*G<u32>(r4 + 4) + 0xc) = r0;
    t31 = (u32)HAND(Game_Alloc_B(0x58));
    r1 = 0;
    r0 = t31;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t31 != 0) {
        *G<u32>(fr + 0) = r7;
        t33 = (u32)sub_107F48(r0, (u32)(u16)*G<u32>(r6 + 0x14), 0x106a94, 5, 0.0f, 0.0f, *G<u32>(fr + 0));
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t33;
        r14 = 0;
    }
    *G<u32>(*G<u32>(r4) + 0x14) = r0;
    t35 = (u32)HAND(Game_Alloc_B(0x58));
    r1 = 0;
    r0 = t35;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t35 != 0) {
        *G<u32>(fr + 0) = r8;
        t37 = (u32)sub_107F48(r0, (u32)(u16)*G<u32>(r6 + 0x14), 0x106aa4, 5, 0.0f, 0.0f, *G<u32>(fr + 0));
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t37;
        r14 = 0;
    }
    *G<u32>(*G<u32>(r4 + 4) + 0x14) = r0;
    t39 = (u32)HAND(Game_Alloc_B(0x58));
    r1 = 0;
    r0 = t39;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t39 != 0) {
        *G<u32>(fr + 0) = r7;
        t41 = (u32)sub_20A438(r0, (u32)(u16)*G<u32>(r6 + 0x18), 0x106ab4, 4, 0.0f, 0.0f, *G<u32>(fr + 0));
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t41;
        r14 = 0;
    }
    *G<u32>(*G<u32>(r4) + 0x10) = r0;
    t43 = (u32)HAND(Game_Alloc_B(0x58));
    r1 = 0;
    r0 = t43;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t43 != 0) {
        *G<u32>(fr + 0) = r8;
        t45 = (u32)sub_20A438(r0, (u32)(u16)*G<u32>(r6 + 0x18), 0x106ac8, 4, 0.0f, 0.0f, *G<u32>(fr + 0));
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t45;
        r14 = 0;
    }
    *G<u32>(*G<u32>(r4 + 4) + 0x10) = r0;
    t47 = (u32)HAND(Game_Alloc_B(0x54));
    r1 = 0;
    r0 = t47;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t47 != 0) {
        *G<u32>(fr + 0) = r7;
        t49 = (u32)sub_107F28(r0, (u32)(u16)*G<u32>(r6 + 0x1c), 0x106adc, 6, 0.0f, 0.0f, *G<u32>(fr + 0));
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t49;
        r14 = 0;
    }
    *G<u32>(*G<u32>(r4) + 0x18) = r0;
    t51 = (u32)HAND(Game_Alloc_B(0x54));
    r1 = 0;
    r0 = t51;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t51 != 0) {
        *G<u32>(fr + 0) = r8;
        t53 = (u32)sub_107F28(r0, (u32)(u16)*G<u32>(r6 + 0x1c), 0x106aec, 6, 0.0f, 0.0f, *G<u32>(fr + 0));
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t53;
        r14 = 0;
    }
    *G<u32>(*G<u32>(r4 + 4) + 0x18) = r0;
    t55 = (u32)HAND(Game_Alloc_B(0x54));
    r1 = 0;
    r0 = t55;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t55 != 0) {
        *G<u32>(fr + 0) = r7;
        t57 = (u32)sub_108BD0(r0, (u32)(u16)*G<u32>(r6 + 0x20), 0x106afc, 7, 0.0f, 0.0f, *G<u32>(fr + 0));
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t57;
        r14 = 0;
    }
    *G<u32>(*G<u32>(r4) + 0x1c) = r0;
    t59 = (u32)HAND(Game_Alloc_B(0x54));
    r1 = 0;
    r0 = t59;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t59 != 0) {
        *G<u32>(fr + 0) = r8;
        t61 = (u32)sub_108BD0(r0, (u32)(u16)*G<u32>(r6 + 0x20), 0x106b0c, 7, 0.0f, 0.0f, *G<u32>(fr + 0));
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t61;
        r14 = 0;
    }
    *G<u32>(*G<u32>(r4 + 4) + 0x1c) = r0;
    t63 = (u32)sub_10A030(r4 + 0x240c, 0, 0, r3);
    return r4;
}

// 0x106ba0: machine-generated draft
// not decompiled yet: sub_10E474, sub_20A2A0, sub_20AA6C, sub_20ADEC
GFUNC(0x106ba0, u32, sub_106BA0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t17{}, t18{}, t2{}, t4{}, t7{};
    u64 t6{}, t9{};
    t1 = (u32)sub_20A2A0();
    t2 = *G<u32>(r0 + 0xb8);
    t4 = (u32)sub_20ADEC(*G<u32>((r0 + (((t2 != 0) ? 0 : ((t2 == 0) ? 1 : t2)) << 2)) + 0xb0), 0, 0, 0, 0.0f);
    t6 = os_ticks();
    *G<u32>(0x2ef890) = (u32)t6;
    *G<u32>(0x2ef894) = (u32)(t6 >> 32);
    t7 = (u32)sub_10E474(0, 0, 0, 0);
    t9 = os_ticks();
    t10 = *G<u32>(0x2ef890);
    t11 = *G<u32>(0x2ef894);
    t12 = (u32)(t9 >> 32);
    t13 = t11;
    t14 = (((u32)t9 >= t10) ? 0 : 1);
    t15 = *G<u32>(r0 + 0x1e8);
    t17 = (((t12 - t13) - t14) + *G<u32>(r0 + 0x1ec)) + (((((u32)t9 - t10) + t15) < ((u32)t9 - t10)) ? 1 : 0);
    *G<u32>(r0 + 0x1e8) = ((u32)t9 - t10) + t15;
    *G<u32>(r0 + 0x1ec) = t17;
    t18 = (u32)sub_20AA6C();
    return sub_20ADEC(*G<u32>((r0 + (*G<u32>(r0 + 0xb8) << 2)) + 0xb0), 0, 0, 0, 0.0f);
}

// 0x106e40: machine-generated draft
// not decompiled yet: sub_1124B8, sub_209E88, sub_209EA8
GFUNC(0x106e40, u32, sub_106E40, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t24{}, t25{}, t26{}, t27{}, t28{}, t3{}, t30{}, t31{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_106f68{};
    const Frame fr(72);   // 72 bytes of locals
    *G<u8>(fr + 1) = 1;
    *G<u32>(fr + 4) = 4;
    *G<u32>(fr + 8) = 8;
    *G<u32>(fr + 0xc) = 1;
    *G<u8>(fr + 0) = 0;
    t1 = (u32)sub_209EA8(fr + 0, 0x2ef7f4, 0, 0, f0, f1);
    *G<u32>(r0) = t1;
    *G<u8>(fr + 0x10) = 1;
    *G<u8>(fr + 0x11) = 1;
    *G<u32>(fr + 0x1c) = 1;
    *G<u32>(fr + 0x14) = 0;
    *G<u32>(fr + 0x18) = 1;
    t2 = (u32)sub_1124B8(fr + 0x10, 0x2ef7f4, 0, 0, 0.0f);
    *G<u32>(r0 + 4) = t2;
    t3 = *G<u32>(r0);
    t4 = *G<u32>(t3 + 0xc);
    r3 = 0;
    r1 = t2;
    r11 = 1;
    r2 = 0;
    r5 = r0;
    r14 = 0;
    r4 = t3;
    r7 = t2;
    r10 = 0;
    r0 = t4;
    if (t4 != 0) {
        if (r0 == r1) goto L_106ff4;
        t5 = (u32)sub_209E88(r0, r1);
        r0 = t5;
        r14 = 0;
        if (t5 != 0) goto L_106ff4;
    }
    t6 = *G<u32>(r7 + 0xc);
    r0 = t6;
    if (t6 == 0) {
        t7 = *G<u32>(r4 + 0x18);
        t8 = *G<u32>(r4 + 0x1c);
        t9 = *G<u32>(r4 + 0x20);
        r0 = t9 & 0x3fffffff;
        r3 = t8 - t7;
        r2 = t9;
        r1 = 1;
        if ((s32)(t9 & 0x3fffffff) <= (s32)(u32)((s32)(t8 - t7) >> 2)) {
            t10 = (s32)(r2 & 0x3fffffff) >= (s32)((r0 == 0) ? 1 : ((r0 != 0) ? (r0 << 1) : r6));
            r6 = ((r0 == 0) ? 1 : ((r0 != 0) ? (r0 << 1) : r6));
            r0 = r2 & 0x3fffffff;
            if (t10 == 0) {
                t11 = *G<u32>(r4 + 0x14);
                r0 = t11;
                if (t11 != 0) {
                    r1 = r2 & 0xc0000000;
                    if ((r2 & 0xc0000000) == 0x40000000) goto L_106f38;
                }
                r1 = r10;
                goto L_106fe8;
            L_106f38:
                t14 = vcall(r0, 2, r6 << 2, 0x20);
                t15 = *G<u32>(r4 + 0x18);
                t16 = *G<u32>(r4 + 0x1c);
                r1 = t14;
                r2 = t16;
                r3 = 0;
                r0 = t15;
                r14 = 0;
                r8 = t14;
                r9 = 0;
                if (t15 != t16) {
                L_106f68:
                    if (r1 != 0) { t17 = *G<u32>(r0); }
                    if (r1 != 0) { *G<u32>(r1) = ((r1 != 0) ? t17 : r12); }
                    cnd_106f68 = (r0 + 4) != r2;
                    r12 = ((r1 != 0) ? t17 : r12);
                    r0 = r0 + 4;
                    r1 = r1 + 4;
                    if (cnd_106f68) goto L_106f68;
                    t18 = *G<u32>(r4 + 0x1c);
                    t19 = *G<u32>(r4 + 0x18);
                    r0 = t18 - t19;
                    r1 = t19;
                    r9 = (u32)((s32)(t18 - t19) >> 2);
                }
                t20 = *G<u32>(r4 + 0x18);
                r1 = t20;
                if (t20 != 0) {
                    t21 = *G<u32>(r4 + 0x14);
                    t24 = vcall(t21, 3, r1, *G<u32>(*G<u32>(t21) + 0xc), r3);
                    r0 = t24;
                    r2 = 0;
                    r1 = 0;
                    r3 = 0;
                    r14 = 0;
                }
                *G<u32>(r4 + 0x1c) = r8 + (r9 << 2);
                *G<u32>(r4 + 0x18) = r8;
                t25 = *G<u32>(r4 + 0x20);
                *G<u32>(r4 + 0x20) = (t25 & 0xc0000000) | r6;
                r0 = (t25 & 0xc0000000) | r6;
                r1 = r11;
            }
        }
        t26 = *G<u32>(r4 + 0x1c);
        if (t26 != 0) { *G<u32>(t26) = r7; }
        t27 = *G<u32>(r4 + 0x1c);
        *G<u32>(r4 + 0x1c) = t27 + 4;
        r0 = t27 + 4;
    L_106fe8:
        if (r1 != 0) { t28 = *G<u32>(r4 + 0x10); }
        if (r1 != 0) { *G<u32>(r7 + 0xc) = ((r1 != 0) ? t28 : r0); }
        r0 = ((r1 != 0) ? t28 : r0);
    }
L_106ff4:
    t30 = *G<u32>(*G<u32>(r5 + 4) + 8);
    *G<float>(t30 + 0xb4) = 0.30000001192092896f;
    *G<float>(t30 + 0xb8) = 0.30000001192092896f;
    *G<float>(t30 + 0xbc) = 0.5f;
    *G<float>(t30 + 0xc0) = 1.0f;
    t31 = *G<u32>(t30 + 0xc8);
    *G<u32>(((t31 != 0) ? (t31 + (t30 + 0xc8)) : r10)) = r11;
    *G<float>(((t31 != 0) ? (t31 + (t30 + 0xc8)) : r10) + 0xc) = 40.0f;
    *G<float>(((t31 != 0) ? (t31 + (t30 + 0xc8)) : r10) + 4) = 10.0f;
    *G<float>(((t31 != 0) ? (t31 + (t30 + 0xc8)) : r10) + 8) = 500.0f;
    return t30 + 0xc8;
}

// 0x107210: machine-generated draft
// not decompiled yet: sub_209DF4, sub_20BC2C
GFUNC(0x107210, u32, sub_107210, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    float f1{}, f2{}, f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t13{}, t17{}, t18{}, t19{}, t2{}, t20{}, t27{}, t28{}, t29{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    u64 t12{}, t7{};
    float t21{}, t22{}, t23{}, t24{}, t25{}, t26{};
    bool cnd_10734c{};
    t1 = *G<u32>(r0 + 0x14);
    t2 = *G<u8>(t1 + 0x34);
    r4 = r0;
    f18 = 0.0f;
    f17 = 0.5f;
    r1 = t2;
    r0 = t1;
    if (t2 != 0) {
        t3 = (u32)sub_209DF4(r0 + 0x10, 0, r2);
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t3 != 0) {
            t4 = *G<u32>(r4 + 0x10);
            t5 = *G<u32>(t4 + 4);
            t6 = *G<u32>((t4 + ((t5 - 1) << 2)) + 0x58);
            t7 = (u64)(s64)(s32)0x55555556 * (s64)(s32)t6;
            t8 = ((u32)(t7 >> 32) - (u32)((s32)(u32)(t7 >> 32) >> 0x1f)) - (((u32)(t7 >> 32) - (u32)((s32)(u32)(t7 >> 32) >> 0x1f)) << 2);
            t9 = (t4 + (((t5 - 1) + ((t5 - 1) << 1)) << 2)) + ((t6 + t8) << 2);
            t10 = *G<u32>((t4 + (t5 << 2)) + 0x58);
            t12 = (u64)(s64)(s32)0x55555556 * (s64)(s32)t10;
            t13 = ((u32)(t12 >> 32) - (u32)((s32)(u32)(t12 >> 32) >> 0x1f)) - (((u32)(t12 >> 32) - (u32)((s32)(u32)(t12 >> 32) >> 0x1f)) << 2);
            t17 = (u32)sub_20BC2C(*G<u32>(r4 + 0x14) + 0x18, 0, 0, t10);
            t18 = xr.r1;
            r0 = t17;
            r1 = t18;
            r3 = 0;
            r2 = 0;
            r6 = (t5 - 1) + ((t5 - 1) << 1);
            r5 = (u32)(t12 >> 32) - (u32)((s32)(u32)(t12 >> 32) >> 0x1f);
            r14 = 0;
        }
        t19 = *G<u8>(r4 + 0x35);
        if (t19 != 0) { t20 = *G<u32>(r4 + 0x14); }
        if (t19 == 0) { t21 = *G<float>(r4 + 0x38); }
        if (t19 != 0) { t22 = subf_10E8C4(); }
        t23 = *G<float>(r4 + 0x3c);
        t24 = t23 + (((t19 != 0) ? t22 : ((t19 == 0) ? t21 : f0)) - t23) * 0.20000000298023224f;
        *G<float>(r4 + 0x3c) = t24;
        r0 = ((t19 != 0) ? t20 : t19);
        f0 = ((t19 != 0) ? t22 : ((t19 == 0) ? t21 : f0)) - t23;
        f1 = t24;
        f2 = 0.20000000298023224f;
        f16 = t24 * f17;
    } else {
        t25 = *G<float>(r0 + 0x20);
        *G<float>(r4 + 0x3c) = f18;
        f0 = f18;
        f16 = t25 * f17;
    }
    t26 = subf_209D58(0, 0, 0, 0, (!(f16 < f18) ? (f16 + f17) : ((f16 < f18) ? (f16 - f17) : f0)));
    t27 = *G<u32>(r4 + 0x28);
    t28 = (s32)((ftos(t26) + (u32)((s32)((t27 - 0x190) + ((t27 - 0x190) >> 0x1f)) >> 1)) + 0x190) > (s32)t27;
    t29 = ((t28 != 0) ? (t27 - 0x190) : (ftos(t26) + (u32)((s32)((t27 - 0x190) + ((t27 - 0x190) >> 0x1f)) >> 1)));
    if (t28 != 0) { *G<u32>(r4 + 0x20) = t29; }
    f0 = u2f(ftos(t26));
    r0 = t27;
    r1 = ftos(t26);
    r2 = t29;
    r3 = 0;
    r14 = 0;
    r12 = (t27 - 0x190) + ((t27 - 0x190) >> 0x1f);
    r5 = (ftos(t26) + (u32)((s32)((t27 - 0x190) + ((t27 - 0x190) >> 0x1f)) >> 1)) + 0x190;
    if (t28 == 0) {
        if ((s32)r2 < (s32)0) { *G<u32>(r4 + 0x20) = r3; }
        if ((s32)r2 >= (s32)0) { *G<u32>(r4 + 0x20) = r2; }
    }
    if ((s32)(((u32)((s32)r12 >> 1) - r1) + 0x190) > (s32)r0) { *G<u32>(r4 + 0x24) = (((s32)(((u32)((s32)r12 >> 1) - r1) + 0x190) > (s32)r0) ? (r0 - 0x190) : r0); }
    cnd_10734c = (s32)(((u32)((s32)r12 >> 1) - r1) + 0x190) > (s32)r0;
    r2 = ((u32)((s32)r12 >> 1) - r1) + 0x190;
    r0 = (((s32)(((u32)((s32)r12 >> 1) - r1) + 0x190) > (s32)r0) ? (r0 - 0x190) : r0);
    r1 = (u32)((s32)r12 >> 1) - r1;
    if (!(cnd_10734c)) {
        if ((s32)r1 < (s32)0) { *G<u32>(r4 + 0x24) = r3; }
        if ((s32)r1 >= (s32)0) { *G<u32>(r4 + 0x24) = r1; }
    }
    return r0;
}

// 0x107444: machine-generated draft
// not decompiled yet: sub_113674, sub_1FAB28, sub_1FCA48, sub_20BDE8
GFUNC(0x107444, u32, sub_107444, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    float f4{}, f5{}, f6{}, f7{}, f16{};
    u32 t1{}, t10{}, t13{}, t14{}, t15{}, t2{}, t20{}, t22{}, t27{}, t3{}, t35{}, t36{}, t38{}, t39{}, t40{}, t42{}, t43{}, t44{}, t46{}, t47{}, t48{}, t53{}, t55{}, t56{}, t57{}, t60{}, t63{}, t65{};
    float t21{}, t23{}, t24{}, t25{}, t26{}, t28{}, t29{}, t30{}, t31{}, t32{}, t33{}, t34{}, t49{}, t50{}, t51{}, t52{};
    const Frame fr(152);   // 152 bytes of locals
    t1 = *G<u32>(r0);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u8>(r4 + 0x6ec);
        r1 = t2;
        if (t2 == 0) {
            t3 = *G<u32>(r4 + 0x6c8);
            r1 = t3;
            if (t3 == 0) goto L_1074ec;
            *G<u32>(fr + 0x18) = *G<u32>(r4 + 0x20);
            *G<u32>(fr + 0x1c) = *G<u32>(r4 + 0x24);
            *G<u32>(fr + 0x20) = *G<u32>(r4 + 0x28);
            *G<u32>(fr + 0x24) = *G<u32>(r4 + 0x2c);
            *G<u32>(fr + 0x28) = *G<u32>(r4 + 0x30);
            *G<u32>(fr + 0x2c) = *G<u32>(r4 + 0x34);
            t10 = *G<u32>(r4);
            t13 = vcallx(t10, 2, r4 + 4, *G<u32>(*G<u32>(t10) + 8), r3, f0, f1, 0, 0, f2, f3);
            t14 = *G<u8>(r4 + 6);
            t15 = *G<u8>(r4 + 0x36a);
            r0 = t14;
            r1 = t15;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r5 = r4 + 0x400;
            if (t14 == t15) goto L_107508;
            *G<u32>(r4 + 0x6c8) = 0;
            *G<float>(r5 + 0x2e8) = 0.0f;
            r0 = 0;
            f0 = 0.0f;
        }
    }
    return r0;
L_1074ec:
    return vcallx(r0, 2, r4 + 4, 0, r3, f0, f1, 0, 0, f2, f3);
L_107508:
    t20 = (u32)HAND(Tween_Step(r4 + 0x6c4, *G<float>(*G<u32>(0x2ef870) + 0x1bc)));
    t21 = *G<float>(r5 + 0x2e8);
    t22 = *G<u8>(r4 + 6);
    r0 = t22;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f1 = 1.0f;
    f2 = t21;
    f16 = 1.0f - t21;
    if (t22 == 0) {
        t23 = *G<float>(r4 + 0x36c);
        t24 = *G<float>(r4 + 0x370);
        t25 = *G<float>(r4 + 8);
        t26 = *G<float>(r4 + 0xc);
        *G<float>(r4 + 8) = (t23 * f2) + t25 * f16;
        t27 = *G<u16>(r4 + 4);
        *G<float>(r4 + 0xc) = (t24 * f2) + t26 * f16;
        *G<u16>(r4 + 4) = (u32)(u16)(t27 | 1) | 1;
        f0 = (t23 * f2) + t25 * f16;
        f5 = t24;
        r0 = r4 + 8;
        f3 = t25;
        f4 = t26;
        r1 = (u32)(u16)(t27 | 1) | 1;
        f2 = (t24 * f2) + t26 * f16;
    }
    t28 = *G<float>(r4 + 0x37c);
    t29 = *G<float>(r5 + 0x2e8);
    t30 = *G<float>(r4 + 0x380);
    t31 = *G<float>(r5 + 0x2bc);
    t32 = *G<float>(r4 + 0x18);
    t33 = *G<float>(r4 + 0x358);
    t34 = *G<float>(r4 + 0x1c);
    *G<float>(r4 + 0x18) = (t28 * t29) + t32 * f16;
    t35 = *G<u16>(r4 + 4);
    *G<float>(r4 + 0x1c) = (t30 * t29) + t34 * f16;
    *G<u16>(r4 + 4) = (u32)(u16)(t35 | 1) | 1;
    t36 = (u32)sub_113674(r4 + 4, 0, 0, 0, (t31 * t29) + t33 * f16, f1);
    t38 = (u32)sub_1FAB28(fr + 0x54, r4 + 0x384, 0, 0, *G<float>(r5 + 0x2e8));
    t39 = (u32)sub_1FAB28(fr + 0x30, r4 + 0x20, 0, 0, f16);
    t40 = (u32)sub_1FCA48(fr + 0, fr + 0x30, fr + 0x54);
    t42 = (u32)sub_1FAB28(fr + 0x60, r4 + 0x390, 0, 0, *G<float>(r5 + 0x2e8));
    t43 = (u32)sub_1FAB28(fr + 0x3c, r4 + 0x2c, 0, 0, f16);
    t44 = (u32)sub_1FCA48(fr + 0xc, fr + 0x3c, fr + 0x60);
    t46 = (u32)sub_1FAB28(fr + 0x6c, r4 + 0x39c, 0, 0, *G<float>(r5 + 0x2e8));
    t47 = (u32)sub_1FAB28(fr + 0x48, r4 + 0x38, 0, 0, f16);
    t48 = (u32)sub_1FCA48(fr + 0x78, fr + 0x48, fr + 0x6c);
    t49 = *G<float>(fr + 0);
    t50 = *G<float>(fr + 0xc);
    f0 = t49;
    f3 = (t31 * t29) + t33 * f16;
    f2 = (t30 * t29) + t34 * f16;
    f7 = t31;
    f6 = t32;
    f4 = t33;
    f5 = t34;
    r0 = t48;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    f1 = t50;
    r3 = 0;
    if (t49 == t50) {
        t51 = *G<float>(fr + 8);
        t52 = *G<float>(fr + 0x14);
        f0 = t51;
        f1 = t52;
        if (t51 == t52) {
            t53 = (u32)sub_20BDE8(fr + 0, fr + 0x18);
            t55 = (u32)sub_20BDE8(fr + 0xc, fr + 0x24);
            t56 = xr.r1;
            r1 = t56;
            r0 = t55;
            r2 = 0;
            r14 = 0;
        }
    }
    t57 = (u32)sub_20BDE8(r4 + 0x20, fr + 0);
    *G<u16>(r4 + 4) = *G<u16>(r4 + 4) | 3;
    t60 = (u32)sub_20BDE8(r4 + 0x2c, fr + 0xc);
    *G<u16>(r4 + 4) = *G<u16>(r4 + 4) | 3;
    t63 = (u32)sub_20BDE8(r4 + 0x38, fr + 0x78);
    t65 = *G<u16>(r4 + 4);
    *G<u16>(r4 + 4) = t65 | 2;
    return t65 | 2;
}

// 0x1077f4: machine-generated draft
// not decompiled yet: sub_209970, sub_20C510
GFUNC(0x1077f4, u32, sub_1077F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_107878{}, cnd_107888{}, cnd_107920{}, cnd_10792c{};
    r5 = 0;
    r4 = r0;
    r7 = r1;
    r8 = 0;
L_107808:
    t1 = *G<u32>(r4 + (r5 << 3));
    r6 = r4 + (r5 << 3);
    r1 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_20C510(r7, r1);
        r0 = t2;
        r2 = 0;
        r14 = 0;
        if ((s32)t2 >= (s32)0) {
            t3 = *G<u32>(r4 + 0xa0);
            r0 = t3;
            if (t3 != 0) {
                t4 = *G<u32>(r0);
                t5 = *G<u32>(r6);
                if (t4 == t5) { *G<u32>(r4 + 0xa0) = r8; }
                r0 = t4;
                r1 = t5;
            }
            t6 = *G<u32>(r4 + 0xd8);
            if ((s32)t6 > (s32)0) { t7 = *G<u32>(r6); }
            r2 = t6;
            r0 = 0;
            r1 = (((s32)t6 > (s32)0) ? t7 : r1);
            if ((s32)t6 > (s32)0) {
            L_10785c:
                t8 = *G<u32>((r4 + (r0 << 2)) + 0xb0);
                r3 = t8;
                if (t8 == r1) {
                    *G<u32>((r4 + (r0 << 2)) + 0xb0) = r8;
                    r0 = r4 + (r0 << 2);
                } else {
                    cnd_107878 = (s32)r2 > (s32)(r0 + 1);
                    r0 = r0 + 1;
                    if (cnd_107878) goto L_10785c;
                }
            }
            *G<u32>(r6) = r8;
        }
    }
    cnd_107888 = (s32)(r5 + 1) < (s32)0x14;
    r5 = r5 + 1;
    if (cnd_107888) goto L_107808;
    t10 = (u32)sub_20C510(r7, *G<u32>(r4 + 0xa4));
    if ((s32)t10 >= (s32)0) { *G<u32>(r4 + 0xa4) = r8; }
    t12 = (u32)sub_20C510(r7, *G<u32>(r4 + 0xa8));
    if ((s32)t12 >= (s32)0) { *G<u32>(r4 + 0xa8) = r8; }
    t13 = *G<u32>(r4 + 0xac);
    t14 = (u32)sub_20C510(r7, t13);
    if ((s32)t14 >= (s32)0) { *G<u32>(r4 + 0xac) = r8; }
    t15 = *G<u32>(r4 + 0xa0);
    r1 = t13;
    r0 = t15;
    r2 = 0;
    r14 = 0;
    if (t15 == 0) {
        t16 = *G<u32>(r4 + 0xa4);
        r0 = t16;
        if (t16 != 0) {
            t17 = *G<u32>(r0 + 0x4dc);
            t18 = *G<u8>(r0 + 0x4f4);
            r2 = t17;
            r3 = t18;
            r0 = 0;
        L_1078f4:
            t19 = *G<u32>(r4 + (r0 << 3));
            r1 = t19;
            if (t19 != 0) {
                t20 = *G<u32>(r1 + 0xc);
                r12 = t20;
                if (t20 == r2) {
                    t21 = *G<u8>(r1 + 0x4f4);
                    r1 = t21;
                    if (t21 == r3) {
                        r8 = r4 + (r0 << 3);
                        goto L_10792c;
                    }
                }
            }
            cnd_107920 = (s32)(r0 + 1) < (s32)0x14;
            r0 = r0 + 1;
            if (cnd_107920) goto L_1078f4;
        L_10792c:
            *G<u32>(r4 + 0xa0) = r8;
            if (r8 != 0) { t22 = *G<u32>(r8); }
            cnd_10792c = (r8 == 0) || (((r8 != 0) ? t22 : r0) == 0);
            r0 = ((r8 != 0) ? t22 : r0);
            if (!(cnd_10792c)) {
                return sub_209970(r0, 0, 0, r3, 0.0f, -1.0f, 0, 0, f2, f3);
            }
        }
    }
    return r0;
}

// 0x107964: machine-generated draft
// not decompiled yet: sub_20DE98
GFUNC(0x107964, u32, sub_107964, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    *G<u32>(r0 + 0xa0) = 0;
    *G<u32>(r0 + 0xa4) = 0;
    *G<u32>(r0 + 0xa8) = 0;
    *G<u32>(r0 + 0xac) = 0;
    *G<u32>(r0 + 0xd8) = 0;
    *G<u32>(r0 + 0xdc) = 0x2df0d4;
    *G<u32>(r0 + 0xe0) = 0;
    *G<float>(r0 + 0x100) = 0.0f;
    *G<u32>(r0 + 0x118) = 0;
    *G<u32>(r0 + 0x11c) = 0;
    *G<u32>(r0 + 0x120) = 0;
    *G<u32>(r0 + 0x124) = 0;
    *G<u32>(r0 + 0x128) = 0;
    *G<u8>(r0 + 0x12c) = *G<u8>(r0 + 0x12c) & 0xfffffff8;
    *G<u8>(r0 + 0x12d) = 0;
    t2 = (u32)sub_20DE98(r0, 0xa0);
    *G<u32>(r0 + 0xb0) = 0;
    *G<u32>(r0 + 0xb4) = 0;
    *G<u32>(r0 + 0xb8) = 0;
    *G<u32>(r0 + 0xbc) = 0;
    *G<u32>(r0 + 0xc0) = 0;
    *G<u32>(r0 + 0xc4) = 0;
    *G<u32>(r0 + 0xc8) = 0;
    *G<u32>(r0 + 0xcc) = 0;
    *G<u32>(r0 + 0xd0) = 0;
    *G<u32>(r0 + 0xd4) = 0;
    return r0;
}

// 0x107a00: machine-generated draft
// not decompiled yet: sub_10EC40, sub_112300, sub_1123F0, sub_209460, sub_209550, sub_209EA8
GFUNC(0x107a00, u32, sub_107A00, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t10{}, t11{}, t12{}, t2{}, t4{}, t5{}, t7{}, t8{};
    const Frame fr(64);   // 64 bytes of locals
    *G<u8>(fr + 1) = 1;
    *G<u32>(fr + 0xc) = 1;
    *G<u32>(fr + 4) = 4;
    *G<u32>(fr + 8) = 8;
    *G<u8>(fr + 0) = 0;
    t1 = (u32)sub_209EA8(fr + 0, 0x2ef7f4, 0, 0, f0, f1);
    *G<u32>(r0 + 8) = t1;
    *G<u8>(fr + 0x10) = 1;
    *G<u8>(fr + 0x11) = 1;
    *G<u32>(fr + 0x1c) = 1;
    *G<u32>(fr + 0x14) = 0;
    *G<u32>(fr + 0x18) = 1;
    t2 = (u32)sub_1123F0(fr + 0x10, 0x2ef7f4, 0, 0, 0.0f);
    *G<u32>(r0 + 0xc) = t2;
    t4 = (u32)sub_209550(*G<u32>(r0 + 8), t2, 0, 0, 0.0f);
    t5 = (u32)sub_209460(r0, r1, 0, 0, f0);
    *G<u32>(r0 + 0x1c) = *G<u32>(r0 + 0xc);
    *G<u8>(fr + 1) = 1;
    *G<u32>(fr + 0xc) = 1;
    *G<u32>(fr + 4) = 4;
    *G<u32>(fr + 8) = 8;
    *G<u8>(fr + 0) = 0;
    t7 = (u32)sub_209EA8(fr + 0, 0x2ef7f4, 0, 0, 0.0f, 0.0f);
    *G<u32>(r0 + 0x14) = t7;
    *G<u8>(fr + 0x10) = 1;
    *G<u8>(fr + 0x11) = 1;
    *G<u32>(fr + 0x1c) = 1;
    *G<u32>(fr + 0x14) = 0;
    *G<u32>(fr + 0x18) = 1;
    t8 = (u32)sub_112300(fr + 0x10, 0x2ef7f4, 0, 0, 0.0f);
    *G<u32>(r0 + 0x18) = t8;
    t10 = (u32)sub_209550(*G<u32>(r0 + 0x14), t8, 0, 0, 0.0f);
    t11 = (u32)sub_10EC40(r0, r1, 0, 0, f0);
    t12 = *G<u32>(r0 + 0x18);
    *G<u32>(r0 + 0x20) = t12;
    return t12;
}

// 0x107b1c: machine-generated draft
GFUNC(0x107b1c, u32, sub_107B1C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    *G<u8>(r0) = 0;
    *G<u8>(r0 + 1) = 0;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0 + 0x10) = 0;
    *G<u32>(r0 + 0x14) = 0;
    *G<u32>(r0 + 0x18) = 0;
    t1 = (u32)HAND(VecCtor(r0 + 0x1c, 0x112e90, 4, 2));
    return t1 - 0x1c;
}

// 0x107c8c: machine-generated draft
// not decompiled yet: sub_1077F4, sub_10BD5C, sub_10EA40, sub_112D24, sub_2093DC, sub_2093F4, sub_2096B0, sub_20C510, sub_20C544
GFUNC(0x107c8c, u32, sub_107C8C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f1{}, f2{}, f3{}, f16{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t17{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t27{}, t29{}, t3{}, t31{}, t33{}, t34{}, t35{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0 + 0xb90);
    r5 = r0;
    r7 = 0;
    r4 = r0 + 0xb90;
    f16 = f0;
    r1 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_20C544(r0, r1, 1);
        *G<u32>(r5 + 0xb94) = t2;
        *G<u32>(r4) = r7;
        r2 = 0;
        r0 = t2;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    t3 = (u32)sub_2096B0(r5 + 0xa60, 0, 0, 0, f16);
    *G<u16>(r5 + 0xcc) = r7;
    t4 = *G<u32>(r5 + 8);
    r0 = t3;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t4;
    if (t4 != 0) {
    L_107cdc:
        t5 = *G<u16>(r4 + 0x30);
        r1 = t5;
        r0 = r4;
        if (t5 != 0x7000) {
            t6 = *G<u32>(r0 + 0x18);
            if ((t6 & 0x40000000) == 0) { t7 = (u32)sub_10BD5C(r0, t6, r2, r3, f0, f1, 0, 0, f2, f3); }
            r1 = t6;
            r0 = (((t6 & 0x40000000) == 0) ? t7 : r0);
        } else {
            r6 = r4;
            if (r4 != 0) {
                t8 = *G<u32>(r5 + 0xa50);
                r1 = t8;
                if (t8 != 0) {
                    t9 = (u32)sub_20C510(r6, r1);
                    if ((s32)t9 >= (s32)0) { *G<u32>(r5 + 0xa50) = r7; }
                    if ((s32)t9 >= (s32)0) { *G<u8>(r5 + 0xa54) = r7; }
                    r0 = t9;
                    r2 = 0;
                    r14 = 0;
                }
                t10 = (u32)sub_1077F4(r5 + 0xa60, r6, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
                t11 = *G<u16>(r5 + 0xcc);
                *G<u32>((r5 + (t11 << 2)) + 0xc) = r6;
                t12 = *G<u16>(r5 + 0xcc);
                *G<u16>(r5 + 0xcc) = t12 + 1;
                r1 = t11;
                r0 = t12 + 1;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
        t13 = *G<u32>(r4);
        r4 = t13;
        if (t13 != 0) goto L_107cdc;
    }
    t14 = *G<u8>(r5 + 0xa54);
    *G<u8>(r5 + 0xb9c) = 0;
    r0 = t14;
    r8 = 0;
    if (t14 == 0) {
        *G<u8>(fr + 0) = r8;
        *G<u8>(fr + 4) = r8;
        t15 = (u32)sub_10EA40(r5 + 0xa60, fr + 0, fr + 4);
        r2 = fr + 4;
        r1 = 0;
        r0 = t15;
        r3 = 0;
        r14 = 0;
        r10 = 0x2ef77c;
        r6 = t15;
        r9 = 1;
        if (t15 == 0) goto L_107de4;
        *G<u32>(r5 + 0xa50) = r0;
        *G<u8>(r5 + 0xa54) = r9;
        *G<u8>(r5 + 0xa5c) = r8;
        t17 = (u32)sub_2093F4(*G<u32>(r10));
        *G<u32>(r5 + 0xa58) = t17;
        *G<u8>(r5 + 0xa5d) = *G<u8>(fr + 0);
        t19 = *G<u8>(fr + 4);
        *G<u8>(r5 + 0xa5e) = t19;
        r0 = t19;
        r1 = 0;
        r14 = 0;
    }
L_107ddc:
    return r0;
L_107de4:
    t20 = *G<u32>(r5 + 8);
    r4 = t20;
    r7 = 0;
    if (t20 != 0) {
    L_107df4:
        t21 = *G<u32>(r4 + 0x18);
        r1 = t21;
        r0 = r4;
        if (!(((t21 & 0x10000000) != 0) || ((t21 & 0x40000000) != 0))) {
            t22 = (u32)sub_112D24(r0);
            r0 = t22;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t22 != 0) {
                t23 = *G<u32>(r0 + 0x4d8);
                r1 = t23;
                r6 = ((r7 <= t23) ? r0 : r6);
                r7 = ((r7 <= t23) ? t23 : r7);
            }
        }
        t24 = *G<u32>(r4);
        r4 = t24;
        if (t24 != 0) goto L_107df4;
        if (r6 != 0) {
            *G<u32>(r5 + 0xa50) = r6;
            *G<u8>(r5 + 0xa54) = r9;
            *G<u8>(r5 + 0xa5c) = (*G<u32>(r6 + 0x5a8) & 0x80) >> 7;
            t27 = (u32)sub_2093F4(*G<u32>(r10));
            *G<u32>(r5 + 0xa58) = t27;
            *G<u8>(r5 + 0xa5d) = r8;
            *G<u8>(r5 + 0xa5e) = r8;
            return t27;
        }
    }
    t29 = *G<u8>(*G<u32>(0x2ef780) + 0x19);
    r6 = 0x2ef780;
    r0 = t29;
    if (t29 == 0) goto L_107ddc;
    t31 = (u32)sub_2093F4(*G<u32>(r10));
    r0 = t31 & 0xf0001ffb;
    r1 = 0xfffe004;
    r14 = 0;
    if ((t31 & 0xf0001ffb) != 0) goto L_107ddc;
    *G<u8>(r5 + 0xb9c) = r9;
    t33 = (u32)sub_2093DC(*G<u32>(r6), r5 + 0xb98);
    t34 = (u32)(s32)*G<s16>(r5 + 0xb98);
    *G<u16>(r5 + 0xb98) = ftos(((float)(s32)t34 - 160.0f));
    t35 = (u32)(s32)*G<s16>(r5 + 0xb9a);
    *G<u16>(r5 + 0xb9a) = ftos((120.0f - (float)(s32)t35));
    return ftos((120.0f - (float)(s32)t35));
}

// 0x107f70: machine-generated draft
GFUNC(0x107f70, u32, sub_107F70, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{};
    u32 t1{}, t11{}, t13{}, t14{}, t15{}, t18{}, t2{}, t21{}, t24{}, t25{}, t26{}, t29{}, t3{}, t30{}, t31{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t10{}, t12{}, t17{}, t20{}, t23{};
    t1 = *G<u32>(r0);
    t2 = *G<u32>(r0 + 4);
    t3 = *G<u32>(r1);
    t5 = *G<u32>(r1 + 4);
    t6 = t2;
    t7 = ((t3 >= t1) ? 0 : 1);
    t8 = (t5 - t6) - t7;
    t9 = ((0xffb0ff0 >= (t3 - t1)) ? 0 : 1);
    r4 = r0;
    r5 = r1;
    r6 = r2;
    r3 = 0xffb0ff0 - (t3 - t1);
    r0 = t3 - t1;
    r1 = (t5 - t6) - t7;
    r2 = (0 - t8) - t9;
    if (!(((s64)(s32)0 - (s32)t8 - t9) >= 0)) {
        t10 = subf_20AD18(r0, r1);
        t11 = *G<u16>(r4 + 0x26);
        t12 = (((s32)f2u((((s32)f2u(t10) < (s32)0x3727c5ac) ? 1.0f : t10)) > (s32)0x3f800000) ? 1.0f : (((s32)f2u(t10) < (s32)0x3727c5ac) ? 1.0f : t10));
        *G<u16>(r4 + 0x26) = (u32)(s32)(s16)(t11 + 1);
        t13 = *G<u32>(r5);
        t14 = *G<u32>(r5 + 4);
        *G<u32>(r4) = t13;
        *G<u32>(r4 + 4) = t14;
        *G<float>(r4 + 0x28) = ((float)(s32)(u32)(s32)(s16)(t11 + 1) / t12) + 0.0010000000474974513f;
        t15 = *G<u32>(r4 + 8);
        t17 = subf_20AD18(t15, *G<u32>(r4 + 0xc));
        *G<float>(r4 + 0x2c) = (t17 / t12) + 0.0010000000474974513f;
        t18 = *G<u32>(r4 + 0x10);
        t20 = subf_20AD18(t18, *G<u32>(r4 + 0x14));
        *G<float>(r4 + 0x30) = 1.0f - (t20 / t12);
        t21 = *G<u32>(r4 + 0x18);
        t23 = subf_20AD18(t21, *G<u32>(r4 + 0x1c));
        *G<float>(r4 + 0x34) = t23;
        r0 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t23;
        f1 = 0.01666666753590107f;
        f17 = 1.0f;
        f16 = t12;
        f18 = 0.0010000000474974513f;
        if (r6 != 0x1e) {
            if (r6 != 0x3c) goto L_10806c;
            t24 = (u32)(s32)*G<s16>(r4 + 0x26);
            r0 = t24;
            f2 = (float)(s32)t24;
            f17 = (float)(s32)t24 * f1;
        } else {
            t25 = (u32)(s32)*G<s16>(r4 + 0x26);
            r0 = t25;
            f3 = 0.03333333507180214f;
            f2 = (float)(s32)t25;
            f17 = (float)(s32)t25 * 0.03333333507180214f;
        }
    L_10806c:
        t26 = (u32)(s32)*G<s16>(r4 + 0x26);
        *G<float>(r4 + 0x2c) = *G<float>(r4 + 0x2c) / ((float)(s32)t26 * f1);
        *G<float>(r4 + 0x30) = *G<float>(r4 + 0x30) / f17;
        *G<float>(r4 + 0x34) = f0 / f17;
        t29 = *G<u32>(0x2ef878);
        t30 = *G<u32>(0x2ef87c);
        *G<u32>(r4 + 8) = t29;
        *G<u32>(r4 + 0xc) = t30;
        *G<u32>(r4 + 0x10) = t29;
        *G<u32>(r4 + 0x14) = t30;
        *G<u32>(r4 + 0x18) = t29;
        *G<u32>(r4 + 0x1c) = t30;
        *G<u16>(r4 + 0x26) = 0;
        return t29;
    }
    t31 = *G<u16>(r4 + 0x26);
    *G<u16>(r4 + 0x26) = t31 + 1;
    return t31 + 1;
}

// 0x108820: machine-generated draft
// not decompiled yet: sub_10E9FC, sub_208BD0, sub_20A9E8
GFUNC(0x108820, u32, sub_108820, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t11{}, t14{}, t15{}, t16{}, t18{}, t19{}, t2{}, t3{}, t4{}, t6{}, t7{};
    t2 = *G<u32>(*G<u32>(r0) + 8);
    t3 = (u32)HAND(Game_Alloc_B(0x14));
    if (t3 != 0) { t4 = (u32)sub_10E9FC(t3); }
    *G<u32>(*G<u32>(t2 + 0x54) + 8) = ((t3 != 0) ? t4 : t3);
    t6 = (u32)HAND(Game_Alloc_B(0x14));
    if (t6 != 0) { t7 = (u32)sub_10E9FC(t6); }
    *G<u32>(*G<u32>(t2 + 0x54) + 0xc) = ((t6 != 0) ? t7 : t6);
    t11 = (u32)sub_20A9E8(*G<u32>(*G<u32>(t2 + 0x54) + 8), 0x200, 0x100);
    t14 = (u32)sub_20A9E8(*G<u32>(*G<u32>(t2 + 0x54) + 0xc), 0x200, 0x100);
    t15 = (u32)HAND(Game_Alloc_B(0xf68));
    if (t15 != 0) { t16 = (u32)sub_208BD0(t15, 2, 0, 0, f0, f1, 0, 0, f2, f3); }
    *G<u32>(*G<u32>(t2 + 0x54)) = ((t15 != 0) ? t16 : t15);
    t18 = (u32)HAND(Game_Alloc_B(0xf68));
    if (t18 != 0) { t19 = (u32)sub_208BD0(t18, 2, 0, 0, f0, f1, 0, 0, f2, f3); }
    *G<u32>(*G<u32>(t2 + 0x54) + 4) = ((t18 != 0) ? t19 : t18);
    return ((t18 != 0) ? t19 : t18);
}

// 0x108d58: machine-generated draft
// not decompiled yet: sub_11191C, sub_208B74, sub_209040, sub_20CF08
GFUNC(0x108d58, u32, sub_108D58, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f1{};
    u32 t10{}, t12{}, t13{}, t14{}, t15{}, t4{}, t6{}, t7{}, t8{}, t9{};
    float t1{}, t3{};
    t1 = *G<float>(r0 + 0x1c);
    t3 = *G<float>(*G<u32>(0x2ef744));
    *G<float>(r0 + 0x1c) = t1 + t3;
    r4 = r0;
    f0 = t1 + t3;
    r5 = 0;
    f1 = t3;
    r0 = f2u((t1 + t3));
    if ((s32)f2u((t1 + t3)) < (s32)0x3fc00000) {
        t4 = *G<u32>(r4 + 0xc);
        r1 = t4;
        if (t4 != 0) {
            t6 = fcallx(r1, *G<u32>(r4 + 0x14), r1, r2, r3, f0, f1);
            if (t6 == 0) { *G<u8>(r4 + 0x20) = ((t6 == 0) ? 1 : t6); }
            if (t6 != 0) { *G<u8>(r4 + 0x20) = r5; }
            r0 = ((t6 == 0) ? 1 : t6);
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t6 == 0) goto L_108e18;
        }
    }
    t7 = (u32)sub_208B74(r4, 0, r2);
    r0 = t7;
    r1 = 0;
    r14 = 0;
    if (t7 != 0) {
        t8 = (u32)sub_11191C(0, 0, r2);
        t9 = *G<u8>(r4 + 0x20);
        r0 = t9;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t9 != 0) {
        L_108dd4:
            t10 = *G<u32>(r4 + 0x10);
            r1 = t10;
            if (t10 != 0) {
                t12 = fcall(r1, *G<u32>(r4 + 0x18), r1, r2, r3);
                r0 = t12;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t12 == 0) goto L_108df4;
            }
            *G<u8>(r4 + 0x20) = r5;
        L_108df4:
            t13 = (u32)sub_20CF08(0x989680, 0, 0, r3);
            t14 = xr.r1;
            t15 = *G<u8>(r4 + 0x20);
            r0 = t15;
            r1 = t14;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t15 != 0) goto L_108dd4;
        }
        return sub_209040(r4);
    }
L_108e18:
    return r0;
}

// 0x108e24: machine-generated draft
GFUNC(0x108e24, u32, sub_108E24, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x20) = 0;
    return r0;
}

// 0x108f24: machine-generated draft
// not decompiled yet: sub_1117D4, sub_208B74, sub_209040
GFUNC(0x108f24, u32, sub_108F24, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{};
    t1 = (u32)sub_208B74(r0, 0, r2);
    r4 = r0;
    r1 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_1117D4(0, 0, r2);
        return sub_209040(r4);
    }
    return r0;
}

// 0x108f8c: machine-generated draft
// not decompiled yet: sub_10F6B0, sub_10F854, sub_10F884, sub_208B40, sub_20B2D8, sub_20B310, sub_20D004, sub_20DE10
GFUNC(0x108f8c, u32, sub_108F8C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t2{}, t3{}, t4{}, t6{}, t7{}, t9{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = *G<u32>(0x2efdbc);
    if (t1 != 0) return t1;
    r0 = t1;
    t2 = (u32)sub_20DE10(0, 0, 0, r3);
    r0 = t2;
    r1 = 0x8a067f9;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t2 != 0x8a067f9) {
        if ((r0 >> 0x1f) != 0) { t3 = (u32)sub_20D004(r0, 0x108fb8); }
        r1 = 0x108fb8;
        r2 = r0 >> 0x1f;
        r0 = (((r0 >> 0x1f) != 0) ? t3 : r0);
    }
    t4 = (u32)sub_20B310(0x2d216f, 0, r2);
    t6 = (u32)sub_20B2D8(0x2efdbc, 0x2d216f, t4, 0);
    if ((t6 >> 0x1f) != 0) { t7 = (u32)sub_20D004(t6, 0x108fe0); }
    t9 = (u32)sub_10F6B0(*G<u32>(0x2efdbc));
    *G<u32>(0x2efdc0) = 0x2efdb8;
    t10 = (u32)sub_10F884(0x2efdc0);
    t11 = (u32)sub_208B40(0, 0);
    *G<u32>(fr + 0) = t11;
    t12 = (u32)sub_10F854(fr + 0, 0);
    r0 = t12;
    r1 = 0x109028;
    r2 = t12 >> 0x1f;
    r3 = 0;
    r14 = 0;
    r4 = 0;
    if ((t12 >> 0x1f) != 0) {
        return sub_20D004(r0, r1);
    }
    return r0;
}

// 0x109048: machine-generated draft
// not decompiled yet: sub_11E05C, sub_208ADC, sub_20D004
GFUNC(0x109048, u32, sub_109048, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t21{}, t22{}, t25{}, t3{}, t5{}, t6{}, t7{};
    const Frame fr(112);   // 112 bytes of locals
    *G<u32>(fr + 0x20) = 0;
    *G<u32>(fr + 0x24) = 1;
    *G<u32>(fr + 0x28) = fr + 0x28;
    *G<u32>(fr + 0x2c) = 1;
    *G<u32>(fr + 0x30) = 0;
    *G<u32>(fr + 0x34) = 0;
    *G<u32>(fr + 0x38) = 0;
    t1 = *G<u32>(fr + 0x28);
    *G<u32>(fr + 0x3c) = *G<u32>(0x2efdd8);
    *G<u32>(fr + 0x18) = 1;
    *G<u32>(fr + 0x1c) = 0;
    *G<u32>(fr + 0) = 1;
    *G<u32>(fr + 4) = t1;
    *G<u32>(fr + 8) = 1;
    *G<u32>(fr + 0xc) = 2;
    *G<u32>(fr + 0x10) = fr + 0x30;
    *G<u32>(fr + 0x14) = 0xc;
    t3 = (u32)sub_11E05C(fr + 0x3c, fr + 0x20, 0, 3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    if ((t3 >> 0x1f) != 0) { t5 = (u32)sub_20D004(t3, 0x1090d0); }
    t6 = *G<u32>(fr + 0x20);
    t7 = (u32)sub_208ADC(0x315938, 0, 0, 0);
    r5 = r1;
    r6 = r2;
    r4 = r0;
    r3 = 0;
    r9 = fr + 0x18;
    r8 = 0xf96047a2;
    r7 = ((t7 == 0) ? t7 : t6);
    r14 = 0;
    r2 = 0;
    r1 = 0;
    r0 = t7;
    if (t7 == 0) goto L_109150;
    *G<u32>(r0) = 0x2e1158;
    *G<u32>(r0 + 4) = r7;
    r1 = 0x2e1158;
    r7 = r0;
L_1090fc:
    r9 = r4;
    r0 = 0;
    if (r6 == 0) goto L_109190;
    *G<u32>(fr + 0) = fr + 0x28;
    *G<u32>(fr + 4) = 0x28;
    t10 = vcallx(r7, 0, fr + 8, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    r2 = 0;
    r1 = 0;
    r0 = t10 & 0x80000000;
    r3 = 0;
    r14 = 0;
    r4 = 0xffffffff;
    if (((s32)(t10 & 0x80000000) < 0)) goto L_1091a4;
    t11 = *G<u32>(fr + 8);
    r0 = t11;
    if (t11 != 0x28) goto L_1091a4;
    goto L_109170;
L_109150:
    t13 = os_close(*G<u32>(fr + 0x20));
    t14 = (u32)sub_20D004(r8, 0x109164);
    r0 = t14;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1090fc;
L_109170:
    t15 = *G<u32>(fr + 0x30);
    t16 = *G<u32>(fr + 0x38);
    t17 = *G<u32>(fr + 0x40);
    t18 = *G<u32>(fr + 0x48);
    r2 = t15 + t16;
    r3 = t16;
    r0 = (t17 + t18) + (t15 + t16);
    r1 = t18;
    if (((s32)((t17 + t18) + (t15 + t16)) < 0)) goto L_1091ac;
L_109190:
    t19 = (((r9 + (r9 << 2)) << 2) + ((r5 + (r5 << 1)) << 3)) + r0;
    r1 = ((r9 + (r9 << 2)) << 2) + ((r5 + (r5 << 1)) << 3);
    r2 = r5 + (r5 << 1);
    r4 = t19;
L_1091a4:
    if ((s32)r4 > (s32)0) goto L_1091c0;
L_1091ac:
    t21 = os_close(*G<u32>(fr + 0x20));
    t22 = (u32)sub_20D004(r8, 0x1091c0);
    r0 = t22;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_1091c0:
    t25 = vcallx(r7, 11, *G<u32>(*G<u32>(r7) + 0x2c), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    return r4;
}

// 0x1091ec: machine-generated draft
// not decompiled yet: sub_1113C0, sub_20D004, sub_20DEEC
GFUNC(0x1091ec, u32, sub_1091EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{};
    *G<u32>(0x3158b8) = r0;
    t1 = (u32)sub_20DEEC(0x3158a8, 0x209);
    if ((t1 >> 0x1f) != 0) { t2 = (u32)sub_20D004(t1, 0x109210); }
    t3 = (u32)sub_1113C0(0x209);
    r1 = 0x109224;
    r4 = 0x209;
    r0 = t3;
    r2 = t3 >> 0x1f;
    r3 = 0;
    r14 = 0;
    if ((t3 >> 0x1f) != 0) {
        return sub_20D004(r0, r1);
    }
    return r0;
}

// 0x10923c: machine-generated draft
// not decompiled yet: sub_1113C0, sub_20D004, sub_20DEEC
GFUNC(0x10923c, u32, sub_10923C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{};
    *G<u32>(0x3158a4) = r0;
    t1 = (u32)sub_20DEEC(0x315894, 0x207);
    if ((t1 >> 0x1f) != 0) { t2 = (u32)sub_20D004(t1, 0x109260); }
    t3 = (u32)sub_1113C0(0x207);
    r1 = 0x109274;
    r4 = 0x207;
    r0 = t3;
    r2 = t3 >> 0x1f;
    r3 = 0;
    r14 = 0;
    if ((t3 >> 0x1f) != 0) {
        return sub_20D004(r0, r1);
    }
    return r0;
}

// 0x109384: machine-generated draft
GFUNC(0x109384, u32, sub_109384, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    *G<u8>(r0 + 4) = 0;
    *G<u8>(r0 + 5) = 0;
    *G<u32>(r0 + 0x20) = r0;
    *G<u32>(r0 + 8) = 0xf0;
    *G<u32>(r0 + 0xc) = 0x190;
    *G<float>(r0 + 0x10) = 0.0f;
    *G<float>(r0 + 0x14) = 0.0f;
    *G<float>(r0 + 0x18) = 0.0f;
    *G<float>(r0 + 0x1c) = 0.0f;
    *G<u32>(r0 + 0x24) = 0;
    *G<u8>(r0 + 0x28) = 3;
    *G<u32>(r0 + 0x2c) = 0xf0;
    *G<u32>(r0 + 0x30) = 0x190;
    *G<float>(r0 + 0x34) = 1.0f;
    *G<u8>(r0 + 0x38) = 0;
    *G<u32>(r0 + 0x3c) = r0;
    *G<u32>(r0 + 0x40) = 0xf0;
    *G<u32>(r0 + 0x44) = 0x190;
    return r0;
}

// 0x1093fc: machine-generated draft
GFUNC(0x1093fc, u32, sub_1093FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r12{}, r14{};
    u32 t1{};
    bool cnd_1094c0{};
    *G<u8>(r0) = 0;
    *G<u8>(r0 + 1) = 0;
    *G<u8>(r0 + 2) = 0;
    t1 = (u32)HAND(VecCtor(r0 + 4, 0x10fe78, 0x2c, 8));
    *G<u8>(t1 + 0x180) = 0;
    *G<u8>(t1 + 0x181) = 0;
    *G<u8>(t1 + 0x182) = 0;
    *G<u8>(t1 + 0x183) = 0;
    *G<u8>(t1 + 0x184) = 0;
    *G<u8>(t1 + 0x185) = 0;
    *G<u8>(t1 + 0x186) = 0;
    *G<u8>(t1 + 0x187) = 0;
    *G<u8>(t1 + 0x188) = 0;
    *G<u8>(t1 + 0x189) = 0;
    *G<u8>(t1 + 0x18a) = 1;
    *G<u8>(t1 + 0x18b) = 0;
    *G<u8>(t1 + 0x18c) = 0;
    *G<u8>(t1 + 0x18d) = 1;
    *G<u8>(t1 + 0x190) = 0;
    *G<u8>(t1 + 0x191) = 0;
    *G<u8>(t1 + 0x192) = 0;
    *G<u8>(t1 + 0x194) = 0;
    *G<u8>(t1 + 0x195) = 0;
    *G<u8>(t1 + 0x196) = 0;
    *G<u8>(t1 + 0x198) = 0;
    *G<u8>(t1 + 0x199) = 0;
    *G<u8>(t1 + 0x19a) = 0;
    *G<u8>(t1 + 0x19c) = 0;
    *G<u8>(t1 + 0x19d) = 0;
    *G<u8>(t1 + 0x19e) = 0;
    *G<u8>(t1 + 0x1a0) = 0;
    *G<u8>(t1 + 0x1a1) = 0;
    *G<u8>(t1 + 0x1a2) = 0;
    *G<u8>(t1 + 0x1a4) = 0;
    *G<u8>(t1 + 0x1a5) = 0;
    *G<u8>(t1 + 0x1a6) = 0;
    *G<u8>(t1 + 0x1a8) = 0;
    *G<u8>(t1 + 0x1a9) = 0;
    *G<u8>(t1 + 0x1aa) = 0;
    r4 = 0;
    r1 = 0;
    r3 = 0;
    r2 = 0;
    r0 = t1 - 4;
    r12 = 8;
    r14 = 0;
L_1094c0:
    *G<u8>((r0 + r1) + 0x164) = r4;
    *G<u8>((r0 + r1) + 0x16c) = r4;
    *G<u8>((r0 + r1) + 0x174) = r4;
    *G<u8>((r0 + r1) + 0x17c) = r4;
    *G<u8>((r0 + (((r1 + (r1 << 1)) + (r1 << 3)) << 2)) + 4) = r1;
    cnd_1094c0 = r12 != 1;
    r2 = r1;
    r3 = r0 + r1;
    r5 = r0 + (((r1 + (r1 << 1)) + (r1 << 3)) << 2);
    r12 = r12 - 1;
    r1 = r1 + 1;
    if (cnd_1094c0) goto L_1094c0;
    return r0;
}

// 0x1094fc: machine-generated draft
GFUNC(0x1094fc, u32, sub_1094FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{}, f7{}, f8{};
    u32 t10{}, t11{}, t13{}, t3{}, t6{}, t7{}, t8{}, t9{};
    float t1{}, t12{}, t2{}, t4{}, t5{};
    bool cnd_109558{}, cnd_109570{}, cnd_1095b8{}, cnd_109608{}, cnd_10962c{}, cnd_109644{}, cnd_1096b4{}, cnd_1096e4{}, cnd_1096fc{}, cnd_109748{};
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0xc) = 0xf00e6;
    t1 = *G<float>(r1 + 4);
    t2 = *G<float>(r1);
    t3 = (((t1 - t2) != 0.0f) ? (f2u((t1 - t2)) << 1) : f2u((t1 - t2))) >> 0x18;
    r5 = 0xff;
    r8 = 0;
    r2 = (((t1 - t2) != 0.0f) ? (f2u((t1 - t2)) << 1) : f2u((t1 - t2)));
    r0 = r0 + 0x10;
    f6 = 0.0f;
    f1 = t1 - t2;
    f2 = t2;
    f8 = 2.0f;
    f5 = 8191.0f;
    f3 = 4096.0f;
    f7 = 2048.0f;
    r7 = 0x45800000;
    r12 = ((((t1 - t2) == 0.0f) || (0xff == t3)) ? 0 : r12);
    if (!(((t1 - t2) == 0.0f) || (0xff == t3))) {
        cnd_109558 = f6 > ((f1 + f8) * f7);
        f1 = fselect((f6 > ((f1 + f8) * f7)), f6, ((f1 + f8) * f7));
        if (!(cnd_109558)) {
            cnd_109570 = ((s32)f2u(f1) < (s32)0x46000000) && ((s32)(((s32)f2u(f1) < (s32)0x46000000) ? f2u(f1) : f2u(f1)) < (s32)r7);
            r2 = (((s32)f2u(f1) < (s32)0x46000000) ? f2u(f1) : f2u(f1));
            f1 = (((s32)f2u(f1) >= (s32)0x46000000) ? f5 : f1);
            if (!(cnd_109570)) {
                r12 = ftou((f1 - f3));
                f1 = u2f(ftou((f1 - f3)));
                goto L_1095a4;
            }
        }
        r12 = ftou((f1 + f3));
        f1 = u2f(ftou((f1 + f3)));
    }
L_1095a4:
    r4 = 0x7ff;
    r2 = f2u(f2);
    if (!(f2 <= f6)) {
        cnd_1095b8 = r5 != ((r2 << 1) >> 0x18);
        r2 = r2 << 1;
        if (cnd_1095b8) goto L_10966c;
    }
    r3 = r8;
L_1095c8:
    *G<u32>(r0) = r12 | (r3 << 0xd);
    *G<u32>(r0 + 4) = 0x7ff00e8;
    r2 = 0x7ff00e8;
    r3 = r12 | (r3 << 0xd);
    r0 = r0 + 8;
    r12 = 1;
L_1095dc:
    t4 = *G<float>(r1 + (r12 << 2));
    f1 = f6;
    r6 = r1 + (r12 << 2);
    f2 = t4;
    r3 = f2u(t4);
    if (!(t4 <= f6)) {
        r2 = r3 << 1;
        if (r5 != ((r3 << 1) >> 0x18)) goto L_109688;
    }
    r2 = 0;
L_109608:
    t5 = *G<float>(r6 + 4);
    t6 = (((t5 - f2) != f1) ? (f2u((t5 - f2)) << 1) : f2u((t5 - f2))) >> 0x18;
    t7 = ((((t5 - f2) == f1) || (r5 == t6)) ? 0 : (((t5 - f2) != f1) ? (f2u((t5 - f2)) << 1) : f2u((t5 - f2))));
    cnd_109608 = ((t5 - f2) == f1) || (r5 == t6);
    f4 = t5;
    f2 = t5 - f2;
    r3 = t7;
    if (cnd_109608) goto L_1096b4;
    cnd_10962c = f1 > ((f2 + f8) * f7);
    f2 = fselect((f1 > ((f2 + f8) * f7)), f1, ((f2 + f8) * f7));
    if (cnd_10962c) goto L_1096a8;
    cnd_109644 = ((s32)f2u(f2) < (s32)0x46000000) && ((s32)(((s32)f2u(f2) < (s32)0x46000000) ? f2u(f2) : f2u(f2)) < (s32)r7);
    r3 = (((s32)f2u(f2) < (s32)0x46000000) ? f2u(f2) : f2u(f2));
    f2 = (((s32)f2u(f2) >= (s32)0x46000000) ? f5 : f2);
    if (cnd_109644) goto L_1096a8;
    f1 = u2f(ftou((f2 - f3)));
    r3 = ftou((f2 - f3));
    goto L_1096b4;
L_10966c:
    t8 = (((s32)f2u((f2 * f7)) < (s32)0x45000000) ? f2u((((s32)f2u((f2 * f7)) < (s32)0x45000000) ? u2f(ftou((f2 * f7))) : (f2 * f7))) : (((s32)f2u((f2 * f7)) >= (s32)0x45000000) ? r4 : r3));
    f1 = (((s32)f2u((f2 * f7)) < (s32)0x45000000) ? u2f(ftou((f2 * f7))) : (f2 * f7));
    r2 = f2u((f2 * f7));
    r3 = t8;
    goto L_1095c8;
L_109688:
    t9 = (((s32)f2u((f2 * f7)) < (s32)0x45000000) ? f2u((((s32)f2u((f2 * f7)) < (s32)0x45000000) ? u2f(ftou((f2 * f7))) : (f2 * f7))) : (((s32)f2u((f2 * f7)) >= (s32)0x45000000) ? r4 : f2u((f2 * f7))));
    f4 = (((s32)f2u((f2 * f7)) < (s32)0x45000000) ? u2f(ftou((f2 * f7))) : (f2 * f7));
    r2 = t9;
    goto L_109608;
L_1096a8:
    f1 = u2f(ftou((f2 + f3)));
    r3 = ftou((f2 + f3));
L_1096b4:
    *G<u32>(r0) = r3 | (r2 << 0xd);
    cnd_1096b4 = (s32)(r12 + 1) < (s32)0x7f;
    r12 = r12 + 1;
    r2 = r3 | (r2 << 0xd);
    r0 = r0 + 4;
    if (cnd_1096b4) goto L_1095dc;
    t10 = (f0 == f6) || (r5 == (((f0 != f6) ? (f2u(f0) << 1) : f2u(f0)) >> 0x18));
    t11 = (f0 == f6) || (r5 == (((f0 != f6) ? (f2u(f0) << 1) : f2u(f0)) >> 0x18));
    r2 = ((t10 != 0) ? r8 : ((f0 != f6) ? (f2u(f0) << 1) : f2u(f0)));
    if (t11 == 0) {
        cnd_1096e4 = f6 > ((f0 + f8) * f7);
        f1 = fselect((f6 > ((f0 + f8) * f7)), f6, ((f0 + f8) * f7));
        f0 = f0 + f8;
        if (!(cnd_1096e4)) {
            cnd_1096fc = ((s32)f2u(f1) < (s32)0x46000000) && ((s32)(((s32)f2u(f1) < (s32)0x46000000) ? f2u(f1) : f2u(f1)) < (s32)r7);
            r2 = (((s32)f2u(f1) < (s32)0x46000000) ? f2u(f1) : f2u(f1));
            f1 = (((s32)f2u(f1) >= (s32)0x46000000) ? f5 : f1);
            if (!(cnd_1096fc)) {
                f0 = u2f(ftou((f1 - f3)));
                r2 = ftou((f1 - f3));
                goto L_109730;
            }
        }
        f0 = u2f(ftou((f1 + f3)));
        r2 = ftou((f1 + f3));
    }
L_109730:
    t12 = *G<float>(r1 + (r12 << 2));
    r1 = f2u(t12);
    f0 = t12;
    if (!(t12 <= f6)) {
        cnd_109748 = r5 != ((r1 << 1) >> 0x18);
        r1 = r1 << 1;
        if (cnd_109748) goto L_10975c;
    }
    r4 = r8;
    goto L_109770;
L_10975c:
    t13 = (((s32)f2u((f0 * f7)) < (s32)0x45000000) ? f2u((((s32)f2u((f0 * f7)) < (s32)0x45000000) ? u2f(ftou((f0 * f7))) : (f0 * f7))) : r4);
    r1 = f2u((f0 * f7));
    r4 = t13;
    f0 = (((s32)f2u((f0 * f7)) < (s32)0x45000000) ? u2f(ftou((f0 * f7))) : (f0 * f7));
L_109770:
    *G<u32>(r0) = r2 | (r4 << 0xd);
    *G<u32>(r0 + 4) = r8;
    return r0;
}

// 0x1097a4: machine-generated draft
GFUNC(0x1097a4, u32, sub_1097A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(os_tls()) = 0;
    *G<u32>(os_tls() + 4) = 0;
    *G<u32>(os_tls() + 8) = 0;
    *G<u32>(os_tls() + 0xc) = 0;
    *G<u32>(os_tls() + 0x10) = 0;
    *G<u32>(os_tls() + 0x14) = 0;
    *G<u32>(os_tls() + 0x18) = 0;
    *G<u32>(os_tls() + 0x1c) = 0;
    *G<u32>(os_tls() + 0x20) = 0;
    *G<u32>(os_tls() + 0x24) = 0;
    *G<u32>(os_tls() + 0x28) = 0;
    *G<u32>(os_tls() + 0x2c) = 0;
    *G<u32>(os_tls() + 0x30) = 0;
    *G<u32>(os_tls() + 0x34) = 0;
    *G<u32>(os_tls() + 0x38) = 0;
    *G<u32>(os_tls() + 0x3c) = 0;
    return os_tls();
}

// 0x1097f0: machine-generated draft
// not decompiled yet: sub_11A69C
EXTRA_RESULTS(0x1097f0, 2)
GFUNC(0x1097f0, u32, sub_1097F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    *G<u32>(os_tls() + 0x5c) = os_tls() + 0x60;
    *G<u32>(os_tls() + 0x64) = 0x10e630;
    *G<u32>(os_tls() + 0x68) = 0x109850;
    *G<u32>(os_tls() + 0x60) = 0;
    *G<u8>(os_tls() + 0x6c) = 0;
    *G<u32>(os_tls() + 0x70) = 0;
    *G<u32>(os_tls() + 0x74) = 0;
    *G<u32>(os_tls() + 0x78) = 0;
    if (0 != 0) { t1 = (u32)sub_11A69C(0, 0, 0, r3); }
    if (0 != 0) { t2 = xr.r1; }
    *G<u32>(os_tls() + 0x7c) = ((0 != 0) ? t1 : ((0 == 0) ? 0 : 0x109850));
    return (xr.r1 = ((0 != 0) ? t2 : 0), ((0 != 0) ? t1 : ((0 == 0) ? 0 : 0x109850)));
}

// 0x109b14: machine-generated draft
// not decompiled yet: sub_111FBC
GFUNC(0x109b14, u32, sub_109B14, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t11{}, t13{}, t14{}, t15{}, t17{}, t18{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t16{}, t19{};
    const Frame fr(48);   // 48 bytes of locals
    *G<u32>(fr + 0x10) = 0xffffffff;
    *G<u32>(fr + 0x14) = 0xffffffff;
    *G<u32>(fr + 0xc) = 0xffffffff;
    t1 = *G<u32>(r0);
    *G<u32>(fr + 4) = fr + 0xc;
    *G<u32>(fr + 0) = fr + 0x10;
    t3 = (u32)sub_111FBC(*G<u32>(t1 + 4), 0x33c314, 1, fr + 8, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t4 = xr.r1;
    t5 = *G<u8>(r0 + 0xb);
    t6 = *G<u32>(fr + 8);
    r4 = r0;
    r6 = r1;
    r2 = 0;
    r3 = 0;
    r7 = ((t5 == 0) ? 0xf : 0);
    r14 = 0;
    r0 = (((s32)t6 <= (s32)0) ? 0 : t6);
    r1 = t4;
    if ((s32)t6 > (s32)0) {
        t7 = *G<u8>(r4 + 0xa);
        r0 = t7;
        r5 = 0x33c314;
        if (t7 != 0) {
            t8 = *G<u16>(r5);
            *G<u16>(r4 + 8) = t8;
            *G<u8>(r4 + 0xa) = 0;
            r1 = t8;
            r0 = 0;
        }
        t9 = *G<u16>(r4 + 8);
        *G<u16>(r6 + 2) = (*G<u16>(r5) ^ t9) & ~t9;
        t11 = *G<u16>(r4 + 8);
        *G<u16>(r6 + 4) = t11 & ~(u32)*G<u16>(r5);
        t13 = *G<u16>(r5);
        *G<u16>(r6) = t13;
        *G<u16>(r4 + 8) = t13;
        *G<u32>(fr + 0) = r7;
        *G<u32>(fr + 4) = 0x4d;
        t14 = (u32)(s32)*G<s8>(r5 + 7);
        t15 = (u32)(s32)*G<s8>(r5 + 6);
        t16 = subf_111CC8(r6 + 8, r6 + 0xc, t15 << 2, t14 << 2, 0.0f, f1, *G<u32>(fr + 0), *G<u32>(fr + 4));
        *G<u32>(fr + 0) = r7;
        *G<u32>(fr + 4) = 0x4d;
        t17 = (u32)(s32)*G<s8>(r5 + 9);
        t18 = (u32)(s32)*G<s8>(r5 + 8);
        t19 = subf_111CC8(r6 + 0x10, r6 + 0x14, t18 << 3, t17 << 3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        r0 = 1;
        r1 = r6 + 0x14;
        r8 = 0x4d;
        r3 = t17 << 3;
        r2 = 0;
        r14 = 0;
        f0 = t19;
    }
    return r0;
}

// 0x109c20: machine-generated draft
// not decompiled yet: sub_2081B8, sub_209FA8
GFUNC(0x109c20, u32, sub_109C20, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(1960);   // 1960 bytes of locals
    t1 = *G<u32>(r0);
    r4 = r0;
    r5 = r1;
    r0 = t1;
    if (t1 == 0) goto L_109d28;
    *G<u32>(fr + 0x780) = 0;
    t2 = (u32)HAND(VecCtor(fr + 0, 0x110e88, 0x3c, 0x20));
    t3 = (u32)sub_2081B8(r4, fr + 0, fr + 0x780, 0x20);
    t4 = *G<u32>(fr + 0x780);
    t5 = *G<u32>(r4);
    t6 = ((((s32)(0x20 - t4) <= (s32)t5) ? (0x20 - t4) : t5) << 4) - (((s32)(0x20 - t4) <= (s32)t5) ? (0x20 - t4) : t5);
    *G<u32>(r4) = (((s32)(0x20 - t4) <= (s32)t5) ? (0x20 - t4) : t5);
    t7 = (u32)sub_209FA8((r4 + (((t4 << 4) - t4) << 2)) + 4, r4 + 4, t6 << 2, 0);
    t8 = *G<u32>(fr + 0x780);
    t9 = (u32)sub_209FA8(r4 + 4, fr + 0, ((t8 << 4) - t8) << 2, 0);
    t10 = *G<u32>(r4);
    t11 = *G<u32>(fr + 0x780);
    *G<u32>(r4) = t10 + t11;
    r0 = t10 + t11;
    r6 = fr + 0;
    r1 = t11;
    r3 = 0;
    r2 = 0;
    r14 = 0;
L_109ccc:
    t12 = *G<u32>(r4 + 0x14c8);
    t13 = *G<u32>(r4 + 0x14cc);
    r0 = (t13 ^ 0xffffffff) | (t12 ^ 0xffffffff);
    r3 = 0xffffffff;
    r1 = t12 ^ 0xffffffff;
    if (((t13 ^ 0xffffffff) | (t12 ^ 0xffffffff)) != 0) {
        t14 = *G<u32>(r4 + 0x7e0);
        t15 = *G<u32>(r4 + 0x7e4);
        t16 = *G<u32>(r4 + 0x7e8);
        t17 = *G<u32>(r4 + 0x7ec);
        t18 = *G<u32>(r4 + 0x7f0);
        t19 = *G<u32>(r4 + 0x7f4);
        t20 = *G<u32>(r4 + 0x7f8);
        t21 = *G<u32>(r4 + 0x7fc);
        *G<u32>(r5) = t14;
        *G<u32>(r5 + 4) = t15;
        *G<u32>(r5 + 8) = t16;
        *G<u32>(r5 + 0xc) = t17;
        *G<u32>(r5 + 0x10) = t18;
        *G<u32>(r5 + 0x14) = t19;
        *G<u32>(r5 + 0x18) = t20;
        *G<u32>(r5 + 0x1c) = t21;
        t22 = *G<u32>(r4 + 0x814);
        t23 = *G<u32>(r4 + 0x800);
        t24 = *G<u32>(r4 + 0x804);
        t25 = *G<u32>(r4 + 0x808);
        t26 = *G<u32>(r4 + 0x80c);
        t27 = *G<u32>(r4 + 0x810);
        t28 = *G<u32>(r4 + 0x818);
        *G<u32>(r5 + 0x38) = t28;
        *G<u32>(r5 + 0x34) = t22;
        *G<u32>(r5 + 0x20) = t23;
        *G<u32>(r5 + 0x24) = t24;
        *G<u32>(r5 + 0x28) = t25;
        *G<u32>(r5 + 0x2c) = t26;
        *G<u32>(r5 + 0x30) = t27;
        r0 = 1;
        r1 = t24;
        r2 = t25;
        r3 = t26;
        r6 = t22;
        r7 = r5 + 0x20;
        r8 = t20;
        r12 = t27;
        r4 = t28;
    }
    return r0;
L_109d28:
    t29 = (u32)sub_2081B8(r4, r4 + 4, r4, 0x20);
    r2 = 0;
    r3 = 0;
    r1 = 0;
    r0 = t29;
    r14 = 0;
    goto L_109ccc;
}

// 0x109ddc: machine-generated draft
// not decompiled yet: sub_110E8C, sub_110ED8, sub_1111B8, sub_111E14, sub_120460, sub_2081A8, sub_20D470
GFUNC(0x109ddc, u32, sub_109DDC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t18{}, t19{}, t2{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(40);   // 40 bytes of locals
    *G<u32>(fr + 0x10) = 0xffffffff;
    *G<u32>(fr + 0x14) = 0xffffffff;
    *G<u32>(fr + 0xc) = 0xffffffff;
    t1 = (u32)sub_1111B8();
    r5 = r0;
    r4 = r1;
    r14 = 0;
    r0 = t1;
    r1 = 0xffffffff;
    if (t1 == 0) {
        t2 = (u32)sub_110E8C(r5 + 0xc);
        t3 = *G<u32>(r5);
        *G<u32>(fr + 0) = fr + 0x10;
        *G<u32>(fr + 4) = fr + 0xc;
        t5 = (u32)sub_111E14(*G<u32>(t3 + 4), r4, 1, fr + 8, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        t6 = *G<u32>(fr + 8);
        r0 = t6;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        r3 = 0;
        if ((s32)t6 > (s32)0) {
            t7 = (u32)(s32)*G<s16>(r4 + 0xe);
            *G<u32>(fr + 0) = t7;
            t8 = (u32)(s32)*G<s16>(r4 + 0xc);
            t9 = (u32)sub_110ED8(r5 + 0xc, r4 + 0xc, r4 + 0xe, t8, 0.0f, 0.0f, *G<u32>(fr + 0));
            t10 = *G<u8>(r5 + 0x30);
            r0 = t10;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
            r6 = 0;
            if (t10 != 0) {
                t11 = *G<u32>(r4);
                *G<u32>(r5 + 8) = t11;
                *G<u8>(r5 + 0x30) = r6;
                r0 = t11;
            }
            t12 = *G<u32>(r4);
            *G<u32>(r4) = t12 & 0xffffdfff;
            t13 = *G<u32>(r5 + 8);
            *G<u32>(r4 + 4) = ((t12 & 0xffffdfff) ^ t13) & ~t13;
            t14 = *G<u32>(r5 + 8);
            *G<u32>(r4 + 8) = t14 & ~(t12 & 0xffffdfff);
            t15 = (u32)sub_20D470();
            r0 = t15;
            r1 = t14;
            r2 = (t12 & 0xffffdfff) ^ t13;
            r14 = 0;
            if (t15 != 0) {
                t16 = (u32)sub_2081A8();
                r0 = t16;
                r14 = 0;
                if (t16 == 0) {
                    *G<u32>(r4) = r6;
                    *G<u32>(r4 + 8) = r6;
                    *G<u32>(r4 + 4) = r6;
                    *G<u16>(r4 + 0xc) = r6;
                    *G<u16>(r4 + 0xe) = r6;
                }
            }
            *G<u32>(r5 + 8) = *G<u32>(r4);
            t18 = *G<u8>(0x2f0790);
            if (t18 == 0) { t19 = (u32)sub_120460(((t18 == 0) ? r4 : t18)); }
            return 1;
        }
    }
    return 0;
}

// 0x10a030: machine-generated draft
// not decompiled yet: sub_110B8C, sub_11E368, sub_11E3B8, sub_20D6E8
GFUNC(0x10a030, u32, sub_10A030, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t4{}, t5{}, t7{};
    t1 = *G<u8>(0x2f0828);
    r4 = r0;
    r5 = 0x2f0828;
    r0 = t1;
    if (t1 == 0) {
        t2 = (u32)sub_110B8C(0, 0, 0, r3);
        t4 = (u32)sub_11E368(0x33c7f8, 0x20, 0x50005);
        if ((t4 >> 0x1f) != 0) { t5 = (u32)sub_20D6E8(0, 0, 0, 0); }
        t7 = (u32)sub_11E3B8((((t4 >> 0x1f) != 0) ? t5 : (t4 >> 0x1f)), 0, 0, 0);
        *G<u8>(r5) = 1;
        r0 = 1;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<float>(r4 + 0x48) = *G<float>(0x33c808);
    *G<float>(r4 + 0x4c) = 0.0f;
    *G<float>(r4 + 0x50) = 0.0f;
    *G<float>(r4 + 0x54) = 0.0f;
    *G<float>(r4 + 0x58) = 0.0f;
    *G<float>(r4 + 0x5c) = 0.0f;
    *G<float>(r4) = 0.0f;
    *G<float>(r4 + 4) = 0.0f;
    *G<float>(r4 + 8) = 0.0f;
    *G<float>(r4 + 0xc) = 0.0f;
    *G<float>(r4 + 0x10) = 0.0f;
    *G<float>(r4 + 0x14) = 0.0f;
    *G<u32>(r4 + 0x18) = f2u(0.0f);
    *G<u32>(r4 + 0x1c) = f2u(0.0f);
    *G<u32>(r4 + 0x20) = f2u(0.0f);
    *G<u32>(r4 + 0x24) = f2u(0.0f);
    *G<u32>(r4 + 0x28) = f2u(0.0f);
    *G<u32>(r4 + 0x2c) = f2u(0.0f);
    *G<u32>(r4 + 0x30) = f2u(0.0f);
    *G<u32>(r4 + 0x34) = f2u(0.0f);
    *G<u32>(r4 + 0x38) = f2u(0.0f);
    *G<u32>(r4 + 0x3c) = f2u(0.0f);
    *G<u32>(r4 + 0x40) = f2u(0.0f);
    *G<u32>(r4 + 0x44) = f2u(0.0f);
    return f2u(0.0f);
}

// 0x10a160: machine-generated draft
GFUNC(0x10a160, u32, sub_10A160, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x2f0590) = r0;
    *G<u32>(0x2f05d0) = r1;
    return r0;
}

// 0x10a624: machine-generated draft
// not decompiled yet: sub_11F658, sub_208104
GFUNC(0x10a624, u32, sub_10A624, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{};
    t1 = (u32)sub_11F658();
    r0 = t1;
    r14 = 0;
    if (t1 == 0) {
        t2 = (u32)sub_208104();
        r0 = t2;
        r14 = 0;
        if (t2 == 0) goto L_10a644;
    }
    r0 = 1;
L_10a644:
    return r0;
}

// 0x10aa5c: machine-generated draft
// not decompiled yet: sub_207FF0
GFUNC(0x10aa5c, u32, sub_10AA5C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t102{}, t103{}, t106{}, t107{}, t11{}, t110{}, t111{}, t112{}, t114{}, t115{}, t116{}, t117{}, t12{}, t120{}, t122{}, t123{}, t124{}, t125{}, t128{}, t129{}, t13{}, t14{}, t17{}, t18{}, t19{}, t2{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t32{}, t33{}, t34{}, t35{}, t38{}, t39{}, t4{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t51{}, t53{}, t54{}, t55{}, t56{}, t59{}, t6{}, t60{}, t61{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t70{}, t71{}, t72{}, t73{}, t76{}, t78{}, t79{}, t80{}, t81{}, t85{}, t9{}, t90{}, t91{}, t92{}, t97{};
    float t130{}, t131{}, t132{}, t133{}, t134{}, t135{}, t136{}, t137{}, t138{}, t139{}, t140{}, t141{}, t142{}, t143{}, t144{}, t145{}, t146{}, t147{}, t148{}, t149{}, t150{}, t151{}, t152{}, t153{}, t154{}, t155{}, t156{}, t157{}, t158{}, t159{}, t160{}, t161{}, t162{}, t163{}, t164{}, t165{}, t166{}, t167{}, t168{}, t169{}, t170{}, t171{}, t172{}, t173{}, t82{}, t83{}, t84{}, t86{}, t87{}, t88{};
    const Frame fr(224);   // 224 bytes of locals
    *G<u32>(fr + 0x78) = r1;
    *G<u32>(fr + 0x7c) = 0;
    t1 = *G<u32>(fr + 0x84);
    *G<u32>(fr + 0x80) = 0;
    *G<u32>(fr + 0x84) = ((t1 & 0xc0000000) & 0x3fffffff) | 0x40000000;
    *G<u32>(fr + 0x68) = r1;
    *G<u32>(fr + 0x6c) = 0;
    t2 = *G<u32>(fr + 0x74);
    *G<u32>(fr + 0x70) = 0;
    *G<u32>(fr + 0x74) = ((t2 & 0xc0000000) & 0x3fffffff) | 0x40000000;
    *G<u32>(fr + 0x20) = r1;
    *G<u32>(fr + 0x24) = 0;
    t3 = *G<u32>(fr + 0x2c);
    *G<u32>(fr + 0x28) = 0;
    *G<u32>(fr + 0x2c) = t3 & 0xc0000000;
    *G<u32>(fr + 0x2c) = ((t3 & 0xc0000000) & 0x3fffffff) | 0x40000000;
    *G<u32>(fr + 0x30) = r1;
    *G<u32>(fr + 0x34) = 0;
    t4 = *G<u32>(fr + 0x3c);
    *G<u32>(fr + 0x38) = 0;
    *G<u32>(fr + 0x3c) = ((t4 & 0xc0000000) & 0x3fffffff) | 0x40000000;
    t5 = *G<u8>(r0);
    r5 = r0;
    r4 = r1;
    r11 = 0;
    r0 = t5;
    r1 = fr + 0x2c;
    if (t5 != 0) {
        t6 = *G<u32>(r5 + 4);
        *G<u32>(fr + 0) = r4;
        if (t6 == 0) { *G<u32>(fr + 4) = r11; }
        r8 = t6;
        r0 = ((t6 == 0) ? r11 : r4);
        r10 = fr + 0x78;
        r9 = fr + 0;
        if (t6 != 0) {
            t9 = vcallx(r0, 2, (r8 + (r8 << 1)) << 2, 0x20, *G<u32>(*G<u32>(r0) + 8), f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3);
            t133 = xr.s3;
            t132 = xr.s2;
            t131 = xr.s1;
            t130 = xr.s0;
            *G<u32>(fr + 4) = t9;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r0 = t9;
            r14 = 0;
            f0 = t130;
            f1 = t131;
            f2 = t132;
            f3 = t133;
        }
        *G<u32>(fr + 8) = r0;
        t10 = *G<u32>(fr + 0xc);
        *G<u32>(fr + 0xc) = ((t10 & 0xc0000000) | r8) & 0x3fffffff;
        r0 = ((t10 & 0xc0000000) | r8) & 0x3fffffff;
        if (r10 != r9) {
            t11 = *G<u32>(fr + 0x7c);
            t12 = *G<u32>(fr + 0);
            t13 = *G<u32>(fr + 4);
            t14 = *G<u32>(fr + 8);
            *G<u32>(fr + 4) = t11;
            *G<u32>(fr + 8) = *G<u32>(fr + 0x80);
            *G<u32>(fr + 0xc) = *G<u32>(fr + 0x84);
            t17 = *G<u32>(fr + 0x78);
            *G<u32>(fr + 0) = t17;
            *G<u32>(fr + 0x78) = t12;
            *G<u32>(fr + 0x7c) = t13;
            *G<u32>(fr + 0x80) = t14;
            *G<u32>(fr + 0x84) = r0;
            r12 = t17;
            r3 = r0;
            r1 = t13;
            r2 = t14;
            r8 = fr + 0x78;
            r0 = t12;
        }
        t18 = (u32)sub_207FF0(fr + 0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        t19 = *G<u32>(r5 + 4);
        *G<u32>(fr + 0x88) = r4;
        if (t19 == 0) { *G<u32>(fr + 0x8c) = r11; }
        r0 = ((t19 == 0) ? r11 : r4);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r8 = t19;
        r10 = fr + 0x68;
        r9 = fr + 0x88;
        if (t19 != 0) {
            t22 = vcallx(r0, 2, r8 << 1, 0x20, *G<u32>(*G<u32>(r0) + 8), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
            t137 = xr.s3;
            t136 = xr.s2;
            t135 = xr.s1;
            t134 = xr.s0;
            *G<u32>(fr + 0x8c) = t22;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r0 = t22;
            r14 = 0;
            f0 = t134;
            f1 = t135;
            f2 = t136;
            f3 = t137;
        }
        *G<u32>(fr + 0x90) = r0;
        t23 = *G<u32>(fr + 0x94);
        *G<u32>(fr + 0x94) = ((t23 & 0xc0000000) | r8) & 0x3fffffff;
        r0 = ((t23 & 0xc0000000) | r8) & 0x3fffffff;
        if (r10 != r9) {
            t24 = *G<u32>(fr + 0x6c);
            t25 = *G<u32>(fr + 0x8c);
            t26 = *G<u32>(fr + 0x90);
            *G<u32>(fr + 0x8c) = t24;
            t27 = *G<u32>(fr + 0x70);
            t28 = *G<u32>(fr + 0x88);
            *G<u32>(fr + 0x90) = t27;
            t29 = *G<u32>(fr + 0x74);
            *G<u32>(fr + 0x74) = r0;
            *G<u32>(fr + 0x94) = t29;
            t30 = *G<u32>(fr + 0x68);
            *G<u32>(fr + 0x68) = t28;
            *G<u32>(fr + 0x88) = t30;
            *G<u32>(fr + 0x6c) = t25;
            *G<u32>(fr + 0x70) = t26;
            r8 = fr + 0x6c;
            r12 = t30;
            r1 = t25;
            r2 = t26;
            r3 = t28;
        }
        *G<u32>(fr + 0x90) = *G<u32>(fr + 0x8c);
        t32 = *G<u32>(fr + 0x88);
        if (t32 != 0) { t33 = *G<u32>(fr + 0x8c); }
        r0 = ((t32 != 0) ? t33 : t32);
        if (!((t32 == 0) || (((t32 != 0) ? t33 : t32) == 0))) {
            t34 = *G<u32>(fr + 0x88);
            t35 = *G<u32>(fr + 0x8c);
            t38 = vcallx(t34, 3, t35, *G<u32>(*G<u32>(t34) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
            t141 = xr.s3;
            t140 = xr.s2;
            t139 = xr.s1;
            t138 = xr.s0;
            r0 = t38;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t138;
            f1 = t139;
            f2 = t140;
            f3 = t141;
        }
        t39 = *G<u32>(r5 + 8);
        *G<u32>(fr + 0x98) = r4;
        if (t39 == 0) { *G<u32>(fr + 0x9c) = r11; }
        r8 = t39;
        r0 = ((t39 == 0) ? r11 : r4);
        r10 = fr + 0x20;
        r9 = fr + 0x98;
        if (t39 != 0) {
            t42 = vcallx(r0, 2, r8 << 2, 0x20, *G<u32>(*G<u32>(r0) + 8), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
            t145 = xr.s3;
            t144 = xr.s2;
            t143 = xr.s1;
            t142 = xr.s0;
            *G<u32>(fr + 0x9c) = t42;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r0 = t42;
            r14 = 0;
            f0 = t142;
            f1 = t143;
            f2 = t144;
            f3 = t145;
        }
        *G<u32>(fr + 0xa0) = r0;
        t43 = *G<u32>(fr + 0xa4);
        *G<u32>(fr + 0xa4) = ((t43 & 0xc0000000) | r8) & 0x3fffffff;
        r0 = ((t43 & 0xc0000000) | r8) & 0x3fffffff;
        if (r10 != r9) {
            t44 = *G<u32>(fr + 0x24);
            t45 = *G<u32>(fr + 0xa0);
            t46 = *G<u32>(fr + 0xa4);
            t47 = *G<u32>(fr + 0x9c);
            *G<u32>(fr + 0x9c) = t44;
            t48 = *G<u32>(fr + 0x28);
            t49 = *G<u32>(fr + 0x98);
            *G<u32>(fr + 0x24) = t47;
            *G<u32>(fr + 0xa0) = t48;
            *G<u32>(fr + 0xa4) = *G<u32>(fr + 0x2c);
            t51 = *G<u32>(fr + 0x20);
            *G<u32>(fr + 0x20) = t49;
            *G<u32>(fr + 0x98) = t51;
            *G<u32>(fr + 0x28) = t45;
            *G<u32>(fr + 0x2c) = t46;
            r8 = fr + 0x28;
            r12 = t51;
            r0 = t45;
            r2 = t46;
            r1 = t47;
            r3 = t49;
        }
        *G<u32>(fr + 0xa0) = *G<u32>(fr + 0x9c);
        t53 = *G<u32>(fr + 0x98);
        if (t53 != 0) { t54 = *G<u32>(fr + 0x9c); }
        r0 = ((t53 != 0) ? t54 : t53);
        if (!((t53 == 0) || (((t53 != 0) ? t54 : t53) == 0))) {
            t55 = *G<u32>(fr + 0x98);
            t56 = *G<u32>(fr + 0x9c);
            t59 = vcallx(t55, 3, t56, *G<u32>(*G<u32>(t55) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
            t149 = xr.s3;
            t148 = xr.s2;
            t147 = xr.s1;
            t146 = xr.s0;
            r0 = t59;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t146;
            f1 = t147;
            f2 = t148;
            f3 = t149;
        }
        t60 = *G<u8>(r5 + 0xc);
        r0 = t60;
        if (t60 != 0) {
            t61 = *G<u32>(r5 + 8);
            *G<u32>(fr + 0x50) = r4;
            if (t61 == 0) { *G<u32>(fr + 0x54) = r11; }
            r5 = t61;
            r0 = ((t61 == 0) ? r11 : r4);
            r9 = fr + 0x30;
            r8 = fr + 0x50;
            if (t61 != 0) {
                t64 = vcallx(r0, 2, (r5 + (r5 << 1)) << 2, 0x20, *G<u32>(*G<u32>(r0) + 8), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
                t153 = xr.s3;
                t152 = xr.s2;
                t151 = xr.s1;
                t150 = xr.s0;
                *G<u32>(fr + 0x54) = t64;
                r2 = 0;
                r1 = 0;
                r3 = 0;
                r0 = t64;
                r14 = 0;
                f0 = t150;
                f1 = t151;
                f2 = t152;
                f3 = t153;
            }
            *G<u32>(fr + 0x58) = r0;
            t65 = *G<u32>(fr + 0x5c);
            *G<u32>(fr + 0x5c) = ((t65 & 0xc0000000) | r5) & 0x3fffffff;
            r0 = ((t65 & 0xc0000000) | r5) & 0x3fffffff;
            if (r9 != r8) {
                t66 = *G<u32>(fr + 0x34);
                t67 = *G<u32>(fr + 0x50);
                t68 = *G<u32>(fr + 0x54);
                t69 = *G<u32>(fr + 0x58);
                *G<u32>(fr + 0x54) = t66;
                t70 = *G<u32>(fr + 0x38);
                *G<u32>(fr + 0x38) = t69;
                *G<u32>(fr + 0x58) = t70;
                t71 = *G<u32>(fr + 0x3c);
                *G<u32>(fr + 0x3c) = r0;
                *G<u32>(fr + 0x5c) = t71;
                t72 = *G<u32>(fr + 0x30);
                *G<u32>(fr + 0x30) = t67;
                *G<u32>(fr + 0x34) = t68;
                *G<u32>(fr + 0x50) = t72;
                r12 = t72;
                r2 = t67;
                r3 = t68;
                r1 = t69;
            }
            t73 = (u32)sub_207FF0(fr + 0x50, 0, 0, 0, f0, f1, 0, 0, f2, f3);
            r0 = t73;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    t76 = vcallx(r4, 2, 0x4c, 4, *G<u32>(*G<u32>(r4) + 8), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    t157 = xr.s3;
    t156 = xr.s2;
    t155 = xr.s1;
    t154 = xr.s0;
    r0 = t76;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t154;
    f1 = t155;
    f2 = t156;
    f3 = t157;
    r9 = 0;
    r10 = 0;
    r8 = ((t76 == 0) ? t76 : r8);
    if (t76 != 0) {
        *G<u32>(fr + 0x40) = *G<u32>(fr + 0x78);
        t78 = *G<u32>(fr + 0x7c);
        *G<u32>(fr + 0x7c) = r11;
        t79 = *G<u32>(fr + 0x68);
        *G<u32>(fr + 0x44) = t78;
        t80 = *G<u32>(fr + 0x80);
        *G<u32>(fr + 0x80) = r11;
        *G<u32>(fr + 0x48) = t80;
        t81 = *G<u32>(fr + 0x84);
        *G<u32>(fr + 0x4c) = t81;
        *G<u32>(fr + 0x84) = t81 & 0xc0000000;
        t82 = *G<float>(fr + 0x6c);
        t83 = *G<float>(fr + 0x70);
        t84 = *G<float>(fr + 0x74);
        *G<u32>(fr + 0x6c) = r11;
        *G<u32>(fr + 0x70) = r11;
        t85 = *G<u32>(fr + 0x20);
        *G<u32>(fr + 0x74) = f2u(t84) & 0xc0000000;
        t86 = *G<float>(fr + 0x24);
        t87 = *G<float>(fr + 0x28);
        t88 = *G<float>(fr + 0x2c);
        *G<u32>(fr + 0x24) = r11;
        *G<u32>(fr + 0x28) = r11;
        *G<u32>(fr + 0x2c) = f2u(t88) & 0xc0000000;
        *G<u32>(fr + 0x10) = *G<u32>(fr + 0x30);
        t90 = *G<u32>(fr + 0x34);
        *G<u32>(fr + 0x34) = r11;
        *G<u32>(fr + 0x14) = t90;
        t91 = *G<u32>(fr + 0x38);
        *G<u32>(fr + 0x38) = r11;
        *G<u32>(fr + 0x18) = t91;
        t92 = *G<u32>(fr + 0x3c);
        *G<u32>(fr + 0x1c) = t92;
        *G<u32>(fr + 0x3c) = t92 & 0xc0000000;
        *G<u32>(r0) = 0x2e169c;
        *G<u32>(r0 + 4) = r4;
        *G<u32>(r0 + 8) = *G<u32>(fr + 0x40);
        *G<u32>(r0 + 0xc) = *G<u32>(fr + 0x44);
        *G<u32>(r0 + 0x10) = *G<u32>(fr + 0x48);
        *G<u32>(r0 + 0x14) = *G<u32>(fr + 0x4c);
        t97 = *G<u32>(fr + 0x4c);
        *G<u32>(fr + 0x44) = r11;
        *G<u32>(fr + 0x48) = r11;
        *G<u32>(fr + 0x4c) = t97 & 0xc0000000;
        *G<u32>(r0 + 0x18) = t79;
        *G<float>(r0 + 0x1c) = t82;
        *G<float>(r0 + 0x20) = t83;
        *G<float>(r0 + 0x24) = t84;
        *G<u32>(r0 + 0x28) = t85;
        *G<float>(r0 + 0x2c) = t86;
        *G<float>(r0 + 0x30) = t87;
        *G<float>(r0 + 0x34) = t88;
        *G<u32>(r0 + 0x38) = *G<u32>(fr + 0x10);
        *G<u32>(r0 + 0x3c) = *G<u32>(fr + 0x14);
        *G<u32>(r0 + 0x40) = *G<u32>(fr + 0x18);
        *G<u32>(r0 + 0x44) = *G<u32>(fr + 0x1c);
        *G<u32>(fr + 0x14) = r11;
        t102 = *G<u32>(fr + 0x1c);
        *G<u32>(fr + 0x18) = r11;
        *G<u32>(fr + 0x1c) = t102 & 0xc0000000;
        *G<u32>(r0 + 0x48) = r11;
        t103 = (u32)sub_207FF0(fr + 0x10, 0, 0, 0, t86, t87, 0, 0, t88, t83);
        r1 = 0;
        r7 = r11;
        r10 = 1;
        r6 = t79;
        r9 = 1;
        r5 = t85;
        r2 = 0;
        r8 = r0;
        r3 = 0;
        r14 = 0;
        r0 = ((t85 != 0) ? r11 : t103);
        if (!((t85 == 0) || (r11 == 0))) {
            t106 = vcallx(r5, 3, r0, *G<u32>(*G<u32>(r5) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            t161 = xr.s3;
            t160 = xr.s2;
            t159 = xr.s1;
            t158 = xr.s0;
            r2 = 0;
            r1 = 0;
            r0 = t106;
            r3 = 0;
            r14 = 0;
            f0 = t158;
            f1 = t159;
            f2 = t160;
            f3 = t161;
        }
    }
    t107 = (((r9 != 0) && (r6 != 0)) ? (r7 == 0) : ((r9 == 0) || (r6 == 0)));
    if (t107 == 0) {
        t110 = vcallx(r6, 3, r7, *G<u32>(*G<u32>(r6) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t165 = xr.s3;
        t164 = xr.s2;
        t163 = xr.s1;
        t162 = xr.s0;
        r2 = 0;
        r1 = 0;
        r0 = t110;
        r3 = 0;
        r14 = 0;
        f0 = t162;
        f1 = t163;
        f2 = t164;
        f3 = t165;
    }
    if (r10 != 0) { t111 = (u32)sub_207FF0(((r10 != 0) ? (fr + 0x40) : r0), 0, 0, 0, f0, f1, 0, 0, f2, f3); }
    t112 = (u32)sub_207FF0(fr + 0x30, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0x28) = *G<u32>(fr + 0x24);
    t114 = *G<u32>(fr + 0x20);
    if (t114 != 0) { t115 = *G<u32>(fr + 0x24); }
    r0 = ((t114 != 0) ? t115 : t114);
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (!((t114 == 0) || (((t114 != 0) ? t115 : t114) == 0))) {
        t116 = *G<u32>(fr + 0x20);
        t117 = *G<u32>(fr + 0x24);
        t120 = vcallx(t116, 3, t117, *G<u32>(*G<u32>(t116) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t169 = xr.s3;
        t168 = xr.s2;
        t167 = xr.s1;
        t166 = xr.s0;
        r0 = t120;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t166;
        f1 = t167;
        f2 = t168;
        f3 = t169;
    }
    *G<u32>(fr + 0x70) = *G<u32>(fr + 0x6c);
    t122 = *G<u32>(fr + 0x68);
    if (t122 != 0) { t123 = *G<u32>(fr + 0x6c); }
    r0 = ((t122 != 0) ? t123 : t122);
    if (!((t122 == 0) || (((t122 != 0) ? t123 : t122) == 0))) {
        t124 = *G<u32>(fr + 0x68);
        t125 = *G<u32>(fr + 0x6c);
        t128 = vcallx(t124, 3, t125, *G<u32>(*G<u32>(t124) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t173 = xr.s3;
        t172 = xr.s2;
        t171 = xr.s1;
        t170 = xr.s0;
        r0 = t128;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t170;
        f1 = t171;
        f2 = t172;
        f3 = t173;
    }
    t129 = (u32)sub_207FF0(fr + 0x78, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    return r8;
}

// 0x10b054: machine-generated draft
// not decompiled yet: sub_112584, sub_112614, sub_112640, sub_1126CC, sub_112808, sub_207EC8, sub_207F34
GFUNC(0x10b054, u32, sub_10B054, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t77{}, t78{}, t79{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t86{}, t87{}, t88{}, t89{}, t9{}, t90{}, t91{}, t92{}, t93{}, t95{}, t96{}, t97{}, t98{}, t99{};
    bool cnd_10b054{}, cnd_10b094{}, cnd_10b0c4{}, cnd_10b0f8{}, cnd_10b128{}, cnd_10b15c{}, cnd_10b18c{}, cnd_10b1c0{}, cnd_10b1f0{}, cnd_10b224{}, cnd_10b254{}, cnd_10b288{}, cnd_10b2b8{}, cnd_10b2ec{}, cnd_10b31c{}, cnd_10b350{}, cnd_10b380{}, cnd_10b3b4{}, cnd_10b3e4{}, cnd_10b418{}, cnd_10b448{}, cnd_10b47c{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u32>(r0);
    t2 = *G<u32>(t1 + 0x20);
    t3 = ((t2 == 0) ? 0 : ((t2 != 0) ? ((t1 + 0x20) + t2) : (t1 + 0x20)));
    t5 = *G<u32>(*G<u32>(r0) + 0x1c);
    t6 = ((t3 == 0) ? 0 : ((t3 != 0) ? (t3 + 0x1c) : r4)) + (t5 << 4);
    cnd_10b054 = ((t3 == 0) ? 0 : ((t3 != 0) ? (t3 + 0x1c) : r4)) == t6;
    r5 = r0;
    r7 = 0;
    r1 = t2;
    r4 = ((t3 == 0) ? 0 : ((t3 != 0) ? (t3 + 0x1c) : r4));
    r6 = t6;
    r0 = t5;
    if (!(cnd_10b054)) {
    L_10b094:
        t7 = *G<u32>(r4 + 0xc);
        t8 = ((t7 == 0) ? r7 : ((t7 != 0) ? ((r4 + 0xc) + t7) : (r4 + 0xc)));
        *G<u32>(fr + 0) = t8;
        if (t8 != 0) { t9 = (u32)sub_1126CC(((t8 != 0) ? (fr + 0) : t8), 0, 0, r3, f0, f1, 0, 0, f2, f3); }
        cnd_10b094 = (r4 + 0x10) != r6;
        r1 = t7;
        r0 = ((t8 != 0) ? t9 : ((t8 != 0) ? (fr + 0) : t8));
        r4 = r4 + 0x10;
        if (cnd_10b094) goto L_10b094;
    }
    t10 = *G<u32>(r5);
    t11 = *G<u32>(t10 + 0x88);
    t12 = ((t11 == 0) ? r7 : ((t11 != 0) ? ((t10 + 0x88) + t11) : (t10 + 0x88)));
    t14 = *G<u32>(*G<u32>(r5) + 0x84);
    t15 = ((t12 == 0) ? 0 : ((t12 != 0) ? (t12 + 0x1c) : r4)) + (t14 << 4);
    cnd_10b0c4 = ((t12 == 0) ? 0 : ((t12 != 0) ? (t12 + 0x1c) : r4)) == t15;
    r0 = t14;
    r1 = t11;
    r4 = ((t12 == 0) ? 0 : ((t12 != 0) ? (t12 + 0x1c) : r4));
    r6 = t15;
    if (!(cnd_10b0c4)) {
    L_10b0f8:
        t16 = *G<u32>(r4 + 0xc);
        t17 = ((t16 == 0) ? r7 : ((t16 != 0) ? ((r4 + 0xc) + t16) : (r4 + 0xc)));
        *G<u32>(fr + 0) = t17;
        if (t17 != 0) { t18 = (u32)sub_207F34(((t17 != 0) ? (fr + 0) : t17)); }
        cnd_10b0f8 = (r4 + 0x10) != r6;
        r1 = t16;
        r0 = ((t17 != 0) ? t18 : ((t17 != 0) ? (fr + 0) : t17));
        r4 = r4 + 0x10;
        if (cnd_10b0f8) goto L_10b0f8;
    }
    t19 = *G<u32>(r5);
    t20 = *G<u32>(t19 + 0x80);
    t21 = ((t20 == 0) ? r7 : ((t20 != 0) ? ((t19 + 0x80) + t20) : (t19 + 0x80)));
    t23 = *G<u32>(*G<u32>(r5) + 0x7c);
    t24 = ((t21 == 0) ? 0 : ((t21 != 0) ? (t21 + 0x1c) : r4)) + (t23 << 4);
    cnd_10b128 = ((t21 == 0) ? 0 : ((t21 != 0) ? (t21 + 0x1c) : r4)) == t24;
    r0 = t23;
    r1 = t20;
    r4 = ((t21 == 0) ? 0 : ((t21 != 0) ? (t21 + 0x1c) : r4));
    r6 = t24;
    if (!(cnd_10b128)) {
    L_10b15c:
        t25 = *G<u32>(r4 + 0xc);
        t26 = ((t25 == 0) ? r7 : ((t25 != 0) ? ((r4 + 0xc) + t25) : (r4 + 0xc)));
        *G<u32>(fr + 0) = t26;
        if (t26 != 0) { t27 = (u32)sub_207F34(((t26 != 0) ? (fr + 0) : t26)); }
        cnd_10b15c = (r4 + 0x10) != r6;
        r1 = t25;
        r0 = ((t26 != 0) ? t27 : ((t26 != 0) ? (fr + 0) : t26));
        r4 = r4 + 0x10;
        if (cnd_10b15c) goto L_10b15c;
    }
    t28 = *G<u32>(r5);
    t29 = *G<u32>(t28 + 0x78);
    t30 = ((t29 == 0) ? r7 : ((t29 != 0) ? ((t28 + 0x78) + t29) : (t28 + 0x78)));
    t32 = *G<u32>(*G<u32>(r5) + 0x74);
    t33 = ((t30 == 0) ? 0 : ((t30 != 0) ? (t30 + 0x1c) : r4)) + (t32 << 4);
    cnd_10b18c = ((t30 == 0) ? 0 : ((t30 != 0) ? (t30 + 0x1c) : r4)) == t33;
    r0 = t32;
    r1 = t29;
    r4 = ((t30 == 0) ? 0 : ((t30 != 0) ? (t30 + 0x1c) : r4));
    r6 = t33;
    if (!(cnd_10b18c)) {
    L_10b1c0:
        t34 = *G<u32>(r4 + 0xc);
        t35 = ((t34 == 0) ? r7 : ((t34 != 0) ? ((r4 + 0xc) + t34) : (r4 + 0xc)));
        *G<u32>(fr + 0) = t35;
        if (t35 != 0) { t36 = (u32)sub_207F34(((t35 != 0) ? (fr + 0) : t35)); }
        cnd_10b1c0 = (r4 + 0x10) != r6;
        r1 = t34;
        r0 = ((t35 != 0) ? t36 : ((t35 != 0) ? (fr + 0) : t35));
        r4 = r4 + 0x10;
        if (cnd_10b1c0) goto L_10b1c0;
    }
    t37 = *G<u32>(r5);
    t38 = *G<u32>(t37 + 0x70);
    t39 = ((t38 == 0) ? r7 : ((t38 != 0) ? ((t37 + 0x70) + t38) : (t37 + 0x70)));
    t41 = *G<u32>(*G<u32>(r5) + 0x6c);
    t42 = ((t39 == 0) ? 0 : ((t39 != 0) ? (t39 + 0x1c) : r4)) + (t41 << 4);
    cnd_10b1f0 = ((t39 == 0) ? 0 : ((t39 != 0) ? (t39 + 0x1c) : r4)) == t42;
    r0 = t41;
    r1 = t38;
    r4 = ((t39 == 0) ? 0 : ((t39 != 0) ? (t39 + 0x1c) : r4));
    r6 = t42;
    if (!(cnd_10b1f0)) {
    L_10b224:
        t43 = *G<u32>(r4 + 0xc);
        t44 = ((t43 == 0) ? r7 : ((t43 != 0) ? ((r4 + 0xc) + t43) : (r4 + 0xc)));
        *G<u32>(fr + 0) = t44;
        if (t44 != 0) { t45 = (u32)sub_207F34(((t44 != 0) ? (fr + 0) : t44)); }
        cnd_10b224 = (r4 + 0x10) != r6;
        r1 = t43;
        r0 = ((t44 != 0) ? t45 : ((t44 != 0) ? (fr + 0) : t44));
        r4 = r4 + 0x10;
        if (cnd_10b224) goto L_10b224;
    }
    t46 = *G<u32>(r5);
    t47 = *G<u32>(t46 + 0x68);
    t48 = ((t47 == 0) ? r7 : ((t47 != 0) ? ((t46 + 0x68) + t47) : (t46 + 0x68)));
    t50 = *G<u32>(*G<u32>(r5) + 0x64);
    t51 = ((t48 == 0) ? 0 : ((t48 != 0) ? (t48 + 0x1c) : r4)) + (t50 << 4);
    cnd_10b254 = ((t48 == 0) ? 0 : ((t48 != 0) ? (t48 + 0x1c) : r4)) == t51;
    r0 = t50;
    r1 = t47;
    r4 = ((t48 == 0) ? 0 : ((t48 != 0) ? (t48 + 0x1c) : r4));
    r6 = t51;
    if (!(cnd_10b254)) {
    L_10b288:
        t52 = *G<u32>(r4 + 0xc);
        t53 = ((t52 == 0) ? r7 : ((t52 != 0) ? ((r4 + 0xc) + t52) : (r4 + 0xc)));
        *G<u32>(fr + 0) = t53;
        if (t53 != 0) { t54 = (u32)sub_207F34(((t53 != 0) ? (fr + 0) : t53)); }
        cnd_10b288 = (r4 + 0x10) != r6;
        r1 = t52;
        r0 = ((t53 != 0) ? t54 : ((t53 != 0) ? (fr + 0) : t53));
        r4 = r4 + 0x10;
        if (cnd_10b288) goto L_10b288;
    }
    t55 = *G<u32>(r5);
    t56 = *G<u32>(t55 + 0x28);
    t57 = ((t56 == 0) ? r7 : ((t56 != 0) ? ((t55 + 0x28) + t56) : (t55 + 0x28)));
    t59 = *G<u32>(*G<u32>(r5) + 0x24);
    t60 = ((t57 == 0) ? 0 : ((t57 != 0) ? (t57 + 0x1c) : r4)) + (t59 << 4);
    cnd_10b2b8 = ((t57 == 0) ? 0 : ((t57 != 0) ? (t57 + 0x1c) : r4)) == t60;
    r0 = t59;
    r1 = t56;
    r4 = ((t57 == 0) ? 0 : ((t57 != 0) ? (t57 + 0x1c) : r4));
    r6 = t60;
    if (!(cnd_10b2b8)) {
    L_10b2ec:
        t61 = *G<u32>(r4 + 0xc);
        t62 = ((t61 == 0) ? r7 : ((t61 != 0) ? ((r4 + 0xc) + t61) : (r4 + 0xc)));
        *G<u32>(fr + 0) = t62;
        if (t62 != 0) { t63 = (u32)sub_207EC8(((t62 != 0) ? (fr + 0) : t62), 0, 0, r3, f0, f1, 0, 0, f2, f3); }
        cnd_10b2ec = (r4 + 0x10) != r6;
        r1 = t61;
        r0 = ((t62 != 0) ? t63 : ((t62 != 0) ? (fr + 0) : t62));
        r4 = r4 + 0x10;
        if (cnd_10b2ec) goto L_10b2ec;
    }
    t64 = *G<u32>(r5);
    t65 = *G<u32>(t64 + 0x40);
    t66 = ((t65 == 0) ? r7 : ((t65 != 0) ? ((t64 + 0x40) + t65) : (t64 + 0x40)));
    t68 = *G<u32>(*G<u32>(r5) + 0x3c);
    t69 = ((t66 == 0) ? 0 : ((t66 != 0) ? (t66 + 0x1c) : r4)) + (t68 << 4);
    cnd_10b31c = ((t66 == 0) ? 0 : ((t66 != 0) ? (t66 + 0x1c) : r4)) == t69;
    r0 = t68;
    r1 = t65;
    r4 = ((t66 == 0) ? 0 : ((t66 != 0) ? (t66 + 0x1c) : r4));
    r6 = t69;
    if (!(cnd_10b31c)) {
    L_10b350:
        t70 = *G<u32>(r4 + 0xc);
        t71 = ((t70 == 0) ? r7 : ((t70 != 0) ? ((r4 + 0xc) + t70) : (r4 + 0xc)));
        *G<u32>(fr + 0) = t71;
        if (t71 != 0) { t72 = (u32)sub_112808(((t71 != 0) ? (fr + 0) : t71), 0, 0, r3, f0, f1); }
        cnd_10b350 = (r4 + 0x10) != r6;
        r1 = t70;
        r0 = ((t71 != 0) ? t72 : ((t71 != 0) ? (fr + 0) : t71));
        r4 = r4 + 0x10;
        if (cnd_10b350) goto L_10b350;
    }
    t73 = *G<u32>(r5);
    t74 = *G<u32>(t73 + 0x58);
    t75 = ((t74 == 0) ? r7 : ((t74 != 0) ? ((t73 + 0x58) + t74) : (t73 + 0x58)));
    t77 = *G<u32>(*G<u32>(r5) + 0x54);
    t78 = ((t75 == 0) ? 0 : ((t75 != 0) ? (t75 + 0x1c) : r4)) + (t77 << 4);
    cnd_10b380 = ((t75 == 0) ? 0 : ((t75 != 0) ? (t75 + 0x1c) : r4)) == t78;
    r0 = t77;
    r1 = t74;
    r4 = ((t75 == 0) ? 0 : ((t75 != 0) ? (t75 + 0x1c) : r4));
    r6 = t78;
    if (!(cnd_10b380)) {
    L_10b3b4:
        t79 = *G<u32>(r4 + 0xc);
        t80 = ((t79 == 0) ? r7 : ((t79 != 0) ? ((r4 + 0xc) + t79) : (r4 + 0xc)));
        *G<u32>(fr + 0) = t80;
        if (t80 != 0) { t81 = (u32)sub_112614(((t80 != 0) ? (fr + 0) : t80), 0, 0, r3, f0, f1, 0, 0, f2, f3); }
        cnd_10b3b4 = (r4 + 0x10) != r6;
        r1 = t79;
        r0 = ((t80 != 0) ? t81 : ((t80 != 0) ? (fr + 0) : t80));
        r4 = r4 + 0x10;
        if (cnd_10b3b4) goto L_10b3b4;
    }
    t82 = *G<u32>(r5);
    t83 = *G<u32>(t82 + 0x50);
    t84 = ((t83 == 0) ? r7 : ((t83 != 0) ? ((t82 + 0x50) + t83) : (t82 + 0x50)));
    t86 = *G<u32>(*G<u32>(r5) + 0x4c);
    t87 = ((t84 == 0) ? 0 : ((t84 != 0) ? (t84 + 0x1c) : r4)) + (t86 << 4);
    cnd_10b3e4 = ((t84 == 0) ? 0 : ((t84 != 0) ? (t84 + 0x1c) : r4)) == t87;
    r0 = t86;
    r1 = t83;
    r4 = ((t84 == 0) ? 0 : ((t84 != 0) ? (t84 + 0x1c) : r4));
    r6 = t87;
    if (!(cnd_10b3e4)) {
    L_10b418:
        t88 = *G<u32>(r4 + 0xc);
        t89 = ((t88 == 0) ? r7 : ((t88 != 0) ? ((r4 + 0xc) + t88) : (r4 + 0xc)));
        *G<u32>(fr + 0) = t89;
        if (t89 != 0) { t90 = (u32)sub_112640(((t89 != 0) ? (fr + 0) : t89), 0, 0, r3, f0, f1, 0, 0, f2, f3); }
        cnd_10b418 = (r4 + 0x10) != r6;
        r1 = t88;
        r0 = ((t89 != 0) ? t90 : ((t89 != 0) ? (fr + 0) : t89));
        r4 = r4 + 0x10;
        if (cnd_10b418) goto L_10b418;
    }
    t91 = *G<u32>(r5);
    t92 = *G<u32>(t91 + 0x30);
    t93 = ((t92 == 0) ? r7 : ((t92 != 0) ? ((t91 + 0x30) + t92) : (t91 + 0x30)));
    t95 = *G<u32>(*G<u32>(r5) + 0x2c);
    t96 = ((t93 == 0) ? 0 : ((t93 != 0) ? (t93 + 0x1c) : r4)) + (t95 << 4);
    cnd_10b448 = ((t93 == 0) ? 0 : ((t93 != 0) ? (t93 + 0x1c) : r4)) == t96;
    r0 = t95;
    r1 = t92;
    r4 = ((t93 == 0) ? 0 : ((t93 != 0) ? (t93 + 0x1c) : r4));
    r5 = t96;
    if (!(cnd_10b448)) {
    L_10b47c:
        t97 = *G<u32>(r4 + 0xc);
        t98 = ((t97 == 0) ? r7 : ((t97 != 0) ? ((r4 + 0xc) + t97) : (r4 + 0xc)));
        *G<u32>(fr + 0) = t98;
        if (t98 != 0) { t99 = (u32)sub_112584(((t98 != 0) ? (fr + 0) : t98), 0, 0, r3, f0, f1); }
        cnd_10b47c = (r4 + 0x10) != r5;
        r1 = t97;
        r0 = ((t98 != 0) ? t99 : ((t98 != 0) ? (fr + 0) : t98));
        r4 = r4 + 0x10;
        if (cnd_10b47c) goto L_10b47c;
    }
    return r0;
}

// 0x10b4b0: machine-generated draft
// not decompiled yet: sub_207E38, sub_207E54
GFUNC(0x10b4b0, u32, sub_10B4B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t11{}, t16{}, t17{}, t18{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    float t12{}, t13{}, t14{}, t15{};
    bool cnd_10b4f0{};
    u32 fl_10b518a{}, fl_10b518b{};
    t1 = *G<u32>(r0);
    r4 = r0;
    r7 = ((t1 != 0) ? 0 : r7);
    r0 = t1;
    if (t1 != 0) {
    L_10b4c8:
        t2 = *G<u32>(r4 + 4);
        HAND(List_Remove(r4, t2));
        r5 = t2;
        r0 = 0;
        r1 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t2 != 0) {
            t3 = *G<u8>(r5 + 0x8c);
            r0 = t3;
            if (t3 != 0) {
                t4 = *G<u32>(r5 + 0x88);
                if (t4 != 0) { t5 = *G<u32>(t4 + 0xc); }
                cnd_10b4f0 = (t4 == 0) || (((t4 != 0) ? t5 : r6) == 0);
                r0 = t4;
                r6 = ((t4 != 0) ? t5 : r6);
                if (!(cnd_10b4f0)) {
                    t6 = (u32)sub_207E54(r0, 0, r2, r3, f0);
                    t7 = (u32)sub_207E38(r6, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                    r1 = 0;
                    r0 = t7;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
                t8 = *G<u32>(r5 + 0x88);
                fl_10b518a = t8;
                fl_10b518b = 0;
                r6 = t8;
                if (t8 != 0) {
                    t11 = vcall(r6, 0, *G<u32>(*G<u32>(r6)), r2, r3);
                    t15 = xr.s3;
                    t14 = xr.s2;
                    t13 = xr.s1;
                    t12 = xr.s0;
                    t16 = (u32)sub_207E38(r6, 0, 0, 0, t12, t13, 0, 0, t14, t15);
                    r0 = t16;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
                *G<u32>(r5 + 0x88) = r7;
            }
            t17 = (u32)sub_207E38(r5, 0, 0, r3, f0, f1, 0, 0, f2, f3);
            r0 = t17;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t18 = *G<u32>(r4);
        r0 = t18;
        if (t18 != 0) goto L_10b4c8;
    }
    return r0;
}

// 0x10b664: machine-generated draft
// not decompiled yet: sub_112B48
GFUNC(0x10b664, u32, sub_10B664, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_112B48(r0);
    *G<u32>(t1 + 0x688) = 0;
    *G<u32>(t1) = 0x2e1d54;
    *G<u32>(t1 + 0x68c) = 0;
    *G<u32>(t1 + 0x690) = 0;
    *G<u8>(t1 + 0x694) = 1;
    *G<u8>(t1 + 0x695) = 0;
    *G<u8>(t1 + 0x696) = 6;
    return t1;
}

// 0x10b6a0: machine-generated draft
// not decompiled yet: sub_1129C0, sub_112AA0
GFUNC(0x10b6a0, u32, sub_10B6A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = (u32)sub_1129C0(r0);
    *G<u32>(t1) = 0x2e2084;
    t2 = (u32)sub_112AA0(t1 + 0x10c);
    *G<u32>(t2 + 0x48) = 0;
    *G<u32>(t2 + 0x4c) = 0;
    *G<u32>(t2 + 0x50) = 0;
    *G<u32>(t2 + 0x54) = 0;
    *G<u32>(t2 + 0x58) = 0;
    t3 = *G<u32>(0x2e0fd0);
    *G<u32>(t2 + 0x44) = t3;
    t4 = *G<u32>(t3 - 0x30);
    *G<u32>((t2 + 0x44) + t4) = *G<u32>(0x2e0fdc);
    *G<u8>(t2 + 0x5c) = 0;
    return t2 - 0x10c;
}

// 0x10b7c8: machine-generated draft
// not decompiled yet: sub_112A20, sub_1237E8, sub_2075EC, sub_2076A8, sub_207734
GFUNC(0x10b7c8, u32, sub_10B7C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t52{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_10b7e4{}, cnd_10b8c8{}, cnd_10b9a8{}, cnd_10ba88{};
    const Frame fr(1568);   // 1568 bytes of locals
    t1 = *G<u32>(r0 + 0x20);
    r4 = 0;
    r10 = r0;
    r0 = t1;
    if (t1 > 0) {
    L_10b7e4:
        t3 = (u32)sub_1237E8(*G<u32>(r10 + 0x24) + (((r4 & 0xffffff) + ((r4 & 0xffffff) << 3)) << 3), 0, r2, r3, f0, f1, 0, 0, f2, f3);
        t4 = *G<u32>(r10 + 0x20);
        cnd_10b7e4 = t4 > (r4 + 1);
        r0 = t4;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_10b7e4) goto L_10b7e4;
    }
    t5 = *G<u32>(r10 + 0x28);
    r0 = t5;
    r6 = r10 + 0x28;
    if (t5 >= 2) {
        t6 = (u32)HAND(VecCtor(fr + 0, 0x11a30c, 0xc, 0x80));
        t7 = *G<u32>(r6);
        r7 = fr + 0;
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t7;
        r14 = 0;
        if (t7 != 0) {
        L_10b83c:
            t8 = *G<u32>(r6 + 4);
            t9 = (u32)sub_207734(r6, t8);
            t10 = *G<u8>(t8 - 0x3c);
            t11 = *G<u32>(t8 - 0x84);
            t12 = (u32)HAND(List_InsertBefore(r7 + ((usat(t10 + t11, 7) + (usat(t10 + t11, 7) << 1)) << 2), (r7 + ((usat(t10 + t11, 7) + (usat(t10 + t11, 7) << 1)) << 2)) + 4, t8));
            t13 = *G<u32>(r6);
            r1 = 0;
            r0 = t13;
            r5 = t8;
            r4 = t8 - 0xd4;
            r2 = t8;
            r3 = 0;
            r14 = 0;
            if (t13 != 0) goto L_10b83c;
        }
        r9 = 0;
        r5 = r7;
    L_10b888:
        t14 = *G<u32>(r5 + ((r9 + (r9 << 1)) << 2));
        r7 = r9 + (r9 << 1);
        r0 = t14;
        r8 = ((t14 != 0) ? (r5 + ((r9 + (r9 << 1)) << 2)) : r8);
        if (t14 != 0) {
        L_10b89c:
            t15 = *G<u32>(r8 + 4);
            t16 = (u32)sub_207734(r8, t15);
            t17 = (u32)HAND(List_InsertBefore(r6, r6 + 4, t15));
            t18 = *G<u32>(r5 + (r7 << 2));
            r1 = 0;
            r0 = t18;
            r4 = t15 - 0xd4;
            r2 = t15;
            r3 = 0;
            r14 = 0;
            if (t18 != 0) goto L_10b89c;
        }
        cnd_10b8c8 = (s32)(r9 + 1) < (s32)0x80;
        r9 = r9 + 1;
        if (cnd_10b8c8) goto L_10b888;
        t19 = (u32)HAND(VecDtor(r5, 0x1122f8, 0xc, 0x80));
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t19;
        r14 = 0;
    }
    t20 = *G<u32>(r10 + 0x40);
    r0 = t20;
    r6 = r10 + 0x40;
    if (t20 >= 2) {
        t21 = (u32)HAND(VecCtor(fr + 0, 0x11a324, 0xc, 0x80));
        t22 = *G<u32>(r6);
        r7 = fr + 0;
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t22;
        r14 = 0;
        if (t22 != 0) {
        L_10b91c:
            t23 = *G<u32>(r6 + 4);
            t24 = (u32)sub_207734(r6, t23);
            t25 = *G<u8>(t23 - 0x3c);
            t26 = *G<u32>(t23 - 0x84);
            t27 = (u32)HAND(List_InsertBefore(r7 + ((usat(t25 + t26, 7) + (usat(t25 + t26, 7) << 1)) << 2), (r7 + ((usat(t25 + t26, 7) + (usat(t25 + t26, 7) << 1)) << 2)) + 4, t23));
            t28 = *G<u32>(r6);
            r1 = 0;
            r0 = t28;
            r5 = t23;
            r4 = t23 - 0xd4;
            r2 = t23;
            r3 = 0;
            r14 = 0;
            if (t28 != 0) goto L_10b91c;
        }
        r9 = 0;
        r5 = r7;
    L_10b968:
        t29 = *G<u32>(r5 + ((r9 + (r9 << 1)) << 2));
        r7 = r9 + (r9 << 1);
        r0 = t29;
        r8 = ((t29 != 0) ? (r5 + ((r9 + (r9 << 1)) << 2)) : r8);
        if (t29 != 0) {
        L_10b97c:
            t30 = *G<u32>(r8 + 4);
            t31 = (u32)sub_207734(r8, t30);
            t32 = (u32)HAND(List_InsertBefore(r6, r6 + 4, t30));
            t33 = *G<u32>(r5 + (r7 << 2));
            r1 = 0;
            r0 = t33;
            r4 = t30 - 0xd4;
            r2 = t30;
            r3 = 0;
            r14 = 0;
            if (t33 != 0) goto L_10b97c;
        }
        cnd_10b9a8 = (s32)(r9 + 1) < (s32)0x80;
        r9 = r9 + 1;
        if (cnd_10b9a8) goto L_10b968;
        t34 = (u32)HAND(VecDtor(r5, 0x1122fc, 0xc, 0x80));
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t34;
        r14 = 0;
    }
    t35 = *G<u32>(r10 + 0x58);
    r0 = t35;
    r6 = r10 + 0x58;
    if (t35 >= 2) {
        t36 = (u32)HAND(VecCtor(fr + 0, 0x11a2f4, 0xc, 0x80));
        t37 = *G<u32>(r6);
        r7 = fr + 0;
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t37;
        r14 = 0;
        if (t37 != 0) {
        L_10b9fc:
            t38 = *G<u32>(r6 + 4);
            t39 = (u32)sub_207734(r6, t38);
            t40 = *G<u8>(t38 - 0x3c);
            t41 = *G<u32>(t38 - 0x84);
            t42 = (u32)HAND(List_InsertBefore(r7 + ((usat(t40 + t41, 7) + (usat(t40 + t41, 7) << 1)) << 2), (r7 + ((usat(t40 + t41, 7) + (usat(t40 + t41, 7) << 1)) << 2)) + 4, t38));
            t43 = *G<u32>(r6);
            r1 = 0;
            r0 = t43;
            r5 = t38;
            r4 = t38 - 0xd4;
            r2 = t38;
            r3 = 0;
            r14 = 0;
            if (t43 != 0) goto L_10b9fc;
        }
        r9 = 0;
        r5 = r7;
    L_10ba48:
        t44 = *G<u32>(r5 + ((r9 + (r9 << 1)) << 2));
        r7 = r9 + (r9 << 1);
        r0 = t44;
        r8 = ((t44 != 0) ? (r5 + ((r9 + (r9 << 1)) << 2)) : r8);
        if (t44 != 0) {
        L_10ba5c:
            t45 = *G<u32>(r8 + 4);
            t46 = (u32)sub_207734(r8, t45);
            t47 = (u32)HAND(List_InsertBefore(r6, r6 + 4, t45));
            t48 = *G<u32>(r5 + (r7 << 2));
            r1 = 0;
            r0 = t48;
            r4 = t45 - 0xd4;
            r2 = t45;
            r3 = 0;
            r14 = 0;
            if (t48 != 0) goto L_10ba5c;
        }
        cnd_10ba88 = (s32)(r9 + 1) < (s32)0x80;
        r9 = r9 + 1;
        if (cnd_10ba88) goto L_10ba48;
        t49 = (u32)HAND(VecDtor(r5, 0x1122f4, 0xc, 0x80));
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t49;
        r14 = 0;
    }
    t50 = (u32)sub_2076A8();
    t52 = (u32)sub_112A20(t50, 0, 0, 0);
    return sub_2075EC(t50, 0, 0, 0);
}

// 0x10bae8: machine-generated draft
GFUNC(0x10bae8, u32, sub_10BAE8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0x2e2108;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0x2e20f4;
    *G<u32>(r0 + 0xc) = r0;
    *G<u32>(r0 + 0x10) = 0x2e20e0;
    *G<u32>(r0 + 0x14) = r0;
    *G<u32>(r0 + 0x18) = 0;
    *G<u32>(r0 + 0x1c) = 0;
    *G<u32>(r0 + 0x20) = 0;
    *G<u32>(r0 + 0x24) = 0;
    *G<u32>(r0 + 0x28) = 0;
    *G<u32>(r0 + 0x2c) = r0 + 0x2c;
    *G<u32>(r0 + 0x30) = r0 + 0x2c;
    *G<u32>(r0 + 0x34) = 0;
    *G<u32>(r0 + 0x38) = r0 + 0x38;
    *G<u32>(r0 + 0x3c) = r0 + 0x38;
    *G<u32>(r0 + 0x40) = 0;
    *G<u32>(r0 + 0x44) = r0 + 0x44;
    *G<u32>(r0 + 0x48) = r0 + 0x44;
    *G<u32>(r0 + 0x4c) = 0;
    *G<u32>(r0 + 0x50) = r0 + 0x50;
    *G<u32>(r0 + 0x54) = r0 + 0x50;
    *G<u32>(r0 + 0x58) = 0;
    *G<u32>(r0 + 0x5c) = r0 + 0x5c;
    *G<u32>(r0 + 0x60) = r0 + 0x5c;
    *G<u32>(r0 + 0x64) = 0;
    *G<u32>(r0 + 0x68) = r0 + 0x68;
    *G<u32>(r0 + 0x6c) = r0 + 0x68;
    *G<u32>(r0 + 0x78) = r0 + 0x98;
    *G<u32>(r0 + 0x7c) = 0;
    *G<u32>(r0 + 0x98) = 0x2e2488;
    *G<u32>(r0 + 0x74) = 0x2e2458;
    *G<u32>(r0 + 0x9c) = 0;
    *G<u32>(r0 + 0xa0) = 0;
    return r0;
}

// 0x10bd5c: machine-generated draft
// not decompiled yet: sub_20635C, sub_2072E0, sub_20746C
GFUNC(0x10bd5c, u32, sub_10BD5C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t4{}, t5{}, t7{}, t8{};
    u32 fl_10bd5ca{}, fl_10bd5cb{};
    t1 = *G<u16>(r0 + 0x30);
    fl_10bd5ca = t1;
    fl_10bd5cb = 0x4000;
    r4 = r0;
    r5 = 0x7000;
    r0 = t1;
    if (t1 != 0x4000) {
        if ((s32)fl_10bd5ca < (s32)fl_10bd5cb) {
            r5 = 0x3000;
            if (r0 == 0x1000) goto L_10bd9c;
            if (r0 != 0x2000) goto L_10be4c;
            goto L_10bdd0;
        }
        if (r0 != 0x5000) goto L_10be4c;
        goto L_10be38;
    L_10bd9c:
        t2 = *G<u32>(r4 + 0x1c);
        r1 = t2;
        if (t2 != 0) {
            t4 = (u32)sub_20746C(*G<u32>(r4 + 4), r1, 0, r3, f0, f1, 0, 0, f2, f3);
            r0 = 0x2000;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_10be1c;
        }
        t5 = *G<u32>(r4 + 0x24);
        r1 = t5;
        if (t5 != 0) goto L_10bdf0;
    L_10bdc8:
        *G<u16>(r4 + 0x30) = r5;
        goto L_10be74;
    L_10bdd0:
        t7 = (u32)sub_20635C(*G<u32>(r4 + 4));
        r0 = t7;
        r14 = 0;
        if (t7 != 0) goto L_10be4c;
        t8 = *G<u32>(r4 + 0x24);
        r1 = t8;
        if (t8 == 0) goto L_10bdc8;
    L_10bdf0:
        t10 = (u32)sub_20746C(*G<u32>(r4 + 4), r1, 0, r3, f0, f1, 0, 0, f2, f3);
        r0 = t10;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_10bdc8;
    }
    t11 = *G<u32>(r4 + 0x20);
    r1 = t11;
    if (t11 == 0) goto L_10be24;
    t13 = (u32)sub_20746C(*G<u32>(r4 + 4), r1, 0, r3, f0, f1, 0, 0, f2, f3);
    r0 = 0x5000;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_10be1c:
    *G<u16>(r4 + 0x30) = r0;
    goto L_10be84;
L_10be24:
    t14 = *G<u32>(r4 + 0x34);
    r0 = t14;
    if (t14 != 0) goto L_10be68;
L_10be30:
    *G<u16>(r4 + 0x30) = r5;
    goto L_10be84;
L_10be38:
    t16 = (u32)sub_20635C(*G<u32>(r4 + 4));
    r0 = t16;
    r14 = 0;
    if (t16 == 0) goto L_10be5c;
L_10be4c:
    t17 = *G<u16>(r4 + 0x30);
    r0 = t17;
    if (t17 != 0x3000) goto L_10be84;
    goto L_10be74;
L_10be5c:
    t18 = *G<u32>(r4 + 0x34);
    r0 = t18;
    if (t18 == 0) goto L_10be30;
L_10be68:
    t19 = fcall(r0, r0, r1, r2, r3);
    r0 = t19;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_10be30;
L_10be74:
    t20 = *G<u32>(r4 + 0x18);
    r0 = t20;
    r6 = (((t20 & 0x10000000) == 0) ? 1 : r6);
    if ((t20 & 0x10000000) == 0) goto L_10be88;
L_10be84:
    r6 = 0;
L_10be88:
    t21 = *G<u32>(r4 + 8);
    r5 = t21;
    if (t21 != 0) {
    L_10be94:
        t22 = (u32)sub_2072E0(r5, r6);
        t23 = *G<u32>(r5 + 0x5a8);
        r0 = (t23 & 0x20000) >> 0x11;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (((t23 & 0x20000) >> 0x11) != 0) {
            t24 = *G<u32>(r4 + 4);
            t25 = *G<u8>(t24 + 0x149);
            *G<u8>(t24 + 0x149) = t25 | 8;
            t26 = *G<u32>(r5 + 0x5a8);
            *G<u32>(r5 + 0x5a8) = t26 & 0xfffdffff;
            r0 = t26 & 0xfffdffff;
            r1 = t25 | 8;
        }
        t27 = *G<u32>(r5);
        r5 = t27;
        if (t27 != 0) goto L_10be94;
    }
    return r0;
}

// 0x10bedc: machine-generated draft
// not decompiled yet: sub_10E748, sub_10E7C0, sub_123740, sub_123748
GFUNC(0x10bedc, u32, sub_10BEDC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t17{}, t2{}, t3{}, t4{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_10bef4{};
    t1 = *G<u32>(r0 + 8);
    r6 = r0;
    r4 = t1;
    r7 = ((t1 != 0) ? 0 : r7);
    if (t1 != 0) {
    L_10bef4:
        if ((r4 + 0x364) != 0) { t2 = *G<u32>(r4 + 0x498); }
        cnd_10bef4 = ((r4 + 0x364) == 0) || ((((r4 + 0x364) != 0) ? t2 : r1) == 0);
        r0 = r4 + 0x364;
        r5 = r4;
        r1 = (((r4 + 0x364) != 0) ? t2 : r1);
        if (!(cnd_10bef4)) {
            t3 = *G<u32>(r5 + 8);
            r0 = t3;
            if (t3 != 0) {
                t4 = (u32)sub_123748(r0, r1);
                r0 = t4;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            } else {
                t6 = (u32)sub_123740(*G<u32>(r6 + 4), r1);
                r0 = t6;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
        t7 = (u32)sub_10E748(r5, 0, 0, r3, f0, f1, 0, 0, f2, f3);
        t8 = *G<u32>(r4);
        r0 = t7;
        r1 = 0;
        r2 = 0;
        r3 = r6 + 8;
        r14 = 0;
        r4 = t8;
        if (r5 != 0) {
            t9 = *G<u32>(r3);
            r0 = t9;
            r1 = 0;
            if (t9 != 0) {
            L_10bf54:
                if (r0 != r5) {
                    t10 = *G<u32>(r0);
                    r1 = r0;
                    r0 = t10;
                    if (t10 != 0) goto L_10bf54;
                } else {
                    if (r0 != 0) {
                        t11 = *G<u32>(r0);
                        if (r1 == 0) { *G<u32>(r3) = t11; }
                        if (r1 != 0) { *G<u32>(r1) = t11; }
                        *G<u32>(r0) = r7;
                        r2 = t11;
                    }
                }
                if (r5 == 0) goto L_10bfa8;
            }
            t12 = (u32)sub_10E7C0(r5, 0, r2, r3, f0);
            t13 = (u32)HAND(Game_Free(t12));
            r0 = t13;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    L_10bfa8:
        if (r4 != 0) goto L_10bef4;
    }
    t14 = *G<u32>(r6 + 4);
    r0 = t14;
    if (t14 != 0) {
        t17 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
        r1 = 0;
        r0 = t17;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r6;
}

// 0x10c0e4: machine-generated draft
// not decompiled yet: sub_112E9C, sub_112FE0, sub_2067B4, sub_206974, sub_206B34
GFUNC(0x10c0e4, u32, sub_10C0E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t17{}, t2{}, t23{}, t26{}, t28{}, t30{}, t31{}, t32{}, t33{}, t34{}, t4{}, t5{}, t8{}, t9{};
    float t19{}, t21{}, t24{}, t37{}, t38{}, t39{};
    t1 = *G<u32>(r0 + 0xc);
    r4 = r0;
    f18 = f0;
    r1 = 0x804;
    r0 = t1;
    if ((0x804 & t1) == 0) {
        if ((r0 & 2) != 0) {
            t2 = *G<u32>(r4 + 0x14);
            *G<u32>(r4 + 0xc) = r0 & 0xfffffffd;
            r1 = t2;
            r0 = r0 & 0xfffffffd;
            if (t2 != 0) {
                t4 = (u32)sub_206B34(*G<u32>(r4 + 0x10), r1, 0, r3, f0, f1, 0, 0, f2, f3);
                r0 = t4;
                r2 = 0;
                r1 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
        t5 = *G<u32>(r4 + 0xc);
        r0 = t5;
        if ((t5 & 0x10) == 0) {
            t8 = vcallx(r4, 3, *G<u32>(*G<u32>(r4) + 0xc), r2, r3, f18);
            t39 = xr.s3;
            t38 = xr.s2;
            t37 = xr.s0;
            r0 = t8;
            f0 = t37;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f2 = t38;
            f3 = t39;
        }
        t9 = *G<u8>(r4 + 0x40);
        r0 = t9;
        if (t9 != 0) {
            t10 = (u32)sub_112FE0(r4, 0, 0, r3, f18);
            r0 = t10;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t11 = *G<u32>(r4 + 0xc);
        r0 = t11;
        if ((t11 & 8) != 0) {
            t12 = *G<u32>(r4 + 0x10);
            t13 = *G<u16>(t12 + 4);
            r0 = t12;
            r1 = t13;
            if ((t13 & 1) != 0) {
                t14 = (u32)sub_206974(r0, 0x3e);
                r1 = 0;
                r0 = t14;
                r14 = 0;
                if (t14 == 0) {
                    t16 = (u32)HAND(Node_SetVisible(*G<u32>(r4 + 0x10), 0));
                    r0 = t16;
                    r1 = 0;
                    r14 = 0;
                }
            }
        }
        t17 = *G<u32>(r4 + 0xc);
        r0 = t17;
        if ((t17 & 0x100) != 0) {
            t19 = subf_206918(*G<u32>(r4 + 0x10), 0, 0, 0, f0);
            t21 = subf_2068BC(*G<u32>(r4 + 0x10), 0, 0, 0, t19);
            t23 = (u32)sub_206974(*G<u32>(r4 + 0x10), 0x3e);
            r0 = t23;
            r1 = 0;
            r14 = 0;
            f16 = t19;
            f17 = t21;
            if (t23 == 0) {
                t24 = *G<float>(r4 + 0x4c);
                f0 = t24;
                f1 = f17 - t24;
                if ((f17 - t24) < f16) {
                    t26 = (u32)sub_2067B4(r4, *G<u32>(r4 + 0x28), 0, r3, 1.0f, f1, 0, 0, f2, f3);
                    t28 = *G<u32>(r4 + 0x10);
                    *G<u32>(t28 + 0xbc) = *G<u32>(r4 + 0x4c);
                    t30 = (u32)sub_2067B4(r4, r4 + 0x48, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                    t31 = xr.r1;
                    r1 = t31;
                    f16 = 1.0f;
                    r2 = 0;
                    r0 = t30;
                    r3 = 0;
                    r14 = 0;
                }
            }
        }
        t32 = *G<u32>(r4 + 0xc);
        if ((t32 & 0x20) != 0) { t33 = (u32)sub_112E9C((((t32 & 0x20) != 0) ? r4 : t32)); }
        t34 = *G<u32>(r4 + 0xc);
        r0 = t34;
        if ((t34 & 0x440) != 0) {
            return vcallx(r4, 4, 0, r2, r3, f18);
        }
    }
    return r0;
}

// 0x10c29c: machine-generated draft
// not decompiled yet: sub_10E870, sub_10EDD0, sub_20CD48
GFUNC(0x10c29c, u32, sub_10C29C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{};
    u32 t1{}, t2{}, t4{}, t5{};
    const Frame fr(24);   // 24 bytes of locals
    r4 = r1;
    r6 = r0;
    r5 = r2;
    r1 = r3;
    if (r3 != 0) {
        r3 = r4 - 0x100;
        r2 = 8;
        r0 = 0;
        switch (r4 - 0x100) {
            case 0: goto L_10c2e4;
            case 1: goto L_10c2ec;
            case 2: goto L_10c2e4;
            case 3: goto L_10c2f4;
            case 4: goto L_10c2fc;
            case 5: goto L_10c2fc;
        }
        goto L_10c300;
    L_10c2e4:
        r2 = 4;
        goto L_10c300;
    L_10c2ec:
        r2 = 0x80;
        goto L_10c300;
    L_10c2f4:
        r2 = 0x40;
        goto L_10c300;
    L_10c2fc:
        r2 = 0x10;
    L_10c300:
        if (r6 != 0x10000) {
            t1 = *G<u32>(0x2ef870);
            r3 = 0x2ef870;
            r12 = t1;
            if (r6 == 0x20000) goto L_10c348;
            if (r6 != 0x30000) goto L_10c360;
            t2 = *G<u8>(r12 + 0x60);
            r0 = t2;
            r12 = r12 + 0x60;
            if (t2 == 0) goto L_10c380;
            if (r0 != 1) goto L_10c35c;
            goto L_10c364;
        }
        return sub_20CD48(*G<u32>(0x2ef7e4), r1, r2);
    L_10c348:
        t4 = *G<u8>(r12 + 0x10);
        r0 = t4;
        r12 = r12 + 0x10;
        if (t4 == 0) goto L_10c380;
        if (r0 == 1) goto L_10c364;
    }
L_10c35c:
    r0 = 0;
L_10c360:
    return r0;
L_10c364:
    *G<u32>(fr + 0) = r2;
    t5 = (u32)sub_10E870(r12 + 0x18, 0, 0, r1, 0.0f, 0.0f, *G<u32>(fr + 0));
    return t5;
L_10c380:
    return sub_10EDD0(r12 + 8, r1, r2);
}

// 0x10c394: machine-generated draft
GFUNC(0x10c394, u32, sub_10C394, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    t1 = *G<float>(((r0 + 0x10) + (r1 << 4)) + 0x40);
    t2 = *G<float>(((r0 + 0x10) + (r1 << 4)) + 0x44);
    t3 = *G<float>(((r0 + 0x10) + (r1 << 4)) + 0x48);
    t4 = *G<float>(((r0 + 0x10) + (r1 << 4)) + 0x4c);
    *G<float>(r0 + 0x18) = t1;
    *G<float>(r0 + 0x1c) = t2;
    *G<float>(r0 + 0x20) = t3;
    *G<float>(r0 + 0x24) = t4;
    t5 = *G<float>(((r0 + 0x60) + (r1 << 4)) + 0x40);
    t6 = *G<float>(((r0 + 0x60) + (r1 << 4)) + 0x44);
    t7 = *G<float>(((r0 + 0x60) + (r1 << 4)) + 0x48);
    t8 = *G<float>(((r0 + 0x60) + (r1 << 4)) + 0x4c);
    *G<float>(r0 + 0x68) = t5;
    *G<float>(r0 + 0x6c) = t6;
    *G<float>(r0 + 0x70) = t7;
    *G<float>(r0 + 0x74) = t8;
    return r0 + 0x68;
}

// 0x10c3c8: machine-generated draft
GFUNC(0x10c3c8, u32, sub_10C3C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    t1 = *G<float>(r0 + 0x18);
    t2 = *G<float>(r0 + 0x1c);
    t3 = *G<float>(r0 + 0x20);
    t4 = *G<float>(r0 + 0x24);
    *G<float>(((r0 + 0x10) + (r1 << 4)) + 0x40) = t1;
    *G<float>(((r0 + 0x10) + (r1 << 4)) + 0x44) = t2;
    *G<float>(((r0 + 0x10) + (r1 << 4)) + 0x48) = t3;
    *G<float>(((r0 + 0x10) + (r1 << 4)) + 0x4c) = t4;
    t5 = *G<float>(r0 + 0x68);
    t6 = *G<float>(r0 + 0x6c);
    t7 = *G<float>(r0 + 0x70);
    t8 = *G<float>(r0 + 0x74);
    *G<float>(((r0 + 0x60) + (r1 << 4)) + 0x40) = t5;
    *G<float>(((r0 + 0x60) + (r1 << 4)) + 0x44) = t6;
    *G<float>(((r0 + 0x60) + (r1 << 4)) + 0x48) = t7;
    *G<float>(((r0 + 0x60) + (r1 << 4)) + 0x4c) = t8;
    return ((r0 + 0x60) + (r1 << 4)) + 0x40;
}

// 0x10c498: machine-generated draft
// not decompiled yet: sub_209040, sub_209060, sub_20B08C, sub_20B970, sub_20CF08
GFUNC(0x10c498, u32, sub_10C498, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t3{}, t4{}, t5{}, t7{};
    u64 t12{}, t9{};
    const Frame fr(48);   // 48 bytes of locals
    r6 = 0;
    r4 = r0;
    r7 = 0;
    r11 = 0x402;
    r9 = 0x2ef870;
    r8 = 0;
    r10 = 0xffffffff;
L_10c4bc:
    *G<u32>(fr + 0) = r8;
    *G<u32>(fr + 4) = r8;
    *G<u32>(fr + 8) = r10;
    t1 = (u32)sub_20B970(fr + 0, 0, 0, r3);
    t2 = (u32)sub_209060(fr + 0, 0, 0, r3);
    t3 = (u32)sub_20B08C(r11);
    t4 = *G<u32>(r4 + 0x134);
    r5 = fr + 0;
    r1 = t4;
    r0 = fr + 0;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    if (t4 != t3) {
        t5 = (u32)sub_209040(r0);
        return t5;
    }
    t7 = (u32)sub_209040(r0);
    t9 = os_ticks();
    *G<u32>(r9 + 0x20) = (u32)t9;
    *G<u32>(r9 + 0x24) = (u32)(t9 >> 32);
    t10 = (u32)sub_20CF08(r6, r7, 0, 0);
    t12 = os_ticks();
    t13 = *G<u32>(r9 + 0x20);
    t14 = *G<u32>(r9 + 0x24);
    t15 = (u32)(t12 >> 32);
    t16 = t14;
    t17 = (((u32)t12 >= t13) ? 0 : 1);
    t18 = *G<u32>(r4 + 0x1e8);
    t19 = *G<u32>(r4 + 0x1ec);
    t20 = (((t15 - t16) - t17) + t19) + (((((u32)t12 - t13) + t18) < ((u32)t12 - t13)) ? 1 : 0);
    *G<u32>(r4 + 0x1e8) = ((u32)t12 - t13) + t18;
    *G<u32>(r4 + 0x1ec) = t20;
    r0 = ((u32)t12 - t13) + t18;
    r1 = t20;
    r2 = t18;
    r3 = t19;
    r14 = 0;
    r5 = r4 + 0x1e8;
    goto L_10c4bc;
}

// 0x10c5a4: machine-generated draft
// not decompiled yet: sub_206514, sub_206538, sub_206590, sub_20667C, sub_20AF54, sub_20B05C
GFUNC(0x10c5a4, u32, sub_10C5A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 t1{}, t11{}, t12{}, t13{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t23{}, t24{}, t25{}, t27{}, t28{}, t29{}, t3{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t39{}, t4{}, t40{}, t41{}, t43{}, t44{}, t45{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t7{}, t8{}, t9{};
    const Frame fr(72, 32);   // 40 bytes of locals, 8 stack arguments
    *G<u32>(fr + 40) = a4;
    *G<u32>(fr + 44) = a5;
    *G<u32>(fr + 48) = a6;
    *G<u32>(fr + 52) = a7;
    *G<u32>(fr + 56) = a8;
    *G<u32>(fr + 60) = a9;
    *G<u32>(fr + 64) = a10;
    *G<u32>(fr + 68) = a11;
    t1 = *G<u32>(fr + 0x2c);
    t2 = *G<u32>(fr + 0x30);
    t3 = *G<u32>(fr + 0x34);
    t4 = (u32)sub_20B05C(0x400, 0, r2);
    t5 = (u32)sub_20667C(3, r0 + 0xbc, 0, 0, f0);
    t7 = (u32)sub_20AF54(*G<u32>(r0 + 0xbc), 0, 0, 0, 0.0f);
    t8 = (u32)sub_206590(r1, r2, r3, 0x20000, 0.0f);
    t9 = (u32)sub_206538(0x600, r0 + 0xe0);
    t11 = (u32)sub_20AF54(*G<u32>(r0 + 0xc0), 0, 0, 0, 0.0f);
    t12 = (u32)sub_206590(r1, r2, r3, 0x20000, 0.0f);
    t13 = (u32)sub_206538(0x600, r0 + 0xe4);
    t15 = (u32)sub_20AF54(*G<u32>(r0 + 0xc4), 0, 0, 0, 0.0f);
    t16 = (u32)sub_206590(r1, r2, r3, 0x30000, 0.0f);
    t17 = (u32)sub_206538(0x600, r0 + 0xe8);
    t18 = (u32)sub_206514(0, 0);
    t19 = (u32)sub_20AF54(0, 0, 0, 0, 0.0f);
    *G<u32>(r0 + 0x104) = 0;
    t20 = (u32)sub_20B05C(0x401, 0, 0);
    t21 = (u32)sub_20667C(3, r0 + 0xd4, 0, 0, 0.0f);
    t23 = (u32)sub_20AF54(*G<u32>(r0 + 0xd4), 0, 0, 0, 0.0f);
    t24 = (u32)sub_206590(t1, t2, t3, 0x10000, 0.0f);
    t25 = (u32)sub_206538(0x600, r0 + 0xf8);
    t27 = (u32)sub_20AF54(*G<u32>(r0 + 0xd8), 0, 0, 0, 0.0f);
    t28 = (u32)sub_206590(t1, t2, t3, 0x10000, 0.0f);
    t29 = (u32)sub_206538(0x600, r0 + 0xfc);
    t31 = (u32)sub_20AF54(*G<u32>(r0 + 0xdc), 0, 0, 0, 0.0f);
    t32 = (u32)sub_206590(t1, t2, t3, 0x10000, 0.0f);
    t33 = (u32)sub_206538(0x600, r0 + 0x100);
    t34 = (u32)sub_206514(0, 0);
    t35 = (u32)sub_20AF54(0, 0, 0, 0, 0.0f);
    *G<u32>(r0 + 0x10c) = 0;
    t36 = (u32)sub_20B05C(0x410, 0, 0);
    t37 = (u32)sub_20667C(3, r0 + 0xc8, 0, 0, 0.0f);
    t39 = (u32)sub_20AF54(*G<u32>(r0 + 0xc8), 0, 0, 0, 0.0f);
    t40 = (u32)sub_206590(r1, r2, r3, 0x20000, 0.0f);
    t41 = (u32)sub_206538(0x600, r0 + 0xec);
    t43 = (u32)sub_20AF54(*G<u32>(r0 + 0xcc), 0, 0, 0, 0.0f);
    t44 = (u32)sub_206590(r1, r2, r3, 0x20000, 0.0f);
    t45 = (u32)sub_206538(0x600, r0 + 0xf0);
    t47 = (u32)sub_20AF54(*G<u32>(r0 + 0xd0), 0, 0, 0, 0.0f);
    t48 = (u32)sub_206590(r1, r2, r3, 0x30000, 0.0f);
    t49 = (u32)sub_206538(0x600, r0 + 0xf4);
    t50 = (u32)sub_206514(0, 0);
    t51 = (u32)sub_20AF54(0, 0, 0, 0, 0.0f);
    *G<u32>(r0 + 0x108) = 0;
    return t51;
}

// 0x10c97c: machine-generated draft
// not decompiled yet: sub_20BDBC, sub_20C770, sub_20D308
GFUNC(0x10c97c, u32, sub_10C97C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t12{}, t13{}, t15{}, t2{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(32);   // 32 bytes of locals
    *G<u8>(r0 + 0x2c) = 1;
    *G<u8>(r0 + 0x2d) = 0;
    t1 = *G<u32>(r0 + 0x38);
    *G<u32>(fr + 0) = 0xffffffff;
    *G<u32>(fr + 4) = 0xffffffff;
    *G<u32>(fr + 8) = t1;
    t2 = (u32)sub_20BDBC(fr + 0xc, fr + 8, 1, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    if ((t2 >> 0x1f) != 0) { t3 = (u32)sub_20D308(t2); }
    t5 = *G<u32>(r0 + 0x34);
    *G<u32>(r0 + 0x34) = t5 + 1;
    t6 = *G<u32>(r0 + 0xc);
    r4 = r0;
    r6 = 0;
    r2 = 0;
    r1 = t5 + 1;
    r5 = r0 + 0x34;
    r3 = 0;
    r14 = 0;
    r0 = t6;
    if (t6 != 0) {
        t7 = (u32)HAND(Game_Free_B(r0));
        *G<u32>(r4 + 0xc) = r6;
        r0 = t7;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t8 = *G<u32>(r4);
    r0 = t8;
    if (t8 != 0) {
        t9 = (u32)HAND(Game_Free_B(r0));
        *G<u32>(r4) = r6;
        r0 = t9;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r5) = *G<u32>(r5) - 1;
    t12 = os_unlock(*G<u32>(r5 + 4));
    if ((t12 >> 0x1f) != 0) { t13 = (u32)sub_20D308(t12); }
    t15 = (u32)sub_20C770(r4 + 0x34);
    return t15 - 0x34;
}

// 0x10cb70: machine-generated draft
// not decompiled yet: sub_20BD54, sub_20BD68
EXTRA_RESULTS(0x10cb70, 2)
GFUNC(0x10cb70, u32, sub_10CB70, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = (u32)sub_20BD54(r0 + 0x2c, 0, 0, r3);
    t2 = (u32)sub_20BD68(r5 + 0x24);
    t3 = xr.r1;
    t4 = *G<u32>(r5 + 0x24);
    r0 = t4;
    r1 = t3;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r5 + 0x24;
    if (t4 != 0) {
        t5 = os_close(r0);
        *G<u32>(r4) = 0;
        r0 = 0;
    }
    return (xr.r1 = r1, r5);
}

// 0x10cc00: machine-generated draft
GFUNC(0x10cc00, u32, sub_10CC00, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f1{}, f16{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t17{}, t18{}, t2{}, t20{}, t23{}, t25{}, t28{}, t29{}, t3{}, t30{}, t32{}, t35{}, t40{}, t5{}, t9{};
    float t14{}, t15{}, t16{};
    bool cnd_10cd40{}, cnd_10cda8{};
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u8>(t1);
    r4 = r0;
    f16 = f0;
    r1 = t2;
    r0 = t1;
    if (t2 == 0) {
        t3 = *G<u8>(r0 + 0xf7c);
        r1 = t3;
        if (t3 == 0) goto L_10cc40;
    }
    r1 = 2;
    goto L_10cc5c;
L_10cc40:
    if (*G<u8>(r4 + 0x24) != 0) { *G<u8>(r4 + 0x24) = 0; }
    t5 = *G<u8>(r4 + 0x38);
    if (t5 != 0) { *G<u8>(r4 + 0x38) = 0; }
    r1 = t5;
    r0 = 0;
L_10cc5c:
    t9 = *G<u8>(*G<u32>(r4 + 0xc));
    t10 = *G<u32>(r4);
    r0 = t10;
    r1 = ((t9 != 0) ? 2 : t9);
    f0 = f16;
    r5 = 0;
    r7 = t10;
L_10ccac:
    t11 = *G<u8>(r7 + ((((r5 & 0xff) << 3) - (r5 & 0xff)) << 2));
    r6 = r5 & 0xff;
    r0 = t11;
    r1 = r7 + ((((r5 & 0xff) << 3) - (r5 & 0xff)) << 2);
    r4 = r7 + ((((r5 & 0xff) << 3) - (r5 & 0xff)) << 2);
    if (t11 != 0) {
        t12 = *G<u8>(r4 + 4);
        r0 = t12;
        if (t12 != 0) {
            t13 = *G<u8>((r7 + (((r6 << 3) - r6) << 2)) + 4);
            *G<u8>(r1 + 4) = t13 - 1;
            return t13 - 1;
        }
        t14 = *G<float>(r4 + 0xc);
        t15 = *G<float>(r4 + 8);
        if (t15 <= t14) { *G<float>(r4 + 8) = ((t15 <= t14) ? (t15 + f16) : t14); }
        t16 = *G<float>(r4 + 0xc);
        t17 = !((!(t15 <= t14) ? t15 : ((t15 <= t14) ? (t15 + f16) : t14)) > t16);
        f0 = (!(t15 <= t14) ? t15 : ((t15 <= t14) ? (t15 + f16) : t14));
        f1 = t16;
        if (t17 == 0) {
            t18 = *G<u8>(r4 + 2);
            r0 = t18;
            if (t18 == 0) goto L_10cd54;
        }
        t20 = *G<u32>((r7 + ((u32)*G<u8>(r1 + 5) << 2)) + 0x38);
        t23 = vcallx(t20, 4, r1, *G<u32>(*G<u32>(t20) + 0x10), r3, f0, f1);
        r0 = t23;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    cnd_10cd40 = (s32)(r5 + 1) < (s32)2;
    r5 = r5 + 1;
    if (cnd_10cd40) goto L_10ccac;
    return r0;
L_10cd54:
    r8 = 0;
    if (r6 == 2) goto L_10cdc8;
    t25 = *G<u32>((r7 + ((u32)*G<u8>((r7 + (((r6 << 3) - r6) << 2)) + 5) << 2)) + 0x38);
    t28 = vcallx(t25, 3, *G<u32>(*G<u32>(t25) + 0xc), r2, r3, f0, f1);
    *G<u8>(r7 + (((r6 << 3) - r6) << 2)) = r8;
    r1 = 0;
    r5 = r7 + (((r6 << 3) - r6) << 2);
    r0 = t28;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_10cd84:
    r0 = 0;
L_10cd88:
    t29 = *G<u8>((r7 + (((r0 << 3) - r0) << 2)) + 0x18);
    r2 = t29;
    r1 = r7 + (((r0 << 3) - r0) << 2);
    if (t29 != 0) {
        t30 = *G<u8>(r1 + 1);
        r2 = t30;
        if (t30 == 0) goto L_10ce0c;
    }
L_10cda8:
    cnd_10cda8 = (s32)(r0 + 1) < (s32)2;
    r0 = r0 + 1;
    if (cnd_10cda8) goto L_10cd88;
    *G<u8>(r7 + (((r6 << 3) - r6) << 2)) = r8;
    *G<u8>(r4 + 3) = r8;
    return (r6 << 3) - r6;
L_10cdc8:
    t32 = *G<u32>((r7 + ((u32)*G<u8>(r7 + 5) << 2)) + 0x38);
    t35 = vcallx(t32, 3, *G<u32>(*G<u32>(t32) + 0xc), r2, r3, f0, f1);
    *G<u8>(r7) = r8;
    t40 = vcall(*G<u32>((r7 + ((u32)*G<u8>(r7 + 0x21) << 2)) + 0x38), 3);
    *G<u8>(r7 + 0x1c) = r8;
    r0 = t40;
    r5 = r7;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_10cd84;
L_10ce0c:
    if ((r6 == r0) || (r6 == 2)) { *G<u8>(r1 + 0x18) = r8; }
    goto L_10cda8;
}

// 0x10ce1c: machine-generated draft
// not decompiled yet: sub_10ED60, sub_10F204
GFUNC(0x10ce1c, u32, sub_10CE1C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    t1 = (u32)HAND(VecCtor(r0, 0x10e6c8, 0x1c, 2));
    t2 = (u32)HAND(Game_Alloc_B(4));
    r1 = 0;
    r3 = 0;
    r2 = 0;
    r0 = t2;
    r14 = 0;
    r4 = t1;
    if (t2 != 0) {
        *G<u32>(r0) = 0x2dec50;
        r1 = 0x2dec50;
    }
    *G<u32>(r4 + 0x38) = r0;
    t3 = (u32)HAND(Game_Alloc_B(4));
    r1 = 0;
    r0 = t3;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t3 != 0) {
        *G<u32>(r0) = 0x2df334;
        r1 = 0x2df334;
    }
    *G<u32>(r4 + 0x3c) = r0;
    t4 = (u32)HAND(Game_Alloc_B(0x10));
    if (t4 != 0) { t5 = (u32)sub_10F204(t4, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
    *G<u32>(r4 + 0x40) = ((t4 != 0) ? t5 : t4);
    t6 = (u32)HAND(Game_Alloc_B(0x10));
    if (t6 != 0) { t7 = (u32)sub_10ED60(t6, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
    *G<u32>(r4 + 0x44) = ((t6 != 0) ? t7 : t6);
    return r4;
}

// 0x10cfc8: machine-generated draft
GFUNC(0x10cfc8, u32, sub_10CFC8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{};
    u32 t1{}, t2{};
    *G<u32>(0x2eff98) = 0;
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

// 0x10d058: machine-generated draft
// not decompiled yet: sub_114058, sub_1146AC, sub_118C2C, sub_1190E0, sub_119748, sub_1198F0, sub_11F5F0
GFUNC(0x10d058, u32, sub_10D058, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t23{}, t24{}, t25{}, t26{}, t28{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_10d100{}, cnd_10d174{};
    t1 = *G<u8>(0x315660);
    r8 = 0x315650;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_1198F0();
        t3 = (u32)sub_1190E0(0, 0, r2, 0, f0, f1, 0, 0, f2, f3);
        t4 = (u32)sub_1146AC(0, 0, 0, 0, 0.0f);
        t5 = (u32)sub_119748(0, 0, 0, 0, 0.0f);
        t6 = (u32)sub_114058(0, 0, 0, 0, 0.0f);
        t7 = (u32)sub_118C2C();
        *G<u8>(r8 + 0x10) = 0;
        t8 = (u32)sub_11F5F0(t7, 0, 0, 0);
        r0 = t8;
        r1 = 0;
        r14 = 0;
        r2 = 0;
        r3 = 0;
        r10 = 0;
        r9 = 0x105;
        r6 = 0x2efd78;
        r7 = 0;
    L_10d09c:
        t9 = *G<u32>((r8 + (r7 << 2)) + 0x1c);
        r0 = r8 + (r7 << 2);
        r4 = t9;
        if (t9 != 0) {
        L_10d0ac:
            t10 = *G<u32>(r4 + 4);
            t11 = *G<u32>(r4 + 0x40);
            r3 = t10;
            r5 = t11;
            if (t10 != 0) {
                t12 = *G<u32>(r6 + 4);
                r12 = t12;
                if (t12 == 0) goto L_10d0f8;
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
        L_10d0f8:
            r4 = r5;
            if (r5 != 0) goto L_10d0ac;
        }
        cnd_10d100 = (s32)(r7 + 1) < (s32)0x20;
        r7 = r7 + 1;
        if (cnd_10d100) goto L_10d09c;
        r5 = 0;
    L_10d110:
        t17 = *G<u32>((r8 + (r5 << 2)) + 0xa4);
        r0 = r8 + (r5 << 2);
        r4 = t17;
        if (t17 != 0) {
        L_10d120:
            t18 = *G<u32>(r4 + 4);
            t19 = *G<u32>(r4 + 0x18);
            r3 = t18;
            r7 = t19;
            if (t18 != 0) {
                t20 = *G<u32>(r6 + 4);
                r12 = t20;
                if (t20 == 0) goto L_10d16c;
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
        L_10d16c:
            r4 = r7;
            if (r7 != 0) goto L_10d120;
        }
        cnd_10d174 = (s32)(r5 + 1) < (s32)0x20;
        r5 = r5 + 1;
        if (cnd_10d174) goto L_10d110;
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

// 0x10de74: machine-generated draft
// not decompiled yet: sub_129230, sub_129240, sub_2060DC
EXTRA_RESULTS(0x10de74, 2)
GFUNC(0x10de74, u32, sub_10DE74, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    t1 = *G<u32>(0x3156ec);
    if (t1 == 0) return (xr.r1 = 0x315650, t1);
    r1 = 0x315650;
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
    t6 = (u32)sub_129230(r0, 0, 0, r3);
    t7 = (u32)sub_2060DC();
    return sub_129240(t7);
}

// 0x10df2c: machine-generated draft
EXTRA_RESULTS(0x10df2c, 2)
GFUNC(0x10df2c, u32, sub_10DF2C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(0x3157b4);
    r1 = 0x315650;
    r2 = t1;
    if (t1 != r0) {
        r2 = 0x190;
        if (r0 != 0x700) {
            if ((r0 - 0x700) == 1) { *G<u32>(r1 + 8) = (((r0 - 0x700) == 1) ? 0x320 : r2); }
            r3 = r0 - 0x701;
            r2 = (((r0 - 0x700) == 1) ? 0x320 : r2);
            if ((r0 - 0x700) == 1) goto L_10df68;
            if (r3 != 1) goto L_10df6c;
        }
        *G<u32>(r1 + 8) = r2;
    L_10df68:
        *G<u32>(r1 + 0x164) = r0;
    }
L_10df6c:
    return (xr.r1 = r1, r0);
}

// 0x10dfa8: machine-generated draft
// not decompiled yet: sub_119BDC
GFUNC(0x10dfa8, u32, sub_10DFA8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_10dffc{}, cnd_10e010{}, cnd_10e024{}, cnd_10e034{}, cnd_10e0ac{}, cnd_10e124{};
    u32 fl_10dfd4a{}, fl_10dfd4b{};
    const Frame fr(48);   // 48 bytes of locals
    r7 = r0;
    r4 = 0;
    r6 = 0x315650;
L_10dfbc:
    t1 = ((r7 != (r4 + 0x400)) ? (((r7 != (r4 + 0x400)) ? (r7 - 0x400) : (r4 + 0x400)) - 2) : ((r7 != (r4 + 0x400)) ? (r7 - 0x400) : (r4 + 0x400)));
    t2 = (r7 != (r4 + 0x400)) && (((r7 != (r4 + 0x400)) ? (r7 - 0x400) : (r4 + 0x400)) != 2);
    r0 = t1;
    r3 = 0;
    if (t2 == 0) {
        t3 = *G<u32>((r6 + (r4 << 2)) + 0x128);
        t4 = *G<u32>(t3 + 8);
        fl_10dfd4a = t4;
        fl_10dfd4b = 0x8057;
        r5 = r6 + (r4 << 2);
        r0 = ((t4 == 0x8057) ? 3 : (t4 - 0x8057));
        r2 = t3;
        r1 = ((t4 == 0x8057) ? 2 : t4);
        if (t4 != 0x8057) {
            if ((s32)fl_10dfd4a <= (s32)fl_10dfd4b) {
                cnd_10dffc = (r1 - 0x8000) == 0x51;
                r0 = (((r1 - 0x8000) == 0x51) ? 1 : (r1 - 0x8051));
                r1 = (((r1 - 0x8000) == 0x51) ? 3 : r1);
                if (cnd_10dffc) goto L_10e050;
                cnd_10e010 = r0 == 5;
                r1 = ((r0 == 5) ? 2 : r1);
                r0 = ((r0 == 5) ? 4 : r0);
                if (cnd_10e010) goto L_10e050;
            } else {
                cnd_10e024 = r0 == 1;
                r1 = ((r0 == 1) ? 4 : r1);
                r0 = ((r0 == 1) ? 0 : r0);
                if (cnd_10e024) goto L_10e050;
                t5 = (((r0 - 0xd00) == 0xb) ? (((r0 - 0xd00) == 0xb) ? 2 : r1) : (r0 - 0xd0b));
                cnd_10e034 = (r0 - 0xd00) == 0xb;
                r1 = (((r0 - 0xd00) == 0xb) ? 2 : r1);
                r0 = t5;
                if (cnd_10e034) goto L_10e050;
            }
            r0 = 0;
            r1 = 0;
        }
    L_10e050:
        t6 = *G<u32>(r2 + 0x10);
        t7 = *G<u32>(r5 + 8);
        t8 = *G<u32>(r5 + 0x140);
        t9 = *G<u32>(r2 + 0xc);
        t10 = *G<u32>(r5 + 0x134);
        t11 = *G<u32>(r2 + 0x14);
        t12 = *G<u32>(r2 + 4);
        r9 = (t9 * ((t6 - t7) - t8)) + t10;
        r10 = t7;
        r11 = t8;
        r8 = t9 * r1;
        r14 = t10;
        r12 = ((t11 != 0x10000) ? 0x300 : ((t11 == 0x10000) ? 0x100 : t11));
        r2 = (r1 * ((t9 * ((t6 - t7) - t8)) + t10)) + t12;
        r0 = r0 | ((t11 != 0x10000) ? 0x300 : ((t11 == 0x10000) ? 0x100 : t11));
        if (r4 == 0) {
            t13 = *G<u32>(r6 + 0x164);
            r10 = t13;
            r9 = r0 | 0x40;
            r12 = r6;
            if (t13 == 0x700) goto L_10e0fc;
            cnd_10e0ac = (r10 - 0x700) == 1;
            r10 = r10 - 0x701;
            if (!(cnd_10e0ac)) {
                if (r10 != 1) goto L_10e0fc;
                goto L_10e0cc;
            }
        }
        r9 = r0;
        goto L_10e0fc;
    L_10e0cc:
        t14 = *G<u32>(r12 + 8);
        t15 = *G<u32>(r12 + 0x130);
        t16 = *G<u32>(r6 + 0x13c);
        t17 = *G<u32>(r12 + 0x148);
        t18 = *G<u32>(t15 + 0x10);
        t19 = *G<u32>(t15 + 0xc);
        t20 = *G<u32>(t15 + 4);
        r3 = (r1 * ((t19 * ((t18 - t14) - t17)) + t16)) + t20;
        r12 = t18;
        r9 = r0 | 0x20;
        r11 = t16;
        r10 = t17;
        r14 = t19;
        r0 = t20;
    L_10e0fc:
        t21 = *G<u32>(r5 + 0x14c);
        *G<u32>(fr + 0) = r8;
        *G<u32>(fr + 4) = r9;
        *G<u32>(fr + 8) = t21;
        t22 = (u32)sub_119BDC(r4, t21, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t23 = *G<u32>(r5 + 0x14c);
        *G<u32>(r5 + 0x14c) = ((t23 != 0) ? 0 : ((t23 == 0) ? 1 : t23));
        r1 = 0;
        r0 = ((t23 != 0) ? 0 : ((t23 == 0) ? 1 : t23));
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    cnd_10e124 = (s32)(r4 + 1) < (s32)2;
    r4 = r4 + 1;
    if (cnd_10e124) goto L_10dfbc;
    return r0;
}

// 0x10e140: machine-generated draft
// not decompiled yet: sub_20DE98
GFUNC(0x10e140, u32, sub_10E140, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    t1 = *G<u32>(0x2f04cc);
    t2 = *G<u32>(t1 + 8);
    r1 = t2;
    r4 = t1;
    r5 = r0 & ~t2;
    if (((r0 & ~t2) & 1) != 0) {
        t3 = *G<u32>(r4);
        *G<u32>(r4) = t3 | 0x100000;
        r0 = t3 | 0x100000;
    }
    if ((r5 & 2) != 0) {
        t4 = *G<u32>(r4);
        *G<u32>(r4) = t4 | 0x10000;
        r0 = t4 | 0x10000;
    }
    if ((r5 & 4) != 0) {
        t5 = *G<u32>(r4);
        *G<u32>(r4) = t5 | 0x1800000;
        r0 = t5 | 0x1800000;
    }
    if ((r5 & 8) != 0) {
        t6 = *G<u32>(r4);
        *G<u32>(r4) = t6 | 0x600000;
        r0 = t6 | 0x600000;
    }
    if ((r5 & 0x10) != 0) {
        t7 = *G<u32>(r4);
        *G<u32>(r4) = t7 | 0x10000;
        r0 = t7 | 0x10000;
    }
    if ((r5 & 0x20) != 0) {
        t8 = *G<u32>(r4);
        *G<u32>(r4) = t8 | 0x80000;
        r0 = t8 | 0x80000;
    }
    if ((r5 & 0x40) != 0) {
        *G<u32>(r4) = *G<u32>(r4) | 0x2004038;
        t10 = (u32)sub_20DE98(r4 + 0x10c, 0x84);
        t11 = (u32)sub_20DE98(r4 + 0x190, 0x84);
        r0 = t11;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    if ((r5 & 0x80) != 0) {
        t12 = *G<u32>(r4);
        *G<u32>(r4) = t12 | 0x1c00;
        r0 = t12 | 0x1c00;
    }
    if ((r5 & 0x100) != 0) {
        t13 = *G<u32>(r4);
        *G<u32>(r4) = t13 | 1;
        r0 = t13 | 1;
    }
    if ((r5 & 0x200) != 0) {
        t14 = *G<u32>(r4);
        *G<u32>(r4) = (t14 | 0x8000) | 0xc2;
        r0 = (t14 | 0x8000) | 0xc2;
    }
    if ((r5 & 0x400) != 0) {
        t15 = *G<u32>(r4);
        *G<u32>(r4) = t15 | 4;
        r0 = t15 | 4;
    }
    if ((r5 & 0x800) != 0) {
        t16 = *G<u32>(r4);
        *G<u32>(r4) = t16 | 0x100;
        r0 = t16 | 0x100;
    }
    if ((r5 & 0x1000) != 0) {
        t17 = *G<u32>(r4);
        *G<u32>(r4) = t17 | 0x200;
        r0 = t17 | 0x200;
    }
    t18 = *G<u32>(r4 + 4);
    *G<u32>(r4 + 4) = t18 | r5;
    return t18 | r5;
}

// 0x10e290: machine-generated draft
// not decompiled yet: sub_1141E4, sub_1151F0, sub_1195DC, sub_119CD4, sub_205EC0, sub_206344
GFUNC(0x10e290, u32, sub_10E290, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t3{}, t30{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_10e290{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(0x2f04cc);
    t2 = (u32)sub_206344();
    t3 = *G<u32>(t1 + 4);
    t4 = *G<u32>(t1 + 8);
    if ((t3 & ((r0 & ~t4) & 0x2000)) != 0) { t5 = (u32)sub_119CD4(); }
    cnd_10e290 = ((r0 & ~t4) & 0x80) == 0;
    r5 = r0 & ~t4;
    r9 = r1;
    r4 = t1;
    r2 = 0;
    r14 = 0;
    r7 = t2;
    r8 = 0;
    r1 = (r0 & ~t4) & 0x2000;
    r0 = (((t3 & ((r0 & ~t4) & 0x2000)) != 0) ? t5 : t3);
    if (!(cnd_10e290)) {
        *G<u32>(fr + 0) = 0x1c00;
        t6 = *G<u32>(r4);
        if ((t6 & 0x1c00) != 0) { t7 = (u32)sub_1195DC((((t6 & 0x1c00) != 0) ? (fr + 0) : t6)); }
        t8 = (((t6 & 0x1c00) != 0) ? t7 : (((t6 & 0x1c00) != 0) ? (fr + 0) : t6));
        r0 = t8;
    }
    r6 = 1;
    if ((r5 & 0x100) != 0) {
        *G<u32>(fr + 0) = r6;
        t9 = *G<u32>(r4);
        if ((t9 & 1) != 0) { t10 = (u32)sub_1141E4(0, 0, 0, r3); }
        t11 = (((t9 & 1) != 0) ? t10 : (((t9 & 1) != 0) ? (fr + 0) : t9));
        r0 = t11;
    }
    if ((r5 & 0x200) != 0) {
        t12 = *G<u32>(r4);
        t14 = *G<u32>(*G<u32>(0x2f04f4) + 8);
        if ((t14 & t12) != 0) { t15 = (u32)sub_205EC0(0, 0, 0, r3); }
        r0 = (((t14 & t12) != 0) ? t15 : (((t14 & t12) != 0) ? r4 : t14));
        r1 = t12;
    }
    r0 = 0x1e7f;
    if ((0x1e7f & r5) != 0) {
        *G<u8>(r4 + 0x18) = r6;
        if (r9 == 0) { *G<u8>(r4 + 0x19) = r6; }
        t16 = (u32)sub_1151F0(r4, r5, 0, 0, f0, f1, 0, 0, f2, f3);
        *G<u8>(r4 + 0x18) = r8;
        *G<u8>(r4 + 0x19) = r8;
        r1 = 0;
        r0 = t16;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    if ((r5 & 1) != 0) {
        t17 = *G<u32>(r4);
        *G<u32>(r4) = t17 & 0xffefffff;
        r0 = t17 & 0xffefffff;
    }
    if ((r5 & 4) != 0) {
        t18 = *G<u32>(r4);
        *G<u32>(r4) = t18 & 0xfe7fffff;
        r0 = t18 & 0xfe7fffff;
    }
    if ((r5 & 8) != 0) {
        t19 = *G<u32>(r4);
        *G<u32>(r4) = t19 & 0xff9fffff;
        r0 = t19 & 0xff9fffff;
    }
    if ((r5 & 0x10) != 0) {
        t20 = *G<u32>(r4);
        *G<u32>(r4) = t20 & 0xfffeffff;
        r0 = t20 & 0xfffeffff;
    }
    if ((r5 & 0x20) != 0) {
        t21 = *G<u32>(r4);
        *G<u32>(r4) = t21 & 0xfff7ffff;
        r0 = t21 & 0xfff7ffff;
    }
    if ((r5 & 0x40) != 0) {
        t22 = *G<u32>(r4);
        *G<u32>(r4) = t22 & 0xfdffbfc7;
        r0 = t22 & 0xfdffbfc7;
        r1 = 0x2004038;
    }
    if ((r5 & 0x80) != 0) {
        t23 = *G<u32>(r4);
        *G<u32>(r4) = t23 & 0xffffe3ff;
        r0 = t23 & 0xffffe3ff;
    }
    if ((r5 & 0x100) != 0) {
        t24 = *G<u32>(r4);
        *G<u32>(r4) = t24 & 0xfffffffe;
        r0 = t24 & 0xfffffffe;
    }
    if ((r5 & 0x200) != 0) {
        t25 = *G<u32>(r4);
        *G<u32>(r4) = (t25 & 0xffff7fff) & 0xffffff3d;
        r0 = (t25 & 0xffff7fff) & 0xffffff3d;
    }
    if ((r5 & 0x400) != 0) {
        t26 = *G<u32>(r4);
        *G<u32>(r4) = t26 & 0xfffffffb;
        r0 = t26 & 0xfffffffb;
    }
    if ((r5 & 0x800) != 0) {
        t27 = *G<u32>(r4);
        *G<u32>(r4) = t27 & 0xfffffeff;
        r0 = t27 & 0xfffffeff;
    }
    if ((r5 & 0x1000) != 0) {
        t28 = *G<u32>(r4);
        *G<u32>(r4) = t28 & 0xfffffdff;
        r0 = t28 & 0xfffffdff;
    }
    *G<u32>(r4 + 4) = *G<u32>(r4 + 4) & ~r5;
    t30 = (u32)sub_206344();
    return t30;
}

// 0x10e510: machine-generated draft
// not decompiled yet: sub_11F38C
EXTRA_RESULTS(0x10e510, 2)
GFUNC(0x10e510, u32, sub_10E510, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    t1 = *G<u32>(0x3157a4);
    t2 = *G<u32>(0x3157a8);
    r7 = r0;
    r4 = 0x315650;
    r5 = t1;
    r6 = t2;
L_10e524:
    if (r7 != 0x400) {
        r0 = r7 - 0x401;
        if ((r7 - 0x400) == 1) goto L_10e554;
        if (r0 != 1) goto L_10e57c;
        goto L_10e564;
    }
    t3 = *G<u32>(r4 + 0x154);
    r0 = t3;
    if (r5 != t3) goto L_10e590;
    goto L_10e57c;
L_10e554:
    t4 = *G<u32>(r4 + 0x158);
    r0 = t4;
    if (r6 != t4) goto L_10e590;
    goto L_10e57c;
L_10e564:
    t5 = *G<u32>(r4 + 0x154);
    r0 = t5;
    if (r5 != t5) {
        t6 = *G<u32>(r4 + 0x158);
        r0 = t6;
        if (r6 != t6) goto L_10e590;
    }
L_10e57c:
    t7 = (u32)sub_11F38C(r0, 0, 0, r3);
    r0 = t7;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_10e524;
L_10e590:
    return (xr.r1 = r1, r0);
}

// 0x10e5cc: machine-generated draft
GFUNC(0x10e5cc, u32, sub_10E5CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0x3000000;
}

// 0x10e5d8: machine-generated draft
GFUNC(0x10e5d8, u32, sub_10E5D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    return vcallx(*G<u32>(0x2eff0c), 3, r0, 0, 0, f0, f1, 0, 0, f2, f3);
}

// 0x10e7c0: machine-generated draft
// not decompiled yet: sub_11C68C, sub_205AAC, sub_207780
GFUNC(0x10e7c0, u32, sub_10E7C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t11{}, t12{}, t14{}, t15{}, t16{}, t2{}, t3{}, t6{};
    float t10{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r0 + 0x4a8);
    if (t1 != 0) { t2 = (u32)HAND(Game_Free_B(t1)); }
    t3 = *G<u32>(r0 + 0x498);
    r4 = r0 + 0x364;
    r5 = 0;
    r0 = t3;
    if (t3 != 0) {
        t6 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
        t10 = xr.s3;
        t9 = xr.s2;
        t8 = xr.s1;
        t7 = xr.s0;
        *G<u32>(r4 + 0x134) = r5;
        t11 = (u32)sub_207780(r4 + 0x120, 0, 0, 0, t7, t8, 0, 0, t9, t10);
        r1 = 0;
        r0 = t11;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t12 = *G<u32>(r4);
    r1 = t12;
    if (t12 != 0) {
        t14 = (u32)HAND(Heap_FreeNonNull(*G<u32>(0x2ef7e4), r1));
        *G<u32>(r4) = r5;
        r0 = t14;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t15 = (u32)sub_11C68C(r4 + 4);
    t16 = (u32)sub_205AAC(r4 + 0x24);
    *G<u32>(r4 + 4) = 0x2e0774;
    return r4 - 0x364;
}

// 0x10e850: machine-generated draft
// not decompiled yet: sub_122D54
GFUNC(0x10e850, u32, sub_10E850, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 0x48);
    r0 = t1;
    if (t1 != 0) {
        return sub_122D54(*G<u32>(*G<u32>(r0 + 0x1c) + 4) + 0x40);
    }
    return r0;
}

// 0x10e8d0: machine-generated draft
// not decompiled yet: sub_11CE04, sub_20C300, sub_20C7C8, sub_20C998, sub_20CA28
GFUNC(0x10e8d0, u32, sub_10E8D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t11{}, t14{}, t16{}, t18{}, t2{}, t4{}, t5{}, t7{}, t8{}, t9{};
    bool cnd_10e96c{};
    t1 = *G<u8>(r0 + 0x36);
    r5 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u8>(r5 + 0x32);
        r0 = t2;
        if (t2 == 0) {
            t4 = (u32)sub_20C7C8(*G<u32>(r5 + 0xc));
            t5 = *G<u8>(r5 + 0x4e);
            r0 = t5;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t5 == 0) goto L_10e91c;
            if (r0 == 2) goto L_10e940;
            if (r0 == 3) goto L_10e9a0;
        }
    }
    return 1;
L_10e91c:
    t7 = (u32)sub_20C998(*G<u32>(r5 + 0x10));
    if (t7 != 0) { t8 = *G<u32>(r5 + 0x10); }
    if (t7 != 0) { t9 = (u32)sub_20CA28(((t7 != 0) ? t8 : t7)); }
    *G<u8>(r5 + 0x4e) = 2;
    return 0;
L_10e940:
    t11 = (u32)sub_20C998(*G<u32>(r5 + 0x10));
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
        L_10e96c:
            t16 = (u32)sub_20C300(*G<u32>((r5 + (r4 << 2)) + 0x18), 0xc0000);
            cnd_10e96c = (r4 + 1) < 2;
            r0 = t16;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = r4 + 1;
            if (cnd_10e96c) goto L_10e96c;
            t18 = (u32)sub_11CE04(*G<u32>(r5 + 0x10));
            *G<u8>(r5 + 0x4e) = 3;
            r0 = 3;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    return 0;
L_10e9a0:
    *G<u8>(r5 + 0x4e) = 4;
    return 1;
}

// 0x10e9b0: machine-generated draft
// not decompiled yet: sub_20C830
GFUNC(0x10e9b0, u32, sub_10E9B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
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
                t5 = (u32)sub_20C830(*G<u32>(r4 + 0x10));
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

// 0x10ea78: machine-generated draft
// not decompiled yet: sub_11A8D0, sub_11AAB0, sub_12B420, sub_2052FC, sub_205408, sub_205424, sub_205430
GFUNC(0x10ea78, u32, sub_10EA78, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t23{}, t24{}, t26{}, t27{}, t28{}, t29{}, t3{}, t31{}, t32{}, t33{}, t34{}, t36{}, t37{}, t38{}, t39{}, t40{}, t42{}, t5{}, t7{}, t9{};
    float t10{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u8>(r0 + 0x12c);
    *G<u32>(r0 + 0xac) = 0;
    *G<u8>(r0 + 0x12c) = t1 & 0xfffffff9;
    if (((t1 & 0xfffffff9) & 1) != 0) { t2 = *G<u32>(r0 + 0xa4); }
    t3 = (((t1 & 0xfffffff9) & 1) == 0) || (((((t1 & 0xfffffff9) & 1) != 0) ? t2 : (t1 & 0xfffffff9)) == 0);
    r4 = r0;
    r7 = 0;
    r0 = ((((t1 & 0xfffffff9) & 1) != 0) ? t2 : (t1 & 0xfffffff9));
    if (t3 == 0) {
        t5 = *G<u8>(*G<u32>(0x2ef780) + 0x18);
        r1 = t5;
        if (t5 == 0) {
            t7 = *G<u32>(*G<u32>(r0 + 4) + 0x18);
            r0 = t7;
            if ((t7 & 0x10000000) == 0) {
                t9 = (u32)sub_205430(*G<u32>(0x2ef77c));
                t10 = xr.s0;
                t11 = (u32)sub_205424(t9);
                t12 = *G<u32>(r4 + 0x118);
                r5 = 0x2ef77c;
                r0 = t11;
                r1 = t12;
                r14 = 0;
                f0 = t10;
                r6 = t11;
                if ((t12 & t11) == 0) goto L_10eb08;
                t13 = *G<u8>(r4 + 0x12c);
                t14 = *G<u32>(r4 + 0xa4);
                *G<u32>(r4 + 0xac) = t14;
                *G<u8>(r4 + 0x12c) = t13 | 4;
                r0 = t13 | 4;
                r1 = t14;
            }
        }
    }
L_10eb00:
    return r0;
L_10eb08:
    t16 = (u32)sub_205408(*G<u32>(r5));
    t17 = (u32)sub_205424(t16);
    t18 = (u32)sub_205424(r6);
    r0 = t17 | t18;
    r1 = 0;
    r14 = 0;
    r5 = t17;
    r6 = t18;
    if (((t17 | t18) & 0xf0) == 0) goto L_10eb00;
    t19 = *G<u32>(r4 + 0x120);
    t20 = *G<u32>(r4 + 0xa4);
    t21 = *G<u32>(r4 + 0xa8);
    if (t19 != t20) { *G<u32>(r4 + 0x11c) = r7; }
    *G<u32>(fr + 8) = fr + 0xc;
    *G<u8>(fr + 0xc) = r7;
    *G<u32>(fr + 0) = ((t19 != t20) ? 0 : t21);
    *G<u32>(fr + 4) = r4 + 0xac;
    t23 = (u32)sub_11A8D0(t20, r5, r6, *G<u32>(r4 + 0x11c), f0, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    r1 = 0;
    r0 = t23;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t23 == 0) {
        t24 = *G<u32>(r4 + 0xa4);
        t26 = (u32)sub_2052FC(*G<u32>(0x2ef830), r5, t24, 0);
        *G<u32>(r4 + 0xac) = t26;
        r0 = t26;
        r2 = 0;
        r3 = 0;
        r1 = 0;
        r14 = 0;
    }
    t27 = *G<u8>(fr + 0xc);
    t28 = *G<u32>(r4 + 0xac);
    t29 = ((t27 == 0) ? (((t27 != 0) ? (r6 & 0xf0) : r5) & 0xf0) : ((t27 != 0) ? (r6 & 0xf0) : r5));
    r0 = t27;
    r1 = t28;
    r5 = t29;
    if (t28 != 0) {
        t31 = (u32)sub_11AAB0(*G<u32>(r4 + 0xa4), r1, r5, 0, f0, f1, 0, 0, f2);
        if (t31 == 0) { *G<u32>(r4 + 0xac) = r7; }
        r0 = t31;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        if (t31 != 0) {
            t32 = *G<u32>(r4 + 0x124);
            r1 = t32;
            if (t32 != 0) {
                t33 = *G<u32>(r4 + 0xac);
                t34 = *G<u32>(r4 + 0xa4);
                r0 = t33;
                r2 = t34;
                if (t33 != t34) {
                    t36 = (u32)sub_12B420(*G<u32>(0x2efa88), r1, r2, 0, f0, f1, 0, 0, f2, f3);
                    t37 = xr.r1;
                    r0 = t36;
                    r1 = t37;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
            }
            t38 = *G<u32>(r4 + 0xac);
            if (t38 != 0) { t39 = *G<u8>(r4 + 0x12c); }
            t40 = ((t38 != 0) ? (((t38 != 0) ? t39 : t38) | 2) : ((t38 != 0) ? t39 : t38));
            r0 = t40;
            if (t38 != 0) goto L_10ec18;
        }
    }
    r0 = *G<u8>(r4 + 0x12c) & 0xfffffffd;
L_10ec18:
    t42 = *G<u32>(r4 + 0xac);
    *G<u8>(r4 + 0x12c) = r0;
    *G<u32>(r4 + 0x11c) = r5;
    *G<u32>(r4 + 0x120) = t42;
    return r0;
}

// 0x10ecd0: machine-generated draft
// not decompiled yet: sub_10ECF4, sub_1242CC, sub_1242D8, sub_127E78, sub_127E88
GFUNC(0x10ecd0, u32, sub_10ECD0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    t1 = (u32)sub_10ECF4(r0 + 0x10, r1);
    t2 = *G<u8>(r0 + 0x60);
    r4 = r0 + 0x60;
    r5 = r1;
    r2 = 0;
    r14 = 0;
    r0 = t2;
    if (t2 != r1) {
        if (r5 != 0) {
            if (r5 == 1) goto L_10ed34;
            goto L_10ed58;
        }
        t3 = (u32)sub_127E78(r4 + 0x18);
        r0 = t3;
        r1 = 0;
        r14 = 0;
        goto L_10ed58;
    L_10ed34:
        t4 = (u32)sub_1242CC(r4 + 8);
        t5 = (u32)sub_1242D8(r4 + 8);
        t6 = (u32)sub_127E88(r4 + 0x18, t5, t4);
        r0 = t6;
        r14 = 0;
        r6 = t4;
        r1 = t5;
        r2 = 0;
    L_10ed58:
        *G<u8>(r4) = r5;
    }
    return r0;
}

// 0x10ed60: machine-generated draft
// not decompiled yet: sub_208BD0
GFUNC(0x10ed60, u32, sub_10ED60, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t3{}, t4{};
    *G<u32>(r0) = 0x2dec30;
    t1 = (u32)HAND(Game_Alloc_B(0xf68));
    if (t1 != 0) { t2 = (u32)sub_208BD0(t1, 4, 0, 0, f0, f1, 0, 0, f2, f3); }
    *G<u32>(r0 + 8) = ((t1 != 0) ? t2 : t1);
    t3 = (u32)HAND(Game_Alloc_B(0xf68));
    if (t3 != 0) { t4 = (u32)sub_208BD0(t3, 4, 0, 0, f0, f1, 0, 0, f2, f3); }
    *G<u32>(r0 + 0xc) = ((t3 != 0) ? t4 : t3);
    return r0;
}

// 0x10edbc: machine-generated draft
GFUNC(0x10edbc, u32, sub_10EDBC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = r1;
    *G<u32>(r0 + 4) = r2;
    *G<u32>(r0 + 8) = r1;
    *G<u32>(r0 + 0xc) = r1 + r2;
    return r0 + 8;
}

// 0x10ee24: machine-generated draft
// not decompiled yet: sub_11C464, sub_124274, sub_208D34, sub_208D5C, sub_208DC0, sub_208E08, sub_208E4C, sub_208E7C, sub_208EAC, sub_208ED8, sub_20C0EC, sub_20CD48
GFUNC(0x10ee24, u32, sub_10EE24, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t26{}, t27{}, t29{}, t3{}, t30{}, t31{}, t32{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t43{}, t44{}, t46{}, t48{}, t5{}, t50{}, t52{}, t53{}, t55{}, t56{}, t57{}, t59{}, t6{}, t61{}, t63{}, t65{}, t7{}, t9{};
    bool cnd_10ee58{}, cnd_10eec4{}, cnd_10ef64{}, cnd_10efb0{};
    const Frame fr(120);   // 120 bytes of locals
    *G<u32>(fr + 76) = r0;
    *G<u32>(fr + 80) = r1;
    t1 = *G<u32>(fr + 0x50);
    t3 = *G<u32>(*G<u32>(0x2ef998) + 0xc);
    r6 = r0;
    r3 = 0;
    r10 = 0x2ef998;
    r1 = t1;
    r0 = t3;
    if (t3 != 0) {
    L_10ee4c:
        t4 = *G<u32>(r0);
        r2 = t4;
        if (t4 == r1) {
            cnd_10ee58 = r0 != 0;
            r0 = ((r0 != 0) ? 1 : r0);
            if (cnd_10ee58) goto L_10eea4;
        } else {
            t5 = *G<u32>(r0 + 0x10);
            r0 = t5;
            if (t5 != 0) goto L_10ee4c;
        }
    }
    *G<u32>(fr + 0) = r3;
    t6 = (u32)sub_124274(r6 + 0x3c, r1, fr + 0, r3);
    r2 = fr + 0;
    r0 = t6;
    r3 = 0;
    r14 = 0;
    if (t6 == 0) goto L_10eeac;
    t7 = *G<u32>(fr + 0x50);
    t9 = (u32)sub_11C464(r6, t7, r0, *G<u32>(fr + 0), f0, f1, 0, 0, f2, f3);
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r0 = t9;
    r14 = 0;
L_10eea4:
    return r0;
L_10eeac:
    t10 = *G<u32>(fr + 0x50);
    r5 = 0x2e2750;
    r12 = 0x2fd7dc;
    r2 = t10;
    r0 = 0;
    r4 = 0x1c;
    r3 = 0xf;
L_10eec4:
    t11 = lsrr((r2 & lslr(r3, (r4 + ((0 - r0) << 2)))), (r4 + ((0 - r0) << 2)));
    t12 = *G<u16>(r5 + (t11 << 1));
    *G<u16>((r12 + (r0 << 1)) + 0xa) = t12;
    cnd_10eec4 = (r0 + 1) < 8;
    r1 = t12;
    r7 = r12 + (r0 << 1);
    r0 = r0 + 1;
    if (cnd_10eec4) goto L_10eec4;
    t13 = (u32)sub_208E08(r6 + 4, r12, 1, 0, f0, f1);
    r1 = 0;
    r2 = 0;
    r0 = t13;
    r3 = 0;
    r14 = 0;
    if (t13 == 0) goto L_10eea4;
    t14 = (u32)sub_208EAC(r6 + 4, fr + 0x38, 0xc);
    t15 = *G<u32>(fr + 0x40);
    *G<u32>(fr + 0x20) = *G<u32>(0x2ef7d8);
    t18 = (u32)sub_20CD48(*G<u32>(fr + 0x20), ((t15 << 3) - t15) << 2, 4);
    t19 = (u32)sub_208EAC(r6 + 4, t18, ((t15 << 3) - t15) << 2);
    r2 = 0;
    r1 = 0;
    r0 = t19;
    r3 = 0;
    r14 = 0;
    r7 = 0x2ef7d8;
    r8 = t15;
    r4 = ((t15 << 3) - t15) << 2;
    r11 = t18;
    r5 = 0;
    if (t15 <= 0) goto L_10efc8;
L_10ef64:
    t20 = *G<u32>(r10);
    t21 = *G<u32>(r11 + (((r5 << 3) - r5) << 2));
    if (t21 < 0x400) { t22 = *G<u32>(t20 + 0x14); }
    if (t21 >= 0x400) { t23 = *G<u32>(t20 + 0x10); }
    cnd_10ef64 = ((t21 >= 0x400) ? t23 : ((t21 < 0x400) ? t22 : r1)) == 0;
    r0 = t20;
    r4 = r11 + (((r5 << 3) - r5) << 2);
    r2 = t21;
    r1 = ((t21 >= 0x400) ? t23 : ((t21 < 0x400) ? t22 : r1));
    r3 = t21;
    if (cnd_10ef64) goto L_10f000;
L_10ef8c:
    t24 = *G<u32>(r1);
    r12 = t24;
    if (t24 != r2) goto L_10eff4;
    if (r1 == 0) goto L_10f000;
    t26 = (u32)sub_208E7C(r6 + 4, *G<u32>(r4 + 8), 1, 0, f0, f1, 0, 0, f2, f3);
    r1 = 0;
    r2 = 0;
    r0 = t26;
    r3 = 0;
    r14 = 0;
L_10efb0:
    t27 = *G<u32>(r4);
    t29 = (u32)sub_208DC0(*G<u32>(r10), t27);
    cnd_10efb0 = (r5 + 1) < r8;
    r1 = 0;
    r0 = t29;
    r2 = 0;
    r14 = 0;
    r5 = r5 + 1;
    if (cnd_10efb0) goto L_10ef64;
L_10efc8:
    t30 = (u32)sub_208E4C(r6 + 4, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0) = r8;
    t31 = *G<u32>(fr + 0x20);
    t32 = *G<u32>(fr + 0x50);
    t34 = (u32)sub_208D5C(*G<u32>(r10), t31, r11, t32, 0.0f, 0.0f, *G<u32>(fr + 0));
    return 1;
L_10eff4:
    t35 = *G<u32>(r1 + 0x1c);
    r1 = t35;
    if (t35 != 0) goto L_10ef8c;
L_10f000:
    t36 = *G<u32>(r4 + 4);
    t37 = *G<u32>(r4 + 0x10);
    *G<u32>(fr + 0x24) = r3;
    t38 = *G<u32>(r4 + 0x18);
    *G<u32>(fr + 0x28) = t36 & 0xff;
    *G<u32>(fr + 0xc) = t38;
    t39 = *G<u32>(r4 + 8);
    t40 = *G<u32>(fr + 0xc);
    *G<u32>(fr + 0x10) = t39;
    t41 = *G<u32>(fr + 0x28);
    t43 = (u32)sub_208D34(r0, t41, t40, *G<u32>(fr + 0x24), f0, f1, 0, 0, f2, f3);
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r7 = t37 & 0xff;
    r0 = t43;
    r14 = 0;
    r9 = t43;
    if (t43 == 0) goto L_10f0c0;
    if (r7 == 0) goto L_10f0fc;
    t44 = *G<u32>(fr + 0x10);
    t46 = (u32)sub_20CD48(*G<u32>(0x2ef7d8), t44, 0xfffffffc);
    *G<u32>(fr + 0x1c) = t46;
    t48 = (u32)sub_208EAC(r6 + 4, t46, *G<u32>(fr + 0x10));
    *G<u32>(fr + 0) = *G<u32>(fr + 0x1c);
    *G<u32>(fr + 4) = r9;
    t50 = *G<u32>(fr + 0x10);
    t52 = (u32)sub_208ED8(0, r7, t50, *G<u32>(fr + 0xc), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t53 = *G<u32>(fr + 0x1c);
    t55 = (u32)HAND(Heap_FreeNonNull(*G<u32>(0x2ef7d8), t53));
    r0 = t55;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_10f0a0:
    t56 = *G<u32>(fr + 0x28);
    t57 = *G<u32>(fr + 0x24);
    t59 = (u32)sub_20C0EC(*G<u32>(r10), t56, r9, t57, f0, f1, 0, 0, f2, f3);
    r1 = 0;
    r3 = 0;
    r0 = t59;
    r2 = 0;
    r14 = 0;
    goto L_10efb0;
L_10f0c0:
    r2 = 1;
    if (r7 != 0) {
        t61 = (u32)sub_208E7C(r6 + 4, *G<u32>(fr + 0x10), r2, 0, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r0 = t61;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_10efb0;
    }
    t63 = (u32)sub_208E7C(r6 + 4, *G<u32>(fr + 0xc), r2, 0, f0, f1, 0, 0, f2, f3);
    r1 = 0;
    r0 = t63;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_10efb0;
L_10f0fc:
    t65 = (u32)sub_208EAC(r6 + 4, r0, *G<u32>(fr + 0xc));
    r1 = 0;
    r2 = 0;
    r0 = t65;
    r3 = 0;
    r14 = 0;
    goto L_10f0a0;
}

// 0x10f204: machine-generated draft
// not decompiled yet: sub_208BD0
GFUNC(0x10f204, u32, sub_10F204, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t3{}, t4{};
    *G<u32>(r0) = 0x2df11c;
    t1 = (u32)HAND(Game_Alloc_B(0xf68));
    if (t1 != 0) { t2 = (u32)sub_208BD0(t1, 4, 0, 0, f0, f1, 0, 0, f2, f3); }
    *G<u32>(r0 + 8) = ((t1 != 0) ? t2 : t1);
    t3 = (u32)HAND(Game_Alloc_B(0xf68));
    if (t3 != 0) { t4 = (u32)sub_208BD0(t3, 4, 0, 0, f0, f1, 0, 0, f2, f3); }
    *G<u32>(r0 + 0xc) = ((t3 != 0) ? t4 : t3);
    return r0;
}

// 0x10f260: machine-generated draft
// not decompiled yet: sub_11C868, sub_11CEA0, sub_120BE8, sub_1226F0, sub_122D14, sub_122E18, sub_122E64, sub_12A78C, sub_12A7FC, sub_209EA8
GFUNC(0x10f260, u32, sub_10F260, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t10{}, t11{}, t12{}, t13{}, t17{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t3{}, t31{}, t32{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t42{}, t43{}, t46{}, t47{}, t48{}, t49{}, t5{}, t52{}, t53{}, t56{}, t57{}, t58{}, t59{}, t6{}, t62{}, t63{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t75{}, t76{}, t8{}, t9{};
    float t77{}, t78{}, t79{}, t80{}, t81{}, t82{};
    const Frame fr(200);   // 200 bytes of locals
    t3 = vcallx(r0, 2, 0x30, 4, *G<u32>(*G<u32>(r0) + 8), f0);
    t77 = xr.s0;
    r5 = r1;
    r8 = r0;
    r7 = r3;
    r6 = r2;
    r14 = 0;
    f0 = t77;
    r10 = 0;
    r0 = t3;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    if (t3 != 0) {
        *G<u32>(r0 + 0x1c) = r10;
        *G<u32>(r0 + 0x20) = r10;
        *G<u32>(r0 + 0x24) = r10;
        *G<u32>(r0 + 0x28) = r10;
        *G<u16>(r0 + 0x2c) = r10;
        *G<u16>(r0 + 0x2e) = r10;
    }
    t4 = (u32)sub_11CEA0(r8, 0, 0, 0, f0);
    *G<u32>(r0 + 0x1c) = t4;
    *G<u8>(fr + 0x30) = 1;
    *G<u32>(fr + 0x48) = 8;
    *G<u32>(fr + 0x4c) = 8;
    *G<u32>(fr + 0x50) = 8;
    *G<u32>(fr + 0x54) = 4;
    *G<u32>(fr + 0x58) = 4;
    *G<u32>(fr + 0x60) = 0x80;
    *G<u32>(fr + 0x3c) = r6;
    *G<u32>(fr + 0x5c) = 4;
    *G<u32>(fr + 0x34) = r5;
    *G<u32>(fr + 0x38) = r10;
    *G<u32>(fr + 0x64) = 0x80;
    *G<u32>(fr + 0x68) = 0x40;
    *G<u32>(fr + 0x6c) = r5;
    *G<u32>(fr + 0x40) = r6;
    *G<u32>(fr + 0x44) = r7;
    t5 = (u32)sub_120BE8(fr + 0x30, r8, 0, 0, 0.0f);
    *G<u32>(r0 + 4) = t5;
    t6 = (u32)sub_122D14(0, r8, 0, 0, 0.0f);
    *G<u32>(r0 + 8) = t6;
    t7 = (u32)sub_12A7FC(0, r8, 0, 0, 0.0f);
    *G<u32>(r0 + 0x14) = t7;
    t8 = (u32)sub_12A78C(0, r8, 0, 0, 0.0f);
    *G<u32>(r0 + 0x18) = t8;
    *G<u32>(fr + 8) = r10;
    *G<u8>(fr + 0xc) = 1;
    *G<u32>(fr + 0x10) = r10;
    *G<u8>(fr + 0x14) = 1;
    *G<u32>(fr + 0x18) = r10;
    *G<u8>(fr + 0x1c) = 1;
    t9 = *G<u32>(r0 + 0x14);
    *G<u32>(fr + 0x70) = t9;
    *G<u8>(fr + 0x74) = 1;
    r4 = r0;
    r1 = fr + 0x10;
    r2 = fr + 0x70;
    r3 = 0;
    r14 = 0;
    r9 = 1;
    r11 = 4;
    r6 = fr + 8;
    r0 = t9;
    if ((fr + 0x10) != (fr + 0x70)) {
        t10 = *G<u32>(fr + 0x74);
        t11 = *G<u32>(fr + 0x70);
        t12 = *G<u32>(fr + 0x10);
        *G<u8>(fr + 0x14) = t10;
        *G<u32>(fr + 0x10) = t11;
        *G<u32>(fr + 0x70) = t12;
        r0 = t10;
        r1 = t11;
        r2 = t12;
    }
    t13 = *G<u32>(fr + 0x70);
    r0 = t13;
    if (t13 != 0) {
        r7 = *G<u32>(fr + 0x70);
        if (r9 != 0) {
            t17 = vcall(r7, 0, *G<u32>(*G<u32>(r7)), r2, r3);
            t21 = vcall(*G<u32>(r7 + 4), 3, r7);
            t78 = xr.s0;
            r0 = t21;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t78;
        }
    }
    t22 = *G<u32>(r4 + 0x18);
    *G<u32>(fr + 0) = t22;
    *G<u8>(fr + 4) = r9;
    r0 = t22;
    r1 = fr + 0;
    if (r6 != (fr + 0)) {
        t23 = *G<u32>(fr + 4);
        t24 = *G<u32>(fr + 8);
        *G<u32>(fr + 8) = r0;
        *G<u32>(fr + 0) = t24;
        t25 = *G<u8>(fr + 0xc);
        *G<u8>(fr + 0xc) = t23;
        *G<u8>(fr + 4) = t25;
        r3 = fr + 4;
        r1 = r0;
        r2 = t25;
        r0 = t23;
    }
    t26 = *G<u32>(fr + 0);
    r0 = t26;
    if (t26 != 0) {
        t27 = *G<u8>(fr + 4);
        t28 = *G<u32>(fr + 0);
        r0 = t27;
        r7 = t28;
        if (t27 != 0) {
            t31 = vcallx(r7, 0, *G<u32>(*G<u32>(r7)), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
            t32 = *G<u32>(r7 + 4);
            t35 = vcallx(t32, 3, r7, *G<u32>(*G<u32>(t32) + 0xc), 0, 0.0f, 0.0f, *G<u32>(fr + 0));
            t79 = xr.s0;
            r0 = t35;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t79;
        }
    }
    t36 = (u32)sub_1226F0(r6, r8, 0, 0, f0);
    *G<u32>(r4 + 0xc) = t36;
    t37 = *G<u32>(fr + 0x18);
    r0 = t37;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t37 != 0) {
        t38 = *G<u8>(fr + 0x1c);
        t39 = *G<u32>(fr + 0x18);
        r0 = t38;
        r6 = t39;
        if (t38 != 0) {
            t42 = vcallx(r6, 0, *G<u32>(*G<u32>(r6)), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
            t43 = *G<u32>(r6 + 4);
            t46 = vcallx(t43, 3, r6, *G<u32>(*G<u32>(t43) + 0xc), 0, 0.0f, 0.0f, *G<u32>(fr + 0));
            t80 = xr.s0;
            r0 = t46;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t80;
        }
    }
    t47 = *G<u32>(fr + 0x10);
    r0 = t47;
    if (t47 != 0) {
        t48 = *G<u8>(fr + 0x14);
        t49 = *G<u32>(fr + 0x10);
        r0 = t48;
        r6 = t49;
        if (t48 != 0) {
            t52 = vcallx(r6, 0, *G<u32>(*G<u32>(r6)), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
            t53 = *G<u32>(r6 + 4);
            t56 = vcallx(t53, 3, r6, *G<u32>(*G<u32>(t53) + 0xc), 0, 0.0f, 0.0f, *G<u32>(fr + 0));
            t81 = xr.s0;
            r0 = t56;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t81;
        }
    }
    t57 = *G<u32>(fr + 8);
    r0 = t57;
    if (t57 != 0) {
        t58 = *G<u8>(fr + 0xc);
        t59 = *G<u32>(fr + 8);
        r0 = t58;
        r6 = t59;
        if (t58 != 0) {
            t62 = vcallx(r6, 0, *G<u32>(*G<u32>(r6)), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
            t63 = *G<u32>(r6 + 4);
            t66 = vcallx(t63, 3, r6, *G<u32>(*G<u32>(t63) + 0xc), 0, 0.0f, 0.0f, *G<u32>(fr + 0));
            t82 = xr.s0;
            r0 = t66;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t82;
        }
    }
    *G<u32>(fr + 0x80) = r10;
    *G<u32>(fr + 0x84) = 0x80;
    *G<u8>(fr + 0x80) = r9;
    t67 = (u32)sub_122E64(fr + 0x80, r8, 0, 0, f0);
    *G<u32>(fr + 0x78) = t67;
    t68 = (u32)sub_122E18(fr + 0x78, r8, 0, 0, 0.0f);
    *G<u32>(r4 + 0x10) = t68;
    *G<u32>(r4) = r8;
    *G<u8>(fr + 0x90) = r9;
    *G<u8>(fr + 0x91) = r9;
    *G<u32>(fr + 0x94) = r11;
    *G<u32>(fr + 0x98) = r5;
    *G<u32>(fr + 0x9c) = r9;
    t69 = (u32)sub_209EA8(fr + 0x90, 0x2ef7f4, 0, 0, 0.0f, 0.0f);
    *G<u32>(r4 + 0x20) = t69;
    t70 = (u32)sub_11C868(r4, 0, 0, 0, 0.0f);
    t71 = *G<u32>(r4 + 0x20);
    t72 = *G<u32>(r4 + 0x10);
    t75 = vcallx(t71, 4, t72, *G<u32>(*G<u32>(t71) + 0x10), 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    *G<u16>(r4 + 0x2c) = r10;
    *G<u16>(r4 + 0x2e) = ((r5 + (r5 >> 0x1f)) << 0xf) >> 0x10;
    t76 = (u32)HAND(Game_Alloc((((r5 + (r5 >> 0x1f)) << 0xf) >> 0x10) << 3));
    *G<u32>(r4 + 0x28) = t76;
    return r4;
}

// 0x10f6dc: machine-generated draft
// not decompiled yet: sub_11DA44, sub_11DE90, sub_11DF78, sub_11E05C, sub_20DE98
EXTRA_RESULTS(0x10f6dc, 2)
GFUNC(0x10f6dc, u32, sub_10F6DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t17{}, t18{}, t19{}, t2{}, t22{}, t25{}, t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    float t26{};
    bool cnd_10f810{};
    const Frame fr(144, 32);   // 112 bytes of locals, 8 stack arguments
    *G<u32>(fr + 112) = a4;
    *G<u32>(fr + 116) = a5;
    *G<u32>(fr + 120) = a6;
    *G<u32>(fr + 124) = a7;
    *G<u32>(fr + 128) = a8;
    *G<u32>(fr + 132) = a9;
    *G<u32>(fr + 136) = a10;
    *G<u32>(fr + 140) = a11;
    t1 = *G<u32>(fr + 0x70);
    t2 = *G<u32>(fr + 0x74);
    t3 = (u32)sub_11DE90(0, 0, 0, r3);
    r4 = 0;
    r9 = r1;
    r11 = r0;
    r10 = r2;
    r7 = t1;
    r8 = t2;
    r6 = r3;
    r14 = 0;
    r5 = t3;
    r0 = t3;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    if (t3 != 0) {
        t4 = (u32)sub_20DE98(r0, 0x130);
        t5 = (u32)sub_11DF78(r5);
        r1 = 0;
        r0 = t5;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = t5;
        if (t5 != 0) {
            *G<u32>(fr + 0x20) = r9;
            *G<u32>(fr + 0x24) = r10;
            *G<u32>(fr + 0x30) = 1;
            *G<u32>(fr + 0x34) = fr + 0x34;
            *G<u32>(fr + 0x2c) = r4;
            *G<u32>(fr + 0x38) = 1;
            *G<u32>(fr + 0x3c) = r4;
            *G<u32>(fr + 0x40) = r4;
            *G<u32>(fr + 0x44) = r4;
            *G<u32>(fr + 0x48) = *G<u32>(0x2efdd8);
            t7 = *G<u32>(fr + 0x34);
            *G<u32>(fr + 0x18) = 1;
            *G<u32>(fr + 0x1c) = r4;
            *G<u32>(fr + 0) = 1;
            *G<u32>(fr + 4) = t7;
            *G<u32>(fr + 0x10) = fr + 0x3c;
            *G<u32>(fr + 0x14) = 0xc;
            *G<u32>(fr + 8) = 1;
            *G<u32>(fr + 0xc) = 2;
            t8 = (u32)sub_11E05C(fr + 0x48, fr + 0x2c, r4, 3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            t9 = xr.r1;
            r0 = t8 >> 0x1f;
            r1 = t9;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r10 = t8;
            r9 = r4;
            if ((t8 >> 0x1f) == 0) goto L_10f7b4;
            goto L_10f810;
        }
    }
    r10 = 0xd8604659;
    goto L_10f834;
L_10f7b4:
    *G<u32>(fr + 0x28) = r9;
    t10 = *G<u32>(r5);
    t11 = *G<u32>(fr + 0x2c);
    t13 = vcallx(r5, 15, fr + 0x28, t11, *G<u32>(t10 + 0x3c), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t26 = xr.s0;
    r0 = t13 >> 0x1f;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t26;
    r10 = t13;
    if ((t13 >> 0x1f) == 0) {
        *G<u32>(fr + 0) = r6;
        *G<u32>(fr + 4) = r7;
        *G<u32>(fr + 8) = r8;
        t14 = *G<u32>(fr + 0x28);
        t15 = *G<u32>(fr + 0x20);
        t17 = (u32)sub_11DA44(r5, t14, t15, *G<u32>(fr + 0x24), f0, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        t18 = xr.r1;
        r0 = t17 >> 0x1f;
        r1 = t18;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r10 = (((t17 >> 0x1f) == 0) ? 0 : t17);
        if ((t17 >> 0x1f) != 0) {
            t19 = *G<u32>(fr + 0x28);
            t22 = vcallx(t19, 11, *G<u32>(*G<u32>(t19) + 0x2c), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            r0 = t22;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
L_10f810:
    cnd_10f810 = (s32)(r10 & 0x80000000) >= (s32)0;
    r0 = r10 & 0x80000000;
    r4 = (((s32)(r10 & 0x80000000) >= (s32)0) ? r5 : r4);
    r10 = (((s32)(r10 & 0x80000000) >= (s32)0) ? 0 : r10);
    if (!(cnd_10f810)) {
        t25 = vcallx(r5, 12, *G<u32>(*G<u32>(r5) + 0x30), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r0 = t25;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_10f834:
    if ((r10 >> 0x1f) == 0) { *G<u32>(r11) = r4; }
    return (xr.r1 = r10 >> 0x1f, (((r10 >> 0x1f) == 0) ? 0 : r10));
}

// 0x10fad0: machine-generated draft
// not decompiled yet: sub_10F894
GFUNC(0x10fad0, u32, sub_10FAD0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{}, f7{}, f8{}, f9{}, f10{}, f11{};
    u32 t10{}, t12{}, t14{}, t15{}, t17{}, t20{}, t21{}, t23{}, t26{}, t27{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t4{}, t6{}, t9{};
    float t1{}, t11{}, t13{}, t16{}, t18{}, t19{}, t2{}, t22{}, t24{}, t25{}, t28{}, t5{}, t7{}, t8{};
    bool cnd_10fb18{}, cnd_10fbb0{}, cnd_10fbc0{}, cnd_10fc14{}, cnd_10fc40{}, cnd_10fcbc{}, cnd_10fd44{}, cnd_10fd54{}, cnd_10fda8{};
    if (r2 != 0) {
        return sub_10F894(r0, r1, 0, 0, f0);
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
        cnd_10fb18 = r4 != ((r2 << 1) >> 0x18);
        r2 = r2 << 1;
        if (cnd_10fb18) goto L_10fde4;
    }
    r3 = r7;
L_10fb28:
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
L_10fb98:
    t7 = *G<float>(r1 + (r12 << 2));
    r3 = r1 + (r12 << 2);
    f7 = t7;
    r2 = f2u(t7);
    if (!(t7 <= f3)) {
        cnd_10fbb0 = r4 != ((r2 << 1) >> 0x18);
        r2 = r2 << 1;
        if (cnd_10fbb0) goto L_10fe00;
    }
    r2 = 0;
L_10fbc0:
    t8 = *G<float>(r3 + 4);
    t9 = (((t8 - f7) != f3) ? (f2u((t8 - f7)) << 1) : f2u((t8 - f7))) >> 0x18;
    t10 = ((((t8 - f7) == f3) || (r4 == t9)) ? 0 : (((t8 - f7) != f3) ? (f2u((t8 - f7)) << 1) : f2u((t8 - f7))));
    cnd_10fbc0 = ((t8 - f7) == f3) || (r4 == t9);
    f8 = t8;
    f7 = t8 - f7;
    r3 = t10;
    if (!(cnd_10fbc0)) {
        t11 = (((s32)f2u((((f7 * f11) < f3) ? -(f7 * f11) : (f7 * f11))) >= (s32)0x45000000) ? f9 : (((f7 * f11) < f3) ? -(f7 * f11) : (f7 * f11)));
        t12 = (!((f7 * f11) < f3) ? 0 : (((f7 * f11) < f3) ? 0x800 : r3)) | ftou(t11);
        f1 = u2f(ftou(t11));
        r3 = t12;
        r8 = ftou(t11);
    }
    *G<u32>(r0) = r2 | (r3 << 0xc);
    cnd_10fc14 = (r12 + 1) < 0xff;
    r12 = r12 + 1;
    r2 = r2 | (r3 << 0xc);
    r0 = r0 + 4;
    if (cnd_10fc14) goto L_10fb98;
    t13 = *G<float>(r1 + (r12 << 2));
    r2 = f2u(t13);
    f7 = t13;
    if (!(t13 <= f3)) {
        cnd_10fc40 = r4 != ((r2 << 1) >> 0x18);
        r2 = r2 << 1;
        if (cnd_10fc40) goto L_10fe20;
    }
    r3 = r7;
L_10fc50:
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
        cnd_10fcbc = r4 != ((r2 << 1) >> 0x18);
        r2 = r2 << 1;
        if (cnd_10fcbc) goto L_10fe3c;
    }
    r2 = r7;
L_10fccc:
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
L_10fd2c:
    t24 = *G<float>(r1 + (r12 << 2));
    r8 = r1 + (r12 << 2);
    f0 = t24;
    r2 = f2u(t24);
    if (!(t24 <= f3)) {
        cnd_10fd44 = r4 != ((r2 << 1) >> 0x18);
        r2 = r2 << 1;
        if (cnd_10fd44) goto L_10fe58;
    }
    r3 = 0;
L_10fd54:
    t25 = *G<float>(r8 + 4);
    t26 = (((t25 - f0) != f3) ? (f2u((t25 - f0)) << 1) : f2u((t25 - f0))) >> 0x18;
    t27 = ((((t25 - f0) == f3) || (r4 == t26)) ? 0 : (((t25 - f0) != f3) ? (f2u((t25 - f0)) << 1) : f2u((t25 - f0))));
    cnd_10fd54 = ((t25 - f0) == f3) || (r4 == t26);
    f1 = t25;
    f0 = t25 - f0;
    r2 = t27;
    if (!(cnd_10fd54)) {
        t28 = (((s32)f2u((((f0 * f11) < f3) ? -(f0 * f11) : (f0 * f11))) >= (s32)0x45000000) ? f9 : (((f0 * f11) < f3) ? -(f0 * f11) : (f0 * f11)));
        t29 = (!((f0 * f11) < f3) ? 0 : (((f0 * f11) < f3) ? 0x800 : r2)) | ftou(t28);
        f2 = t28;
        r2 = t29;
        r8 = ftou(t28);
        f0 = u2f(ftou(t28));
    }
    *G<u32>(r0) = r3 | (r2 << 0xc);
    cnd_10fda8 = (r12 + 1) < 0x80;
    r12 = r12 + 1;
    r2 = r3 | (r2 << 0xc);
    r0 = r0 + 4;
    if (cnd_10fda8) goto L_10fd2c;
    *G<u32>(r0) = r7;
    return r0;
L_10fde4:
    t30 = (((s32)r6 > (s32)f2u((f1 * f10))) ? f2u((((s32)r6 > (s32)f2u((f1 * f10))) ? u2f(ftou((f1 * f10))) : (f1 * f10))) : (((s32)r6 <= (s32)f2u((f1 * f10))) ? r5 : r3));
    r2 = f2u((f1 * f10));
    r3 = t30;
    f1 = (((s32)r6 > (s32)f2u((f1 * f10))) ? u2f(ftou((f1 * f10))) : (f1 * f10));
    goto L_10fb28;
L_10fe00:
    t31 = (((s32)r6 > (s32)f2u((f7 * f10))) ? f2u((((s32)r6 > (s32)f2u((f7 * f10))) ? u2f(ftou((f7 * f10))) : (f7 * f10))) : (((s32)r6 <= (s32)f2u((f7 * f10))) ? r5 : f2u((f7 * f10))));
    f1 = (((s32)r6 > (s32)f2u((f7 * f10))) ? u2f(ftou((f7 * f10))) : (f7 * f10));
    r2 = t31;
    goto L_10fbc0;
L_10fe20:
    t32 = (((s32)r6 > (s32)f2u((f7 * f10))) ? f2u((((s32)r6 > (s32)f2u((f7 * f10))) ? u2f(ftou((f7 * f10))) : (f7 * f10))) : (((s32)r6 <= (s32)f2u((f7 * f10))) ? r5 : r3));
    f1 = (((s32)r6 > (s32)f2u((f7 * f10))) ? u2f(ftou((f7 * f10))) : (f7 * f10));
    r2 = f2u((f7 * f10));
    r3 = t32;
    goto L_10fc50;
L_10fe3c:
    t33 = (((s32)r6 > (s32)f2u((f0 * f10))) ? f2u((((s32)r6 > (s32)f2u((f0 * f10))) ? u2f(ftou((f0 * f10))) : (f0 * f10))) : (((s32)r6 <= (s32)f2u((f0 * f10))) ? r5 : f2u((f0 * f10))));
    f0 = (((s32)r6 > (s32)f2u((f0 * f10))) ? u2f(ftou((f0 * f10))) : (f0 * f10));
    r2 = t33;
    goto L_10fccc;
L_10fe58:
    t34 = (((s32)r6 > (s32)f2u((f0 * f10))) ? f2u((((s32)r6 > (s32)f2u((f0 * f10))) ? u2f(ftou((f0 * f10))) : (f0 * f10))) : (((s32)r6 <= (s32)f2u((f0 * f10))) ? r5 : r3));
    f1 = (((s32)r6 > (s32)f2u((f0 * f10))) ? u2f(ftou((f0 * f10))) : (f0 * f10));
    r2 = f2u((f0 * f10));
    r3 = t34;
    goto L_10fd54;
}

// 0x10fee0: machine-generated draft
// not decompiled yet: sub_204FEC
GFUNC(0x10fee0, u32, sub_10FEE0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t10{}, t102{}, t103{}, t106{}, t107{}, t109{}, t111{}, t14{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t55{}, t56{}, t58{}, t59{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t8{}, t88{}, t89{}, t90{}, t91{}, t92{}, t93{}, t96{}, t98{}, t99{};
    bool cnd_110040{}, cnd_110050{}, cnd_1100c0{}, cnd_110130{}, cnd_110190{}, cnd_110318{}, cnd_11034c{}, cnd_1104a0{}, cnd_1104d8{}, cnd_110774{}, cnd_1107dc{}, cnd_1107e4{};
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
            L_10ffa8:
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
                        L_10ffec:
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
                            cnd_110040 = r2 != 1;
                            r2 = r2 - 1;
                            r0 = r0 + 8;
                            r3 = r3 + 1;
                            if (cnd_110040) goto L_10ffec;
                        }
                    }
                }
                t29 = *G<u32>(*G<u32>(fr + 0x234) + 0x2c);
                cnd_110050 = t29 > (r1 + 1);
                r0 = t29;
                r1 = r1 + 1;
                if (cnd_110050) goto L_10ffa8;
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
            L_110088:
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
                cnd_1100c0 = r2 != 1;
                r2 = r2 - 1;
                r0 = r0 + 8;
                r5 = r5 + 8;
                r3 = r3 + 1;
                if (cnd_1100c0) goto L_110088;
            }
            t35 = *G<u32>(fr + 0x250);
            t36 = *G<u32>(t35 + 0x2c);
            r0 = t35;
            r3 = t36;
            if (t36 == 0) goto L_1101c4;
            t37 = *G<u32>(fr + 0x210);
            r2 = t37;
            r0 = 0;
            r6 = fr + 0;
            r1 = t37 + 4;
            r7 = 1;
        L_1100f8:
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
            cnd_110130 = r3 != 1;
            r3 = r3 - 1;
            r2 = r2 + 8;
            r1 = r1 + 8;
            r0 = r0 + 1;
            if (cnd_110130) goto L_1100f8;
            goto L_1101c4;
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
            t42 = (u32)sub_204FEC(r5 + 8, r6 + 8);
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
        L_110190:
            t45 = (u32)sub_204FEC(r5 + 8, r6 + 8);
            t46 = (u32)sub_204FEC(r5 + 0x10, r6 + 0x10);
            cnd_110190 = r7 != 1;
            r0 = t46;
            r1 = r6 + 0x10;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r5 = r5 + 0x10;
            r7 = r7 - 1;
            r6 = r6 + 0x10;
            if (cnd_110190) goto L_110190;
        }
    }
    t47 = *G<u32>(fr + 0x234);
    t48 = *G<u32>(t47 + 0x2c);
    r0 = t47;
    r11 = t48;
L_1101c4:
    r1 = 0;
    r12 = 1;
L_1101cc:
    *G<u32>((fr + 0x214) + (r1 << 2)) = 0x1f1f1f1f;
    r0 = 0x1f1f1f1f;
    r14 = fr + 0x214;
    r5 = 0;
    if ((s32)r11 > (s32)0) {
    L_1101e4:
        t49 = *G<u16>(((fr + 0) + (r5 << 3)) + 2);
        r3 = fr + 0;
        r6 = (fr + 0) + (r5 << 3);
        r0 = 0;
        r7 = t49;
        r2 = 0;
        goto L_110308;
    L_1101fc:
        t50 = *G<u16>(r6 + 4);
        r3 = t50;
        if ((t50 & lslr(r12, r2)) != 0) {
            t51 = *G<u16>(r6);
            r8 = t51;
            r3 = 0x1f;
            switch (t51) {
                case 0: goto L_110240;
                case 1: goto L_110254;
                case 2: goto L_110260;
                case 3: goto L_110270;
                case 4: goto L_11028c;
                case 5: goto L_1102a0;
                case 6: goto L_1102bc;
                case 7: goto L_1102e8;
                case 8: goto L_1102d8;
            }
            goto L_1102e8;
        L_110240:
            r3 = r0;
            r4 = (((r0 + 1) == 2) ? (r4 | 1) : r4);
            r0 = r0 + 1;
            goto L_1102e8;
        L_110254:
            r4 = r4 | 0x1000000;
            r3 = r0 + 4;
            goto L_110268;
        L_110260:
            r4 = r4 | 2;
            r3 = r0 + 8;
        L_110268:
            r0 = r0 + 1;
            goto L_1102e8;
        L_110270:
            *G<u32>(fr + 0x240) = 1;
            r3 = ((r0 < 2) ? (r0 + 0xc) : r3);
            r8 = 1;
            r4 = r4 | 0x100;
            r0 = ((r0 < 2) ? (r0 + 1) : r0);
            goto L_1102e8;
        L_11028c:
            *G<u32>(fr + 0x240) = 1;
            r8 = 1;
            r3 = 0x10;
            r4 = r4 | 0x30000;
            goto L_1102e8;
        L_1102a0:
            *G<u32>(fr + 0x240) = 1;
            r3 = ((r0 < 2) ? (r0 + 0xe) : r3);
            r8 = 1;
            r4 = r4 | 0x200;
            r0 = ((r0 < 2) ? (r0 + 1) : r0);
            goto L_1102e8;
        L_1102bc:
            *G<u32>(fr + 0x240) = 1;
            r3 = ((r0 < 2) ? (r0 + 0x16) : r3);
            r8 = 1;
            r4 = r4 | 0x400;
            r0 = ((r0 < 2) ? (r0 + 1) : r0);
            goto L_1102e8;
        L_1102d8:
            r3 = ((r0 < 3) ? (r0 + 0x12) : r3);
            r4 = r4 | 0x1000000;
            r0 = ((r0 < 3) ? (r0 + 1) : r0);
        L_1102e8:
            t52 = *G<u32>(r14 + (r1 << 2));
            *G<u32>(r14 + (r1 << 2)) = lslr(r3, (r2 << 3)) | (t52 & ~lslr(0xff, (r2 << 3)));
            r8 = t52 & ~lslr(0xff, (r2 << 3));
            r10 = t52;
            r3 = lslr(r3, (r2 << 3)) | (t52 & ~lslr(0xff, (r2 << 3)));
            r9 = 0xff;
        }
        r2 = r2 + 1;
    L_110308:
        if (r7 == r1) {
            if ((s32)r2 < (s32)4) goto L_1101fc;
        }
        cnd_110318 = (s32)r11 > (s32)(r5 + 1);
        r5 = r5 + 1;
        if (cnd_110318) goto L_1101e4;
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
    cnd_11034c = (s32)(r1 + 1) < (s32)7;
    r1 = r1 + 1;
    if (cnd_11034c) goto L_1101cc;
    t56 = *G<u32>(fr + 0x244);
    r0 = t56;
    if (t56 == 0) goto L_1106ac;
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
L_110390:
    *G<u32>(r5 + (r3 << 2)) = 0x1f1f1f1f;
    t61 = *G<u32>(fr + 0x54);
    r0 = t61;
    r6 = 0;
    if (t61 > 0) {
    L_1103a8:
        t62 = *G<u16>((r11 + (r6 << 3)) + 2);
        r7 = r11 + (r6 << 3);
        r0 = 0;
        r14 = t62;
        r1 = 0;
        goto L_110490;
    L_1103bc:
        t63 = *G<u16>(r7 + 4);
        r2 = t63;
        if ((t63 & lslr(r12, r1)) != 0) {
            t64 = *G<u16>(r7);
            r8 = t64;
            r2 = 0x1f;
            switch (t64) {
                case 0: goto L_110404;
                case 1: goto L_110410;
                case 2: goto L_110418;
                case 3: goto L_110424;
                case 4: goto L_110434;
                case 5: goto L_11043c;
                case 6: goto L_11044c;
                case 7: goto L_110470;
                case 8: goto L_11045c;
                case 9: goto L_11046c;
            }
            goto L_110470;
        L_110404:
            r2 = r0;
            r0 = r0 + 1;
            goto L_110470;
        L_110410:
            r2 = r0 + 4;
            goto L_11041c;
        L_110418:
            r2 = r0 + 8;
        L_11041c:
            r0 = r0 + 1;
            goto L_110470;
        L_110424:
            r2 = ((r0 < 2) ? (r0 + 0xc) : r2);
            if (r0 >= 2) goto L_110470;
            goto L_11041c;
        L_110434:
            r2 = 0x10;
            goto L_110470;
        L_11043c:
            r2 = ((r0 < 2) ? (r0 + 0xe) : r2);
            if (r0 >= 2) goto L_110470;
            goto L_11041c;
        L_11044c:
            r2 = ((r0 < 2) ? (r0 + 0x16) : r2);
            if (r0 >= 2) goto L_110470;
            goto L_11041c;
        L_11045c:
            r2 = ((r0 < 3) ? (r0 + 0x12) : r2);
            if (r0 >= 3) goto L_110470;
            goto L_11041c;
        L_11046c:
            r2 = 0xff;
        L_110470:
            t65 = *G<u32>(r5 + (r3 << 2));
            *G<u32>(r5 + (r3 << 2)) = lslr(r2, (r1 << 3)) | (t65 & ~lslr(0xff, (r1 << 3)));
            r8 = t65 & ~lslr(0xff, (r1 << 3));
            r10 = t65;
            r2 = lslr(r2, (r1 << 3)) | (t65 & ~lslr(0xff, (r1 << 3)));
            r9 = 0xff;
        }
        r1 = r1 + 1;
    L_110490:
        if (r14 == r3) {
            if ((s32)r1 < (s32)4) goto L_1103bc;
        }
        t66 = *G<u32>(fr + 0x54);
        cnd_1104a0 = t66 > (r6 + 1);
        r0 = t66;
        r6 = r6 + 1;
        if (cnd_1104a0) goto L_1103a8;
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
    cnd_1104d8 = (s32)(r3 + 1) < (s32)0x10;
    r3 = r3 + 1;
    if (cnd_1104d8) goto L_110390;
    t70 = *G<u32>(fr + 0x280);
    t71 = *G<u32>(fr + 0x274);
    t72 = *G<u32>((t71 + (t70 << 2)) + 0xc);
    t73 = *G<u8>(t72 + 0x14);
    r1 = t73;
    r0 = t72;
    r3 = t71 + (t70 << 2);
    if (t73 == 1) goto L_1105e8;
    t74 = *G<u32>(fr + 0x278);
    *G<u32>(t74) = 0;
    t75 = *G<u32>(fr + 0x278);
    r2 = t74;
    r0 = t75 + 4;
L_110514:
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
    if (r1 == 1) goto L_110600;
    if (r1 == 2) goto L_110624;
    goto L_110654;
L_1105e8:
    *G<u32>(*G<u32>(fr + 0x278)) = 0x80000000;
    r0 = *G<u32>(fr + 0x278) + 4;
    r2 = 0x80000000;
    goto L_110514;
L_110600:
    t88 = *G<u8>(*G<u32>(r3 + 0xc) + 0x17);
    r3 = t88;
    if (t88 == 0) goto L_110654;
    *G<u32>(r0) = r3 - 1;
    *G<u32>(r0 + 4) = 0x10254;
    r12 = r3 - 1;
    r0 = r0 + 8;
    r3 = 0x10254;
    goto L_110654;
L_110624:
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
L_110654:
    *G<u32>(r0) = r1;
    *G<u32>(r0 + 4) = 0xf0252;
    *G<u32>(r0 + 8) = r2;
    *G<u32>(r0 + 0xc) = 0xf024a;
    r0 = r0 + 0xc;
    r1 = 0xf024a;
L_11066c:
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
    goto L_110734;
L_1106ac:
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
    goto L_11066c;
L_110734:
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
    cnd_110774 = r5 != 1;
    r5 = r5 - 1;
    if (cnd_110774) goto L_110734;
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
        cnd_1107dc = (u32)((s32)r14 >> 1) == 0;
        r14 = (u32)((s32)r14 >> 1);
        if (!(cnd_1107dc)) {
        L_1107e4:
            *G<u32>(r1 + 8) = *G<u32>(r3 + 4);
            *G<u32>(r1 + 0xc) = ((r2 + r12) + 0x50) | 0xf0000;
            t109 = *G<u32>(r3 + 8);
            *G<u32>(r1 + 0x10) = t109;
            *G<u32>(r1 + 0x14) = ((r2 + r12) + 0x51) | 0xf0000;
            cnd_1107e4 = r14 != 1;
            r5 = t109;
            r6 = ((r2 + r12) + 0x51) | 0xf0000;
            r7 = r1 + 0x10;
            r8 = (r2 + r12) + 0x51;
            r3 = r3 + 8;
            r14 = r14 - 1;
            r12 = r12 + 2;
            r1 = r1 + 0x10;
            if (cnd_1107e4) goto L_1107e4;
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

// 0x1108ac: machine-generated draft
GFUNC(0x1108ac, u32, sub_1108AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t18{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_110a04{}, cnd_110a14{};
    const Frame fr(44);   // 44 bytes of locals
    t1 = *G<u8>(r0 + 8);
    r5 = 0;
    r1 = t1;
    if ((s32)t1 > (s32)0) {
    L_1108c4:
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
        L_110928:
            t7 = *G<u16>(r8 + ((r4 + (r4 << 2)) << 2));
            r2 = (r8 + ((r4 + (r4 << 2)) << 2)) + 4;
            r3 = r8 + ((r4 + (r4 << 2)) << 2);
            r10 = t7;
            if (t7 != 0) {
                if (r10 == 1) goto L_110970;
                if (r10 != 2) goto L_110a04;
                goto L_1109a4;
            }
            t8 = *G<u32>(r3 + 4);
            t9 = *G<u16>(r3 + 2);
            t10 = *G<u32>(r6);
            *G<u32>(r6) = t10 | lslr((t8 & 1), t9);
            r10 = t8 & 1;
            r2 = t10 | lslr((t8 & 1), t9);
            r3 = t10;
            goto L_110a04;
        L_110970:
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
            goto L_110a00;
        L_1109a4:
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
        L_110a00:
            r1 = r1 + 4;
        L_110a04:
            t24 = *G<u32>(r12 + 0x1c);
            cnd_110a04 = t24 > (r4 + 1);
            r2 = t24;
            r4 = r4 + 1;
            if (cnd_110a04) goto L_110928;
        }
        t25 = *G<u32>(fr + 0);
        *G<u32>(r9 + 0x12868) = (u32)((s32)((r1 - t25) - 0x368) >> 2);
        t26 = *G<u8>(r0 + 8);
        cnd_110a14 = (s32)t26 > (s32)(r5 + 1);
        r2 = t25;
        r9 = r9 + 0x12868;
        r1 = t26;
        r5 = r5 + 1;
        if (cnd_110a14) goto L_1108c4;
    }
    return r0;
}

// 0x110a50: machine-generated draft
GFUNC(0x110a50, u32, sub_110A50, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_110af4{}, cnd_110b3c{}, cnd_110b48{};
    t1 = *G<u8>((r0 + r1) + 0x154);
    r6 = r0 + r1;
    r2 = t1;
    if (t1 == 0) goto L_110b34;
    *G<u32>(r0) = 0;
    t2 = *G<u8>((r0 + ((r1 + (r1 << 2)) << 2)) + 0x6a0);
    if (t2 != 0) { *G<u8>((r0 + ((r1 + (r1 << 2)) << 2)) + 0x6a0) = 0; }
    if (t2 != 0) { *G<u8>(r6 + 0x154) = 0; }
    r2 = r0 + ((r1 + (r1 << 2)) << 2);
    r5 = 0;
    r3 = t2;
    r12 = ((t2 == 0) ? 0 : r12);
    if (t2 != 0) goto L_110b34;
L_110a8c:
    t3 = *G<u32>((r0 + (((r12 << 3) - r12) << 4)) + 0x160);
    r2 = r0 + (((r12 << 3) - r12) << 4);
    r3 = ((t3 != 0) ? 0 : t3);
    if (t3 == 0) goto L_110b48;
L_110aa4:
    t4 = *G<u32>((r2 + (r3 << 2)) + 0x1a0);
    r4 = t4;
    if (t4 != r1) goto L_110b3c;
    *G<u32>(((r0 + (((r12 << 3) - r12) << 4)) + (r3 << 2)) + 0x1a0) = 0xffffffff;
    *G<u8>(r6 + 0x154) = r5;
    t5 = *G<u32>(r2 + 0x160);
    r1 = (r0 + (((r12 << 3) - r12) << 4)) + (r3 << 2);
    r2 = r2 + 0x160;
    r0 = ((t5 != 0) ? 0 : t5);
    if (t5 != 0) {
    L_110adc:
        t6 = *G<u32>((r2 + (r0 << 2)) + 0x40);
        if ((t6 + 1) == 0) { t7 = *G<u32>((r2 + (r0 << 2)) + 0x44); }
        t8 = ((t6 + 1) != 0) || (((((t6 + 1) == 0) ? t7 : (r2 + (r0 << 2))) + 1) != 0);
        r1 = (((t6 + 1) == 0) ? t7 : (r2 + (r0 << 2)));
        r3 = t6;
        if (t8 == 0) {
            cnd_110af4 = (r0 + 2) < 0xc;
            r0 = r0 + 2;
            if (cnd_110af4) goto L_110adc;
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
L_110b34:
    return r0;
L_110b3c:
    cnd_110b3c = (r3 + 1) < 0xc;
    r3 = r3 + 1;
    if (cnd_110b3c) goto L_110aa4;
L_110b48:
    cnd_110b48 = (r12 + 1) < 0xc;
    r12 = r12 + 1;
    if (cnd_110b48) goto L_110a8c;
    return r0;
}

// 0x110b8c: machine-generated draft
// not decompiled yet: sub_11E2B8, sub_20D004
EXTRA_RESULTS(0x110b8c, 2)
GFUNC(0x110b8c, u32, sub_110B8C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{};
    t1 = (u32)sub_11E2B8(0, 0, 0, r3);
    r0 = t1;
    r1 = t1 & 0x80000000;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (((s32)(t1 & 0x80000000) < 0)) {
        r1 = 0x110ba4;
        r2 = r0 >> 0x1f;
        if ((r0 >> 0x1f) != 0) {
            return sub_20D004(r0, r1);
        }
    }
    return (xr.r1 = r1, r0);
}

// 0x110cb8: machine-generated draft
// not decompiled yet: sub_11E688
GFUNC(0x110cb8, u32, sub_110CB8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    bool cnd_110cb8{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = ((((r1 + r2) & 0xfffffffc) >= ((r1 + 3) & 0xfffffffc)) ? (((r1 + r2) & 0xfffffffc) - ((r1 + 3) & 0xfffffffc)) : (r1 + 3));
    t2 = (((((r1 + r2) & 0xfffffffc) < ((r1 + 3) & 0xfffffffc)) || (t1 < 0x14)) ? 0 : r0);
    cnd_110cb8 = (((r1 + r2) & 0xfffffffc) < ((r1 + 3) & 0xfffffffc)) || (t1 < 0x14);
    r12 = r3;
    r0 = t2;
    r3 = (r1 + r2) & 0xfffffffc;
    r2 = (r1 + 3) & 0xfffffffc;
    r1 = t1;
    if (!(cnd_110cb8)) {
        *G<u32>(fr + 0) = r12;
        t3 = (u32)sub_11E688(r0, 0x45585048, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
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

// 0x110d4c: machine-generated draft
EXTRA_RESULTS(0x110d4c, 2)
GFUNC(0x110d4c, u32, sub_110D4C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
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
    L_110d9c:
        if (r2 > r1) {
            t6 = *G<u32>(r1 + 0xc);
            r0 = r1;
            r1 = t6;
            if (t6 != 0) goto L_110d9c;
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
    return (xr.r1 = r1, r0);
}

// 0x110f6c: machine-generated draft
GFUNC(0x110f6c, u32, sub_110F6C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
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

// 0x110fd0: machine-generated draft
// not decompiled yet: sub_11EDB8, sub_1206A8, sub_204D40
GFUNC(0x110fd0, u32, sub_110FD0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(40);   // 40 bytes of locals
    *G<u32>(fr + 0x10) = 0xffffffff;
    *G<u32>(fr + 0x14) = 0xffffffff;
    *G<u32>(fr + 0xc) = 0xffffffff;
    t1 = *G<u32>(r0);
    *G<u32>(fr + 4) = fr + 0xc;
    *G<u32>(fr + 0) = fr + 0x10;
    t3 = (u32)sub_1206A8(*G<u32>(t1 + 4), r1, 1, fr + 8, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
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
        t9 = (u32)sub_204D40(t8, t7, t6, t5);
        *G<u16>(r5) = t9;
        *G<u16>(r4 + 8) = t9;
        t10 = (u32)(s32)*G<s16>(r4 + 6);
        t11 = (u32)(s32)*G<s16>(r4 + 4);
        t12 = (u32)(s32)*G<s16>(r4 + 0xa);
        t13 = (u32)(s32)*G<s16>(r5 + 2);
        t14 = (u32)sub_204D40(t13, t12, t11, t10);
        *G<u16>(r5 + 2) = t14;
        *G<u16>(r4 + 0xa) = t14;
        t15 = (u32)(s32)*G<s16>(r4 + 6);
        t16 = (u32)(s32)*G<s16>(r4 + 4);
        t17 = (u32)(s32)*G<s16>(r4 + 0xc);
        t18 = (u32)(s32)*G<s16>(r5 + 4);
        t19 = (u32)sub_204D40(t18, t17, t16, t15);
        *G<u16>(r5 + 4) = t19;
        *G<u16>(r4 + 0xc) = t19;
        t20 = (u32)sub_11EDB8(r4, r5);
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = 1;
        r14 = 0;
    }
    return r0;
}

// 0x111094: machine-generated draft
GFUNC(0x111094, u32, sub_111094, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{};
    float f1{};
    u32 t1{}, t2{}, t3{};
    bool cnd_1110b4{};
    if ((s32)r2 <= (s32)0) return r0;
    r12 = r3 + 2;
    r0 = r3 + 4;
    f0 = 0.001953125f;
    r4 = r1 + 4;
    r5 = r1 + 8;
L_1110b4:
    t1 = (u32)(s32)*G<s16>(r3);
    *G<float>(r1) = (float)(s32)t1 * f0;
    t2 = (u32)(s32)*G<s16>(r12);
    *G<float>(r4) = (float)(s32)t2 * f0;
    t3 = (u32)(s32)*G<s16>(r0);
    *G<float>(r5) = (float)(s32)t3 * f0;
    cnd_1110b4 = r2 != 1;
    r6 = t3;
    r3 = r3 + 6;
    r2 = r2 - 1;
    f1 = (float)(s32)t3 * f0;
    r12 = r12 + 6;
    r1 = r1 + 0xc;
    r0 = r0 + 6;
    r4 = r4 + 0xc;
    r5 = r5 + 0xc;
    if (cnd_1110b4) goto L_1110b4;
    return r0;
}

// 0x1111d0: machine-generated draft
// not decompiled yet: sub_209040, sub_209060, sub_20B2D8, sub_20B310, sub_20DE10
GFUNC(0x1111d0, u32, sub_1111D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t2{}, t3{}, t4{}, t6{}, t7{};
    t1 = (u32)sub_209060(0x33c3b4, 0, 0, r3);
    t2 = *G<u32>(0x2f07c8);
    r4 = 0x33c3b4;
    r0 = t2;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0x2f07c8;
    if (t2 == 0) {
        t3 = (u32)sub_20DE10(0, 0, 0, r3);
        t4 = (u32)sub_20B310(0x2d4e40, 0, 0);
        t6 = (u32)sub_20B2D8(0x2fd250, 0x2d4e40, t4, 0);
        r0 = t6;
        r1 = t6 >> 0x1f;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((t6 >> 0x1f) != 0) {
            t7 = (u32)sub_209040(r4);
            return r0;
        }
    }
    *G<u32>(r5) = *G<u32>(r5) + 1;
    t10 = (u32)sub_209040(r4);
    return 0;
}

// 0x1114e0: machine-generated draft
// not decompiled yet: sub_1113F8, sub_111414, sub_111450, sub_11146C, sub_1114A8, sub_1114C4, sub_1115F8, sub_111614, sub_111630, sub_11164C, sub_111668, sub_11EF64, sub_11F128, sub_20D308, sub_20D6E8
GFUNC(0x1114e0, u32, sub_1114E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t3{}, t4{}, t5{}, t7{}, t8{};
    bool cnd_1114e0{};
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
    t5 = (u32)sub_11EF64();
    t7 = os_clear(*G<u32>(r0));
    if ((t7 >> 0x1f) != 0) { t8 = (u32)sub_20D308(t7); }
    t10 = (u32)sub_1114A8(4);
    t11 = (u32)sub_1114C4(r3);
    t12 = (u32)sub_1113F8(0);
    t13 = (u32)sub_1115F8(1);
    t14 = (u32)sub_11164C(1);
    t15 = (u32)sub_111614((u32)(s32)(s16)r1);
    t16 = (u32)sub_111450((u32)(s32)(s16)r2);
    t17 = (u32)sub_111630(t1);
    t18 = (u32)sub_111668(0xff);
    t19 = (u32)sub_11146C(t2, (r1 * r2) << 1, (u32)(s32)(s16)(r1 << 1), 0);
    cnd_1114e0 = r3 == 0;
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
    if (!(cnd_1114e0)) {
        r0 = ((r7 == 1) ? 3 : r0);
        if (r7 != 1) {
            t20 = (((r7 != 2) && (r7 != 3)) ? 0 : (((r7 == 2) || (r7 == 3)) ? 2 : r0));
            r0 = t20;
        }
    }
    t21 = (u32)sub_111414(r11, r5 * r0, (u32)(s32)(s16)((r4 * r0) << 3), (u32)(s32)(s16)((r6 * r0) << 3));
    t22 = (u32)sub_11F128();
    r3 = 0;
    r2 = 0;
    r1 = 0xc9405001;
    r0 = t22;
    r14 = 0;
    if (t22 != 0xc9405001) {
        if ((r0 >> 0x1f) != 0) { t23 = (u32)sub_20D6E8(0, 0, 0, r3); }
        if ((r0 >> 0x1f) != 0) { t24 = xr.r1; }
        r1 = (((r0 >> 0x1f) != 0) ? t24 : r1);
        r0 = 0;
    }
    return r0;
}

// 0x111740: machine-generated draft
// not decompiled yet: sub_11F5B8
EXTRA_RESULTS(0x111740, 2)
GFUNC(0x111740, u32, sub_111740, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(0x2fd188);
    r0 = t1;
    if (t1 != 0) {
        return sub_11F5B8(0x2fd19c, 0);
    }
    return (xr.r1 = r1, r0);
}

// 0x111a60: machine-generated draft
GFUNC(0x111a60, u32, sub_111A60, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(0x2f0549) = 1;
    return 1;
}

// 0x111a74: machine-generated draft
// not decompiled yet: sub_204BC0
GFUNC(0x111a74, u32, sub_111A74, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    const Frame fr(24);   // 24 bytes of locals
    *G<u32>(fr + 8) = r0;
    *G<u8>(fr + 0xc) = r1;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t1 = (u32)sub_204BC0(5, fr + 8, 8, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    return t1;
}

// 0x111b40: machine-generated draft
// not decompiled yet: sub_11F438
GFUNC(0x111b40, u32, sub_111B40, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(0x2f0521);
    r0 = ((t1 == 0) ? 0 : 0x2f0520);
    r1 = t1;
    if (t1 != 0) {
        *G<u8>(r0 + 1) = 0;
        return sub_11F438();
    }
    return r0;
}

// 0x111c2c: machine-generated draft
// not decompiled yet: sub_11FECC, sub_20CEC8, sub_20D058, sub_20D0C8
GFUNC(0x111c2c, u32, sub_111C2C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    const Frame fr(96, 32);   // 64 bytes of locals, 8 stack arguments
    *G<u32>(fr + 64) = a4;
    *G<u32>(fr + 68) = a5;
    *G<u32>(fr + 72) = a6;
    *G<u32>(fr + 76) = a7;
    *G<u32>(fr + 80) = a8;
    *G<u32>(fr + 84) = a9;
    *G<u32>(fr + 88) = a10;
    *G<u32>(fr + 92) = a11;
    t1 = *G<u32>(fr + 0x40);
    t2 = *G<u32>(fr + 0x44);
    t3 = (u32)sub_20D0C8(0, 0, r2);
    *G<u32>(fr + 0xc) = 0;
    t4 = (u32)sub_20CEC8();
    *G<u32>(fr + 0) = (((r2 == 0) || (r3 == 0)) ? 0 : r3);
    *G<u32>(fr + 4) = ((t1 == 0) ? (fr + 0x1c) : t1);
    *G<u32>(fr + 8) = ((t2 == 0) ? (fr + 0xc) : t2);
    t5 = (u32)sub_11FECC(((r0 == 0) ? (fr + 0x10) : r0), t4, ((r1 == 0) ? (fr + 0x14) : r1), (((r2 == 0) || (r3 == 0)) ? (fr + 0x18) : r2), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t7 = *G<u32>(fr + 0xc);
    if (t7 != 0) { t8 = os_close(t7); }
    t9 = (u32)sub_20D058();
    return t5;
}

// 0x111e14: machine-generated draft
GFUNC(0x111e14, u32, sub_111E14, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t23{}, t24{}, t25{}, t26{}, t28{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_111e64{}, cnd_111ee0{}, cnd_111ef8{}, cnd_111f70{};
    u32 fl_111e3ca{}, fl_111e3cb{};
    const Frame fr(80, 8);   // 72 bytes of locals, 2 stack arguments
    *G<u32>(fr + 72) = a4;
    *G<u32>(fr + 76) = a5;
    *G<u32>(fr + 20) = r0;
    *G<u32>(fr + 24) = r1;
    *G<u32>(fr + 28) = r2;
    *G<u32>(fr + 32) = r3;
    t1 = *G<u32>(fr + 0x20);
    *G<u32>(t1) = 0;
    r12 = 0;
    r3 = t1;
    if ((s32)r2 > (s32)0) {
        *G<u32>(fr + 4) = (((s32)r2 > (s32)7) ? 7 : r2);
        r2 = (((s32)r2 > (s32)7) ? 7 : r2);
    L_111e3c:
        t2 = *G<u32>(r0 + 0x10);
        *G<u32>(fr + 0xc) = t2;
        t3 = *G<u32>(r0);
        t4 = *G<u32>(r0 + 4);
        t5 = *G<u32>(r0 + 8);
        t6 = *G<u32>(r0 + 0xc);
        *G<u32>(fr + 8) = t5;
        *G<u32>(fr + 0) = t6;
        fl_111e3ca = t2;
        fl_111e3cb = 0;
        r4 = t2;
        r8 = t3;
        r9 = t4;
        r2 = t5;
        r3 = t6;
        r6 = t4;
        if ((s32)t2 <= (s32)0) {
            if (fl_111e3ca != fl_111e3cb) goto L_111fb4;
            t7 = *G<u32>(fr + 0);
            cnd_111e64 = ((t7 ^ r6) | (r2 ^ r8)) != 0;
            r3 = r2 ^ r8;
            r2 = (t7 ^ r6) | (r2 ^ r8);
            if (!(cnd_111e64)) {
                r4 = (((s32)r6 >= (s32)0) ? 7 : r4);
                if ((s32)r6 < (s32)0) goto L_111fb4;
            }
        }
        t8 = *G<u32>(fr + 0x48);
        t9 = *G<u32>(t8);
        t10 = *G<u32>(t8 + 4);
        t11 = t10;
        t12 = r6;
        t13 = ((t9 >= r8) ? 0 : 1);
        r3 = t10;
        r2 = t9;
        r12 = (t11 - t12) - t13;
        if (!(((s64)(s32)t11 - (s32)t12 - t13) < 0)) {
            t15 = *G<u32>(*G<u32>(fr + 0x4c));
            r2 = t15;
            r9 = r4 - t15;
        } else {
            t16 = *G<u32>(fr + 0);
            r12 = t16;
            r9 = (((s32)t16 < (s32)0) ? (r4 + 1) : r9);
            if ((s32)t16 >= (s32)0) {
                t17 = *G<u32>(fr + 8);
                t18 = r3;
                t19 = r12;
                t20 = ((r2 >= t17) ? 0 : 1);
                if ((((s64)(s32)t18 - (s32)t19 - t20) < 0)) { t21 = *G<u32>(fr + 4); }
                r14 = t17;
                r2 = (t18 - t19) - t20;
                r9 = ((((s64)(s32)t18 - (s32)t19 - t20) < 0) ? t21 : r9);
                if (!(((s64)(s32)t18 - (s32)t19 - t20) < 0)) {
                    t23 = *G<u32>(*G<u32>(fr + 0x4c));
                    r2 = r4 - t23;
                    r9 = (r4 - t23) + 8;
                }
            }
        }
        t24 = *G<u32>(fr + 4);
        cnd_111ee0 = (s32)(((s32)r9 > (s32)t24) ? t24 : r9) <= (s32)0;
        r2 = t24;
        r5 = 0;
        r9 = (((s32)r9 > (s32)t24) ? t24 : r9);
        if (!(cnd_111ee0)) {
        L_111ef8:
            t25 = (((r4 - r5) + 8) + ((u32)((s32)((r4 - r5) + 8) >> 0x1f) >> 0x1d)) & 0xfffffff8;
            t26 = *G<u32>((r0 + ((((r4 - r5) + 8) - t25) << 4)) + 0x28);
            *G<u32>(r1 + (r5 << 4)) = t26;
            *G<u32>((r1 + (r5 << 4)) + 4) = *G<u32>((r0 + ((((r4 - r5) + 8) - t25) << 4)) + 0x2c);
            t28 = *G<u32>((r0 + ((((r4 - r5) + 8) - t25) << 4)) + 0x30);
            *G<u32>((r1 + (r5 << 4)) + 8) = t28;
            *G<u16>((r1 + (r5 << 4)) + 0xc) = *G<u16>((r0 + ((((r4 - r5) + 8) - t25) << 4)) + 0x34);
            t30 = *G<u16>((r0 + ((((r4 - r5) + 8) - t25) << 4)) + 0x36);
            *G<u16>((r1 + (r5 << 4)) + 0xe) = t30;
            cnd_111ef8 = (s32)r9 > (s32)(r5 + 1);
            r2 = t30;
            r7 = r1 + (r5 << 4);
            r3 = t28;
            r10 = t26;
            r14 = (r0 + ((((r4 - r5) + 8) - t25) << 4)) + 0x30;
            r11 = (r0 + ((((r4 - r5) + 8) - t25) << 4)) + 0x36;
            r5 = r5 + 1;
            if (cnd_111ef8) goto L_111ef8;
        }
        t31 = *G<u32>(r0 + 0x10);
        t32 = *G<u32>(r0);
        t33 = *G<u32>(r0 + 4);
        t34 = *G<u32>(r0 + 8);
        t35 = *G<u32>(r0 + 0xc);
        t36 = *G<u32>(fr + 0xc);
        r12 = t31;
        r2 = t32;
        r3 = t33;
        r10 = t34;
        r11 = t35;
        r14 = t36;
        if (t31 != t36) goto L_111e3c;
        cnd_111f70 = ((r2 ^ r8) | (r3 ^ r6)) != 0;
        r2 = (r2 ^ r8) | (r3 ^ r6);
        r3 = r3 ^ r6;
        if (cnd_111f70) goto L_111e3c;
        t37 = *G<u32>(fr + 8);
        t38 = *G<u32>(fr + 0);
        r3 = t37 ^ r10;
        r2 = (t38 ^ r11) | (t37 ^ r10);
        if (((t38 ^ r11) | (t37 ^ r10)) != 0) goto L_111e3c;
        t39 = *G<u32>(fr + 0x20);
        t40 = *G<u32>(fr + 0x48);
        *G<u32>(t39) = r9;
        *G<u32>(t40 + 4) = r6;
        *G<u32>(t40) = r8;
        t41 = *G<u32>(fr + 0x4c);
        *G<u32>(t41) = r4;
        r1 = t39;
        r0 = t41;
    }
L_111fb4:
    return r0;
}

// 0x111fbc: machine-generated draft
EXTRA_RESULTS(0x111fbc, 2)
GFUNC(0x111fbc, u32, sub_111FBC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t3{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_112018{}, cnd_11208c{}, cnd_1120a4{}, cnd_112134{}, cnd_112144{};
    u32 fl_111fe4a{}, fl_111fe4b{};
    const Frame fr(80, 8);   // 72 bytes of locals, 2 stack arguments
    *G<u32>(fr + 72) = a4;
    *G<u32>(fr + 76) = a5;
    *G<u32>(fr + 20) = r0;
    *G<u32>(fr + 24) = r1;
    *G<u32>(fr + 28) = r2;
    *G<u32>(fr + 32) = r3;
    t1 = *G<u32>(fr + 0x20);
    *G<u32>(t1) = 0;
    r3 = 0;
    r1 = t1;
    if ((s32)r2 > (s32)0) {
        *G<u32>(fr + 4) = (((s32)r2 > (s32)7) ? 7 : r2);
        r2 = (((s32)r2 > (s32)7) ? 7 : r2);
    L_111fe4:
        t2 = *G<u32>(r0 + 0x10);
        *G<u32>(fr + 0xc) = t2;
        t3 = *G<u32>(r0);
        t4 = *G<u32>(r0 + 4);
        t5 = *G<u32>(r0 + 8);
        t6 = *G<u32>(r0 + 0xc);
        *G<u32>(fr + 8) = t5;
        *G<u32>(fr + 0) = t6;
        fl_111fe4a = t2;
        fl_111fe4b = 0;
        r6 = t2;
        r2 = t5;
        r3 = t6;
        r1 = t6;
        r11 = t3;
        r10 = t4;
        if ((s32)t2 <= (s32)0) {
            if (fl_111fe4a != fl_111fe4b) goto L_112178;
            cnd_112018 = ((r1 ^ r10) | (r2 ^ r11)) != 0;
            r1 = (r1 ^ r10) | (r2 ^ r11);
            r2 = r2 ^ r11;
            if (!(cnd_112018)) {
                r6 = (((s32)r10 >= (s32)0) ? 7 : r6);
                if ((s32)r10 < (s32)0) goto L_112178;
            }
        }
        t7 = *G<u32>(fr + 0x48);
        t8 = *G<u32>(t7);
        t9 = *G<u32>(t7 + 4);
        t10 = t9;
        t11 = r10;
        t12 = ((t8 >= r11) ? 0 : 1);
        r2 = t9;
        r1 = t8;
        r3 = (t10 - t11) - t12;
        if (!(((s64)(s32)t10 - (s32)t11 - t12) < 0)) {
            t14 = *G<u32>(*G<u32>(fr + 0x4c));
            r1 = t14;
            r7 = r6 - t14;
        } else {
            t15 = *G<u32>(fr + 0);
            r3 = t15;
            r7 = (((s32)t15 < (s32)0) ? (r6 + 1) : r7);
            if ((s32)t15 >= (s32)0) {
                t16 = *G<u32>(fr + 8);
                t17 = r2;
                t18 = r3;
                t19 = ((r1 >= t16) ? 0 : 1);
                if ((((s64)(s32)t17 - (s32)t18 - t19) < 0)) { t20 = *G<u32>(fr + 4); }
                r12 = t16;
                r1 = (t17 - t18) - t19;
                r7 = ((((s64)(s32)t17 - (s32)t18 - t19) < 0) ? t20 : r7);
                if (!(((s64)(s32)t17 - (s32)t18 - t19) < 0)) {
                    t22 = *G<u32>(*G<u32>(fr + 0x4c));
                    r1 = r6 - t22;
                    r7 = (r6 - t22) + 8;
                }
            }
        }
        t23 = *G<u32>(fr + 4);
        cnd_11208c = (s32)(((s32)r7 > (s32)t23) ? t23 : r7) <= (s32)0;
        r1 = t23;
        r8 = 0;
        r7 = (((s32)r7 > (s32)t23) ? t23 : r7);
        if (!(cnd_11208c)) {
        L_1120a4:
            t24 = (((r6 - r8) + 8) + ((u32)((s32)((r6 - r8) + 8) >> 0x1f) >> 0x1d)) & 0xfffffff8;
            t25 = (((r6 - r8) + 8) - t24) + ((((r6 - r8) + 8) - t24) << 1);
            t26 = *G<u32>(fr + 0x18);
            t27 = *G<u16>((r0 + (t25 << 2)) + 0x18);
            *G<u16>(t26 + ((r8 + (r8 << 1)) << 2)) = t27;
            *G<u16>((t26 + ((r8 + (r8 << 1)) << 2)) + 2) = *G<u16>((r0 + (t25 << 2)) + 0x1a);
            *G<u16>((t26 + ((r8 + (r8 << 1)) << 2)) + 4) = *G<u16>((r0 + (t25 << 2)) + 0x1c);
            *G<u8>((t26 + ((r8 + (r8 << 1)) << 2)) + 6) = *G<u8>((r0 + (t25 << 2)) + 0x1e);
            *G<u8>((t26 + ((r8 + (r8 << 1)) << 2)) + 7) = *G<u8>((r0 + (t25 << 2)) + 0x1f);
            *G<u8>((t26 + ((r8 + (r8 << 1)) << 2)) + 8) = *G<u8>((r0 + (t25 << 2)) + 0x20);
            t33 = *G<u8>((r0 + (t25 << 2)) + 0x21);
            *G<u8>((t26 + ((r8 + (r8 << 1)) << 2)) + 9) = t33;
            cnd_1120a4 = (s32)r7 > (s32)(r8 + 1);
            r1 = t33;
            r2 = r8 + (r8 << 1);
            r3 = t25;
            r4 = r0 + (t25 << 2);
            r9 = t27;
            r5 = t26 + ((r8 + (r8 << 1)) << 2);
            r8 = r8 + 1;
            if (cnd_1120a4) goto L_1120a4;
        }
        t34 = *G<u32>(r0 + 0x10);
        t35 = *G<u32>(r0);
        t36 = *G<u32>(r0 + 4);
        t37 = *G<u32>(r0 + 8);
        t38 = *G<u32>(r0 + 0xc);
        t39 = *G<u32>(fr + 0xc);
        r14 = t34;
        r2 = t37;
        r3 = t38;
        r1 = t35;
        r12 = t36;
        r4 = t39;
        if (t34 != t39) goto L_111fe4;
        cnd_112134 = ((r1 ^ r11) | (r12 ^ r10)) != 0;
        r1 = (r1 ^ r11) | (r12 ^ r10);
        r12 = r12 ^ r10;
        if (cnd_112134) goto L_111fe4;
        t40 = *G<u32>(fr + 8);
        t41 = *G<u32>(fr + 0);
        cnd_112144 = ((t41 ^ r3) | (r2 ^ t40)) != 0;
        r12 = t40;
        r1 = (t41 ^ r3) | (r2 ^ t40);
        r2 = r2 ^ t40;
        if (cnd_112144) goto L_111fe4;
        t42 = *G<u32>(fr + 0x20);
        t43 = *G<u32>(fr + 0x48);
        *G<u32>(t42) = r7;
        *G<u32>(t43 + 4) = r10;
        *G<u32>(t43) = r11;
        t44 = *G<u32>(fr + 0x4c);
        *G<u32>(t44) = r6;
        r1 = t42;
        r0 = t44;
    }
L_112178:
    return (xr.r1 = r1, r0);
}

// 0x112180: machine-generated draft
GFUNC(0x112180, u32, sub_112180, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t20{}, t21{}, t22{}, t23{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_112244{}, cnd_11225c{}, cnd_1122b4{};
    u32 fl_1121a8a{}, fl_1121a8b{};
    const Frame fr(64, 8);   // 56 bytes of locals, 2 stack arguments
    *G<u32>(fr + 56) = a4;
    *G<u32>(fr + 60) = a5;
    *G<u32>(fr + 4) = r0;
    *G<u32>(fr + 8) = r1;
    *G<u32>(fr + 12) = r2;
    *G<u32>(fr + 16) = r3;
    t1 = *G<u32>(fr + 0x10);
    *G<u32>(t1) = 0;
    r12 = 0;
    r3 = t1;
    if ((s32)r2 > (s32)0) {
        *G<u32>(fr + 0) = (((s32)r2 > (s32)7) ? 7 : r2);
        r2 = (((s32)r2 > (s32)7) ? 7 : r2);
    L_1121a8:
        t2 = *G<u32>(r0 + 0x10);
        t3 = *G<u32>(r0);
        t4 = *G<u32>(r0 + 4);
        t5 = *G<u32>(r0 + 8);
        t6 = *G<u32>(r0 + 0xc);
        fl_1121a8a = t2;
        fl_1121a8b = 0;
        r9 = t2;
        r2 = t5;
        r3 = t6;
        r4 = t2;
        r5 = t3;
        r14 = t4;
        r11 = t5;
        r10 = t6;
        if ((s32)t2 <= (s32)0) {
            if (fl_1121a8a != fl_1121a8b) goto L_1122ec;
            r2 = (r5 ^ r11) | (r14 ^ r10);
            r3 = r14 ^ r10;
            if (((r5 ^ r11) | (r14 ^ r10)) == 0) {
                r4 = (((s32)r14 >= (s32)0) ? 7 : r4);
                if ((s32)r14 < (s32)0) goto L_1122ec;
            }
        }
        t7 = *G<u32>(fr + 0x38);
        t8 = *G<u32>(t7);
        t9 = *G<u32>(t7 + 4);
        t10 = t9;
        t11 = r14;
        t12 = ((t8 >= r5) ? 0 : 1);
        r2 = t9;
        r3 = t8;
        r12 = (t10 - t11) - t12;
        if (!(((s64)(s32)t10 - (s32)t11 - t12) < 0)) {
            t14 = *G<u32>(*G<u32>(fr + 0x3c));
            r2 = t14;
            r8 = r4 - t14;
        } else {
            r8 = (((s32)r10 < (s32)0) ? (r4 + 1) : r8);
            if ((s32)r10 >= (s32)0) {
                t15 = r2;
                t16 = r10;
                t17 = ((r3 >= r11) ? 0 : 1);
                if ((((s64)(s32)t15 - (s32)t16 - t17) < 0)) { t18 = *G<u32>(fr + 0); }
                r3 = r3 - r11;
                r2 = (t15 - t16) - t17;
                r8 = ((((s64)(s32)t15 - (s32)t16 - t17) < 0) ? t18 : r8);
                if (!(((s64)(s32)t15 - (s32)t16 - t17) < 0)) {
                    t20 = *G<u32>(*G<u32>(fr + 0x3c));
                    r2 = r4 - t20;
                    r8 = (r4 - t20) + 8;
                }
            }
        }
        t21 = *G<u32>(fr + 0);
        cnd_112244 = (s32)(((s32)r8 > (s32)t21) ? t21 : r8) <= (s32)0;
        r2 = t21;
        r12 = 0;
        r8 = (((s32)r8 > (s32)t21) ? t21 : r8);
        if (!(cnd_112244)) {
        L_11225c:
            t22 = (((r4 - r12) + 8) + ((u32)((s32)((r4 - r12) + 8) >> 0x1f) >> 0x1d)) & 0xfffffff8;
            t23 = *G<u16>((r0 + ((((r4 - r12) + 8) - t22) << 3)) + 0x20);
            *G<u16>(r1 + (r12 << 3)) = t23;
            *G<u16>((r1 + (r12 << 3)) + 2) = *G<u16>((r0 + ((((r4 - r12) + 8) - t22) << 3)) + 0x22);
            t25 = *G<u8>((r0 + ((((r4 - r12) + 8) - t22) << 3)) + 0x24);
            *G<u8>((r1 + (r12 << 3)) + 4) = t25;
            cnd_11225c = (s32)r8 > (s32)(r12 + 1);
            r2 = t25;
            r7 = r1 + (r12 << 3);
            r3 = r0 + ((((r4 - r12) + 8) - t22) << 3);
            r6 = t23;
            r12 = r12 + 1;
            if (cnd_11225c) goto L_11225c;
        }
        t26 = *G<u32>(r0 + 0x10);
        t27 = *G<u32>(r0);
        t28 = *G<u32>(r0 + 4);
        t29 = *G<u32>(r0 + 8);
        t30 = *G<u32>(r0 + 0xc);
        r12 = t26;
        r2 = t27;
        r3 = t28;
        r6 = t29;
        r7 = t30;
        if (t26 != r9) goto L_1121a8;
        cnd_1122b4 = ((r2 ^ r5) | (r3 ^ r14)) != 0;
        r2 = (r2 ^ r5) | (r3 ^ r14);
        r3 = r3 ^ r14;
        if (cnd_1122b4) goto L_1121a8;
        r2 = (r6 ^ r11) | (r7 ^ r10);
        r3 = r7 ^ r10;
        if (((r6 ^ r11) | (r7 ^ r10)) != 0) goto L_1121a8;
        t31 = *G<u32>(fr + 0x10);
        t32 = *G<u32>(fr + 0x38);
        *G<u32>(t31) = r8;
        *G<u32>(t32) = r5;
        *G<u32>(t32 + 4) = r14;
        t33 = *G<u32>(fr + 0x3c);
        *G<u32>(t33) = r4;
        r1 = t31;
        r0 = t33;
    }
L_1122ec:
    return r0;
}

// 0x112584: machine-generated draft
GFUNC(0x112584, u32, sub_112584, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_112584{}, cnd_1125f0{}, cnd_112600{};
    t1 = *G<u32>(r0);
    t2 = *G<u32>(r0);
    t3 = *G<u32>(t1 + 0x1c);
    t4 = *G<u32>(t2 + 0x18);
    t5 = ((t3 == 0) ? 0 : ((t3 != 0) ? ((t1 + 0x1c) + t3) : (t1 + 0x1c)));
    t6 = ((t5 == 0) ? 0 : ((t5 != 0) ? (t5 + 0x1c) : r4)) + (t4 << 4);
    t7 = ((((t5 == 0) ? 0 : ((t5 != 0) ? (t5 + 0x1c) : r4)) != t6) ? 0x2f0b98 : r6);
    cnd_112584 = ((t5 == 0) ? 0 : ((t5 != 0) ? (t5 + 0x1c) : r4)) == t6;
    r7 = 0;
    r1 = t5;
    r0 = t4;
    r2 = t3;
    r4 = ((t5 == 0) ? 0 : ((t5 != 0) ? (t5 + 0x1c) : r4));
    r5 = t6;
    r6 = t7;
    if (!(cnd_112584)) {
    L_1125c4:
        t8 = *G<u32>(r4 + 0xc);
        t9 = ((t8 == 0) ? r7 : ((t8 != 0) ? ((r4 + 0xc) + t8) : (r4 + 0xc)));
        r1 = t8;
        r0 = t9;
        if (t9 != 0) {
            t10 = *G<u32>(r0);
            if (t10 == 0x80000000) { t11 = *G<u32>(r6); }
            r1 = ((t10 == 0x80000000) ? t11 : t10);
            if (t10 != 0x80000000) {
                if (r1 == 0x40000000) { t12 = *G<u32>(r6 + 4); }
                cnd_1125f0 = r1 != 0x40000000;
                r1 = ((r1 == 0x40000000) ? t12 : r1);
                if (cnd_1125f0) goto L_112600;
            }
            t13 = fcall(r1, r0, r1, r2, r3);
            r0 = t13;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    L_112600:
        cnd_112600 = (r4 + 0x10) != r5;
        r4 = r4 + 0x10;
        if (cnd_112600) goto L_1125c4;
    }
    return r0;
}

// 0x112808: machine-generated draft
GFUNC(0x112808, u32, sub_112808, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t4{}, t7{}, t8{}, t9{};
    bool cnd_1128a0{}, cnd_1128c8{}, cnd_11293c{}, cnd_112990{};
    t1 = *G<u32>(r0);
    r6 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r6);
        r0 = 0x80000002 & ~t2;
        r1 = 0x80000002;
        r6 = (((0x80000002 & ~t2) != 0) ? 0 : r6);
    }
    if (r6 != 0) {
        t3 = *G<u32>(r6 + 0x38);
        t4 = *G<u32>(r6 + 0x44);
        r1 = t3;
        r0 = t4;
        r9 = 0;
        if (t3 != 0) {
            t7 = vcallx(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3, f0, f1);
            *G<u32>(r6 + 0x38) = r9;
            *G<u32>(r6 + 0x3c) = r9;
            r2 = 0;
            r0 = t7;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        }
        t8 = *G<u32>(r6 + 0x40);
        r1 = t8;
        if (t8 != 0) {
            t9 = *G<u32>(r6 + 0x44);
            t12 = vcall(t9, 3, r1, *G<u32>(*G<u32>(t9) + 0xc), r3);
            *G<u32>(r6 + 0x40) = r9;
            r0 = t12;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        }
        t13 = *G<u32>(r6 + 0x2c);
        t14 = *G<u32>(r6 + 0x28);
        t15 = ((t13 == 0) ? r9 : ((t13 != 0) ? (t13 + (r6 + 0x2c)) : r5)) + (t14 << 2);
        t16 = ((t13 == 0) ? r9 : ((t13 != 0) ? (t13 + (r6 + 0x2c)) : r5)) != t15;
        t17 = ((t13 == 0) ? r9 : ((t13 != 0) ? (t13 + (r6 + 0x2c)) : r5)) == t15;
        r1 = t13;
        r0 = t14;
        r5 = ((t13 == 0) ? r9 : ((t13 != 0) ? (t13 + (r6 + 0x2c)) : r5));
        r7 = t15;
        r8 = ((t16 != 0) ? 0xffffffff : r8);
        if (t17 == 0) {
        L_1128a0:
            t18 = *G<u32>(r5);
            cnd_1128a0 = ((t18 == 0) ? r9 : ((t18 != 0) ? (t18 + r5) : r4)) == 0;
            r0 = t18;
            r4 = ((t18 == 0) ? r9 : ((t18 != 0) ? (t18 + r5) : r4));
            if (!(cnd_1128a0)) {
                t19 = *G<u32>(r4 + 0x14);
                r3 = t19;
                r2 = 0;
                if ((s32)t19 > (s32)0) {
                L_1128c8:
                    t20 = *G<u32>(r4 + 0x18);
                    t21 = ((t20 == 0) ? r9 : ((t20 != 0) ? ((r4 + 0x18) + t20) : (r4 + 0x18)));
                    t22 = *G<u32>(t21 + (r2 << 2));
                    t23 = ((t22 == 0) ? r9 : ((t22 != 0) ? ((t21 + (r2 << 2)) + t22) : (t21 + (r2 << 2))));
                    *G<u32>(t23 + 8) = r8;
                    *G<u8>(t23 + 5) = r9;
                    cnd_1128c8 = (s32)(r2 + 1) < (s32)r3;
                    r1 = t22;
                    r0 = t23;
                    r2 = r2 + 1;
                    if (cnd_1128c8) goto L_1128c8;
                }
                *G<u32>(r4 + 0x74) = r9;
                t24 = *G<u32>(r4 + 0x7c);
                r1 = t24;
                if (t24 != 0) {
                    t25 = *G<u32>(r4 + 0x84);
                    t26 = ((t25 == 0) ? r9 : ((t25 != 0) ? ((r4 + 0x84) + t25) : (r4 + 0x84)));
                    t27 = *G<u32>(t26 + 0x44);
                    t30 = vcall(t27, 3, r1, *G<u32>(*G<u32>(t27) + 0xc), r3);
                    *G<u32>(r4 + 0x7c) = r9;
                    *G<u32>(r4 + 0x80) = r9;
                    r2 = 0;
                    r0 = t30;
                    r1 = 0;
                    r3 = 0;
                    r14 = 0;
                }
            }
            cnd_11293c = (r5 + 4) != r7;
            r5 = r5 + 4;
            if (cnd_11293c) goto L_1128a0;
        }
        t31 = *G<u32>(r6 + 0x30);
        r1 = t31;
        r0 = 0;
        if ((s32)t31 > (s32)0) {
        L_112958:
            t32 = *G<u32>(r6 + 0x34);
            t33 = ((t32 == 0) ? r9 : ((t32 != 0) ? ((r6 + 0x34) + t32) : (r6 + 0x34)));
            t34 = *G<u32>(t33 + (r0 << 2));
            r2 = t32;
            r1 = t34;
            if (t34 != 0) {
                t35 = ((r2 == 0) ? r9 : ((r2 != 0) ? ((r6 + 0x34) + r2) : (r6 + 0x34)));
                *G<u32>(t35 + (r0 << 2)) = 0;
                r1 = t35;
                r3 = 0;
            }
            t36 = *G<u32>(r6 + 0x30);
            cnd_112990 = (s32)t36 > (s32)(r0 + 1);
            r1 = t36;
            r0 = r0 + 1;
            if (cnd_112990) goto L_112958;
        }
        *G<u32>(r6 + 0x44) = r9;
    }
    return r0;
}

// 0x112c24: machine-generated draft
GFUNC(0x112c24, u32, sub_112C24, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)HAND(VecCtor(r0 + 8, 0x123f1c, 0x14, 4));
    *G<float>(t1 + 0xd8) = 0.0f;
    *G<u8>(t1 + 0xdc) = 0;
    *G<u32>(t1 + 0xd4) = 0;
    return t1 - 8;
}

// 0x112ca4: machine-generated draft
// not decompiled yet: sub_2077F4, sub_207860
GFUNC(0x112ca4, u32, sub_112CA4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r5{};
    u32 t1{}, t3{};
    t1 = (u32)sub_207860(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    t3 = (u32)sub_2077F4(*G<u32>(r5), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return r5;
}

// 0x112d98: machine-generated draft
// not decompiled yet: sub_20BDBC, sub_20C118, sub_20D308
GFUNC(0x112d98, u32, sub_112D98, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t17{}, t2{}, t20{}, t21{}, t22{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(r0 + 0xc);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = t1;
    t2 = (u32)sub_20BDBC(fr + 0xc, fr + 8, 1, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    if ((t2 >> 0x1f) != 0) { t3 = (u32)sub_20D308(t2); }
    if ((t2 >> 0x1f) != 0) { t4 = xr.r1; }
    if (0xff800000 != (t2 << 0x16)) { t5 = *G<u32>(r0 + 8); }
    t6 = ((0xff800000 != (t2 << 0x16)) ? (((0xff800000 != (t2 << 0x16)) ? t5 : 0xff800000) + 1) : ((0xff800000 != (t2 << 0x16)) ? t5 : 0xff800000));
    if (0xff800000 != (t2 << 0x16)) { *G<u32>(r0 + 8) = t6; }
    r4 = r0;
    r2 = 0;
    r5 = r1;
    r3 = 0;
    r14 = 0;
    r6 = t2;
    r0 = ((0xff800000 == (t2 << 0x16)) ? 0 : t6);
    r1 = (((t2 >> 0x1f) != 0) ? t4 : (t2 >> 0x1f));
    if (0xff800000 != (t2 << 0x16)) {
        *G<u32>(r4 + 8) = r0 - 1;
        t8 = os_unlock(*G<u32>(r4 + 0xc));
        if ((t8 >> 0x1f) != 0) { t9 = (u32)sub_20D308(t8); }
        if ((t8 >> 0x1f) != 0) { t10 = xr.r1; }
        r0 = (((t8 >> 0x1f) != 0) ? t9 : t8);
        r1 = (((t8 >> 0x1f) != 0) ? t10 : (t8 >> 0x1f));
        r6 = r4;
        if (!((r5 == 0) || (r5 == 1))) {
            t11 = *G<u32>(r6 + 0xc);
            *G<u32>(fr + 0) = 0xffffffff;
            *G<u32>(fr + 4) = 0xffffffff;
            *G<u32>(fr + 8) = t11;
            t12 = (u32)sub_20BDBC(fr + 0xc, fr + 8, 1, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
            if ((t12 >> 0x1f) != 0) { t13 = (u32)sub_20D308(t12); }
            *G<u32>(r6 + 8) = *G<u32>(r6 + 8) + 1;
            *G<u8>(r6 + 0x10) = r5;
            t17 = (u32)sub_20C118(*G<u32>(r6 + 4), 0, 0, 0);
            *G<u32>(r6 + 8) = *G<u32>(r6 + 8) - 1;
            t20 = os_unlock(*G<u32>(r6 + 0xc));
            if ((t20 >> 0x1f) != 0) { t21 = (u32)sub_20D308(t20); }
            if ((t20 >> 0x1f) != 0) { t22 = xr.r1; }
            r2 = 0;
            r0 = (((t20 >> 0x1f) != 0) ? t21 : t20);
            r1 = (((t20 >> 0x1f) != 0) ? t22 : (t20 >> 0x1f));
            r4 = r6 + 8;
            r3 = 0;
            r14 = 0;
        }
        r0 = 1;
    }
    return r0;
}

// 0x113298: machine-generated draft
// not decompiled yet: sub_11D0F4, sub_20BDBC, sub_20D308
GFUNC(0x113298, u32, sub_113298, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t19{}, t2{}, t3{}, t5{}, t6{}, t8{};
    u64 t10{}, t7{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u32>(r0 + 0x38);
    *G<u32>(fr + 0) = 0xffffffff;
    *G<u32>(fr + 4) = 0xffffffff;
    *G<u32>(fr + 8) = t1;
    t2 = (u32)sub_20BDBC(fr + 0xc, fr + 8, 1, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    if ((t2 >> 0x1f) != 0) { t3 = (u32)sub_20D308(t2); }
    t5 = *G<u32>(r0 + 0x34);
    *G<u32>(r0 + 0x34) = t5 + 1;
    t6 = *G<u8>(r0 + 0x2c);
    r4 = r0;
    r5 = r0 + 0x34;
    r2 = 0;
    r1 = t5 + 1;
    r3 = 0;
    r14 = 0;
    r8 = 0;
    r0 = t6;
    if (t6 == 0) {
        *G<u8>(r4 + 0x30) = r8;
        t7 = os_ticks();
        t8 = (u32)sub_11D0F4(0x2efaa0, 0x311fbc, 0x20, r3);
        r0 = t8;
        r1 = 2;
        r6 = (u32)t7;
        r7 = (u32)(t7 >> 32);
        r2 = t8 & 0x80000000;
        r3 = 0;
        r14 = 0;
        r9 = 0x2efaa0;
        if (!((s32)(t8 & 0x80000000) < 0)) goto L_11333c;
        if (r0 == 0xc8a09f85) { *G<u8>(r4 + 0x30) = ((r0 == 0xc8a09f85) ? 1 : r0); }
        if (r0 != 0xc8a09f85) { *G<u8>(r4 + 0x30) = r1; }
        r2 = 0xc8a09f85;
        r0 = ((r0 == 0xc8a09f85) ? 1 : r0);
    L_113334:
        *G<u8>(r9) = r8;
        goto L_11335c;
    L_11333c:
        *G<u8>(r4 + 0x30) = r1;
        t10 = os_ticks();
        t11 = (u32)(t10 >> 32);
        t12 = r7;
        t13 = (((u32)t10 >= r6) ? 0 : 1);
        t14 = (t11 - t12) - t13;
        t15 = ((((u32)t10 - r6) >= 0xffb0ff0) ? 0 : 1);
        r0 = (t14 - 0) - t15;
        r1 = ((u32)t10 - r6) - 0xffb0ff0;
        r2 = (u32)t10 - r6;
        if ((((s64)(s32)t14 - (s32)0 - t15) < 0)) goto L_113334;
    L_11335c:
        t16 = *G<u8>(r4 + 0x2c);
        if (t16 == 0) { *G<u8>(r4 + 0x2d) = ((t16 == 0) ? 3 : t16); }
        r0 = ((t16 == 0) ? 3 : t16);
        if (t16 == 0) goto L_113374;
    }
    *G<u8>(r4 + 0x2d) = r8;
L_113374:
    *G<u32>(r5) = *G<u32>(r5) - 1;
    t19 = os_unlock(*G<u32>(r5 + 4));
    r0 = t19;
    r1 = t19 >> 0x1f;
    if ((t19 >> 0x1f) != 0) {
        return sub_20D308(r0);
    }
    return r0;
}

// 0x1133b8: machine-generated draft
GFUNC(0x1133b8, u32, sub_1133B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t28{}, t29{}, t3{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t5{}, t50{}, t52{}, t53{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_113484{}, cnd_1134d4{}, cnd_113518{}, cnd_1135c0{}, cnd_1135d0{}, cnd_113628{}, cnd_113648{};
    const Frame fr(100);   // 100 bytes of locals
    t1 = *G<u8>(0x2efaa0);
    r8 = 0;
    r1 = 0x2efaa0;
    r2 = t1;
    r10 = (((s32)t1 > (s32)0) ? 0x38 : r10);
    if ((s32)t1 <= (s32)0) goto L_11365c;
L_1133d8:
    t2 = *G<u32>(r0 + 0x18);
    t3 = *G<u8>((0x311fbc + (((r8 + (r8 << 2)) + (r8 << 3)) << 2)) + 0x2e);
    r2 = (0x311fbc + (((r8 + (r8 << 2)) + (r8 << 3)) << 2)) + 0x24;
    r1 = t3;
    r3 = t2;
    r7 = 0x311fbc + (((r8 + (r8 << 2)) + (r8 << 3)) << 2);
    if ((s32)t2 <= (s32)t3) {
        t4 = *G<u8>(r0 + 0x2e);
        r1 = t4;
        if (t4 == 0) {
            t5 = *G<u8>(r2);
            r1 = t5;
            if ((t5 & 2) != 0) goto L_113648;
        }
        t6 = *G<u32>(r0 + 8);
        if ((s32)((t6 - 1) + 1) > (s32)0) { t7 = *G<u32>(r0); }
        r1 = t6;
        r14 = fr + 0x2c;
        r5 = 0;
        r4 = t6 - 1;
        r6 = (((s32)((t6 - 1) + 1) > (s32)0) ? t7 : r6);
        r9 = 1;
        if ((s32)((t6 - 1) + 1) > (s32)0) {
        L_113434:
            t8 = *G<u8>(r6 + (r10 + (((r4 << 4) - r4) << 2)));
            t9 = ((t8 != 0) ? (r6 + (((r4 << 4) - r4) << 2)) : ((r4 << 4) - r4));
            r3 = t9;
            r1 = ((t8 != 0) ? 0 : t8);
            if (t8 != 0) {
            L_113450:
                t10 = *G<u8>(r2 + r1);
                t11 = *G<u8>(r3 + (r1 + 0x24));
                r12 = t11;
                r11 = t10;
                if (t11 == t10) {
                    t12 = *G<u8>((r2 + r1) + 1);
                    t13 = *G<u8>(r3 + (r1 + 0x25));
                    r11 = t12;
                    r12 = t13;
                    if (t13 != t12) {
                        r1 = r1 + 1;
                    } else {
                        cnd_113484 = (s32)(r1 + 2) < (s32)6;
                        r1 = r1 + 2;
                        if (cnd_113484) goto L_113450;
                    }
                }
                if (r1 != 6) {
                    if (r9 == 0) goto L_1134d4;
                    *G<u32>(r0 + 8) = r4 + 1;
                    r1 = r4 + 1;
                    r9 = 0;
                    goto L_1134d4;
                }
                if (r14 != 0) {
                    *G<u32>(fr + 0x2c) = r6 + (((r4 << 4) - r4) << 2);
                    r1 = r6 + (((r4 << 4) - r4) << 2);
                }
                r4 = 1;
                goto L_11352c;
            }
            r5 = ((r5 == 0) ? (r6 + (r3 << 2)) : r5);
        L_1134d4:
            cnd_1134d4 = (s32)((r4 - 1) + 1) > (s32)0;
            r4 = r4 - 1;
            if (cnd_1134d4) goto L_113434;
        }
        if (r14 == 0) goto L_113528;
        if (r5 == 0) {
            t14 = *G<u32>(r0 + 8);
            t15 = *G<u32>(r0 + 4);
            if ((s32)t15 > (s32)t14) { t16 = *G<u32>(r0); }
            r1 = t14;
            r3 = t15;
            r2 = (((s32)t15 > (s32)t14) ? t16 : r2);
            if ((s32)t15 > (s32)t14) {
            L_113504:
                t17 = *G<u8>(r2 + (r10 + (((r1 << 4) - r1) << 2)));
                r12 = t17;
                if (t17 == 0) goto L_113590;
                cnd_113518 = (s32)r3 > (s32)(r1 + 1);
                r1 = r1 + 1;
                if (cnd_113518) goto L_113504;
            }
        }
    L_113524:
        *G<u32>(fr + 0x2c) = r5;
    L_113528:
        r4 = 0;
    L_11352c:
        t18 = *G<u32>(fr + 0x2c);
        r12 = t18;
        if (t18 == 0) goto L_113648;
        t19 = *G<u32>(r7);
        t20 = *G<u32>(r7 + 4);
        t21 = *G<u32>(r7 + 8);
        t22 = *G<u32>(r7 + 0xc);
        t23 = *G<u32>(r7 + 0x10);
        t24 = *G<u32>(r7 + 0x14);
        t25 = *G<u32>(r7 + 0x18);
        t26 = *G<u32>(r7 + 0x1c);
        *G<u32>(r12) = t19;
        *G<u32>(r12 + 4) = t20;
        *G<u32>(r12 + 8) = t21;
        *G<u32>(r12 + 0xc) = t22;
        *G<u32>(r12 + 0x10) = t23;
        *G<u32>(r12 + 0x14) = t24;
        *G<u32>(r12 + 0x18) = t25;
        *G<u32>(r12 + 0x1c) = t26;
        *G<u32>(r12 + 0x20) = *G<u32>(r7 + 0x20);
        t28 = *G<u32>(r7 + 0x24);
        t29 = *G<u32>(r7 + 0x28);
        *G<u32>(r12 + 0x24) = t28;
        *G<u32>(r12 + 0x28) = t29;
        *G<u8>(r12 + 0x34) = *G<u8>(r7 + 0x2f);
        *G<u8>(r12 + 0x35) = *G<u8>(r7 + 0x2e);
        t32 = *G<u32>(r7);
        t33 = *G<u32>(r7 + 4);
        t34 = *G<u32>(r7 + 8);
        t35 = *G<u32>(r7 + 0xc);
        t36 = *G<u32>(r7 + 0x10);
        t37 = *G<u32>(r7 + 0x14);
        t38 = *G<u32>(r7 + 0x18);
        t39 = *G<u32>(r7 + 0x1c);
        *G<u32>(fr + 0) = t32;
        *G<u32>(fr + 4) = t33;
        *G<u32>(fr + 8) = t34;
        *G<u32>(fr + 0xc) = t35;
        *G<u32>(fr + 0x10) = t36;
        *G<u32>(fr + 0x14) = t37;
        *G<u32>(fr + 0x18) = t38;
        *G<u32>(fr + 0x1c) = t39;
        *G<u32>(fr + 0x20) = *G<u32>(r7 + 0x20);
        t41 = *G<u32>(fr + 0);
        r1 = ((t41 == 8) ? 0 : t41);
        r2 = ((t41 == 8) ? (fr + 0) : t33);
        r3 = t34;
        r5 = t35;
        r6 = t36;
        r9 = t37;
        r11 = t38;
        r14 = t39;
        if (t41 == 8) goto L_1135a0;
        goto L_1135b8;
    L_113590:
        *G<u32>(r0 + 8) = r1;
        r3 = (r1 << 4) - r1;
        r5 = r2 + (((r1 << 4) - r1) << 2);
        goto L_113524;
    L_1135a0:
        t42 = *G<u8>((r2 + r1) + 4);
        if (t42 == 0) { t43 = *G<u8>((r2 + r1) + 5); }
        r3 = ((t42 == 0) ? t43 : (r2 + r1));
        r5 = t42;
        if ((t42 == 0) && (((t42 == 0) ? t43 : (r2 + r1)) == 0)) goto L_1135c0;
    L_1135b8:
        r1 = 0;
        goto L_1135d0;
    L_1135c0:
        cnd_1135c0 = (s32)(r1 + 2) < (s32)8;
        r1 = r1 + 2;
        if (cnd_1135c0) goto L_1135a0;
        r1 = 1;
    L_1135d0:
        *G<u8>(r12 + 0x37) = r1;
        t44 = *G<u16>(r7 + 0x2c);
        *G<u8>(r12 + 0x36) = t44;
        t45 = *G<u32>(fr + 0x2c);
        *G<float>(t45 + 0x30) = f0;
        cnd_1135d0 = r4 != 0;
        r1 = t44;
        r4 = t45;
        if (!(cnd_1135d0)) {
            *G<u8>(r4 + 0x38) = 1;
            *G<float>(r4 + 0x2c) = f0;
            t46 = *G<u32>(r0 + 0x14);
            t47 = *G<u32>(r0 + 0x10);
            r1 = t46;
            r2 = t47;
            if ((s32)t46 > (s32)t47) {
                if ((s32)r2 > (s32)0) { t48 = *G<u32>(r0 + 0xc); }
                r3 = (((s32)r2 > (s32)0) ? t48 : r3);
                r1 = 0;
                if ((s32)r2 > (s32)0) {
                L_113618:
                    t50 = *G<u8>(*G<u32>(r3 + (r1 << 2)) + 0x38);
                    r12 = t50;
                    if (t50 == 0) goto L_113664;
                    cnd_113628 = (s32)r2 > (s32)(r1 + 1);
                    r1 = r1 + 1;
                    if (cnd_113628) goto L_113618;
                }
                *G<u32>(*G<u32>(r0 + 0xc) + (r2 << 2)) = r4;
                t52 = *G<u32>(r0 + 0x10);
                *G<u32>(r0 + 0x10) = t52 + 1;
                r1 = t52 + 1;
            }
        }
    }
L_113648:
    t53 = *G<u8>(0x2efaa0);
    cnd_113648 = (s32)(r8 + 1) < (s32)t53;
    r1 = t53;
    r8 = r8 + 1;
    if (cnd_113648) goto L_1133d8;
L_11365c:
    return r0;
L_113664:
    *G<u32>(r3 + (r1 << 2)) = r4;
    goto L_113648;
}

// 0x113698: machine-generated draft
// not decompiled yet: sub_12404C, sub_20A544, sub_20A820, sub_20A8B4, sub_20A9E4, sub_20CD48, sub_20DE98
GFUNC(0x113698, u32, sub_113698, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f16{};
    u32 t1{}, t11{}, t13{}, t15{}, t16{}, t17{}, t2{}, t20{}, t21{}, t22{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t41{}, t43{}, t45{}, t47{}, t48{}, t5{}, t50{}, t51{}, t53{}, t54{}, t56{}, t57{}, t59{}, t6{}, t61{}, t8{};
    float t18{};
    bool cnd_113718{}, cnd_113828{}, cnd_1138e8{}, cnd_113910{}, cnd_113974{};
    const Frame fr(48);   // 48 bytes of locals
    *G<u32>(r0) = 0x2e079c;
    *G<float>(r0 + 4) = 320.0f;
    *G<float>(r0 + 8) = 240.0f;
    *G<float>(r0 + 0xc) = 2.0f;
    *G<u32>(r0 + 0x10) = r1;
    *G<u32>(r0 + 0x14) = 0;
    t1 = (u32)HAND(VecCtor(r0 + 0x178, 0x11e154, 0x70, 0xc));
    t2 = (u32)HAND(VecCtor(t1 + 0x540, 0x11e148, 0x14, 0xc));
    *G<u32>(t2 - 0x6a0) = 0;
    t3 = (u32)sub_20DE98(t2 - 0x69c, 0x150);
    r4 = 0;
    r3 = 0;
    r11 = 0;
    r2 = 0;
    r0 = t3;
    r1 = 0;
    r14 = 0;
    r5 = t2 - 0x6a0;
    f16 = 0.0f;
L_113718:
    *G<u8>((r5 + r4) + 0x154) = r11;
    t4 = (u32)sub_20A544((r5 + (((r4 << 3) - r4) << 4)) + 0x160);
    *G<u8>((r5 + ((r4 + (r4 << 2)) << 2)) + 0x6a0) = r11;
    *G<float>((r5 + ((r4 + (r4 << 2)) << 2)) + 0x6a4) = f16;
    *G<float>((r5 + ((r4 + (r4 << 2)) << 2)) + 0x6a8) = f16;
    *G<float>((r5 + ((r4 + (r4 << 2)) << 2)) + 0x6ac) = f16;
    *G<float>((r5 + ((r4 + (r4 << 2)) << 2)) + 0x6b0) = f16;
    cnd_113718 = (r4 + 1) < 0xc;
    r0 = (r5 + ((r4 + (r4 << 2)) << 2)) + 0x6a0;
    r1 = r4 + (r4 << 2);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_113718) goto L_113718;
    t5 = (u32)HAND(VecCtor(r5 + 0x790, 0x11e134, 0xc, 2));
    *G<u8>(t5 + 0x30) = r11;
    t6 = *G<u32>(t5 - 0x798);
    *G<u32>(fr + 0) = t6 << 2;
    t8 = (u32)sub_20CD48(*G<u32>(0x2ef7e4), (t6 << 3) << 1, 0x80);
    *G<u32>(t5 + 0x18) = t8;
    *G<u32>(t5 + 0x1c) = t8 + (*G<u32>(t5 - 0x798) << 3);
    t11 = (u32)sub_20CD48(*G<u32>(0x2ef7e4), (t6 << 4) << 1, 0x80);
    *G<u32>(t5 + 0x20) = t11;
    *G<u32>(t5 + 0x24) = t11 + (*G<u32>(t5 - 0x798) << 4);
    t13 = *G<u32>(fr + 0);
    t15 = (u32)sub_20CD48(*G<u32>(0x2ef7e4), t13, 0x80);
    *G<u32>(t5 + 0x28) = t15;
    t16 = *G<u32>(t5 - 0x798);
    *G<u32>(t5 + 0x2c) = t15 + (t16 << 1);
    r1 = t16;
    r3 = 0;
    r2 = 0;
    r0 = 0;
    r12 = t5 + 0x2c;
    r14 = 0;
    f0 = 1.0f;
    r4 = t5 - 0x7a8;
    r7 = t5 + 0x28;
    r9 = (t6 << 3) << 1;
    r10 = (t6 << 4) << 1;
    r8 = t5 + 0x18;
    r5 = t5 + 0x20;
    r6 = t5 + 0x24;
    if ((s32)t16 > (s32)0) {
    L_113828:
        t17 = *G<u32>(r4 + 0x7c0);
        t18 = *G<float>(0x2f0ff0);
        *G<float>(t17 + (r0 << 3)) = t18;
        *G<u32>((t17 + (r0 << 3)) + 4) = *G<u32>(0x2f0ff4);
        t20 = *G<u32>(r4 + 0x7c4);
        t21 = *G<u32>(0x2f0ff0);
        *G<u32>(t20 + (r0 << 3)) = t21;
        t22 = *G<u32>(0x2f0ff4);
        *G<u32>((t20 + (r0 << 3)) + 4) = t22;
        *G<float>(*G<u32>(r4 + 0x7c8) + ((r0 << 2) << 2)) = f0;
        *G<float>(*G<u32>(r4 + 0x7cc) + ((r0 << 2) << 2)) = f0;
        *G<float>(*G<u32>(r5) + (((r0 << 2) + 1) << 2)) = f0;
        *G<float>(*G<u32>(r6) + (((r0 << 2) + 1) << 2)) = f0;
        *G<float>(*G<u32>(r5) + (((r0 << 2) + 2) << 2)) = f0;
        *G<float>(*G<u32>(r6) + (((r0 << 2) + 2) << 2)) = f0;
        *G<float>(*G<u32>(r5) + (((r0 << 2) + 3) << 2)) = f0;
        t30 = *G<u32>(r6);
        *G<float>(t30 + (((r0 << 2) + 3) << 2)) = f0;
        t31 = *G<u32>(r4 + 0x10);
        cnd_113828 = (s32)t31 > (s32)(r0 + 1);
        r2 = t30;
        r14 = t21;
        r1 = t31;
        r3 = t22;
        f1 = t18;
        r0 = r0 + 1;
        if (cnd_113828) goto L_113828;
    }
    r0 = r1;
    if ((s32)r1 > (s32)0) {
        cnd_1138e8 = (r0 & 1) != 1;
        r0 = r0 & 1;
        r1 = 0;
        if (!(cnd_1138e8)) {
            t32 = *G<u32>(r4 + 0x7d0);
            *G<u16>(t32) = r11;
            r2 = t32;
            r1 = 1;
        }
        t33 = *G<u32>(r4 + 0x10);
        r2 = t33;
        if ((s32)t33 > (s32)r0) {
        L_113910:
            t34 = *G<u32>(r4 + 0x7d0);
            *G<u16>(t34 + (r1 << 1)) = r1;
            t35 = *G<u32>(r7);
            *G<u16>(t35 + ((r1 + 1) << 1)) = r1 + 1;
            t36 = *G<u32>(r4 + 0x10);
            cnd_113910 = (s32)t36 > (s32)(r0 + 2);
            r2 = t36;
            r0 = r0 + 2;
            r6 = t34 + (r1 << 1);
            r3 = t35 + ((r1 + 1) << 1);
            r1 = r1 + 2;
            if (cnd_113910) goto L_113910;
        }
    }
    t37 = *G<u32>(r4 + 0x10);
    r2 = t37;
    if ((s32)t37 > (s32)0) {
        r0 = r2 & 1;
        r1 = 0;
        if ((r2 & 1) == 1) {
            t38 = *G<u32>(r4 + 0x7d4);
            *G<u16>(t38) = r2;
            r3 = t38;
            r1 = 1;
        }
        t39 = *G<u32>(r4 + 0x10);
        r2 = t39;
        if ((s32)t39 > (s32)r0) {
        L_113974:
            *G<u16>(*G<u32>(r4 + 0x7d4) + (r1 << 1)) = r2 + r1;
            t41 = *G<u32>(r12);
            *G<u16>(t41 + ((r1 + 1) << 1)) = *G<u32>(r4 + 0x10) + (r1 + 1);
            t43 = *G<u32>(r4 + 0x10);
            cnd_113974 = (s32)t43 > (s32)(r0 + 2);
            r3 = t41 + ((r1 + 1) << 1);
            r2 = t43;
            r0 = r0 + 2;
            r1 = r1 + 2;
            if (cnd_113974) goto L_113974;
        }
    }
    t45 = (u32)sub_20A820(*G<u32>(r4 + 0x7c0), r9);
    t47 = (u32)sub_20A820(*G<u32>(r4 + 0x7c8), r10);
    t48 = *G<u32>(r4 + 0x7d0);
    t50 = (u32)sub_20A820(t48, *G<u32>(fr + 0));
    t51 = (u32)sub_12404C();
    t53 = (u32)sub_20A9E4(*G<u32>(r8));
    t54 = (u32)sub_20A8B4(r4 + 0x18, 0x2f008c, t53, 7);
    t56 = (u32)sub_20A9E4(*G<u32>(r5));
    t57 = (u32)sub_20A8B4(r4 + 0x18, 0x2f0094, t56, 0xf);
    t59 = (u32)sub_20A9E4(*G<u32>(r7));
    *G<u32>(r4 + 0x7a8) = t59;
    *G<u8>(r4 + 0x7b0) = r11;
    t61 = (u32)sub_20A9E4(*G<u32>(r4 + 0x7d4));
    r0 = t61;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_113a7c;
L_113a7c:
    *G<u32>(r4 + 0x7b4) = r0;
    *G<u8>(r4 + 0x7bc) = r11;
    return r4;
}

// 0x113a94: machine-generated draft
// not decompiled yet: sub_12687C, sub_203068, sub_203168, sub_203380, sub_2033E8, sub_20344C, sub_203530, sub_20A618, sub_20A638
GFUNC(0x113a94, u32, sub_113A94, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{};
    u32 t1{}, t19{}, t2{}, t20{}, t21{}, t29{}, t3{}, t40{}, t41{}, t42{}, t43{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t65{}, t7{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{};
    float t10{}, t11{}, t12{}, t13{}, t14{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t66{}, t67{}, t68{}, t69{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t9{};
    const Frame fr(360, 32);   // 328 bytes of locals, 8 stack arguments
    *G<u32>(fr + 328) = a4;
    *G<u32>(fr + 332) = a5;
    *G<u32>(fr + 336) = a6;
    *G<u32>(fr + 340) = a7;
    *G<u32>(fr + 344) = a8;
    *G<u32>(fr + 348) = a9;
    *G<u32>(fr + 352) = a10;
    *G<u32>(fr + 356) = a11;
    t1 = *G<u32>(fr + 0x148);
    t2 = *G<u32>(fr + 0x14c);
    t3 = *G<u8>(r0 + (((r1 << 0xa) - (r1 + (r1 << 5))) << 2));
    r5 = r2;
    r7 = r1;
    r9 = t1;
    r11 = t2;
    r4 = r0 + (((r1 << 0xa) - (r1 + (r1 << 5))) << 2);
    r1 = (r1 << 0xa) - (r1 + (r1 << 5));
    r0 = t3;
    if (t3 != 0) {
        t4 = *G<float>(r4 + 4);
        t5 = *G<float>(r4 + 0xc);
        f16 = t4;
        r6 = 0x3727c5ac;
        r0 = f2u(t4);
        f0 = t5;
        if ((s32)0x3727c5ac <= (s32)f2u(t4)) {
            r0 = f2u(f0);
            if ((s32)r6 <= (s32)f2u(f0)) {
                *G<u8>(fr + 0xec) = 0xff;
                *G<u8>(fr + 0xed) = 0xff;
                *G<u8>(fr + 0xee) = 0xff;
                *G<u8>(fr + 0xef) = (((s32)ftos((0.5f + f0 * 255.0f)) > (s32)0xff) ? 0xff : ftos((0.5f + f0 * 255.0f)));
                t6 = *G<u32>(0x2fd85c);
                r1 = 0xff;
                f1 = 0.5f + f0 * 255.0f;
                f2 = 255.0f;
                r10 = 0x2fd85c;
                f17 = 0.9375f;
                f20 = 1.0f;
                f19 = 0.0f;
                f18 = 0.78125f;
                r8 = r4 + 0x10;
                r0 = t6;
                f0 = u2f(ftos((0.5f + f0 * 255.0f)));
                if ((t6 & 1) == 0) {
                    t7 = (u32)sub_20A638(r10);
                    t8 = xr.r1;
                    r0 = t7;
                    r1 = t8;
                    r14 = 0;
                    if (t7 != 0) {
                        *G<float>(0x347f80) = f20;
                        *G<float>(0x347f84) = f19;
                        *G<float>(0x347f88) = f19;
                        *G<float>(0x347f8c) = f19;
                        *G<float>(0x347f90) = f20;
                        *G<float>(0x347f94) = f19;
                        r0 = r10;
                        r1 = 0x347f8c;
                    }
                }
                r0 = 0x347f80;
                r1 = fr + 0x50;
                if ((fr + 0x50) != 0x347f80) {
                    t9 = *G<float>(r0);
                    t10 = *G<float>(r0 + 4);
                    t11 = *G<float>(r0 + 8);
                    t12 = *G<float>(r0 + 0xc);
                    t13 = *G<float>(r0 + 0x10);
                    t14 = *G<float>(r0 + 0x14);
                    *G<float>(fr + 0x50) = t9;
                    *G<float>(fr + 0x54) = t10;
                    *G<float>(fr + 0x58) = t11;
                    *G<float>(fr + 0x5c) = t12;
                    *G<float>(fr + 0x60) = t13;
                    *G<float>(fr + 0x64) = t14;
                    f0 = t9;
                    f1 = t10;
                    f2 = t11;
                    f3 = t12;
                    f4 = t13;
                    f5 = t14;
                    r1 = fr + 0x50;
                }
                *G<float>(fr + 0x10) = f17;
                *G<float>(fr + 0x14) = f18;
                *G<float>(fr + 0x50) = *G<float>(fr + 0x50) * f17;
                *G<float>(fr + 0x5c) = *G<float>(fr + 0x5c) * f17;
                *G<float>(fr + 0x54) = *G<float>(fr + 0x54) * f18;
                *G<float>(fr + 0x60) = *G<float>(fr + 0x60) * f18;
                r0 = f2u(fabsf((f16 - f20)));
                f0 = fabsf((f16 - f20));
                if ((s32)f2u(fabsf((f16 - f20))) > (s32)r6) {
                    *G<float>(fr + 0xf0) = 0.5044642686843872f;
                    *G<float>(fr + 0xf4) = 0.46875f;
                    *G<float>(fr + 0xf8) = -0.5044642686843872f;
                    *G<float>(fr + 0xfc) = -0.46875f;
                    t19 = *G<u32>(r10);
                    r0 = t19;
                    f0 = -0.5044642686843872f;
                    f1 = -0.46875f;
                    r6 = fr + 0xf8;
                    if ((t19 & 1) == 0) {
                        t20 = (u32)sub_20A638(0x2fd85c);
                        t21 = xr.r1;
                        r0 = t20;
                        r1 = t21;
                        r14 = 0;
                        if (t20 != 0) {
                            *G<float>(0x347f80) = f20;
                            *G<float>(0x347f84) = f19;
                            *G<float>(0x347f88) = f19;
                            *G<float>(0x347f8c) = f19;
                            *G<float>(0x347f90) = f20;
                            *G<float>(0x347f94) = f19;
                            r0 = 0x2fd85c;
                            r1 = 0x347f8c;
                        }
                    }
                    r0 = 0x347f80;
                    r1 = fr + 0x38;
                    if ((fr + 0x38) != 0x347f80) {
                        t22 = *G<float>(r0);
                        t23 = *G<float>(r0 + 4);
                        t24 = *G<float>(r0 + 8);
                        t25 = *G<float>(r0 + 0xc);
                        t26 = *G<float>(r0 + 0x10);
                        t27 = *G<float>(r0 + 0x14);
                        *G<float>(fr + 0x38) = t22;
                        *G<float>(fr + 0x3c) = t23;
                        *G<float>(fr + 0x40) = t24;
                        *G<float>(fr + 0x44) = t25;
                        *G<float>(fr + 0x48) = t26;
                        *G<float>(fr + 0x4c) = t27;
                        f0 = t22;
                        f1 = t23;
                        f2 = t24;
                        f3 = t25;
                        f4 = t26;
                        f5 = t27;
                        r2 = fr + 0x38;
                    }
                    r0 = fr + 0x80;
                    if ((fr + 0x80) == r6) {
                        *G<u32>(fr + 8) = *G<u32>(fr + 0xf8);
                        t29 = *G<u32>(fr + 0xfc);
                        *G<u32>(fr + 0xc) = t29;
                        r0 = t29;
                        r6 = fr + 8;
                    }
                    t30 = *G<float>(r6);
                    t31 = *G<float>(fr + 0x38);
                    t32 = *G<float>(r6 + 4);
                    t33 = *G<float>(fr + 0x3c);
                    t34 = *G<float>(fr + 0x40);
                    *G<float>(fr + 0x80) = ((t31 * t30) + t33 * t32) + t34;
                    t35 = *G<float>(r6);
                    t36 = *G<float>(fr + 0x44);
                    t37 = *G<float>(r6 + 4);
                    t38 = *G<float>(fr + 0x48);
                    t39 = *G<float>(fr + 0x4c);
                    *G<float>(fr + 0x84) = ((t36 * t35) + t38 * t37) + t39;
                    *G<float>(fr + 0x40) = ((t31 * t30) + t33 * t32) + t34;
                    *G<float>(fr + 0x4c) = ((t36 * t35) + t38 * t37) + t39;
                    t40 = (u32)sub_203530(fr + 0x50, r1, fr + 0x50, r3);
                    t41 = *G<u32>(r10);
                    r2 = 0;
                    r0 = t41;
                    r1 = 0;
                    r3 = 0;
                    r14 = 0;
                    f17 = f20 / f16;
                    if ((t41 & 1) == 0) {
                        t42 = (u32)sub_20A638(0x2fd85c);
                        t43 = xr.r1;
                        r0 = t42;
                        r1 = t43;
                        r14 = 0;
                        if (t42 != 0) {
                            *G<float>(0x347f80) = f20;
                            *G<float>(0x347f84) = f19;
                            *G<float>(0x347f88) = f19;
                            *G<float>(0x347f8c) = f19;
                            *G<float>(0x347f90) = f20;
                            *G<float>(0x347f94) = f19;
                            r0 = 0x2fd85c;
                            r1 = 0x347f8c;
                        }
                    }
                    r0 = 0x347f80;
                    r1 = fr + 0x20;
                    if ((fr + 0x20) != 0x347f80) {
                        t44 = *G<float>(r0);
                        t45 = *G<float>(r0 + 4);
                        t46 = *G<float>(r0 + 8);
                        t47 = *G<float>(r0 + 0xc);
                        t48 = *G<float>(r0 + 0x10);
                        t49 = *G<float>(r0 + 0x14);
                        *G<float>(fr + 0x20) = t44;
                        *G<float>(fr + 0x24) = t45;
                        *G<float>(fr + 0x28) = t46;
                        *G<float>(fr + 0x2c) = t47;
                        *G<float>(fr + 0x30) = t48;
                        *G<float>(fr + 0x34) = t49;
                        f0 = t44;
                        f1 = t45;
                        f2 = t46;
                        f3 = t47;
                        f4 = t48;
                        f5 = t49;
                        r2 = fr + 0x20;
                    }
                    *G<float>(fr + 0x20) = *G<float>(fr + 0x20) * f17;
                    *G<float>(fr + 0x2c) = *G<float>(fr + 0x2c) * f17;
                    *G<float>(fr + 0x24) = *G<float>(fr + 0x24) * f17;
                    *G<float>(fr + 0x30) = *G<float>(fr + 0x30) * f17;
                    t54 = (u32)sub_203530(fr + 0x50, r1, fr + 0x50, r3);
                    t55 = *G<u32>(r10);
                    r2 = 0;
                    r0 = t55;
                    r1 = 0;
                    r3 = 0;
                    r14 = 0;
                    if ((t55 & 1) == 0) {
                        t56 = (u32)sub_20A638(0x2fd85c);
                        t57 = xr.r1;
                        r0 = t56;
                        r1 = t57;
                        r14 = 0;
                        if (t56 != 0) {
                            *G<float>(0x347f80) = f20;
                            *G<float>(0x347f84) = f19;
                            *G<float>(0x347f88) = f19;
                            *G<float>(0x347f8c) = f19;
                            *G<float>(0x347f90) = f20;
                            *G<float>(0x347f94) = f19;
                            r0 = 0x2fd85c;
                            r1 = 0x347f8c;
                        }
                    }
                    r0 = 0x347f80;
                    r1 = fr + 0x68;
                    if ((fr + 0x68) != 0x347f80) {
                        t58 = *G<u32>(r0);
                        t59 = *G<u32>(r0 + 4);
                        t60 = *G<u32>(r0 + 8);
                        t61 = *G<u32>(r0 + 0xc);
                        t62 = *G<u32>(r0 + 0x10);
                        t63 = *G<u32>(r0 + 0x14);
                        *G<u32>(fr + 0x78) = t62;
                        *G<u32>(fr + 0x7c) = t63;
                        *G<u32>(fr + 0x68) = t58;
                        *G<u32>(fr + 0x6c) = t59;
                        *G<u32>(fr + 0x70) = t60;
                        *G<u32>(fr + 0x74) = t61;
                        r1 = t58;
                        r2 = t59;
                        r3 = t60;
                        r12 = t61;
                        r10 = fr + 0x68;
                        r6 = t62;
                        r0 = t63;
                    }
                    r0 = fr + 0xf0;
                    r1 = fr + 8;
                    if ((fr + 8) == (fr + 0xf0)) {
                        *G<u32>(fr + 0) = *G<u32>(fr + 0xf0);
                        t65 = *G<u32>(fr + 0xf4);
                        *G<u32>(fr + 4) = t65;
                        r1 = t65;
                        r0 = fr + 0;
                    }
                    t66 = *G<float>(r0);
                    t67 = *G<float>(fr + 0x68);
                    t68 = *G<float>(r0 + 4);
                    t69 = *G<float>(fr + 0x6c);
                    t70 = *G<float>(fr + 0x70);
                    *G<float>(fr + 8) = ((t67 * t66) + t69 * t68) + t70;
                    t71 = *G<float>(r0);
                    t72 = *G<float>(fr + 0x74);
                    t73 = *G<float>(r0 + 4);
                    t74 = *G<float>(fr + 0x78);
                    t75 = *G<float>(fr + 0x7c);
                    *G<float>(fr + 0xc) = ((t72 * t71) + t74 * t73) + t75;
                    *G<float>(fr + 0x70) = ((t67 * t66) + t69 * t68) + t70;
                    *G<float>(fr + 0x7c) = ((t72 * t71) + t74 * t73) + t75;
                    t76 = (u32)sub_203530(fr + 0x50, fr + 0x68, fr + 0x50, r3);
                    r2 = 0;
                    r1 = 0;
                    r0 = t76;
                    r3 = 0;
                    r14 = 0;
                }
                t77 = *G<u8>(r5 + 0x350);
                r0 = t77;
                r1 = ((t77 == 1) ? r5 : r1);
                r6 = ((t77 == 1) ? (r5 + 0x110) : r6);
                if (t77 != 1) {
                    r1 = r5;
                    r6 = ((r0 == 2) ? (r5 + 0x150) : ((r0 != 2) ? (r5 + 0x40) : r6));
                }
                r2 = fr + 0xb8;
                r1 = ((r0 == 1) ? (r1 + 0x290) : r1);
                if (r0 != 1) {
                    t78 = ((r0 == 2) ? (((r0 != 2) ? (r1 + 0x80) : r1) + 0x2c0) : ((r0 != 2) ? (r1 + 0x80) : r1));
                    r1 = t78;
                }
                t79 = (u32)sub_20A618(r2, r1);
                r0 = t79;
                r1 = 0;
                r2 = 0;
                r14 = 0;
                f0 = 1.5707963705062866f;
                goto L_113f00;
            L_113f00:
                t80 = (u32)sub_12687C(fr + 0x88, 0x7a, 0, 0, f0);
                t81 = (u32)sub_20344C(fr + 0xb8, fr + 0x88, fr + 0xb8);
                t82 = (u32)(s32)*G<s16>(r4 + 0xf7a);
                t83 = (u32)(s32)*G<s16>(r4 + 0xf78);
                *G<u32>(fr + 0) = fr + 0xec;
                *G<u32>(fr + 4) = 1;
                *G<u32>(fr + 8) = 0;
                t84 = (u32)sub_2033E8(r8, r7, r6, fr + 0xb8, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
                t85 = *G<u32>(fr + 0x150);
                *G<u32>(fr + 0) = 0;
                t86 = (u32)sub_203380(r8, r9, t85, r11, 0.0f, 0.0f, *G<u32>(fr + 0));
                *G<float>(fr + 0x100) = (float)(s32)t82;
                *G<float>(fr + 0x104) = (float)(s32)t83;
                *G<float>(fr + 0x10) = (float)(s32)t82 * -0.5f;
                *G<float>(fr + 0x14) = (float)(s32)t83 * -0.5f;
                t87 = (u32)sub_203168(r8, fr + 0x10, fr + 0x100, fr + 0x50);
                t88 = (u32)sub_203068(r8, 1);
                r1 = 0;
                r0 = t88;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r4 = 0;
                f17 = (float)(s32)t82;
                f16 = (float)(s32)t83;
            }
        }
    }
    return r0;
}

// 0x1141e4: machine-generated draft
// not decompiled yet: sub_124DF0, sub_128DB4
GFUNC(0x1141e4, u32, sub_1141E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t51{}, t52{}, t53{}, t54{}, t55{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t8{}, t9{};
    bool cnd_1141e4{}, cnd_114298{};
    t2 = *G<u32>(*G<u32>(0x2f01b4) + 8);
    t3 = *G<u32>(0x2f04cc);
    t4 = *G<u32>(t2 + 0xc);
    if (t4 == 0) { t5 = *G<u32>(t2 + 0x1c); }
    cnd_1141e4 = (t4 == 0) && (((t4 == 0) ? t5 : r3) == 0);
    r1 = 0;
    r2 = 0;
    r0 = t4;
    r4 = 0x8cd5;
    r10 = t2;
    r5 = t3;
    r12 = (((t4 == 0) && (((t4 == 0) ? t5 : r3) == 0)) ? 0x8cd7 : r12);
    r3 = ((t4 == 0) ? t5 : r3);
    if (!(cnd_1141e4)) {
        r12 = 0x8cd6;
        if (r0 != 0) {
            t6 = *G<u32>(r0);
            if (t6 != 0) { t7 = *G<u32>(r0 + 0xc); }
            if ((t6 != 0) && (((t6 != 0) ? t7 : t6) != 0)) { t8 = *G<u32>(r0 + 0x10); }
            t9 = (((t6 != 0) && (((t6 != 0) ? t7 : t6) != 0)) ? ((((t6 != 0) && (((t6 != 0) ? t7 : t6) != 0)) ? t8 : r2) == 0) : ((t6 == 0) || (((t6 != 0) ? t7 : t6) == 0)));
            r1 = ((t6 != 0) ? t7 : t6);
            r2 = (((t6 != 0) && (((t6 != 0) ? t7 : t6) != 0)) ? t8 : r2);
            if (t9 != 0) goto L_114298;
        }
        t10 = *G<u32>(r10 + 0x1c);
        r3 = t10;
        if (t10 != 0) {
            t11 = *G<u32>(r3);
            if (t11 != 0) { t12 = *G<u32>(r3 + 0xc); }
            if ((t11 != 0) && (((t11 != 0) ? t12 : t11) != 0)) { t13 = *G<u32>(r3 + 0x10); }
            t14 = (((t11 != 0) && (((t11 != 0) ? t12 : t11) != 0)) ? ((((t11 != 0) && (((t11 != 0) ? t12 : t11) != 0)) ? t13 : r7) == 0) : ((t11 == 0) || (((t11 != 0) ? t12 : t11) == 0)));
            r6 = ((t11 != 0) ? t12 : t11);
            r7 = (((t11 != 0) && (((t11 != 0) ? t12 : t11) != 0)) ? t13 : r7);
            if (t14 != 0) goto L_114298;
            if (r1 != 0) {
                if (r6 == r1) {
                    if (r7 == r2) goto L_114290;
                }
                r12 = 0x8cd9;
                goto L_114298;
            }
        }
    L_114290:
        r12 = ((r0 != r3) ? r4 : r12);
    }
L_114298:
    cnd_114298 = r12 == r4;
    r4 = r5 + 0x684;
    r7 = 0;
    if (cnd_114298) goto L_1142c0;
    *G<u32>(r4) = r7;
    *G<u8>(r4 + 0xc) = r7;
    *G<u8>(r4 + 0xd) = r7;
    *G<u8>(r4 + 0xe) = r7;
L_1142bc:
    return r0;
L_1142c0:
    *G<u32>(r4) = r12;
    t15 = *G<u32>(r5 + 8);
    r0 = t15;
    if ((t15 & 0x100) != 0) goto L_1142bc;
    t16 = *G<u32>(r10 + 0xc);
    t17 = *G<u32>(r10 + 0x1c);
    r8 = t16;
    r9 = t17;
    r2 = 0;
    r6 = r5 + 0x804;
    r11 = 1;
    r3 = 0;
    if (t16 != 0) {
        t18 = *G<u32>(r6 + 0xc);
        t19 = *G<u32>(r8);
        r0 = t18;
        r1 = t19;
        if (t18 != t19) goto L_114328;
    }
    if (r9 != 0) {
        t20 = *G<u32>(r6 + 8);
        t21 = *G<u32>(r9);
        r0 = t20;
        r1 = t21;
        if (t20 != t21) goto L_114328;
    }
    t22 = *G<u32>(r5 + 4);
    r0 = t22;
    if ((t22 & 0x100) == 0) goto L_114380;
L_114328:
    t23 = *G<u32>(0x2f01a8);
    t24 = *G<u32>(0x2f01ac);
    r0 = t23;
    r1 = t24;
    if (t24 > t23) {
        *G<u32>(r0) = r11;
        *G<u32>(r0 + 4) = 0xf0111;
        *G<u32>(0x2f01a8) = r0 + 8;
        r12 = 0xf0111;
        r14 = r0 + 8;
        r0 = 0x2f01a8;
    }
    t25 = *G<u32>(0x2f01ac);
    t26 = *G<u32>(0x2f01a8);
    r0 = t26;
    r12 = 0x2f01a8;
    r1 = t25;
    if (t26 < t25) {
        *G<u32>(r0) = r11;
        *G<u32>(r0 + 4) = 0xf0110;
        *G<u32>(0x2f01a8) = r0 + 8;
        r12 = 0xf0110;
        r14 = r0 + 8;
        r0 = 0x2f01a8;
    }
L_114380:
    t27 = *G<u32>(r10 + 0xc);
    if (t27 == 0) { *G<u8>(r4 + 0xc) = r7; }
    r0 = t27;
    if (t27 != 0) {
        *G<u8>(r4 + 0xc) = r11;
        *G<u32>(r6 + 0xc) = *G<u32>(r8);
        *G<u32>(r6 + 0x14) = *G<u32>(r8 + 0x20);
        t30 = *G<u32>(r8 + 0x1c);
        r0 = t30;
        if (t30 != 0) {
            if (r0 == 2) goto L_1143dc;
            if (r0 == 3) goto L_1143ec;
            if (r0 != 4) goto L_114408;
            goto L_1143fc;
        }
        *G<u32>(r4 + 4) = r7;
        *G<u32>(r6) = 2;
        r0 = 2;
        goto L_114408;
    L_1143dc:
        *G<u32>(r4 + 4) = 2;
        *G<u32>(r6) = r7;
        r0 = 2;
        goto L_114408;
    L_1143ec:
        *G<u32>(r4 + 4) = 3;
        *G<u32>(r6) = r7;
        r0 = 3;
        goto L_114408;
    L_1143fc:
        *G<u32>(r4 + 4) = 4;
        *G<u32>(r6) = r7;
        r0 = 4;
    L_114408:
        t31 = *G<u32>(0x2f01a8);
        t32 = *G<u32>(0x2f01ac);
        r2 = 0x2f01a8;
        r1 = t32;
        r0 = t31;
        if (t31 < t32) {
            t33 = *G<u32>(r4 + 4);
            t34 = *G<u32>(r6);
            *G<u32>(r0) = t34 | (t33 << 0x10);
            *G<u32>(r0 + 4) = 0xf0117;
            *G<u32>(r2) = r0 + 8;
            r14 = r0 + 8;
            r3 = t34 | (t33 << 0x10);
            r12 = 0xf0117;
        }
        t35 = *G<u32>(0x2f01ac);
        t36 = *G<u32>(0x2f01a8);
        r0 = t36;
        r1 = t35;
        if (t36 < t35) {
            t38 = (u32)sub_128DB4(*G<u32>(r6 + 0xc));
            t39 = *G<u32>(0x2f01a8);
            *G<u32>(t39) = t38 >> 3;
            *G<u32>(t39 + 4) = 0xf011d;
            *G<u32>(0x2f01a8) = t39 + 8;
            r0 = t38;
            r1 = 0x2f01a8;
            r2 = t39 + 8;
            r14 = 0;
            r3 = 0xf011d;
            r12 = t39;
        }
        t40 = *G<u32>(r8 + 0xc);
        t41 = *G<u32>(r8 + 0x10);
        r2 = t40;
        r3 = t41;
    }
    t42 = *G<u32>(r10 + 0x1c);
    if (t42 == 0) { *G<u8>(r4 + 0xd) = r7; }
    if (t42 == 0) { *G<u8>(r4 + 0xe) = r7; }
    r0 = t42;
    if (t42 != 0) {
        t43 = *G<u32>(r5 + 0x68c);
        *G<u8>(r4 + 0xd) = r11;
        *G<u32>(r6 + 8) = *G<u32>(r9);
        t45 = *G<u32>(r9 + 0x38);
        if (t45 == 0x10) { *G<u32>(r6 + 4) = r7; }
        if (t45 == 0x10) { *G<u32>(r5 + 0x68c) = r7; }
        r0 = t43;
        r1 = t45;
        if (t45 != 0x10) {
            if (r1 != 0x18) {
                if (r1 != 0x20) goto L_1144e4;
                *G<u32>(r6 + 4) = 3;
                *G<u32>(r5 + 0x68c) = 3;
                r1 = 3;
            } else {
                *G<u32>(r6 + 4) = 2;
                *G<u32>(r5 + 0x68c) = 2;
                r1 = 2;
            }
        }
    L_1144e4:
        t46 = *G<u8>(r5 + 0x54);
        r1 = t46;
        if (t46 != 0) {
            t47 = *G<u32>(r5 + 0x68c);
            r1 = t47;
            if (t47 != 0) {
                if (r0 == 0) goto L_114510;
                goto L_11451c;
            }
            if (r0 == 0) goto L_11452c;
        L_114510:
            t48 = *G<u32>(r5);
            *G<u32>(r5) = t48 | 4;
            r0 = t48 | 4;
        }
    L_11451c:
        t49 = *G<u32>(r5 + 0x68c);
        r0 = ((t49 == 3) ? 1 : t49);
        if (t49 == 3) goto L_114530;
    L_11452c:
        r0 = 0;
    L_114530:
        *G<u8>(r4 + 0xe) = r0;
        *G<u32>(r6 + 0x10) = *G<u32>(r9 + 0x20);
        t51 = *G<u32>(0x2f01a8);
        t52 = *G<u32>(0x2f01ac);
        r0 = t52;
        r7 = 0x2f01a8;
        r2 = 0x2f01ac;
        r1 = t51;
        if (t51 < t52) {
            t53 = *G<u32>(r6 + 4);
            *G<u32>(r1) = t53;
            *G<u32>(r1 + 4) = 0xf0116;
            *G<u32>(r7) = r1 + 8;
            r3 = t53;
            r12 = 0xf0116;
            r8 = r1 + 8;
        }
        t54 = *G<u32>(r2);
        t55 = *G<u32>(r7);
        r0 = t54;
        r1 = t55;
        if (t55 < t54) {
            t57 = (u32)sub_128DB4(*G<u32>(r6 + 8));
            t58 = *G<u32>(r7);
            *G<u32>(t58) = t57 >> 3;
            *G<u32>(t58 + 4) = 0xf011c;
            *G<u32>(r7) = t58 + 8;
            r0 = t58 + 4;
            r1 = t58 + 8;
            r2 = 0xf011c;
            r14 = 0;
            r3 = t57 >> 3;
        }
        t59 = *G<u32>(r9 + 0xc);
        t60 = *G<u32>(r9 + 0x10);
        r2 = t59;
        r3 = t60;
    }
    t61 = *G<u32>(r4 + 0x14);
    if (t61 == r2) { t62 = *G<u32>(r4 + 0x18); }
    r0 = ((t61 == r2) ? t62 : t61);
    if (!((t61 != r2) || (((t61 == r2) ? t62 : t61) != r3))) {
        t63 = *G<u32>(r5 + 4);
        r0 = t63;
        if ((t63 & 0x100) == 0) goto L_114648;
    }
    t64 = *G<u32>(0x2f01a8);
    t65 = *G<u32>(0x2f01ac);
    r0 = 0x2f01a8;
    r7 = 0x2f01ac;
    r12 = t64;
    r8 = (r3 - 1) & 0xfff00fff;
    r1 = t65;
    r6 = ((r2 << 0x14) >> 0x14) | (((r3 - 1) & 0xfff00fff) << 0xc);
    if (t64 < t65) {
        *G<u32>(r12 + 4) = 0xf011e;
        *G<u32>(r12) = r6 | 0x1000000;
        *G<u32>(r0) = r12 + 8;
        r8 = 0xf011e;
        r10 = r6 | 0x1000000;
        r9 = r12 + 8;
    }
    t66 = *G<u32>(r7);
    t67 = *G<u32>(r0);
    r1 = t66;
    r12 = t67;
    if (t67 < t66) {
        *G<u32>(r12 + 4) = 0xf006e;
        *G<u32>(r12) = r6 | 0x1000000;
        *G<u32>(r0) = r12 + 8;
        r7 = 0xf006e;
        r8 = r6 | 0x1000000;
        r6 = r12 + 8;
    }
    *G<u32>(r4 + 0x14) = r2;
    *G<u32>(r4 + 0x18) = r3;
    t68 = *G<u8>(r5 + 0x648);
    r0 = t68;
    if (t68 != 0) {
        t69 = *G<u32>(r5);
        *G<u32>(r5) = t69 | 0x200;
        r0 = t69 | 0x200;
    }
L_114648:
    t70 = *G<u8>(r5 + 0x30);
    r1 = t70;
    r0 = r5 + 0x20;
    if (t70 != 0) goto L_1142bc;
    *G<u8>(r0 + 0x10) = r11;
    return sub_124DF0(0, 0, r2, r3);
}

// 0x1146ac: machine-generated draft
GFUNC(0x1146ac, u32, sub_1146AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_1146e0{}, cnd_114708{}, cnd_11473c{}, cnd_114770{}, cnd_11479c{}, cnd_1147c8{}, cnd_11486c{}, cnd_114890{}, cnd_1148b8{}, cnd_1148dc{}, cnd_114988{};
    t1 = *G<u32>(0x2f01c0);
    if (t1 == 0) return 0x2f01b8;
    r0 = 0x2f01b8;
    r1 = t1;
    t2 = *G<u32>(r1 + 0x1008);
    r1 = r1 + 0x1000;
    r4 = t2;
    r7 = 0x2efd7c;
    if (t2 != 0) {
        r9 = 0x30;
        r10 = 0xe0;
        r11 = 0x58;
    L_1146e0:
        t3 = *G<u32>(r4);
        t4 = *G<u32>(r4 + 0x20);
        if (t3 != 0) { t5 = *G<u32>(r7); }
        cnd_1146e0 = (t3 == 0) || (((t3 != 0) ? t5 : r12) == 0);
        r3 = t3;
        r8 = t4;
        r12 = ((t3 != 0) ? t5 : r12);
        if (!(cnd_1146e0)) {
            t6 = fcall(r12, 0x10000, 0x100, 0, r3);
            r2 = 0;
            r1 = 0;
            r0 = t6;
            r3 = 0;
            r14 = 0;
        }
        t7 = *G<u32>(r4 + 8);
        if (t7 != 0) { t8 = *G<u32>(r7); }
        cnd_114708 = (t7 == 0) || (((t7 != 0) ? t8 : r12) == 0);
        r3 = t7;
        r12 = ((t7 != 0) ? t8 : r12);
        if (!(cnd_114708)) {
            t9 = fcall(r12, 0x10000, 0x100, 0, r3);
            r2 = 0;
            r1 = 0;
            r0 = t9;
            r3 = 0;
            r14 = 0;
        }
        t10 = *G<u32>(r4 + 0x14);
        r0 = t10;
        r5 = 0;
        if (t10 > 0) {
        L_11473c:
            t11 = *G<u32>(r4 + 0x10);
            t12 = *G<u32>(t11 + (r9 + (((r5 << 5) - (r5 + (r5 << 1))) << 3)));
            if (t12 != 0) { t13 = *G<u32>(r7); }
            cnd_11473c = (t12 == 0) || (((t12 != 0) ? t13 : r12) == 0);
            r1 = r9 + (((r5 << 5) - (r5 + (r5 << 1))) << 3);
            r0 = t11;
            r6 = (r5 << 5) - (r5 + (r5 << 1));
            r3 = t12;
            r12 = ((t12 != 0) ? t13 : r12);
            if (!(cnd_11473c)) {
                t14 = fcall(r12, 0x10000, 0x100, 0, r3);
                r2 = 0;
                r1 = 0;
                r0 = t14;
                r3 = 0;
                r14 = 0;
            }
            t15 = *G<u32>(r4 + 0x10);
            t16 = *G<u32>(t15 + (r10 + (r6 << 3)));
            if (t16 != 0) { t17 = *G<u32>(r7); }
            cnd_114770 = (t16 == 0) || (((t16 != 0) ? t17 : r12) == 0);
            r0 = t15;
            r1 = r10 + (r6 << 3);
            r3 = t16;
            r12 = ((t16 != 0) ? t17 : r12);
            if (!(cnd_114770)) {
                t18 = fcall(r12, 0x10000, 0x100, 0, r3);
                r2 = 0;
                r1 = 0;
                r0 = t18;
                r3 = 0;
                r14 = 0;
            }
            t19 = *G<u32>(r4 + 0x10);
            t20 = *G<u32>(t19 + (r11 + (r6 << 3)));
            if (t20 != 0) { t21 = *G<u32>(r7); }
            cnd_11479c = (t20 == 0) || (((t20 != 0) ? t21 : r12) == 0);
            r0 = t19;
            r1 = r11 + (r6 << 3);
            r3 = t20;
            r12 = ((t20 != 0) ? t21 : r12);
            if (!(cnd_11479c)) {
                t22 = fcall(r12, 0x10000, 0x100, 0, r3);
                r2 = 0;
                r1 = 0;
                r0 = t22;
                r3 = 0;
                r14 = 0;
            }
            t23 = *G<u32>(r4 + 0x14);
            cnd_1147c8 = t23 > (r5 + 1);
            r0 = t23;
            r5 = r5 + 1;
            if (cnd_1147c8) goto L_11473c;
        }
        t24 = *G<u32>(r4 + 0x10);
        r3 = t24;
        if (t24 != 0) {
            t25 = *G<u32>(r7);
            r12 = t25;
            if (t25 == 0) goto L_114820;
            t26 = fcall(r12, 0x10000, 0x100, 0, r3);
            r2 = 0;
            r1 = 0;
            r0 = t26;
            r3 = 0;
            r14 = 0;
        }
        t27 = *G<u32>(r7);
        r12 = t27;
        if (t27 != 0) {
            t28 = fcall(r12, 0x10000, 0x100, 0, r4);
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r0 = t28;
            r14 = 0;
        }
    L_114820:
        r4 = r8;
        if (r8 != 0) goto L_1146e0;
    }
    r10 = 0x2f01b8;
    r5 = 0;
L_114830:
    t29 = *G<u32>(r10 + 8);
    t30 = *G<u32>((t29 + (r5 << 2)) + 0x808);
    r0 = t29 + (r5 << 2);
    r3 = t30;
    if (t30 != 0) {
    L_114844:
        t31 = *G<u32>(r7);
        t32 = *G<u32>(r3 + 0x18);
        r12 = t31;
        r4 = t32;
        if (t31 != 0) {
            t33 = fcall(r12, 0x10000, 0x100, 0, r3);
            r2 = 0;
            r1 = 0;
            r0 = t33;
            r3 = 0;
            r14 = 0;
        }
        r3 = r4;
        if (r4 != 0) goto L_114844;
    }
    cnd_11486c = (r5 + 1) < 0x200;
    r5 = r5 + 1;
    if (cnd_11486c) goto L_114830;
    r8 = 0;
L_11487c:
    t34 = *G<u32>(r10 + 8);
    t35 = *G<u32>((t34 + (r8 << 2)) + 8);
    r0 = t34 + (r8 << 2);
    r5 = t35;
    if (t35 != 0) {
    L_114890:
        t36 = *G<u32>(r5 + 0x2c);
        t37 = *G<u32>(r5);
        if (t36 != 0) { t38 = *G<u32>(r7); }
        cnd_114890 = (t36 == 0) || (((t36 != 0) ? t38 : r12) == 0);
        r3 = t36;
        r9 = t37;
        r12 = ((t36 != 0) ? t38 : r12);
        if (!(cnd_114890)) {
            t39 = fcall(r12, 0x10000, 0x100, 0, r3);
            r2 = 0;
            r1 = 0;
            r0 = t39;
            r3 = 0;
            r14 = 0;
        }
        t40 = *G<u32>(r5 + 0x1c0);
        if (t40 != 0) { t41 = *G<u32>(r7); }
        cnd_1148b8 = (t40 == 0) || (((t40 != 0) ? t41 : r12) == 0);
        r3 = t40;
        r12 = ((t40 != 0) ? t41 : r12);
        if (!(cnd_1148b8)) {
            t42 = fcall(r12, 0x10000, 0x100, 0, r3);
            r2 = 0;
            r1 = 0;
            r0 = t42;
            r3 = 0;
            r14 = 0;
        }
        t43 = *G<u32>(r5 + 0x1c);
        if (t43 != 0) { t44 = *G<u32>(r7); }
        cnd_1148dc = (t43 == 0) || (((t43 != 0) ? t44 : r12) == 0);
        r3 = t43;
        r12 = ((t43 != 0) ? t44 : r12);
        if (!(cnd_1148dc)) {
            t45 = fcall(r12, 0x10000, 0x100, 0, r3);
            r2 = 0;
            r1 = 0;
            r0 = t45;
            r3 = 0;
            r14 = 0;
        }
        t46 = *G<u32>(r5 + 0x18);
        r4 = t46;
        if (t46 != 0) {
        L_11490c:
            t47 = *G<u32>(r4);
            t48 = *G<u32>(r4 + 8);
            r3 = t47;
            r6 = t48;
            if (t47 != 0) {
                t49 = *G<u32>(r7);
                r12 = t49;
                if (t49 == 0) goto L_114958;
                t50 = fcall(r12, 0x10000, 0x100, 0, r3);
                r2 = 0;
                r1 = 0;
                r0 = t50;
                r3 = 0;
                r14 = 0;
            }
            t51 = *G<u32>(r7);
            r12 = t51;
            if (t51 != 0) {
                t52 = fcall(r12, 0x10000, 0x100, 0, r4);
                r3 = 0;
                r2 = 0;
                r1 = 0;
                r0 = t52;
                r14 = 0;
            }
        L_114958:
            r4 = r6;
            if (r6 != 0) goto L_11490c;
        }
        t53 = *G<u32>(r7);
        r12 = t53;
        if (t53 != 0) {
            t54 = fcall(r12, 0x10000, 0x100, 0, r5);
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r0 = t54;
            r14 = 0;
        }
        r5 = r9;
        if (r9 != 0) goto L_114890;
    }
    cnd_114988 = (r8 + 1) < 0x200;
    r8 = r8 + 1;
    if (cnd_114988) goto L_11487c;
    *G<u32>(r10 + 8) = 0;
    return 0;
}

// 0x1149a8: machine-generated draft
// not decompiled yet: sub_202EB8, sub_209FA8, sub_20DE98
GFUNC(0x1149a8, u32, sub_1149A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t5{}, t7{}, t8{}, t9{};
    bool cnd_114d3c{}, cnd_114fc8{};
    u32 fl_114be4a{}, fl_114be4b{}, fl_114bf0a{}, fl_114bf0b{}, fl_114bfca{}, fl_114bfcb{}, fl_114c48a{}, fl_114c48b{}, fl_114c8ca{}, fl_114c8cb{}, fl_114c98a{}, fl_114c98b{}, fl_114cdca{}, fl_114cdcb{};
    const Frame fr(40);   // 40 bytes of locals
    *G<u32>(0x2f01c0) = r0;
    t1 = (u32)sub_20DE98(r0, 0x1774);
    *G<u32>(fr + 0) = 0;
    *G<u32>(0x2f01bc) = 1;
    *G<u32>(0x2f01c4) = 0xffffffff;
    *G<u32>(0x2f01b8) = 1;
    t2 = *G<u32>(0x2d3434);
    r4 = 0x2f01b8;
    r1 = t2;
    r0 = 0;
    r2 = 0;
    r3 = 0x2d3434;
    r12 = 0x33b0e4;
    r14 = 0;
    r8 = 1;
    if ((t2 + 1) != 0) {
    L_1149f0:
        t3 = *G<u32>(r3 + (r0 << 4));
        *G<u32>(r12 + ((t3 + (t3 << 1)) << 2)) = *G<u32>((r3 + (r0 << 4)) + 4);
        t5 = *G<u32>((r3 + (r0 << 4)) + 8);
        *G<u32>((r12 + ((t3 + (t3 << 1)) << 2)) + 4) = t5;
        *G<u32>((r12 + ((t3 + (t3 << 1)) << 2)) + 8) = *G<u32>((r3 + (r0 << 4)) + 0xc);
        t7 = *G<u32>(r3 + ((r0 + 1) << 4));
        r1 = t7;
        r0 = r0 + 1;
        r2 = r12 + ((t3 + (t3 << 1)) << 2);
        r5 = t5;
        if ((t7 + 1) != 0) goto L_1149f0;
    }
    t8 = *G<u32>(0x2d46d4);
    r0 = 0x2d46d4;
    r1 = 0;
    r2 = t8;
    r3 = (((t8 + 1) != 0) ? 0x33bed0 : r3);
    if ((t8 + 1) != 0) {
    L_114a3c:
        t9 = *G<u32>(r0 + (r1 << 3));
        t10 = *G<u32>((r0 + (r1 << 3)) + 4);
        *G<u32>(r3 + (t9 << 2)) = t10;
        t11 = *G<u32>(r0 + ((r1 + 1) << 3));
        r2 = t11;
        r1 = r1 + 1;
        r12 = t10;
        if ((t11 + 1) != 0) goto L_114a3c;
    }
    t12 = *G<u32>(r4 + 8);
    *G<u32>(t12 + 0x13a4) = 0x1000;
    *G<u8>(0x16da + t12) = 2;
    *G<u32>(t12 + 0x13a8) = 0;
    *G<u8>((0x16da | (u32)((s32)0xf >> 2)) + t12) = 0xf;
    *G<u32>(t12 + 0x13ac) = 0;
    *G<u8>(((0x16da | (u32)((s32)0xf >> 2)) ^ (u32)((s32)0xf >> 1)) + t12) = 0xf;
    *G<u32>(t12 + 0x13b0) = 9;
    *G<u8>((0x16da ^ (u32)((s32)0xf >> 1)) + t12) = 0xf;
    *G<u32>(t12 + 0x13b4) = 0;
    *G<u8>(((0x16da ^ (u32)((s32)0xf >> 1)) ^ (u32)((s32)0xf >> 2)) + t12) = 0xf;
    *G<u32>(t12 + 0x13b8) = 0;
    *G<u8>((((0x16da | (u32)((s32)0xf >> 2)) ^ (u32)((s32)0xf >> 1)) | 0xf) + t12) = 0xf;
    *G<u32>(t12 + 0x13bc) = 0;
    *G<u8>(((0x16da ^ (u32)((s32)0xf >> 1)) + (u32)((s32)0xf >> 2)) + t12) = 0xf;
    *G<u32>(t12 + 0x13c0) = 0x1c00301;
    *G<u8>((((0x16da ^ (u32)((s32)0xf >> 1)) ^ (u32)((s32)0xf >> 2)) + (u32)((s32)0xf >> 2)) + t12) = 0xf;
    *G<u32>(t12 + 0x13c4) = 0xe0c08000;
    *G<u8>(((((0x16da | (u32)((s32)0xf >> 2)) ^ (u32)((s32)0xf >> 1)) | 0xf) + (u32)((s32)0xf >> 2)) + t12) = 0xf;
    *G<u32>((((0x16da ^ (u32)((s32)0xf >> 1)) + (u32)((s32)0xf >> 2)) - 0x274) + t12) = 0x3c00;
    *G<u8>(((((0x16da | (u32)((s32)0xf >> 2)) ^ (u32)((s32)0xf >> 1)) | 0xf) + 0x2d) + t12) = 0xf;
    *G<u32>(t12 + 0x1364) = 0;
    t13 = ((((0x16da | (u32)((s32)0xf >> 2)) ^ (u32)((s32)0xf >> 1)) | 0xf) - 0x15) | (u32)((s32)0xf >> 2);
    *G<u8>(((((0x16da | (u32)((s32)0xf >> 2)) ^ (u32)((s32)0xf >> 1)) | 0xf) - 0x15) + t12) = 0xf;
    *G<u32>(t12 + 0x1368) = 0x1f1f1f1f;
    *G<u8>(t13 + t12) = 0xf;
    *G<u32>(t12 + 0x136c) = 0x1f1f1f1f;
    *G<u8>((t13 ^ (u32)((s32)0xf >> 1)) + t12) = 0xf;
    *G<u32>(t12 + 0x1370) = 0x1f1f1f1f;
    *G<u8>(t12 + 0x16cd) = 0xf;
    *G<u32>(t12 + 0x1374) = 0x1f1f1f1f;
    *G<u8>(t12 + 0x16ce) = 0xf;
    *G<u32>(t12 + 0x1378) = 0x1f1f1f1f;
    *G<u8>(t12 + 0x16cf) = 0xf;
    *G<u32>(t12 + 0x137c) = 0x1f1f1f1f;
    *G<u8>((t13 + 5) + t12) = 0xf;
    *G<u32>(t12 + 0x1380) = 0x1f1f1f1f;
    *G<u8>(t12 + 0x16d1) = 0xf;
    *G<u32>(t12 + 0x139c) = r8;
    *G<u8>(t12 + 0x16d8) = 0xf;
    *G<u32>(t12 + 0x135c) = 0xbf0000;
    *G<u8>(t12 + 0x16c8) = 0xf;
    *G<u32>(t12 + 0x1360) = 0;
    *G<u8>(t12 + 0x16c9) = 0xf;
    *G<u32>(t12 + 0x1384) = 0;
    *G<u8>(((t13 + 5) | (u32)((s32)(t13 + 5) >> 0xb)) + t12) = 0xf;
    *G<u32>(t12 + 0x1388) = 0;
    t14 = (((t13 + 5) | (u32)((s32)(t13 + 5) >> 0xb)) | (u32)((s32)0xf >> 2)) ^ (u32)((s32)0xf >> 1);
    *G<u8>((((t13 + 5) | (u32)((s32)(t13 + 5) >> 0xb)) | (u32)((s32)0xf >> 2)) + t12) = 0xf;
    *G<u32>(t12 + 0x138c) = 0;
    *G<u8>(t14 + t12) = 0xf;
    *G<u32>(t12 + 0x1390) = 0;
    t15 = (((t13 + 5) | (u32)((s32)(t13 + 5) >> 0xb)) ^ (u32)((s32)0xf >> 1)) ^ (u32)((s32)0xf >> 2);
    *G<u8>((((t13 + 5) | (u32)((s32)(t13 + 5) >> 0xb)) ^ (u32)((s32)0xf >> 1)) + t12) = 0xf;
    *G<u32>(t12 + 0x1394) = 0;
    *G<u8>(t15 + t12) = 0xf;
    r0 = t12;
    r12 = 0x5c;
    r1 = 0xf;
    r2 = t12 + 0x1000;
    r5 = t15;
    r14 = t14;
    r6 = t12 + 0x16c8;
    r3 = 0;
    r7 = t12 + 0x16c9;
    r4 = ((t13 + 5) | (u32)((s32)(t13 + 5) >> 0xb)) ^ (u32)((s32)0xf >> 1);
    r10 = ((t13 + 5) | (u32)((s32)(t13 + 5) >> 0xb)) | (u32)((s32)0xf >> 2);
    r9 = (t13 + 5) | (u32)((s32)(t13 + 5) >> 0xb);
    r11 = ((0x16da ^ (u32)((s32)0xf >> 1)) + (u32)((s32)0xf >> 2)) - 0x274;
L_114be4:
    fl_114be4a = r12;
    fl_114be4b = 0x8d;
    if (r12 == 0x8d) goto L_114f48;
    if ((s32)fl_114be4a <= (s32)fl_114be4b) {
        fl_114bf0a = r12;
        fl_114bf0b = 0x77;
        if (r12 == 0x77) goto L_114f48;
        if ((s32)fl_114bf0a <= (s32)fl_114bf0b) {
            fl_114bfca = r12;
            fl_114bfcb = 0x6c;
            if (r12 == 0x6c) goto L_114f48;
            if ((s32)fl_114bfca <= (s32)fl_114bfcb) {
                if (r12 == 0x61) goto L_114f48;
                if (r12 == 0x63) goto L_114f6c;
                if (r12 == 0x64) goto L_114f74;
                if (r12 != 0x66) goto L_114d1c;
                goto L_114f24;
            }
            if (r12 == 0x6e) goto L_114f6c;
            if (r12 == 0x6f) goto L_114f74;
            if (r12 != 0x71) goto L_114d1c;
            goto L_114f24;
        }
        fl_114c48a = r12;
        fl_114c48b = 0x82;
        if (r12 == 0x82) goto L_114f48;
        if ((s32)fl_114c48a <= (s32)fl_114c48b) {
            if (r12 == 0x79) goto L_114f6c;
            if (r12 == 0x7a) goto L_114f74;
            if (r12 != 0x7c) goto L_114d1c;
            goto L_114f24;
        }
        if (r12 == 0x84) goto L_114f6c;
        if (r12 == 0x85) goto L_114f74;
        if (r12 != 0x87) goto L_114d1c;
        goto L_114f24;
    }
    fl_114c8ca = r12;
    fl_114c8cb = 0xa3;
    if (r12 == 0xa3) goto L_114f48;
    if ((s32)fl_114c8ca <= (s32)fl_114c8cb) {
        fl_114c98a = r12;
        fl_114c98b = 0x98;
        if (r12 == 0x98) goto L_114f48;
        if ((s32)fl_114c98a <= (s32)fl_114c98b) {
            if (r12 == 0x8f) goto L_114f6c;
            if (r12 == 0x90) goto L_114f74;
            if (r12 != 0x92) goto L_114d1c;
            goto L_114f24;
        }
        if (r12 == 0x9a) goto L_114f6c;
        if (r12 == 0x9b) goto L_114f74;
        if (r12 != 0x9d) goto L_114d1c;
        goto L_114f24;
    }
    fl_114cdca = r12;
    fl_114cdcb = 0xae;
    if (r12 == 0xae) goto L_114f48;
    if ((s32)fl_114cdca <= (s32)fl_114cdcb) {
        if (r12 == 0xa5) goto L_114f6c;
        if (r12 == 0xa6) goto L_114f74;
        if (r12 != 0xa8) goto L_114d1c;
        goto L_114f24;
    }
    if (r12 == 0xb0) goto L_114f6c;
    if (r12 == 0xb1) goto L_114f74;
    if (r12 == 0xb3) goto L_114f24;
L_114d1c:
    *G<u32>((r0 + (r12 << 2)) + 0x1300) = 0;
    *G<u8>((r0 + r12) + 0x16b1) = r1;
    r14 = (r0 + (r12 << 2)) + 0x1000;
    r3 = (r0 + r12) + 0x16b1;
    r2 = 0;
L_114d3c:
    cnd_114d3c = (r12 + 1) <= 0xb3;
    r12 = r12 + 1;
    if (cnd_114d3c) goto L_114be4;
    *G<u32>(0x1478 + r0) = 0xcc330cc;
    *G<u8>(0x170f + r0) = r1;
    *G<u32>(0x15d0 + r0) = 0xa0280a;
    *G<u8>(0x1765 + r0) = r1;
    *G<u32>(0x15d4 + r0) = 0;
    *G<u8>(r0 + 0x1766) = r1;
    *G<u32>(r0 + 0x15e0) = 1;
    *G<u8>(r0 + 0x1769) = r1;
    *G<u32>(r0 + 0x15d8) = 0x88000400;
    *G<u8>(r0 + 0x1767) = r1;
    *G<u32>(r0 + 0x15dc) = 0xffffffff;
    *G<u8>(r0 + 0x1768) = r1;
    *G<u32>(r0 + 0x15e8) = 0;
    *G<u8>(r0 + 0x176b) = r1;
    *G<u32>(r0 + 0x15ec) = 0;
    *G<u8>(r0 + 0x176c) = r1;
    *G<u32>(r0 + 0x15e4) = 0x2222222;
    *G<u8>(r0 + 0x176a) = r1;
    *G<u32>(r0 + 0x15f0) = 0;
    *G<u8>(0x176d + r0) = r1;
    *G<u32>(0x1440 + r0) = 0;
    *G<u8>(0x1701 + r0) = r1;
    *G<u32>(0x1444 + r0) = 0;
    *G<u8>(0x1702 + r0) = r1;
    *G<u32>(0x1448 + r0) = 0x3c00;
    *G<u8>(0x1703 + r0) = r1;
    *G<u32>(0x1454 + r0) = 0;
    *G<u8>((0x1703 ^ (u32)((s32)0x1454 >> 0xa)) + r0) = r1;
    *G<u32>(0x1458 + r0) = 0;
    *G<u8>(((0x1703 ^ (u32)((s32)0x1454 >> 0xa)) | (u32)((s32)0x1454 >> 0xa)) + r0) = r1;
    *G<u32>(0x145c + r0) = 0x100;
    *G<u8>(0x1708 + r0) = r1;
    *G<u32>(0x1460 + r0) = 0xa00;
    *G<u8>(0x1709 + r0) = 7;
    *G<u32>(0x144c + r0) = 0x3c00;
    *G<u8>(0x1704 + r0) = r1;
    *G<u32>(0x1464 + r0) = 0xe40100;
    *G<u8>((0x1704 ^ (u32)((s32)0xe40100 >> 0x14)) + r0) = 0xd;
    *G<u32>(0x1468 + r0) = 0x10;
    *G<u8>((0x1704 ^ (u32)((s32)0x3c00 >> 0xa)) + r0) = r1;
    r6 = 0xeee0eee | (u32)((s32)0xeee0eee >> 1);
    r11 = 0x2f01b8;
    r3 = r0 + 0x13c8;
    r12 = r0 + 0x16e3;
    r14 = 0x1e;
    r4 = 0;
    r5 = 1;
    r7 = 0xeee0eee;
    r8 = 0xe40100;
    r9 = 0xd;
    r10 = 0x10;
    r2 = 0;
    goto L_11516c;
L_114f24:
    r2 = 0x3f000;
L_114f28:
    *G<u32>((r0 + (r12 << 2)) + 0x1300) = r2;
    *G<u8>((r0 + r12) + 0x16b1) = r1;
    r14 = (r0 + (r12 << 2)) + 0x1000;
    r3 = (r0 + r12) + 0x16b1;
    goto L_114d3c;
L_114f48:
    *G<u32>((r0 + (r12 << 2)) + 0x1300) = 0x3c00;
    *G<u8>((r0 + r12) + 0x16b1) = r1;
    r3 = (r0 + (r12 << 2)) + 0x1000;
    r14 = (r0 + r12) + 0x16b1;
    r2 = 0x3c00;
    goto L_114d3c;
L_114f6c:
    r2 = 0x800;
    goto L_114f28;
L_114f74:
    *G<u32>((r0 + (r12 << 2)) + 0x1300) = 1;
    *G<u8>((r0 + r12) + 0x16b1) = r1;
    r14 = (r0 + (r12 << 2)) + 0x1000;
    r3 = (r0 + r12) + 0x16b1;
    r2 = 1;
    goto L_114d3c;
L_114f98:
    if (r2 == 0) goto L_11516c;
    if ((r2 == 5) || (r2 == 0xa)) goto L_115174;
    if ((r2 == 0xf) || (r2 == 0x14)) goto L_115174;
    if (r2 != 0x19) { *G<u32>(r3) = r4; }
    if (r2 != 0x19) { *G<u8>(r12) = r1; }
    if (r2 == 0x19) goto L_115174;
L_114fc8:
    cnd_114fc8 = r14 != 1;
    r14 = r14 - 1;
    r3 = r3 + 4;
    r12 = r12 + 1;
    r2 = r2 + 1;
    if (cnd_114fc8) goto L_114f98;
    *G<u32>(0x1450 + r0) = r4;
    *G<u8>(0x1705 + r0) = r1;
    t16 = (u32)sub_209FA8(r0 + 0x100c, r0 + 0x1300, 0x2f4, 0x1705);
    t17 = *G<u32>(r11 + 8);
    t18 = (u32)sub_202EB8(t17 + 0x15f4, t17 + 0x16b1, 0xbd, 0);
    *G<u32>(0x33c1c4) = r4;
    *G<u32>(0x33c1c8) = r4;
    *G<u32>(0x33c1cc) = r4;
    *G<u32>(0x33c1d0) = r4;
    *G<u32>(0x33c1d4) = r4;
    *G<u32>(0x33c1d8) = r4;
    t19 = *G<u32>(0x2f01c8);
    r2 = 0x2f01c8;
    r3 = 0x33c1c4;
    r1 = t19;
    r0 = 0;
    r14 = 0x33c0c0;
    if (t19 != 0xbd) {
    L_115050:
        t20 = *G<u32>(r2 + (r0 << 2));
        t21 = *G<u32>(r3 + ((u32)((s32)t20 >> 5) << 2));
        *G<u32>(r3 + ((u32)((s32)t20 >> 5) << 2)) = t21 | lslr(r5, (t20 & 0x1f));
        t22 = *G<u32>(r2 + ((r0 + 1) << 2));
        r12 = t21 | lslr(r5, (t20 & 0x1f));
        r0 = r0 + 1;
        r1 = t22;
        r6 = t21;
        if (t22 != 0xbd) goto L_115050;
    }
    *G<u32>(r14 + 0x11c) = r4;
    *G<u32>(r14 + 0x120) = r4;
    *G<u32>(r14 + 0x124) = r4;
    *G<u32>(r14 + 0x128) = r4;
    *G<u32>(r14 + 0x12c) = r4;
    *G<u32>(r14 + 0x130) = r4;
    t23 = *G<u32>(0x2f0228);
    r12 = 0x2f0228;
    r2 = t23;
    r0 = 0x33c1dc;
    r1 = 0;
    if (t23 != 0xbd) {
    L_1150a8:
        t24 = *G<u32>(r12 + (r1 << 2));
        t25 = *G<u32>(r0 + ((u32)((s32)t24 >> 5) << 2));
        *G<u32>(r0 + ((u32)((s32)t24 >> 5) << 2)) = t25 | lslr(r5, (t24 & 0x1f));
        t26 = *G<u32>(r12 + ((r1 + 1) << 2));
        r3 = t25 | lslr(r5, (t24 & 0x1f));
        r1 = r1 + 1;
        r2 = t26;
        r6 = t25;
        if (t26 != 0xbd) goto L_1150a8;
    }
    t27 = *G<u32>(0x2f0240);
    r2 = 0x2f0240;
    r1 = 0;
    r3 = t27;
    if (t27 != 0xbd) {
    L_1150e4:
        t28 = *G<u32>(r2 + (r1 << 2));
        t29 = *G<u32>(r0 + ((u32)((s32)t28 >> 5) << 2));
        *G<u32>(r0 + ((u32)((s32)t28 >> 5) << 2)) = t29 | lslr(r5, (t28 & 0x1f));
        t30 = *G<u32>(r2 + ((r1 + 1) << 2));
        r12 = t29 | lslr(r5, (t28 & 0x1f));
        r1 = r1 + 1;
        r6 = t28 & 0x1f;
        r3 = t30;
        if (t30 != 0xbd) goto L_1150e4;
    }
    *G<u32>(r14 + 0x134) = r4;
    *G<u32>(r14 + 0x138) = r4;
    *G<u32>(r14 + 0x13c) = r4;
    *G<u32>(r14 + 0x140) = r4;
    *G<u32>(r14 + 0x144) = r4;
    *G<u32>(r14 + 0x148) = r4;
    t31 = *G<u32>(0x2f0258);
    r1 = 0x2f0258;
    r2 = ((t31 != 0xbd) ? 0x33c1f4 : t31);
    r0 = 0;
    if (t31 != 0xbd) {
    L_11513c:
        t32 = *G<u32>(r1 + (r0 << 2));
        t33 = *G<u32>(r2 + ((u32)((s32)t32 >> 5) << 2));
        *G<u32>(r2 + ((u32)((s32)t32 >> 5) << 2)) = t33 | lslr(r5, (t32 & 0x1f));
        t34 = *G<u32>(r1 + ((r0 + 1) << 2));
        r3 = t34;
        r0 = r0 + 1;
        r12 = (u32)((s32)t32 >> 5);
        r14 = t33;
        if (t34 != 0xbd) goto L_11513c;
    }
    return *G<u32>(fr + 0);
L_11516c:
    *G<u32>(r3) = r7;
    goto L_115178;
L_115174:
    *G<u32>(r3) = r6;
L_115178:
    *G<u8>(r12) = r1;
    goto L_114fc8;
}

// 0x114c7c: machine-generated draft
// not decompiled yet: sub_114BE4, sub_202EB8, sub_209FA8
GFUNC(0x114c7c, u32, sub_114C7C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_114fc8{}, fc_114c7c_eq{};
    const Frame fr(4, 4);   // 0 bytes of locals, 1 stack arguments
    *G<u32>(fr + 0) = a4;
    if (fc_114c7c_eq) goto L_114f74;
    if (r12 == 0x87) {
        goto L_114f24;
    }
    *G<u32>((r0 + (r12 << 2)) + 0x1300) = 0;
    *G<u8>((r0 + r12) + 0x16b1) = r1;
    r14 = (r0 + (r12 << 2)) + 0x1000;
    r3 = (r0 + r12) + 0x16b1;
    r2 = 0;
L_114d3c:
    if ((r12 + 1) <= 0xb3) return sub_114BE4(r0, r1, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    r12 = r12 + 1;
    *G<u32>(0x1478 + r0) = 0xcc330cc;
    *G<u8>(0x170f + r0) = r1;
    *G<u32>(0x15d0 + r0) = 0xa0280a;
    *G<u8>(0x1765 + r0) = r1;
    *G<u32>(0x15d4 + r0) = 0;
    *G<u8>(r0 + 0x1766) = r1;
    *G<u32>(r0 + 0x15e0) = 1;
    *G<u8>(r0 + 0x1769) = r1;
    *G<u32>(r0 + 0x15d8) = 0x88000400;
    *G<u8>(r0 + 0x1767) = r1;
    *G<u32>(r0 + 0x15dc) = 0xffffffff;
    *G<u8>(r0 + 0x1768) = r1;
    *G<u32>(r0 + 0x15e8) = 0;
    *G<u8>(r0 + 0x176b) = r1;
    *G<u32>(r0 + 0x15ec) = 0;
    *G<u8>(r0 + 0x176c) = r1;
    *G<u32>(r0 + 0x15e4) = 0x2222222;
    *G<u8>(r0 + 0x176a) = r1;
    *G<u32>(r0 + 0x15f0) = 0;
    *G<u8>(0x176d + r0) = r1;
    *G<u32>(0x1440 + r0) = 0;
    *G<u8>(0x1701 + r0) = r1;
    *G<u32>(0x1444 + r0) = 0;
    *G<u8>(0x1702 + r0) = r1;
    *G<u32>(0x1448 + r0) = 0x3c00;
    *G<u8>(0x1703 + r0) = r1;
    *G<u32>(0x1454 + r0) = 0;
    *G<u8>((0x1703 ^ (u32)((s32)0x1454 >> 0xa)) + r0) = r1;
    *G<u32>(0x1458 + r0) = 0;
    *G<u8>(((0x1703 ^ (u32)((s32)0x1454 >> 0xa)) | (u32)((s32)0x1454 >> 0xa)) + r0) = r1;
    *G<u32>(0x145c + r0) = 0x100;
    *G<u8>(0x1708 + r0) = r1;
    *G<u32>(0x1460 + r0) = 0xa00;
    *G<u8>(0x1709 + r0) = 7;
    *G<u32>(0x144c + r0) = 0x3c00;
    *G<u8>(0x1704 + r0) = r1;
    *G<u32>(0x1464 + r0) = 0xe40100;
    *G<u8>((0x1704 ^ (u32)((s32)0xe40100 >> 0x14)) + r0) = 0xd;
    *G<u32>(0x1468 + r0) = 0x10;
    *G<u8>((0x1704 ^ (u32)((s32)0x3c00 >> 0xa)) + r0) = r1;
    r6 = 0xeee0eee | (u32)((s32)0xeee0eee >> 1);
    r11 = 0x2f01b8;
    r3 = r0 + 0x13c8;
    r12 = r0 + 0x16e3;
    r14 = 0x1e;
    r4 = 0;
    r5 = 1;
    r7 = 0xeee0eee;
    r8 = 0xe40100;
    r9 = 0xd;
    r10 = 0x10;
    r2 = 0;
    goto L_11516c;
L_114f24:
    *G<u32>((r0 + (r12 << 2)) + 0x1300) = 0x3f000;
    *G<u8>((r0 + r12) + 0x16b1) = r1;
    r2 = 0x3f000;
    r14 = (r0 + (r12 << 2)) + 0x1000;
    r3 = (r0 + r12) + 0x16b1;
    goto L_114d3c;
L_114f74:
    *G<u32>((r0 + (r12 << 2)) + 0x1300) = 1;
    *G<u8>((r0 + r12) + 0x16b1) = r1;
    r14 = (r0 + (r12 << 2)) + 0x1000;
    r3 = (r0 + r12) + 0x16b1;
    r2 = 1;
    goto L_114d3c;
L_114f98:
    if (r2 == 0) goto L_11516c;
    if ((r2 == 5) || (r2 == 0xa)) goto L_115174;
    if ((r2 == 0xf) || (r2 == 0x14)) goto L_115174;
    if (r2 != 0x19) { *G<u32>(r3) = r4; }
    if (r2 != 0x19) { *G<u8>(r12) = r1; }
    if (r2 == 0x19) goto L_115174;
L_114fc8:
    cnd_114fc8 = r14 != 1;
    r14 = r14 - 1;
    r3 = r3 + 4;
    r12 = r12 + 1;
    r2 = r2 + 1;
    if (cnd_114fc8) goto L_114f98;
    *G<u32>(0x1450 + r0) = r4;
    *G<u8>(0x1705 + r0) = r1;
    t1 = (u32)sub_209FA8(r0 + 0x100c, r0 + 0x1300, 0x2f4, 0x1705);
    t2 = *G<u32>(r11 + 8);
    t3 = (u32)sub_202EB8(t2 + 0x15f4, t2 + 0x16b1, 0xbd, 0);
    *G<u32>(0x33c1c4) = r4;
    *G<u32>(0x33c1c8) = r4;
    *G<u32>(0x33c1cc) = r4;
    *G<u32>(0x33c1d0) = r4;
    *G<u32>(0x33c1d4) = r4;
    *G<u32>(0x33c1d8) = r4;
    t4 = *G<u32>(0x2f01c8);
    r2 = 0x2f01c8;
    r3 = 0x33c1c4;
    r1 = t4;
    r0 = 0;
    r14 = 0x33c0c0;
    if (t4 != 0xbd) {
    L_115050:
        t5 = *G<u32>(r2 + (r0 << 2));
        t6 = *G<u32>(r3 + ((u32)((s32)t5 >> 5) << 2));
        *G<u32>(r3 + ((u32)((s32)t5 >> 5) << 2)) = t6 | lslr(r5, (t5 & 0x1f));
        t7 = *G<u32>(r2 + ((r0 + 1) << 2));
        r12 = t6 | lslr(r5, (t5 & 0x1f));
        r0 = r0 + 1;
        r1 = t7;
        r6 = t6;
        if (t7 != 0xbd) goto L_115050;
    }
    *G<u32>(r14 + 0x11c) = r4;
    *G<u32>(r14 + 0x120) = r4;
    *G<u32>(r14 + 0x124) = r4;
    *G<u32>(r14 + 0x128) = r4;
    *G<u32>(r14 + 0x12c) = r4;
    *G<u32>(r14 + 0x130) = r4;
    t8 = *G<u32>(0x2f0228);
    r12 = 0x2f0228;
    r2 = t8;
    r0 = 0x33c1dc;
    r1 = 0;
    if (t8 != 0xbd) {
    L_1150a8:
        t9 = *G<u32>(r12 + (r1 << 2));
        t10 = *G<u32>(r0 + ((u32)((s32)t9 >> 5) << 2));
        *G<u32>(r0 + ((u32)((s32)t9 >> 5) << 2)) = t10 | lslr(r5, (t9 & 0x1f));
        t11 = *G<u32>(r12 + ((r1 + 1) << 2));
        r3 = t10 | lslr(r5, (t9 & 0x1f));
        r1 = r1 + 1;
        r2 = t11;
        r6 = t10;
        if (t11 != 0xbd) goto L_1150a8;
    }
    t12 = *G<u32>(0x2f0240);
    r2 = 0x2f0240;
    r1 = 0;
    r3 = t12;
    if (t12 != 0xbd) {
    L_1150e4:
        t13 = *G<u32>(r2 + (r1 << 2));
        t14 = *G<u32>(r0 + ((u32)((s32)t13 >> 5) << 2));
        *G<u32>(r0 + ((u32)((s32)t13 >> 5) << 2)) = t14 | lslr(r5, (t13 & 0x1f));
        t15 = *G<u32>(r2 + ((r1 + 1) << 2));
        r12 = t14 | lslr(r5, (t13 & 0x1f));
        r1 = r1 + 1;
        r6 = t13 & 0x1f;
        r3 = t15;
        if (t15 != 0xbd) goto L_1150e4;
    }
    *G<u32>(r14 + 0x134) = r4;
    *G<u32>(r14 + 0x138) = r4;
    *G<u32>(r14 + 0x13c) = r4;
    *G<u32>(r14 + 0x140) = r4;
    *G<u32>(r14 + 0x144) = r4;
    *G<u32>(r14 + 0x148) = r4;
    t16 = *G<u32>(0x2f0258);
    r1 = 0x2f0258;
    r2 = ((t16 != 0xbd) ? 0x33c1f4 : t16);
    r0 = 0;
    if (t16 != 0xbd) {
    L_11513c:
        t17 = *G<u32>(r1 + (r0 << 2));
        t18 = *G<u32>(r2 + ((u32)((s32)t17 >> 5) << 2));
        *G<u32>(r2 + ((u32)((s32)t17 >> 5) << 2)) = t18 | lslr(r5, (t17 & 0x1f));
        t19 = *G<u32>(r1 + ((r0 + 1) << 2));
        r3 = t19;
        r0 = r0 + 1;
        r12 = (u32)((s32)t17 >> 5);
        r14 = t18;
        if (t19 != 0xbd) goto L_11513c;
    }
    return *G<u32>(fr);
L_11516c:
    *G<u32>(r3) = r7;
    goto L_115178;
L_115174:
    *G<u32>(r3) = r6;
L_115178:
    *G<u8>(r12) = r1;
    goto L_114fc8;
}

// 0x1151f0: machine-generated draft
// not decompiled yet: sub_202BB0, sub_202BE0, sub_202CC4, sub_202E58
GFUNC(0x1151f0, u32, sub_1151F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{};
    u32 sv_116a54_r1{}, sv_116d24_r0{}, t1{}, t10{}, t100{}, t101{}, t102{}, t103{}, t104{}, t105{}, t107{}, t108{}, t109{}, t11{}, t110{}, t111{}, t112{}, t113{}, t114{}, t115{}, t116{}, t117{}, t119{}, t12{}, t120{}, t121{}, t123{}, t124{}, t125{}, t126{}, t127{}, t128{}, t129{}, t13{}, t131{}, t132{}, t133{}, t134{}, t135{}, t136{}, t137{}, t138{}, t139{}, t14{}, t140{}, t141{}, t144{}, t145{}, t146{}, t147{}, t148{}, t149{}, t15{}, t150{}, t151{}, t152{}, t153{}, t154{}, t155{}, t156{}, t157{}, t158{}, t159{}, t16{}, t160{}, t161{}, t163{}, t164{}, t165{}, t166{}, t167{}, t168{}, t169{}, t17{}, t170{}, t171{}, t172{}, t173{}, t174{}, t175{}, t176{}, t177{}, t178{}, t179{}, t18{}, t180{}, t181{}, t182{}, t183{}, t184{}, t185{}, t186{}, t187{}, t188{}, t189{}, t19{}, t193{}, t194{}, t195{}, t196{}, t197{}, t199{}, t2{}, t20{}, t200{}, t201{}, t202{}, t203{}, t204{}, t206{}, t207{}, t208{}, t209{}, t21{}, t210{}, t211{}, t212{}, t213{}, t214{}, t215{}, t216{}, t217{}, t218{}, t219{}, t22{}, t220{}, t221{}, t222{}, t223{}, t224{}, t225{}, t226{}, t228{}, t229{}, t23{}, t230{}, t231{}, t232{}, t233{}, t234{}, t235{}, t236{}, t237{}, t238{}, t239{}, t24{}, t240{}, t241{}, t242{}, t243{}, t244{}, t245{}, t246{}, t247{}, t248{}, t249{}, t25{}, t250{}, t251{}, t252{}, t253{}, t255{}, t256{}, t257{}, t258{}, t259{}, t26{}, t260{}, t261{}, t262{}, t263{}, t264{}, t265{}, t266{}, t267{}, t268{}, t269{}, t27{}, t270{}, t271{}, t272{}, t273{}, t274{}, t275{}, t276{}, t277{}, t278{}, t279{}, t28{}, t281{}, t282{}, t283{}, t284{}, t285{}, t286{}, t287{}, t288{}, t289{}, t29{}, t290{}, t291{}, t292{}, t293{}, t294{}, t295{}, t296{}, t297{}, t298{}, t299{}, t300{}, t302{}, t303{}, t304{}, t305{}, t306{}, t307{}, t308{}, t309{}, t31{}, t310{}, t311{}, t312{}, t313{}, t314{}, t315{}, t316{}, t317{}, t318{}, t319{}, t32{}, t320{}, t321{}, t322{}, t323{}, t325{}, t326{}, t327{}, t328{}, t329{}, t33{}, t330{}, t331{}, t332{}, t334{}, t335{}, t336{}, t337{}, t338{}, t339{}, t340{}, t341{}, t342{}, t344{}, t345{}, t346{}, t347{}, t348{}, t349{}, t35{}, t350{}, t351{}, t352{}, t354{}, t355{}, t356{}, t357{}, t358{}, t359{}, t36{}, t360{}, t361{}, t362{}, t363{}, t364{}, t365{}, t366{}, t367{}, t368{}, t369{}, t37{}, t370{}, t371{}, t372{}, t373{}, t374{}, t375{}, t376{}, t377{}, t378{}, t38{}, t380{}, t381{}, t382{}, t383{}, t384{}, t385{}, t386{}, t387{}, t388{}, t389{}, t39{}, t390{}, t391{}, t392{}, t393{}, t394{}, t395{}, t396{}, t397{}, t398{}, t399{}, t4{}, t40{}, t401{}, t402{}, t403{}, t404{}, t405{}, t406{}, t408{}, t412{}, t415{}, t416{}, t417{}, t418{}, t419{}, t42{}, t420{}, t423{}, t424{}, t425{}, t426{}, t427{}, t428{}, t429{}, t43{}, t430{}, t432{}, t433{}, t434{}, t435{}, t436{}, t437{}, t438{}, t439{}, t44{}, t440{}, t442{}, t443{}, t445{}, t446{}, t447{}, t448{}, t449{}, t45{}, t450{}, t451{}, t452{}, t453{}, t454{}, t455{}, t456{}, t457{}, t458{}, t46{}, t460{}, t461{}, t462{}, t463{}, t464{}, t465{}, t466{}, t467{}, t468{}, t469{}, t47{}, t470{}, t471{}, t472{}, t473{}, t474{}, t476{}, t477{}, t478{}, t479{}, t48{}, t480{}, t481{}, t482{}, t483{}, t484{}, t485{}, t486{}, t487{}, t488{}, t489{}, t490{}, t491{}, t493{}, t494{}, t495{}, t496{}, t497{}, t498{}, t499{}, t5{}, t50{}, t500{}, t501{}, t502{}, t503{}, t504{}, t505{}, t506{}, t507{}, t508{}, t510{}, t511{}, t512{}, t513{}, t514{}, t515{}, t516{}, t518{}, t519{}, t52{}, t520{}, t521{}, t522{}, t523{}, t524{}, t525{}, t528{}, t529{}, t53{}, t530{}, t531{}, t532{}, t533{}, t534{}, t535{}, t537{}, t538{}, t539{}, t54{}, t541{}, t542{}, t543{}, t544{}, t546{}, t548{}, t549{}, t55{}, t551{}, t552{}, t553{}, t554{}, t555{}, t556{}, t557{}, t559{}, t56{}, t560{}, t561{}, t562{}, t563{}, t564{}, t565{}, t566{}, t567{}, t569{}, t570{}, t571{}, t572{}, t573{}, t575{}, t576{}, t577{}, t578{}, t579{}, t58{}, t581{}, t583{}, t584{}, t586{}, t587{}, t588{}, t589{}, t59{}, t590{}, t592{}, t593{}, t594{}, t595{}, t596{}, t597{}, t598{}, t6{}, t60{}, t600{}, t601{}, t602{}, t603{}, t604{}, t606{}, t607{}, t608{}, t609{}, t61{}, t610{}, t612{}, t614{}, t615{}, t617{}, t618{}, t619{}, t62{}, t620{}, t621{}, t623{}, t624{}, t626{}, t627{}, t628{}, t629{}, t63{}, t630{}, t631{}, t632{}, t633{}, t634{}, t636{}, t637{}, t638{}, t639{}, t64{}, t640{}, t641{}, t643{}, t644{}, t645{}, t646{}, t647{}, t649{}, t651{}, t652{}, t653{}, t654{}, t655{}, t656{}, t657{}, t658{}, t66{}, t660{}, t661{}, t662{}, t663{}, t664{}, t665{}, t667{}, t668{}, t669{}, t67{}, t670{}, t671{}, t673{}, t674{}, t675{}, t676{}, t677{}, t679{}, t68{}, t681{}, t682{}, t683{}, t684{}, t685{}, t686{}, t687{}, t689{}, t69{}, t690{}, t691{}, t692{}, t694{}, t695{}, t696{}, t697{}, t698{}, t699{}, t7{}, t70{}, t700{}, t701{}, t702{}, t703{}, t705{}, t706{}, t707{}, t708{}, t709{}, t71{}, t710{}, t711{}, t712{}, t713{}, t714{}, t715{}, t716{}, t717{}, t718{}, t719{}, t72{}, t720{}, t721{}, t722{}, t725{}, t726{}, t727{}, t728{}, t729{}, t730{}, t732{}, t733{}, t734{}, t735{}, t736{}, t737{}, t738{}, t739{}, t74{}, t740{}, t741{}, t743{}, t744{}, t746{}, t747{}, t748{}, t749{}, t75{}, t750{}, t752{}, t753{}, t754{}, t755{}, t756{}, t758{}, t759{}, t76{}, t760{}, t761{}, t762{}, t764{}, t765{}, t766{}, t767{}, t768{}, t769{}, t771{}, t772{}, t773{}, t774{}, t775{}, t777{}, t778{}, t779{}, t78{}, t781{}, t782{}, t783{}, t784{}, t786{}, t787{}, t788{}, t789{}, t790{}, t794{}, t796{}, t797{}, t798{}, t799{}, t8{}, t80{}, t801{}, t802{}, t803{}, t804{}, t805{}, t806{}, t807{}, t808{}, t809{}, t810{}, t811{}, t813{}, t814{}, t816{}, t817{}, t818{}, t819{}, t82{}, t820{}, t821{}, t822{}, t823{}, t824{}, t825{}, t826{}, t827{}, t828{}, t829{}, t83{}, t830{}, t831{}, t832{}, t833{}, t834{}, t835{}, t836{}, t837{}, t838{}, t839{}, t84{}, t840{}, t841{}, t842{}, t843{}, t844{}, t845{}, t846{}, t847{}, t848{}, t849{}, t85{}, t850{}, t851{}, t852{}, t853{}, t854{}, t855{}, t856{}, t857{}, t858{}, t859{}, t860{}, t861{}, t862{}, t863{}, t864{}, t865{}, t866{}, t867{}, t868{}, t87{}, t88{}, t89{}, t9{}, t91{}, t92{}, t93{}, t94{}, t95{}, t97{}, t98{};
    float t409{}, t410{}, t411{}, t413{}, t414{}, t545{}, t547{}, t550{}, t580{}, t582{}, t585{}, t611{}, t613{}, t616{}, t648{}, t650{}, t678{}, t680{}, t723{}, t724{}, t763{}, t770{}, t791{}, t793{}, t795{};
    bool cnd_115278{}, cnd_115290{}, cnd_1152a4{}, cnd_115670{}, cnd_1156b0{}, cnd_115728{}, cnd_115784{}, cnd_1158f4{}, cnd_115964{}, cnd_115a2c{}, cnd_115a90{}, cnd_115ac8{}, cnd_115b5c{}, cnd_115ce8{}, cnd_115d14{}, cnd_115d9c{}, cnd_115db8{}, cnd_115e58{}, cnd_115f44{}, cnd_116240{}, cnd_116280{}, cnd_11632c{}, cnd_116360{}, cnd_116448{}, cnd_1164c8{}, cnd_116688{}, cnd_116948{}, cnd_1169d4{}, cnd_116ac8{}, cnd_116b54{}, cnd_116ec4{}, cnd_11749c{}, cnd_117508{}, cnd_11757c{}, cnd_117720{}, cnd_11778c{}, cnd_117944{}, cnd_1179b0{}, cnd_117a20{}, cnd_117bb8{}, cnd_117bf0{}, cnd_117c08{}, cnd_117c58{}, cnd_117cc8{}, cnd_117df8{}, cnd_117e30{}, cnd_117e48{}, cnd_117e98{}, cnd_117f28{}, cnd_118004{}, cnd_118038{}, cnd_11805c{}, cnd_1181b8{}, cnd_118228{}, cnd_118240{}, cnd_118294{}, cnd_1182c4{}, cnd_1182e8{}, cnd_118380{}, cnd_1184e0{}, cnd_1184f8{}, cnd_118550{}, cnd_118560{}, cnd_118634{}, cnd_118724{}, cnd_11877c{}, cnd_1187a8{}, cnd_1187e4{}, cnd_1188b0{}, cnd_118a58{};
    u32 fl_1169e4a{}, fl_1169e4b{}, fl_1169fca{}, fl_1169fcb{}, fl_116b64a{}, fl_116b64b{}, fl_116b7ca{}, fl_116b7cb{}, fl_116c00a{}, fl_116c00b{}, fl_116f64a{}, fl_116f64b{}, fl_117098a{}, fl_117098b{}, fl_11718ca{}, fl_11718cb{}, fl_117280a{}, fl_117280b{}, fl_11744ca{}, fl_11744cb{}, fl_1176cca{}, fl_1176ccb{}, fl_1178f0a{}, fl_1178f0b{}, fl_117b68a{}, fl_117b68b{}, fl_117da8a{}, fl_117da8b{}, fl_117ebca{}, fl_117ebcb{}, fl_118184a{}, fl_118184b{}, fl_118470a{}, fl_118470b{}, fl_1186d0a{}, fl_1186d0b{};
    const Frame fr(2176);   // 2176 bytes of locals
    *G<u32>(fr + 2132) = r0;
    *G<u32>(fr + 2136) = r1;
    t1 = *G<u32>(fr + 0x858);
    *G<u32>(fr + 0x818) = 0;
    t2 = *G<u32>(0x2f04cc);
    r0 = 0x2f04cc;
    r5 = t2;
    if ((t1 & 0x1000) == 0) goto L_11532c;
    t4 = *G<u32>(*G<u32>(fr + 0x854));
    r0 = t4;
    if ((t4 & 0x200) == 0) goto L_11532c;
    t5 = *G<u8>(r5 + 0x648);
    r0 = t5;
    if (t5 == 0) goto L_115408;
    t6 = *G<u32>(r5 + 0x5e4);
    t7 = *G<u32>(r5 + 0x5e8);
    t8 = *G<u32>(r5 + 0x698);
    t9 = *G<u32>(r5 + 0x5ec);
    t10 = *G<u32>(r5 + 0x5f0);
    r0 = (((s32)t8 <= (s32)t6) ? (t8 - 1) : t6);
    r1 = t9 + (t6 - 1);
    r4 = t7;
    r3 = t8;
    r2 = t10 + (t7 - 1);
    r12 = t6 - 1;
    r6 = t7 - 1;
    if ((s32)t8 > (s32)t6) {
        r0 = (((s32)r0 < (s32)0) ? 0 : r0);
    }
    t11 = *G<u32>(r5 + 0x69c);
    cnd_115278 = (s32)t11 <= (s32)r4;
    r12 = t11;
    r4 = (((s32)t11 <= (s32)r4) ? (t11 - 1) : r4);
    if (!(cnd_115278)) {
        r4 = (((s32)r4 < (s32)0) ? 0 : r4);
    }
    cnd_115290 = (s32)r3 < (s32)r1;
    r1 = (((s32)r3 < (s32)r1) ? (r3 - 1) : r1);
    if (!(cnd_115290)) {
        r1 = (((s32)r1 < (s32)0) ? 0 : r1);
    }
    cnd_1152a4 = (s32)r12 < (s32)r2;
    r2 = (((s32)r12 < (s32)r2) ? (r12 - 1) : r2);
    if (!(cnd_1152a4)) {
        r2 = (((s32)r2 < (s32)0) ? 0 : r2);
    }
    r3 = 3;
L_1152bc:
    t12 = *G<u32>(0x2f01a8);
    t13 = *G<u32>(0x2f01ac);
    r12 = 0x2f01a8;
    r7 = 0x2f01ac;
    r8 = t12;
    r6 = t13;
    if (t12 < t13) {
        *G<u32>(r8) = r3;
        *G<u32>(r8 + 4) = 0xf0065;
        *G<u32>(r12) = r8 + 8;
        r9 = 0xf0065;
        r10 = r8 + 8;
    }
    t14 = *G<u32>(r12);
    t15 = *G<u32>(r7);
    r3 = t14;
    r6 = t15;
    if (t14 < t15) {
        *G<u32>(r3) = r0 | (r4 << 0x10);
        *G<u32>(r3 + 4) = 0xf0066;
        *G<u32>(r12) = r3 + 8;
        r8 = 0xf0066;
        r0 = r0 | (r4 << 0x10);
        r4 = r3 + 8;
    }
    t16 = *G<u32>(r7);
    t17 = *G<u32>(r12);
    r0 = t16;
    r3 = t17;
    if (t17 < t16) {
        *G<u32>(r3) = r1 | (r2 << 0x10);
        *G<u32>(r3 + 4) = 0xf0067;
        *G<u32>(r12) = r3 + 8;
        r4 = 0xf0067;
        r2 = r1 | (r2 << 0x10);
        r1 = r3 + 8;
    }
L_11532c:
    t18 = *G<u32>(0x2f01c0);
    t19 = *G<u32>(t18);
    r0 = 0x2f01b8;
    r1 = t18;
    r4 = t19;
    if (t19 == 0) goto L_118a20;
    t20 = *G<u32>(fr + 0x858);
    r1 = t20;
    if ((t20 & 4) == 0) goto L_115448;
    t21 = *G<u8>(r4 + 0x424);
    t22 = *G<u32>(0x2f01c4);
    r0 = t22;
    r9 = 0x2f01b8;
    r6 = (((t21 + 0) != 0) ? 1 : t21);
    if ((((t21 + 0) != 0) ? 1 : t21) == t22) {
        t23 = *G<u32>(r5 + 4);
        r0 = t23;
        if ((t23 & 4) == 0) goto L_115448;
    }
    t24 = (u32)sub_202E58(0x251, 0xa);
    t25 = (u32)sub_202E58(0x200, 0x1e);
    t26 = *G<u32>(0x2f01a8);
    t27 = *G<u32>(0x2f01ac);
    r0 = t27;
    r1 = t26;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = 0x2f01a8;
    r8 = 0x2f01ac;
    if (t26 < t27) {
        *G<u32>(r1 + 4) = 0x10229;
        *G<u32>(r1) = ((r6 == 0) ? 0 : ((r6 != 0) ? 2 : r3));
        *G<u32>(r7) = r1 + 8;
        r2 = 0x10229;
        r3 = ((r6 == 0) ? 0 : ((r6 != 0) ? 2 : r3));
        r12 = r1 + 8;
    }
    t28 = (u32)sub_202E58(0x200, 0x1e);
    *G<u32>(r9 + 0xc) = r6;
    t29 = *G<u32>(r8);
    r1 = *G<u32>(r7);
    r0 = t29;
    r2 = 0x10244;
    r3 = 0;
    r14 = 0;
    if (r6 == 0) goto L_11542c;
    if (r1 >= r0) goto L_115448;
    *G<u32>(r1 + 4) = r2;
    *G<u32>(r1) = 1;
    *G<u32>(r7) = r1 + 8;
    r3 = 1;
    r12 = r1 + 8;
    goto L_115448;
L_115408:
    t31 = *G<u32>(r5 + 0x698);
    t32 = *G<u32>(r5 + 0x69c);
    r1 = t31 - 1;
    r4 = 0;
    r2 = t32 - 1;
    r0 = 0;
    r3 = 0;
    goto L_1152bc;
L_11542c:
    if (r1 < r0) {
        *G<u32>(r1 + 4) = r2;
        *G<u32>(r1) = 0;
        *G<u32>(r7) = r1 + 8;
        r3 = 0;
        r12 = r1 + 8;
    }
L_115448:
    t33 = *G<u32>(fr + 0x858);
    r0 = t33;
    if ((t33 & 1) != 0) {
        t35 = *G<u32>(*G<u32>(fr + 0x854));
        r0 = t35;
        if ((t35 & 0x100000) != 0) {
            t36 = *G<u8>(r4 + 0x424);
            r0 = t36;
            r2 = 0xf029b;
            r7 = 0xf028f;
            if (t36 != 0) {
                t37 = *G<u32>(0x2f01a8);
                t38 = *G<u32>(0x2f01ac);
                r6 = 0x2f01a8;
                r8 = 0x2f01ac;
                r1 = t37;
                r0 = t38;
                if (t38 > t37) {
                    *G<u32>(r1 + 4) = r2;
                    *G<u32>(r1) = 0;
                    *G<u32>(r6) = r1 + 8;
                    r3 = 0;
                    r12 = r1 + 8;
                }
                t39 = *G<u32>(r4 + 0x414);
                t40 = *G<u32>(t39 + 4);
                t42 = (u32)sub_202CC4(0x29c, t40, *G<u32>(t39));
                t43 = *G<u32>(r8);
                t44 = *G<u32>(r6);
                r0 = t44;
                r1 = t43;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t44 < t43) {
                    *G<u32>(r0) = 1;
                    *G<u32>(r0 + 4) = r7;
                    *G<u32>(r6) = r0 + 8;
                    r2 = 1;
                    r3 = r0 + 8;
                }
                t45 = *G<u32>(r8);
                t46 = *G<u32>(r6);
                r0 = t45;
                r1 = t46;
                if (t46 < t45) {
                    *G<u32>(r1) = 0;
                    *G<u32>(r1 + 4) = 0xf02a5;
                    *G<u32>(r6) = r1 + 8;
                    r3 = 0xf02a5;
                    r2 = 0;
                    r12 = r1 + 8;
                }
                t47 = *G<u32>(r4 + 0x414);
                t48 = *G<u32>(t47 + 8);
                t50 = (u32)sub_202CC4(0x2a6, *G<u32>(t47 + 0xc), t48);
                r0 = t50;
                r2 = 0;
                r1 = 0;
                r3 = 0;
                r14 = 0;
            } else {
                t52 = *G<u32>(*G<u32>(r4 + 0x414) + 4);
                r0 = t52;
                if (t52 > 0x200) {
                    t53 = *G<u32>(0x2f01a8);
                    t54 = *G<u32>(0x2f01ac);
                    r6 = 0x2f01a8;
                    r8 = 0x2f01ac;
                    r1 = t53;
                    r0 = t54;
                    if (t53 < t54) {
                        *G<u32>(r1 + 4) = r2;
                        *G<u32>(r1) = 0x200;
                        *G<u32>(r6) = r1 + 8;
                        r3 = 0x200;
                        r12 = r1 + 8;
                    }
                    t55 = *G<u32>(r4 + 0x414);
                    t56 = *G<u32>(t55);
                    t58 = (u32)sub_202CC4(0x29c, *G<u32>(t55 + 4) - 0x200, t56 + 0x800);
                    t59 = *G<u32>(r8);
                    t60 = *G<u32>(r6);
                    r0 = t59;
                    r1 = t60;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    if (t60 < t59) {
                        *G<u32>(r1) = 1;
                        *G<u32>(r1 + 4) = r7;
                        *G<u32>(r6) = r1 + 8;
                        r2 = 1;
                        r3 = r1 + 8;
                    }
                }
            }
            t61 = *G<u32>(0x2f01a8);
            t62 = *G<u32>(0x2f01ac);
            r7 = 0x2f01a8;
            r6 = 0x2f01ac;
            r1 = t61;
            r0 = t62;
            if (t61 < t62) {
                *G<u32>(r1 + 4) = 0xf02cb;
                *G<u32>(r1) = 0;
                *G<u32>(r7) = r1 + 8;
                r2 = 0xf02cb;
                r12 = 0;
                r3 = r1 + 8;
            }
            t63 = *G<u32>(r4 + 0x414);
            t64 = *G<u32>(t63 + 4);
            t66 = (u32)sub_202CC4(0x2cc, ((t64 > 0x200) ? 0x200 : t64), *G<u32>(t63));
            t67 = *G<u32>(r6);
            t68 = *G<u32>(r7);
            r0 = t67;
            r1 = t68;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t68 < t67) {
                *G<u32>(r1) = 1;
                *G<u32>(r1 + 4) = 0xf02bf;
                *G<u32>(r7) = r1 + 8;
                r3 = 0xf02bf;
                r2 = 1;
                r12 = r1 + 8;
            }
            t69 = *G<u32>(r6);
            t70 = *G<u32>(r7);
            r1 = t69;
            r0 = t70;
            if (t70 < t69) {
                *G<u32>(r0) = 0;
                *G<u32>(r0 + 4) = 0xf02d5;
                *G<u32>(r7) = r0 + 8;
                r3 = 0xf02d5;
                r2 = 0;
                r12 = r0 + 8;
            }
            t71 = *G<u32>(r4 + 0x414);
            t72 = *G<u32>(t71 + 8);
            t74 = (u32)sub_202CC4(0x2d6, *G<u32>(t71 + 0xc), t72);
            r0 = t74;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    t75 = *G<u32>(fr + 0x858);
    r0 = t75;
    if ((t75 & 4) != 0) {
        t76 = *G<u8>(r4 + 0x424);
        r0 = t76;
        if (t76 != 0) {
            t78 = *G<u32>(*G<u32>(fr + 0x854));
            r0 = t78;
            if ((t78 & 0x800000) != 0) {
                r1 = *G<u32>(0x2f01c0);
                r0 = 1;
            L_115670:
                t80 = *G<u32>((r4 + (r0 << 2)) + 0x4e4);
                *G<u32>((r1 + (r0 << 2)) + 0x100c) = ~t80;
                cnd_115670 = (r0 + 1) <= 8;
                r3 = ~t80;
                r2 = (r1 + (r0 << 2)) + 0x1000;
                r0 = r0 + 1;
                if (cnd_115670) goto L_115670;
            }
        }
        t82 = *G<u32>(*G<u32>(fr + 0x854));
        r0 = t82;
        if ((t82 & 0x1000000) != 0) {
            t83 = *G<u32>(0x2f01c0);
            r1 = 0x2f01b8;
            r0 = 9;
            r2 = t83;
        L_1156b0:
            t84 = *G<u32>((r4 + (r0 << 2)) + 0x4e4);
            *G<u32>((r2 + (r0 << 2)) + 0x100c) = ~t84;
            cnd_1156b0 = (r0 + 1) <= 0x10;
            r3 = ~t84;
            r1 = (r2 + (r0 << 2)) + 0x1000;
            r0 = r0 + 1;
            if (cnd_1156b0) goto L_1156b0;
        }
    }
    t85 = *G<u32>(fr + 0x858);
    r0 = t85;
    if ((t85 & 8) != 0) {
        t87 = *G<u32>(*G<u32>(fr + 0x854));
        r0 = t87;
        if ((t87 & 0x600000) != 0) {
            t88 = *G<u8>(r4 + 0x424);
            r1 = t88;
            if (!((t88 == 0) || ((r0 & 0x400000) == 0))) {
                t89 = *G<u32>(r4 + 0x41c);
                t91 = *G<u32>(*G<u32>(r4 + 0x414) + 0x10);
                t92 = *G<u32>((t91 + (((t89 << 5) - (t89 + (t89 << 1))) << 3)) + 0x34);
                r0 = t92;
                r1 = t91;
                r6 = 0;
                r2 = t89 + (t89 << 1);
                r7 = t91 + (((t89 << 5) - (t89 + (t89 << 1))) << 3);
                if (t92 > 0) {
                L_115728:
                    t93 = *G<u32>(r7 + 0x30);
                    t94 = (u32)sub_202BE0(0x290, 4, t93 + (r6 << 4));
                    t95 = *G<u32>(r7 + 0x34);
                    cnd_115728 = t95 > (r6 + 1);
                    r0 = t95;
                    r1 = 4;
                    r2 = t93 + (r6 << 4);
                    r3 = 0;
                    r14 = 0;
                    r6 = r6 + 1;
                    if (cnd_115728) goto L_115728;
                }
            }
            t97 = *G<u32>(*G<u32>(fr + 0x854));
            r0 = t97;
            if ((t97 & 0x200000) != 0) {
                t98 = *G<u32>(r4 + 0x418);
                t100 = *G<u32>(*G<u32>(r4 + 0x414) + 0x10);
                t101 = *G<u32>((t100 + (((t98 << 5) - (t98 + (t98 << 1))) << 3)) + 0x34);
                r0 = t101;
                r1 = t100;
                r6 = 0;
                r2 = t98 + (t98 << 1);
                r7 = t100 + (((t98 << 5) - (t98 + (t98 << 1))) << 3);
                if (t101 > 0) {
                L_115784:
                    t102 = *G<u32>(r7 + 0x30);
                    t103 = (u32)sub_202BE0(0x2c0, 4, t102 + (r6 << 4));
                    t104 = *G<u32>(r7 + 0x34);
                    cnd_115784 = t104 > (r6 + 1);
                    r0 = t104;
                    r1 = 4;
                    r2 = t102 + (r6 << 4);
                    r3 = 0;
                    r14 = 0;
                    r6 = r6 + 1;
                    if (cnd_115784) goto L_115784;
                }
            }
        }
    }
    t105 = *G<u32>(fr + 0x858);
    r0 = t105;
    if ((t105 & 0x200) != 0) {
        t107 = *G<u32>(*G<u32>(fr + 0x854));
        r0 = t107;
        r1 = 0x8042;
        if ((t107 & 0x8042) != 0) {
            t108 = *G<u32>(0x2f01c0);
            t109 = *G<u32>(t108 + 4);
            *G<u32>(fr + 0x20) = ((t109 != r4) ? 0 : ((t109 == r4) ? 1 : r12));
            *G<u32>(t108 + 4) = r4;
            *G<u8>(r5 + 0x81c) = 1;
            *G<u32>(fr + 0x2c) = 0;
            r0 = fr + 0x28;
            r3 = 1;
            r10 = fr + 0x28;
            r2 = t108;
            r1 = 0;
            r12 = 0xf;
            r6 = 0;
            r7 = 0;
            r8 = 0;
        L_115810:
            t110 = *G<u32>((r4 + ((r12 + (r12 << 1)) << 2)) + 0x358);
            r1 = r12 + (r12 << 1);
            r2 = t110;
            if ((t110 + 1) != 0) {
                t111 = *G<u8>((r5 + (r1 << 3)) + 0x46d);
                r1 = r5 + (r1 << 3);
                r2 = t111;
                if (t111 == 0) goto L_1158c4;
                t112 = *G<u32>(r1 + 0x468);
                if (t112 == 0) { *G<u8>(r5 + 0x81c) = ((t112 == 0) ? 0 : t112); }
                r1 = ((t112 == 0) ? 0 : t112);
                if (t112 != 0) {
                    t113 = *G<u32>((r5 + (r12 << 2)) + 0x6a4);
                    r1 = t113;
                    r8 = ((t113 > r8) ? t113 : r8);
                }
                *G<u32>(r10 + (r6 << 3)) = r12;
                r9 = r10 + (r6 << 3);
                if (r6 == 0) goto L_1158f0;
                t114 = *G<u32>(r0);
                t115 = *G<u32>((r5 + (r12 << 2)) + 0x6a4);
                t116 = *G<u32>((r5 + (t114 << 2)) + 0x6a4);
                if ((s32)t115 <= (s32)t116) { *G<u32>(r9 + 4) = r0; }
                r1 = t116;
                r2 = r5 + (r12 << 2);
                r3 = t115;
                r0 = (((s32)t115 <= (s32)t116) ? r9 : r0);
                if ((s32)t115 <= (s32)t116) goto L_1158f0;
                t117 = *G<u32>(r0 + 4);
                r1 = t117;
                r2 = r0;
                if (t117 == 0) goto L_1158e4;
            L_11589c:
                t119 = *G<u32>((r5 + (*G<u32>(r1) << 2)) + 0x6a4);
                r11 = t119;
                if ((s32)r3 > (s32)t119) goto L_1158d4;
                *G<u32>(r2 + 4) = r9;
                *G<u32>(r9 + 4) = r1;
                if (r1 != 0) goto L_1158f0;
                goto L_1158e4;
            L_1158c4:
                *G<u32>((fr + 0xb0) + (r7 << 2)) = r12;
                r1 = fr + 0xb0;
                r7 = r7 + 1;
                goto L_1158f4;
            L_1158d4:
                t120 = *G<u32>(r1 + 4);
                r2 = r1;
                r1 = t120;
                if (t120 != 0) goto L_11589c;
            L_1158e4:
                *G<u32>(r2 + 4) = r9;
                *G<u32>(r9 + 4) = 0;
                r1 = 0;
            L_1158f0:
                r6 = r6 + 1;
            }
        L_1158f4:
            cnd_1158f4 = !((s32)(r12 - 1) < 0);
            r12 = r12 - 1;
            if (cnd_1158f4) goto L_115810;
            t121 = *G<u8>(r5 + 0x76c);
            r1 = t121;
            if (t121 == 0) {
                r1 = r6 + r7;
                if ((s32)(r6 + r7) <= (s32)0xc) goto L_11591c;
            }
            *G<u8>(r5 + 0x81c) = 0;
            r1 = 0;
        L_11591c:
            if (r6 != 0) {
                t123 = *G<u32>((r5 + (*G<u32>(r0) << 2)) + 0x6a4);
                *G<u32>(r5 + 0x6e4) = t123 & 0xfffffff0;
                t124 = *G<u8>(r5 + 0x81c);
                r1 = t123 & 0xfffffff0;
                r2 = t124;
                if (t124 == 0) goto L_115978;
                t125 = *G<u8>(r5 + 0x19);
                r2 = t125;
                if (t125 == 0) {
                    t126 = *G<u32>(r5 + 0x6a0);
                    r2 = t126;
                    r1 = ((t126 < r1) ? t126 : r1);
                    r8 = ((t126 > r8) ? t126 : r8);
                }
                cnd_115964 = (r8 - r1) < 0x10000000;
                r1 = r8 - r1;
                if (cnd_115964) goto L_115978;
            }
            *G<u8>(r5 + 0x81c) = 0;
            r1 = 0;
        L_115978:
            t127 = *G<u32>(r4 + 0x8f4);
            *G<u32>(fr + 0x18) = 1;
            if (t127 == r6) { t128 = *G<u32>(r4 + 0x938); }
            r1 = ((t127 == r6) ? t128 : 1);
            if (!((t127 != r6) || (((t127 == r6) ? t128 : 1) != r7))) {
                t129 = *G<u32>(r5 + 4);
                r1 = t129;
                if ((t129 & 0x200) == 0) {
                    r2 = *G<u32>(r4 + 0x870);
                    r9 = r0;
                    r1 = 0;
                    if ((s32)r6 > (s32)0) {
                    L_1159b4:
                        t131 = *G<u32>(r9);
                        t132 = *G<u32>(r2);
                        r3 = t131;
                        r12 = t132;
                        if (t131 == t132) {
                            t133 = *G<u32>(r0);
                            t134 = *G<u32>(r4 + 0x874);
                            t135 = *G<u32>((r5 + (r3 << 2)) + 0x6a4);
                            t136 = *G<u32>((r4 + (r1 << 2)) + 0x874);
                            t137 = *G<u32>((r5 + (t133 << 2)) + 0x6a4);
                            r8 = t135 - t137;
                            r12 = r4 + (r1 << 2);
                            r10 = t135;
                            r11 = t136 - t134;
                            r14 = t136;
                            if ((t135 - t137) == (t136 - t134)) {
                                t138 = *G<u32>(r12 + 0x8b4);
                                t139 = *G<u32>((r5 + ((r3 + (r3 << 1)) << 3)) + 0x464);
                                r3 = r5 + ((r3 + (r3 << 1)) << 3);
                                r8 = t138;
                                r12 = t139;
                                if (t139 == t138) goto L_115a18;
                            }
                        }
                    L_115a0c:
                        *G<u32>(fr + 0x18) = 0;
                        r1 = 0;
                        goto L_115aa4;
                    L_115a18:
                        t140 = *G<u32>(r3 + 0x460);
                        r12 = (((t140 - 0x1400) == 1) ? 1 : (t140 - 0x1401));
                        if ((t140 - 0x1400) != 1) {
                            cnd_115a2c = r12 == 1;
                            r12 = ((r12 == 1) ? 2 : r12);
                            if (!(cnd_115a2c)) {
                                r12 = ((r12 == 5) ? 3 : ((r12 != 5) ? 0 : r12));
                            }
                        }
                        t141 = *G<u32>(r3 + 0x45c);
                        r8 = t141;
                        r3 = (0xfffffffc + (t141 << 2)) | r12;
                        r12 = ((0xfffffffc + (t141 << 2)) | r12) & 0xff;
                        if ((s32)r1 < (s32)8) {
                            r3 = lsrr(*G<u32>(r4 + 0x944), (r1 << 2)) & 0xf;
                            r8 = r1 << 2;
                        } else {
                            r3 = lsrr(*G<u32>(r4 + 0x948), ((r1 << 2) - 0x20)) & 0xf;
                            r8 = (r1 << 2) - 0x20;
                        }
                        if (r12 != r3) goto L_115a0c;
                        t144 = *G<u32>(r9 + 4);
                        t145 = *G<u32>(r2 + 4);
                        cnd_115a90 = (s32)(r1 + 1) < (s32)r6;
                        r9 = t144;
                        r2 = t145;
                        r1 = r1 + 1;
                        if (cnd_115a90) goto L_1159b4;
                    }
                L_115aa4:
                    r1 = 0;
                    r3 = (((s32)r7 > (s32)0) ? (fr + 0xb0) : r3);
                    if ((s32)r7 > (s32)0) {
                    L_115ab4:
                        t146 = *G<u32>(r3 + (r1 << 2));
                        t147 = *G<u32>((r4 + (r1 << 2)) + 0x8f8);
                        r2 = t147;
                        r12 = t146;
                        if (t146 != t147) goto L_115d34;
                        cnd_115ac8 = (s32)(r1 + 1) < (s32)r7;
                        r1 = r1 + 1;
                        if (cnd_115ac8) goto L_115ab4;
                    }
                    t148 = *G<u32>(fr + 0x18);
                    if (t148 != 0) { t149 = *G<u8>(r5 + 0x81c); }
                    r1 = ((t148 != 0) ? t149 : t148);
                    if (!((t148 == 0) || (((t148 != 0) ? t149 : t148) == 0))) {
                        t150 = *G<u8>(r5 + 0x19);
                        t151 = *G<u32>(fr + 0x20);
                        if (t150 != 0) { t152 = *G<u32>(r5 + 0x6e4); }
                        r2 = t150;
                        r1 = t151;
                        r3 = ((t150 != 0) ? t152 : r3);
                        if (t150 == 0) {
                            t153 = *G<u32>(r5 + 0x6a0);
                            t154 = *G<u32>(r5 + 0x6e4);
                            r2 = t153;
                            r3 = (((s32)t153 < (s32)t154) ? (t153 & 0xfffffff0) : t154);
                        }
                        t155 = *G<u32>(r5 + 0x6e4);
                        if (t155 == r3) { t156 = *G<u8>(r4 + 0x425); }
                        r2 = ((t155 == r3) ? t156 : t155);
                        if (!((t155 != r3) || (((t155 == r3) ? t156 : t155) != 0))) {
                            t157 = *G<u32>(r0);
                            t158 = *G<u32>(r4 + 0x94c);
                            t159 = *G<u32>((r5 + (t157 << 2)) + 0x6a4);
                            r12 = t159 - r3;
                            r2 = t158;
                            if ((t159 - r3) == t158) goto L_115ba0;
                        }
                        t160 = *G<u32>(r0);
                        t161 = *G<u32>(r4 + 0x93c);
                        r2 = *G<u32>((r5 + (t160 << 2)) + 0x6a4) - r3;
                        r1 = t161;
                        r0 = 1;
                        if ((s32)t161 > (s32)1) {
                        L_115b5c:
                            t163 = *G<u32>(r4 + 0x94c);
                            t164 = *G<u32>((r4 + ((r0 + (r0 << 1)) << 2)) + 0x94c);
                            *G<u32>((r4 + ((r0 + (r0 << 1)) << 2)) + 0x94c) = (t164 - t163) + r2;
                            t165 = *G<u32>(r4 + 0x93c);
                            cnd_115b5c = (s32)t165 > (s32)(r0 + 1);
                            r1 = t165;
                            r12 = (t164 - t163) + r2;
                            r0 = r0 + 1;
                            r8 = t164;
                            if (cnd_115b5c) goto L_115b5c;
                        }
                        *G<u32>(r4 + 0x94c) = r2;
                        t166 = *G<u32>(r5 + 0x6e4);
                        if (t166 == r3) { *G<u8>(r4 + 0x425) = ((t166 == r3) ? 0 : t166); }
                        r0 = ((t166 == r3) ? 0 : t166);
                        r1 = 0;
                    L_115ba0:
                        *G<u32>(r5 + 0x6e4) = r3;
                        *G<u32>(r4 + 0x940) = r3 >> 3;
                        r12 = r3 >> 3;
                        if (r1 != 0) {
                            t167 = *G<u32>(0x2f01ac);
                            t168 = *G<u32>(0x2f01a8);
                            r0 = t168;
                            r2 = 0x2f01a8;
                            r1 = t167;
                            if (t168 >= t167) goto L_1165a0;
                            *G<u32>(r0 + 4) = 0xf0200;
                            *G<u32>(r0) = r12;
                            *G<u32>(r2) = r0 + 8;
                            r3 = 0xf0200;
                            r6 = r0 + 8;
                            goto L_1165a0;
                        }
                        t169 = *G<u32>(fr + 0x20);
                        r0 = t169;
                        if (t169 != 0) {
                            t170 = *G<u32>(r4 + 0x93c);
                            t171 = (u32)sub_202BE0(0x200, (t170 + (t170 << 1)) + 1, r4 + 0x940);
                            r0 = t171;
                            r2 = r4 + 0x940;
                            r1 = (t170 + (t170 << 1)) + 1;
                            r3 = 0;
                            r14 = 0;
                            goto L_1165a0;
                        }
                        t172 = (u32)sub_202BE0(0x200, 0x27, r4 + 0x940);
                        t173 = *G<u32>(0x2f01a8);
                        t174 = *G<u32>(0x2f01ac);
                        r2 = t173;
                        r1 = 0x2f01a8;
                        r0 = t174;
                        r3 = 0x2f01ac;
                        r14 = 0;
                        if (t173 < t174) {
                            t175 = *G<u32>(r4 + 0x9dc);
                            *G<u32>(r2) = t175;
                            *G<u32>(r2 + 4) = 0xf02bb;
                            *G<u32>(r1) = r2 + 8;
                            r8 = t175;
                            r12 = 0xf02bb;
                            r9 = r2 + 8;
                        }
                        t176 = *G<u32>(r1);
                        t177 = *G<u32>(r3);
                        r2 = t176;
                        r0 = t177;
                        if (t176 < t177) {
                            t178 = *G<u32>(r4 + 0x9e0);
                            *G<u32>(r2) = t178;
                            *G<u32>(r2 + 4) = 0xf02bc;
                            *G<u32>(r1) = r2 + 8;
                            r8 = t178;
                            r12 = 0xf02bc;
                            r9 = r2 + 8;
                        }
                        t179 = *G<u8>(r4 + 0x424);
                        r0 = t179;
                        if (t179 != 0) {
                            t180 = *G<u32>(r1);
                            t181 = *G<u32>(r3);
                            r2 = t180;
                            r0 = t181;
                            if (t180 < t181) {
                                t182 = *G<u32>(r4 + 0x9e4);
                                *G<u32>(r2) = t182;
                                *G<u32>(r2 + 4) = 0xf028b;
                                *G<u32>(r1) = r2 + 8;
                                r8 = t182;
                                r12 = 0xf028b;
                                r9 = r2 + 8;
                            }
                            t183 = *G<u32>(r3);
                            t184 = *G<u32>(r1);
                            r2 = t183;
                            r0 = t184;
                            if (t184 < t183) {
                                t185 = *G<u32>(r4 + 0x9e8);
                                *G<u32>(r0 + 4) = 0xf028c;
                                *G<u32>(r0) = t185;
                                *G<u32>(r1) = r0 + 8;
                                r3 = 0xf028c;
                                r12 = t185;
                                r8 = r0 + 8;
                            }
                        }
                        t186 = *G<u32>(r4 + 0x870);
                        *G<u32>(r5 + 0x824) = r6 + r7;
                        *G<u32>(r5 + 0x820) = r6;
                        r1 = t186;
                        r2 = r6 + r7;
                        r0 = 0;
                        if ((s32)r6 > (s32)0) {
                        L_115ce8:
                            t187 = *G<u32>(r1);
                            *G<u32>((r5 + (r0 << 2)) + 0x828) = t187;
                            t188 = *G<u32>(r1 + 4);
                            cnd_115ce8 = (s32)r6 > (s32)(r0 + 1);
                            r3 = t187;
                            r2 = r5 + (r0 << 2);
                            r1 = t188;
                            r0 = r0 + 1;
                            if (cnd_115ce8) goto L_115ce8;
                        }
                        r1 = 0;
                        r3 = (((s32)r7 > (s32)0) ? (fr + 0xb0) : r3);
                        if ((s32)r7 <= (s32)0) goto L_1165a0;
                    L_115d14:
                        t189 = *G<u32>(r3 + (r1 << 2));
                        *G<u32>((r5 + (r0 << 2)) + 0x828) = t189;
                        cnd_115d14 = (s32)r7 > (s32)(r1 + 1);
                        r2 = t189;
                        r12 = r5 + (r0 << 2);
                        r1 = r1 + 1;
                        r0 = r0 + 1;
                        if (cnd_115d14) goto L_115d14;
                        goto L_1165a0;
                    }
                }
            }
        L_115d34:
            r2 = r0;
            r1 = 0;
            r10 = (((s32)r6 > (s32)0) ? 0 : r10);
            r12 = (((s32)r6 > (s32)0) ? (r6 - 1) : r12);
            if ((s32)r6 > (s32)0) {
            L_115d4c:
                *G<u32>((r4 + (r1 << 3)) + 0x7f0) = *G<u32>(r2);
                *G<u32>((r4 + (r1 << 2)) + 0x874) = *G<u32>((r5 + (*G<u32>(r2) << 2)) + 0x6a4);
                t193 = *G<u32>(r2);
                t194 = *G<u32>((r5 + ((t193 + (t193 << 1)) << 3)) + 0x464);
                *G<u32>((r4 + (r1 << 2)) + 0x8b4) = t194;
                if (r1 == r12) { *G<u32>((r4 + (r1 << 3)) + 0x7f4) = r10; }
                r9 = t194;
                r3 = r4 + (r1 << 3);
                r8 = r4 + (r1 << 2);
                if (r1 != r12) {
                    *G<u32>(r3 + 0x7f4) = r3 + 0x7f8;
                    t195 = *G<u32>(r2 + 4);
                    r8 = r3 + 0x7f8;
                    r2 = t195;
                }
                cnd_115d9c = (s32)(r1 + 1) < (s32)r6;
                r1 = r1 + 1;
                if (cnd_115d9c) goto L_115d4c;
            }
            r1 = 0;
            r3 = (((s32)r7 > (s32)0) ? (fr + 0xb0) : r3);
            if ((s32)r7 > (s32)0) {
            L_115db8:
                t196 = *G<u32>(r3 + (r1 << 2));
                *G<u32>((r4 + (r1 << 2)) + 0x8f8) = t196;
                cnd_115db8 = (s32)r7 > (s32)(r1 + 1);
                r12 = t196;
                r2 = r4 + (r1 << 2);
                r1 = r1 + 1;
                if (cnd_115db8) goto L_115db8;
            }
            *G<u32>(r4 + 0x870) = r4 + 0x7f0;
            *G<u32>(r4 + 0x8f4) = r6;
            *G<u32>(r4 + 0x938) = r7;
            t197 = *G<u32>(r5 + 0x5d8);
            r1 = *G<u8>(r5 + 0x19);
            if (t197 == 0) goto L_115f44;
            if (r1 == 0) goto L_115f54;
        L_115df8:
            t199 = *G<u32>(r5 + 0x6e4);
            *G<u32>(r4 + 0x940) = (u32)((s32)t199 >> 3);
            *G<u8>(r4 + 0x425) = 0;
            r2 = (u32)((s32)t199 >> 3);
            r1 = 0;
        L_115e0c:
            t200 = *G<u8>(r5 + 0x81c);
            r1 = t200;
            if (t200 == 0) goto L_1163b0;
            *G<u32>(fr + 0xf0) = 0;
            *G<u32>(fr + 0x104) = r5 + 0x458;
            *G<u32>(fr + 0xac) = r5 + 0x6a0;
            *G<u32>(fr + 0x10) = 0;
            *G<u32>(fr + 0x100) = r4 + 0x93c;
            *G<u32>(r4 + 0x93c) = 0;
            r12 = 0;
            r1 = r4 + 0x94c;
            r2 = 0;
            r3 = 1;
        L_115e58:
            *G<u32>((r4 + (r3 << 2)) + 0x940) = 0;
            cnd_115e58 = (s32)(r3 + 1) < (s32)0x27;
            r12 = r4 + (r3 << 2);
            r8 = 0;
            r3 = r3 + 1;
            if (cnd_115e58) goto L_115e58;
            *G<u32>(fr + 0x1c) = 1;
            r3 = 1;
            r12 = 0;
            if ((s32)r6 <= (s32)0) goto L_11633c;
            *G<u32>(fr + 0x10c) = r4 + 0x948;
            *G<u32>(fr + 0x110) = r4 + 0x944;
            r3 = r4 + 0x944;
        L_115e9c:
            t201 = *G<u32>(fr + 0xac);
            t202 = *G<u32>(r0);
            t203 = *G<u32>(r0 + 4);
            t204 = *G<u32>(t201 + 0x44);
            *G<u32>(fr + 0x108) = t203;
            t206 = *G<u32>((*G<u32>(fr + 0xac) + (t202 << 2)) + 4);
            t207 = *G<u32>((r5 + ((t202 + (t202 << 1)) << 3)) + 0x460);
            *G<u32>(fr + 0x24) = t206 - t204;
            r3 = ((t207 == 0x1400) ? 1 : 0);
            r8 = (r5 + ((t202 + (t202 << 1)) << 3)) + 0x458;
            r11 = t206;
            r9 = 0;
            r10 = t206 - t204;
            r14 = t207;
            if (t207 != 0x1400) {
                r10 = r14 - 0x1401;
                r3 = (((r14 - 0x1400) == 1) ? (((r14 - 0x1400) == 1) ? 1 : r9) : r3);
                r9 = (((r14 - 0x1400) == 1) ? 1 : r9);
                if ((r14 - 0x1400) != 1) {
                    r3 = ((r10 == 1) ? ((r10 == 1) ? 2 : r9) : r3);
                    r9 = ((r10 == 1) ? 2 : r9);
                    if (r10 != 1) {
                        r9 = ((r10 == 5) ? 3 : r9);
                        r3 = ((r10 == 5) ? 4 : r3);
                    }
                }
            }
            t208 = *G<u32>(r8 + 4);
            r11 = t208;
            r10 = 0xfffffffc + (t208 << 2);
            r9 = r9 | (0xfffffffc + (t208 << 2));
            if ((s32)r12 >= (s32)8) goto L_115f84;
            t209 = *G<u32>(r4 + 0x944);
            t210 = *G<u32>(fr + 0x110);
            r10 = t209 | lslr(r9, (r12 << 2));
            r11 = r12 << 2;
            r9 = t210;
            goto L_115f98;
        L_115f44:
            if (r1 == 0) { *G<u8>(r5 + 0x81c) = ((r1 == 0) ? 0 : r1); }
            cnd_115f44 = r1 != 0;
            r1 = ((r1 == 0) ? 0 : r1);
            if (cnd_115f44) goto L_115df8;
        L_115f54:
            t211 = *G<u32>(r5 + 0x6a0);
            t212 = *G<u32>(r5 + 0x6e4);
            if ((s32)t211 < (s32)t212) { *G<u32>(r5 + 0x6e4) = (((s32)t211 < (s32)t212) ? (t211 & 0xfffffff0) : t212); }
            *G<u8>(r4 + 0x425) = (((s32)t211 >= (s32)t212) ? 0 : (((s32)t211 < (s32)t212) ? 1 : t211));
            t213 = *G<u32>(r5 + 0x6e4);
            *G<u32>(r4 + 0x940) = (u32)((s32)t213 >> 3);
            r1 = (u32)((s32)t213 >> 3);
            r2 = (((s32)t211 < (s32)t212) ? (t211 & 0xfffffff0) : t212);
            goto L_115e0c;
        L_115f84:
            t214 = *G<u32>(r4 + 0x948);
            t215 = *G<u32>(fr + 0x10c);
            r11 = (r12 << 2) - 0x20;
            r10 = t214 | lslr(r9, ((r12 << 2) - 0x20));
            r9 = t215;
        L_115f98:
            *G<u32>(r9) = r10;
            t216 = *G<u32>(r8 + 0xc);
            r9 = t216;
            if (t216 == 0) goto L_116004;
            t217 = *G<u32>(fr + 0x1c);
            t218 = *G<u32>(r8 + 4);
            t219 = *G<u32>(fr + 0x10);
            *G<u32>(fr + 0x10) = (((t219 + r3) - 1) & ~(r3 - 1)) + (t218 * r3);
            *G<u32>(fr + 0x1c) = ((r3 > t217) ? r3 : ((r3 <= t217) ? t217 : r14));
            r9 = ((t219 + r3) - 1) & ~(r3 - 1);
            r11 = t218 * r3;
            r10 = (t219 + r3) - 1;
            r14 = ((r3 > t217) ? r3 : ((r3 <= t217) ? t217 : r14));
            r3 = (((t219 + r3) - 1) & ~(r3 - 1)) + (t218 * r3);
            if (r2 == 0) goto L_11604c;
            if (r2 >= 8) goto L_116078;
        L_115ff0:
            t220 = *G<u32>(r1 + 4);
            *G<u32>(r1 + 4) = t220 | lslr(r12, (r2 << 2));
            r0 = t220 | lslr(r12, (r2 << 2));
            r3 = r2 << 2;
            goto L_11608c;
        L_116004:
            t221 = *G<u32>(fr + 0x24);
            t222 = *G<u32>(r8 + 4);
            *G<u32>(r1) = t221;
            t223 = *G<u32>(r1 + 4);
            *G<u32>(r1 + 4) = t223 | r12;
            t224 = *G<u32>(r1 + 8);
            *G<u32>(r1 + 8) = (0x10000000 | ((t222 * r3) << 0x10)) | t224;
            t225 = *G<u32>(r4 + 0x93c);
            t226 = *G<u32>(fr + 0x100);
            *G<u32>(t226) = t225 + 1;
            r0 = t226;
            r8 = t224;
            r9 = t223 | r12;
            r3 = t225 + 1;
            r1 = r1 + 0xc;
            goto L_11632c;
        L_11604c:
            *G<u32>(r1) = *G<u32>(fr + 0x24);
            t228 = *G<u32>(r0);
            t229 = *G<u32>(fr + 0xac);
            t230 = *G<u32>(r8 + 0xc);
            *G<u32>(fr + 0xf0) = t230;
            t231 = *G<u32>((t229 + (t228 << 2)) + 4);
            *G<u32>(fr + 0xfc) = t230 + t231;
            r3 = t231;
            r9 = t228;
            r0 = t230 + t231;
            goto L_115ff0;
        L_116078:
            t232 = *G<u32>(r1 + 8);
            *G<u32>(r1 + 8) = t232 | lslr(r12, ((r2 << 2) - 0x20));
            r3 = (r2 << 2) - 0x20;
            r0 = t232 | lslr(r12, ((r2 << 2) - 0x20));
        L_11608c:
            r0 = r12 + 1;
            r2 = r2 + 1;
            if ((r12 + 1) == r6) goto L_1161c8;
            t233 = *G<u32>(fr + 0x108);
            t234 = *G<u32>(fr + 0xac);
            t235 = *G<u32>(fr + 0x24);
            t236 = *G<u32>(t233);
            t237 = *G<u32>(t234 + 0x44);
            t238 = *G<u32>((t234 + (t236 << 2)) + 4);
            r0 = t236;
            r3 = t238;
            r10 = t235;
            r9 = t238 - t237;
            if ((t238 - t237) <= t235) goto L_1161c8;
            t239 = *G<u32>(fr + 0x104);
            t240 = *G<u32>(r8 + 0xc);
            t241 = *G<u32>((t239 + ((r0 + (r0 << 1)) << 3)) + 0xc);
            r10 = r0 + (r0 << 1);
            r8 = t240;
            r0 = t241;
            if (t240 != t241) goto L_1161c8;
            t242 = *G<u32>(fr + 0xfc);
            r0 = t242;
            if ((s32)r3 >= (s32)t242) goto L_1161c8;
            if (r2 != 0xc) { *G<u32>(fr + 0xf8) = ((r2 != 0xc) ? 0 : r0); }
            r0 = ((r2 != 0xc) ? 0 : r0);
            if (r2 == 0xc) goto L_1161c8;
        L_1160fc:
            t243 = *G<u32>(fr + 0x24);
            t244 = ((((((r9 - t243) - r11) >> 2) & 3) != 0) ? 1 : ((((r9 - t243) - r11) >> 2) & 3));
            r0 = ((r9 - t243) - r11) >> 2;
            r8 = 0xc - r2;
            r3 = t244 + ((((r9 - t243) - r11) >> 2) >> 2);
            if ((t244 + ((((r9 - t243) - r11) >> 2) >> 2)) > (0xc - r2)) goto L_1162e0;
            if (r0 == 0) goto L_1162b0;
            t245 = *G<u32>(fr + 0x10);
            *G<u32>(fr + 0x10) = ((t245 + 3) & 0xfffffffc) + (r0 << 2);
            r3 = ((t245 + 3) & 0xfffffffc) + (r0 << 2);
            if ((r0 & 3) == 0) goto L_116204;
            if (r2 >= 8) goto L_1161e0;
            t246 = *G<u32>(r1 + 4);
            *G<u32>(r1 + 4) = t246 | lslr(((r0 & 3) + 0xb), (r2 << 2));
            r9 = t246;
            r8 = (r0 & 3) + 0xb;
            r3 = t246 | lslr(((r0 & 3) + 0xb), (r2 << 2));
            goto L_1161fc;
        L_1161c8:
            *G<u32>(fr + 0xf8) = 1;
            t247 = *G<u32>(r1);
            t248 = *G<u32>(fr + 0xf0);
            r0 = t248;
            r3 = t247;
            r9 = t247 + t248;
            goto L_1160fc;
        L_1161e0:
            t249 = *G<u32>(r1 + 8);
            *G<u32>(r1 + 8) = t249 | lslr(((r0 & 3) + 0xb), ((r2 << 2) - 0x20));
            r3 = t249 | lslr(((r0 & 3) + 0xb), ((r2 << 2) - 0x20));
            r9 = t249;
            r8 = (r0 & 3) + 0xb;
        L_1161fc:
            r2 = r2 + 1;
            r0 = r0 & 0xfffffffc;
        L_116204:
            r3 = ((((r0 + 0x80000001) < r0) && ((r0 + 0x80000001) != 0)) ? 0xf : r3);
            if (!(((r0 + 0x80000001) >= r0) || ((r0 + 0x80000001) == 0))) {
            L_116210:
                if (r2 < 8) {
                    t250 = *G<u32>(r1 + 4);
                    *G<u32>(r1 + 4) = t250 | lslr(r3, (r2 << 2));
                    r9 = t250;
                    r8 = t250 | lslr(r3, (r2 << 2));
                } else {
                    t251 = *G<u32>(r1 + 8);
                    *G<u32>(r1 + 8) = t251 | lslr(r3, ((r2 << 2) - 0x20));
                    r8 = t251 | lslr(r3, ((r2 << 2) - 0x20));
                    r9 = t251;
                }
                cnd_116240 = r0 != 4;
                r0 = r0 - 4;
                r2 = r2 + 1;
                if (cnd_116240) goto L_116210;
            } else {
                t252 = *G<u32>(r1 + 4);
                t253 = (s32)(0 - (u32)((s32)((0xfffffffd - r0) + ((u32)((s32)(0xfffffffd - r0) >> 0x1f) >> 0x1e)) >> 2)) <= (s32)0;
                r3 = (u32)((s32)(0xfffffffd - r0) >> 0x1f);
                r8 = t252;
                r14 = (0xfffffffd - r0) + ((u32)((s32)(0xfffffffd - r0) >> 0x1f) >> 0x1e);
                r0 = 0 - (u32)((s32)((0xfffffffd - r0) + ((u32)((s32)(0xfffffffd - r0) >> 0x1f) >> 0x1e)) >> 2);
                if (t253 == 0) {
                    r9 = *G<u32>(r1 + 8);
                    r3 = 0;
                    r11 = 0xf;
                L_116280:
                    t255 = (((r2 + r3) >= 8) ? (((r2 + r3) << 2) - 0x20) : ((r2 + r3) << 2));
                    cnd_116280 = r0 != 1;
                    r10 = lslr(r11, t255);
                    r8 = (((r2 + r3) < 8) ? (r8 | lslr(r11, t255)) : r8);
                    r9 = (((r2 + r3) >= 8) ? (r9 | lslr(r11, t255)) : r9);
                    r0 = r0 - 1;
                    r3 = r3 + 1;
                    if (cnd_116280) goto L_116280;
                    *G<u32>(r1 + 4) = r8;
                    *G<u32>(r1 + 8) = r9;
                    r2 = r2 - (u32)((s32)r14 >> 2);
                }
            }
        L_1162b0:
            t256 = *G<u32>(fr + 0xf8);
            r0 = t256;
            if (t256 == 0) goto L_11632c;
            t257 = *G<u32>(fr + 0x1c);
            t258 = *G<u32>(fr + 0x10);
            t259 = *G<u32>(fr + 0xf0);
            r0 = ((t258 + t257) - 1) & ~(t257 - 1);
            r3 = t259;
            if ((((t258 + t257) - 1) & ~(t257 - 1)) == t259) goto L_1162ec;
        L_1162e0:
            *G<u8>(r5 + 0x81c) = 0;
            r0 = 0;
            goto L_1163b0;
        L_1162ec:
            t260 = *G<u32>(fr + 0xf0);
            t261 = *G<u32>(r1 + 8);
            *G<u32>(fr + 0x1c) = 1;
            *G<u32>(fr + 0x10) = 0;
            *G<u32>(r1 + 8) = ((t260 << 0x10) | (r2 << 0x1c)) | t261;
            t262 = *G<u32>(r4 + 0x93c);
            t263 = *G<u32>(fr + 0x100);
            *G<u32>(t263) = t262 + 1;
            r0 = t263;
            r3 = t262 + 1;
            r8 = t260 << 0x10;
            r1 = r1 + 0xc;
            r2 = 0;
        L_11632c:
            t264 = *G<u32>(fr + 0x108);
            cnd_11632c = (s32)(r12 + 1) < (s32)r6;
            r0 = t264;
            r12 = r12 + 1;
            if (cnd_11632c) goto L_115e9c;
        L_11633c:
            t265 = *G<u8>(r5 + 0x81c);
            r0 = t265;
            if (t265 != 0) {
                t266 = (((s32)r7 > (s32)0) ? ((((s32)r7 > (s32)0) ? (r4 + 0x800) : r1) + 0x148) : (((s32)r7 > (s32)0) ? (r4 + 0x800) : r1));
                r1 = t266;
                r0 = 0;
                r2 = (((s32)r7 > (s32)0) ? 0x10000 : r2);
                if ((s32)r7 > (s32)0) {
                L_116360:
                    t267 = *G<u32>(r4 + 0x948);
                    *G<u32>(r1) = t267 | lslr(r2, (r0 + r6));
                    cnd_116360 = (s32)r7 > (s32)(r0 + 1);
                    r3 = t267 | lslr(r2, (r0 + r6));
                    r12 = t267;
                    r0 = r0 + 1;
                    if (cnd_116360) goto L_116360;
                }
                if (r6 != 0) {
                    t268 = *G<u32>(r4 + 0x948);
                    *G<u32>(r4 + 0x948) = t268 | (0xf0000000 + ((r6 + r7) << 0x1c));
                    r1 = t268 | (0xf0000000 + ((r6 + r7) << 0x1c));
                    r2 = 0xf0000000 + ((r6 + r7) << 0x1c);
                    r3 = 0xf0000000;
                }
                t269 = *G<u8>(r5 + 0x19);
                if (t269 == 0) { t270 = *G<u32>(r4 + 0x93c); }
                r0 = ((t269 == 0) ? t270 : t269);
                if ((t269 == 0) && (((t269 == 0) ? t270 : t269) == 0xc)) goto L_1162e0;
            }
        L_1163b0:
            *G<u32>(r5 + 0x820) = r6;
            *G<u32>(r5 + 0x824) = r6 + r7;
            t271 = *G<u32>(r4 + 0x870);
            *G<u32>(r4 + 0x9dc) = 0;
            *G<u32>(r4 + 0x9e0) = 0;
            *G<u32>(r4 + 0x9e4) = 0x76543210;
            *G<u32>(r4 + 0x9e8) = 0xfedcba98;
            r0 = 0;
            r8 = 0x76543210;
            r9 = 0xfedcba98;
            r1 = t271;
            r3 = 0;
            r2 = r4 + 0x9e0;
            r12 = r4 + 0x9dc;
            if ((s32)r6 > (s32)0) goto L_1163f8;
            goto L_116464;
        L_1163f0:
            if ((s32)r0 >= (s32)8) goto L_116420;
        L_1163f8:
            t272 = *G<u32>(r1);
            t273 = *G<u32>(r4 + 0x9dc);
            t274 = *G<u32>((r4 + ((t272 + (t272 << 1)) << 2)) + 0x358);
            *G<u32>(r12) = t273 | lslr((t274 & 0xf), (r0 << 2));
            r8 = t274 & 0xf;
            r3 = t273 | lslr((t274 & 0xf), (r0 << 2));
            r9 = r0 << 2;
            goto L_116448;
        L_116420:
            t275 = *G<u32>(r1);
            t276 = *G<u32>(r4 + 0x9e0);
            t277 = *G<u32>((r4 + ((t275 + (t275 << 1)) << 2)) + 0x358);
            *G<u32>(r2) = t276 | lslr((t277 & 0xf), ((r0 << 2) - 0x20));
            r8 = t277 & 0xf;
            r9 = (r0 << 2) - 0x20;
            r3 = t276 | lslr((t277 & 0xf), ((r0 << 2) - 0x20));
        L_116448:
            t278 = *G<u32>(r1);
            *G<u32>((r5 + (r0 << 2)) + 0x828) = t278;
            t279 = *G<u32>(r1 + 4);
            cnd_116448 = (s32)(r0 + 1) < (s32)r6;
            r8 = t278;
            r3 = r5 + (r0 << 2);
            r1 = t279;
            r0 = r0 + 1;
            if (cnd_116448) goto L_1163f0;
        L_116464:
            r1 = 0;
            r3 = (((s32)r7 > (s32)0) ? (fr + 0xb0) : r3);
            if ((s32)r7 > (s32)0) {
            L_116474:
                r6 = *G<u32>(r3 + (r1 << 2));
                if ((s32)r0 < (s32)8) {
                    t281 = *G<u32>(r4 + 0x9dc);
                    t282 = *G<u32>((r4 + ((r6 + (r6 << 1)) << 2)) + 0x358);
                    *G<u32>(r12) = t281 | lslr((t282 & 0xf), (r0 << 2));
                    r6 = t281 | lslr((t282 & 0xf), (r0 << 2));
                    r8 = t281;
                    r9 = r0 << 2;
                } else {
                    t283 = *G<u32>(r4 + 0x9e0);
                    t284 = *G<u32>((r4 + ((r6 + (r6 << 1)) << 2)) + 0x358);
                    *G<u32>(r2) = t283 | lslr((t284 & 0xf), ((r0 << 2) - 0x20));
                    r6 = t283 | lslr((t284 & 0xf), ((r0 << 2) - 0x20));
                    r8 = (r0 << 2) - 0x20;
                    r9 = t283;
                }
                t285 = *G<u32>(r3 + (r1 << 2));
                *G<u32>((r5 + (r0 << 2)) + 0x828) = t285;
                cnd_1164c8 = (s32)(r1 + 1) < (s32)r7;
                r6 = t285;
                r8 = r5 + (r0 << 2);
                r1 = r1 + 1;
                r0 = r0 + 1;
                if (cnd_1164c8) goto L_116474;
            }
            t286 = (u32)sub_202BE0(0x200, 0x27, r4 + 0x940);
            t287 = *G<u32>(0x2f01a8);
            t288 = *G<u32>(0x2f01ac);
            r2 = t288;
            r1 = 0x2f01ac;
            r0 = t287;
            r3 = 0x2f01a8;
            r14 = 0;
            if (t287 < t288) {
                t289 = *G<u32>(r4 + 0x9dc);
                *G<u32>(r0 + 4) = 0xf02bb;
                *G<u32>(r0) = t289;
                *G<u32>(r3) = r0 + 8;
                r6 = 0xf02bb;
                r12 = t289;
                r7 = r0 + 8;
            }
            t290 = *G<u32>(r3);
            t291 = *G<u32>(r1);
            r2 = t290;
            r0 = t291;
            if (t290 < t291) {
                t292 = *G<u32>(r4 + 0x9e0);
                *G<u32>(r2) = t292;
                *G<u32>(r2 + 4) = 0xf02bc;
                *G<u32>(r3) = r2 + 8;
                r6 = t292;
                r12 = 0xf02bc;
                r7 = r2 + 8;
            }
            t293 = *G<u8>(r4 + 0x424);
            r0 = t293;
            if (t293 != 0) {
                t294 = *G<u32>(r3);
                t295 = *G<u32>(r1);
                r2 = t294;
                r0 = t295;
                if (t294 < t295) {
                    t296 = *G<u32>(r4 + 0x9e4);
                    *G<u32>(r2) = t296;
                    *G<u32>(r2 + 4) = 0xf028b;
                    *G<u32>(r3) = r2 + 8;
                    r6 = t296;
                    r12 = 0xf028b;
                    r7 = r2 + 8;
                }
                t297 = *G<u32>(r1);
                t298 = *G<u32>(r3);
                r1 = t297;
                r0 = t298;
                if (t298 < t297) {
                    t299 = *G<u32>(r4 + 0x9e8);
                    *G<u32>(r0 + 4) = 0xf028c;
                    *G<u32>(r0) = t299;
                    *G<u32>(r3) = r0 + 8;
                    r2 = 0xf028c;
                    r12 = t299;
                    r6 = r0 + 8;
                }
            }
        }
    L_1165a0:
        t300 = *G<u8>(r5 + 0x81c);
        r0 = t300;
        if (t300 != 0) {
            t302 = *G<u32>(*G<u32>(fr + 0x854));
            r0 = t302;
            r1 = 0x80c2;
            if ((t302 & 0x80c2) != 0) {
                t303 = *G<u32>(r5 + 0x824);
                t304 = *G<u32>(r5 + 0x820);
                r0 = t303;
                r2 = t304;
                if (t303 > t304) {
                    r8 = 0xf0232;
                    r0 = 0x2f01a8;
                    r7 = 0xf0232 | (u32)((s32)r1 >> 6);
                    r11 = 0xf0232 + (u32)((s32)r1 >> 0xe);
                    r14 = (0xf0232 | (u32)((s32)r1 >> 6)) + (u32)((s32)r1 >> 0xe);
                    r1 = 0x2f01ac;
                L_1165e8:
                    t305 = *G<u32>(r0);
                    t306 = *G<u32>((r5 + (r2 << 2)) + 0x828);
                    t307 = *G<u32>(r1);
                    r12 = t306;
                    r3 = t305;
                    r6 = t307;
                    if (t305 < t307) {
                        *G<u32>(r3) = r2;
                        *G<u32>(r3 + 4) = r8;
                        *G<u32>(r0) = r3 + 8;
                        r9 = r3 + 8;
                    }
                    t308 = *G<u32>(r0);
                    t309 = *G<u32>(r1);
                    r3 = t308;
                    r6 = t309;
                    if (t308 < t309) {
                        t310 = *G<u32>((r5 + ((r12 + (r12 << 1)) << 2)) + 0x398);
                        *G<u32>(r3 + 4) = r7;
                        *G<u32>(r3) = t310;
                        *G<u32>(r0) = r3 + 8;
                        r9 = t310;
                        r10 = r3 + 8;
                    }
                    t311 = *G<u32>(r0);
                    t312 = *G<u32>(r1);
                    r3 = t311;
                    r6 = t312;
                    if (t311 < t312) {
                        t313 = *G<u32>((r5 + ((r12 + (r12 << 1)) << 2)) + 0x39c);
                        *G<u32>(r3) = t313;
                        *G<u32>(r3 + 4) = r11;
                        *G<u32>(r0) = r3 + 8;
                        r9 = t313;
                        r10 = r3 + 8;
                    }
                    t314 = *G<u32>(r1);
                    t315 = *G<u32>(r0);
                    r6 = t314;
                    r3 = t315;
                    if (t315 < t314) {
                        t316 = *G<u32>((r5 + ((r12 + (r12 << 1)) << 2)) + 0x3a0);
                        *G<u32>(r3) = t316;
                        *G<u32>(r3 + 4) = r14;
                        *G<u32>(r0) = r3 + 8;
                        r6 = t316;
                        r9 = r3 + 8;
                    }
                    t317 = *G<u32>(r5 + 0x824);
                    cnd_116688 = t317 > (r2 + 1);
                    r3 = t317;
                    r2 = r2 + 1;
                    if (cnd_116688) goto L_1165e8;
                }
            }
        }
    }
    t318 = *G<u32>(r5 + 4);
    r0 = t318;
    if (t318 != 0) {
        t319 = *G<u32>(fr + 0x858);
        r1 = t319 & 0x10;
        if ((r0 & (t319 & 0x10)) != 0) {
            *G<u32>(r4 + 0x1bc) = 0xffffffff;
            *G<u32>(r4 + 0x1b8) = 0xffffffff;
            *G<u32>(r4 + 0x1b4) = 0xffffffff;
            t320 = *G<u32>(0x2f0228);
            r0 = 0x2f0228;
            r3 = 0xffffffff;
            r2 = t320;
            r1 = 0;
            if (t320 != 0xbd) {
                t321 = *G<u32>(r0 - 0x68);
                r2 = r0 - 0x70;
                r12 = r4 + 0x426;
                r6 = t321;
                r7 = 1;
            L_1166ec:
                t322 = *G<u32>(r0 + (r1 << 2));
                t323 = *G<u8>(t322 + r12);
                r2 = t322;
                r8 = t323;
                if (t323 != 0) {
                    *G<u32>((r6 + (r2 << 2)) + 0x100c) = ~*G<u32>((r4 + (r2 << 2)) + 0x4e4);
                    t325 = *G<u32>(r0 + (r1 << 2));
                    t326 = *G<u32>((r4 + ((u32)((s32)t325 >> 5) << 2)) + 0x7d8);
                    *G<u32>((r4 + ((u32)((s32)t325 >> 5) << 2)) + 0x7d8) = t326 | lslr(r7, (t325 & 0x1f));
                    r8 = t326 | lslr(r7, (t325 & 0x1f));
                    r2 = r4 + ((u32)((s32)t325 >> 5) << 2);
                    r9 = t325 & 0x1f;
                }
                t327 = *G<u32>(r0 + ((r1 + 1) << 2));
                r1 = r1 + 1;
                r2 = t327;
                if (t327 != 0xbd) goto L_1166ec;
            }
            t328 = *G<u8>(r4 + 0x424);
            r0 = t328;
            if (t328 != 0) {
                *G<u32>(r4 + 0x350) = r3;
                *G<u32>(r4 + 0x34c) = r3;
                *G<u32>(r4 + 0x348) = r3;
                t329 = *G<u32>(0x2f0240);
                r2 = 0x2f0240;
                r0 = t329;
                r1 = 0;
                if (t329 != 0xbd) {
                    t330 = *G<u32>(r2 - 0x80);
                    r0 = r2 - 0x88;
                    r3 = r4 + 0x426;
                    r12 = t330;
                    r6 = 1;
                L_116780:
                    t331 = *G<u32>(r2 + (r1 << 2));
                    t332 = *G<u8>(t331 + r3);
                    r0 = t331;
                    r7 = t332;
                    if (t332 != 0) {
                        *G<u32>((r12 + (r0 << 2)) + 0x100c) = ~*G<u32>((r4 + (r0 << 2)) + 0x4e4);
                        t334 = *G<u32>(r2 + (r1 << 2));
                        t335 = *G<u32>((r4 + ((u32)((s32)t334 >> 5) << 2)) + 0x7d8);
                        *G<u32>((r4 + ((u32)((s32)t334 >> 5) << 2)) + 0x7d8) = t335 | lslr(r6, (t334 & 0x1f));
                        r7 = t335 | lslr(r6, (t334 & 0x1f));
                        r0 = r4 + ((u32)((s32)t334 >> 5) << 2);
                        r8 = t334 & 0x1f;
                    }
                    t336 = *G<u32>(r2 + ((r1 + 1) << 2));
                    r1 = r1 + 1;
                    r0 = t336;
                    if (t336 != 0xbd) goto L_116780;
                }
            }
        }
        t337 = *G<u32>(fr + 0x858);
        t338 = *G<u32>(r5 + 4);
        r0 = t337 & 0x20;
        r1 = t338;
        if (((t337 & 0x20) & t338) != 0) {
            t339 = *G<u32>(0x2f0258);
            r1 = 0x2f0258;
            r0 = 0;
            r2 = t339;
            if (t339 != 0xbd) {
                t340 = *G<u32>(r1 - 0x98);
                r2 = r1 - 0xa0;
                r12 = r4 + 0x426;
                r6 = t340;
                r3 = 1;
            L_116810:
                t341 = *G<u32>(r1 + (r0 << 2));
                t342 = *G<u8>(t341 + r12);
                r2 = t341;
                r7 = t342;
                if (t342 != 0) {
                    *G<u32>((r6 + (r2 << 2)) + 0x100c) = ~*G<u32>((r4 + (r2 << 2)) + 0x4e4);
                    t344 = *G<u32>(r1 + (r0 << 2));
                    t345 = *G<u32>((r4 + ((u32)((s32)t344 >> 5) << 2)) + 0x7d8);
                    *G<u32>((r4 + ((u32)((s32)t344 >> 5) << 2)) + 0x7d8) = t345 | lslr(r3, (t344 & 0x1f));
                    r7 = t345 | lslr(r3, (t344 & 0x1f));
                    r2 = r4 + ((u32)((s32)t344 >> 5) << 2);
                    r8 = t344 & 0x1f;
                }
                t346 = *G<u32>(r1 + ((r0 + 1) << 2));
                r0 = r0 + 1;
                r2 = t346;
                if (t346 != 0xbd) goto L_116810;
            }
        }
        t347 = *G<u32>(fr + 0x858);
        t348 = *G<u32>(r5 + 4);
        r0 = t347 & 2;
        r1 = t348;
        if (((t347 & 2) & t348) != 0) {
            t349 = *G<u32>(0x2f01c8);
            r1 = 0x2f01c8;
            r0 = 0;
            r2 = t349;
            if (t349 != 0xbd) {
                t350 = *G<u32>(r1 - 8);
                r2 = r1 - 0x10;
                r12 = r4 + 0x426;
                r3 = t350;
                r6 = 1;
            L_1168a0:
                t351 = *G<u32>(r1 + (r0 << 2));
                t352 = *G<u8>(t351 + r12);
                r2 = t351;
                r7 = t352;
                if (t352 != 0) {
                    *G<u32>(0x100c + (r3 + (r2 << 2))) = ~*G<u32>((r4 + (r2 << 2)) + 0x4e4);
                    t354 = *G<u32>(r1 + (r0 << 2));
                    t355 = *G<u32>((r4 + ((u32)((s32)t354 >> 5) << 2)) + 0x7d8);
                    *G<u32>((r4 + ((u32)((s32)t354 >> 5) << 2)) + 0x7d8) = t355 | lslr(r6, (t354 & 0x1f));
                    r7 = t355 | lslr(r6, (t354 & 0x1f));
                    r8 = t354 & 0x1f;
                    r2 = r4 + ((u32)((s32)t354 >> 5) << 2);
                }
                t356 = *G<u32>(r1 + ((r0 + 1) << 2));
                r0 = r0 + 1;
                r2 = t356;
                if (t356 != 0xbd) goto L_1168a0;
            }
        }
    }
    t357 = *G<u32>(fr + 0x858);
    r0 = t357;
    if ((t357 & 0x10) != 0) {
        t358 = *G<u32>(r4 + 0x1b4);
        if (t358 == 0) { t359 = *G<u32>(r4 + 0x1b8); }
        r0 = ((t358 == 0) ? t359 : t358);
        if (!((t358 != 0) || (((t358 == 0) ? t359 : t358) != 0))) {
            t360 = *G<u32>(r4 + 0x1bc);
            if (t360 == 0) { t361 = *G<u32>(r4 + 0x348); }
            r0 = ((t360 == 0) ? t361 : t360);
            if (!((t360 != 0) || (((t360 == 0) ? t361 : t360) != 0))) {
                t362 = *G<u32>(r4 + 0x34c);
                if (t362 == 0) { t363 = *G<u32>(r4 + 0x350); }
                r0 = ((t362 == 0) ? t363 : t362);
                if ((t362 == 0) && (((t362 == 0) ? t363 : t362) == 0)) goto L_116c58;
            }
        }
        t364 = *G<u32>(r4 + 0x1c0);
        r9 = t364;
        if (t364 != 0) {
            t365 = *G<u32>(r4 + 0x348);
            if (t365 == 0) { t366 = *G<u32>(r4 + 0x34c); }
            if ((t365 == 0) && (((t365 == 0) ? t366 : r1) == 0)) { t367 = *G<u32>(r4 + 0x350); }
            t368 = (((t365 == 0) && (((t365 == 0) ? t366 : r1) == 0)) ? t367 : ((t365 == 0) ? t366 : r1));
            cnd_116948 = ((t365 == 0) && (((t365 == 0) ? t366 : r1) == 0)) && (t368 == 0);
            r0 = t365;
            r1 = t368;
            if (!(cnd_116948)) {
                r2 = 0;
                r7 = 1;
                r12 = 0;
                r10 = 0;
                r6 = 0;
                if ((r0 & 1) == 0) {
                L_116980:
                    t369 = *G<u32>((r4 + ((r6 >> 5) << 2)) + 0x348);
                    t370 = ((lsrr(t369, (r6 & 0x1f)) == 0) ? (((lsrr(t369, (r6 & 0x1f)) == 0) ? (r6 & 0xffffffe0) : lsrr(t369, (r6 & 0x1f))) + 0x20) : r6);
                    t371 = r4 + ((((lsrr(t369, (r6 & 0x1f)) != 0) ? (t370 + 1) : t370) >> 5) << 2);
                    t372 = *G<u32>(t371 + 0x348);
                    t373 = (t372 & lslr(r7, (((lsrr(t369, (r6 & 0x1f)) != 0) ? (t370 + 1) : t370) & 0x1f))) == 0;
                    r1 = t372;
                    r0 = t371;
                    r3 = ((lsrr(t369, (r6 & 0x1f)) != 0) ? (t370 + 1) : t370) & 0x1f;
                    r6 = ((lsrr(t369, (r6 & 0x1f)) != 0) ? (t370 + 1) : t370);
                    if (t373 != 0) goto L_116980;
                }
                t374 = *G<u32>(r4 + 0x344);
                r0 = t374;
                if (t374 > r6) {
                L_1169c4:
                    t375 = *G<u32>((r4 + (r6 << 2)) + 0x1c4);
                    r0 = r4 + (r6 << 2);
                    r8 = t375;
                    if (r2 != 0) {
                        cnd_1169d4 = (r8 - r12) == r10;
                        r0 = r8 - r12;
                        r10 = (((r8 - r12) == r10) ? (r10 + 1) : r10);
                        if (cnd_1169d4) goto L_116a30;
                        t376 = *G<u32>(0x2f01ac);
                        t377 = *G<u32>(0x2f01a8);
                        fl_1169e4a = t377;
                        fl_1169e4b = t376;
                        r0 = t377;
                        r3 = 0x2f01a8;
                        r1 = t376;
                        if (t377 < t376) {
                            *G<u32>(r0 + 4) = 0xf0290;
                            *G<u32>(r0) = r12 | 0x80000000;
                            *G<u32>(r3) = r0 + 8;
                            fl_1169fca = fl_1169e4a;
                            fl_1169fcb = fl_1169e4b;
                            r14 = r3;
                            r12 = r12 | 0x80000000;
                            r11 = r0 + 8;
                            r3 = 0xf0290;
                        }
                        t378 = (u32)sub_202CC4(0x291, r10 << 2, r2);
                        r0 = t378;
                        r1 = 0;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                    }
                    r12 = r8;
                    r10 = 1;
                    r2 = r9 + (r6 << 4);
                L_116a30:
                    r0 = *G<u32>(r4 + 0x344);
                    r6 = r6 + 1;
                L_116a38:
                    t380 = *G<u32>((r4 + ((r6 >> 5) << 2)) + 0x348);
                    r8 = r6 & 0x1f;
                    r1 = t380;
                    if ((t380 & lslr(r7, (r6 & 0x1f))) == 0) {
                        goto L_116a68;
                    L_116a54:
                        t381 = ((lsrr(r1, r8) == 0) ? (((lsrr(r1, r8) == 0) ? (r6 & 0xffffffe0) : lsrr(r1, r8)) + 0x20) : r6);
                        sv_116a54_r1 = ((lsrr(r1, r8) == 0) ? (r6 & 0xffffffe0) : lsrr(r1, r8));
                        r6 = ((lsrr(r1, r8) != 0) ? (t381 + 1) : t381);
                        r1 = sv_116a54_r1;
                        goto L_116a38;
                    L_116a68:
                        if (r0 > r6) goto L_116a54;
                    }
                    if (r0 > r6) goto L_1169c4;
                    if (r2 != 0) {
                        t382 = *G<u32>(0x2f01a8);
                        t383 = *G<u32>(0x2f01ac);
                        r3 = 0x2f01a8;
                        r0 = t383;
                        r1 = t382;
                        if (t382 < t383) {
                            *G<u32>(r1 + 4) = 0xf0290;
                            *G<u32>(r1) = r12 | 0x80000000;
                            *G<u32>(r3) = r1 + 8;
                            r6 = 0xf0290;
                            r12 = r12 | 0x80000000;
                            r7 = r1 + 8;
                        }
                        t384 = (u32)sub_202CC4(0x291, r10 << 2, r2);
                        r0 = t384;
                        r1 = 0;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                    }
                }
            }
        }
        t385 = *G<u32>(r4 + 0x2c);
        r9 = t385;
        if (t385 != 0) {
            t386 = *G<u32>(r4 + 0x1b4);
            if (t386 == 0) { t387 = *G<u32>(r4 + 0x1b8); }
            if ((t386 == 0) && (((t386 == 0) ? t387 : r1) == 0)) { t388 = *G<u32>(r4 + 0x1bc); }
            t389 = (((t386 == 0) && (((t386 == 0) ? t387 : r1) == 0)) ? t388 : ((t386 == 0) ? t387 : r1));
            cnd_116ac8 = ((t386 == 0) && (((t386 == 0) ? t387 : r1) == 0)) && (t389 == 0);
            r0 = t386;
            r1 = t389;
            if (!(cnd_116ac8)) {
                r2 = 0;
                r8 = 1;
                r11 = 0;
                r12 = 0;
                r6 = 0;
                if ((r0 & 1) == 0) {
                L_116b00:
                    t390 = *G<u32>((r4 + ((r6 >> 5) << 2)) + 0x1b4);
                    t391 = ((lsrr(t390, (r6 & 0x1f)) == 0) ? (((lsrr(t390, (r6 & 0x1f)) == 0) ? (r6 & 0xffffffe0) : lsrr(t390, (r6 & 0x1f))) + 0x20) : r6);
                    t392 = r4 + ((((lsrr(t390, (r6 & 0x1f)) != 0) ? (t391 + 1) : t391) >> 5) << 2);
                    t393 = *G<u32>(t392 + 0x1b4);
                    t394 = (t393 & lslr(r8, (((lsrr(t390, (r6 & 0x1f)) != 0) ? (t391 + 1) : t391) & 0x1f))) == 0;
                    r0 = t392;
                    r1 = t393;
                    r3 = ((lsrr(t390, (r6 & 0x1f)) != 0) ? (t391 + 1) : t391) & 0x1f;
                    r6 = ((lsrr(t390, (r6 & 0x1f)) != 0) ? (t391 + 1) : t391);
                    if (t394 != 0) goto L_116b00;
                }
                t395 = *G<u32>(r4 + 0x1b0);
                r0 = t395;
                if (t395 > r6) {
                L_116b44:
                    t396 = *G<u32>((r4 + (r6 << 2)) + 0x30);
                    r0 = r4 + (r6 << 2);
                    r7 = t396;
                    if (r2 != 0) {
                        cnd_116b54 = (r7 - r11) == r12;
                        r0 = r7 - r11;
                        r12 = (((r7 - r11) == r12) ? (r12 + 1) : r12);
                        if (cnd_116b54) goto L_116bb0;
                        t397 = *G<u32>(0x2f01ac);
                        t398 = *G<u32>(0x2f01a8);
                        fl_116b64a = t398;
                        fl_116b64b = t397;
                        r0 = t398;
                        r3 = 0x2f01a8;
                        r1 = t397;
                        if (t398 < t397) {
                            *G<u32>(r0 + 4) = 0xf02c0;
                            *G<u32>(r0) = r11 | 0x80000000;
                            *G<u32>(r3) = r0 + 8;
                            fl_116b7ca = fl_116b64a;
                            fl_116b7cb = fl_116b64b;
                            r14 = r3;
                            r10 = r11 | 0x80000000;
                            r3 = 0xf02c0;
                            r11 = r0 + 8;
                        }
                        t399 = (u32)sub_202CC4(0x2c1, r12 << 2, r2);
                        r0 = t399;
                        r1 = 0;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                    }
                    r11 = r7;
                    r12 = 1;
                    r2 = r9 + (r6 << 4);
                L_116bb0:
                    r1 = *G<u32>(r4 + 0x1b0);
                    r6 = r6 + 1;
                L_116bb8:
                    t401 = *G<u32>((r4 + ((r6 >> 5) << 2)) + 0x1b4);
                    r3 = r6 & 0x1f;
                    r0 = r4 + ((r6 >> 5) << 2);
                    r10 = t401;
                    if ((t401 & lslr(r8, (r6 & 0x1f))) == 0) {
                        goto L_116be8;
                    L_116bd4:
                        t402 = ((lsrr(r10, r3) == 0) ? (((lsrr(r10, r3) == 0) ? (r6 & 0xffffffe0) : lsrr(r10, r3)) + 0x20) : r6);
                        r0 = ((lsrr(r10, r3) == 0) ? (r6 & 0xffffffe0) : lsrr(r10, r3));
                        r6 = ((lsrr(r10, r3) != 0) ? (t402 + 1) : t402);
                        goto L_116bb8;
                    L_116be8:
                        if (r1 > r6) goto L_116bd4;
                    }
                    if (r1 > r6) goto L_116b44;
                    if (r2 != 0) {
                        t403 = *G<u32>(0x2f01a8);
                        t404 = *G<u32>(0x2f01ac);
                        fl_116c00a = t403;
                        fl_116c00b = t404;
                        r1 = 0x2f01a8;
                        r0 = t404;
                        r3 = t403;
                        if (t403 < t404) {
                            *G<u32>(r3 + 4) = 0xf02c0;
                            *G<u32>(r3) = r11 | 0x80000000;
                            *G<u32>(r1) = r3 + 8;
                            r6 = 0xf02c0;
                            r8 = r11 | 0x80000000;
                            r7 = r3 + 8;
                        }
                        t405 = (u32)sub_202CC4(0x2c1, r12 << 2, r2);
                        r0 = t405;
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
L_116c58:
    t406 = *G<u32>(fr + 0x858);
    r0 = t406;
    f17 = 0.0f;
    if ((t406 & 0x400) != 0) {
        t408 = *G<u32>(*G<u32>(fr + 0x854));
        r0 = t408;
        if ((t408 & 4) != 0) {
            t409 = *G<float>(r4 + 0xe4c);
            if (t409 == f17) { t410 = *G<float>(((t409 == f17) ? (r5 + 0x4c) : (r4 + 0xc00))); }
            if (t409 == f17) { t411 = *G<float>(((t409 == f17) ? (r5 + 0x4c) : (r4 + 0xc00)) + 4); }
            t412 = *G<u8>(r5 + 0x54);
            t413 = ((t409 == f17) ? (((t409 == f17) ? t410 : f0) - ((t409 == f17) ? t411 : t409)) : ((t409 == f17) ? t411 : t409));
            if (t412 != 0) { t414 = *G<float>(r5 + 0x44); }
            t415 = (t412 == 0) || ((t412 != 0) ? (((t412 != 0) ? t414 : f2) == f17) : (t409 == f17));
            r0 = t412;
            f1 = ((t409 != f17) ? -t413 : t413);
            f0 = ((t409 != f17) ? f17 : ((t409 == f17) ? t410 : f0));
            f2 = ((t412 != 0) ? t414 : f2);
            if (t415 == 0) {
                t416 = *G<u32>(r5 + 0x68c);
                r0 = t416;
                f0 = f0 + f2 * ((t416 == 0) ? 1.5259021893143654e-05f : ((t416 != 0) ? 5.960465188081798e-08f : f3));
                f3 = ((t416 == 0) ? 1.5259021893143654e-05f : ((t416 != 0) ? 5.960465188081798e-08f : f3));
            }
            r0 = f2u(f1);
            r1 = f2u(f1) & 0x7fffffff;
            if ((f2u(f1) & 0x7fffffff) != 0) {
                r1 = ((r0 << 1) >> 0x18) - 0x40;
            }
            t417 = (((s32)r1 >= (s32)0) ? ((((s32)r1 >= (s32)0) ? (((r0 << 9) >> 0x10) | (r1 << 0x10)) : r1) | ((r0 >> 0x1f) << 0x17)) : ((r0 << 9) >> 0x10));
            r2 = (((s32)r1 < (s32)0) ? ((r0 >> 0x1f) << 0x17) : t417);
            r1 = (((s32)r1 >= (s32)0) ? (((r0 << 9) >> 0x10) | (r1 << 0x10)) : r1);
            r0 = ((f0 == f17) ? 0 : (r0 >> 0x1f));
            if (f0 != f17) {
                r0 = f2u(f0);
                r1 = f2u(f0) & 0x7fffffff;
                if ((f2u(f0) & 0x7fffffff) != 0) {
                    r1 = ((r0 << 1) >> 0x18) - 0x40;
                }
                t418 = (((s32)r1 >= (s32)0) ? ((((s32)r1 >= (s32)0) ? (((r0 << 9) >> 0x10) | (r1 << 0x10)) : r1) | ((r0 >> 0x1f) << 0x17)) : (r0 >> 0x1f));
                r3 = (r0 << 9) >> 0x10;
                sv_116d24_r0 = (((s32)r1 < (s32)0) ? (t418 << 0x17) : t418);
                r1 = (((s32)r1 >= (s32)0) ? (((r0 << 9) >> 0x10) | (r1 << 0x10)) : r1);
                r0 = sv_116d24_r0;
            }
            t419 = *G<u8>(r4 + 0x43d);
            *G<u8>(r4 + 0x43d) = t419 | 0xf;
            t420 = *G<u8>(r5 + 0xc);
            r3 = t419 | 0xf;
            r1 = t420;
            if (t420 != 0) {
                *G<u32>(r4 + 0x540) = r2;
                *G<u32>(r4 + 0x7d8) = *G<u32>(r4 + 0x7d8) | 0x800000;
                *G<u32>(r5) = *G<u32>(r5) | 0x80000;
                t423 = *G<u32>(r4 + 0x540);
                t424 = *G<u32>(0x2f01c0);
                *G<u32>(0x1068 + t424) = ~t423;
                r3 = t424;
                r1 = ~t423;
                r2 = 0x1068;
            } else {
                t425 = *G<u32>(r4 + 0x540);
                r1 = t425;
                if (t425 != r2) {
                    *G<u32>(r4 + 0x540) = r2;
                    t426 = *G<u32>(r4 + 0x7d8);
                    *G<u32>(r4 + 0x7d8) = t426 | 0x800000;
                    t427 = *G<u32>(r5);
                    *G<u32>(r5) = t427 | 0x80000;
                    r2 = t426 | 0x800000;
                    r1 = t427 | 0x80000;
                }
            }
            t428 = *G<u8>(r4 + 0x43e);
            *G<u8>(r4 + 0x43e) = t428 | 0xf;
            t429 = *G<u8>(r5 + 0xc);
            r2 = t428 | 0xf;
            r1 = t429;
            if (t429 != 0) {
                *G<u32>(r4 + 0x544) = r0;
                t430 = *G<u32>(r4 + 0x7d8);
                *G<u32>(r4 + 0x7d8) = t430 | 0x1000000;
                *G<u32>(r5) = *G<u32>(r5) | 0x80000;
                t432 = *G<u32>(r4 + 0x544);
                t433 = *G<u32>(0x2f01c0);
                *G<u32>(t433 + 0x106c) = ~t432;
                r2 = t430 | 0x1000000;
                r0 = t433 + 0x1000;
                r1 = ~t432;
            } else {
                t434 = *G<u32>(r4 + 0x544);
                r1 = t434;
                if (t434 != r0) {
                    *G<u32>(r4 + 0x544) = r0;
                    t435 = *G<u32>(r4 + 0x7d8);
                    *G<u32>(r4 + 0x7d8) = t435 | 0x1000000;
                    t436 = *G<u32>(r5);
                    *G<u32>(r5) = t436 | 0x80000;
                    r1 = t435 | 0x1000000;
                    r0 = t436 | 0x80000;
                }
            }
        }
    }
    t437 = *G<u32>(fr + 0x858);
    r0 = t437;
    if ((t437 & 0x20) != 0) {
        t438 = *G<u32>(r4 + 0x624);
        r1 = t438;
        r0 = 7 & ~t438;
        if ((7 & ~t438) == 0) {
            t439 = *G<u8>(r4 + 0xe74);
            r0 = 0x2f01b8;
            if (t439 != 0) {
                t440 = *G<u32>(r4 + 0x630);
                *G<u32>(*G<u32>(r0 + 8) + 0x1158) = t440;
                t442 = *G<u32>(r4 + 0x7e0);
                r2 = t440;
                r1 = t442 & 0xfff7ffff;
                r0 = r4 + 0x7e0;
            } else {
                t443 = *G<u32>(r0 + 8);
                *G<u32>(t443 + 0x1158) = ~*G<u32>(r4 + 0x630);
                t445 = *G<u32>(r4 + 0x7e0);
                r0 = r4 + 0x7e0;
                r1 = t445 | 0x80000;
            }
            *G<u32>(r0) = r1;
        }
        t446 = *G<u32>(r4 + 0x590);
        r0 = (((t446 & 1) != 0) ? 0 : t446);
        if ((t446 & 1) != 0) {
        L_116eb0:
            t447 = *G<u8>((r4 + (((r0 << 3) - r0) << 4)) + 0xa20);
            r1 = t447;
            if (t447 == 0) {
                cnd_116ec4 = (s32)(r0 + 1) < (s32)8;
                r0 = r0 + 1;
                if (cnd_116ec4) goto L_116eb0;
            }
        }
    }
    t448 = *G<u32>(fr + 0x858);
    r0 = t448;
    r14 = 0x33bed0;
    if ((t448 & 0x10) != 0) {
        t449 = *G<u32>(0x2f0240);
        r0 = 0x2f0240;
        r1 = 0;
        r2 = t449;
        if (t449 != 0xbd) {
            t450 = *G<u32>(r0 - 0x80);
            *G<u32>(fr + 0xc) = t450;
            r2 = t450;
            r6 = 0x2f01a8;
            r9 = r4 + 0x426;
            r3 = 1;
        L_116f10:
            t451 = *G<u32>(r0 + (r1 << 2));
            t452 = *G<u32>((r4 + ((u32)((s32)t451 >> 5) << 2)) + 0x7d8);
            r12 = t451;
            r7 = t451 & 0x1f;
            r2 = t452;
            if ((t452 & lslr(r3, (t451 & 0x1f))) != 0) {
                t453 = *G<u32>(fr + 0xc);
                t454 = *G<u8>(r12 + r9);
                r2 = t453 + (r12 << 2);
                r7 = (r4 + (r12 << 2)) + 0x4e4;
                r8 = (t453 + (r12 << 2)) + 0x100c;
                r12 = t454;
                if (t454 != 0) {
                    t455 = *G<u32>(r7);
                    t456 = *G<u32>(r8);
                    r10 = t455;
                    r2 = t456;
                    if (t455 != t456) {
                        t457 = *G<u32>(0x2f01ac);
                        t458 = *G<u32>(r6);
                        fl_116f64a = t457;
                        fl_116f64b = t458;
                        r2 = t458;
                        r11 = t457;
                        if (t457 > t458) {
                            *G<u32>(r2) = r10;
                            t460 = *G<u32>(r14 + (*G<u32>(r0 + (r1 << 2)) << 2));
                            *G<u32>(r2 + 4) = t460 | (r12 << 0x10);
                            *G<u32>(r6) = r2 + 8;
                            r10 = t460;
                            r11 = r2 + 8;
                            r12 = t460 | (r12 << 0x10);
                            r2 = r2 + 4;
                        }
                        t461 = *G<u32>(r7);
                        *G<u32>(r8) = t461;
                        r2 = t461;
                    }
                }
                t462 = *G<u32>(r0 + (r1 << 2));
                t463 = *G<u32>((r4 + ((u32)((s32)t462 >> 5) << 2)) + 0x7d8);
                *G<u32>((r4 + ((u32)((s32)t462 >> 5) << 2)) + 0x7d8) = t463 & ~lslr(r3, (t462 & 0x1f));
                r2 = r4 + ((u32)((s32)t462 >> 5) << 2);
                r7 = t462 & 0x1f;
                r12 = t463 & ~lslr(r3, (t462 & 0x1f));
            }
            t464 = *G<u32>(r0 + ((r1 + 1) << 2));
            r1 = r1 + 1;
            r2 = t464;
            if (t464 != 0xbd) goto L_116f10;
        }
        r0 = 0x2f0228;
        r1 = 0;
        goto L_11701c;
    L_11701c:
        t465 = *G<u32>(r0);
        r2 = t465;
        if (t465 != 0xbd) {
            t466 = *G<u32>(r0 - 0x68);
            *G<u32>(fr + 0xc) = t466;
            r2 = t466;
            r6 = 0x2f01a8;
            r9 = r4 + 0x426;
            r3 = 1;
        L_117044:
            t467 = *G<u32>(r0 + (r1 << 2));
            t468 = *G<u32>((r4 + ((u32)((s32)t467 >> 5) << 2)) + 0x7d8);
            r12 = t467;
            r7 = t467 & 0x1f;
            r2 = t468;
            if ((t468 & lslr(r3, (t467 & 0x1f))) != 0) {
                t469 = *G<u32>(fr + 0xc);
                t470 = *G<u8>(r12 + r9);
                r2 = t469 + (r12 << 2);
                r7 = (r4 + (r12 << 2)) + 0x4e4;
                r8 = (t469 + (r12 << 2)) + 0x100c;
                r12 = t470;
                if (t470 != 0) {
                    t471 = *G<u32>(r7);
                    t472 = *G<u32>(r8);
                    r10 = t471;
                    r2 = t472;
                    if (t471 != t472) {
                        t473 = *G<u32>(0x2f01ac);
                        t474 = *G<u32>(r6);
                        fl_117098a = t473;
                        fl_117098b = t474;
                        r2 = t474;
                        r11 = t473;
                        if (t473 > t474) {
                            *G<u32>(r2) = r10;
                            t476 = *G<u32>(r14 + (*G<u32>(r0 + (r1 << 2)) << 2));
                            *G<u32>(r2 + 4) = t476 | (r12 << 0x10);
                            *G<u32>(r6) = r2 + 8;
                            r10 = t476;
                            r11 = r2 + 8;
                            r12 = t476 | (r12 << 0x10);
                            r2 = r2 + 4;
                        }
                        t477 = *G<u32>(r7);
                        *G<u32>(r8) = t477;
                        r2 = t477;
                    }
                }
                t478 = *G<u32>(r0 + (r1 << 2));
                t479 = *G<u32>((r4 + ((u32)((s32)t478 >> 5) << 2)) + 0x7d8);
                *G<u32>((r4 + ((u32)((s32)t478 >> 5) << 2)) + 0x7d8) = t479 & ~lslr(r3, (t478 & 0x1f));
                r2 = r4 + ((u32)((s32)t478 >> 5) << 2);
                r7 = t478 & 0x1f;
                r12 = t479 & ~lslr(r3, (t478 & 0x1f));
            }
            t480 = *G<u32>(r0 + ((r1 + 1) << 2));
            r1 = r1 + 1;
            r2 = t480;
            if (t480 != 0xbd) goto L_117044;
        }
    }
    t481 = *G<u32>(fr + 0x858);
    r0 = t481;
    if ((t481 & 2) != 0) {
        t482 = *G<u32>(0x2f01c8);
        r0 = 0x2f01c8;
        r1 = 0;
        r2 = t482;
        if (t482 != 0xbd) {
            t483 = *G<u32>(r0 - 8);
            *G<u32>(fr + 0xc) = t483;
            r2 = t483;
            r6 = 0x2f01a8;
            r9 = r4 + 0x426;
            r3 = 1;
        L_117138:
            t484 = *G<u32>(r0 + (r1 << 2));
            t485 = *G<u32>((r4 + ((u32)((s32)t484 >> 5) << 2)) + 0x7d8);
            r12 = t484;
            r7 = t484 & 0x1f;
            r2 = t485;
            if ((t485 & lslr(r3, (t484 & 0x1f))) != 0) {
                t486 = *G<u32>(fr + 0xc);
                t487 = *G<u8>(r12 + r9);
                r2 = t486 + (r12 << 2);
                r7 = (r4 + (r12 << 2)) + 0x4e4;
                r8 = (t486 + (r12 << 2)) + 0x100c;
                r12 = t487;
                if (t487 != 0) {
                    t488 = *G<u32>(r7);
                    t489 = *G<u32>(r8);
                    r10 = t488;
                    r2 = t489;
                    if (t488 != t489) {
                        t490 = *G<u32>(0x2f01ac);
                        t491 = *G<u32>(r6);
                        fl_11718ca = t490;
                        fl_11718cb = t491;
                        r2 = t491;
                        r11 = t490;
                        if (t490 > t491) {
                            *G<u32>(r2) = r10;
                            t493 = *G<u32>(r14 + (*G<u32>(r0 + (r1 << 2)) << 2));
                            *G<u32>(r2 + 4) = t493 | (r12 << 0x10);
                            *G<u32>(r6) = r2 + 8;
                            r10 = t493;
                            r11 = r2 + 8;
                            r12 = t493 | (r12 << 0x10);
                            r2 = r2 + 4;
                        }
                        t494 = *G<u32>(r7);
                        *G<u32>(r8) = t494;
                        r2 = t494;
                    }
                }
                t495 = *G<u32>(r0 + (r1 << 2));
                t496 = *G<u32>((r4 + ((u32)((s32)t495 >> 5) << 2)) + 0x7d8);
                *G<u32>((r4 + ((u32)((s32)t495 >> 5) << 2)) + 0x7d8) = t496 & ~lslr(r3, (t495 & 0x1f));
                r2 = t496 & ~lslr(r3, (t495 & 0x1f));
                r12 = r4 + ((u32)((s32)t495 >> 5) << 2);
                r7 = t496;
            }
            t497 = *G<u32>(r0 + ((r1 + 1) << 2));
            r1 = r1 + 1;
            r2 = t497;
            if (t497 != 0xbd) goto L_117138;
        }
    }
    t498 = *G<u32>(fr + 0x858);
    r0 = t498;
    if ((t498 & 0x20) != 0) {
        t499 = *G<u32>(0x2f0258);
        r0 = 0x2f0258;
        r1 = 0;
        r2 = t499;
        if (t499 != 0xbd) {
            t500 = *G<u32>(r0 - 0x98);
            *G<u32>(fr + 0xc) = t500;
            r2 = t500;
            r6 = 0x2f01a8;
            r9 = r4 + 0x426;
            r3 = 1;
        L_11722c:
            t501 = *G<u32>(r0 + (r1 << 2));
            t502 = *G<u32>((r4 + ((u32)((s32)t501 >> 5) << 2)) + 0x7d8);
            r12 = t501;
            r7 = t501 & 0x1f;
            r2 = t502;
            if ((t502 & lslr(r3, (t501 & 0x1f))) != 0) {
                t503 = *G<u32>(fr + 0xc);
                t504 = *G<u8>(r12 + r9);
                r2 = t503 + (r12 << 2);
                r7 = (r4 + (r12 << 2)) + 0x4e4;
                r8 = (t503 + (r12 << 2)) + 0x100c;
                r12 = t504;
                if (t504 != 0) {
                    t505 = *G<u32>(r7);
                    t506 = *G<u32>(r8);
                    r10 = t505;
                    r2 = t506;
                    if (t505 != t506) {
                        t507 = *G<u32>(0x2f01ac);
                        t508 = *G<u32>(r6);
                        fl_117280a = t507;
                        fl_117280b = t508;
                        r2 = t508;
                        r11 = t507;
                        if (t507 > t508) {
                            *G<u32>(r2) = r10;
                            t510 = *G<u32>(r14 + (*G<u32>(r0 + (r1 << 2)) << 2));
                            *G<u32>(r2 + 4) = t510 | (r12 << 0x10);
                            *G<u32>(r6) = r2 + 8;
                            r10 = t510;
                            r11 = r2 + 8;
                            r12 = t510 | (r12 << 0x10);
                            r2 = r2 + 4;
                        }
                        t511 = *G<u32>(r7);
                        *G<u32>(r8) = t511;
                        r2 = t511;
                    }
                }
                t512 = *G<u32>(r0 + (r1 << 2));
                t513 = *G<u32>((r4 + ((u32)((s32)t512 >> 5) << 2)) + 0x7d8);
                *G<u32>((r4 + ((u32)((s32)t512 >> 5) << 2)) + 0x7d8) = t513 & ~lslr(r3, (t512 & 0x1f));
                r2 = r4 + ((u32)((s32)t512 >> 5) << 2);
                r12 = t513 & ~lslr(r3, (t512 & 0x1f));
                r7 = t513;
            }
            t514 = *G<u32>(r0 + ((r1 + 1) << 2));
            r1 = r1 + 1;
            r2 = t514;
            if (t514 != 0xbd) goto L_11722c;
        }
    }
    t515 = *G<u32>(fr + 0x858);
    r0 = t515;
    if ((t515 & 0x40) != 0) {
        t516 = *G<u32>(r4 + 0x590);
        r0 = t516;
        f21 = 4096.0f;
        f20 = 2048.0f;
        if ((t516 & 1) == 0) goto L_117a2c;
        t518 = *G<u32>(*G<u32>(fr + 0x854));
        r0 = t518;
        r1 = 0x4008;
        if ((t518 & 0x4008) == 0) goto L_117a2c;
        r9 = 0xf01c5;
        r10 = 0xfff;
        r8 = 0x45800000;
        f22 = 2047.0f;
        r7 = 0;
    L_11732c:
        t519 = *G<u32>(r4 + 0xa0c);
        r0 = lsrr(t519, r7);
        if ((lsrr(t519, r7) & 1) == 0) goto L_11757c;
        t520 = *G<u32>(0x2d4d14 + (r7 << 2));
        t521 = *G<u32>(r4 + 0x7c0);
        r0 = lsrr(t521, t520);
        r1 = t520;
        if ((lsrr(t521, t520) & 1) != 0) goto L_11757c;
        t522 = *G<u32>((r4 + (r7 << 2)) + 0x9f4);
        r0 = t522;
        if ((t522 + 1) == 0) goto L_117588;
        t523 = *G<u32>((r5 + (r0 << 2)) + 0x74);
        r1 = r5 + (r0 << 2);
        r11 = t523;
        if (t523 == 0) goto L_117588;
        t524 = (u32)sub_202BB0(r0);
        r0 = t524;
        r1 = 0;
        r14 = 0;
        r6 = t524;
        if (t524 == 0) goto L_117588;
        *G<u32>(fr + 0) = r5 + (r7 << 2);
        t525 = *G<u32>((r5 + (r7 << 2)) + 0x10c);
        r0 = *G<u32>(*G<u32>(fr + 0) + 0x190);
        if (t525 == r11) {
            if (r0 == 0) goto L_11757c;
            t528 = *G<u32>(0x2f01a8);
            t529 = *G<u32>(0x2f01ac);
            r1 = 0x2f01a8;
            r0 = t529;
            r2 = t528;
            if (t528 < t529) {
                t530 = *G<u32>(0x2d4d2c + (r7 << 2));
                t531 = *G<u32>(fr + 0);
                t532 = *G<u32>(t531 + 0x214);
                *G<u32>(r2) = t532 | (t530 << 8);
                *G<u32>(r2 + 4) = r9;
                *G<u32>(r1) = r2 + 8;
                r0 = t531;
                r12 = r2 + 8;
                r3 = t532 | (t530 << 8);
            }
            t533 = *G<u32>(fr + 0);
            t534 = *G<u32>(r6 + 0x804);
            t535 = *G<u32>(t533 + 0x190);
            t537 = (u32)sub_202CC4(0x1c8, t535, t534 + (*G<u32>(t533 + 0x214) << 2));
            t538 = *G<u32>(fr + 0);
            *G<u32>(t538 + 0x190) = 0;
            r0 = 0;
            r2 = 0;
            r1 = t538;
            r3 = 0;
            r14 = 0;
            goto L_11757c;
        }
        if (r0 != 0) {
            t539 = *G<u32>(fr + 0);
            *G<u32>(t539 + 0x190) = 0;
            r1 = t539;
            r0 = 0;
        }
        *G<u32>(*G<u32>(fr + 0) + 0x10c) = r11;
        *G<u32>(fr + 0x1c) = r6 + 0x81c;
        t541 = *G<u32>(r6 + 0x81c);
        r0 = t541;
        if ((t541 & 1) == 0) goto L_117530;
        t542 = *G<u32>(r6 + 0x804);
        r0 = t542;
        if (t542 == 0) {
            t543 = *G<u32>(0x2efd78);
            fl_11744ca = t543;
            fl_11744cb = 0;
            r0 = ((t543 == 0) ? 0 : 0x2efd78);
            r12 = t543;
            if (t543 != 0) {
                t544 = fcallx(r12, 0x10000, 0x100, 0, 0x400, 0.0f, 0.0f, *G<u32>(fr + 0));
                r3 = 0;
                r2 = 0;
                r1 = 0;
                r0 = t544;
                r14 = 0;
            }
            *G<u32>(r6 + 0x804) = r0;
        }
        r1 = 0;
        r12 = r10;
        r3 = 0xff;
    L_117484:
        t545 = *G<float>((r6 + (r1 << 2)) + 4);
        r2 = r6 + (r1 << 2);
        f0 = t545;
        r0 = f2u(t545);
        if (!(t545 <= f17)) {
            cnd_11749c = r3 != ((r0 << 1) >> 0x18);
            r0 = r0 << 1;
            if (cnd_11749c) goto L_1175f4;
        }
        r0 = 0;
    L_1174ac:
        t546 = *G<u32>(r6 + 0x804);
        *G<u32>(t546 + (r1 << 2)) = r0;
        t547 = *G<float>(r2 + 0x404);
        t548 = (t547 == f17) || (r3 == (((t547 != f17) ? (f2u(t547) << 1) : f2u(t547)) >> 0x18));
        t549 = (t547 == f17) || (r3 == (((t547 != f17) ? (f2u(t547) << 1) : f2u(t547)) >> 0x18));
        r11 = t546;
        r2 = ((t548 != 0) ? 0 : ((t547 != f17) ? (f2u(t547) << 1) : f2u(t547)));
        f0 = t547;
        if (t549 == 0) {
            t550 = (((s32)f2u((((f0 * f20) < f17) ? -(f0 * f20) : (f0 * f20))) >= (s32)0x45000000) ? f22 : (((f0 * f20) < f17) ? -(f0 * f20) : (f0 * f20)));
            t551 = (!((f0 * f20) < f17) ? 0 : (((f0 * f20) < f17) ? 0x800 : r2)) | ftou(t550);
            f18 = t550;
            r2 = t551;
            r11 = ftou(t550);
            f0 = u2f(ftou(t550));
        }
        t552 = *G<u32>(r6 + 0x804);
        *G<u32>(t552 + (r1 << 2)) = r0 | (r2 << 0xc);
        cnd_117508 = (s32)(r1 + 1) < (s32)0x100;
        r2 = r0 | (r2 << 0xc);
        r1 = r1 + 1;
        r0 = t552;
        if (cnd_117508) goto L_117484;
        t553 = *G<u32>(r6 + 0x81c);
        t554 = *G<u32>(fr + 0x1c);
        *G<u32>(t554) = t553 & 0xfffffffe;
        r0 = t554;
        r1 = t553 & 0xfffffffe;
    L_117530:
        t555 = *G<u32>(0x2f01a8);
        t556 = *G<u32>(0x2f01ac);
        r2 = 0x2f01a8;
        r0 = t556;
        r1 = t555;
        if (t555 < t556) {
            t557 = *G<u32>(0x2d4d2c + (r7 << 2));
            *G<u32>(r1 + 4) = r9;
            *G<u32>(r1) = t557 << 8;
            *G<u32>(r2) = r1 + 8;
            r0 = 0x2d4d2c;
            r3 = r1 + 8;
            r12 = t557 << 8;
        }
        t559 = (u32)sub_202CC4(0x1c8, 0x100, *G<u32>(r6 + 0x804));
        *G<u32>(fr + 0x818) = 1;
        r2 = 0;
        r1 = 0;
        r0 = 1;
        r3 = 0;
        r14 = 0;
    L_11757c:
        cnd_11757c = (s32)(r7 + 1) < (s32)6;
        r7 = r7 + 1;
        if (cnd_11757c) goto L_11732c;
    L_117588:
        r7 = 0;
    L_11758c:
        t560 = *G<u8>((r4 + (((r7 << 3) - r7) << 4)) + 0xa20);
        r0 = t560;
        r8 = r4 + (((r7 << 3) - r7) << 4);
        if (t560 == 0) goto L_117a20;
        t561 = *G<u32>(r4 + 0xa0c);
        r0 = t561 << 0x19;
        if (!((s32)(t561 << 0x19) < 0)) goto L_1177fc;
        t562 = *G<u32>(r4 + 0x7c0);
        r0 = lsrr(t562, (r7 + 8));
        r1 = r7 + 8;
        if ((lsrr(t562, (r7 + 8)) & 1) != 0) goto L_1177fc;
        goto L_117610;
    L_1175f4:
        t563 = (((s32)r8 > (s32)f2u((f0 * f21))) ? f2u((((s32)r8 > (s32)f2u((f0 * f21))) ? u2f(ftou((f0 * f21))) : (f0 * f21))) : (((s32)r8 <= (s32)f2u((f0 * f21))) ? r12 : f2u((f0 * f21))));
        f0 = (((s32)r8 > (s32)f2u((f0 * f21))) ? u2f(ftou((f0 * f21))) : (f0 * f21));
        r0 = t563;
        goto L_1174ac;
    L_117610:
        t564 = *G<u32>(r8 + 0xa80);
        t565 = *G<u32>((r5 + (t564 << 2)) + 0x74);
        t566 = (u32)sub_202BB0(t564);
        t567 = *G<u32>((r5 + (r7 << 2)) + 0x124);
        r0 = *G<u32>((r5 + (r7 << 2)) + 0x1a8);
        r1 = 0;
        r10 = t565;
        r14 = 0;
        r9 = r5 + (r7 << 2);
        r6 = t566;
        if (t567 == t565) {
            if (r0 == 0) goto L_1177fc;
            t569 = *G<u32>(0x2f01a8);
            t570 = *G<u32>(0x2f01ac);
            r1 = 0x2f01a8;
            r0 = t570;
            r2 = t569;
            if (t569 < t570) {
                t571 = *G<u32>(r9 + 0x22c);
                *G<u32>(r2) = t571 | ((r7 << 8) + 0x800);
                *G<u32>(r2 + 4) = 0xf01c5;
                *G<u32>(r1) = r2 + 8;
                r3 = t571 | ((r7 << 8) + 0x800);
                r12 = r2 + 8;
                r10 = 0xf01c5;
                r11 = (r7 << 8) + 0x800;
            }
            t572 = *G<u32>(r9 + 0x22c);
            t573 = *G<u32>(r6 + 0x804);
            t575 = (u32)sub_202CC4(0x1c8, *G<u32>(r9 + 0x1a8), t573 + (t572 << 2));
            *G<u32>(r9 + 0x1a8) = 0;
            r2 = 0;
            r0 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
            goto L_1177fc;
        }
        if (r0 != 0) { *G<u32>(r9 + 0x1a8) = ((r0 != 0) ? 0 : r0); }
        *G<u32>(r9 + 0x124) = r10;
        t576 = *G<u32>(r6 + 0x81c);
        r0 = t576;
        r10 = r6 + 0x81c;
        if ((t576 & 1) == 0) goto L_1177b0;
        t577 = *G<u32>(r6 + 0x804);
        r0 = t577;
        if (t577 == 0) {
            t578 = *G<u32>(0x2efd78);
            fl_1176cca = t578;
            fl_1176ccb = 0;
            r0 = ((t578 == 0) ? 0 : 0x2efd78);
            r12 = t578;
            if (t578 != 0) {
                t579 = fcallx(r12, 0x10000, 0x100, 0, 0x400, 0.0f, 0.0f, *G<u32>(fr + 0));
                r3 = 0;
                r2 = 0;
                r1 = 0;
                r0 = t579;
                r14 = 0;
            }
            *G<u32>(r6 + 0x804) = r0;
        }
        r9 = 0xfff;
        r12 = 0x45800000;
        r1 = 0;
        r3 = 0xff;
    L_117708:
        t580 = *G<float>((r6 + (r1 << 2)) + 4);
        r2 = r6 + (r1 << 2);
        f0 = t580;
        r0 = f2u(t580);
        if (!(t580 <= f17)) {
            cnd_117720 = r3 != ((r0 << 1) >> 0x18);
            r0 = r0 << 1;
            if (cnd_117720) goto L_117814;
        }
        r0 = 0;
    L_117730:
        t581 = *G<u32>(r6 + 0x804);
        *G<u32>(t581 + (r1 << 2)) = r0;
        t582 = *G<float>(r2 + 0x404);
        t583 = (t582 == f17) || (r3 == (((t582 != f17) ? (f2u(t582) << 1) : f2u(t582)) >> 0x18));
        t584 = (t582 == f17) || (r3 == (((t582 != f17) ? (f2u(t582) << 1) : f2u(t582)) >> 0x18));
        r11 = t581;
        r2 = ((t583 != 0) ? 0 : ((t582 != f17) ? (f2u(t582) << 1) : f2u(t582)));
        f0 = t582;
        if (t584 == 0) {
            t585 = (((s32)f2u((((f0 * f20) < f17) ? -(f0 * f20) : (f0 * f20))) >= (s32)0x45000000) ? f22 : (((f0 * f20) < f17) ? -(f0 * f20) : (f0 * f20)));
            t586 = (!((f0 * f20) < f17) ? 0 : (((f0 * f20) < f17) ? 0x800 : r2)) | ftou(t585);
            f16 = t585;
            r2 = t586;
            r11 = ftou(t585);
            f0 = u2f(ftou(t585));
        }
        t587 = *G<u32>(r6 + 0x804);
        *G<u32>(t587 + (r1 << 2)) = r0 | (r2 << 0xc);
        cnd_11778c = (s32)(r1 + 1) < (s32)0x100;
        r2 = r0 | (r2 << 0xc);
        r1 = r1 + 1;
        r0 = t587;
        if (cnd_11778c) goto L_117708;
        t588 = *G<u32>(r6 + 0x81c);
        *G<u32>(r10) = t588 & 0xfffffffe;
        r0 = t588 & 0xfffffffe;
    L_1177b0:
        t589 = *G<u32>(0x2f01a8);
        t590 = *G<u32>(0x2f01ac);
        r2 = 0x2f01a8;
        r0 = t590;
        r1 = t589;
        if (t589 < t590) {
            *G<u32>(r1 + 4) = 0xf01c5;
            *G<u32>(r1) = (r7 << 8) + 0x800;
            *G<u32>(r2) = r1 + 8;
            r3 = 0xf01c5;
            r12 = (r7 << 8) + 0x800;
            r9 = r1 + 8;
        }
        t592 = (u32)sub_202CC4(0x1c8, 0x100, *G<u32>(r6 + 0x804));
        *G<u32>(fr + 0x818) = 1;
        r2 = 0;
        r1 = 0;
        r0 = 1;
        r3 = 0;
        r14 = 0;
    L_1177fc:
        t593 = *G<u32>(r4 + 0x7c0);
        r0 = lsrr(t593, (r7 + 0x18));
        r1 = r7 + 0x18;
        if ((lsrr(t593, (r7 + 0x18)) & 1) == 0) goto L_117830;
        goto L_117a20;
    L_117814:
        t594 = (((s32)r12 > (s32)f2u((f0 * f21))) ? f2u((((s32)r12 > (s32)f2u((f0 * f21))) ? u2f(ftou((f0 * f21))) : (f0 * f21))) : (((s32)r12 <= (s32)f2u((f0 * f21))) ? r9 : f2u((f0 * f21))));
        f0 = (((s32)r12 > (s32)f2u((f0 * f21))) ? u2f(ftou((f0 * f21))) : (f0 * f21));
        r0 = t594;
        goto L_117730;
    L_117830:
        t595 = *G<u32>(r8 + 0xa8c);
        t596 = *G<u32>((r5 + (t595 << 2)) + 0x74);
        t597 = (u32)sub_202BB0(t595);
        t598 = *G<u32>((r5 + (r7 << 2)) + 0x144);
        r0 = *G<u32>((r5 + (r7 << 2)) + 0x1c8);
        r1 = 0;
        r9 = t596;
        r14 = 0;
        r8 = r5 + (r7 << 2);
        r6 = t597;
        if (t598 == t596) {
            if (r0 == 0) goto L_117a20;
            t600 = *G<u32>(0x2f01ac);
            t601 = *G<u32>(0x2f01a8);
            r0 = t601;
            r2 = 0x2f01a8;
            r1 = t600;
            if (t601 < t600) {
                t602 = *G<u32>(r8 + 0x24c);
                *G<u32>(r0 + 4) = 0xf01c5;
                *G<u32>(r0) = t602 | ((r7 << 8) + 0x1000);
                *G<u32>(r2) = r0 + 8;
                r12 = t602 | ((r7 << 8) + 0x1000);
                r3 = 0xf01c5;
                r9 = r0 + 8;
                r10 = (r7 << 8) + 0x1000;
            }
            t603 = *G<u32>(r8 + 0x24c);
            t604 = *G<u32>(r6 + 0x804);
            t606 = (u32)sub_202CC4(0x1c8, *G<u32>(r8 + 0x1c8), t604 + (t603 << 2));
            *G<u32>(r8 + 0x1c8) = 0;
            r2 = 0;
            r0 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
            goto L_117a20;
        }
        if (r0 != 0) { *G<u32>(r8 + 0x1c8) = ((r0 != 0) ? 0 : r0); }
        *G<u32>(r8 + 0x144) = r9;
        t607 = *G<u32>(r6 + 0x81c);
        r0 = t607;
        r9 = r6 + 0x81c;
        if ((t607 & 1) == 0) goto L_1179d4;
        t608 = *G<u32>(r6 + 0x804);
        r0 = t608;
        if (t608 == 0) {
            t609 = *G<u32>(0x2efd78);
            fl_1178f0a = t609;
            fl_1178f0b = 0;
            r0 = ((t609 == 0) ? 0 : 0x2efd78);
            r12 = t609;
            if (t609 != 0) {
                t610 = fcallx(r12, 0x10000, 0x100, 0, 0x400, 0.0f, 0.0f, *G<u32>(fr + 0));
                r3 = 0;
                r2 = 0;
                r1 = 0;
                r0 = t610;
                r14 = 0;
            }
            *G<u32>(r6 + 0x804) = r0;
        }
        r8 = 0xfff;
        r12 = 0x45800000;
        r1 = 0;
        r3 = 0xff;
    L_11792c:
        t611 = *G<float>((r6 + (r1 << 2)) + 4);
        r2 = r6 + (r1 << 2);
        f0 = t611;
        r0 = f2u(t611);
        if (!(t611 <= f17)) {
            cnd_117944 = r3 != ((r0 << 1) >> 0x18);
            r0 = r0 << 1;
            if (cnd_117944) goto L_117a78;
        }
        r0 = 0;
    L_117954:
        t612 = *G<u32>(r6 + 0x804);
        *G<u32>(t612 + (r1 << 2)) = r0;
        t613 = *G<float>(r2 + 0x404);
        t614 = (t613 == f17) || (r3 == (((t613 != f17) ? (f2u(t613) << 1) : f2u(t613)) >> 0x18));
        t615 = (t613 == f17) || (r3 == (((t613 != f17) ? (f2u(t613) << 1) : f2u(t613)) >> 0x18));
        r10 = t612;
        r2 = ((t614 != 0) ? 0 : ((t613 != f17) ? (f2u(t613) << 1) : f2u(t613)));
        f0 = t613;
        if (t615 == 0) {
            t616 = (((s32)f2u((((f0 * f20) < f17) ? -(f0 * f20) : (f0 * f20))) >= (s32)0x45000000) ? f22 : (((f0 * f20) < f17) ? -(f0 * f20) : (f0 * f20)));
            t617 = (!((f0 * f20) < f17) ? 0 : (((f0 * f20) < f17) ? 0x800 : r2)) | ftou(t616);
            f19 = t616;
            r2 = t617;
            r10 = ftou(t616);
            f0 = u2f(ftou(t616));
        }
        t618 = *G<u32>(r6 + 0x804);
        *G<u32>(t618 + (r1 << 2)) = r0 | (r2 << 0xc);
        cnd_1179b0 = (s32)(r1 + 1) < (s32)0x100;
        r0 = r0 | (r2 << 0xc);
        r1 = r1 + 1;
        r2 = t618;
        if (cnd_1179b0) goto L_11792c;
        t619 = *G<u32>(r6 + 0x81c);
        *G<u32>(r9) = t619 & 0xfffffffe;
        r0 = t619 & 0xfffffffe;
    L_1179d4:
        t620 = *G<u32>(0x2f01ac);
        t621 = *G<u32>(0x2f01a8);
        r0 = t621;
        r2 = 0x2f01a8;
        r1 = t620;
        if (t621 < t620) {
            *G<u32>(r0 + 4) = 0xf01c5;
            *G<u32>(r0) = (r7 << 8) + 0x1000;
            *G<u32>(r2) = r0 + 8;
            r3 = 0xf01c5;
            r12 = (r7 << 8) + 0x1000;
            r8 = r0 + 8;
        }
        t623 = (u32)sub_202CC4(0x1c8, 0x100, *G<u32>(r6 + 0x804));
        *G<u32>(fr + 0x818) = 1;
        r2 = 0;
        r1 = 0;
        r0 = 1;
        r3 = 0;
        r14 = 0;
    L_117a20:
        cnd_117a20 = (s32)(r7 + 1) < (s32)8;
        r7 = r7 + 1;
        if (cnd_117a20) goto L_11758c;
    L_117a2c:
        t624 = *G<u32>(r4 + 0xe0c);
        r0 = t624;
        f18 = 255.0f;
        if (t624 == 0) goto L_1183a4;
        t626 = *G<u32>(*G<u32>(fr + 0x854));
        r0 = t626;
        r1 = 0x4020;
        if ((t626 & 0x4020) == 0) goto L_1183a4;
        t627 = *G<u32>(0x2d342c);
        t628 = *G<u32>(0x2d3430);
        *G<u32>(fr + 0x820) = t627;
        *G<u32>(fr + 0x824) = t628;
        r1 = t628;
        r2 = fr + 0x820;
        r8 = 0x45800000;
        r7 = 0;
        r0 = t627;
        r10 = fr + 0x820;
        f22 = 4095.0f;
        f19 = 1.0f;
        goto L_117aa8;
    L_117a78:
        t629 = (((s32)r12 > (s32)f2u((f0 * f21))) ? f2u((((s32)r12 > (s32)f2u((f0 * f21))) ? u2f(ftou((f0 * f21))) : (f0 * f21))) : (((s32)r12 <= (s32)f2u((f0 * f21))) ? r8 : f2u((f0 * f21))));
        f0 = (((s32)r12 > (s32)f2u((f0 * f21))) ? u2f(ftou((f0 * f21))) : (f0 * f21));
        r0 = t629;
        goto L_117954;
    L_117a94:
        if (r7 == 1) {
            t630 = *G<u32>(r4 + 0x594);
            r0 = t630;
            if ((t630 & 0x4000) == 0) goto L_117cd4;
        }
    L_117aa8:
        t631 = *G<u32>((r4 + (r7 << 2)) + 0xdf0);
        t632 = *G<u32>((r5 + (t631 << 2)) + 0x74);
        t633 = (u32)sub_202BB0(t631);
        t634 = *G<u32>((r5 + (r7 << 2)) + 0x164);
        r0 = *G<u32>((r5 + (r7 << 2)) + 0x1e8);
        r1 = 0;
        r11 = t632;
        r14 = 0;
        r9 = r5 + (r7 << 2);
        r6 = t633;
        if (t634 == t632) {
            if (r0 == 0) goto L_117cc8;
            t636 = *G<u32>(0x2f01ac);
            t637 = *G<u32>(0x2f01a8);
            r0 = t637;
            r1 = 0x2f01a8;
            r2 = t636;
            if (t637 < t636) {
                t638 = *G<u32>(r10 + (r7 << 2));
                t639 = *G<u32>(r9 + 0x26c);
                *G<u32>(r0 + 4) = 0xf00af;
                *G<u32>(r0) = t639 | (t638 << 8);
                *G<u32>(r1) = r0 + 8;
                r11 = r0 + 8;
                r12 = t639 | (t638 << 8);
                r3 = 0xf00af;
            }
            t640 = *G<u32>(r9 + 0x26c);
            t641 = *G<u32>(r6 + 0x810);
            t643 = (u32)sub_202CC4(0xb0, *G<u32>(r9 + 0x1e8), t641 + (t640 << 2));
            *G<u32>(r9 + 0x1e8) = 0;
            r0 = 0;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            if (r0 != 0) { *G<u32>(r9 + 0x1e8) = ((r0 != 0) ? 0 : r0); }
            *G<u32>(r9 + 0x164) = r11;
            t644 = *G<u32>(r6 + 0x81c);
            r0 = t644;
            r9 = r6 + 0x81c;
            if ((t644 & 8) != 0) {
                t645 = *G<u32>(r6 + 0x810);
                r0 = t645;
                if (t645 == 0) {
                    t646 = *G<u32>(0x2efd78);
                    fl_117b68a = t646;
                    fl_117b68b = 0;
                    r0 = ((t646 == 0) ? 0 : 0x2efd78);
                    r12 = t646;
                    if (t646 != 0) {
                        t647 = fcallx(r12, 0x10000, 0x100, 0, 0x200, 0.0f, 0.0f, *G<u32>(fr + 0));
                        r3 = 0;
                        r2 = 0;
                        r1 = 0;
                        r0 = t647;
                        r14 = 0;
                    }
                    *G<u32>(r6 + 0x810) = r0;
                }
                r12 = 0xfff;
                r1 = 0;
                r3 = 0xff;
            L_117ba0:
                t648 = *G<float>((r6 + (r1 << 2)) + 4);
                r2 = r6 + (r1 << 2);
                f0 = t648;
                r0 = f2u(t648);
                if (!(t648 <= f17)) {
                    cnd_117bb8 = r3 != ((r0 << 1) >> 0x18);
                    r0 = r0 << 1;
                    if (cnd_117bb8) goto L_117c30;
                }
                r0 = 0;
            L_117bc8:
                t649 = *G<u32>(r6 + 0x810);
                *G<u32>(t649 + (r1 << 2)) = r0;
                t650 = *G<float>(r2 + 0x204);
                t651 = (t650 == f17) || (r3 == (((t650 != f17) ? (f2u(t650) << 1) : f2u(t650)) >> 0x18));
                t652 = (t650 == f17) || (r3 == (((t650 != f17) ? (f2u(t650) << 1) : f2u(t650)) >> 0x18));
                r11 = t649;
                f0 = t650;
                r2 = ((t651 != 0) ? 0 : ((t650 != f17) ? (f2u(t650) << 1) : f2u(t650)));
                if (t652 != 0) goto L_117c58;
                cnd_117bf0 = f17 > ((f0 + f19) * f20);
                f16 = fselect((f17 > ((f0 + f19) * f20)), f17, ((f0 + f19) * f20));
                f0 = f0 + f19;
                if (cnd_117bf0) goto L_117c4c;
                cnd_117c08 = ((s32)f2u(f16) < (s32)r8) && ((s32)(((s32)f2u(f16) < (s32)r8) ? f2u(f16) : f2u(f16)) < (s32)0x45000000);
                r2 = (((s32)f2u(f16) < (s32)r8) ? f2u(f16) : f2u(f16));
                f16 = (((s32)f2u(f16) >= (s32)r8) ? f22 : f16);
                if (cnd_117c08) goto L_117c4c;
                f0 = u2f(ftou((f16 - f20)));
                r2 = ftou((f16 - f20));
                goto L_117c58;
            L_117c30:
                t653 = (((s32)r8 > (s32)f2u((f0 * f21))) ? f2u((((s32)r8 > (s32)f2u((f0 * f21))) ? u2f(ftou((f0 * f21))) : (f0 * f21))) : (((s32)r8 <= (s32)f2u((f0 * f21))) ? r12 : f2u((f0 * f21))));
                f0 = (((s32)r8 > (s32)f2u((f0 * f21))) ? u2f(ftou((f0 * f21))) : (f0 * f21));
                r0 = t653;
                goto L_117bc8;
            L_117c4c:
                f0 = u2f(ftou((f16 + f20)));
                r2 = ftou((f16 + f20));
            L_117c58:
                t654 = *G<u32>(r6 + 0x810);
                *G<u32>(t654 + (r1 << 2)) = r0 | (r2 << 0xc);
                cnd_117c58 = (s32)(r1 + 1) < (s32)0x80;
                r2 = r0 | (r2 << 0xc);
                r1 = r1 + 1;
                r0 = t654;
                if (cnd_117c58) goto L_117ba0;
                t655 = *G<u32>(r6 + 0x81c);
                *G<u32>(r9) = t655 & 0xfffffff7;
                r0 = t655 & 0xfffffff7;
            }
            t656 = *G<u32>(0x2f01ac);
            t657 = *G<u32>(0x2f01a8);
            r0 = t657;
            r2 = 0x2f01a8;
            r1 = t656;
            if (t657 < t656) {
                t658 = *G<u32>(r10 + (r7 << 2));
                *G<u32>(r0 + 4) = 0xf00af;
                *G<u32>(r0) = t658 << 8;
                *G<u32>(r2) = r0 + 8;
                r12 = r0 + 8;
                r3 = 0xf00af;
                r9 = t658 << 8;
            }
            t660 = (u32)sub_202CC4(0xb0, 0x80, *G<u32>(r6 + 0x810));
            *G<u32>(fr + 0x818) = 1;
            r2 = 0;
            r1 = 0;
            r0 = 1;
            r3 = 0;
            r14 = 0;
        }
    L_117cc8:
        cnd_117cc8 = (s32)(r7 + 1) < (s32)2;
        r7 = r7 + 1;
        if (cnd_117cc8) goto L_117a94;
    L_117cd4:
        t661 = *G<u32>(r4 + 0x594);
        r0 = t661;
        if ((t661 & 0x8000) != 0) {
            t662 = *G<u32>(r4 + 0xdf8);
            t663 = *G<u32>((r5 + (t662 << 2)) + 0x74);
            t664 = (u32)sub_202BB0(t662);
            t665 = *G<u32>(r5 + 0x16c);
            r0 = *G<u32>(r5 + 0x1f0);
            r1 = 0;
            r7 = t663;
            r14 = 0;
            r6 = t664;
            if (t665 == t663) {
                if (r0 == 0) goto L_117f04;
                t667 = *G<u32>(0x2f01ac);
                t668 = *G<u32>(0x2f01a8);
                r0 = t668;
                r2 = 0x2f01a8;
                r1 = t667;
                if (t668 < t667) {
                    t669 = *G<u32>(r5 + 0x274);
                    *G<u32>(r0 + 4) = 0xf00af;
                    *G<u32>(r0) = t669;
                    *G<u32>(r2) = r0 + 8;
                    r3 = 0xf00af;
                    r12 = t669;
                    r7 = r0 + 8;
                }
                t670 = *G<u32>(r5 + 0x274);
                t671 = *G<u32>(r6 + 0x814);
                t673 = (u32)sub_202CC4(0xb0, *G<u32>(r5 + 0x1f0), t671 + (t670 << 2));
                *G<u32>(r5 + 0x1f0) = 0;
                r2 = 0;
                r0 = 0;
                r1 = 0;
                r3 = 0;
                r14 = 0;
            } else {
                if (r0 != 0) { *G<u32>(r5 + 0x1f0) = ((r0 != 0) ? 0 : r0); }
                *G<u32>(r5 + 0x16c) = r7;
                t674 = *G<u32>(r6 + 0x81c);
                r0 = t674;
                r7 = r6 + 0x81c;
                if ((t674 & 0x10) != 0) {
                    t675 = *G<u32>(r6 + 0x814);
                    r0 = t675;
                    if (t675 == 0) {
                        t676 = *G<u32>(0x2efd78);
                        fl_117da8a = t676;
                        fl_117da8b = 0;
                        r0 = ((t676 == 0) ? 0 : 0x2efd78);
                        r12 = t676;
                        if (t676 != 0) {
                            t677 = fcallx(r12, 0x10000, 0x100, 0, 0x200, 0.0f, 0.0f, *G<u32>(fr + 0));
                            r3 = 0;
                            r2 = 0;
                            r1 = 0;
                            r0 = t677;
                            r14 = 0;
                        }
                        *G<u32>(r6 + 0x814) = r0;
                    }
                    r12 = 0xfff;
                    r1 = 0;
                    r2 = 0xff;
                L_117de0:
                    t678 = *G<float>((r6 + (r1 << 2)) + 4);
                    r3 = r6 + (r1 << 2);
                    f0 = t678;
                    r0 = f2u(t678);
                    if (!(t678 <= f17)) {
                        cnd_117df8 = r2 != ((r0 << 1) >> 0x18);
                        r0 = r0 << 1;
                        if (cnd_117df8) goto L_117e70;
                    }
                    r0 = 0;
                L_117e08:
                    t679 = *G<u32>(r6 + 0x814);
                    *G<u32>(t679 + (r1 << 2)) = r0;
                    t680 = *G<float>(r3 + 0x204);
                    t681 = (t680 == f17) || (r2 == (((t680 != f17) ? (f2u(t680) << 1) : f2u(t680)) >> 0x18));
                    t682 = (t680 == f17) || (r2 == (((t680 != f17) ? (f2u(t680) << 1) : f2u(t680)) >> 0x18));
                    r9 = t679;
                    f0 = t680;
                    r3 = ((t681 != 0) ? 0 : ((t680 != f17) ? (f2u(t680) << 1) : f2u(t680)));
                    if (t682 != 0) goto L_117e98;
                    cnd_117e30 = f17 > ((f0 + f19) * f20);
                    f0 = fselect((f17 > ((f0 + f19) * f20)), f17, ((f0 + f19) * f20));
                    if (cnd_117e30) goto L_117e8c;
                    cnd_117e48 = ((s32)f2u(f0) < (s32)r8) && ((s32)(((s32)f2u(f0) < (s32)r8) ? f2u(f0) : f2u(f0)) < (s32)0x45000000);
                    r3 = (((s32)f2u(f0) < (s32)r8) ? f2u(f0) : f2u(f0));
                    f0 = (((s32)f2u(f0) >= (s32)r8) ? f22 : f0);
                    if (cnd_117e48) goto L_117e8c;
                    r3 = ftou((f0 - f20));
                    f0 = u2f(ftou((f0 - f20)));
                    goto L_117e98;
                L_117e70:
                    t683 = (((s32)r8 > (s32)f2u((f0 * f21))) ? f2u((((s32)r8 > (s32)f2u((f0 * f21))) ? u2f(ftou((f0 * f21))) : (f0 * f21))) : (((s32)r8 <= (s32)f2u((f0 * f21))) ? r12 : f2u((f0 * f21))));
                    f0 = (((s32)r8 > (s32)f2u((f0 * f21))) ? u2f(ftou((f0 * f21))) : (f0 * f21));
                    r0 = t683;
                    goto L_117e08;
                L_117e8c:
                    r3 = ftou((f0 + f20));
                    f0 = u2f(ftou((f0 + f20)));
                L_117e98:
                    t684 = *G<u32>(r6 + 0x814);
                    *G<u32>(t684 + (r1 << 2)) = r0 | (r3 << 0xc);
                    cnd_117e98 = (s32)(r1 + 1) < (s32)0x80;
                    r3 = r0 | (r3 << 0xc);
                    r1 = r1 + 1;
                    r0 = t684;
                    if (cnd_117e98) goto L_117de0;
                    t685 = *G<u32>(r6 + 0x81c);
                    *G<u32>(r7) = t685 & 0xffffffef;
                    r0 = t685 & 0xffffffef;
                }
                t686 = *G<u32>(0x2f01ac);
                t687 = *G<u32>(0x2f01a8);
                fl_117ebca = t687;
                fl_117ebcb = t686;
                r0 = t687;
                r3 = 0x2f01a8;
                r1 = t686;
                if (t687 < t686) {
                    *G<u32>(r0 + 4) = 0xf00af;
                    *G<u32>(r0) = 0;
                    *G<u32>(r3) = r0 + 8;
                    r2 = 0xf00af;
                    r12 = 0;
                    r7 = r0 + 8;
                }
                t689 = (u32)sub_202CC4(0xb0, 0x80, *G<u32>(r6 + 0x814));
                *G<u32>(fr + 0x818) = 1;
                r2 = 0;
                r1 = 0;
                r0 = 1;
                r3 = 0;
                r14 = 0;
            }
        }
    L_117f04:
        r0 = 0;
    L_117f08:
        t690 = *G<u32>((r4 + (r0 << 2)) + 0xdfc);
        t691 = *G<u32>((r5 + (r0 << 2)) + 0x170);
        t692 = *G<u32>((r5 + (t690 << 2)) + 0x74);
        r1 = t692;
        r2 = t691;
        if (t692 == t691) {
            cnd_117f28 = (s32)(r0 + 1) < (s32)4;
            r0 = r0 + 1;
            if (cnd_117f28) goto L_117f08;
        }
        r9 = fr + 8;
        if (r0 == 4) goto L_117f9c;
        r8 = 0x1ff;
        r7 = 0;
        f23 = 0.5f;
        f22 = 128.0f;
        r11 = 0xff;
        r9 = 0;
    L_117f58:
        t694 = (u32)sub_202BB0(*G<u32>((r4 + (r7 << 2)) + 0xdfc));
        t695 = *G<u32>((r5 + (r7 << 2)) + 0x1f4);
        if (t695 != 0) { *G<u32>((r5 + (r7 << 2)) + 0x1f4) = r9; }
        t696 = *G<u32>(t694 + 0x81c);
        r0 = t696;
        r1 = t695;
        r14 = 0;
        r6 = t694;
        r10 = t694 + 0x81c;
        if ((t696 & 0x20) == 0) goto L_1182b4;
        t697 = *G<u32>(r6 + 0x818);
        r0 = t697;
        if (t697 == 0) goto L_118184;
        goto L_1181b0;
    L_117f9c:
        t698 = *G<u32>(r5 + 0x1f4);
        if (t698 == 0) { t699 = *G<u32>(r5 + 0x1f8); }
        r0 = ((t698 == 0) ? t699 : t698);
        if (!((t698 != 0) || (((t698 == 0) ? t699 : t698) != 0))) {
            t700 = *G<u32>(r5 + 0x1fc);
            if (t700 == 0) { t701 = *G<u32>(r5 + 0x200); }
            r0 = ((t700 == 0) ? t701 : t700);
            if ((t700 == 0) && (((t700 == 0) ? t701 : t700) == 0)) goto L_1183a4;
        }
        r8 = 0;
        r7 = 0x200;
        r0 = 0;
        r12 = 0;
    L_117fd4:
        t702 = *G<u32>((r5 + (r0 << 2)) + 0x1f4);
        r1 = r5 + (r0 << 2);
        r2 = t702;
        if (t702 != 0) {
            t703 = *G<u32>(r1 + 0x278);
            *G<u32>(r1 + 0x1f4) = r12;
            r3 = (r2 + t703) - 1;
            r7 = ((t703 < r7) ? t703 : r7);
            r8 = ((((r2 + t703) - 1) > r8) ? ((r2 + t703) - 1) : r8);
            r2 = r2 + t703;
        }
        cnd_118004 = (s32)(r0 + 1) < (s32)4;
        r0 = r0 + 1;
        if (cnd_118004) goto L_117fd4;
        r10 = 0;
        r11 = 0xff;
    L_118018:
        t705 = (u32)sub_202BB0(*G<u32>((r4 + (r10 << 2)) + 0xdfc));
        r0 = t705;
        r1 = r10 << 3;
        r14 = 0;
        r6 = r7;
        r2 = ((r7 <= r8) ? lslr(r11, (r10 << 3)) : r2);
        if (r7 <= r8) {
        L_118038:
            t706 = *G<u32>(r0 + 0x818);
            t707 = *G<u32>(r9 + (r6 << 2));
            t708 = *G<u8>(t706 + r6);
            *G<u32>(r9 + (r6 << 2)) = (t707 & ~r2) | lslr(t708, r1);
            cnd_118038 = (r6 + 1) <= r8;
            r12 = t708;
            r3 = (t707 & ~r2) | lslr(t708, r1);
            r6 = r6 + 1;
            if (cnd_118038) goto L_118038;
        }
        cnd_11805c = (s32)(r10 + 1) < (s32)4;
        r10 = r10 + 1;
        if (cnd_11805c) goto L_118018;
        if (r7 < 0x100) {
            if (r8 >= 0x100) {
                t709 = *G<u32>(0x2f01a8);
                t710 = *G<u32>(0x2f01ac);
                r6 = 0x2f01a8;
                r10 = 0x2f01ac;
                r0 = t709;
                r1 = t710;
                if (t709 < t710) {
                    *G<u32>(r0 + 4) = 0xf00af;
                    *G<u32>(r0) = r7 | 0x400;
                    *G<u32>(r6) = r0 + 8;
                    r2 = 0xf00af;
                    r12 = r7 | 0x400;
                    r3 = r0 + 8;
                }
                t711 = (u32)sub_202CC4(0xb0, 0x100 - r7, r9 + (r7 << 2));
                t712 = *G<u32>(r10);
                t713 = *G<u32>(r6);
                r1 = t712;
                r2 = 0;
                r0 = t713;
                r3 = 0;
                r14 = 0;
                if (t713 < t712) {
                    *G<u32>(r0 + 4) = 0xf00af;
                    *G<u32>(r0) = 0x500;
                    *G<u32>(r6) = r0 + 8;
                    r2 = 0xf00af;
                    r3 = 0x500;
                    r12 = r0 + 8;
                }
                t714 = (u32)sub_202CC4(0xb0, r8 - 0xff, r9 + 0x400);
                r2 = 0;
                r1 = 0;
                r0 = t714;
                r3 = 0;
                r14 = 0;
                goto L_1183a4;
            }
            t715 = *G<u32>(0x2f01a8);
            t716 = *G<u32>(0x2f01ac);
            r1 = 0x2f01a8;
            r0 = t716;
            r2 = t715;
            if (t715 >= t716) goto L_118164;
            *G<u32>(r2 + 4) = 0xf00af;
            *G<u32>(r2) = r7 | 0x400;
            *G<u32>(r1) = r2 + 8;
            r3 = 0xf00af;
            r6 = r7 | 0x400;
            r12 = r2 + 8;
        } else {
            t717 = *G<u32>(0x2f01a8);
            t718 = *G<u32>(0x2f01ac);
            r2 = 0x2f01a8;
            r0 = t718;
            r1 = t717;
            if (t718 > t717) {
                *G<u32>(r1 + 4) = 0xf00af;
                *G<u32>(r1) = (r7 - 0x100) | 0x500;
                *G<u32>(r2) = r1 + 8;
                r3 = 0xf00af;
                r12 = (r7 - 0x100) | 0x500;
                r6 = r1 + 8;
            }
        }
    L_118164:
        t719 = (u32)sub_202CC4(0xb0, (r8 - r7) + 1, r9 + (r7 << 2));
        r0 = t719;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_1183a4;
    L_118184:
        t720 = *G<u32>(0x2efd78);
        fl_118184a = t720;
        fl_118184b = 0;
        r0 = ((t720 == 0) ? 0 : 0x2efd78);
        r12 = t720;
        if (t720 != 0) {
            t721 = fcallx(r12, 0x10000, 0x100, 0, 0x200, 0.0f, 0.0f, *G<u32>(fr + 0));
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r0 = t721;
            r14 = 0;
        }
        *G<u32>(r6 + 0x818) = r0;
    L_1181b0:
        f1 = f18;
        r1 = 0;
    L_1181b8:
        t722 = *G<u32>(r6 + 0x818);
        t723 = *G<float>((r6 + (r1 << 2)) + 4);
        *G<u8>(t722 + r1) = ftou((f23 + (((s32)f2u(t723) > (s32)0x3f800000) ? f19 : t723) * f1));
        cnd_1181b8 = (s32)(r1 + 1) < (s32)0x100;
        f2 = f23 + (((s32)f2u(t723) > (s32)0x3f800000) ? f19 : t723) * f1;
        r0 = ftou((f23 + (((s32)f2u(t723) > (s32)0x3f800000) ? f19 : t723) * f1));
        r2 = t722;
        f0 = u2f(ftou((f23 + (((s32)f2u(t723) > (s32)0x3f800000) ? f19 : t723) * f1)));
        r1 = r1 + 1;
        if (cnd_1181b8) goto L_1181b8;
        f16 = (((s32)r1 < (s32)r8) ? f17 : f16);
        r0 = (((s32)r1 < (s32)r8) ? 0x43800000 : r0);
        if ((s32)r1 < (s32)r8) {
        L_118200:
            t724 = *G<float>((r6 + (r1 << 2)) + 4);
            t725 = (t724 == f16) || (r11 == (((t724 != f16) ? (f2u(t724) << 1) : f2u(t724)) >> 0x18));
            if (t725 != 0) { t726 = *G<u32>(r6 + 0x818); }
            t727 = (t724 == f16) || (r11 == (((t724 != f16) ? (f2u(t724) << 1) : f2u(t724)) >> 0x18));
            if (t727 != 0) { *G<u8>(((t725 != 0) ? t726 : ((t724 != f16) ? (f2u(t724) << 1) : f2u(t724))) + r1) = r9; }
            t728 = (t724 == f16) || (r11 == (((t724 != f16) ? (f2u(t724) << 1) : f2u(t724)) >> 0x18));
            r2 = ((t725 != 0) ? t726 : ((t724 != f16) ? (f2u(t724) << 1) : f2u(t724)));
            f0 = t724;
            if (t728 == 0) {
                cnd_118228 = f16 > ((f0 + f19) * f22);
                f0 = fselect((f16 > ((f0 + f19) * f22)), f16, ((f0 + f19) * f22));
                if (!(cnd_118228)) {
                    cnd_118240 = ((s32)f2u(f0) < (s32)r0) && ((s32)(((s32)f2u(f0) < (s32)r0) ? f2u(f0) : f2u(f0)) < (s32)0x43000000);
                    r2 = (((s32)f2u(f0) < (s32)r0) ? f2u(f0) : f2u(f0));
                    f0 = (((s32)f2u(f0) >= (s32)r0) ? f1 : f0);
                    if (!(cnd_118240)) {
                        t729 = *G<u32>(r6 + 0x818);
                        *G<u8>(t729 + r1) = ftou((f0 - f22));
                        r3 = t729;
                        r2 = ftou((f0 - f22));
                        f0 = u2f(ftou((f0 - f22)));
                        goto L_118294;
                    }
                }
                t730 = *G<u32>(r6 + 0x818);
                *G<u8>(t730 + r1) = ftou((f0 + f22));
                r3 = t730;
                r2 = ftou((f0 + f22));
                f0 = u2f(ftou((f0 + f22)));
            }
        L_118294:
            cnd_118294 = (s32)(r1 + 1) < (s32)r8;
            r1 = r1 + 1;
            if (cnd_118294) goto L_118200;
        }
        *G<u8>(*G<u32>(r6 + 0x818) + r1) = r9;
        t732 = *G<u32>(r6 + 0x81c);
        *G<u32>(r10) = t732 & 0xffffffdf;
        r0 = t732 & 0xffffffdf;
    L_1182b4:
        r3 = r7 << 3;
        r0 = 0;
        r2 = lslr(r11, (r7 << 3));
        r1 = fr + 8;
    L_1182c4:
        t733 = *G<u32>(r6 + 0x818);
        t734 = *G<u32>(r1 + (r0 << 2));
        t735 = *G<u8>(t733 + r0);
        *G<u32>(r1 + (r0 << 2)) = (t734 & ~r2) | lslr(t735, r3);
        cnd_1182c4 = (s32)(r0 + 1) < (s32)0x200;
        r10 = t735;
        r12 = (t734 & ~r2) | lslr(t735, r3);
        r0 = r0 + 1;
        if (cnd_1182c4) goto L_1182c4;
        cnd_1182e8 = (s32)(r7 + 1) < (s32)4;
        r7 = r7 + 1;
        if (cnd_1182e8) goto L_117f58;
        if (r7 == 4) {
            t736 = *G<u32>(0x2f01a8);
            t737 = *G<u32>(0x2f01ac);
            r6 = 0x2f01a8;
            r8 = 0x2f01ac;
            r0 = t736;
            r1 = t737;
            if (t736 < t737) {
                *G<u32>(r0 + 4) = 0xf00af;
                *G<u32>(r0) = 0x400;
                *G<u32>(r6) = r0 + 8;
                r2 = 0xf00af;
                r3 = 0x400;
                r12 = r0 + 8;
            }
            t738 = (u32)sub_202CC4(0xb0, 0x100, fr + 8);
            t739 = *G<u32>(r8);
            t740 = *G<u32>(r6);
            r7 = fr + 8;
            r2 = 0;
            r1 = t740;
            r0 = t739;
            r3 = 0;
            r14 = 0;
            if (t740 < t739) {
                *G<u32>(r1) = 0x500;
                *G<u32>(r1 + 4) = 0xf00af;
                *G<u32>(r6) = r1 + 8;
                r3 = 0xf00af;
                r2 = 0x500;
                r12 = r1 + 8;
            }
            t741 = (u32)sub_202CC4(0xb0, 0x100, r7 + 0x400);
            *G<u32>(fr + 0x818) = 1;
            r2 = 0;
            r1 = 0;
            r0 = 0;
            r3 = 0;
            r14 = 0;
        L_118380:
            t743 = *G<u32>((r5 + (*G<u32>((r4 + (r0 << 2)) + 0xdfc) << 2)) + 0x74);
            *G<u32>((r5 + (r0 << 2)) + 0x170) = t743;
            cnd_118380 = (s32)(r0 + 1) < (s32)4;
            r1 = t743;
            r2 = r5 + (r0 << 2);
            r0 = r0 + 1;
            if (cnd_118380) goto L_118380;
        }
    L_1183a4:
        t744 = *G<u32>(r4 + 0x624);
        r0 = t744;
        if ((t744 & 7) == 0) goto L_1185cc;
        t746 = *G<u32>(*G<u32>(fr + 0x854));
        r0 = t746;
        r1 = 0x4010;
        if ((t746 & 0x4010) == 0) goto L_1185cc;
        t747 = *G<u32>(r4 + 0xe64);
        t748 = *G<u32>((r5 + (t747 << 2)) + 0x74);
        t749 = (u32)sub_202BB0(t747);
        t750 = *G<u32>(r5 + 0x180);
        r0 = *G<u32>(r5 + 0x204);
        r1 = 0;
        r7 = t748;
        r14 = 0;
        r6 = t749;
        r8 = 0xf00e6;
        if (t750 == t748) {
            if (r0 == 0) goto L_1185cc;
            t752 = *G<u32>(0x2f01a8);
            t753 = *G<u32>(0x2f01ac);
            r2 = 0x2f01a8;
            r0 = t753;
            r1 = t752;
            if (t752 < t753) {
                t754 = *G<u32>(r5 + 0x288);
                *G<u32>(r1) = t754;
                *G<u32>(r1 + 4) = r8;
                *G<u32>(r2) = r1 + 8;
                r3 = t754;
                r12 = r1 + 8;
            }
            t755 = *G<u32>(r5 + 0x288);
            t756 = *G<u32>(r6 + 0x808);
            t758 = (u32)sub_202CC4(0xe8, *G<u32>(r5 + 0x204), t756 + (t755 << 2));
            *G<u32>(r5 + 0x204) = 0;
            r0 = 0;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
            goto L_1185cc;
        }
        if (r0 != 0) { *G<u32>(r5 + 0x204) = ((r0 != 0) ? 0 : r0); }
        *G<u32>(r5 + 0x180) = r7;
        t759 = *G<u32>(r6 + 0x81c);
        r0 = t759;
        r7 = r6 + 0x81c;
        if ((t759 & 2) == 0) goto L_11858c;
        t760 = *G<u32>(r6 + 0x808);
        r0 = t760;
        if (t760 == 0) {
            t761 = *G<u32>(0x2efd78);
            fl_118470a = t761;
            fl_118470b = 0;
            r0 = ((t761 == 0) ? 0 : 0x2efd78);
            r12 = t761;
            if (t761 != 0) {
                t762 = fcallx(r12, 0x10000, 0x100, 0, 0x200, 0.0f, 0.0f, *G<u32>(fr + 0));
                r3 = 0;
                r2 = 0;
                r1 = 0;
                r0 = t762;
                r14 = 0;
            }
            *G<u32>(r6 + 0x808) = r0;
        }
        r9 = 0x45800000;
        r12 = 0x7ff;
        r1 = 0;
        f2 = 2.0f;
        f3 = 8191.0f;
        r2 = 0xff;
        r3 = 0;
    L_1184b8:
        t763 = *G<float>((r6 + (r1 << 2)) + 0x204);
        t764 = (t763 == f17) || (r2 == (((t763 != f17) ? (f2u(t763) << 1) : f2u(t763)) >> 0x18));
        if (t764 != 0) { t765 = *G<u32>(r6 + 0x808); }
        t766 = (t763 == f17) || (r2 == (((t763 != f17) ? (f2u(t763) << 1) : f2u(t763)) >> 0x18));
        if (t766 != 0) { *G<u32>(((t764 != 0) ? t765 : ((t763 != f17) ? (f2u(t763) << 1) : f2u(t763))) + (r1 << 2)) = r3; }
        t767 = (t763 == f17) || (r2 == (((t763 != f17) ? (f2u(t763) << 1) : f2u(t763)) >> 0x18));
        r0 = r6 + (r1 << 2);
        f0 = t763;
        r10 = ((t764 != 0) ? t765 : ((t763 != f17) ? (f2u(t763) << 1) : f2u(t763)));
        if (t767 == 0) {
            cnd_1184e0 = f17 > ((f0 + f2) * f20);
            f1 = fselect((f17 > ((f0 + f2) * f20)), f17, ((f0 + f2) * f20));
            f0 = f0 + f2;
            if (!(cnd_1184e0)) {
                cnd_1184f8 = ((s32)f2u(f1) < (s32)0x46000000) && ((s32)(((s32)f2u(f1) < (s32)0x46000000) ? f2u(f1) : f2u(f1)) < (s32)r9);
                r10 = (((s32)f2u(f1) < (s32)0x46000000) ? f2u(f1) : f2u(f1));
                f1 = (((s32)f2u(f1) >= (s32)0x46000000) ? f3 : f1);
                if (!(cnd_1184f8)) {
                    t768 = *G<u32>(r6 + 0x808);
                    *G<u32>(t768 + (r1 << 2)) = ftou((f1 - f21));
                    r11 = t768;
                    f0 = u2f(ftou((f1 - f21)));
                    r10 = ftou((f1 - f21));
                    goto L_11853c;
                }
            }
            t769 = *G<u32>(r6 + 0x808);
            *G<u32>(t769 + (r1 << 2)) = ftou((f1 + f21));
            f0 = u2f(ftou((f1 + f21)));
            r11 = t769;
            r10 = ftou((f1 + f21));
        }
    L_11853c:
        t770 = *G<float>(r0 + 4);
        f0 = t770;
        r0 = f2u(t770);
        if (!(t770 <= f17)) {
            cnd_118550 = r2 != ((r0 << 1) >> 0x18);
            r0 = r0 << 1;
            if (cnd_118550) goto L_1185e0;
        }
        r0 = 0;
    L_118560:
        t771 = *G<u32>(r6 + 0x808);
        t772 = *G<u32>(t771 + (r1 << 2));
        *G<u32>(t771 + (r1 << 2)) = t772 | (r0 << 0xd);
        cnd_118560 = (s32)(r1 + 1) < (s32)0x80;
        r10 = t772 | (r0 << 0xd);
        r11 = t772;
        r1 = r1 + 1;
        r0 = t771;
        if (cnd_118560) goto L_1184b8;
        t773 = *G<u32>(r6 + 0x81c);
        *G<u32>(r7) = t773 & 0xfffffffd;
        r0 = t773 & 0xfffffffd;
    L_11858c:
        t774 = *G<u32>(0x2f01ac);
        t775 = *G<u32>(0x2f01a8);
        r0 = t775;
        r2 = 0x2f01a8;
        r1 = t774;
        if (t775 < t774) {
            *G<u32>(r0) = 0;
            *G<u32>(r0 + 4) = r8;
            *G<u32>(r2) = r0 + 8;
            r3 = 0;
            r12 = r0 + 8;
        }
        t777 = (u32)sub_202CC4(0xe8, 0x80, *G<u32>(r6 + 0x808));
        *G<u32>(fr + 0x818) = 1;
        r2 = 0;
        r1 = 0;
        r0 = 1;
        r3 = 0;
        r14 = 0;
    L_1185cc:
        t778 = *G<u32>(r4 + 0x624);
        r1 = t778;
        r0 = 7 & ~t778;
        if ((7 & ~t778) != 0) goto L_1188d4;
        goto L_1185fc;
    L_1185e0:
        t779 = (((s32)f2u((f0 * f20)) < (s32)0x45000000) ? f2u((((s32)f2u((f0 * f20)) < (s32)0x45000000) ? u2f(ftou((f0 * f20))) : (f0 * f20))) : (((s32)f2u((f0 * f20)) >= (s32)0x45000000) ? r12 : f2u((f0 * f20))));
        f0 = (((s32)f2u((f0 * f20)) < (s32)0x45000000) ? u2f(ftou((f0 * f20))) : (f0 * f20));
        r0 = t779;
        goto L_118560;
    L_1185fc:
        t781 = *G<u32>(*G<u32>(fr + 0x854));
        r0 = (((t781 & 0x2004000) != 0) ? 0 : t781);
        r1 = 0x2004000;
        if ((t781 & 0x2004000) != 0) {
        L_118614:
            t782 = *G<u32>((r4 + (r0 << 2)) + 0xe78);
            t783 = *G<u32>((r5 + (r0 << 2)) + 0x184);
            t784 = *G<u32>((r5 + (t782 << 2)) + 0x74);
            r2 = r5 + (t782 << 2);
            r1 = t784;
            r3 = t783;
            if (t784 == t783) {
                cnd_118634 = (s32)(r0 + 1) < (s32)3;
                r0 = r0 + 1;
                if (cnd_118634) goto L_118614;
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
                f16 = f17;
                f19 = 127.0f;
                r9 = 0x20;
            L_118698:
                t786 = (u32)sub_202BB0(*G<u32>((r4 + (r8 << 2)) + 0xe78));
                t787 = *G<u32>(t786 + 0x81c);
                r0 = t787;
                r1 = 0;
                r14 = 0;
                r6 = t786;
                r10 = t786 + 0x81c;
                if ((t787 & 4) == 0) goto L_118794;
                t788 = *G<u32>(r6 + 0x80c);
                r0 = t788;
                r7 = r6 + 0x80c;
                if (t788 == 0) {
                    t789 = *G<u32>(0x2efd78);
                    fl_1186d0a = t789;
                    fl_1186d0b = 0;
                    r0 = ((t789 == 0) ? 0 : 0x2efd78);
                    r12 = t789;
                    if (t789 != 0) {
                        t790 = fcallx(r12, 0x10000, 0x100, 0, 0x40, 0.0f, 0.0f, *G<u32>(fr + 0));
                        r3 = 0;
                        r2 = 0;
                        r1 = 0;
                        r0 = t790;
                        r14 = 0;
                    }
                    *G<u32>(r6 + 0x80c) = r0;
                }
                r14 = 0x43800000;
                r0 = 0;
                r2 = 0xff;
            L_118708:
                t791 = *G<float>((r6 + (r0 << 2)) + 4);
                r1 = r6 + (r0 << 2);
                f0 = t791 * f18;
                r3 = f2u((t791 * f18));
                if (!((t791 * f18) <= f16)) {
                    cnd_118724 = r2 != ((r3 << 1) >> 0x18);
                    r3 = r3 << 1;
                    if (cnd_118724) goto L_11881c;
                }
                r3 = 0;
            L_118734:
                *G<u32>(*G<u32>(r6 + 0x80c) + (r0 << 2)) = r3;
                t793 = *G<float>(r1 + 0x24);
                t794 = *G<u32>(r7);
                *G<u32>(t794 + (r9 + (r0 << 2))) = ftou(fabsf((t793 * f19))) & 0x7f;
                t795 = *G<float>(r1 + 0x24);
                r12 = r9 + (r0 << 2);
                f0 = t795;
                r11 = t794;
                r3 = ftou(fabsf((t793 * f19))) & 0x7f;
                if (t795 < f16) {
                    t796 = *G<u32>(r6 + 0x80c);
                    *G<u32>(t796 + r12) = r3 | 0x80;
                    r1 = t796;
                    r3 = r3 | 0x80;
                }
                cnd_11877c = (s32)(r0 + 1) < (s32)8;
                r0 = r0 + 1;
                if (cnd_11877c) goto L_118708;
                t797 = *G<u32>(r6 + 0x81c);
                *G<u32>(r10) = t797 & 0xfffffffb;
                r0 = t797 & 0xfffffffb;
            L_118794:
                r3 = r6 + 0x80c;
                r0 = 0;
                r1 = fr + 0x10;
                r2 = r8 << 3;
            L_1187a8:
                t798 = *G<u32>(r6 + 0x80c);
                t799 = *G<u32>(r1 + (r0 << 2));
                *G<u32>(r1 + (r0 << 2)) = t799 | lslr(*G<u32>(t798 + (r9 + (r0 << 2))), r2);
                t801 = *G<u32>(r3);
                t802 = *G<u32>((r1 + (r0 << 2)) + 0x20);
                t803 = *G<u32>(t801 + (r0 << 2));
                *G<u32>((r1 + (r0 << 2)) + 0x20) = t802 | lslr(t803, r2);
                cnd_1187a8 = (s32)(r0 + 1) < (s32)8;
                r12 = r1 + (r0 << 2);
                r7 = t802 | lslr(t803, r2);
                r10 = t802;
                r0 = r0 + 1;
                if (cnd_1187a8) goto L_1187a8;
                cnd_1187e4 = (s32)(r8 + 1) < (s32)3;
                r8 = r8 + 1;
                if (cnd_1187e4) goto L_118698;
                if (r8 != 3) goto L_1188d4;
                goto L_118834;
            L_11881c:
                t804 = (((s32)r14 > (s32)f2u(f0)) ? f2u((((s32)r14 > (s32)f2u(f0)) ? u2f(ftou(f0)) : f0)) : (((s32)r14 <= (s32)f2u(f0)) ? 0xff : f2u(f0)));
                r3 = t804;
                f0 = (((s32)r14 > (s32)f2u(f0)) ? u2f(ftou(f0)) : f0);
                goto L_118734;
            L_118834:
                t805 = *G<u32>(fr + 0x818);
                r0 = t805;
                if (t805 == 0) {
                    t806 = (u32)sub_202E58(0xc0, 0x2d);
                    r1 = 0;
                    r0 = t806;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
                t807 = *G<u32>(0x2f01a8);
                t808 = *G<u32>(0x2f01ac);
                r6 = 0x2f01a8;
                r7 = 0x2f01ac;
                r1 = t807;
                r0 = t808;
                if (t807 < t808) {
                    *G<u32>(r1) = 0;
                    *G<u32>(r1 + 4) = 0xf0123;
                    *G<u32>(r6) = r1 + 8;
                    r3 = 0xf0123;
                    r2 = 0;
                    r12 = r1 + 8;
                }
                t809 = (u32)sub_202CC4(0x124, 0x10, fr + 0x10);
                t810 = *G<u32>(r7);
                t811 = *G<u32>(r6);
                r2 = 0;
                r1 = t811;
                r0 = t810;
                r3 = 0;
                r14 = 0;
                if (t811 < t810) {
                    *G<u32>(r1) = 0;
                    *G<u32>(r1 + 4) = 0x100;
                    *G<u32>(r6) = r1 + 8;
                    r2 = 0;
                    r12 = 0x100;
                    r3 = r1 + 8;
                }
                r0 = 0;
            L_1188b0:
                t813 = *G<u32>((r5 + (*G<u32>((r4 + (r0 << 2)) + 0xe78) << 2)) + 0x74);
                *G<u32>((r5 + (r0 << 2)) + 0x184) = t813;
                cnd_1188b0 = (s32)(r0 + 1) < (s32)3;
                r1 = t813;
                r2 = r5 + (r0 << 2);
                r0 = r0 + 1;
                if (cnd_1188b0) goto L_1188b0;
            }
        }
    }
L_1188d4:
    t814 = *G<u32>(fr + 0x858);
    r0 = t814;
    if ((t814 & 0x800) != 0) {
        t816 = *G<u32>(*G<u32>(fr + 0x854));
        r0 = t816;
        if ((t816 & 0x100) == 0) {
            t817 = *G<u32>(r4 + 0xe38);
            t818 = *G<u32>(r5 + 0x644);
            r0 = t817;
            r1 = t818;
            if (t817 == t818) goto L_118a20;
        }
        t819 = *G<u8>(r5 + 0x656);
        t820 = *G<u32>(r4 + 0xe38);
        t821 = *G<u8>(r5 + 0x654);
        t822 = *G<u8>(r5 + 0x655);
        t823 = *G<u8>(r5 + 0x657);
        *G<u32>(r5 + 0x644) = t820;
        t824 = *G<u32>(0x2f01a8);
        t825 = *G<u32>(0x2f01ac);
        r0 = ((t819 << 2) | (t823 << 3)) | (t821 | (t822 << 1));
        r1 = t824;
        r2 = t821 | (t822 << 1);
        r4 = t822;
        r3 = t823;
        r12 = 0x2f01a8;
        r6 = 0x2f01ac;
        r7 = t825;
        if (t824 < t825) {
            *G<u32>(r1) = 1;
            *G<u32>(r1 + 4) = 0xf0111;
            *G<u32>(r12) = r1 + 8;
            r4 = 0xf0111;
            r3 = 1;
            r7 = r1 + 8;
        }
        t826 = *G<u32>(r12);
        t827 = *G<u32>(r6);
        r2 = t826;
        r1 = t827;
        if (t826 < t827) {
            *G<u32>(r2) = 1;
            *G<u32>(r2 + 4) = 0xf0110;
            *G<u32>(r12) = r2 + 8;
            r4 = 0xf0110;
            r3 = 1;
            r7 = r2 + 8;
        }
        t828 = *G<u32>(r5 + 0x644);
        r3 = 0xf0112;
        r1 = t828 - 0x6030;
        r2 = 0xf0114;
        r7 = 0xf0112 | (u32)((s32)0xf0112 >> 0x12);
        r4 = 0xf0114 | (u32)((s32)0xf0114 >> 0x13);
        if ((t828 - 0x6000) == 0x30) goto L_118a34;
        if (r1 == 0x18) goto L_118b88;
        if (r1 == 0x21) {
            t829 = *G<u32>(r12);
            t830 = *G<u32>(r6);
            r1 = t829;
            r0 = t830;
            if (t829 < t830) {
                *G<u32>(r1) = 0xf;
                *G<u32>(r1 + 4) = r7;
                *G<u32>(r12) = r1 + 8;
                r5 = 0xf;
                r8 = r1 + 8;
            }
            t831 = *G<u32>(r12);
            t832 = *G<u32>(r6);
            r0 = t831;
            r1 = t832;
            if (t831 < t832) {
                *G<u32>(r0 + 4) = r3;
                *G<u32>(r0) = 0xf;
                *G<u32>(r12) = r0 + 8;
                r5 = 0xf;
                r7 = r0 + 8;
            }
            t833 = *G<u32>(r12);
            t834 = *G<u32>(r6);
            r1 = t833;
            r0 = t834;
            if (t833 < t834) {
                *G<u32>(r1 + 4) = r2;
                *G<u32>(r1) = 3;
                *G<u32>(r12) = r1 + 8;
                r3 = 3;
                r5 = r1 + 8;
            }
            t835 = *G<u32>(r6);
            t836 = *G<u32>(r12);
            r1 = t835;
            r0 = t836;
            if (t836 < t835) goto L_118c00;
        }
    }
L_118a20:
    return r0;
L_118a34:
    r1 = ((r0 == 0) ? 0 : r1);
    if (r0 != 0) {
        t837 = *G<u32>(r5 + 0x688);
        r1 = t837;
        if (t837 != 1) {
            t838 = *G<u8>(r5 + 0x64c);
            r1 = t838;
            if (t838 == 0) {
                if (r0 == 0xf) { t839 = *G<u8>(r5 + 0x64d); }
                cnd_118a58 = (r0 == 0xf) && (((r0 == 0xf) ? t839 : r0) == 0);
                r0 = ((r0 == 0xf) ? t839 : r0);
                if (cnd_118a58) goto L_118a6c;
            }
        }
        r0 = 1;
    L_118a6c:
        r1 = 2;
    }
    t840 = *G<u8>(r5 + 0x64b);
    if (t840 != 0) { t841 = *G<u8>(r5 + 0x658); }
    t842 = *G<u8>(r5 + 0x64a);
    t843 = (t840 == 0) || (((t840 != 0) ? t841 : ((t840 == 0) ? 0 : ((t840 != 0) ? 4 : r1))) == 0);
    t844 = ((t843 != 0) ? 0 : ((t840 != 0) ? t841 : ((t840 == 0) ? 0 : ((t840 != 0) ? 4 : r1))));
    t845 = (t840 != 0) && (((t840 != 0) ? t841 : ((t840 == 0) ? 0 : ((t840 != 0) ? 4 : r1))) != 0);
    t846 = ((r0 | r1) | ((t840 == 0) ? 0 : ((t840 != 0) ? 4 : r1))) | ((t845 != 0) ? 8 : t844);
    t847 = t846 | ((t842 == 0) ? 0 : ((t842 != 0) ? 0x10 : ((t845 != 0) ? 8 : t844)));
    if (t842 != 0) { t848 = *G<u32>(r5 + 0x65c); }
    t849 = ((t842 != 0) ? t848 : ((t842 == 0) ? 0 : ((t842 != 0) ? 0x10 : ((t845 != 0) ? 8 : t844))));
    t850 = *G<u32>(r12);
    t851 = (((t842 != 0) && (t849 != 0)) ? 0x20 : (((t842 == 0) || (t849 == 0)) ? 0 : t849));
    t852 = *G<u32>(r6);
    r8 = t842;
    r0 = t847 | t851;
    r1 = t852;
    r5 = t850;
    if (t850 < t852) {
        *G<u32>(r5 + 4) = r3;
        *G<u32>(r5) = (((r0 & 1) == 0) ? 0 : (((r0 & 1) != 0) ? 0xf : r8));
        *G<u32>(r12) = r5 + 8;
        r8 = (((r0 & 1) == 0) ? 0 : (((r0 & 1) != 0) ? 0xf : r8));
        r9 = r5 + 8;
    }
    t853 = *G<u32>(r12);
    t854 = *G<u32>(r6);
    r3 = t853;
    r1 = t854;
    if (t853 < t854) {
        *G<u32>(r3) = (((r0 & 2) == 0) ? 0 : (((r0 & 2) != 0) ? 0xf : r5));
        *G<u32>(r3 + 4) = r7;
        *G<u32>(r12) = r3 + 8;
        r5 = (((r0 & 2) == 0) ? 0 : (((r0 & 2) != 0) ? 0xf : r5));
        r8 = r3 + 8;
    }
    t855 = *G<u32>(r12);
    t856 = *G<u32>(r6);
    r3 = t855;
    r1 = t856;
    if (t855 < t856) {
        t857 = ((((r0 & 4) != 0) && ((r0 & 0xa) != 0)) ? 2 : ((((r0 & 4) == 0) || ((r0 & 0xa) == 0)) ? 0 : r5));
        t858 = ((((r0 & 0x10) != 0) && ((r0 & 0x22) != 0)) ? 1 : ((((r0 & 0x10) == 0) || ((r0 & 0x22) == 0)) ? 0 : r7));
        *G<u32>(r3 + 4) = r2;
        *G<u32>(r3) = t857 | t858;
        *G<u32>(r12) = r3 + 8;
        r5 = t857 | t858;
        r7 = r3 + 8;
    }
    t859 = *G<u32>(r6);
    t860 = *G<u32>(r12);
    r2 = t859;
    r1 = t860;
    if (t860 >= t859) goto L_118a20;
    *G<u32>(r1) = (((r0 & 8) != 0) ? 2 : (r0 & 8)) | ((r0 & 0x20) >> 5);
    *G<u32>(r1 + 4) = r4;
    r2 = (((r0 & 8) != 0) ? 2 : (r0 & 8)) | ((r0 & 0x20) >> 5);
    r3 = r1 + 8;
    goto L_118c0c;
L_118b88:
    t861 = *G<u32>(r12);
    t862 = *G<u32>(r6);
    r0 = t861;
    r1 = t862;
    if (t861 < t862) {
        *G<u32>(r0) = 0xf;
        *G<u32>(r0 + 4) = r7;
        *G<u32>(r12) = r0 + 8;
        r5 = 0xf;
        r8 = r0 + 8;
    }
    t863 = *G<u32>(r12);
    t864 = *G<u32>(r6);
    r1 = t863;
    r0 = t864;
    if (t863 < t864) {
        *G<u32>(r1 + 4) = r3;
        *G<u32>(r1) = 0xf;
        *G<u32>(r12) = r1 + 8;
        r5 = 0xf;
        r7 = r1 + 8;
    }
    t865 = *G<u32>(r12);
    t866 = *G<u32>(r6);
    r1 = t865;
    r0 = t866;
    if (t865 < t866) {
        *G<u32>(r1 + 4) = r2;
        *G<u32>(r1) = 0;
        *G<u32>(r12) = r1 + 8;
        r3 = 0;
        r5 = r1 + 8;
    }
    t867 = *G<u32>(r6);
    t868 = *G<u32>(r12);
    r1 = t867;
    r0 = t868;
    if (t868 >= t867) goto L_118a20;
L_118c00:
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = r4;
    r2 = 0;
    r3 = r0 + 8;
L_118c0c:
    *G<u32>(r12) = r3;
    goto L_118a20;
}

// 0x118c48: machine-generated draft
// not decompiled yet: sub_205EA4, sub_20DE98
GFUNC(0x118c48, u32, sub_118C48, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t10{}, t12{}, t13{}, t2{}, t3{}, t4{}, t6{}, t8{};
    float t11{}, t5{}, t7{}, t9{};
    bool cnd_118d30{}, cnd_118e18{}, cnd_118e74{};
    *G<u32>(0x2f04cc) = r0;
    t1 = (u32)sub_20DE98(r0, 0x868);
    t2 = *G<u32>(0x2f04cc);
    *G<u8>(t2 + 0x18) = 0;
    *G<u8>(t2 + 0x19) = 0;
    *G<u32>(t2 + 0x10) = 4;
    *G<u32>(t2 + 0x14) = 4;
    *G<u8>(t2 + 0x1a) = 1;
    *G<u8>(t2 + 0x1b) = 0;
    *G<u32>(t2 + 0x1c) = 0;
    *G<u8>(t2 + 0x30) = 0;
    *G<u32>(t2 + 0x20) = 0;
    *G<u32>(t2 + 0x24) = 0;
    *G<u32>(t2 + 0x28) = 0;
    *G<u32>(t2 + 0x2c) = 0;
    *G<u8>(t2 + 0x3c) = 0;
    *G<u32>(t2 + 0x34) = 0x901;
    *G<u32>(t2 + 0x38) = 0x405;
    *G<float>(t2 + 0x40) = 0.0f;
    *G<float>(t2 + 0x44) = 0.0f;
    *G<u8>(t2 + 0x54) = 0;
    *G<float>(t2 + 0x4c) = 0.0f;
    *G<float>(t2 + 0x50) = 1.0f;
    *G<float>(t2 + 0x48) = 0.0f;
    *G<u32>(t2 + 0x58) = 0;
    *G<u32>(t2 + 0x5c) = 0;
    *G<u32>(t2 + 0x68) = 0;
    *G<u8>(t2 + 0x104) = 0;
    *G<u8>(t2 + 0x107) = 0;
    *G<u32>(t2 + 0xf8) = 0;
    *G<u32>(t2 + 0x60) = 0;
    *G<u32>(t2 + 0x6c) = 0;
    *G<u8>(t2 + 0x105) = 0;
    *G<u8>(t2 + 0x108) = 0;
    *G<u32>(t2 + 0xfc) = 0;
    *G<u32>(t2 + 0x64) = 0;
    *G<u32>(t2 + 0x70) = 0;
    *G<u8>(t2 + 0x106) = 0;
    *G<u8>(t2 + 0x109) = 0;
    *G<u32>(t2 + 0x100) = 0;
    t3 = (u32)sub_20DE98(t2 + 0x74, 0x80);
    t4 = *G<u32>(0x2f04cc);
    *G<u32>(t4 + 0xf4) = 0;
    r7 = 0x2f04cc;
    r1 = 0;
    r0 = t4;
    r2 = 0x10;
    r3 = 0;
    r14 = 0;
    r4 = 0;
    r6 = 4;
    r5 = 1;
    f16 = 0.0f;
    f17 = 1.0f;
L_118d30:
    *G<float>((r0 + (r1 << 4)) + 0x2a0) = f16;
    *G<float>((r0 + (r1 << 4)) + 0x2a4) = f17;
    *G<float>((r0 + (r1 << 4)) + 0x29c) = f16;
    *G<float>((r0 + (r1 << 4)) + 0x298) = f16;
    cnd_118d30 = r2 != 1;
    r3 = r0 + (r1 << 4);
    r7 = (r0 + (r1 << 4)) + 0x2a0;
    r2 = r2 - 1;
    r1 = r1 + 1;
    if (cnd_118d30) goto L_118d30;
L_118d50:
    t5 = *G<float>((r0 + (r2 << 4)) + 0x298);
    r3 = r0 + (r2 << 4);
    f0 = t5;
    r1 = f2u(t5);
    r12 = f2u(t5) & 0x7fffffff;
    if ((f2u(t5) & 0x7fffffff) != 0) {
        r12 = ((r1 << 1) >> 0x18) - 0x40;
    }
    t6 = (((s32)r12 >= (s32)0) ? ((((s32)r12 >= (s32)0) ? (((r1 << 9) >> 0x10) | (r12 << 0x10)) : r12) | ((r1 >> 0x1f) << 0x17)) : (((s32)r12 >= (s32)0) ? (((r1 << 9) >> 0x10) | (r12 << 0x10)) : r12));
    t7 = *G<float>(r3 + 0x29c);
    r14 = f2u(t7) & 0x7fffffff;
    r12 = (((s32)r12 < (s32)0) ? ((r1 >> 0x1f) << 0x17) : t6);
    f0 = t7;
    r1 = f2u(t7);
    if ((f2u(t7) & 0x7fffffff) != 0) {
        r14 = ((r1 << 1) >> 0x18) - 0x40;
    }
    t8 = (((s32)r14 >= (s32)0) ? ((((s32)r14 >= (s32)0) ? (((r1 << 9) >> 0x10) | (r14 << 0x10)) : r14) | ((r1 >> 0x1f) << 0x17)) : (((s32)r14 >= (s32)0) ? (((r1 << 9) >> 0x10) | (r14 << 0x10)) : r14));
    t9 = *G<float>(r3 + 0x2a0);
    r7 = f2u(t9) & 0x7fffffff;
    r14 = (((s32)r14 < (s32)0) ? ((r1 >> 0x1f) << 0x17) : t8);
    f0 = t9;
    r1 = f2u(t9);
    if ((f2u(t9) & 0x7fffffff) != 0) {
        r7 = ((r1 << 1) >> 0x18) - 0x40;
    }
    t10 = (((s32)r7 >= (s32)0) ? ((((s32)r7 >= (s32)0) ? (((r1 << 9) >> 0x10) | (r7 << 0x10)) : r7) | ((r1 >> 0x1f) << 0x17)) : (((s32)r7 >= (s32)0) ? (((r1 << 9) >> 0x10) | (r7 << 0x10)) : r7));
    t11 = *G<float>(r3 + 0x2a4);
    r8 = (r1 << 9) >> 0x10;
    r7 = (((s32)r7 < (s32)0) ? ((r1 >> 0x1f) << 0x17) : t10);
    f0 = t11;
    r3 = f2u(t11) & 0x7fffffff;
    r1 = f2u(t11);
    if ((f2u(t11) & 0x7fffffff) != 0) {
        r3 = ((r1 << 1) >> 0x18) - 0x40;
    }
    t12 = (((s32)r3 >= (s32)0) ? ((((s32)r3 >= (s32)0) ? (((r1 << 9) >> 0x10) | (r3 << 0x10)) : r3) | ((r1 >> 0x1f) << 0x17)) : (r1 >> 0x1f));
    *G<u32>((r0 + ((r2 + (r2 << 1)) << 2)) + 0x398) = (r7 >> 0x10) | ((((s32)r3 < (s32)0) ? (t12 << 0x17) : t12) << 8);
    *G<u32>((r0 + ((r2 + (r2 << 1)) << 2)) + 0x39c) = ((r14 << 8) >> 0x10) | (r7 << 0x10);
    *G<u32>((r0 + ((r2 + (r2 << 1)) << 2)) + 0x3a0) = r12 | (r14 << 0x18);
    cnd_118e18 = (s32)(r2 + 1) < (s32)0x10;
    r8 = r2 + (r2 << 1);
    r3 = (r7 >> 0x10) | ((((s32)r3 < (s32)0) ? (t12 << 0x17) : t12) << 8);
    r1 = (r0 + ((r2 + (r2 << 1)) << 2)) + 0x398;
    r9 = (r14 << 8) >> 0x10;
    r12 = r12 | (r14 << 0x18);
    r7 = ((r14 << 8) >> 0x10) | (r7 << 0x10);
    r2 = r2 + 1;
    if (cnd_118e18) goto L_118d50;
    r12 = 0x1406;
    r1 = 0;
    r3 = 0x10;
L_118e74:
    *G<u8>((r0 + ((r1 + (r1 << 1)) << 3)) + 0x46d) = r4;
    *G<u32>((r0 + ((r1 + (r1 << 1)) << 3)) + 0x468) = r4;
    *G<u32>((r0 + ((r1 + (r1 << 1)) << 3)) + 0x45c) = r6;
    *G<u32>((r0 + ((r1 + (r1 << 1)) << 3)) + 0x460) = r12;
    cnd_118e74 = r3 != 1;
    r2 = (r0 + ((r1 + (r1 << 1)) << 3)) + 0x45c;
    r3 = r3 - 1;
    r1 = r1 + 1;
    if (cnd_118e74) goto L_118e74;
    *G<u32>(r0 + 0x5d8) = r4;
    *G<u32>(r0 + 0x5dc) = r4;
    *G<u32>(r0 + 0x5e0) = r4;
    *G<u8>(r0 + 0x648) = r4;
    *G<u32>(r0 + 0x5e4) = r4;
    *G<u32>(r0 + 0x5e8) = r4;
    *G<u32>(r0 + 0x5ec) = r4;
    *G<u32>(r0 + 0x5f0) = r4;
    *G<u8>(r0 + 0x649) = r4;
    *G<u32>(r0 + 0x5f4) = 0x207;
    *G<float>(r0 + 0x5f8) = f16;
    *G<u8>(r0 + 0x64a) = r4;
    *G<u32>(r0 + 0x5fc) = 0x207;
    *G<u32>(r0 + 0x600) = r4;
    *G<u32>(r0 + 0x608) = 0x1e00;
    *G<u32>(r0 + 0x604) = 0xffffffff;
    *G<u32>(r0 + 0x60c) = 0x1e00;
    *G<u32>(r0 + 0x610) = 0x1e00;
    *G<u8>(r0 + 0x64b) = r4;
    *G<u32>(r0 + 0x614) = 0x207 & ~(u32)((s32)0x1e00 >> 8);
    *G<u8>(r0 + 0x64f) = r4;
    *G<u32>(r0 + 0x650) = 0x207 & ~(u32)((s32)0x1e00 >> 8);
    *G<u8>(r0 + 0x64c) = r4;
    *G<u32>(r0 + 0x618) = r5;
    *G<u32>(r0 + 0x61c) = r5;
    *G<u32>(r0 + 0x620) = r4;
    *G<u32>(r0 + 0x624) = r4;
    *G<u8>(r0 + 0x64d) = r4;
    *G<u32>(r0 + 0x628) = 0x8006;
    *G<u32>(r0 + 0x62c) = 0x8006;
    *G<u32>(r0 + 0x640) = 0x1503;
    *G<u32>(r0 + 0x644) = 0x6030;
    *G<float>(r0 + 0x63c) = f16;
    *G<float>(r0 + 0x638) = f16;
    *G<float>(r0 + 0x634) = f16;
    *G<float>(r0 + 0x630) = f16;
    *G<u8>(r0 + 0x658) = r5;
    *G<u32>(r0 + 0x65c) = 0xffffffff;
    *G<u32>(r0 + 0x678) = r4;
    *G<float>(r0 + 0x670) = f17;
    *G<u32>(r0 + 0x67c) = 0xffffff;
    *G<u32>(r0 + 0x680) = (u32)((s32)0xffffff >> 8);
    *G<u32>(r0 + 0x674) = 0xffffff;
    *G<u8>(r0 + 0x657) = r5;
    *G<u8>(r0 + 0x656) = r5;
    *G<u8>(r0 + 0x655) = r5;
    *G<u8>(r0 + 0x654) = r5;
    *G<float>(r0 + 0x66c) = f16;
    *G<float>(r0 + 0x668) = f16;
    *G<float>(r0 + 0x664) = f16;
    *G<float>(r0 + 0x660) = f16;
    *G<u32>(r0 + 0x684) = r4;
    *G<u8>(r0 + 0x690) = r4;
    *G<u8>(r0 + 0x691) = r4;
    *G<u8>(r0 + 0x692) = r4;
    *G<u8>(r0 + 0x693) = r4;
    *G<u32>(r0 + 0x698) = r4;
    *G<u32>(r0 + 0x69c) = r4;
    *G<u32>(r0 + 0x68c) = 3;
    *G<u32>(r0 + 0x688) = r4;
    *G<u32>(r0 + 0x6a0) = r4;
    *G<u32>(r0 + 0x6e8) = r4;
    *G<u32>(r0 + 0x6e4) = r4;
    *G<u32>(r0 + 0x72c) = r4;
    *G<u32>(r0 + 0x730) = r4;
    *G<u32>(r0 + 0x734) = r4;
    *G<u32>(r0 + 0x738) = r4;
    *G<u32>(r0 + 0x73c) = r4;
    *G<u32>(r0 + 0x740) = r4;
    *G<u32>(r0 + 0x744) = r4;
    *G<u32>(r0 + 0x748) = r4;
    *G<u32>(r0 + 0x74c) = r4;
    *G<u32>(r0 + 0x750) = r4;
    *G<u32>(r0 + 0x754) = r4;
    *G<u32>(r0 + 0x758) = r4;
    *G<u32>(r0 + 0x75c) = r4;
    *G<u32>(r0 + 0x760) = r4;
    r14 = 0x8006;
    r1 = r0 + 0x400;
    r2 = 3;
    r3 = 0xffffff;
    r12 = 0x6030;
    r6 = r0 + 0x640;
    goto L_11902c;
L_11902c:
    *G<u32>(r1 + 0x364) = r4;
    *G<u32>(r1 + 0x368) = r4;
    *G<u32>(r1 + 0x2a4) = r4;
    *G<u32>(r1 + 0x2a8) = r4;
    *G<u32>(r1 + 0x2ac) = r4;
    *G<u32>(r1 + 0x2b0) = r4;
    *G<u32>(r1 + 0x2b4) = r4;
    *G<u32>(r1 + 0x2b8) = r4;
    *G<u32>(r1 + 0x2bc) = r4;
    *G<u32>(r1 + 0x2c0) = r4;
    *G<u32>(r1 + 0x2c4) = r4;
    *G<u32>(r1 + 0x2c8) = r4;
    *G<u32>(r1 + 0x2cc) = r4;
    *G<u32>(r1 + 0x2d0) = r4;
    *G<u32>(r1 + 0x2d4) = r4;
    *G<u32>(r1 + 0x2d8) = r4;
    *G<u32>(r1 + 0x2dc) = r4;
    *G<u32>(r1 + 0x2e0) = r4;
    *G<u32>(r1 + 0x2ec) = r4;
    *G<u32>(r1 + 0x2f0) = r4;
    *G<u32>(r1 + 0x2f4) = r4;
    *G<u32>(r1 + 0x2f8) = r4;
    *G<u32>(r1 + 0x2fc) = r4;
    *G<u32>(r1 + 0x300) = r4;
    *G<u32>(r1 + 0x304) = r4;
    *G<u32>(r1 + 0x308) = r4;
    *G<u32>(r1 + 0x30c) = r4;
    *G<u32>(r1 + 0x310) = r4;
    *G<u32>(r1 + 0x314) = r4;
    *G<u32>(r1 + 0x318) = r4;
    *G<u32>(r1 + 0x31c) = r4;
    *G<u32>(r1 + 0x320) = r4;
    *G<u32>(r1 + 0x324) = r4;
    *G<u32>(r1 + 0x328) = r4;
    *G<u32>(r0 + 0x770) = r4;
    *G<u8>(r0 + 0x81c) = r4;
    *G<u32>(r0 + 0x820) = r4;
    *G<u32>(r0 + 0x824) = r4;
    t13 = (u32)sub_205EA4(r0 + 0x828, 0x40, 0xff);
    return 0;
}

// 0x1190e0: machine-generated draft
// not decompiled yet: sub_202A38, sub_202B20, sub_20DE98
GFUNC(0x1190e0, u32, sub_1190E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t4{}, t46{}, t49{}, t5{}, t50{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t7{}, t8{};
    float t100{}, t101{}, t66{}, t67{}, t68{}, t69{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t89{}, t90{}, t91{}, t92{}, t93{}, t94{}, t95{}, t96{}, t97{}, t98{}, t99{};
    bool cnd_11918c{}, cnd_119210{}, cnd_119234{}, cnd_119258{}, cnd_11927c{}, cnd_119308{}, cnd_1193a8{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(0x2f04f8);
    if (t1 == 0) return 0x2f04f8;
    r0 = 0x2f04f8;
    r1 = t1;
    t2 = *G<u32>(0x2f04cc);
    *G<u32>(fr + 0) = t2;
    r11 = 0;
    r1 = t2;
    r8 = 0x2efd7c;
    r10 = 0;
L_11910c:
    t3 = *G<u32>(0x2f04f8);
    t4 = *G<u32>((t3 + (r11 << 2)) + 0x10);
    r0 = t3 + (r11 << 2);
    r6 = t4;
    if (t4 != 0) {
    L_119124:
        t5 = *G<u32>(r6);
        t6 = *G<u32>(r6 + 0xc);
        r3 = t5;
        r9 = t6;
        if (t5 != 0) {
            t7 = *G<u32>(r6 + 4);
            r0 = t7;
            if (t7 != 0) {
                r4 = ((r0 == 1) ? r3 : r4);
                r5 = ((r0 == 1) ? 0 : r5);
                if (r0 == 1) goto L_11918c;
                if (r0 == 2) goto L_1191c4;
                if (r0 != 3) goto L_1192e0;
                goto L_1191e4;
            }
            t8 = (u32)sub_202B20(r3 + 0x34, 0, r2);
            t10 = (u32)sub_202A38(*G<u32>(r3 + 0x2c), r3 + 0x34, 0, 0, f0, f1, 0, 0, f2, f3);
            t11 = *G<u32>(r8);
            r4 = r3;
            r0 = t10;
            r1 = 0;
            r2 = 0;
            r12 = t11;
            r14 = 0;
            r3 = 0;
            if (t11 != 0) goto L_1192d4;
            goto L_1192dc;
        L_11918c:
            t12 = (u32)sub_202B20((r4 + ((r5 + (r5 << 4)) << 2)) + 0x34, 0, r2);
            t14 = (u32)sub_202A38(*G<u32>(r4 + 0x2c), (r4 + ((r5 + (r5 << 4)) << 2)) + 0x34, 0, 0, f0, f1, 0, 0, f2, f3);
            cnd_11918c = (s32)(r5 + 1) < (s32)6;
            r0 = t14;
            r7 = r4 + ((r5 + (r5 << 4)) << 2);
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r5 = r5 + 1;
            if (cnd_11918c) goto L_11918c;
            t15 = *G<u32>(r8);
            r12 = t15;
            if (t15 != 0) goto L_1192d4;
            goto L_1192dc;
        L_1191c4:
            t16 = *G<u32>(r8);
            r12 = t16;
            if (t16 == 0) goto L_1192dc;
        L_1191d0:
            t17 = fcallx(r12, 0x10000, 0x100, 0, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
            t69 = xr.s3;
            t68 = xr.s2;
            t67 = xr.s1;
            t66 = xr.s0;
            r2 = 0;
            r1 = 0;
            r0 = t17;
            r3 = 0;
            r14 = 0;
            f0 = t66;
            f1 = t67;
            f2 = t68;
            f3 = t69;
            goto L_1192dc;
        L_1191e4:
            t18 = *G<u32>(r3 + 0x804);
            r4 = r3;
            r3 = t18;
            if (t18 != 0) {
                t19 = *G<u32>(r8);
                r12 = t19;
                if (t19 != 0) {
                    t20 = fcallx(r12, 0x10000, 0x100, 0, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
                    t73 = xr.s3;
                    t72 = xr.s2;
                    t71 = xr.s1;
                    t70 = xr.s0;
                    r2 = 0;
                    r1 = 0;
                    r0 = t20;
                    r3 = 0;
                    r14 = 0;
                    f0 = t70;
                    f1 = t71;
                    f2 = t72;
                    f3 = t73;
                }
            }
            t21 = *G<u32>(r4 + 0x808);
            if (t21 != 0) { t22 = *G<u32>(r8); }
            cnd_119210 = (t21 == 0) || (((t21 != 0) ? t22 : r12) == 0);
            r3 = t21;
            r12 = ((t21 != 0) ? t22 : r12);
            if (!(cnd_119210)) {
                t23 = fcallx(r12, 0x10000, 0x100, 0, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
                t77 = xr.s3;
                t76 = xr.s2;
                t75 = xr.s1;
                t74 = xr.s0;
                r2 = 0;
                r1 = 0;
                r0 = t23;
                r3 = 0;
                r14 = 0;
                f0 = t74;
                f1 = t75;
                f2 = t76;
                f3 = t77;
            }
            t24 = *G<u32>(r4 + 0x80c);
            if (t24 != 0) { t25 = *G<u32>(r8); }
            cnd_119234 = (t24 == 0) || (((t24 != 0) ? t25 : r12) == 0);
            r3 = t24;
            r12 = ((t24 != 0) ? t25 : r12);
            if (!(cnd_119234)) {
                t26 = fcallx(r12, 0x10000, 0x100, 0, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
                t81 = xr.s3;
                t80 = xr.s2;
                t79 = xr.s1;
                t78 = xr.s0;
                r2 = 0;
                r1 = 0;
                r0 = t26;
                r3 = 0;
                r14 = 0;
                f0 = t78;
                f1 = t79;
                f2 = t80;
                f3 = t81;
            }
            t27 = *G<u32>(r4 + 0x810);
            if (t27 != 0) { t28 = *G<u32>(r8); }
            cnd_119258 = (t27 == 0) || (((t27 != 0) ? t28 : r12) == 0);
            r3 = t27;
            r12 = ((t27 != 0) ? t28 : r12);
            if (!(cnd_119258)) {
                t29 = fcallx(r12, 0x10000, 0x100, 0, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
                t85 = xr.s3;
                t84 = xr.s2;
                t83 = xr.s1;
                t82 = xr.s0;
                r2 = 0;
                r1 = 0;
                r0 = t29;
                r3 = 0;
                r14 = 0;
                f0 = t82;
                f1 = t83;
                f2 = t84;
                f3 = t85;
            }
            t30 = *G<u32>(r4 + 0x814);
            if (t30 != 0) { t31 = *G<u32>(r8); }
            cnd_11927c = (t30 == 0) || (((t30 != 0) ? t31 : r12) == 0);
            r3 = t30;
            r12 = ((t30 != 0) ? t31 : r12);
            if (!(cnd_11927c)) {
                t32 = fcallx(r12, 0x10000, 0x100, 0, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
                t89 = xr.s3;
                t88 = xr.s2;
                t87 = xr.s1;
                t86 = xr.s0;
                r2 = 0;
                r1 = 0;
                r0 = t32;
                r3 = 0;
                r14 = 0;
                f0 = t86;
                f1 = t87;
                f2 = t88;
                f3 = t89;
            }
            t33 = *G<u32>(r4 + 0x818);
            r3 = t33;
            if (t33 != 0) {
                t34 = *G<u32>(r8);
                r12 = t34;
                if (t34 == 0) goto L_1192dc;
                t35 = fcallx(r12, 0x10000, 0x100, 0, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
                t93 = xr.s3;
                t92 = xr.s2;
                t91 = xr.s1;
                t90 = xr.s0;
                r2 = 0;
                r1 = 0;
                r0 = t35;
                r3 = 0;
                r14 = 0;
                f0 = t90;
                f1 = t91;
                f2 = t92;
                f3 = t93;
            }
            t36 = *G<u32>(r8);
            r12 = t36;
            if (t36 == 0) goto L_1192dc;
        L_1192d4:
            r3 = r4;
            goto L_1191d0;
        L_1192dc:
            *G<u32>(r6) = r10;
        }
    L_1192e0:
        t37 = *G<u32>(r8);
        r12 = t37;
        if (t37 != 0) {
            t38 = fcallx(r12, 0x10000, 0x100, 0, r6, 0.0f, 0.0f, *G<u32>(fr + 0));
            t97 = xr.s3;
            t96 = xr.s2;
            t95 = xr.s1;
            t94 = xr.s0;
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r0 = t38;
            r14 = 0;
            f0 = t94;
            f1 = t95;
            f2 = t96;
            f3 = t97;
        }
        r6 = r9;
        if (r9 != 0) goto L_119124;
    }
    cnd_119308 = (s32)(r11 + 1) < (s32)0x200;
    r11 = r11 + 1;
    if (cnd_119308) goto L_11910c;
    *G<u32>(*G<u32>(fr + 0) + 0x5c) = r10;
    *G<u32>(*G<u32>(fr + 0) + 0x68) = r10;
    *G<u32>(*G<u32>(fr + 0) + 0x60) = r10;
    *G<u32>(*G<u32>(fr + 0) + 0x6c) = r10;
    *G<u32>(*G<u32>(fr + 0) + 0x64) = r10;
    *G<u32>(*G<u32>(fr + 0) + 0x70) = r10;
    t46 = (u32)sub_20DE98(*G<u32>(fr + 0) + 0x74, 0x80);
    *G<u32>(*G<u32>(fr + 0) + 0xf4) = r10;
    t49 = *G<u32>(*G<u32>(0x2f04f8));
    t50 = (u32)sub_202B20(t49 + 0x34, 0, 0);
    t52 = (u32)sub_202A38(*G<u32>(t49 + 0x2c), t49 + 0x34, 0, 0, f0, f1, 0, 0, f2, f3);
    t53 = *G<u32>(r8);
    r0 = t52;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r12 = t53;
    r14 = 0;
    r7 = 0x2f04f8;
    r4 = t49;
    if (t53 != 0) {
        t54 = fcallx(r12, 0x10000, 0x100, 0, r4, 0.0f, 0.0f, *G<u32>(fr + 0));
        t101 = xr.s3;
        t100 = xr.s2;
        t99 = xr.s1;
        t98 = xr.s0;
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t54;
        r14 = 0;
        f0 = t98;
        f1 = t99;
        f2 = t100;
        f3 = t101;
    }
    t55 = *G<u32>(r7);
    t56 = *G<u32>(t55 + 4);
    r0 = t55;
    r4 = 0;
    r5 = t56;
L_1193a8:
    t57 = (u32)sub_202B20((r5 + ((r4 + (r4 << 4)) << 2)) + 0x34, 0, r2);
    t59 = (u32)sub_202A38(*G<u32>(r5 + 0x2c), (r5 + ((r4 + (r4 << 4)) << 2)) + 0x34, 0, 0, f0, f1, 0, 0, f2, f3);
    cnd_1193a8 = (s32)(r4 + 1) < (s32)6;
    r0 = t59;
    r6 = r5 + ((r4 + (r4 << 4)) << 2);
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_1193a8) goto L_1193a8;
    t60 = *G<u32>(r8);
    r12 = t60;
    if (t60 != 0) {
        t61 = fcallx(r12, 0x10000, 0x100, 0, r5, 0.0f, 0.0f, *G<u32>(fr + 0));
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t61;
        r14 = 0;
    }
    t62 = *G<u32>(r7);
    t63 = *G<u32>(r8);
    t64 = *G<u32>(t62 + 8);
    r0 = t62;
    r12 = t63;
    r3 = t64;
    if (t63 != 0) {
        t65 = fcallx(r12, 0x10000, 0x100, 0, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
        r2 = 0;
        r1 = 0;
        r0 = t65;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r7) = r10;
    return r0;
}

// 0x119428: machine-generated draft
// not decompiled yet: sub_2028D8, sub_2029A0, sub_202A38, sub_202B20, sub_20DE98
GFUNC(0x119428, u32, sub_119428, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{}, r14{};
    float f3{};
    u32 t1{}, t10{}, t11{}, t14{}, t15{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t30{}, t31{}, t33{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t40{}, t41{};
    bool cnd_119534{};
    *G<u32>(0x2f04f8) = r0;
    t1 = (u32)sub_20DE98(r0, 0x8ac);
    t2 = (u32)sub_2029A0(0, 0, 0, 0, f0, 0.0f, 0, 0, f2);
    *G<u32>(*G<u32>(0x2f04f8)) = t2;
    t4 = (u32)sub_2028D8(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f);
    t5 = *G<u32>(0x2f04f8);
    *G<u32>(t5 + 4) = t4;
    t6 = *G<u32>(0x2efd78);
    r9 = 0xffffffff;
    r6 = 0x2f04f8;
    r1 = t5;
    r0 = 0x2efd78;
    r2 = 0;
    r3 = 0;
    r12 = t6;
    r14 = 0;
    r4 = 0;
    r5 = ((t6 == 0) ? 0 : r5);
    if (t6 != 0) {
        t7 = fcall(r12, 0x10000, 0x100, 0, 0x9c);
        t37 = xr.s3;
        t36 = xr.s2;
        t35 = xr.s1;
        t34 = xr.s0;
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t7;
        r14 = 0;
        f0 = t34;
        f1 = t35;
        f2 = t36;
        f3 = t37;
        r5 = t7;
        if (t7 != 0) {
            t8 = (u32)sub_20DE98(r0, 0x9c);
            *G<u32>(r5) = r4;
            r1 = 0;
            r0 = t8;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    t9 = *G<u32>(r6);
    *G<u32>(t9 + 8) = r5;
    t10 = *G<u32>(t9);
    r1 = t9;
    r7 = 0x2efd7c;
    r4 = t10;
    if (t10 == 0) goto L_119520;
    t11 = *G<u32>(r1 + 4);
    r0 = t11;
    r9 = (((t11 != 0) && (r5 != 0)) ? 0 : r9);
    if ((t11 == 0) || (r5 == 0)) goto L_1194ec;
L_1194cc:
    *G<u32>(r6 + 4) = 1;
    t14 = (u32)sub_20DE98(*G<u32>(*G<u32>(r6) + 8), 0x9c);
    return r9;
L_1194ec:
    t15 = (u32)sub_202B20(r4 + 0x34, 0, r2);
    t17 = (u32)sub_202A38(*G<u32>(r4 + 0x2c), r4 + 0x34, 0, 0, f0, f1, 0, 0, f2, f3);
    t18 = *G<u32>(r7);
    r0 = t17;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r12 = t18;
    r14 = 0;
    if (t18 != 0) {
        t19 = fcall(r12, 0x10000, 0x100, 0, r4);
        t41 = xr.s3;
        t40 = xr.s2;
        t39 = xr.s1;
        t38 = xr.s0;
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t19;
        r14 = 0;
        f0 = t38;
        f1 = t39;
        f2 = t40;
        f3 = t41;
    }
L_119520:
    t20 = *G<u32>(r6);
    t21 = *G<u32>(t20 + 4);
    r0 = t20;
    r4 = t21;
    r5 = ((t21 != 0) ? 0 : r5);
    if (t21 != 0) {
    L_119534:
        t22 = (u32)sub_202B20((r4 + ((r5 + (r5 << 4)) << 2)) + 0x34, 0, r2);
        t24 = (u32)sub_202A38(*G<u32>(r4 + 0x2c), (r4 + ((r5 + (r5 << 4)) << 2)) + 0x34, 0, 0, f0, f1, 0, 0, f2, f3);
        cnd_119534 = (s32)(r5 + 1) < (s32)6;
        r0 = t24;
        r8 = r4 + ((r5 + (r5 << 4)) << 2);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = r5 + 1;
        if (cnd_119534) goto L_119534;
        t25 = *G<u32>(r7);
        r12 = t25;
        if (t25 != 0) {
            t26 = fcall(r12, 0x10000, 0x100, 0, r4);
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r0 = t26;
            r14 = 0;
        }
    }
    t27 = *G<u32>(r6);
    t28 = *G<u32>(t27 + 8);
    r0 = t27;
    r3 = t28;
    if (t28 != 0) {
        t29 = *G<u32>(r7);
        r12 = t29;
        if (t29 == 0) goto L_1194cc;
        t30 = fcall(r12, 0x10000, 0x100, 0, r3);
        r2 = 0;
        r1 = 0;
        r0 = t30;
        r3 = 0;
        r14 = 0;
    }
    t31 = *G<u32>(r7);
    r12 = t31;
    if (t31 == 0) goto L_1194cc;
    t33 = fcall(r12, 0x10000, 0x100, 0, *G<u32>(r6));
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r0 = t33;
    r14 = 0;
    goto L_1194cc;
}

// 0x119748: machine-generated draft
// not decompiled yet: sub_2027E8
GFUNC(0x119748, u32, sub_119748, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t21{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t22{}, t23{}, t24{};
    bool cnd_11982c{};
    t1 = *G<u32>(0x2f0500);
    r8 = 0x2f0500;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(0x2f04cc);
        r0 = 0x2f04cc;
        r5 = 0x2efd7c;
        r6 = 0;
        r9 = t2;
    L_11976c:
        t3 = *G<u32>(r8);
        t4 = *G<u32>(t3 + (r6 << 2));
        r0 = t3;
        r4 = t4;
        if (t4 != 0) {
        L_11977c:
            t5 = *G<u32>(r4 + 4);
            t6 = *G<u32>(r4 + 0xc);
            r0 = t5;
            r7 = t6;
            if (t5 != 0) {
                if (r0 != 1) goto L_119824;
            } else {
                t7 = *G<u32>(r4 + 8);
                r0 = t7;
                if (t7 != 0) {
                    t8 = (u32)sub_2027E8(r4, 0, 0, 0, f0);
                    t9 = *G<u32>(r5);
                    r0 = t8;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r12 = t9;
                    r14 = 0;
                    if (t9 == 0) goto L_119824;
                    t11 = fcall(r12, 0x10000, 0x100, 0, *G<u32>(r4 + 8));
                    t22 = xr.s0;
                    r3 = 0;
                    r2 = 0;
                    r1 = 0;
                    r0 = t11;
                    r14 = 0;
                    f0 = t22;
                }
                t12 = *G<u32>(r5);
                r12 = t12;
                if (t12 == 0) goto L_119824;
                goto L_119810;
            }
            t13 = *G<u32>(r4 + 8);
            r3 = t13;
            if (t13 != 0) {
                t14 = *G<u32>(r5);
                r12 = t14;
                if (t14 == 0) goto L_119824;
                t15 = fcall(r12, 0x10000, 0x100, 0, r3);
                t23 = xr.s0;
                r2 = 0;
                r1 = 0;
                r0 = t15;
                r3 = 0;
                r14 = 0;
                f0 = t23;
            }
            t16 = *G<u32>(r5);
            r12 = t16;
            if (t16 == 0) goto L_119824;
        L_119810:
            t17 = fcall(r12, 0x10000, 0x100, 0, r4);
            t24 = xr.s0;
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r0 = t17;
            r14 = 0;
            f0 = t24;
        L_119824:
            r4 = r7;
            if (r7 != 0) goto L_11977c;
        }
        cnd_11982c = (s32)(r6 + 1) < (s32)0x200;
        r6 = r6 + 1;
        if (cnd_11982c) goto L_11976c;
        t18 = *G<u32>(r5);
        r12 = t18;
        if (t18 != 0) {
            t21 = fcall(r12, 0x10000, 0x100, 0, *G<u32>(*G<u32>(r8) + 0x800));
            r0 = t21;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<u32>(r9 + 0x5dc) = 0;
        *G<u32>(r9 + 0x5d8) = 0;
        *G<u32>(r8) = 0;
        r0 = 0;
    }
    return r0;
}

// 0x11994c: machine-generated draft
// not decompiled yet: sub_2027E8
GFUNC(0x11994c, u32, sub_11994C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t22{}, t23{}, t24{}, t25{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t34{}, t35{}, t36{};
    bool cnd_11994c{}, cnd_119a24{}, cnd_119b3c{};
    t1 = *G<u32>(0x2f04cc);
    cnd_11994c = (s32)r0 <= (s32)0;
    r6 = 0;
    r7 = r1;
    r9 = r0;
    r5 = t1;
    r0 = 0x2f04cc;
    if (!(cnd_11994c)) {
        r11 = 0x2f0500;
        r10 = 0x2efd7c;
        r8 = 0;
    L_119974:
        t2 = *G<u32>(r7 + (r6 << 2));
        r0 = t2;
        if (t2 != 0) {
            t3 = *G<u32>(r11);
            t4 = *G<u32>(t3 + (((r0 << 0x17) >> 0x17) << 2));
            r1 = t3;
            r3 = (r0 << 0x17) >> 0x17;
            r2 = 0;
            r4 = t4;
            if (t4 != 0) {
            L_11999c:
                t5 = *G<u32>(r4);
                r3 = t5;
                if (r0 > t5) {
                    t6 = *G<u32>(r4 + 0xc);
                    r2 = r4;
                    r4 = t6;
                    if (t6 != 0) goto L_11999c;
                } else {
                    if (r4 != 0) {
                        if (r3 == r0) {
                            t7 = *G<u32>(r5 + 0x5e0);
                            if (t7 == r0) { *G<u32>(r1 + 0x804) = r0; }
                            r3 = t7;
                            if (t7 != r0) {
                                t8 = *G<u32>(r5 + 0x5dc);
                                r3 = t8;
                                if (t8 == r0) {
                                    t9 = *G<u32>(r5);
                                    *G<u32>(r5) = t9 | 2;
                                    *G<u32>(r5 + 0x5dc) = r8;
                                    *G<u32>(r1 + 0x808) = r8;
                                    r0 = t9 | 2;
                                }
                                t10 = *G<u32>(r7 + (r6 << 2));
                                t11 = *G<u32>(r5 + 0x5d8);
                                r0 = t10;
                                r3 = t11;
                                if (t11 == t10) {
                                    t12 = *G<u32>(r5);
                                    *G<u32>(r5) = t12 | 2;
                                    *G<u32>(r5 + 0x5d8) = r8;
                                    *G<u32>(r1 + 0x80c) = r8;
                                    r0 = t12 | 2;
                                }
                                r0 = 0;
                            L_119a24:
                                t13 = *G<u32>(r7 + (r6 << 2));
                                t14 = *G<u32>((r5 + ((r0 + (r0 << 1)) << 3)) + 0x468);
                                if (t14 == t13) { *G<u32>(((t14 == t13) ? (r1 + (r0 << 2)) : t14) + 0x810) = r8; }
                                t15 = *G<u32>(r7 + (r6 << 2));
                                t16 = *G<u32>((r5 + ((r0 + (r0 << 1)) << 3)) + 0x480);
                                if (t16 == t15) { *G<u32>(((t16 == t15) ? (r1 + (r0 << 2)) : t16) + 0x814) = r8; }
                                cnd_119a24 = (s32)(r0 + 2) < (s32)0x10;
                                r14 = t13;
                                r3 = ((t16 == t15) ? (r1 + (r0 << 2)) : t16);
                                r12 = t15;
                                r0 = r0 + 2;
                                if (cnd_119a24) goto L_119a24;
                                t17 = *G<u32>(r11 + 4);
                                t18 = *G<u32>(r7 + (r6 << 2));
                                if (t18 < t17) { *G<u32>(r11 + 4) = t18; }
                                if (r2 != 0) { t19 = *G<u32>(r4 + 0xc); }
                                if (r2 != 0) { *G<u32>(r2 + 0xc) = ((r2 != 0) ? t19 : t18); }
                                r3 = t17;
                                r0 = ((r2 != 0) ? t19 : t18);
                                if (r2 == 0) goto L_119a98;
                            L_119a80:
                                t20 = *G<u32>(r4 + 4);
                                r0 = t20;
                                if (t20 == 0) goto L_119ab0;
                                if (r0 != 1) goto L_119b3c;
                                goto L_119af4;
                            L_119a98:
                                t22 = *G<u32>(*G<u32>(r1 + (((r0 << 0x17) >> 0x17) << 2)) + 0xc);
                                *G<u32>(r1 + (((r0 << 0x17) >> 0x17) << 2)) = t22;
                                r0 = (r0 << 0x17) >> 0x17;
                                r2 = t22;
                                goto L_119a80;
                            L_119ab0:
                                t23 = *G<u32>(r4 + 8);
                                r0 = t23;
                                if (t23 != 0) {
                                    t24 = (u32)sub_2027E8(r4, 0, 0, 0, f0);
                                    t25 = *G<u32>(r10);
                                    r0 = t24;
                                    r1 = 0;
                                    r2 = 0;
                                    r3 = 0;
                                    r12 = t25;
                                    r14 = 0;
                                    if (t25 == 0) goto L_119b3c;
                                    t27 = fcall(r12, 0x10000, 0x100, 0, *G<u32>(r4 + 8));
                                    t34 = xr.s0;
                                    r3 = 0;
                                    r2 = 0;
                                    r1 = 0;
                                    r0 = t27;
                                    r14 = 0;
                                    f0 = t34;
                                }
                                t28 = *G<u32>(r10);
                                r12 = t28;
                                if (t28 == 0) goto L_119b3c;
                                goto L_119b28;
                            L_119af4:
                                t29 = *G<u32>(r4 + 8);
                                r3 = t29;
                                if (t29 != 0) {
                                    t30 = *G<u32>(r10);
                                    r12 = t30;
                                    if (t30 == 0) goto L_119b3c;
                                    t31 = fcall(r12, 0x10000, 0x100, 0, r3);
                                    t35 = xr.s0;
                                    r2 = 0;
                                    r1 = 0;
                                    r0 = t31;
                                    r3 = 0;
                                    r14 = 0;
                                    f0 = t35;
                                }
                                t32 = *G<u32>(r10);
                                r12 = t32;
                                if (t32 == 0) goto L_119b3c;
                            L_119b28:
                                t33 = fcall(r12, 0x10000, 0x100, 0, r4);
                                t36 = xr.s0;
                                r3 = 0;
                                r2 = 0;
                                r1 = 0;
                                r0 = t33;
                                r14 = 0;
                                f0 = t36;
                            }
                        }
                    }
                }
            }
        }
    L_119b3c:
        cnd_119b3c = (s32)(r6 + 1) < (s32)r9;
        r6 = r6 + 1;
        if (cnd_119b3c) goto L_119974;
    }
    return r0;
}

// 0x119b94: machine-generated draft
// not decompiled yet: sub_204D14
GFUNC(0x119b94, u32, sub_119B94, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{};
    bool cnd_119ba0{};
    if (r0 == 0x20000) goto L_119bc4;
    cnd_119ba0 = r0 != 0x30000;
    r0 = ((r0 != 0x30000) ? 0 : r0);
    if (cnd_119ba0) goto L_119bc0;
    t1 = (u32)sub_204D14();
    r0 = ((t1 != 0) ? 0x280000 : t1);
    r14 = 0;
    if (t1 != 0) goto L_119bc0;
L_119bbc:
    r0 = 0x300000;
L_119bc0:
    return r0;
L_119bc4:
    t2 = (u32)sub_204D14();
    r0 = ((t2 != 0) ? 0x180000 : t2);
    r14 = 0;
    if (t2 == 0) goto L_119bbc;
    return r0;
}

// 0x119cd4: machine-generated draft
GFUNC(0x119cd4, u32, sub_119CD4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{}, f2{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t8{}, t9{};
    bool cnd_119db8{}, cnd_119e10{}, cnd_119e1c{}, cnd_119e2c{}, cnd_119e38{}, cnd_119e54{}, cnd_119e60{}, cnd_119e6c{}, cnd_119e78{}, cnd_119e98{}, cnd_119efc{};
    u32 fl_119deca{}, fl_119decb{}, fl_119e00a{}, fl_119e00b{}, fl_119e98a{}, fl_119e98b{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u32>(0x2f04cc);
    t2 = *G<u32>(t1 + 0x28);
    r0 = f2u(((float)(s32)t2 * 0.5f));
    f1 = 0.5f;
    r1 = t1;
    f0 = (float)(s32)t2 * 0.5f;
    r2 = f2u(((float)(s32)t2 * 0.5f)) & 0x7fffffff;
    if ((f2u(((float)(s32)t2 * 0.5f)) & 0x7fffffff) != 0) {
        r2 = ((r0 << 1) >> 0x18) - 0x40;
    }
    t3 = *G<u32>(0x2f01a8);
    t4 = (((s32)r2 >= (s32)0) ? ((((s32)r2 >= (s32)0) ? (((r0 << 9) >> 0x10) | (r2 << 0x10)) : r2) | ((r0 >> 0x1f) << 0x17)) : (((s32)r2 >= (s32)0) ? (((r0 << 9) >> 0x10) | (r2 << 0x10)) : r2));
    t5 = *G<u32>(0x2f01ac);
    r3 = t3;
    r12 = 0x2f01a8;
    r5 = 0x2f01ac;
    r2 = (((s32)r2 < (s32)0) ? ((r0 >> 0x1f) << 0x17) : t4);
    r0 = t5;
    if (t3 < t5) {
        *G<u32>(r3) = r2;
        *G<u32>(r3 + 4) = 0xf0041;
        *G<u32>(r12) = r3 + 8;
        r4 = 0xf0041;
        r6 = r3 + 8;
    }
    t6 = *G<u32>(r1 + 0x2c);
    r0 = f2u(((float)(s32)t6 * f1));
    f0 = (float)(s32)t6 * f1;
    r2 = f2u(((float)(s32)t6 * f1)) & 0x7fffffff;
    if ((f2u(((float)(s32)t6 * f1)) & 0x7fffffff) != 0) {
        r2 = ((r0 << 1) >> 0x18) - 0x40;
    }
    t7 = (((s32)r2 >= (s32)0) ? ((((s32)r2 >= (s32)0) ? (((r0 << 9) >> 0x10) | (r2 << 0x10)) : r2) | ((r0 >> 0x1f) << 0x17)) : ((r0 << 9) >> 0x10));
    t8 = *G<u32>(r5);
    t9 = *G<u32>(r12);
    r3 = (((s32)r2 < (s32)0) ? ((r0 >> 0x1f) << 0x17) : t7);
    r0 = t8;
    r2 = t9;
    if (t9 < t8) {
        *G<u32>(r2) = r3;
        *G<u32>(r2 + 4) = 0xf0043;
        *G<u32>(r12) = r2 + 8;
        r4 = 0xf0043;
        r6 = r2 + 8;
    }
    t10 = *G<u32>(r1 + 0x28);
    if (t10 != 0) { t11 = *G<u32>(r1 + 0x2c); }
    cnd_119db8 = (t10 == 0) || (((t10 != 0) ? t11 : r2) == 0);
    r0 = t10;
    r2 = ((t10 != 0) ? t11 : r2);
    if (!(cnd_119db8)) {
        *G<u32>(fr + 0) = r0;
        *G<u32>(fr + 4) = r2;
        r11 = 0x3747ae14;
        r6 = 0x36999999;
        f1 = 2.0f;
        r0 = 0;
        r14 = 0x3647ae14;
        r4 = fr + 0;
        r7 = 0x42;
    L_119dec:
        t12 = *G<u32>(r4 + (r0 << 2));
        if (t12 == 0x280) { *G<u32>(r4 + (r0 << 2)) = r6; }
        fl_119deca = t12;
        fl_119decb = 0x280;
        r2 = t12;
        if (t12 != 0x280) {
            if ((s32)fl_119deca <= (s32)fl_119decb) {
                if (r2 == 0x190) { *G<u32>(r4 + (r0 << 2)) = r11; }
                fl_119e00a = r2;
                fl_119e00b = 0x190;
                if (r2 == 0x190) goto L_119ed4;
                if ((s32)fl_119e00a <= (s32)fl_119e00b) {
                    cnd_119e10 = r2 == 0xf0;
                    r2 = ((r2 == 0xf0) ? 0x38111111 : r2);
                    if (cnd_119e10) goto L_119ed0;
                    cnd_119e1c = r2 == 0x140;
                    r2 = ((r2 == 0x140) ? 0x37999999 : r2);
                    if (cnd_119e1c) goto L_119ed0;
                    goto L_119e78;
                }
                cnd_119e2c = r2 == 0x1e0;
                r2 = ((r2 == 0x1e0) ? 0x37111111 : r2);
                if (cnd_119e2c) goto L_119ed0;
                cnd_119e38 = r2 == 0x258;
                r2 = ((r2 == 0x258) ? 0x36b4e81b : r2);
                if (cnd_119e38) goto L_119ed0;
            } else {
                if (r2 == 0x320) { *G<u32>(r4 + (r0 << 2)) = r14; }
                if (r2 == 0x320) goto L_119ed4;
                cnd_119e54 = r2 == 0x400;
                r2 = ((r2 == 0x400) ? 0x36000000 : r2);
                if (cnd_119e54) goto L_119ed0;
                cnd_119e60 = r2 == 0x4b0;
                r2 = ((r2 == 0x4b0) ? 0x35b4e81b : r2);
                if (cnd_119e60) goto L_119ed0;
                cnd_119e6c = r2 == 0x500;
                r2 = ((r2 == 0x500) ? 0x35999999 : r2);
                if (cnd_119e6c) goto L_119ed0;
            }
        L_119e78:
            t13 = (((f2u((f1 / (float)r2)) & 0x7fffffff) == 0) ? (f2u((f1 / (float)r2)) << 9) : r8);
            cnd_119e78 = (f2u((f1 / (float)r2)) & 0x7fffffff) == 0;
            f0 = f1 / (float)r2;
            f2 = (float)r2;
            r3 = f2u((f1 / (float)r2)) & 0x7fffffff;
            r8 = (((f2u((f1 / (float)r2)) & 0x7fffffff) == 0) ? (t13 >> 9) : t13);
            r2 = f2u((f1 / (float)r2));
            if (!(cnd_119e78)) {
                t14 = (((s32)(((r2 << 1) >> 0x18) - 0x40) < (s32)0) ? ((((s32)(((r2 << 1) >> 0x18) - 0x40) < (s32)0) ? (r2 >> 0x1f) : r2) << 0x1e) : (((s32)(((r2 << 1) >> 0x18) - 0x40) < (s32)0) ? (r2 >> 0x1f) : r2));
                cnd_119e98 = (s32)(((r2 << 1) >> 0x18) - 0x40) < (s32)0;
                fl_119e98a = ((r2 << 1) >> 0x18) - 0x40;
                fl_119e98b = 0;
                r3 = ((r2 << 1) >> 0x18) - 0x40;
                r8 = (r2 << 9) >> 9;
                r2 = t14;
                if (cnd_119e98) goto L_119ec8;
            }
            r2 = (r8 | (r3 << 0x17)) | ((r2 >> 0x1f) << 0x1e);
            r3 = r8 | (r3 << 0x17);
        L_119ec8:
            *G<u32>(r4 + (r0 << 2)) = r2;
            r2 = r2 << 1;
        L_119ed0:
            *G<u32>(r4 + (r0 << 2)) = r2;
        }
    L_119ed4:
        t15 = *G<u32>(r5);
        t16 = *G<u32>(r12);
        r2 = t15;
        r3 = t16;
        if (t16 < t15) {
            t17 = *G<u32>(r4 + (r0 << 2));
            *G<u32>(r3) = t17;
            *G<u32>(r3 + 4) = (r7 + (r0 << 1)) | 0xf0000;
            *G<u32>(r12) = r3 + 8;
            r8 = t17;
            r9 = (r7 + (r0 << 1)) | 0xf0000;
            r10 = r3 + 8;
        }
        cnd_119efc = (s32)(r0 + 1) < (s32)2;
        r0 = r0 + 1;
        if (cnd_119efc) goto L_119dec;
    }
    t18 = *G<u32>(r12);
    t19 = *G<u32>(r5);
    r2 = t18;
    r0 = t19;
    if (t18 < t19) {
        t20 = *G<u32>(r1 + 0x20);
        t21 = *G<u32>(r1 + 0x24);
        *G<u32>(r2 + 4) = 0xf0068;
        *G<u32>(r2) = t20 | (t21 << 0x10);
        *G<u32>(r12) = r2 + 8;
        r4 = r2 + 8;
        r3 = 0xf0068;
        r6 = t20 | (t21 << 0x10);
    }
    t22 = *G<u32>(r5);
    t23 = *G<u32>(r12);
    r0 = t22;
    r2 = t23;
    if (t23 < t22) {
        t24 = *G<u32>(0x2f04d4);
        *G<u32>(r2) = t24;
        *G<u32>(r2 + 4) = 0x30107;
        *G<u32>(r12) = r2 + 8;
        r0 = 0x2f04d4;
        r4 = 0x30107;
        r6 = r2 + 8;
        r3 = t24;
    }
    t25 = *G<u32>(r12);
    t26 = *G<u32>(r5);
    r2 = t25;
    r0 = t26;
    if (t25 < t26) {
        t27 = *G<u32>(0x2f04f0);
        *G<u32>(r2 + 4) = 0x80126;
        *G<u32>(r2) = t27;
        *G<u32>(r12) = r2 + 8;
        r0 = 0x2f04f0;
        r3 = 0x80126;
        r6 = r2 + 8;
        r4 = t27;
    }
    t28 = *G<u8>(r1 + 0x64f);
    r0 = t28;
    r7 = 0x10062;
    r2 = 0;
    r4 = 0x10118;
    if (t28 != 0) {
        t29 = *G<u32>(r5);
        t30 = *G<u32>(r12);
        r0 = t29;
        r3 = t30;
        r6 = 1;
        if (t30 < t29) {
            *G<u32>(r3) = r6;
            *G<u32>(r3 + 4) = r7;
            *G<u32>(r12) = r3 + 8;
            r8 = r3 + 8;
        }
        t31 = *G<u32>(r5);
        t32 = *G<u32>(r12);
        r0 = t31;
        r3 = t32;
        if (t32 >= t31) goto L_11a074;
        *G<u32>(r3 + 4) = r4;
        *G<u32>(r3) = r6;
        *G<u32>(r12) = r3 + 8;
        r7 = r3 + 8;
    } else {
        t33 = *G<u32>(r12);
        t34 = *G<u32>(r5);
        r3 = t33;
        r0 = t34;
        if (t33 < t34) {
            *G<u32>(r3) = r2;
            *G<u32>(r3 + 4) = r7;
            *G<u32>(r12) = r3 + 8;
            r6 = r3 + 8;
        }
        t35 = *G<u32>(r5);
        t36 = *G<u32>(r12);
        r0 = t35;
        r3 = t36;
        if (t36 < t35) {
            *G<u32>(r3) = r2;
            *G<u32>(r3 + 4) = r4;
            *G<u32>(r12) = r3 + 8;
            r6 = r3 + 8;
        }
    }
L_11a074:
    t37 = *G<u32>(r12);
    t38 = *G<u32>(r5);
    r0 = t37;
    r3 = t38;
    if (t37 < t38) {
        t39 = *G<u32>(0x2f04e8);
        *G<u32>(r0) = t39;
        *G<u32>(r0 + 4) = 0x10061;
        *G<u32>(r12) = r0 + 8;
        r3 = 0x2f04e8;
        r6 = 0x10061;
        r7 = r0 + 8;
        r4 = t39;
    }
    t40 = *G<u32>(r12);
    t41 = *G<u32>(r5);
    r0 = t40;
    r3 = t41;
    if (t40 < t41) {
        t42 = *G<u32>(0x2f04ec);
        *G<u32>(r0) = t42;
        *G<u32>(r0 + 4) = 0x7006a;
        *G<u32>(r12) = r0 + 8;
        r3 = 0x2f04ec;
        r6 = 0x7006a;
        r7 = r0 + 8;
        r4 = t42;
    }
    t43 = *G<u32>(r12);
    t44 = *G<u32>(r5);
    r3 = t43;
    r0 = t44;
    if (t43 < t44) {
        t45 = *G<u32>(0x2f04e0);
        *G<u32>(r3) = t45;
        *G<u32>(r3 + 4) = 0xf0102;
        *G<u32>(r12) = r3 + 8;
        r0 = 0x2f04e0;
        r6 = 0xf0102;
        r7 = r3 + 8;
        r4 = t45;
    }
    t46 = *G<u8>(r1 + 0x64d);
    r0 = t46;
    r4 = 0x20100;
    if (t46 != 0) {
        t47 = *G<u32>(r5);
        t48 = *G<u32>(r12);
        r0 = t47;
        r3 = t48;
        if (t48 >= t47) goto L_11a174;
        *G<u32>(r3) = r2;
        *G<u32>(r3 + 4) = r4;
        *G<u32>(r12) = r3 + 8;
        r6 = r3 + 8;
    } else {
        t49 = *G<u32>(r12);
        t50 = *G<u32>(r5);
        r0 = t49;
        r3 = t50;
        if (t49 < t50) {
            t51 = *G<u8>(r1 + 0x64c);
            if (t51 != 0) { t52 = *G<u32>(((t51 != 0) ? 0x2f04d0 : t51)); }
            *G<u32>(r0) = ((t51 != 0) ? t52 : ((t51 == 0) ? 0x1010000 : r6));
            *G<u32>(r0 + 4) = 0xf0101;
            *G<u32>(r12) = r0 + 8;
            r3 = ((t51 != 0) ? 0x2f04d0 : t51);
            r7 = 0xf0101;
            r8 = r0 + 8;
            r6 = ((t51 != 0) ? t52 : ((t51 == 0) ? 0x1010000 : r6));
        }
        t53 = *G<u32>(r5);
        t54 = *G<u32>(r12);
        r3 = t53;
        r0 = t54;
        if (t53 > t54) {
            *G<u32>(r0 + 4) = r4;
            *G<u32>(r0) = 0x100;
            *G<u32>(r12) = r0 + 8;
            r6 = 0x100;
            r7 = r0 + 8;
        }
    }
L_11a174:
    t55 = *G<u8>(r1 + 0x3c);
    r0 = *G<u32>(r5);
    r4 = 0xf0040;
    if (t55 != 0) {
        t57 = *G<u32>(r12);
        r2 = t57;
        if (t57 >= r0) goto L_11a1f0;
        t58 = *G<u32>(r1 + 0x38);
        t59 = *G<u32>(r1 + 0x34);
        t60 = (((t58 - 0x400) != 4) ? 0 : (((t58 - 0x400) == 4) ? 1 : t58)) != (((t59 - 0x900) != 1) ? 0 : (((t59 - 0x900) == 1) ? 1 : t59));
        t61 = ((t60 != 0) ? 2 : (((t59 - 0x900) != 1) ? 0 : (((t59 - 0x900) == 1) ? 1 : t59)));
        t62 = (((t58 - 0x400) != 4) ? 0 : (((t58 - 0x400) == 4) ? 1 : t58)) == (((t59 - 0x900) != 1) ? 0 : (((t59 - 0x900) == 1) ? 1 : t59));
        *G<u32>(r2) = ((t62 != 0) ? 1 : t61);
        *G<u32>(r2 + 4) = r4;
        *G<u32>(r12) = r2 + 8;
        r0 = (((t58 - 0x400) != 4) ? 0 : (((t58 - 0x400) == 4) ? 1 : t58));
        r3 = ((t62 != 0) ? 1 : t61);
        r6 = r2 + 8;
    } else {
        t63 = *G<u32>(r12);
        r3 = t63;
        if (t63 < r0) {
            *G<u32>(r3) = r2;
            *G<u32>(r3 + 4) = r4;
            *G<u32>(r12) = r3 + 8;
            r6 = r3 + 8;
        }
    }
L_11a1f0:
    t64 = *G<u32>(r12);
    t65 = *G<u32>(r5);
    r2 = t64;
    r0 = t65;
    if (t64 < t65) {
        t66 = *G<u8>(r1 + 0x693);
        *G<u32>(r2) = ((t66 == 0) ? 0 : ((t66 != 0) ? 1 : r3));
        *G<u32>(r2 + 4) = 0x1011b;
        *G<u32>(r12) = r2 + 8;
        r0 = t66;
        r4 = 0x1011b;
        r6 = r2 + 8;
        r3 = ((t66 == 0) ? 0 : ((t66 != 0) ? 1 : r3));
    }
    t67 = *G<u32>(r12);
    t68 = *G<u32>(r5);
    r2 = t67;
    r0 = t68;
    if (t68 > t67) {
        t69 = *G<u32>(0x2f04d8);
        *G<u32>(r2) = t69;
        *G<u32>(r2 + 4) = 0xf0105;
        *G<u32>(r12) = r2 + 8;
        r0 = 0x2f04d8;
        r4 = 0xf0105;
        r6 = r2 + 8;
        r3 = t69;
    }
    t70 = *G<u32>(r12);
    t71 = *G<u32>(r5);
    r2 = t70;
    r0 = t71;
    if (t70 < t71) {
        t72 = *G<u32>(0x2f04dc);
        *G<u32>(r2) = t72;
        *G<u32>(r2 + 4) = 0xf0106;
        *G<u32>(r12) = r2 + 8;
        r0 = 0x2f04dc;
        r4 = 0xf0106;
        r6 = r2 + 8;
        r3 = t72;
    }
    t73 = *G<u32>(r5);
    t74 = *G<u32>(r12);
    r0 = t73;
    r2 = t74;
    if (t74 < t73) {
        t75 = *G<u32>(0x2f04e4);
        *G<u32>(r2) = t75;
        *G<u32>(r2 + 4) = 0xf0103;
        *G<u32>(r12) = r2 + 8;
        r0 = 0x2f04e4;
        r4 = 0xf0103;
        r5 = r2 + 8;
        r3 = t75;
    }
    t76 = *G<u32>(r1);
    *G<u32>(r1) = t76 | 0x100;
    return t76 | 0x100;
}

// 0x11a3a0: machine-generated draft
EXTRA_RESULTS(0x11a3a0, 2)
GFUNC(0x11a3a0, u32, sub_11A3A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u64 t1{};
    t1 = os_ticks();
    return (xr.r1 = (u32)(t1 >> 32), (u32)t1);
}

// 0x11a69c: machine-generated draft
// not decompiled yet: sub_202604
EXTRA_RESULTS(0x11a69c, 2)
GFUNC(0x11a69c, u32, sub_11A69C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_202604(0x88, 0, 0, r3);
    if (t1 != 0) { *G<u8>(t1) = 0; }
    return (xr.r1 = 0, t1);
}

// 0x11a784: machine-generated draft
// not decompiled yet: sub_12BA38, sub_202098, sub_202134, sub_205408, sub_205424, sub_205430, sub_2093F4
GFUNC(0x11a784, u32, sub_11A784, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t21{}, t22{}, t25{}, t26{}, t27{}, t3{}, t4{}, t6{}, t7{}, t9{};
    float t8{};
    const Frame fr(32);   // 32 bytes of locals
    if (r1 == 0) return r0;
    t2 = (u32)sub_2093F4(*G<u32>(0x2ef77c));
    r4 = r0;
    r6 = 0x2ef77c;
    r1 = 0xfffe004;
    r14 = 0;
    r5 = r0 + 0x5a8;
    r0 = t2 & 0xf0001ffb;
    if ((t2 & 0xf0001ffb) == 0) goto L_11a80c;
    t3 = *G<u32>(r4 + 0x4d0);
    r0 = t3;
    if (t3 == 0) goto L_11a804;
    t4 = *G<u32>(r4 + 0x5a8);
    r0 = *G<u32>(r6);
    if ((t4 & 0x40) != 0) {
        t6 = (u32)sub_205408(r0);
        r0 = t6;
        r1 = 0;
        r14 = 0;
    } else {
        t7 = (u32)sub_205430(r0);
        t8 = xr.s0;
        r0 = t7;
        r1 = 0;
        r14 = 0;
        f0 = t8;
    }
    t9 = (u32)sub_205424(r0);
    t10 = *G<u32>(r4 + 0x4d0);
    if ((t9 & t10) != 0) { t11 = *G<u32>(r4 + 0x5a8); }
    t12 = (((t9 & t10) != 0) ? ((((t9 & t10) != 0) ? t11 : t9) | 0x100) : (((t9 & t10) != 0) ? t11 : t9));
    r0 = t12;
    r1 = t10;
    r14 = 0;
    if ((t9 & t10) == 0) goto L_11a804;
L_11a800:
    *G<u32>(r5) = r0;
L_11a804:
    return r0;
L_11a80c:
    t13 = *G<u32>(0x2ef780);
    t14 = *G<u8>(t13 + 0x18);
    r6 = 0x2ef780;
    r1 = t13;
    r0 = t14;
    if (t14 == 0) goto L_11a804;
    t15 = *G<u32>(r4 + 0x5a8);
    r0 = t15;
    if ((t15 & 0x10) == 0) goto L_11a804;
    if ((r0 & 0x20) != 0) goto L_11a804;
    t16 = *G<u32>(r4 + 0x10);
    r2 = t16;
    if (t16 == 0) goto L_11a804;
    if ((r0 & 0x40) == 0) { t17 = (u32)(s32)*G<s8>(r1 + 0x19); }
    if ((r0 & 0x40) != 0) { t18 = (u32)sub_12BA38((((r0 & 0x40) != 0) ? r1 : (((r0 & 0x40) == 0) ? t17 : r0))); }
    t19 = (((r0 & 0x40) != 0) ? t18 : (((r0 & 0x40) != 0) ? r1 : (((r0 & 0x40) == 0) ? t17 : r0)));
    r0 = t19;
    if (t19 == 0) goto L_11a804;
    t21 = (u32)sub_202134(*G<u32>(r6), fr + 0, fr + 4);
    t22 = *G<u16>(fr + 4);
    *G<float>(fr + 8) = (float)(u32)*G<u16>(fr + 0) - 160.0f;
    *G<float>(fr + 0xc) = 120.0f - (float)t22;
    t25 = (u32)sub_202098(*G<u32>(r4 + 0x10), fr + 8);
    if (t25 != 0) { t26 = *G<u32>(r4 + 0x5a8); }
    t27 = ((t25 != 0) ? (((t25 != 0) ? t26 : t25) | 0x80) : ((t25 != 0) ? t26 : t25));
    r0 = t27;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    if (t25 == 0) goto L_11a804;
    goto L_11a800;
}

// 0x11a8d0: machine-generated draft
// not decompiled yet: sub_127E9C, sub_2052FC
GFUNC(0x11a8d0, u32, sub_11A8D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t11{}, t12{}, t14{}, t15{}, t17{}, t18{}, t2{}, t20{}, t21{}, t23{}, t24{}, t26{}, t27{}, t28{}, t3{}, t30{}, t31{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_11a94c{}, cnd_11a958{}, cnd_11a9cc{}, cnd_11a9fc{}, cnd_11aa2c{};
    const Frame fr(52, 12);   // 40 bytes of locals, 3 stack arguments
    *G<u32>(fr + 40) = a4;
    *G<u32>(fr + 44) = a5;
    *G<u32>(fr + 48) = a6;
    t1 = *G<u32>(fr + 0x28);
    t2 = *G<u32>(fr + 0x2c);
    t3 = *G<u32>(fr + 0x30);
    if (t3 != 0) { *G<u8>(t3) = ((t3 != 0) ? 0 : r0); }
    t4 = *G<u32>(r0 + 0x588);
    r5 = r0;
    r4 = 0;
    r8 = r2;
    r10 = t1;
    r6 = t2;
    r7 = t3;
    r12 = 0x2ef830;
    r9 = t4;
    r0 = ((t3 != 0) ? 0 : r0);
    if ((s32)t4 > (s32)0) {
    L_11a904:
        t5 = *G<u32>((r5 + (r4 << 4)) + 0x510);
        r0 = (r5 + (r4 << 4)) + 0x508;
        r2 = ((t5 != 0) ? (t5 & ~r3) : t5);
        if (!((t5 != 0) && ((t5 & ~r3) != 0))) {
            t6 = *G<u32>(r0 + 0xc);
            r2 = t6;
            if (t6 != 0) {
                if (r10 == 0) goto L_11a94c;
                t7 = *G<u32>(r10 + 0x598);
                r11 = t7;
                if (r2 != t7) goto L_11a94c;
            }
            t8 = *G<u32>(r0);
            r2 = t8 & ~r1;
            if ((t8 & ~r1) == 0) goto L_11a990;
        }
    L_11a94c:
        cnd_11a94c = (s32)r9 > (s32)(r4 + 1);
        r4 = r4 + 1;
        if (cnd_11a94c) goto L_11a904;
    }
    if ((r8 & 0x10) != 0) { t9 = *G<u8>(r5 + 0x58c); }
    cnd_11a958 = ((r8 & 0x10) == 0) || ((((r8 & 0x10) != 0) ? t9 : r1) == 0);
    r0 = r5 + 0x500;
    r1 = (((r8 & 0x10) != 0) ? t9 : r1);
    r3 = 4;
    if (cnd_11a958) goto L_11a9cc;
    t11 = (u32)sub_2052FC(*G<u32>(r12), 0x10, r5, 1);
    *G<u32>(r6) = t11;
    r0 = t11;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    goto L_11aa58;
L_11a990:
    t12 = *G<u32>(r0 + 4);
    t14 = (u32)sub_127E9C(*G<u32>(r12), t12);
    *G<u32>(r6) = t14;
    t15 = *G<u32>(r5 + 0x4f8);
    r1 = 0;
    r0 = t14;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r12 = t15;
    if (t15 == 0) goto L_11aa9c;
    *G<u32>(fr + 0) = *G<u32>(r5 + 0x4fc);
    t17 = fcallx(r12, r5, r0, r4, 4, 0.0f, 0.0f, *G<u32>(fr + 0));
    r1 = 0;
    r3 = 0;
    r2 = 0;
    r0 = t17;
    r14 = 0;
    goto L_11aa9c;
L_11a9cc:
    if ((r8 & 0x20) != 0) { t18 = *G<u8>(r0 + 0x8d); }
    cnd_11a9cc = ((r8 & 0x20) == 0) || ((((r8 & 0x20) != 0) ? t18 : r1) == 0);
    r1 = (((r8 & 0x20) != 0) ? t18 : r1);
    if (!(cnd_11a9cc)) {
        t20 = (u32)sub_2052FC(*G<u32>(r12), 0x20, r5, 1);
        *G<u32>(r6) = t20;
        r0 = t20;
        r3 = 1;
        r2 = 0;
        r1 = 0;
        r14 = 0;
    } else {
        if ((r8 & 0x40) != 0) { t21 = *G<u8>(r0 + 0x8e); }
        cnd_11a9fc = ((r8 & 0x40) == 0) || ((((r8 & 0x40) != 0) ? t21 : r1) == 0);
        r1 = (((r8 & 0x40) != 0) ? t21 : r1);
        if (!(cnd_11a9fc)) {
            t23 = (u32)sub_2052FC(*G<u32>(r12), 0x40, r5, 1);
            *G<u32>(r6) = t23;
            r0 = t23;
            r3 = 2;
            r2 = 0;
            r1 = 0;
            r14 = 0;
        } else {
            if ((r8 & 0x80) != 0) { t24 = *G<u8>(r0 + 0x8f); }
            cnd_11aa2c = ((r8 & 0x80) == 0) || ((((r8 & 0x80) != 0) ? t24 : r0) == 0);
            r0 = (((r8 & 0x80) != 0) ? t24 : r0);
            if (!(cnd_11aa2c)) {
                t26 = (u32)sub_2052FC(*G<u32>(r12), 0x80, r5, 1);
                *G<u32>(r6) = t26;
                r0 = t26;
                r3 = 3;
                r2 = 0;
                r1 = 0;
                r14 = 0;
            }
        }
    }
L_11aa58:
    t27 = *G<u32>(r6);
    r1 = t27;
    if (t27 == 0) goto L_11aaa4;
    t28 = *G<u32>(r5 + 0x4f8);
    r12 = t28;
    if (t28 != 0) {
        *G<u32>(fr + 0) = *G<u32>(r5 + 0x4fc);
        t30 = fcallx(r12, r5, r1, 0xffffffff, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
        r0 = t30;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    if (r7 != 0) { *G<u8>(r7) = ((r7 != 0) ? 1 : r0); }
    t31 = *G<u32>(r6);
    r0 = t31;
    if (t31 == 0) goto L_11aaa4;
L_11aa9c:
    return 1;
L_11aaa4:
    return 0;
}

// 0x11aad8: machine-generated draft
// not decompiled yet: sub_126D7C, sub_127F20, sub_127FF4, sub_20206C
GFUNC(0x11aad8, u32, sub_11AAD8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{}, f7{}, f8{}, f9{}, f10{}, f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t18{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t3{}, t30{}, t31{}, t32{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t45{}, t46{}, t47{}, t48{}, t49{}, t50{}, t51{}, t7{}, t8{}, t9{};
    float t11{}, t15{}, t16{}, t2{}, t29{}, t44{}, t5{}, t52{}, t53{}, t6{};
    bool cnd_11ab44{}, cnd_11ab9c{}, cnd_11ad28{}, cnd_11ae28{}, cnd_11ae78{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = *G<u32>(0x2ef870);
    t2 = *G<float>(t1 + 0x114);
    r4 = r0;
    r1 = 0;
    r2 = 0xa;
    f1 = 60.0f;
    f16 = 1.0f;
    f0 = t2;
    f18 = t2 * 60.0f;
    r0 = t1;
L_11ab08:
    t3 = *G<u8>((r4 + ((r1 + (r1 << 2)) << 3)) + 0x36);
    if (t3 != 0) { t4 = *G<u8>((r4 + ((r1 + (r1 << 2)) << 3)) + 0x37); }
    r0 = r4 + ((r1 + (r1 << 2)) << 3);
    r3 = ((t3 != 0) ? t4 : t3);
    if (!((t3 == 0) || (((t3 != 0) ? t4 : t3) == 0))) {
        t5 = *G<float>(r0 + 0x2c);
        t6 = *G<float>(r0 + 0x30);
        *G<float>(r0 + 0x2c) = t5 + t6;
        *G<float>(r0 + 0x2c) = (((s32)f2u((t5 + t6)) > (s32)0x3f800000) ? f16 : (t5 + t6));
        r3 = f2u((t5 + t6));
        f0 = (((s32)f2u((t5 + t6)) > (s32)0x3f800000) ? f16 : (t5 + t6));
        f1 = t6;
    }
    cnd_11ab44 = r2 != 1;
    r2 = r2 - 1;
    r1 = r1 + 1;
    if (cnd_11ab44) goto L_11ab08;
    *G<u32>(fr + 4) = r4 + 0x5a8;
    r0 = r4 + 0x5a8;
    f17 = 0.0f;
    r6 = 0;
L_11ab64:
    t7 = *G<u32>((r4 + ((r6 + (r6 << 2)) << 3)) + 0x18);
    r0 = t7;
    r5 = r4 + ((r6 + (r6 << 2)) << 3);
    if (t7 == 0) goto L_11ad34;
    t8 = (u32)sub_127F20(r0, 0, 0, 0, f18);
    r0 = t8;
    r1 = 0;
    r14 = 0;
    if (t8 != 0) {
        t9 = *G<u32>(r4 + 0x5a8);
        t10 = *G<u32>(fr + 4);
        *G<u32>(t10) = t9 | 0x20000;
        r0 = t10;
        r1 = t9 | 0x20000;
    }
    t11 = *G<float>(r5 + 0x3c);
    if (f17 <= t11) { t12 = *G<u8>(r5 + 0x39); }
    cnd_11ab9c = ((f17 <= t11) ? (((f17 <= t11) ? t12 : r0) != 1) : (f17 != t11));
    f0 = t11;
    r0 = ((f17 <= t11) ? t12 : r0);
    if (cnd_11ab9c) goto L_11abfc;
    t13 = *G<u32>(r5 + 0x18);
    t14 = *G<u32>(t13 + 8);
    r0 = t13;
    r1 = (t14 & 4) >> 2;
    if (((t14 & 4) >> 2) == 0) goto L_11aea4;
    t15 = subf_201C88(r0, 0, 0, 0, f0);
    t16 = *G<float>(r5 + 0x3c);
    r0 = 0;
    r14 = 0;
    f0 = t15;
    f1 = t16;
    if (!(t15 <= t16)) goto L_11abfc;
L_11abdc:
    t18 = (u32)sub_127FF4(*G<u32>(r5 + 0x18), 0, 0, 0, f1);
    t20 = (u32)sub_20206C(*G<u32>(r5 + 0x18));
    *G<u8>(r5 + 0x39) = 0;
    f0 = f1;
    r0 = 0;
    r14 = 0;
    r1 = 0;
L_11abfc:
    r1 = 0;
L_11ac00:
    t21 = *G<u8>((r4 + ((r1 + (r1 << 2)) << 3)) + 0x36);
    if (t21 != 0) { t22 = *G<u8>((r4 + ((r1 + (r1 << 2)) << 3)) + 0x37); }
    t23 = (t21 == 0) || (((t21 != 0) ? t22 : (r4 + ((r1 + (r1 << 2)) << 3))) == 0);
    r0 = ((t21 != 0) ? t22 : (r4 + ((r1 + (r1 << 2)) << 3)));
    r2 = t21;
    if (t23 == 0) {
        t24 = *G<u8>((r4 + (((r1 & 0xff) + ((r1 & 0xff) << 2)) << 3)) + 0x24);
        t25 = *G<u8>((r4 + (((r1 & 0xff) + ((r1 & 0xff) << 2)) << 3)) + 0x2a);
        t26 = *G<u8>((r4 + (((r1 & 0xff) + ((r1 & 0xff) << 2)) << 3)) + 0x27);
        t27 = *G<u8>((r4 + (((r1 & 0xff) + ((r1 & 0xff) << 2)) << 3)) + 0x28);
        t28 = *G<u8>((r4 + (((r1 & 0xff) + ((r1 & 0xff) << 2)) << 3)) + 0x29);
        t29 = *G<float>((r4 + (((r1 & 0xff) + ((r1 & 0xff) << 2)) << 3)) + 0x2c);
        t30 = *G<u8>((r4 + (((r1 & 0xff) + ((r1 & 0xff) << 2)) << 3)) + 0x25);
        t31 = *G<u8>((r4 + (((r1 & 0xff) + ((r1 & 0xff) << 2)) << 3)) + 0x2b);
        t32 = *G<u8>((r4 + (((r1 & 0xff) + ((r1 & 0xff) << 2)) << 3)) + 0x26);
        t34 = *G<u32>(*G<u32>(r5 + 0x18) + 4);
        r0 = t34;
        r2 = ftou((((float)t27 * (f16 - t29)) + (float)t24 * t29)) & 0xff;
        r3 = ftou((((float)t28 * (f16 - t29)) + (float)t30 * t29)) & 0xff;
        r14 = t25;
        r9 = t26;
        f0 = u2f(ftou((((float)t31 * (f16 - t29)) + (float)t26 * t29)));
        r10 = t27;
        f5 = (float)t26;
        f1 = ((float)t31 * (f16 - t29)) + (float)t26 * t29;
        f2 = u2f(ftou((((float)t28 * (f16 - t29)) + (float)t30 * t29)));
        r11 = t28;
        f9 = (float)t24;
        f3 = u2f(ftou((((float)t25 * (f16 - t29)) + (float)t32 * t29)));
        f10 = (float)t25;
        r12 = ftou((((float)t25 * (f16 - t29)) + (float)t32 * t29)) & 0xff;
        f4 = u2f(ftou((((float)t27 * (f16 - t29)) + (float)t24 * t29)));
        f7 = (float)t31;
        r8 = ftou((((float)t31 * (f16 - t29)) + (float)t26 * t29)) & 0xff;
        f8 = (float)t30;
        f6 = (float)t32;
        if (t34 != 0) {
            t35 = ((((r2 & 0xff) | (r7 & 0xffffff00)) & 0xffff00ff) | ((r3 << 8) & 0xff00)) & 0xff00ffff;
            *G<u32>(r0 + 0x2c) = ((t35 | ((r12 << 0x10) & 0xff0000)) & 0xffffff) | (r8 << 0x18);
            r7 = ((t35 | ((r12 << 0x10) & 0xff0000)) & 0xffffff) | (r8 << 0x18);
            r2 = (t35 | ((r12 << 0x10) & 0xff0000)) & 0xffffff;
            r3 = (r12 << 0x10) & 0xff0000;
            r12 = r12 << 0x10;
        }
    }
    cnd_11ad28 = (s32)(r1 + 1) < (s32)0xa;
    r1 = r1 + 1;
    if (cnd_11ad28) goto L_11ac00;
L_11ad34:
    t36 = *G<u8>(r5 + 0x36);
    if (t36 != 0) { t37 = *G<u8>(r5 + 0x37); }
    r0 = ((t36 != 0) ? t37 : t36);
    if (!((t36 == 0) || (((t36 != 0) ? t37 : t36) == 0))) {
        t38 = *G<u8>((r4 + (((r6 & 0xff) + ((r6 & 0xff) << 2)) << 3)) + 0x24);
        *G<u8>(fr + 0) = t38;
        t39 = *G<u8>((r4 + (((r6 & 0xff) + ((r6 & 0xff) << 2)) << 3)) + 0x25);
        *G<u8>(fr + 1) = t39;
        t40 = *G<u8>((r4 + (((r6 & 0xff) + ((r6 & 0xff) << 2)) << 3)) + 0x26);
        *G<u8>(fr + 2) = t40;
        t41 = *G<u8>((r4 + (((r6 & 0xff) + ((r6 & 0xff) << 2)) << 3)) + 0x27);
        *G<u8>(fr + 3) = t41;
        t42 = *G<u8>((r4 + (((r6 & 0xff) + ((r6 & 0xff) << 2)) << 3)) + 0x28);
        t43 = *G<u8>((r4 + (((r6 & 0xff) + ((r6 & 0xff) << 2)) << 3)) + 0x29);
        t44 = *G<float>((r4 + (((r6 & 0xff) + ((r6 & 0xff) << 2)) << 3)) + 0x2c);
        t45 = *G<u8>((r4 + (((r6 & 0xff) + ((r6 & 0xff) << 2)) << 3)) + 0x2a);
        t46 = *G<u8>((r4 + (((r6 & 0xff) + ((r6 & 0xff) << 2)) << 3)) + 0x2b);
        *G<u8>(fr + 0) = ftou((((float)t42 * (f16 - t44)) + (float)t38 * t44));
        *G<u8>(fr + 1) = ftou((((float)t43 * (f16 - t44)) + (float)t39 * t44));
        *G<u8>(fr + 2) = ftou((((float)t45 * (f16 - t44)) + (float)t40 * t44));
        *G<u8>(fr + 3) = ftou((((float)t46 * (f16 - t44)) + (float)t41 * t44));
        t47 = (u32)sub_126D7C(r4, fr + 0, 0, ftou((((float)t46 * (f16 - t44)) + (float)t41 * t44)), u2f(ftou((((float)t46 * (f16 - t44)) + (float)t41 * t44))), ((float)t46 * (f16 - t44)) + (float)t41 * t44, 0, 0, u2f(ftou((((float)t43 * (f16 - t44)) + (float)t39 * t44))), u2f(ftou((((float)t45 * (f16 - t44)) + (float)t40 * t44))));
        r0 = t47;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r5 = t41;
        r8 = t42;
        r9 = t43;
        r10 = t45;
        r14 = 0;
    }
    cnd_11ae28 = (s32)(r6 + 1) < (s32)0xa;
    r6 = r6 + 1;
    if (cnd_11ae28) goto L_11ab64;
    r12 = 0x2ef6e0;
    r2 = 0;
    r0 = 0xa;
    r3 = 0;
L_11ae44:
    t48 = *G<u8>((r4 + ((r2 + (r2 << 2)) << 3)) + 0x36);
    if (t48 != 0) { t49 = *G<u8>((r4 + ((r2 + (r2 << 2)) << 3)) + 0x37); }
    r1 = r4 + ((r2 + (r2 << 2)) << 3);
    r5 = ((t48 != 0) ? t49 : t48);
    if (!((t48 == 0) || (((t48 != 0) ? t49 : t48) == 0))) {
        t50 = *G<u32>(r1 + 0x2c);
        r5 = t50;
        if ((s32)t50 >= (s32)0x3f800000) {
            *G<u8>(r1 + 0x37) = r3;
            t51 = *G<u32>(r12);
            *G<u32>(r1 + 0x28) = t51;
            r5 = t51;
        }
    }
    cnd_11ae78 = r0 != 1;
    r0 = r0 - 1;
    r2 = r2 + 1;
    if (cnd_11ae78) goto L_11ae44;
    return r0;
L_11aea4:
    t52 = subf_201C88(r0, 0, 0, 0, f0);
    t53 = *G<float>(r5 + 0x3c);
    r0 = 0;
    r14 = 0;
    f0 = t52;
    f1 = t53;
    if (!(t52 >= t53)) goto L_11abfc;
    goto L_11abdc;
}

// 0x11aec0: machine-generated draft
// not decompiled yet: sub_201BF8, sub_202098, sub_202134, sub_205580, sub_205AD4
GFUNC(0x11aec0, u32, sub_11AEC0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t12{}, t13{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t26{}, t27{}, t3{}, t4{}, t5{}, t6{}, t9{};
    float t22{}, t24{}, t28{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u32>(r0 + 0x5a8);
    t2 = *G<u32>(0x2ef780);
    r6 = r1;
    r4 = r0;
    r5 = r0 + 0x5a8;
    r3 = t2;
    r1 = 0x2ef780;
    r0 = t1;
    if ((t1 & 0x40) == 0) {
        if ((r0 & 0x10) != 0) {
            if ((r0 & 0x20) == 0) {
                t3 = *G<u8>(r3 + 0x18);
                r1 = t3;
                if (t3 != 0) goto L_11b038;
            }
        }
    }
    if ((r0 & 0x200) != 0) {
        t4 = *G<u32>(r4 + 0x10);
        r0 = t4;
        if (t4 == 0) goto L_11af80;
        t5 = (u32)sub_202134(r3, fr + 0xc, fr + 0x10);
        t6 = *G<u16>(fr + 0x10);
        *G<float>(fr + 0x18) = (float)(u32)*G<u16>(fr + 0xc) - 160.0f;
        *G<float>(fr + 0x1c) = 120.0f - (float)t6;
        t9 = (u32)sub_202098(*G<u32>(r4 + 0x10), fr + 0x18);
        r2 = 0;
        r1 = 0;
        r0 = t9;
        r3 = 0;
        r14 = 0;
        if (t9 == 0) goto L_11af80;
    }
    r0 = *G<u32>(r4 + 0x5a8) | 0x800;
    goto L_11af88;
L_11af80:
    r0 = *G<u32>(r4 + 0x5a8) & 0xfffff7ff;
L_11af88:
    *G<u32>(r5) = r0;
    t12 = *G<u32>(r4 + 0x5a8);
    *G<u32>(r5) = t12 & 0xffffefff;
    r0 = t12 & 0xffffefff;
    if (r6 != 0) {
        t13 = (u32)sub_205AD4(r4, 4, 1, r3, f0, f1, 0, 0, f2, f3);
        r2 = 0;
        r1 = 0;
        r0 = t13;
        r3 = 0;
        r14 = 0;
    }
    t14 = *G<u32>(r4 + 0x5a8);
    r0 = *G<u32>(r4 + 4);
    f0 = 0.0f;
    if ((t14 & 0x1000) != 0) {
        t16 = (u32)sub_201BF8(r0, r4, 6, r3, f0, 0.0f, 0, 0, f2, f3);
        r2 = 0;
        r1 = 0;
        r0 = t16;
        r3 = 0;
        r14 = 0;
    } else {
        t17 = (u32)sub_201BF8(r0, r4, 2, r3, f0, 0.0f, 0, 0, f2, f3);
        r2 = 0;
        r1 = 0;
        r0 = t17;
        r3 = 0;
        r14 = 0;
    }
    t18 = *G<u32>(r4 + 8);
    r2 = t18;
    if (t18 != 0) {
        t19 = *G<u32>(r2 + 0x28);
        t20 = *G<u32>(r2 + 0x2c);
        t21 = *G<u32>(r2 + 0x30);
        *G<u32>(fr + 0) = t19;
        *G<u32>(fr + 4) = t20;
        *G<u32>(fr + 8) = t21;
        r2 = t21;
        r0 = t19;
        r1 = t20;
    }
    t22 = *G<float>(fr + 0);
    *G<float>(fr + 0) = t22 - *G<float>(r4 + 0x590);
    t24 = *G<float>(r4 + 0x594);
    *G<float>(fr + 4) = *G<float>(fr + 4) - t24;
    t26 = (u32)sub_205580(r4, fr + 0);
    t27 = xr.r1;
    t28 = xr.s0;
    *G<u8>(r4 + 0x59d) = 3;
    r0 = 3;
    f0 = t28;
    r1 = t27;
    r2 = 0;
    r14 = 0;
L_11b038:
    return r0;
}

// 0x11b050: machine-generated draft
// not decompiled yet: sub_12D594, sub_205EA4, sub_2064D8, sub_20C300
GFUNC(0x11b050, u32, sub_11B050, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t2{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    bool cnd_11b050{};
    const Frame fr(28, 4);   // 24 bytes of locals, 1 stack arguments
    *G<u32>(fr + 24) = a4;
    t2 = (u32)sub_2064D8(r0, r3, *G<u32>(fr + 0x18));
    *G<u32>(t2) = 0x2de7b4;
    *G<u16>(t2 + 0x12) = 0;
    *G<u32>(t2 + 0x1c) = 0;
    *G<u16>(t2 + 0x10) = r1;
    cnd_11b050 = r1 == 0;
    r5 = r1;
    r7 = r2;
    r3 = 0;
    r14 = 0;
    r0 = t2;
    r4 = t2;
    r2 = 0x2de7b4;
    r1 = 0;
    if (!(cnd_11b050)) {
        t3 = (u32)HAND(Game_Alloc(r5 << 2));
        *G<u32>(r4 + 0x14) = t3;
        t4 = (u32)HAND(Game_Alloc(r5 << 1));
        t5 = *G<u32>(r4 + 0x14);
        *G<u32>(r4 + 0x18) = t4;
        t6 = (u32)sub_20C300(t5, r5 << 2);
        t8 = (u32)sub_205EA4(*G<u32>(r4 + 0x18), r5 << 1, 0xff);
        r6 = r5 << 2;
        r1 = 0;
        r0 = t8;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = r5 << 1;
    }
    t9 = (u32)sub_12D594(r4 + 0x20, r7);
    return r4;
}

// 0x11b0ec: machine-generated draft
// not decompiled yet: sub_12A834, sub_2016A4, sub_201B08, sub_2057BC
GFUNC(0x11b0ec, u32, sub_11B0EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t16{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t34{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t43{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t61{}, t64{}, t65{}, t66{}, t67{}, t69{}, t7{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t9{};
    float t14{}, t80{}, t81{}, t82{};
    bool cnd_11b118{}, cnd_11b260{}, cnd_11b3a0{}, cnd_11b4dc{};
    const Frame fr(72);   // 72 bytes of locals
    t1 = *G<u32>(r1 + 0x64);
    t2 = *G<u32>(r1 + 0x6c);
    t3 = *G<u32>(r1 + 0x74);
    *G<u32>(fr + 0xc) = t3;
    r8 = r1;
    r7 = r0;
    r10 = t1;
    r9 = r3;
    r11 = t2;
    r1 = r1 + 0x6c;
    r0 = t3;
    if (r2 != 0) {
        cnd_11b118 = (r0 | (r10 | r11)) == 0;
        r1 = r10 | r11;
        r0 = r0 | (r10 | r11);
        if (!(cnd_11b118)) {
            *G<u32>(r7 + 0x5c) = r2;
            r6 = 0;
            if ((s32)r10 > (s32)0) {
            L_11b134:
                t4 = *G<u32>(r8 + 0x68);
                t5 = ((((t4 != 0) ? (t4 + (r8 + 0x68)) : t4) == 0) ? 0 : (r8 + 0x68));
                r0 = ((t4 != 0) ? (t4 + (r8 + 0x68)) : t4);
                r1 = t5;
                if (((t4 != 0) ? (t4 + (r8 + 0x68)) : t4) != 0) {
                    t6 = *G<u32>((r0 + (r6 << 4)) + 0x28);
                    r1 = ((t6 != 0) ? (t6 + ((r0 + (r6 << 4)) + 0x28)) : t6);
                    r0 = (r0 + (r6 << 4)) + 0x28;
                }
                t7 = *G<u32>(r7 + 0x5c);
                t8 = *G<u32>(t7 + 0x228);
                r0 = t7;
                r4 = t8;
                if (t8 != 0) {
                    t9 = *G<u32>(r0 + 8);
                    r0 = t9;
                    if (t9 != 0) {
                        t10 = *G<u32>(r0);
                        r3 = t10;
                        r2 = 0x40000092 & ~t10;
                        r0 = (((0x40000092 & ~t10) != 0) ? 0 : r0);
                    }
                    t11 = *G<u32>(r0 + 0xe0);
                    t12 = ((t11 == 0) ? 0 : ((t11 != 0) ? ((r0 + 0xe0) + t11) : (r0 + 0xe0)));
                    t13 = *G<u32>(t12 + 0x28);
                    t14 = *G<float>(t12 + 0x18);
                    *G<u32>(fr + 0x10) = r1;
                    *G<u32>(fr + 0x18) = 0x40;
                    *G<float>(fr + 0x14) = t14;
                    t15 = (((2 & ~t13) != 0) ? 0 : (((2 & ~t13) == 0) ? 1 : r5));
                    *G<u8>(fr + 0x1c) = r9;
                    t16 = (u32)sub_12A834(fr + 0x10, 0x2ef7f4, 0, 0, t14, f1, 0, 0, f2, f3);
                    *G<u8>(t16 + 0x5d) = t15 ^ 1;
                    r3 = 0;
                    r2 = 0;
                    r0 = t16;
                    r1 = t15 ^ 1;
                    r5 = t16;
                    r14 = 0;
                    if (t16 != 0) {
                        t20 = vcall(r0, 3, r4, *G<u32>(*G<u32>(r0) + 0xc), r3);
                        t82 = xr.s3;
                        t81 = xr.s2;
                        t80 = xr.s1;
                        t21 = *G<u32>(r7 + 0x60);
                        r1 = 0;
                        r2 = 0;
                        r0 = t20;
                        r3 = 0;
                        r14 = 0;
                        f1 = t80;
                        f2 = t81;
                        f3 = t82;
                        r4 = t21;
                        if (t21 != 0) {
                            t22 = *G<u32>(r4);
                            r0 = t22;
                            if (t22 == r5) goto L_11b260;
                            t23 = *G<u32>(r4 + 4);
                            r0 = t23;
                            if (t23 != 0) {
                            L_11b218:
                                t24 = *G<u32>(r0);
                                r1 = t24;
                                if (t24 == r5) goto L_11b260;
                                t25 = *G<u32>(r0 + 4);
                                r4 = r0;
                                r0 = t25;
                                if (t25 != 0) goto L_11b218;
                            }
                        }
                        t26 = (u32)sub_2057BC();
                        r0 = t26;
                        r1 = 0;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                        if (t26 != 0) {
                            *G<u32>(r0 + 4) = 0;
                            *G<u32>(r0) = r5;
                            r1 = 0;
                        }
                        if (r4 != 0) { *G<u32>(r4 + 4) = r0; }
                        if (r4 == 0) { *G<u32>(r7 + 0x60) = r0; }
                    }
                }
            L_11b260:
                cnd_11b260 = (s32)(r6 + 1) < (s32)r10;
                r6 = r6 + 1;
                if (cnd_11b260) goto L_11b134;
            }
            r6 = 0;
            r10 = (((s32)r11 > (s32)0) ? 0 : r10);
            if ((s32)r11 > (s32)0) {
            L_11b27c:
                t27 = *G<u32>(r8 + 0x70);
                t28 = ((t27 == 0) ? r10 : ((t27 != 0) ? ((r8 + 0x70) + t27) : (r8 + 0x70)));
                r1 = t27;
                r0 = t28;
                if (t28 != 0) {
                    t29 = *G<u32>((r0 + (r6 << 4)) + 0x28);
                    t30 = ((t29 != 0) ? (((t29 == 0) ? r10 : ((r0 + (r6 << 4)) + 0x28)) + t29) : ((t29 == 0) ? r10 : ((r0 + (r6 << 4)) + 0x28)));
                    r0 = t30;
                    r1 = t29;
                }
                t31 = *G<u32>(r7 + 0x5c);
                t32 = *G<u32>(t31 + 0x148);
                r1 = t31;
                r5 = t32;
                if (t32 != 0) {
                    t34 = *G<u32>(*G<u32>(r5 + 8) + 0x10);
                    *G<u32>(fr + 0x18) = 0x40;
                    *G<u32>(fr + 0x10) = r0;
                    *G<u32>(fr + 0x14) = t34;
                    *G<u8>(fr + 0x1c) = r9;
                    *G<u32>(fr + 8) = fr + 0x10;
                    t37 = vcall(0x2ef7f4, 2, 0x74, 4);
                    r1 = 0;
                    r2 = 0;
                    r4 = ((t37 == 0) ? r10 : 0x2ef7f4);
                    r3 = 0;
                    r0 = t37;
                    r14 = 0;
                    if (t37 != 0) {
                        t38 = (u32)sub_201B08(r0, r4);
                        t39 = (u32)(s32)*G<s8>(fr + 0x1c);
                        t40 = *G<u32>(fr + 8);
                        *G<u32>(fr + 0) = t39;
                        t41 = *G<u32>(fr + 0x14);
                        t43 = (u32)sub_2016A4(t38, t40, t41, *G<u32>(fr + 0x18), 0.0f, 0.0f, *G<u32>(fr + 0));
                        r1 = 0;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                        r0 = t43;
                        r4 = t38;
                    }
                    t46 = vcallx(r4, 3, r5, *G<u32>(*G<u32>(r4) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0));
                    r1 = 0;
                    r0 = t46;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    if (r4 != 0) {
                        t47 = *G<u32>(r7 + 0x68);
                        r5 = t47;
                        if (t47 != 0) {
                            t48 = *G<u32>(r5);
                            r0 = t48;
                            if (t48 == r4) goto L_11b3a0;
                            t49 = *G<u32>(r5 + 4);
                            r0 = t49;
                            if (t49 != 0) {
                            L_11b368:
                                t50 = *G<u32>(r0);
                                r1 = t50;
                                if (t50 == r4) goto L_11b3a0;
                                t51 = *G<u32>(r0 + 4);
                                r5 = r0;
                                r0 = t51;
                                if (t51 != 0) goto L_11b368;
                            }
                        }
                        t52 = (u32)sub_2057BC();
                        if (t52 != 0) { *G<u32>(t52) = r4; }
                        if (t52 != 0) { *G<u32>(t52 + 4) = r10; }
                        if (r5 != 0) { *G<u32>(r5 + 4) = t52; }
                        if (r5 == 0) { *G<u32>(r7 + 0x68) = t52; }
                        r0 = t52;
                        r1 = 0;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                    }
                }
            L_11b3a0:
                cnd_11b3a0 = (s32)(r6 + 1) < (s32)r11;
                r6 = r6 + 1;
                if (cnd_11b3a0) goto L_11b27c;
            }
            t53 = *G<u32>(fr + 0xc);
            r0 = t53;
            r6 = 0;
            r10 = (((s32)t53 > (s32)0) ? 0 : r10);
            if ((s32)t53 > (s32)0) {
            L_11b3c0:
                t54 = *G<u32>(r8 + 0x78);
                t55 = ((t54 == 0) ? r10 : ((t54 != 0) ? ((r8 + 0x78) + t54) : (r8 + 0x78)));
                r1 = t54;
                r0 = t55;
                if (t55 != 0) {
                    t56 = *G<u32>((r0 + (r6 << 4)) + 0x28);
                    t57 = ((t56 != 0) ? (((t56 == 0) ? r10 : ((r0 + (r6 << 4)) + 0x28)) + t56) : ((t56 == 0) ? r10 : ((r0 + (r6 << 4)) + 0x28)));
                    r0 = t57;
                    r1 = t56;
                }
                t58 = *G<u32>(r7 + 0x5c);
                t59 = *G<u32>(t58 + 0x150);
                r2 = t58;
                r4 = t59;
                if (t59 != 0) {
                    t61 = *G<u32>(*G<u32>(r4 + 8) + 0x10);
                    *G<u32>(fr + 0x10) = r0;
                    *G<u32>(fr + 0x14) = t61;
                    *G<u32>(fr + 0x18) = 0x40;
                    *G<u8>(fr + 0x1c) = r9;
                    t64 = vcallx(0x2ef7f4, 2, 0x74, 4, *G<u32>(*G<u32>(0x2ef7f4) + 8), 0.0f, 0.0f, *G<u32>(fr + 0));
                    r2 = 0;
                    r11 = fr + 0x10;
                    r5 = 0x2ef7f4;
                    r3 = 0;
                    r1 = 0;
                    r0 = t64;
                    r14 = 0;
                    if (t64 != 0) {
                        t65 = (u32)sub_201B08(r0, r5);
                        t66 = (u32)(s32)*G<s8>(fr + 0x1c);
                        *G<u32>(fr + 0) = t66;
                        t67 = *G<u32>(fr + 0x14);
                        t69 = (u32)sub_2016A4(t65, r11, t67, *G<u32>(fr + 0x18), 0.0f, 0.0f, *G<u32>(fr + 0));
                        r1 = 0;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                        r0 = t69;
                        r5 = t65;
                        if (t65 != 0) {
                            t72 = vcallx(r5, 3, r4, *G<u32>(*G<u32>(r5) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0));
                            t73 = *G<u32>(r7 + 0x70);
                            r1 = 0;
                            r0 = t72;
                            r2 = 0;
                            r3 = 0;
                            r14 = 0;
                            r4 = t73;
                            if (t73 != 0) {
                                t74 = *G<u32>(r4);
                                r0 = t74;
                                if (t74 == r5) goto L_11b4dc;
                                t75 = *G<u32>(r4 + 4);
                                r0 = t75;
                                if (t75 != 0) {
                                L_11b4a4:
                                    t76 = *G<u32>(r0);
                                    r1 = t76;
                                    if (t76 == r5) goto L_11b4dc;
                                    t77 = *G<u32>(r0 + 4);
                                    r4 = r0;
                                    r0 = t77;
                                    if (t77 != 0) goto L_11b4a4;
                                }
                            }
                            t78 = (u32)sub_2057BC();
                            if (t78 != 0) { *G<u32>(t78) = r5; }
                            if (t78 != 0) { *G<u32>(t78 + 4) = r10; }
                            if (r4 != 0) { *G<u32>(r4 + 4) = t78; }
                            if (r4 == 0) { *G<u32>(r7 + 0x70) = t78; }
                            r0 = t78;
                            r1 = 0;
                            r2 = 0;
                            r3 = 0;
                            r14 = 0;
                        }
                    }
                }
            L_11b4dc:
                t79 = *G<u32>(fr + 0xc);
                cnd_11b4dc = (s32)(r6 + 1) < (s32)t79;
                r0 = t79;
                r6 = r6 + 1;
                if (cnd_11b4dc) goto L_11b3c0;
            }
        }
    }
    return r0;
}

// 0x11b4fc: machine-generated draft
// not decompiled yet: sub_127038, sub_136580, sub_20140C, sub_201654
EXTRA_RESULTS(0x11b4fc, 2)
GFUNC(0x11b4fc, u32, sub_11B4FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f16{}, f17{}, f18{}, f19{};
    u32 t1{}, t10{}, t102{}, t103{}, t104{}, t105{}, t106{}, t107{}, t108{}, t109{}, t112{}, t113{}, t114{}, t115{}, t116{}, t119{}, t12{}, t123{}, t124{}, t125{}, t126{}, t127{}, t128{}, t129{}, t130{}, t131{}, t132{}, t133{}, t134{}, t135{}, t136{}, t137{}, t138{}, t139{}, t142{}, t144{}, t149{}, t150{}, t151{}, t152{}, t153{}, t154{}, t155{}, t156{}, t157{}, t160{}, t162{}, t167{}, t17{}, t18{}, t19{}, t190{}, t191{}, t2{}, t20{}, t21{}, t22{}, t23{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t36{}, t38{}, t4{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t5{}, t51{}, t52{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t63{}, t64{}, t67{}, t68{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t78{}, t79{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t88{}, t89{}, t90{}, t91{}, t92{}, t94{}, t95{}, t96{}, t97{}, t98{};
    float t14{}, t140{}, t141{}, t146{}, t158{}, t159{}, t164{}, t168{}, t169{}, t170{}, t171{}, t172{}, t173{}, t174{}, t175{}, t176{}, t177{}, t178{}, t179{}, t180{}, t181{}, t182{}, t183{}, t184{}, t185{}, t186{}, t187{}, t188{}, t189{}, t34{}, t35{}, t40{}, t54{}, t69{}, t8{}, t9{}, t93{};
    bool cnd_11b870{}, cnd_11b980{};
    u32 fl_11bc18a{}, fl_11bc18b{};
    t1 = *G<u32>(r0 + 0x5c);
    r4 = r0;
    r7 = r2;
    r10 = r1;
    f16 = f0;
    f17 = f1;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r4 + 0xb0);
        r0 = t2;
        if (t2 != 0) {
            t3 = *G<u32>(r4 + 0xbc);
            r0 = t3;
            r1 = 0x3727c5ac;
            if ((s32)0x3727c5ac <= (s32)t3) {
                t4 = *G<u32>(r4 + 0x64);
                r0 = t4;
                if (t4 != 0) {
                    t5 = (u32)sub_201654(0, r10, r4 + 0x60);
                    r2 = 0;
                    r1 = r10;
                    r0 = t5;
                    r3 = 0;
                    r14 = 0;
                    r6 = t5;
                    if (t5 == 0) goto L_11bc34;
                    t6 = *G<u32>(r4 + 0x48);
                    *G<float>(r4 + 0x8c) = f16;
                    r0 = t6;
                    if ((t6 & 2) != 0) {
                        t7 = (u32)sub_20140C(r4, 0, 0, r3, f0, f1, 0, 0, f2, f3);
                        r1 = 0;
                        r0 = t7;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                    }
                    t8 = *G<float>(r6 + 0x44);
                    t9 = *G<float>(r6 + 0x48);
                    t10 = *G<u32>(r6 + 0x4c);
                    t12 = fcallx(t10, *G<u32>(r6 + 0x50), t10, r2, r3, t8, t9, 0, 0, f17);
                    t170 = xr.s3;
                    t169 = xr.s2;
                    t168 = xr.s1;
                    t14 = xr.s0;
                    *G<u32>(r6 + 0x3c) = *G<u32>(r6 + 0x38);
                    *G<float>(r6 + 0x38) = t14;
                    *G<u8>(r6 + 0x58) = 1;
                    *G<float>(r6 + 0x40) = f16;
                    r1 = 0;
                    f2 = t169;
                    f0 = t14;
                    f1 = t168;
                    r0 = r6;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    f3 = t170;
                    f18 = 0.0f;
                    r11 = 1;
                    if (f16 == 0.0f) {
                        t17 = vcall(r0, 8, *G<u32>(*G<u32>(r0) + 0x20), r2, r3);
                        t174 = xr.s3;
                        t173 = xr.s2;
                        t172 = xr.s1;
                        t171 = xr.s0;
                        r1 = 0;
                        r0 = t17;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                        f0 = t171;
                        f1 = t172;
                        f2 = t173;
                        f3 = t174;
                    }
                    r1 = ((r7 == 1) ? 0x12f868 : r1);
                    r0 = ((r7 == 1) ? (r6 + 0x30) : r0);
                    if (r7 == 1) goto L_11b60c;
                    r1 = ((r7 == 2) ? 0x12f7fc : r1);
                    r0 = ((r7 == 2) ? (r6 + 0x30) : r0);
                    if (r7 == 2) goto L_11b60c;
                    goto L_11b610;
                }
            }
        }
        return sub_127038(r4, r10, r2, r3, f16, f17, 0, 0, f2, f3);
    L_11b60c:
        *G<u32>(r0 + 0x1c) = r1;
    L_11b610:
        t18 = *G<u8>(r4 + 0x94);
        r0 = t18;
        if (t18 != 0) {
            t19 = (u32)sub_201654(0, r4 + 0x90, r4 + 0x60);
            t20 = *G<u32>(r4 + 0xb4);
            if (t20 == 0) { t21 = *G<u32>(r4 + 0x64); }
            r2 = 0;
            r1 = r4 + 0x90;
            r0 = ((t20 == 0) ? t21 : t20);
            r3 = 0;
            r14 = 0;
            r5 = t19;
            if (!((t20 != 0) || (((t20 == 0) ? t21 : t20) != 0))) {
                t22 = *G<u32>(r4 + 0x6c);
                if (t22 == 0) { t23 = *G<u32>(r4 + 0x74); }
                r0 = ((t22 == 0) ? t23 : t22);
                if ((t22 == 0) && (((t22 == 0) ? t23 : t22) == 0)) goto L_11b71c;
            }
        L_11b658:
            f19 = *G<float>(r0 + 0x38);
        L_11b65c:
            *G<u8>(r4 + 0x94) = 0;
            t26 = (u32)sub_136580(*G<u32>(r4 + 0x5c), 0, 0, 0, f0, f1, 0, 0, f2, f3);
            t27 = *G<u32>(r4 + 0x5c);
            t28 = *G<u32>(t27 + 0x28);
            t29 = *G<u32>(t27 + 0x22c);
            r1 = t29;
            r0 = t28;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if ((s32)t29 >= (s32)0) {
                t30 = *G<u32>(r0 + 0x10);
                t31 = *G<u32>(r0 + 0xc);
                r3 = t30 - t31;
                r12 = t31;
                if ((s32)r1 < (s32)(u32)((s32)(t30 - t31) >> 2)) {
                    t32 = *G<u32>(r0 + 0x28);
                    r3 = t32;
                    if ((s32)t32 > (s32)0) {
                        t33 = *G<u32>(r0 + 0x1c);
                        *G<u32>(t33 + (((r1 * r3) + r2) << 2)) = r5;
                        r1 = (r1 * r3) + r2;
                        r0 = t33;
                    }
                }
            }
            t34 = *G<float>(r5 + 0x44);
            t35 = *G<float>(r5 + 0x48);
            t36 = *G<u32>(r5 + 0x4c);
            t38 = fcallx(t36, *G<u32>(r5 + 0x50), t36, r2, r3, t34, t35, 0, 0, f19);
            t40 = xr.s0;
            *G<u32>(r5 + 0x3c) = *G<u32>(r5 + 0x38);
            *G<float>(r5 + 0x38) = t40;
            *G<u8>(r5 + 0x58) = r11;
            *G<float>(r5 + 0x40) = f16;
            r1 = 0;
            f0 = t40;
            r0 = r5;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (f16 == f18) {
                t43 = vcall(r0, 8, *G<u32>(*G<u32>(r0) + 0x20), r2, r3);
                r1 = 0;
                r0 = t43;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            if (r7 == 0) goto L_11b740;
            r0 = ((r7 == 1) ? 0x12f868 : r0);
            if (r7 == 1) goto L_11b738;
            r0 = ((r7 == 2) ? 0x12f7fc : r0);
            if (r7 == 2) goto L_11b738;
            goto L_11b740;
        L_11b71c:
            t44 = *G<u32>(r4 + 0x7c);
            if (t44 != 0) { t45 = *G<u32>(r4 + 0x80); }
            r0 = ((t44 != 0) ? t45 : t44);
            f19 = (((t44 == 0) || (((t44 != 0) ? t45 : t44) == 0)) ? f18 : f19);
            if ((t44 != 0) && (((t44 != 0) ? t45 : t44) != 0)) goto L_11b658;
            goto L_11b65c;
        L_11b738:
            *G<u32>(r5 + 0x4c) = r0;
            *G<u8>(r5 + 0x58) = r11;
        L_11b740:
            *G<u32>(r4 + 0x64) = r5;
        }
        if (r10 != 0) { t46 = *G<u32>(r10); }
        if (r10 != 0) { *G<u32>(r4 + 0x90) = ((r10 != 0) ? t46 : r0); }
        t47 = *G<u32>(r4 + 0xb4);
        r0 = t47;
        r5 = 0;
        if (t47 != 0) {
            t48 = *G<u32>(r4 + 0xb0);
            t51 = vcall(t48, 4, *G<u32>(*G<u32>(t48) + 0x10), r2, r3);
            t52 = *G<u32>(r4 + 0xb0);
            *G<u32>(t52 + 0x18) = *G<u32>(t52 + 0x14);
            t54 = *G<float>(r4 + 0xb4);
            *G<float>(r4 + 0x64) = t54;
            *G<u32>(r4 + 0xb4) = r5;
            t55 = *G<u32>(r4 + 0x5c);
            t56 = *G<u32>(t55 + 0x28);
            t57 = *G<u32>(t55 + 0x22c);
            r0 = t56;
            r1 = t57;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t54;
            if ((s32)t57 >= (s32)0) {
                t58 = *G<u32>(r0 + 0x10);
                t59 = *G<u32>(r0 + 0xc);
                r2 = t58 - t59;
                r12 = t59;
                if ((s32)r1 < (s32)(u32)((s32)(t58 - t59) >> 2)) {
                    t60 = *G<u32>(r0 + 0x28);
                    r2 = t60;
                    if ((s32)t60 > (s32)0) {
                        t61 = *G<u32>(r0 + 0x1c);
                        *G<float>(t61 + (((r1 * r2) + r3) << 2)) = f0;
                        r0 = t61 + (((r1 * r2) + r3) << 2);
                        r1 = (r1 * r2) + r3;
                    }
                }
            }
        }
        *G<u32>(r4 + 0xb4) = r6;
        *G<float>(r4 + 0xb8) = f18;
        t63 = *G<u32>(*G<u32>(r4 + 0x5c) + 0x228);
        t64 = *G<u32>(r4 + 0xb0);
        t67 = vcall(t64, 3, t63, *G<u32>(*G<u32>(t64) + 0xc), r3);
        t177 = xr.s3;
        t176 = xr.s2;
        t175 = xr.s1;
        t68 = *G<u32>(r4 + 0xb0);
        t69 = *G<float>(r4 + 0x64);
        t70 = *G<u32>(t68 + 0x14);
        t71 = *G<u32>(t68 + 0x18);
        t72 = *G<u32>(t68 + 0x1c);
        r0 = t72 & 0x3fffffff;
        r1 = t72;
        r2 = t71 - t70;
        r3 = 0;
        r14 = 0;
        f1 = t175;
        f2 = t176;
        f3 = t177;
        r5 = t68;
        f19 = t69;
        if ((s32)(t72 & 0x3fffffff) <= (s32)(u32)((s32)(t71 - t70) >> 2)) {
            t73 = (s32)(r1 & 0x3fffffff) >= (s32)((r0 == 0) ? 1 : ((r0 != 0) ? (r0 << 1) : r6));
            r6 = ((r0 == 0) ? 1 : ((r0 != 0) ? (r0 << 1) : r6));
            r0 = r1 & 0x3fffffff;
            if (t73 == 0) {
                t74 = *G<u32>(r5 + 0x10);
                r0 = t74;
                if (t74 == 0) goto L_11b8ec;
                r0 = r1 & 0xc0000000;
                if ((r1 & 0xc0000000) != 0x40000000) goto L_11b8ec;
                t78 = vcall(*G<u32>(r5 + 0x10), 2, r6 << 2, 0x20);
                t180 = xr.s3;
                t179 = xr.s2;
                t178 = xr.s1;
                t79 = *G<u32>(r5 + 0x14);
                t80 = *G<u32>(r5 + 0x18);
                r0 = t79;
                r1 = t80;
                r2 = t78;
                r3 = 0;
                r14 = 0;
                f1 = t178;
                f2 = t179;
                f3 = t180;
                r8 = t78;
                r9 = 0;
                if (t79 != t80) {
                L_11b870:
                    if (r2 != 0) { t81 = *G<u32>(r0); }
                    if (r2 != 0) { *G<u32>(r2) = ((r2 != 0) ? t81 : r12); }
                    cnd_11b870 = (r0 + 4) != r1;
                    r12 = ((r2 != 0) ? t81 : r12);
                    r0 = r0 + 4;
                    r2 = r2 + 4;
                    if (cnd_11b870) goto L_11b870;
                    t82 = *G<u32>(r5 + 0x18);
                    t83 = *G<u32>(r5 + 0x14);
                    r0 = t82 - t83;
                    r1 = t83;
                    r9 = (u32)((s32)(t82 - t83) >> 2);
                }
                t84 = *G<u32>(r5 + 0x14);
                r1 = t84;
                if (t84 != 0) {
                    t85 = *G<u32>(r5 + 0x10);
                    t88 = vcall(t85, 3, r1, *G<u32>(*G<u32>(t85) + 0xc), r3);
                    t183 = xr.s3;
                    t182 = xr.s2;
                    t181 = xr.s1;
                    r0 = t88;
                    r2 = 0;
                    r1 = 0;
                    r3 = 0;
                    r14 = 0;
                    f1 = t181;
                    f2 = t182;
                    f3 = t183;
                }
                *G<u32>(r5 + 0x18) = r8 + (r9 << 2);
                *G<u32>(r5 + 0x14) = r8;
                t89 = *G<u32>(r5 + 0x1c);
                *G<u32>(r5 + 0x1c) = (t89 & 0xc0000000) | r6;
                r0 = (t89 & 0xc0000000) | r6;
            }
        }
        t90 = *G<u32>(r5 + 0x18);
        if (t90 != 0) { *G<float>(t90) = f19; }
        t91 = *G<u32>(r5 + 0x18);
        *G<u32>(r5 + 0x18) = t91 + 4;
        r0 = t91 + 4;
    L_11b8ec:
        t92 = *G<u32>(r4 + 0xb0);
        t93 = *G<float>(r4 + 0xb4);
        t94 = *G<u32>(t92 + 0x14);
        t95 = *G<u32>(t92 + 0x18);
        t96 = *G<u32>(t92 + 0x1c);
        r5 = t92;
        f19 = t93;
        r2 = t95 - t94;
        r0 = t96 & 0x3fffffff;
        r1 = t96;
        if ((s32)(t96 & 0x3fffffff) <= (s32)(u32)((s32)(t95 - t94) >> 2)) {
            t97 = (s32)(r1 & 0x3fffffff) >= (s32)((r0 == 0) ? 1 : ((r0 != 0) ? (r0 << 1) : r6));
            r6 = ((r0 == 0) ? 1 : ((r0 != 0) ? (r0 << 1) : r6));
            r0 = r1 & 0x3fffffff;
            if (t97 == 0) {
                t98 = *G<u32>(r5 + 0x10);
                r0 = t98;
                if (t98 == 0) goto L_11b9fc;
                r0 = r1 & 0xc0000000;
                if ((r1 & 0xc0000000) != 0x40000000) goto L_11b9fc;
                r1 = r6 << 2;
                goto L_11b954;
            L_11b954:
                t102 = vcall(*G<u32>(r5 + 0x10), 2, r1, 0x20);
                t186 = xr.s3;
                t185 = xr.s2;
                t184 = xr.s1;
                t103 = *G<u32>(r5 + 0x14);
                t104 = *G<u32>(r5 + 0x18);
                r0 = t103;
                r2 = t102;
                r3 = 0;
                r1 = t104;
                r14 = 0;
                f1 = t184;
                f2 = t185;
                f3 = t186;
                r8 = t102;
                r9 = 0;
                if (t103 != t104) {
                L_11b980:
                    if (r2 != 0) { t105 = *G<u32>(r0); }
                    if (r2 != 0) { *G<u32>(r2) = ((r2 != 0) ? t105 : r12); }
                    cnd_11b980 = (r0 + 4) != r1;
                    r12 = ((r2 != 0) ? t105 : r12);
                    r0 = r0 + 4;
                    r2 = r2 + 4;
                    if (cnd_11b980) goto L_11b980;
                    t106 = *G<u32>(r5 + 0x18);
                    t107 = *G<u32>(r5 + 0x14);
                    r0 = t106 - t107;
                    r1 = t107;
                    r9 = (u32)((s32)(t106 - t107) >> 2);
                }
                t108 = *G<u32>(r5 + 0x14);
                r1 = t108;
                if (t108 != 0) {
                    t109 = *G<u32>(r5 + 0x10);
                    t112 = vcall(t109, 3, r1, *G<u32>(*G<u32>(t109) + 0xc), r3);
                    t189 = xr.s3;
                    t188 = xr.s2;
                    t187 = xr.s1;
                    r0 = t112;
                    r2 = 0;
                    r1 = 0;
                    r3 = 0;
                    r14 = 0;
                    f1 = t187;
                    f2 = t188;
                    f3 = t189;
                }
                *G<u32>(r5 + 0x18) = r8 + (r9 << 2);
                *G<u32>(r5 + 0x14) = r8;
                t113 = *G<u32>(r5 + 0x1c);
                *G<u32>(r5 + 0x1c) = (t113 & 0xc0000000) | r6;
                r0 = (t113 & 0xc0000000) | r6;
            }
        }
        t114 = *G<u32>(r5 + 0x18);
        if (t114 != 0) { *G<float>(t114) = f19; }
        t115 = *G<u32>(r5 + 0x18);
        *G<u32>(r5 + 0x18) = t115 + 4;
        r0 = t115 + 4;
    L_11b9fc:
        t116 = *G<u32>(r4 + 0xb0);
        *G<float>(*G<u32>(t116 + 0x24)) = 1.0f;
        *G<float>(*G<u32>(t116 + 0x34)) = 1.0f;
        *G<u8>(t116 + 0x41) = r11;
        t119 = *G<u32>(r4 + 0xb0);
        *G<float>(*G<u32>(t119 + 0x24) + 4) = f18;
        *G<float>(*G<u32>(t119 + 0x34) + 4) = f18;
        *G<u8>(t119 + 0x41) = r11;
        *G<u8>(r4 + 0x94) = 0;
        t123 = (u32)sub_136580(*G<u32>(r4 + 0x5c), 0, 0, 0, 1.0f, f1, 0, 0, f2, f3);
        t124 = *G<u32>(r4 + 0x5c);
        t125 = *G<u32>(r4 + 0xb0);
        t126 = *G<u32>(t124 + 0x28);
        t127 = *G<u32>(t124 + 0x22c);
        r0 = t126;
        r1 = t127;
        r2 = 0;
        r3 = t125;
        r14 = 0;
        if ((s32)t127 >= (s32)0) {
            t128 = *G<u32>(r0 + 0xc);
            t129 = *G<u32>(r0 + 0x10);
            r5 = t128;
            r12 = t129 - t128;
            if ((s32)r1 < (s32)(u32)((s32)(t129 - t128) >> 2)) {
                t130 = *G<u32>(r0 + 0x28);
                r12 = t130;
                if ((s32)t130 > (s32)0) {
                    t131 = *G<u32>(r0 + 0x1c);
                    *G<u32>(t131 + (((r1 * r12) + r2) << 2)) = r3;
                    r1 = (r1 * r12) + r2;
                    r0 = t131;
                }
            }
        }
        t132 = (u32)sub_201654(0, r10, r4 + 0x68);
        r2 = 0;
        r1 = r10;
        r0 = t132;
        r3 = 0;
        r14 = 0;
        r5 = t132;
        if (t132 != 0) {
            t133 = *G<u32>(r4 + 0x5c);
            t134 = *G<u32>(t133 + 0x28);
            t135 = *G<u32>(t133 + 0x14c);
            r1 = t135;
            r3 = 0;
            r0 = t134;
            if ((s32)t135 >= (s32)0) {
                t136 = *G<u32>(r0 + 0x10);
                t137 = *G<u32>(r0 + 0xc);
                r2 = t136 - t137;
                r12 = t137;
                if ((s32)r1 < (s32)(u32)((s32)(t136 - t137) >> 2)) {
                    t138 = *G<u32>(r0 + 0x28);
                    r2 = t138;
                    if ((s32)t138 > (s32)0) {
                        t139 = *G<u32>(r0 + 0x1c);
                        *G<u32>(t139 + (((r1 * r2) + r3) << 2)) = r5;
                        r1 = (r1 * r2) + r3;
                        r0 = t139;
                    }
                }
            }
            t140 = *G<float>(r5 + 0x44);
            t141 = *G<float>(r5 + 0x48);
            t142 = *G<u32>(r5 + 0x4c);
            t144 = fcallx(t142, *G<u32>(r5 + 0x50), t142, r2, r3, t140, t141, 0, 0, f17);
            t146 = xr.s0;
            *G<u32>(r5 + 0x3c) = *G<u32>(r5 + 0x38);
            *G<float>(r5 + 0x38) = t146;
            *G<u8>(r5 + 0x58) = r11;
            *G<float>(r5 + 0x40) = f16;
            r1 = 0;
            f0 = t146;
            r0 = r5;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (f16 == f18) {
                t149 = vcall(r0, 8, *G<u32>(*G<u32>(r0) + 0x20), r2, r3);
                r1 = 0;
                r0 = t149;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            if (r7 != 0) {
                r0 = ((r7 == 1) ? 0x12f868 : r0);
                if (r7 != 1) {
                    r0 = ((r7 == 2) ? 0x12f7fc : r0);
                    if (r7 != 2) goto L_11bb58;
                }
                *G<u32>(r5 + 0x4c) = r0;
                *G<u8>(r5 + 0x58) = r11;
            }
        L_11bb58:
            *G<u32>(r4 + 0x6c) = r5;
        }
        t150 = (u32)sub_201654(0, r10, r4 + 0x70);
        r2 = 0;
        r1 = r10;
        r0 = t150;
        r3 = 0;
        r14 = 0;
        r5 = t150;
        if (t150 != 0) {
            t151 = *G<u32>(r4 + 0x5c);
            t152 = *G<u32>(t151 + 0x28);
            t153 = *G<u32>(t151 + 0x154);
            r1 = t153;
            r3 = 0;
            r0 = t152;
            if ((s32)t153 >= (s32)0) {
                t154 = *G<u32>(r0 + 0x10);
                t155 = *G<u32>(r0 + 0xc);
                r2 = t154 - t155;
                r12 = t155;
                if ((s32)r1 < (s32)(u32)((s32)(t154 - t155) >> 2)) {
                    t156 = *G<u32>(r0 + 0x28);
                    r2 = t156;
                    if ((s32)t156 > (s32)0) {
                        t157 = *G<u32>(r0 + 0x1c);
                        *G<u32>(t157 + (((r1 * r2) + r3) << 2)) = r5;
                        r1 = (r1 * r2) + r3;
                        r0 = t157;
                    }
                }
            }
            t158 = *G<float>(r5 + 0x44);
            t159 = *G<float>(r5 + 0x48);
            t160 = *G<u32>(r5 + 0x4c);
            t162 = fcallx(t160, *G<u32>(r5 + 0x50), t160, r2, r3, t158, t159, 0, 0, f17);
            t190 = xr.r1;
            t164 = xr.s0;
            *G<u32>(r5 + 0x3c) = *G<u32>(r5 + 0x38);
            *G<float>(r5 + 0x38) = t164;
            *G<u8>(r5 + 0x58) = r11;
            *G<float>(r5 + 0x40) = f16;
            r1 = t190;
            f0 = t164;
            r0 = r5;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (f16 == f18) {
                t167 = vcall(r0, 8, *G<u32>(*G<u32>(r0) + 0x20), r2, r3);
                t191 = xr.r1;
                r1 = t191;
                r0 = t167;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            if (r7 != 0) {
                r0 = ((r7 == 1) ? 0x12f868 : r0);
                if (r7 != 1) {
                    fl_11bc18a = r7;
                    fl_11bc18b = 2;
                    r0 = ((r7 == 2) ? 0x12f7fc : r0);
                    if (r7 != 2) goto L_11bc2c;
                }
                *G<u32>(r5 + 0x4c) = r0;
                *G<u8>(r5 + 0x58) = r11;
            }
        L_11bc2c:
            *G<u32>(r4 + 0x74) = r5;
        }
        r0 = 1;
    }
L_11bc34:
    return (xr.r1 = r1, r0);
}

// 0x11bc40: machine-generated draft
// not decompiled yet: sub_129EA4, sub_202EB8
GFUNC(0x11bc40, u32, sub_11BC40, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    float t9{};
    bool cnd_11bc90{};
    u32 fl_11bcd0a{};
    const Frame fr(256);   // 256 bytes of locals
    t1 = (u32)sub_129EA4(r1, 0, r2, r3, f0);
    t2 = *G<u32>(r1 + 4);
    t3 = *G<u32>(r1 + 8);
    r6 = r0;
    r7 = fr + 0xc0;
    r1 = t2;
    r2 = t3;
    r3 = fr + 0;
    r12 = 0x40000112;
    r14 = 0;
    r4 = 0;
    r5 = 0;
    r8 = 0x40000006;
    r0 = t1;
    goto L_11bcfc;
L_11bc7c:
    t4 = *G<u32>(r1);
    t5 = *G<u32>(t4 + 8);
    t6 = *G<u32>(t5);
    r9 = t4;
    r0 = t5;
    r10 = t6;
    if (t6 != 0x40000006) {
        cnd_11bc90 = (r10 - 0x40000002) != 0x110;
        r10 = r10 - 0x40000112;
        if (cnd_11bc90) goto L_11bcf8;
        if (r5 < 8) { *G<u32>(r7 + (r5 << 2)) = r9; }
        r0 = r5 + 1;
        r5 = (r5 + 1) & 0xff;
    } else {
        if (r4 < 0x10) {
            *G<u32>(r3 + ((r4 + (r4 << 1)) << 2)) = r9;
            t7 = *G<u32>(r9 + 8);
            r0 = t7;
            r10 = r3 + ((r4 + (r4 << 1)) << 2);
            if (t7 != 0) {
                t8 = *G<u32>(r0);
                fl_11bcd0a = r8 & ~t8;
                r9 = r8 & ~t8;
                r0 = (((r8 & ~t8) != 0) ? 0 : r0);
            }
            t9 = *G<float>(r0 + 0xd8);
            *G<float>(r10 + 4) = (float)(s32)f2u(t9);
            t10 = *G<u32>(r0 + 0xc4);
            *G<u32>(r10 + 8) = t10;
            f0 = (float)(s32)f2u(t9);
            r0 = t10;
        }
        r0 = r4 + 1;
        r4 = (r4 + 1) & 0xff;
    }
L_11bcf8:
    r1 = r1 + 4;
L_11bcfc:
    if (r1 != r2) goto L_11bc7c;
    if (r4 != 0) {
        if (r5 != 0) {
            if (!((r4 >= 0x10) || (r5 >= 8))) {
                t11 = (u32)HAND(Game_Alloc((r4 + (r4 << 1)) << 2));
                *G<u32>(r6 + 0x98) = t11;
                *G<u8>(r6 + 0x95) = r4;
                t12 = (u32)sub_202EB8(t11, fr + 0, (r4 + (r4 << 1)) << 2, 0);
                t13 = (u32)HAND(Game_Alloc(r5 << 2));
                *G<u32>(r6 + 0x9c) = t13;
                *G<u8>(r6 + 0x96) = r5;
                t14 = (u32)sub_202EB8(t13, fr + 0xc0, r5 << 2, 0);
                t15 = *G<u32>(r6 + 0x48);
                *G<u32>(r6 + 0x48) = t15 | 0x20;
                r0 = t15 | 0x20;
                r1 = 0;
                r7 = (r4 + (r4 << 1)) << 2;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r4 = r5 << 2;
            }
        }
    }
    return r0;
}

// 0x11bd84: machine-generated draft
// not decompiled yet: sub_20C300
GFUNC(0x11bd84, u32, sub_11BD84, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)HAND(Game_Alloc(r1 << 4));
    *G<u32>(r0 + 8) = t1;
    *G<u16>(r0 + 0x1e) = r1;
    return sub_20C300(t1, r1 << 4);
}

// 0x11bdb4: machine-generated draft
// not decompiled yet: sub_127D50
GFUNC(0x11bdb4, u32, sub_11BDB4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    u32 sv_11be04_r2{}, sv_11be4c_r12{}, sv_11bee4_r2{}, t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t17{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_11be38{}, cnd_11beb0{};
    t1 = (u32)sub_127D50(r0);
    t2 = *G<u32>(r0 + 0xc);
    r5 = r1;
    r6 = r2;
    r4 = r0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    r1 = r2 - 1;
    r2 = t2;
    if (t2 == 0) {
        t3 = *G<u32>(r4 + 4);
        *G<u32>(r4 + 0xc) = r0;
        *G<u32>(r4 + 0x10) = r0;
        t4 = *G<u32>(r4);
        r12 = (t4 + t3) - ((t4 + r1) & ~r1);
        r2 = t4 + t3;
        r14 = t4 + r1;
        if ((s32)((t4 + t3) - ((t4 + r1) & ~r1)) >= (s32)r5) {
            *G<u32>(r0 + 8) = r3;
            *G<u32>(r0 + 0xc) = r3;
            sv_11be04_r2 = ((r2 - r5) & ~r1) + r5;
            r1 = (r2 - r5) & ~r1;
            r2 = sv_11be04_r2;
            goto L_11bf08;
        }
    }
    t5 = *G<u32>(r4 + 0x10);
    t6 = *G<u32>(r4 + 4);
    t7 = *G<u32>(r4);
    t8 = *G<u32>(t5 + 4);
    r2 = t5;
    r12 = t6 + t7;
    r14 = t7;
    r6 = t8;
    if ((t6 + t7) == t8) goto L_11beb0;
    cnd_11be38 = (s32)r5 > (s32)(r12 - ((r6 + r1) & ~r1));
    r6 = r12 - ((r6 + r1) & ~r1);
    if (cnd_11be38) goto L_11beb0;
    *G<u32>(r2 + 0xc) = r0;
    t9 = *G<u32>(r4 + 0x10);
    *G<u32>(r0 + 8) = t9;
    *G<u32>(r0 + 0xc) = r3;
    *G<u32>(r4 + 0x10) = r0;
    r2 = t9;
    sv_11be4c_r12 = ((r12 - r5) & ~r1) + r5;
    r1 = (r12 - r5) & ~r1;
    r12 = sv_11be4c_r12;
    goto L_11bea8;
L_11be6c:
    t10 = *G<u32>(r12 + 4);
    t11 = *G<u32>(r2);
    r7 = t11 - ((t10 + r1) & ~r1);
    r6 = t11;
    r2 = (((s32)r5 > (s32)(t11 - ((t10 + r1) & ~r1))) ? r12 : r2);
    if ((s32)r5 > (s32)(t11 - ((t10 + r1) & ~r1))) goto L_11beb0;
    t12 = *G<u32>(r2 + 0xc);
    *G<u32>(r2 + 0xc) = r0;
    *G<u32>(r0 + 8) = r2;
    *G<u32>(r0 + 0xc) = t12;
    *G<u32>(t12 + 8) = r0;
    r3 = t12;
    r12 = ((r6 - r5) & ~r1) + r5;
    r1 = (r6 - r5) & ~r1;
L_11bea8:
    *G<u32>(r0) = r1;
    *G<u32>(r0 + 4) = r12;
    return r0;
L_11beb0:
    if (r2 != 0) { t13 = *G<u32>(r2 + 8); }
    cnd_11beb0 = (r2 != 0) && (((r2 != 0) ? t13 : r12) != 0);
    r12 = ((r2 != 0) ? t13 : r12);
    if (cnd_11beb0) goto L_11be6c;
    t15 = *G<u32>(*G<u32>(r4 + 0xc));
    r2 = t15;
    if (t15 == r14) goto L_11bf10;
    r12 = r2 - ((r14 + r1) & ~r1);
    if ((s32)r5 > (s32)(r2 - ((r14 + r1) & ~r1))) goto L_11bf10;
    *G<u32>(r0 + 8) = r3;
    *G<u32>(r0 + 0xc) = *G<u32>(r4 + 0xc);
    t17 = *G<u32>(r4 + 0xc);
    *G<u32>(t17 + 8) = r0;
    *G<u32>(r4 + 0xc) = r0;
    r3 = t17;
    sv_11bee4_r2 = ((r2 - r5) & ~r1) + r5;
    r1 = (r2 - r5) & ~r1;
    r2 = sv_11bee4_r2;
L_11bf08:
    *G<u32>(r0) = r1;
    *G<u32>(r0 + 4) = r2;
    return r0;
L_11bf10:
    return 0;
}

// 0x11bf18: machine-generated draft
// not decompiled yet: sub_127D50
GFUNC(0x11bf18, u32, sub_11BF18, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    bool cnd_11bf94{}, cnd_11c010{}, cnd_11c020{};
    t1 = (u32)sub_127D50(r0);
    t2 = *G<u32>(r0 + 0xc);
    r5 = r1;
    r6 = r2;
    r4 = r0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    r1 = r2 - 1;
    r2 = t2;
    if (t2 != 0) goto L_11bf80;
    t3 = *G<u32>(r4 + 4);
    *G<u32>(r4 + 0xc) = r0;
    *G<u32>(r4 + 0x10) = r0;
    t4 = *G<u32>(r4);
    r12 = (t3 + t4) - ((t4 + r1) & ~r1);
    r2 = (t4 + r1) & ~r1;
    r14 = t4 + r1;
    if ((s32)((t3 + t4) - ((t4 + r1) & ~r1)) < (s32)r5) goto L_11bf80;
    *G<u32>(r0 + 4) = r2 + r5;
    *G<u32>(r0 + 8) = r3;
    *G<u32>(r0) = r2;
    *G<u32>(r0 + 0xc) = r3;
    r4 = r0 + 4;
    r1 = r2 + r5;
L_11bf7c:
    return r0;
L_11bf80:
    t5 = *G<u32>(r4 + 0xc);
    t6 = *G<u32>(r4);
    t7 = *G<u32>(t5);
    r2 = t5;
    r6 = t6;
    r14 = t7;
    if (t7 == t6) goto L_11c010;
    cnd_11bf94 = (s32)r5 > (s32)(r14 - ((r6 + r1) & ~r1));
    r12 = (r6 + r1) & ~r1;
    r14 = r14 - ((r6 + r1) & ~r1);
    if (cnd_11bf94) goto L_11c010;
    *G<u32>(r0 + 8) = r3;
    *G<u32>(r0 + 0xc) = *G<u32>(r4 + 0xc);
    *G<u32>(*G<u32>(r4 + 0xc) + 8) = r0;
    *G<u32>(r4 + 0xc) = r0;
    *G<u32>(r0 + 4) = r12 + r5;
    *G<u32>(r0) = r12;
    return r0;
L_11bfd0:
    t10 = *G<u32>(r2 + 4);
    t11 = *G<u32>(r12);
    r14 = (t10 + r1) & ~r1;
    r7 = t11 - ((t10 + r1) & ~r1);
    r2 = (((s32)r5 > (s32)(t11 - ((t10 + r1) & ~r1))) ? r12 : r2);
    if ((s32)r5 <= (s32)(t11 - ((t10 + r1) & ~r1))) {
        *G<u32>(r2 + 0xc) = r0;
        *G<u32>(r0 + 8) = r2;
        *G<u32>(r0 + 0xc) = r12;
        *G<u32>(r12 + 8) = r0;
        *G<u32>(r0 + 4) = r14 + r5;
        *G<u32>(r0) = r14;
        return r0;
    }
L_11c010:
    if (r2 != 0) { t12 = *G<u32>(r2 + 0xc); }
    cnd_11c010 = (r2 != 0) && (((r2 != 0) ? t12 : r12) != 0);
    r12 = ((r2 != 0) ? t12 : r12);
    if (cnd_11c010) goto L_11bfd0;
    t13 = *G<u32>(r2 + 4);
    t14 = *G<u32>(r4 + 4);
    cnd_11c020 = (s32)((r6 + t14) - ((t13 + r1) & ~r1)) < (s32)r5;
    r12 = (r6 + t14) - ((t13 + r1) & ~r1);
    r7 = t14;
    r14 = t13 + r1;
    r0 = (((s32)((r6 + t14) - ((t13 + r1) & ~r1)) < (s32)r5) ? 0 : r0);
    r1 = (t13 + r1) & ~r1;
    if (cnd_11c020) goto L_11bf7c;
    *G<u32>(r2 + 0xc) = r0;
    *G<u32>(r0 + 8) = r2;
    *G<u32>(r0 + 0xc) = r3;
    *G<u32>(r4 + 0x10) = r0;
    *G<u32>(r0) = r1;
    *G<u32>(r0 + 4) = r1 + r5;
    return r0;
}

// 0x11c05c: machine-generated draft
GFUNC(0x11c05c, u32, sub_11C05C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t10{}, t11{}, t12{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r0 + 0x18);
    r1 = r3;
    r2 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r2);
        r3 = t2;
        if (t2 == r1) goto L_11c0c8;
    }
    t3 = *G<u32>(r0 + 0x14);
    r2 = t3;
    if (t3 != 0) {
        t4 = *G<u32>(r2);
        r3 = t4;
        if (t4 == r1) goto L_11c0c8;
    }
    t5 = *G<u32>(r0 + 0xc);
    if (t5 == 0) return r0;
    r2 = t5;
L_11c0a0:
    t6 = *G<u32>(r2);
    r3 = t6;
    if (t6 == r1) {
        if (r2 == 0) return r0;
    } else {
        t7 = *G<u32>(r2 + 0xc);
        r2 = t7;
        if (t7 != 0) goto L_11c0a0;
        return r0;
    }
L_11c0c8:
    t8 = *G<u32>(r2 + 8);
    t9 = *G<u32>(r2 + 0xc);
    if (t8 != 0) { *G<u32>(t8 + 0xc) = t9; }
    if (t8 == 0) { *G<u32>(r0 + 0xc) = t9; }
    if (t9 != 0) { t10 = *G<u32>(r2 + 8); }
    if (t9 != 0) { *G<u32>(t9 + 8) = ((t9 != 0) ? t10 : r12); }
    if (t9 == 0) { *G<u32>(r0 + 0x10) = t8; }
    *G<u32>(r0 + 0x18) = t9;
    *G<u32>(r0 + 0x14) = t8;
    t11 = *G<u32>(r2 + 4);
    t12 = *G<u32>(r2);
    *G<u32>(r0 + 0x24) = (t11 - t12) + *G<u32>(r0 + 0x24);
    *G<u32>(r2) = 0;
    *G<u16>(r0 + 0x1c) = (u32)*G<u16>(r0 + 0x1c) - 1;
    return r0;
}

// 0x11c12c: machine-generated draft
GFUNC(0x11c12c, u32, sub_11C12C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0 + 0x10) = 0;
    *G<u32>(r0 + 0x14) = 0;
    *G<u32>(r0 + 0x18) = 0;
    *G<u16>(r0 + 0x1c) = 0;
    *G<u16>(r0 + 0x1e) = 0;
    *G<u16>(r0 + 0x20) = 0;
    *G<u32>(r0 + 0x24) = 0;
    return r0;
}

// 0x11c180: machine-generated draft
GFUNC(0x11c180, u32, sub_11C180, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    return vcallx(*G<u32>(r0 + 0xd0), 4, r1, 0, r3, f0, f1, 0, 0, f2, f3);
}

// 0x11c190: machine-generated draft
GFUNC(0x11c190, u32, sub_11C190, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t10{}, t13{}, t14{}, t2{}, t3{}, t4{}, t7{}, t8{}, t9{};
    bool cnd_11c1b4{};
    const Frame fr(36, 4);   // 32 bytes of locals, 1 stack arguments
    *G<u32>(fr + 32) = a4;
    t1 = *G<u32>(r0 + 0xa48);
    t2 = *G<u32>(fr + 0x20);
    r6 = r1;
    r8 = r0;
    r5 = r2;
    r4 = t1;
    r7 = t2;
    r9 = r3;
    if (t1 != 0) {
    L_11c1b4:
        t3 = *G<u32>(r4 + 0x140);
        if (t3 == r6) { t4 = *G<u8>(r4 + 0x148); }
        cnd_11c1b4 = (t3 != r6) || (((t3 == r6) ? t4 : r2) != r5);
        r1 = t3;
        r0 = r4;
        r2 = ((t3 == r6) ? t4 : r2);
        if (!(cnd_11c1b4)) {
            t7 = vcall(r0, 2, 0, r9, 0);
            r1 = 0;
            r3 = 0;
            r2 = 0;
            r0 = t7;
            r14 = 0;
            if (t7 != 0) goto L_11c234;
        }
        t8 = *G<u32>(r4 + 0x13c);
        r4 = t8;
        if (t8 != 0) goto L_11c1b4;
    }
    t9 = *G<u32>(r8 + 0xa48);
    r4 = t9;
    if (t9 == 0) goto L_11c248;
L_11c204:
    t10 = *G<u8>(r4 + 0x148);
    r1 = t10;
    if (t10 != r5) goto L_11c23c;
    t13 = vcall(r4, 2, 0, r9, 0);
    r0 = t13;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    if (t13 == 0) goto L_11c23c;
L_11c234:
    *G<u32>(r7) = r4;
    return r0;
L_11c23c:
    t14 = *G<u32>(r4 + 0x13c);
    r4 = t14;
    if (t14 != 0) goto L_11c204;
L_11c248:
    return 0;
}

// 0x11c250: machine-generated draft
// not decompiled yet: sub_126F60, sub_126F98, sub_12B9D4, sub_2009A0, sub_2009D8, sub_200B2C, sub_205530, sub_205580, sub_205640
GFUNC(0x11c250, u32, sub_11C250, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t25{}, t26{}, t29{}, t3{}, t31{}, t33{}, t34{}, t36{}, t5{}, t7{}, t9{};
    float t11{}, t23{}, t27{};
    bool cnd_11c3dc{};
    const Frame fr(112);   // 112 bytes of locals
    *G<u32>(fr + 68) = r0;
    *G<u32>(fr + 72) = r1;
    *G<float>(fr + 60) = f0;
    *G<float>(fr + 64) = f1;
    t1 = *G<u32>(fr + 0x48);
    r6 = r0;
    r7 = 0;
    f17 = f0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(fr + 0x48);
        *G<u32>(fr + 0) = 0;
        t3 = (u32)sub_200B2C(fr + 4, t2);
        t5 = (u32)sub_12B9D4(fr + 0x10, *G<u32>(fr + 0x48));
        t7 = (u32)sub_126F60(fr + 0x20, *G<u32>(fr + 0x48));
        t9 = (u32)sub_205640(fr + 0x28, *G<u32>(fr + 0x48), 0);
        t11 = subf_200AFC(*G<u32>(fr + 0x48), 0, 0, 0, 0.0f);
        r8 = 0;
        r1 = 0;
        r9 = 0;
        r10 = 0;
        r11 = 0;
        r0 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t11;
        f16 = t11;
        r4 = 0;
    L_11c2d0:
        t12 = (u32)HAND(Tween_Step((r6 + ((r4 + (r4 << 2)) << 3)) + 4, f17));
        r0 = t12;
        r5 = (r6 + ((r4 + (r4 << 2)) << 3)) + 4;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t12 != 0) {
            r7 = 1;
            switch (r4) {
                case 0: goto L_11c330;
                case 1: goto L_11c340;
                case 2: goto L_11c350;
                case 3: goto L_11c360;
                case 4: goto L_11c370;
                case 5: goto L_11c380;
                case 6: goto L_11c390;
                case 7: goto L_11c3a0;
                case 8: goto L_11c3b0;
                case 9: goto L_11c3c0;
                case 10: goto L_11c3d0;
            }
            goto L_11c3dc;
        L_11c330:
            t13 = *G<u32>(r5 + 0x24);
            *G<u32>(fr + 4) = t13;
            r0 = t13;
            r8 = 1;
            goto L_11c3dc;
        L_11c340:
            t14 = *G<u32>(r5 + 0x24);
            *G<u32>(fr + 8) = t14;
            r0 = t14;
            r8 = 1;
            goto L_11c3dc;
        L_11c350:
            t15 = *G<u32>(r5 + 0x24);
            *G<u32>(fr + 0xc) = t15;
            r0 = t15;
            r8 = 1;
            goto L_11c3dc;
        L_11c360:
            t16 = *G<u32>(r5 + 0x24);
            *G<u32>(fr + 0x10) = t16;
            r0 = t16;
            r9 = 1;
            goto L_11c3dc;
        L_11c370:
            t17 = *G<u32>(r5 + 0x24);
            *G<u32>(fr + 0x14) = t17;
            r0 = t17;
            r9 = 1;
            goto L_11c3dc;
        L_11c380:
            t18 = *G<u32>(r5 + 0x24);
            *G<u32>(fr + 0x18) = t18;
            r0 = t18;
            r9 = 1;
            goto L_11c3dc;
        L_11c390:
            t19 = *G<u32>(r5 + 0x24);
            *G<u32>(fr + 0x20) = t19;
            r0 = t19;
            r10 = 1;
            goto L_11c3dc;
        L_11c3a0:
            t20 = *G<u32>(r5 + 0x24);
            *G<u32>(fr + 0x24) = t20;
            r0 = t20;
            r10 = 1;
            goto L_11c3dc;
        L_11c3b0:
            t21 = *G<u32>(r5 + 0x24);
            *G<u32>(fr + 0x28) = t21;
            r0 = t21;
            r11 = 1;
            goto L_11c3dc;
        L_11c3c0:
            t22 = *G<u32>(r5 + 0x24);
            *G<u32>(fr + 0x2c) = t22;
            r0 = t22;
            r11 = 1;
            goto L_11c3dc;
        L_11c3d0:
            *G<u32>(fr + 0) = 1;
            t23 = *G<float>(r5 + 0x24);
            r0 = 1;
            f16 = t23;
        }
    L_11c3dc:
        cnd_11c3dc = (s32)(r4 + 1) < (s32)0xb;
        r4 = r4 + 1;
        if (cnd_11c3dc) goto L_11c2d0;
        if (r8 != 0) {
            t25 = (u32)sub_205580(*G<u32>(fr + 0x48), fr + 4);
            t26 = xr.r1;
            t27 = xr.s0;
            r0 = t25;
            r1 = t26;
            r2 = 0;
            r14 = 0;
            f0 = t27;
        }
        if (r9 != 0) {
            t29 = (u32)sub_2009D8(*G<u32>(fr + 0x48), fr + 0x10);
            r0 = t29;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        if (r10 != 0) {
            t31 = (u32)sub_126F98(*G<u32>(fr + 0x48), fr + 0x20);
            r0 = t31;
            r1 = 0;
            r2 = 0;
            r14 = 0;
        }
        if (r11 != 0) {
            t33 = (u32)sub_205530(*G<u32>(fr + 0x48), fr + 0x28);
            r0 = t33;
            r1 = 0;
            r2 = 0;
            r14 = 0;
        }
        t34 = *G<u32>(fr + 0);
        r0 = t34;
        if (t34 != 0) {
            t36 = (u32)sub_2009A0(*G<u32>(fr + 0x48), 0, 0, 0, f16);
            r0 = t36;
            r1 = 0;
            r2 = 0;
            r14 = 0;
        }
    }
    return r7;
}

// 0x11c748: machine-generated draft
// not decompiled yet: sub_11E188, sub_20D308, sub_20D378
GFUNC(0x11c748, u32, sub_11C748, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{};
    float f16{}, f17{};
    u32 t1{}, t11{}, t13{}, t2{}, t7{}, t8{}, t9{};
    u64 t5{}, t6{};
    float t3{}, t4{};
    bool cnd_11c7bc{};
    const Frame fr(112, 32);   // 80 bytes of locals, 8 stack arguments
    *G<u32>(fr + 80) = a4;
    *G<u32>(fr + 84) = a5;
    *G<u32>(fr + 88) = a6;
    *G<u32>(fr + 92) = a7;
    *G<u32>(fr + 96) = a8;
    *G<u32>(fr + 100) = a9;
    *G<u32>(fr + 104) = a10;
    *G<u32>(fr + 108) = a11;
    t1 = *G<u8>(r0);
    t2 = *G<u32>(r0 + 4);
    t3 = *G<float>(fr + 0x50);
    t4 = *G<float>(fr + 0x54);
    t5 = (u64)(s64)(s32)0x6bca1af3 * (s64)(s32)((t2 + (((t1 + (t1 << 1)) + (t1 << 4)) << 2)) - t2);
    r6 = r2;
    r5 = r1;
    r7 = 0;
    r12 = ((u32)((s32)(u32)(t5 >> 32) >> 5) - (u32)((s32)(u32)(t5 >> 32) >> 0x1f)) + 1;
    r4 = t2;
    r0 = (t2 + (((t1 + (t1 << 1)) + (t1 << 4)) << 2)) - t2;
    f16 = t3;
    f17 = t4;
    r8 = (u32)((s32)(u32)(t5 >> 32) >> 5);
    r2 = 0x6bca1af3;
    r1 = 1;
    if ((s32)(((u32)((s32)(u32)(t5 >> 32) >> 5) - (u32)((s32)(u32)(t5 >> 32) >> 0x1f)) + 1) > (s32)1) {
        t6 = (u64)(s64)(s32)r2 * (s64)(s32)r0;
        r2 = ((u32)((s32)(u32)(t6 >> 32) >> 5) - (u32)((s32)(u32)(t6 >> 32) >> 0x1f)) + 1;
        r0 = (u32)((s32)(u32)(t6 >> 32) >> 5) - (u32)((s32)(u32)(t6 >> 32) >> 0x1f);
    L_11c7b0:
        t7 = *G<u16>(r4);
        r0 = t7;
        if ((t7 & 1) == 0) goto L_11c7d0;
        cnd_11c7bc = (s32)r2 > (s32)(r1 + 1);
        r1 = r1 + 1;
        r4 = r4 + 0x4c;
        if (cnd_11c7bc) goto L_11c7b0;
    }
    r4 = r7;
L_11c7d0:
    t8 = (u32)sub_11E188(r4 + 0x2c, r3);
    *G<u32>(fr + 0x20) = 4;
    *G<u32>(fr + 0x1c) = r6;
    *G<u32>(fr + 0x24) = 0x126730;
    *G<u32>(fr + 0x28) = 0x12674c;
    *G<u32>(fr + 0x2c) = 0x126740;
    t9 = *G<u32>(r4 + 0x34);
    *G<u32>(fr + 0) = t9 + *G<u32>(r4 + 0x38);
    *G<float>(fr + 4) = f16;
    *G<float>(fr + 8) = f17;
    *G<u32>(fr + 0xc) = r7;
    t11 = (u32)sub_20D378(r4 + 0x24, fr + 0x20, r5, fr + 0x1c, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    if ((t11 >> 0x1f) != 0) { t13 = (u32)sub_20D308(t11); }
    *G<u16>(r4) = *G<u16>(r4) | 1;
    return r4;
}

// 0x11c868: machine-generated draft
// not decompiled yet: sub_12AE3C, sub_12F394, sub_12F4A4, sub_209550
GFUNC(0x11c868, u32, sub_11C868, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f1{}, f16{};
    u32 t1{}, t10{}, t11{}, t15{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t28{}, t32{}, t33{}, t34{}, t35{}, t36{}, t39{}, t4{}, t43{}, t44{}, t45{}, t46{}, t49{}, t5{}, t53{}, t54{}, t56{}, t58{}, t8{}, t9{};
    float t59{}, t60{};
    const Frame fr(88);   // 88 bytes of locals
    t1 = (u32)sub_12F394(0x2ef7f4, 0, 0, 0, f0);
    t4 = vcall(t1, 4);
    *G<float>(t4 + 8) = 0.0f;
    *G<float>(t4 + 0xc) = 0.0f;
    *G<float>(t4 + 0x10) = 0.0f;
    *G<float>(t4 + 0x14) = 0.0f;
    *G<float>(t4 + 0x18) = 1.0f;
    *G<float>(t4 + 0x1c) = 0.0f;
    t5 = (u32)sub_12F4A4(0x2ef7f4, 0, 0, 0, 1.0f);
    *G<u8>(t5 + 8) = 1;
    t8 = vcall(t5, 4);
    *G<float>(t8 + 4) = 0.10000000149011612f;
    *G<float>(t8 + 8) = 1000.0f;
    *G<float>(t8 + 0x10) = 0.6597344279289246f;
    *G<u32>(fr + 4) = 4;
    *G<u8>(fr + 0) = 1;
    *G<u8>(fr + 1) = 1;
    *G<u8>(fr + 0x14) = 1;
    *G<u32>(fr + 0x18) = 0;
    *G<u8>(fr + 0x1c) = 1;
    *G<u32>(fr + 0x10) = 0;
    *G<u32>(fr + 0xc) = 1;
    *G<u32>(fr + 8) = 1;
    *G<u32>(fr + 0x28) = t1;
    *G<u8>(fr + 0x2c) = 1;
    r4 = r0;
    r1 = fr + 0x28;
    r2 = fr + 0x10;
    r3 = 0;
    r14 = 0;
    f0 = 1000.0f;
    f1 = 0.6597344279289246f;
    r7 = t1;
    f16 = 0.0f;
    r8 = 1;
    r6 = t5;
    r5 = fr + 0;
    r0 = 0;
    if ((fr + 0x10) != (fr + 0x28)) {
        t9 = *G<u32>(fr + 0x10);
        t10 = *G<u32>(fr + 0x2c);
        *G<u32>(fr + 0x10) = r7;
        *G<u32>(fr + 0x28) = t9;
        *G<u8>(fr + 0x14) = t10;
        r2 = t9;
        r0 = t10;
    }
    t11 = *G<u32>(fr + 0x28);
    r0 = t11;
    if (t11 != 0) {
        r7 = *G<u32>(fr + 0x28);
        if (r8 != 0) {
            t15 = vcallx(r7, 0, *G<u32>(*G<u32>(r7)), r2, r3, f0, f1);
            t19 = vcall(*G<u32>(r7 + 4), 3, r7);
            t59 = xr.s0;
            r0 = t19;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t59;
        }
    }
    *G<u32>(fr + 0x20) = r6;
    *G<u8>(fr + 0x24) = r8;
    r1 = r5 + 0x18;
    r0 = fr + 0x20;
    if ((r5 + 0x18) != (fr + 0x20)) {
        t20 = *G<u32>(fr + 0x18);
        t21 = *G<u32>(fr + 0x24);
        *G<u32>(fr + 0x18) = r6;
        *G<u32>(fr + 0x20) = t20;
        t22 = *G<u8>(fr + 0x1c);
        *G<u8>(fr + 0x1c) = t21;
        *G<u8>(fr + 0x24) = t22;
        r2 = t22;
        r0 = t21;
    }
    t23 = *G<u32>(fr + 0x20);
    r0 = t23;
    if (t23 != 0) {
        t24 = *G<u8>(fr + 0x24);
        t25 = *G<u32>(fr + 0x20);
        r0 = t24;
        r6 = t25;
        if (t24 != 0) {
            t28 = vcall(r6, 0, *G<u32>(*G<u32>(r6)), r2, r3);
            t32 = vcall(*G<u32>(r6 + 4), 3, r6);
            t60 = xr.s0;
            r0 = t32;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t60;
        }
    }
    t33 = (u32)sub_12AE3C(r5, 0x2ef7f4, 0, 0, f0);
    *G<u32>(r4 + 0x24) = t33;
    t34 = *G<u32>(fr + 0x18);
    r1 = 0;
    r0 = t34;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t34 != 0) {
        t35 = *G<u8>(fr + 0x1c);
        t36 = *G<u32>(fr + 0x18);
        r0 = t35;
        r5 = t36;
        if (t35 != 0) {
            t39 = vcall(r5, 0, *G<u32>(*G<u32>(r5)), r2, r3);
            t43 = vcall(*G<u32>(r5 + 4), 3, r5);
            r0 = t43;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    t44 = *G<u32>(fr + 0x10);
    r0 = t44;
    if (t44 != 0) {
        t45 = *G<u8>(fr + 0x14);
        t46 = *G<u32>(fr + 0x10);
        r0 = t45;
        r5 = t46;
        if (t45 != 0) {
            t49 = vcall(r5, 0, *G<u32>(*G<u32>(r5)), r2, r3);
            t53 = vcall(*G<u32>(r5 + 4), 3, r5);
            r0 = t53;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    t54 = *G<u32>(r4 + 0x24);
    *G<float>(t54 + 0x58) = f16;
    *G<float>(t54 + 0x68) = f16;
    *G<float>(t54 + 0x78) = 100.0f;
    *G<u32>(t54 + 0x88) = *G<u32>(t54 + 0x88) | 0x800;
    t56 = *G<u32>(r4 + 0x20);
    t58 = (u32)sub_209550(t56, *G<u32>(r4 + 0x24), 0, 0, 100.0f);
    return t58;
}

// 0x11d0f4: machine-generated draft
// not decompiled yet: sub_1111D0, sub_128004, sub_128CB4, sub_12E578, sub_12E5BC
EXTRA_RESULTS(0x11d0f4, 2)
GFUNC(0x11d0f4, u32, sub_11D0F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    if ((r0 == 0) || (r1 == 0)) return (xr.r1 = r1, (((r0 == 0) || (r1 == 0)) ? 0xe0409fff : r0));
    r0 = (((r0 == 0) || (r1 == 0)) ? 0xe0409fff : r0);
    t1 = *G<u8>(0x2f0508);
    r6 = r0;
    r7 = r1;
    r5 = 0x2f0508;
    r8 = r2;
    r4 = 0;
    r0 = t1;
    if (t1 == 0) goto L_11d178;
L_11d128:
    r0 = r4;
L_11d12c:
    r1 = r0 >> 0x1f;
    if ((r0 >> 0x1f) == 0) {
        t2 = (u32)sub_128004(r6, r7, 0xffff & (((r8 + (r8 << 2)) + (r8 << 3)) << 2));
        t3 = xr.r1;
        t4 = *G<u8>(r5);
        r0 = t4;
        r1 = t3;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t2;
        if (t4 != 0) {
            t5 = (u32)sub_12E5BC(r0);
            *G<u8>(r5) = 0;
            t6 = (u32)sub_128CB4(0, 0, 0, 0);
            r0 = t6;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        r0 = r4;
    }
    return (xr.r1 = r1, r0);
L_11d178:
    t7 = (u32)sub_1111D0(0, 0, 0, r3);
    r0 = t7;
    r1 = t7 >> 0x1f;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((t7 >> 0x1f) != 0) goto L_11d12c;
    t8 = (u32)sub_12E578(1);
    if ((t8 >> 0x1f) == 0) { *G<u8>(r5) = (((t8 >> 0x1f) == 0) ? 1 : (t8 >> 0x1f)); }
    if ((t8 >> 0x1f) != 0) { t9 = (u32)sub_128CB4(0, 0, 0, 0); }
    t10 = (((t8 >> 0x1f) != 0) ? t9 : (((t8 >> 0x1f) == 0) ? 1 : (t8 >> 0x1f)));
    r0 = t10;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t8;
    goto L_11d128;
}

// 0x11d1c0: machine-generated draft
GFUNC(0x11d1c0, u32, sub_11D1C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t18{}, t19{}, t2{}, t20{}, t21{}, t23{}, t24{}, t25{}, t27{}, t28{}, t29{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_11d260{}, cnd_11d2f0{}, cnd_11d37c{}, cnd_11d3e8{}, cnd_11d42c{}, cnd_11d45c{}, cnd_11d47c{}, cnd_11d4a8{};
    const Frame fr(96);   // 96 bytes of locals
    t1 = *G<u32>(r0);
    t2 = *G<u8>(r0 + 3);
    *G<u32>(fr + 0x1c) = r0 + 4;
    *G<u32>(fr + 0x28) = r2;
    *G<u32>(fr + 4) = ((t1 & 0xffffff) | (t2 << 0x18)) >> 8;
    *G<u32>(fr + 0x2c) = r2 + 0x800;
    r3 = 0;
    r12 = t1;
    r4 = t2;
    r0 = ((t1 & 0xffffff) | (t2 << 0x18)) >> 8;
    r2 = r2 + 0x800;
    if ((((t1 & 0xffffff) | (t2 << 0x18)) >> 8) == 0) {
        t3 = *G<u32>(fr + 0x1c);
        t4 = *G<u32>(t3);
        t5 = *G<u8>(t3 + 3);
        *G<u32>(fr + 0x1c) = t3 + 4;
        *G<u32>(fr + 4) = (t4 & 0xffffff) | (t5 << 0x18);
        r0 = (t4 & 0xffffff) | (t5 << 0x18);
        r2 = t4;
        r12 = t5;
    }
    t6 = *G<u32>(fr + 0x1c);
    t7 = *G<u32>(fr + 0x28);
    t8 = *G<u16>(t6);
    r8 = t6 + 2;
    r6 = t7;
    r2 = 1;
    r5 = 0;
    r9 = (t8 << 2) + 4;
    r12 = 9;
    r0 = 0;
    r7 = 0x1ff;
    r10 = 0x400;
    r4 = 2;
    if (((t8 << 2) + 4) > 2) goto L_11d260;
    goto L_11d2a4;
L_11d258:
    if (r0 >= r12) goto L_11d278;
L_11d260:
    t9 = *G<u8>(r8);
    cnd_11d260 = (r0 + 8) < r12;
    r11 = t9;
    r8 = r8 + 1;
    r0 = r0 + 8;
    r4 = r4 + 1;
    r5 = t9 | (r5 << 8);
    if (cnd_11d260) goto L_11d260;
L_11d278:
    if (r2 < r10) {
        *G<u16>(r6 + (r2 << 1)) = lsrr(r5, (r0 - r12)) & r7;
        r11 = lsrr(r5, (r0 - r12)) & r7;
        r14 = r6 + (r2 << 1);
        r2 = r2 + 1;
    }
    r0 = r0 - r12;
    if (r4 < r9) goto L_11d258;
L_11d2a4:
    t10 = *G<u32>(fr + 0x1c);
    t11 = *G<u32>(fr + 0x2c);
    *G<u32>(fr + 0x1c) = r9 + t10;
    t12 = *G<u8>(r9 + t10);
    r0 = 0;
    r7 = t11;
    r2 = 1;
    r10 = (r9 + t10) + 1;
    r5 = (t12 << 2) + 4;
    r6 = 0;
    r12 = 5;
    r8 = 0x40;
    r4 = 1;
    r9 = 0x1f;
    if (((t12 << 2) + 4) > 1) goto L_11d2f0;
    goto L_11d334;
L_11d2e8:
    if (r0 >= r12) goto L_11d308;
L_11d2f0:
    t13 = *G<u8>(r10);
    cnd_11d2f0 = (r0 + 8) < r12;
    r11 = t13;
    r10 = r10 + 1;
    r0 = r0 + 8;
    r4 = r4 + 1;
    r6 = t13 | (r6 << 8);
    if (cnd_11d2f0) goto L_11d2f0;
L_11d308:
    if (r2 < r8) {
        *G<u16>(r7 + (r2 << 1)) = lsrr(r6, (r0 - r12)) & r9;
        r11 = lsrr(r6, (r0 - r12)) & r9;
        r14 = r7 + (r2 << 1);
        r2 = r2 + 1;
    }
    r0 = r0 - r12;
    if (r4 < r5) goto L_11d2e8;
L_11d334:
    t14 = *G<u32>(fr + 0x1c);
    t15 = *G<u32>(fr + 4);
    r0 = 0;
    r2 = 0;
    r12 = 0;
    r4 = r5 + t14;
    r14 = ((r3 < t15) ? 0x10 : r14);
    r10 = ((r3 < t15) ? 8 : r10);
    r5 = t15;
    if (r3 < t15) {
    L_11d35c:
        t16 = *G<u32>(fr + 0x28);
        r5 = t16;
        r11 = 0x100;
        r6 = t16 + 2;
    L_11d368:
        if (r0 == 0) {
            r12 = *G<u8>(r4 + r2);
            r0 = r10;
            r2 = r2 + 1;
        }
        t18 = *G<u16>(r6);
        t19 = (((t18 & lsrr(r11, (lsrr(r12, (r0 - 1)) & 1))) == 0) ? ((r6 & 0xfffffffc) + (((lsrr(r12, (r0 - 1)) & 1) + (((t18 << 0x19) >> 0x18) + 2)) << 1)) : (r6 & 0xfffffffc));
        cnd_11d37c = (t18 & lsrr(r11, (lsrr(r12, (r0 - 1)) & 1))) == 0;
        r7 = t18;
        r6 = t19;
        r5 = (lsrr(r12, (r0 - 1)) & 1) + (((t18 << 0x19) >> 0x18) + 2);
        r8 = ((t18 << 0x19) >> 0x18) + 2;
        r0 = r0 - 1;
        if (cnd_11d37c) goto L_11d368;
        t20 = *G<u16>(r6 + (r5 << 1));
        if (t20 < 0x100) { *G<u8>(r1 + r3) = t20; }
        r5 = t20;
        r3 = ((t20 < 0x100) ? (r3 + 1) : r3);
        if (t20 >= 0x100) {
            t21 = *G<u32>(fr + 0x2c);
            r11 = (r5 & 0xff) + 3;
            r6 = t21 + 2;
            r5 = t21;
        L_11d3d4:
            if (r0 == 0) {
                r12 = *G<u8>(r4 + r2);
                r0 = r10;
                r2 = r2 + 1;
            }
            t23 = *G<u16>(r6);
            t24 = (((t23 & lsrr(r14, (lsrr(r12, (r0 - 1)) & 1))) == 0) ? ((r6 & 0xfffffffc) + (((lsrr(r12, (r0 - 1)) & 1) + (((t23 << 0x1d) >> 0x1c) + 2)) << 1)) : (r6 & 0xfffffffc));
            cnd_11d3e8 = (t23 & lsrr(r14, (lsrr(r12, (r0 - 1)) & 1))) == 0;
            r7 = t23;
            r6 = t24;
            r5 = (lsrr(r12, (r0 - 1)) & 1) + (((t23 << 0x1d) >> 0x1c) + 2);
            r8 = ((t23 << 0x1d) >> 0x1c) + 2;
            r0 = r0 - 1;
            if (cnd_11d3e8) goto L_11d3d4;
            t25 = *G<u16>(r6 + (r5 << 1));
            r5 = 0;
            r6 = t25;
            if (t25 != 0) {
                cnd_11d42c = (((r6 - 1) << 0x10) >> 0x10) == 0;
                r5 = 1;
                r7 = (((((r6 - 1) << 0x10) >> 0x10) != 0) ? 0xffff : r7);
                r6 = ((r6 - 1) << 0x10) >> 0x10;
                if (!(cnd_11d42c)) {
                L_11d444:
                    r5 = r7 & (r5 << 1);
                    if (r0 == 0) {
                        r12 = *G<u8>(r4 + r2);
                        r0 = r10;
                        r2 = r2 + 1;
                    }
                    cnd_11d45c = (((r6 - 1) << 0x10) >> 0x10) != 0;
                    r6 = ((r6 - 1) << 0x10) >> 0x10;
                    r8 = lsrr(r12, (r0 - 1)) & 1;
                    r5 = r5 | (lsrr(r12, (r0 - 1)) & 1);
                    r0 = r0 - 1;
                    if (cnd_11d45c) goto L_11d444;
                }
            }
            t27 = *G<u32>(fr + 4);
            cnd_11d47c = (((r3 + r11) > t27) ? (u32)(u16)(((r3 + r11) > t27) ? (t27 - r3) : t27) : r11) == 0;
            r7 = r3 + r11;
            r6 = (u32)(u16)(r5 + 1);
            r5 = (u32)(u16)((((r3 + r11) > t27) ? (u32)(u16)(((r3 + r11) > t27) ? (t27 - r3) : t27) : r11) - 1);
            r11 = (((r3 + r11) > t27) ? (u32)(u16)(((r3 + r11) > t27) ? (t27 - r3) : t27) : r11);
            if (!(cnd_11d47c)) {
            L_11d4a8:
                t28 = *G<u8>(r1 + (r3 - r6));
                *G<u8>(r1 + r3) = t28;
                cnd_11d4a8 = r5 != 0;
                r7 = t28;
                r8 = r5 - 1;
                r3 = r3 + 1;
                r5 = (u32)(u16)(r5 - 1);
                if (cnd_11d4a8) goto L_11d4a8;
            }
        }
        t29 = *G<u32>(fr + 4);
        r5 = t29;
        if (r3 < t29) goto L_11d35c;
    }
    return r0;
}

// 0x11d638: machine-generated draft
GFUNC(0x11d638, u32, sub_11D638, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{};
    u32 sv_11d680_r2{}, sv_11d6b4_r2{}, t1{}, t10{}, t11{}, t13{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_11d6a4{}, cnd_11d6d8{}, cnd_11d714{}, cnd_11d754{};
    t1 = *G<u32>(r0);
    t2 = *G<u8>(r0 + 3);
    r2 = (t1 & 0xffffff) | (t2 << 0x18);
    r3 = t2;
    r0 = r0 + 4;
    r5 = ((t1 & 0xffffff) | (t2 << 0x18)) >> 8;
    if ((((t1 & 0xffffff) | (t2 << 0x18)) >> 8) == 0) {
        t3 = *G<u32>(r0);
        t4 = *G<u8>(r0 + 3);
        r2 = t3 & 0xffffff;
        r3 = t4;
        r0 = r0 + 4;
        r5 = (t3 & 0xffffff) | (t4 << 0x18);
        if (((t3 & 0xffffff) | (t4 << 0x18)) == 0) goto L_11d770;
    }
L_11d670:
    t5 = *G<u8>(r0);
    r2 = t5 & 0x7f;
    r0 = r0 + 1;
    if ((t5 & 0x80) != 0) {
        t6 = *G<u8>(r0);
        *G<u8>(r1) = t6;
        t7 = ((((((r2 + 3) > r5) ? r5 : (r2 + 3)) - 1) + 0x80000001) >= ((((r2 + 3) > r5) ? r5 : (r2 + 3)) - 1)) || ((((((r2 + 3) > r5) ? r5 : (r2 + 3)) - 1) + 0x80000001) == 0);
        r3 = t6;
        r0 = r0 + 1;
        r1 = r1 + 1;
        sv_11d680_r2 = (((r2 + 3) > r5) ? r5 : (r2 + 3)) - 1;
        r5 = r5 - (((r2 + 3) > r5) ? r5 : (r2 + 3));
        r2 = sv_11d680_r2;
        if (t7 != 0) goto L_11d738;
    L_11d6a4:
        *G<u8>(r1) = r3;
        cnd_11d6a4 = r2 != 1;
        r2 = r2 - 1;
        r1 = r1 + 1;
        if (cnd_11d6a4) goto L_11d6a4;
        goto L_11d768;
    }
    t8 = *G<u8>(r0);
    *G<u8>(r1) = t8;
    t9 = ((((((r2 + 1) > r5) ? r5 : (r2 + 1)) - 1) + 0x80000001) >= ((((r2 + 1) > r5) ? r5 : (r2 + 1)) - 1)) || ((((((r2 + 1) > r5) ? r5 : (r2 + 1)) - 1) + 0x80000001) == 0);
    r3 = t8;
    r0 = r0 + 1;
    r1 = r1 + 1;
    sv_11d6b4_r2 = (((r2 + 1) > r5) ? r5 : (r2 + 1)) - 1;
    r5 = r5 - (((r2 + 1) > r5) ? r5 : (r2 + 1));
    r2 = sv_11d6b4_r2;
    if (t9 == 0) {
    L_11d6d8:
        t10 = *G<u8>(r0);
        *G<u8>(r1) = t10;
        cnd_11d6d8 = r2 != 1;
        r3 = t10;
        r0 = r0 + 1;
        r2 = r2 - 1;
        r1 = r1 + 1;
        if (cnd_11d6d8) goto L_11d6d8;
        goto L_11d768;
    }
    if ((s32)r2 <= (s32)0) goto L_11d768;
    r12 = r0 - 1;
    r3 = r1 - 1;
    if ((r2 & 1) != 0) {
        t11 = *G<u8>(r12 + 1);
        *G<u8>(r3 + 1) = t11;
        r4 = t11;
        r12 = r12 + 1;
        r3 = r3 + 1;
    }
    r4 = (u32)((s32)r2 >> 1);
    if ((u32)((s32)r2 >> 1) != 0) {
    L_11d714:
        *G<u8>(r3 + 1) = *G<u8>(r12 + 1);
        t13 = *G<u8>(r12 + 2);
        *G<u8>(r3 + 2) = t13;
        cnd_11d714 = r4 != 1;
        r6 = t13;
        r4 = r4 - 1;
        r12 = r12 + 2;
        r3 = r3 + 2;
        if (cnd_11d714) goto L_11d714;
    }
    r0 = r0 + r2;
    r1 = r1 + r2;
    goto L_11d768;
L_11d738:
    if ((s32)r2 > (s32)0) {
        if ((r2 & 1) != 0) { *G<u8>(r1) = r3; }
        r12 = (((r2 & 1) != 0) ? r1 : (r1 - 1));
        r4 = (u32)((s32)r2 >> 1);
        if ((u32)((s32)r2 >> 1) != 0) {
        L_11d754:
            *G<u8>(r12 + 1) = r3;
            *G<u8>(r12 + 2) = r3;
            cnd_11d754 = r4 != 1;
            r4 = r4 - 1;
            r12 = r12 + 2;
            if (cnd_11d754) goto L_11d754;
        }
        r1 = r1 + r2;
    }
L_11d768:
    if (r5 != 0) goto L_11d670;
L_11d770:
    return r0;
}

// 0x11d778: machine-generated draft
// not decompiled yet: sub_128078
GFUNC(0x11d778, u32, sub_11D778, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{}, r14{};
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t4{}, t8{}, t9{};
    bool cnd_11d7ac{}, cnd_11d804{}, cnd_11d8d8{}, cnd_11d924{};
    const Frame fr(104);   // 104 bytes of locals
    *G<u8>(fr + 0x1c) = 9;
    *G<u32>(fr + 0x10) = r2;
    *G<u32>(fr + 0x14) = r2 + 0x800;
    r3 = 0;
    r12 = 4;
    r5 = r1;
    r4 = 0;
    r6 = 0x200;
    r1 = 1;
L_11d7ac:
    *G<u32>(*G<u32>(fr + 0x10) + (r3 << 2)) = r1;
    *G<u32>(*G<u32>(fr + 0x14) + (r3 << 2)) = r3;
    *G<u32>(*G<u32>(fr + 0x10) + (r12 + (r3 << 2))) = r1;
    t4 = *G<u32>(fr + 0x14);
    *G<u32>(t4 + (r12 + (r3 << 2))) = r3 + 1;
    cnd_11d7ac = (r3 + 2) < r6;
    r7 = r12 + (r3 << 2);
    r8 = r3 + 1;
    r9 = t4;
    r3 = r3 + 2;
    if (cnd_11d7ac) goto L_11d7ac;
    *G<u32>(fr + 0x18) = r6;
    *G<u8>(fr + 0x34) = 0xc;
    *G<u32>(fr + 0x28) = r2 + 0x1000;
    *G<u32>(fr + 0x2c) = r2 + 0x5000;
    r3 = 0x1000;
    r7 = fr + 0x28;
    r6 = r2 + 0x5000;
    r2 = 0;
L_11d804:
    *G<u32>(*G<u32>(fr + 0x28) + (r2 << 2)) = r1;
    *G<u32>(*G<u32>(fr + 0x2c) + (r2 << 2)) = r2;
    *G<u32>(*G<u32>(fr + 0x28) + (r12 + (r2 << 2))) = r1;
    t8 = *G<u32>(fr + 0x2c);
    *G<u32>(t8 + (r12 + (r2 << 2))) = r2 + 1;
    cnd_11d804 = (r2 + 2) < r3;
    r6 = r12 + (r2 << 2);
    r7 = r2 + 1;
    r8 = t8;
    r2 = r2 + 2;
    if (cnd_11d804) goto L_11d804;
    *G<u32>(fr + 0x30) = r3;
    *G<u32>(fr + 0x38) = 0;
    *G<u32>(fr + 0x3c) = 0x80000000;
    *G<u32>(fr + 0x40) = 0;
    *G<u8>(fr + 0x44) = 0;
    *G<u32>(fr + 0x48) = 0;
    t9 = *G<u32>(r0);
    t10 = *G<u8>(r0 + 3);
    r6 = fr + 0x38;
    r1 = (t9 & 0xffffff) | (t10 << 0x18);
    r2 = t10;
    r0 = r0 + 4;
    r7 = ((t9 & 0xffffff) | (t10 << 0x18)) >> 8;
    if ((((t9 & 0xffffff) | (t10 << 0x18)) >> 8) == 0) {
        t11 = *G<u32>(r0);
        t12 = *G<u8>(r0 + 3);
        r1 = t11 & 0xffffff;
        r2 = t12;
        r0 = r0 + 4;
        r7 = (t11 & 0xffffff) | (t12 << 0x18);
    }
    t13 = *G<u32>(r0);
    t14 = *G<u8>(r0 + 3);
    *G<u32>(fr + 0x40) = (bswap32(t13) & 0xffffff00) | t14;
    r1 = t13;
    r2 = t14;
    r6 = r0 + 4;
    r0 = (bswap32(t13) & 0xffffff00) | t14;
    if (r4 < r7) {
    L_11d8ac:
        t15 = (u32)sub_128078(r6, fr + 0x10, fr + 0x38, fr + 0x24);
        t16 = *G<u32>(fr + 0x24);
        if (t15 < 0x100) { *G<u8>(r5 + r4) = t15; }
        r3 = 0;
        r2 = 0;
        r1 = t16;
        r0 = t15;
        r14 = 0;
        r6 = r6 + t16;
        r4 = ((t15 < 0x100) ? (r4 + 1) : r4);
        if (t15 >= 0x100) {
            t17 = (u32)sub_128078(r6, fr + 0x28, fr + 0x38, fr + 0x24);
            t18 = *G<u32>(fr + 0x24);
            cnd_11d8d8 = (r7 < (r4 + ((r0 & 0xff) + 3))) || (r4 < (u32)(u16)(t17 + 1));
            r8 = (r0 & 0xff) + 3;
            r3 = 0;
            r2 = 0;
            r1 = t18;
            r14 = 0;
            r6 = r6 + t18;
            r0 = (u32)(u16)(t17 + 1);
            if (cnd_11d8d8) goto L_11d94c;
            r1 = (u32)(u16)(r8 - 1);
            if (r8 != 0) {
            L_11d924:
                t19 = *G<u8>(r5 + (r4 - r0));
                *G<u8>(r5 + r4) = t19;
                cnd_11d924 = r1 != 0;
                r2 = t19;
                r3 = r1 - 1;
                r4 = r4 + 1;
                r1 = (u32)(u16)(r1 - 1);
                if (cnd_11d924) goto L_11d924;
            }
        }
        if (r4 < r7) goto L_11d8ac;
    }
L_11d94c:
    return r0;
}

// 0x11d954: machine-generated draft
GFUNC(0x11d954, u32, sub_11D954, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_11d9f4{}, cnd_11da28{};
    const Frame fr(44);   // 44 bytes of locals
    t1 = *G<u32>(r0);
    t2 = *G<u8>(r0);
    t3 = (((t1 >> 8) == 0) ? (r0 + 8) : (((t1 >> 8) != 0) ? (r0 + 4) : r5));
    *G<u32>(fr + 4) = ((t2 & 0xf) & 7) + 4;
    if ((t1 >> 8) == 0) { t4 = *G<u32>(r0 + 4); }
    t5 = *G<u8>(t3);
    t6 = (((s32)(((t1 >> 8) == 0) ? t4 : (t1 >> 8)) > (s32)0) ? (0x20 - (t2 & 0xf)) : r11);
    *G<u32>(fr + 0) = (t3 + (t5 << 1)) + 2;
    r4 = 0;
    r12 = 0;
    r2 = t3 + 1;
    r3 = (((t1 >> 8) == 0) ? t4 : (t1 >> 8));
    r5 = t3;
    r6 = t2 & 0xf;
    r0 = (t3 + (t5 << 1)) + 2;
    r7 = t3 + 1;
    r11 = t6;
    if ((s32)(((t1 >> 8) == 0) ? t4 : (t1 >> 8)) > (s32)0) {
    L_11d9b4:
        t7 = *G<u32>(fr + 0);
        t8 = *G<u32>(fr + 0);
        t9 = *G<u32>(t7);
        *G<u32>(fr + 0) = t8 + 4;
        r0 = t9;
        r5 = t8 + 4;
        r8 = 1;
        r10 = 0x21;
    L_11d9d0:
        t10 = *G<u8>(r2);
        r5 = lslr(t10, (r0 >> 0x1f));
        r9 = r0 >> 0x1f;
        r14 = t10 & 0x3f;
        r2 = (r0 >> 0x1f) + ((((t10 & 0x3f) + (r2 >> 1)) + 1) << 1);
        if ((lslr(t10, (r0 >> 0x1f)) & 0x80) != 0) {
            t11 = *G<u8>(r2);
            cnd_11d9f4 = (r12 + 1) != *G<u32>(fr + 4);
            r9 = lsrr(r4, r6);
            r5 = t11;
            r12 = r12 + 1;
            r2 = r7;
            r4 = lsrr(r4, r6) | lslr(t11, r11);
            if (!(cnd_11d9f4)) {
                *G<u32>(r1) = r4;
                r12 = 0;
                r3 = r3 - 4;
                r1 = r1 + 4;
            }
        }
        if ((s32)r3 > (s32)0) {
            cnd_11da28 = (s32)r10 > (s32)(r8 + 1);
            r8 = r8 + 1;
            r0 = r0 << 1;
            if (cnd_11da28) goto L_11d9d0;
            goto L_11d9b4;
        }
    }
    return r0;
}

// 0x11da44: machine-generated draft
// not decompiled yet: sub_1282F4, sub_200824, sub_20B970, sub_20D004
EXTRA_RESULTS(0x11da44, 2)
GFUNC(0x11da44, u32, sub_11DA44, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t19{}, t2{}, t20{}, t21{}, t25{}, t26{}, t27{}, t28{}, t31{}, t32{}, t33{}, t37{}, t38{}, t39{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t61{}, t62{}, t63{}, t9{};
    bool fc_11de10_le{};
    const Frame fr(148, 12);   // 136 bytes of locals, 3 stack arguments
    *G<u32>(fr + 136) = a4;
    *G<u32>(fr + 140) = a5;
    *G<u32>(fr + 144) = a6;
    t1 = *G<u32>(fr + 0x88);
    t2 = *G<u32>(fr + 0x90);
    *G<u32>(fr + 0) = fr + 0x10;
    *G<u32>(fr + 4) = 0x28;
    t5 = vcallx(r1, 0, fr + 0xc, 0, 0, f0, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    r4 = r0;
    r11 = 0x28;
    r6 = t1;
    r10 = t2;
    r5 = r1;
    r7 = r2;
    r8 = r3;
    r14 = 0;
    r0 = t5;
    r2 = 0;
    r3 = 0;
    r1 = t5 >> 0x1f;
    if ((t5 >> 0x1f) != 0) goto L_11de08;
    t6 = *G<u32>(fr + 0xc);
    r9 = t6;
    r0 = ((t6 != 0x28) ? 0xc8a04554 : r0);
    if (t6 != 0x28) goto L_11de08;
    r0 = 0;
    r7 = (r7 + (r7 << 2)) << 2;
    if (r10 != 0) {
        *G<u32>(fr + 0) = fr + 0x38;
        *G<u32>(fr + 4) = r11;
        t9 = vcallx(r5, 0, fr + 8, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        r1 = 0xffffffff;
        r2 = 0;
        r0 = t9 & 0x80000000;
        r3 = 0;
        r14 = 0;
        if (((s32)(t9 & 0x80000000) < 0)) goto L_11db20;
        t10 = *G<u32>(fr + 8);
        r0 = t10;
        if (t10 != 0x28) goto L_11db20;
        t11 = *G<u32>(fr + 0x40);
        t12 = *G<u32>(fr + 0x48);
        t13 = *G<u32>(fr + 0x50);
        t14 = *G<u32>(fr + 0x58);
        r3 = t11 + t12;
        r12 = t12;
        r0 = (t13 + t14) + (t11 + t12);
        r2 = t14;
        if (((s32)((t13 + t14) + (t11 + t12)) < 0)) goto L_11db20;
    }
    r1 = (r7 + ((r8 + (r8 << 1)) << 3)) + r0;
L_11db20:
    t15 = *G<u32>(fr + 0x8c);
    r0 = ((r1 > t15) ? 0xd8604659 : t15);
    if (r1 > t15) goto L_11de08;
    if (r10 != 0) {
        t16 = *G<u32>(fr + 0x18);
        *G<u32>(fr + 0) = r6;
        *G<u32>(fr + 4) = t16;
        t19 = vcallx(r5, 0, fr + 0xc, r9, (u32)((s32)r9 >> 0x1f), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        r0 = t19;
        r2 = 0;
        r3 = 0;
        r1 = t19 >> 0x1f;
        r14 = 0;
        if ((t19 >> 0x1f) != 0) goto L_11de08;
        t20 = *G<u32>(fr + 0x18);
        *G<u32>(fr + 8) = r6;
        t21 = *G<u32>(fr + 0xc);
        *G<u32>(fr + 0) = t20 + r6;
        *G<u32>(fr + 4) = *G<u32>(fr + 0x20);
        t25 = vcallx(r5, 0, fr + 0xc, r9 + t21, (u32)((s32)(r9 + t21) >> 0x1f), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        r0 = t25;
        r1 = t25 >> 0x1f;
        r10 = t20 + r6;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = r9 + t21;
        if ((t25 >> 0x1f) != 0) goto L_11de08;
        t26 = *G<u32>(fr + 0x20);
        t27 = *G<u32>(fr + 0xc);
        t28 = *G<u32>(fr + 0x28);
        *G<u32>(fr + 0) = t26 + r10;
        *G<u32>(fr + 4) = t28;
        t31 = vcallx(r5, 0, fr + 0xc, r6 + t27, (u32)((s32)(r6 + t27) >> 0x1f), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        r0 = t31;
        r1 = t31 >> 0x1f;
        r9 = t26 + r10;
        r6 = r6 + t27;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((t31 >> 0x1f) != 0) goto L_11de08;
        t32 = *G<u32>(fr + 0x28);
        t33 = *G<u32>(fr + 0xc);
        *G<u32>(fr + 0) = t32 + r9;
        *G<u32>(fr + 4) = *G<u32>(fr + 0x30);
        t37 = vcallx(r5, 0, fr + 0xc, r6 + t33, (u32)((s32)(r6 + t33) >> 0x1f), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        r0 = t37;
        r1 = t37 >> 0x1f;
        r11 = t32 + r9;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((t37 >> 0x1f) != 0) goto L_11de08;
        t38 = *G<u32>(fr + 0x30);
        t39 = *G<u32>(fr + 8);
        t40 = *G<u32>(fr + 0x18);
        *G<u32>(r4 + 0x78) = 0;
        *G<u32>(r4 + 0x70) = t39;
        *G<u32>(r4 + 0x74) = t40;
        *G<u32>(r4 + 0x7c) = r4;
        t41 = *G<u32>(fr + 0x20);
        *G<u32>(r4 + 0x88) = 0;
        *G<u32>(r4 + 0x84) = t41;
        *G<u32>(r4 + 0x80) = r10;
        *G<u32>(r4 + 0x8c) = r4;
        t42 = *G<u32>(fr + 0x28);
        *G<u32>(r4 + 0x98) = 0;
        *G<u32>(r4 + 0x94) = t42;
        *G<u32>(r4 + 0x90) = r9;
        *G<u32>(r4 + 0x9c) = r4;
        t43 = *G<u32>(fr + 0x30);
        *G<u32>(r4 + 0xa8) = 0;
        *G<u32>(r4 + 0xa4) = t43;
        *G<u32>(r4 + 0xa0) = r11;
        *G<u32>(r4 + 0xac) = r4;
        r0 = 0;
        r1 = t43;
        r2 = r4;
        r6 = t38 + r11;
        r12 = r4 + 0x70;
        r3 = r4;
    } else {
        t44 = *G<u32>(fr + 0x14);
        t45 = *G<u32>(fr + 0x18);
        *G<u32>(r4 + 0x7c) = t44;
        *G<u32>(r4 + 0x70) = 0;
        *G<u32>(r4 + 0x74) = t45;
        *G<u32>(r4 + 0x78) = r4;
        t46 = *G<u32>(fr + 0x1c);
        t47 = *G<u32>(fr + 0x20);
        *G<u32>(r4 + 0x8c) = t46;
        *G<u32>(r4 + 0x80) = 0;
        *G<u32>(r4 + 0x84) = t47;
        *G<u32>(r4 + 0x88) = r4;
        t48 = *G<u32>(fr + 0x24);
        t49 = *G<u32>(fr + 0x28);
        *G<u32>(r4 + 0x9c) = t48;
        *G<u32>(r4 + 0x90) = 0;
        *G<u32>(r4 + 0x94) = t49;
        *G<u32>(r4 + 0x98) = r4;
        t50 = *G<u32>(fr + 0x2c);
        t51 = *G<u32>(fr + 0x30);
        *G<u32>(r4 + 0xac) = t50;
        *G<u32>(r4 + 0xa0) = 0;
        *G<u32>(r4 + 0xa4) = t51;
        *G<u32>(r4 + 0xa8) = r4;
        r3 = r4 + 0xa0;
        r0 = 0;
        r1 = t50;
        r2 = t51;
    }
    t52 = *G<u32>(fr + 0x18);
    t53 = *G<u32>(fr + 0x28);
    t54 = *G<u32>(fr + 0x20);
    t55 = *G<u32>(fr + 0x30);
    *G<u32>(r4 + 0x2c) = r4 + 0x70;
    *G<u32>(r4 + 0x20) = 0;
    *G<u32>(r4 + 0x28) = t52 >> 2;
    *G<u32>(r4 + 0x24) = 0;
    *G<u32>(r4 + 0x3c) = r4 + 0x80;
    *G<u32>(r4 + 0x38) = t54;
    *G<u32>(r4 + 0x30) = 0;
    *G<u32>(r4 + 0x34) = 0;
    *G<u32>(r4 + 0x48) = 0;
    *G<u32>(r4 + 0x54) = r4 + 0x90;
    *G<u32>(r4 + 0x64) = r4 + 0xa0;
    *G<u32>(r4 + 0x4c) = 0;
    *G<u32>(r4 + 0x50) = t53 >> 2;
    *G<u32>(r4 + 0x58) = 0;
    *G<u32>(r4 + 0x5c) = 0;
    *G<u32>(r4 + 0x60) = t55;
    *G<u32>(fr + 0) = 4;
    *G<u32>(fr + 4) = 0;
    t56 = (u32)sub_200824(r4 + 0xb8, 0x14, r6, r7, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t57 = (u32)sub_20B970(r4 + 0xe8, 0, 0, 0);
    *G<u32>(fr + 0) = 4;
    *G<u32>(fr + 4) = 0;
    t58 = (u32)sub_200824(r4 + 0xf4, 0x18, r6 + r7, (r8 + (r8 << 1)) << 3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t59 = (u32)sub_20B970(r4 + 0x124, 0, 0, 0);
    *G<u32>(r4 + 0xb0) = *G<u32>(fr + 0x34);
    t61 = (u32)sub_1282F4(r4 + 4, 0);
    if ((t61 >> 0x1f) != 0) { t62 = (u32)sub_20D004(t61, 0x11ddd8); }
    t63 = *G<u32>(r4 + 4);
    fc_11de10_le = (s32)t63 <= (s32)0;
    r0 = ((t63 == 0) ? 2 : t63);
    r11 = t52 >> 2;
    r3 = 0;
    r10 = t54;
    r14 = 0;
    r9 = r4 + 0xb8;
    r1 = 0x11ddd8;
    r2 = t61 >> 0x1f;
    r8 = r4 + 0xf4;
    if ((s32)t63 >= (s32)0) goto L_11de10;
    r0 = (((s32)(r0 + 8) < (s32)0) ? 0 : (((s32)(r0 + 8) >= (s32)0) ? 1 : r0));
L_11ddf8:
    *G<u32>((r4 + (r0 << 2)) + 0xc) = r5;
    *G<u32>(r4 + 8) = r5;
    r0 = 0;
L_11de08:
    return (xr.r1 = r1, r0);
L_11de10:
    if (fc_11de10_le) goto L_11ddf8;
    r0 = (((s32)r0 > (s32)8) ? 4 : (((s32)r0 <= (s32)8) ? 3 : r0));
    goto L_11ddf8;
}

// 0x11de30: machine-generated draft
// not decompiled yet: sub_128314
GFUNC(0x11de30, u32, sub_11DE30, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t2{}, t3{}, t6{};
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
    r8 = r0;
    r4 = r1;
    r5 = t1;
    r9 = t2;
    r6 = r2;
    r7 = r3;
    r0 = (((r1 == 0) || (t1 == 0)) ? 0xe0e046bc : (fr + 0x28));
    if (!((r1 == 0) || (t1 == 0))) {
        t3 = (u32)sub_128314(1);
        *G<u32>(fr + 0) = r5;
        *G<u32>(fr + 4) = r9;
        t6 = vcallx(r4, 0, r8, r6, r7, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        r0 = t6;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x11de90: machine-generated draft
// not decompiled yet: sub_200824, sub_208ADC, sub_209040, sub_209060, sub_20A638, sub_20B970
GFUNC(0x11de90, u32, sub_11DE90, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = (u32)sub_209060(0x3159b0, 0, 0, r3);
    t2 = *G<u32>(0x2efdd4);
    r5 = 0x3159b0;
    r0 = t2;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = 0x2efdc8;
    if ((t2 & 1) == 0) {
        t3 = (u32)sub_20A638(r6 + 0xc);
        t4 = xr.r1;
        r0 = t3;
        r1 = t4;
        r14 = 0;
        if (t3 != 0) {
            *G<u32>(r5 - 0xec) = 0;
            *G<u32>(r5 - 0xe8) = 0;
            *G<u32>(r5 - 0xe4) = 0;
            *G<u32>(r5 - 0xe0) = 0;
            *G<u32>(r5 - 0xdc) = 0;
            *G<u32>(r5 - 0xcc) = 0;
            *G<u32>(r5 - 0xc0) = 0;
            *G<u32>(r5 - 0xf0) = 0x2e1298;
            *G<u32>(r5 - 0xb8) = 0xffffffff;
            *G<u32>(r5 - 0xbc) = 0;
            *G<u32>(fr + 0) = 4;
            *G<u32>(fr + 4) = 0;
            t5 = (u32)sub_200824(r5 - 0xf0, 0x130, 0x2ea280, 0x1300, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
            t6 = (u32)sub_20B970(r5 - 0xc0, 0, 0, 0);
            r4 = r5 - 0xf0;
            r2 = 0x100000;
            r1 = 0x12d49c;
            r3 = 0;
            r7 = 4;
            r0 = r6 + 0xc;
            r8 = 0xffffffff;
            r14 = 0;
        }
    }
    *G<u32>(r6 + 4) = 0x3158c0;
    t7 = (u32)sub_208ADC(0x3158c0, 0, 0, r3);
    t8 = (u32)sub_209040(r5);
    return t7;
}

// 0x11df78: machine-generated draft
GFUNC(0x11df78, u32, sub_11DF78, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0x20) = 0;
    *G<u32>(r0 + 0x24) = 0;
    *G<u32>(r0 + 0x28) = 0;
    *G<u32>(r0 + 0x2c) = 0;
    *G<u32>(r0 + 0x30) = 0;
    *G<u32>(r0 + 0x34) = 0;
    *G<u32>(r0 + 0x38) = 0;
    *G<u32>(r0 + 0x3c) = 0;
    *G<u32>(r0 + 0x40) = 0;
    *G<u32>(r0 + 0x44) = 0;
    *G<u32>(r0 + 0x48) = 0;
    *G<u32>(r0 + 0x4c) = 0;
    *G<u32>(r0 + 0x50) = 0;
    *G<u32>(r0 + 0x54) = 0;
    *G<u32>(r0 + 0x58) = 0;
    *G<u32>(r0 + 0x5c) = 0;
    *G<u32>(r0 + 0x60) = 0;
    *G<u32>(r0 + 0x64) = 0;
    *G<u32>(r0 + 0x68) = 0;
    *G<u32>(r0 + 0x6c) = 0;
    *G<u32>(r0 + 0xbc) = 0;
    *G<u32>(r0 + 0xc0) = 0;
    *G<u32>(r0 + 0xc4) = 0;
    *G<u32>(r0 + 0xc8) = 0;
    *G<u32>(r0 + 0xcc) = 0;
    *G<u32>(r0 + 0xdc) = 0;
    *G<u32>(r0 + 0xe8) = 0;
    *G<u32>(r0 + 0xec) = 0;
    *G<u32>(r0 + 0xf0) = 0xffffffff;
    *G<u32>(r0 + 0xf8) = 0;
    *G<u32>(r0 + 0xb8) = 0x2e1298;
    *G<u32>(r0 + 0xfc) = 0;
    *G<u32>(r0 + 0x100) = 0;
    *G<u32>(r0 + 0x104) = 0;
    *G<u32>(r0 + 0x108) = 0;
    *G<u32>(r0 + 0x118) = 0;
    *G<u32>(r0 + 0x124) = 0;
    *G<u32>(r0 + 0x128) = 0;
    *G<u32>(r0 + 0x12c) = 0xffffffff;
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0 + 0xf4) = 0x2e1298;
    *G<u32>(r0 + 0x10) = 0;
    *G<u32>(r0 + 0x14) = 0;
    *G<u32>(r0 + 0x18) = 0;
    *G<u32>(r0) = 0x2e11dc;
    *G<u32>(r0 + 0x1c) = 0;
    return r0;
}

// 0x11e170: machine-generated draft
GFUNC(0x11e170, u32, sub_11E170, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    r1 = 1;
L_11e174:
    t1 = *G<u32>(r0);
    *G<u32>(r0) = r1;
    r2 = t1;
    r3 = 0;
    if (0 != 0) goto L_11e174;
    return r0;
}

// 0x11e28c: machine-generated draft
GFUNC(0x11e28c, u32, sub_11E28C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)(s32)*G<s8>(0x2f07ec);
    return t1;
}

// 0x11e29c: machine-generated draft
// not decompiled yet: sub_20B77C
GFUNC(0x11e29c, u32, sub_11E29C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_20B77C(0x33c5d0, r0, r1, 0);
}

// 0x11e3b8: machine-generated draft
// not decompiled yet: sub_20D6E8
GFUNC(0x11e3b8, u32, sub_11E3B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    t1 = *G<u32>(0x2f062c);
    if ((s32)t1 > (s32)0) { *G<u32>(0x2f062c) = (((s32)t1 > (s32)0) ? (t1 - 1) : t1); }
    if ((((s32)t1 > (s32)0) ? (t1 - 1) : t1) != 0) return 0x2f0628;
    r0 = 0x2f0628;
    r1 = (((s32)t1 > (s32)0) ? (t1 - 1) : t1);
    t2 = *G<u8>(r0);
    if (t2 == 0) return r0;
    r1 = t2;
    *G<u8>(r0) = 0;
    t3 = *G<u32>(0x2f113c);
    r1 = 0;
    r4 = 0x2f113c;
    r0 = t3;
    if (t3 != 0) {
        t4 = os_close(r0);
        if ((t4 >> 0x1f) != 0) { t5 = (u32)sub_20D6E8(0, 0, 0, r3); }
        if ((t4 >> 0x1f) != 0) { t6 = xr.r1; }
        t7 = *G<u32>(0x2d4e08);
        *G<u32>(r4) = t7;
        r0 = t7;
        r1 = (((t4 >> 0x1f) != 0) ? t6 : r1);
    }
    return r0;
}

// 0x11e510: machine-generated draft
// not decompiled yet: sub_1287F4
GFUNC(0x11e510, u32, sub_11E510, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u16>(r0 + 0x36);
    r5 = 1;
    r12 = t1;
    r10 = 0;
    r3 = (((r1 == 0) ? 1 : r1) + 3) & 0xfffffffc;
    r7 = 1 & ~t1;
    r1 = ((r1 == 0) ? 1 : r1) + 3;
    if ((s32)r2 >= (s32)0) {
        t2 = *G<u32>(r0 + 0x24);
        r12 = t2;
        r0 = r0 + 0x24;
        r1 = 0;
        r6 = 0xffffffff;
        r8 = 0;
        r9 = ((t2 != 0) ? (r2 - 1) : r9);
        if (t2 == 0) goto L_11e650;
    L_11e558:
        t3 = *G<u32>(r12 + 4);
        t4 = t3 >= ((((((r12 + 0x10) + r2) - 1) & ~r9) - (r12 + 0x10)) + r3);
        t5 = ((t4 != 0) ? (r6 <= t3) : (t3 <= ((((((r12 + 0x10) + r2) - 1) & ~r9) - (r12 + 0x10)) + r3)));
        r5 = (((((r12 + 0x10) + r2) - 1) & ~r9) - (r12 + 0x10)) + r3;
        r14 = t3;
        r4 = (((r12 + 0x10) + r2) - 1) & ~r9;
        if (t5 == 0) {
            r1 = r12;
            r6 = r14;
            r8 = r4;
            if (r7 != 0) goto L_11e5a8;
            if (r6 == r3) goto L_11e5a8;
        }
        t6 = *G<u32>(r12 + 0xc);
        r12 = t6;
        if (t6 != 0) goto L_11e558;
    L_11e5a8:
        if (r1 == 0) goto L_11e650;
        *G<u32>(fr + 0) = r10;
        t7 = (u32)sub_1287F4(r0, r1, r8, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
        r2 = r8;
        r0 = t7;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r10 = t7;
    } else {
        t8 = *G<u32>(r0 + 0x28);
        r6 = r0 + 0x24;
        r12 = 0 - r2;
        r1 = 0;
        r14 = 0xffffffff;
        r9 = ((t8 != 0) ? ((0 - r2) - 1) : r9);
        r0 = t8;
        r2 = 0;
        if (t8 != 0) {
        L_11e5ec:
            t9 = *G<u32>(r0 + 4);
            r8 = t9;
            r4 = (((t9 + (r0 + 0x10)) - r3) & ~r9) - (r0 + 0x10);
            r12 = ((t9 + (r0 + 0x10)) - r3) & ~r9;
            if (!((s32)((((t9 + (r0 + 0x10)) - r3) & ~r9) - (r0 + 0x10)) < 0)) {
                if (r8 < r14) {
                    r1 = r0;
                    r14 = r8;
                    r2 = r12;
                    if (r7 != 0) goto L_11e638;
                    if (r14 == r3) goto L_11e638;
                }
            }
            t10 = *G<u32>(r0 + 8);
            r0 = t10;
            if (t10 != 0) goto L_11e5ec;
        L_11e638:
            if (r1 != 0) {
                *G<u32>(fr + 0) = r5;
                t11 = (u32)sub_1287F4(r6, r1, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
                r0 = t11;
                r1 = 0;
                r3 = 0;
                r14 = 0;
                r10 = t11;
            }
        }
    }
L_11e650:
    return r10;
}

// 0x11e754: machine-generated draft
GFUNC(0x11e754, u32, sub_11E754, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    const Frame fr(12);   // 12 bytes of locals
    *G<u32>(fr + 0) = r0;
    *G<u32>(fr + 4) = r1;
    *G<u32>(fr + 8) = r2;
    t1 = *G<u32>(fr + 0);
    t2 = *G<u32>(fr + 4);
    r0 = t1;
    r1 = t2;
    if (t1 != t2) {
    L_11e764:
        *G<u32>(fr + 0) = r0 + 4;
        *G<u32>(r0) = r2;
        t3 = *G<u32>(fr + 0);
        t4 = *G<u32>(fr + 4);
        r1 = t4;
        r0 = t3;
        if (t3 != t4) goto L_11e764;
    }
    return r0;
}

// 0x11edb8: machine-generated draft
// not decompiled yet: sub_204D94
GFUNC(0x11edb8, u32, sub_11EDB8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{};
    u32 t1{}, t2{}, t20{}, t23{}, t24{}, t25{}, t26{}, t4{}, t6{}, t7{}, t8{};
    float t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t21{}, t22{}, t29{}, t9{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u8>(r0 + 0x48);
    r4 = r1;
    r1 = t1;
    if (t1 != 0) {
        t2 = *G<u16>(r4);
        *G<u16>(r4) = t2 - *G<u16>(r0 + 0xe);
        t4 = *G<u16>(r4 + 2);
        *G<u16>(r4 + 2) = t4 - *G<u16>(r0 + 0x10);
        t6 = *G<u16>(r4 + 4);
        t7 = *G<u16>(r0 + 0x12);
        *G<u16>(r4 + 4) = t6 - t7;
        r1 = t6 - t7;
        r2 = t7;
    }
    t8 = *G<u8>(r0 + 0x49);
    r1 = t8;
    if (t8 != 0) {
        t9 = *G<float>(r0 + 0x18);
        f0 = t9;
        r1 = f2u(t9);
        if (f2u(t9) == 0x3f800000) {
            t10 = *G<float>(r0 + 0x1c);
            if (t10 == 0.0f) { t11 = *G<float>(r0 + 0x20); }
            f1 = ((t10 == 0.0f) ? t11 : t10);
            f0 = 0.0f;
            if (!((t10 != 0.0f) || ((t10 != 0.0f) || (((t10 == 0.0f) ? t11 : t10) != 0.0f)))) {
                t12 = *G<float>(r0 + 0x24);
                if (t12 == f0) { t13 = *G<float>(r0 + 0x28); }
                f1 = ((t12 == f0) ? t13 : t12);
                if (!((t12 != f0) || ((t12 != f0) || (((t12 == f0) ? t13 : t12) != f0)))) {
                    t14 = *G<float>(r0 + 0x2c);
                    if (f2u(t14) == 0x3f800000) { t15 = *G<float>(r0 + 0x30); }
                    f1 = ((f2u(t14) == 0x3f800000) ? t15 : t14);
                    r1 = f2u(t14);
                    if (!((f2u(t14) != 0x3f800000) || (((f2u(t14) == 0x3f800000) ? t15 : t14) != f0))) {
                        t16 = *G<float>(r0 + 0x34);
                        if (t16 == f0) { t17 = *G<float>(r0 + 0x38); }
                        if ((t16 == f0) && ((t16 == f0) && (((t16 == f0) ? t17 : t16) == f0))) { t18 = *G<float>(r0 + 0x3c); }
                        t19 = (((t16 == f0) && ((t16 == f0) && (((t16 == f0) ? t17 : t16) == f0))) ? t18 : ((t16 == f0) ? t17 : t16));
                        t20 = (((t16 == f0) && ((t16 == f0) && (((t16 == f0) ? t17 : t16) == f0))) ? (((t16 == f0) && ((t16 == f0) && (((t16 == f0) ? t17 : t16) == f0))) ? (t19 != f0) : ((t16 != f0) || (((t16 == f0) ? t17 : t16) != f0))) : ((t16 != f0) || ((t16 != f0) || (((t16 == f0) ? t17 : t16) != f0))));
                        f1 = t19;
                        if (t20 == 0) {
                            t21 = *G<float>(r0 + 0x40);
                            if (f2u(t21) == 0x3f800000) { t22 = *G<float>(r0 + 0x44); }
                            f1 = ((f2u(t21) == 0x3f800000) ? t22 : t21);
                            r1 = f2u(t21);
                            if ((f2u(t21) == 0x3f800000) && (((f2u(t21) == 0x3f800000) ? t22 : t21) == f0)) goto L_11ef28;
                        }
                    }
                }
            }
        }
        t23 = (u32)(s32)*G<s16>(r4);
        t24 = (u32)(s32)*G<s16>(r4 + 4);
        t25 = (u32)(s32)*G<s16>(r4 + 2);
        *G<float>(fr + 0) = (float)(s32)t23;
        *G<float>(fr + 4) = (float)(s32)t25;
        *G<float>(fr + 8) = (float)(s32)t24;
        t26 = (u32)sub_204D94(fr + 0, r0 + 0x18, fr + 0);
        *G<u16>(r4) = ftos(*G<float>(fr + 0));
        *G<u16>(r4 + 2) = ftos(*G<float>(fr + 4));
        t29 = *G<float>(fr + 8);
        *G<u16>(r4 + 4) = ftos(t29);
        r1 = r0 + 0x18;
        r3 = fr + 4;
        r2 = fr + 0;
        f0 = u2f(ftos(t29));
        r14 = 0;
        r0 = ftos(t29);
    }
L_11ef28:
    return r0;
}
