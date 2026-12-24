// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x175b58: machine-generated draft
// not decompiled yet: sub_27CE64
GFUNC(0x175b58, u32, sub_175B58, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(0x2ec77c);
    if (t1 != 0) { t2 = (u32)sub_27CE64(t1, 0, r2, r3, 0.0f, f1); }
    return 0;
}

// 0x175b78: machine-generated draft
GFUNC(0x175b78, u32, sub_175B78, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = (u32)HAND(SceneBase_Query_B());
    r0 = t1;
    r1 = 0;
    r14 = 0;
    if (t1 != 0) {
        t2 = *G<u32>(0x2ef708);
        t3 = *G<u8>(t2 + 0x1c);
        r0 = t2;
        r1 = t3;
        if (t3 == 0) {
            t4 = *G<u16>(r0 + 0x10);
            r0 = ((t4 == 0) ? 1 : t4);
            if (t4 == 0) goto L_175bb0;
        }
        r0 = 0;
    }
L_175bb0:
    return r0;
}

// 0x175bb8: machine-generated draft
// not decompiled yet: sub_1E1674, sub_20DC54
GFUNC(0x175bb8, u32, sub_175BB8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t3{}, t4{}, t7{};
    *G<u32>(r0) = 0x2dea90;
    t1 = (u32)sub_1E1674(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, f3);
    t3 = (u32)sub_20DC54(*G<u32>(0x2ef708));
    t4 = *G<u32>(0x2ec77c);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0x2ec77c;
    r0 = t4;
    if (t4 != 0) {
        t7 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
        r1 = 0;
        r0 = t7;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r5) = 0;
    return HAND(Game_Free(r4));
}

// 0x176738: machine-generated draft
// not decompiled yet: sub_20CCA8
GFUNC(0x176738, u32, sub_176738, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = *G<u8>(r0 + 5);
    *G<u32>(r0) = 0x2deaf0;
    r4 = r0;
    r1 = 0x2deaf0;
    r6 = 0;
    r0 = t1;
    if (t1 == 1) {
        t2 = *G<u32>(r4 + 0x10);
        r0 = t2;
        r1 = t2 & 0xfffffffe;
        if ((t2 & 0xfffffffe) != 0) {
            t3 = (u32)sub_20CCA8(r0 & 0xfffffffe, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            *G<u32>(r4 + 0x10) = r6;
            r0 = t3;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    t4 = *G<u32>(r4 + 0x10);
    r0 = t4;
    r5 = r4 + 0x10;
    r1 = t4 & 0xfffffffe;
    if ((t4 & 0xfffffffe) != 0) {
        t5 = (u32)sub_20CCA8(r0 & 0xfffffffe, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        *G<u32>(r5) = r6;
        r0 = t5;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return HAND(Game_Free(r4));
}

// 0x178084: machine-generated draft
// not decompiled yet: sub_17B590, sub_17BB04, sub_183108, sub_192D50, sub_1A38FC, sub_1EAC14, sub_1EAC8C, sub_1EACF8, sub_1EAD4C, sub_1EAD9C, sub_1EAFE8, sub_1EDC50, sub_1F4724, sub_1F5130, sub_200B2C, sub_20EE38, sub_210050
GFUNC(0x178084, u32, sub_178084, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t16{}, t18{}, t19{}, t2{}, t20{}, t22{}, t24{}, t26{}, t27{}, t28{}, t30{}, t31{}, t32{}, t33{}, t34{}, t36{}, t37{}, t38{}, t39{}, t4{}, t41{}, t42{}, t43{}, t44{}, t46{}, t47{}, t48{}, t49{}, t5{}, t51{}, t52{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t62{}, t63{}, t64{}, t65{}, t66{}, t7{}, t9{};
    bool cnd_178178{}, cnd_1783d8{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0 + 0xbc);
    if ((s32)t1 >= (s32)0) { t2 = *G<u32>(r0 + 0xbc); }
    r4 = r0;
    r0 = (((s32)t1 >= (s32)0) ? t2 : t1);
    if ((s32)t1 < (s32)0) {
        t4 = (u32)sub_1EAFE8(*G<u32>(0x2ef830));
        *G<u32>(r4 + 0xbc) = t4;
        r0 = t4;
        r1 = 0;
        r2 = 0;
        r14 = 0;
    }
    t5 = (u32)sub_1EAD9C(r4 + 0xc, 0x11, r0 & 0xff);
    t6 = (u32)sub_1EAD4C(r4 + 0xc, 0x56);
    if (t6 != 0) { *G<u32>(t6 + 0x4bc) = r4; }
    if (t6 != 0) { *G<u32>(((t6 != 0) ? (t6 + 0x4bc) : t6) + 8) = 0x178da4; }
    t7 = (u32)sub_1EAD4C(r4 + 0xc, 0x57);
    if (t7 != 0) { *G<u32>(t7 + 0x4bc) = r4; }
    if (t7 != 0) { *G<u32>(((t7 != 0) ? (t7 + 0x4bc) : t7) + 8) = 0x178da4; }
    t9 = (u32)sub_1EACF8(*G<u32>(0x2ed2a0));
    t10 = *G<u32>(r4 + 0x84);
    r7 = r0 & 0xff;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0x178da4;
    r8 = 0x2ed2a0;
    r6 = ((t9 == 0) ? 1 : t9);
    r0 = t10;
    if (t10 == 0) {
        t11 = (u32)HAND(Game_Alloc_B(0x340));
        if (t11 != 0) { t12 = (u32)sub_17BB04(t11, r7, 0, 0, f0, f1, 0, 0, f2, f3); }
        *G<u32>(r4 + 0x84) = ((t11 != 0) ? t12 : t11);
        r0 = ((t11 != 0) ? t12 : t11);
        r1 = r7;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t14 = (u32)sub_1EDC50(*G<u32>(0x2ef478));
    *G<u32>(r4 + 0x2c) = t14;
    r9 = 0x2ef478;
    r0 = t14;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0;
L_178144:
    t15 = (u32)sub_1EAD4C(r4 + 0xc, r5 + 0x5b);
    r1 = 0;
    r0 = t15;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t15 != 0) {
        t16 = (u32)sub_200B2C(fr + 0, r0);
        t18 = (u32)sub_17B590(*G<u32>(r4 + 0x84), r5, fr + 0);
        r1 = 0;
        r0 = t18;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    cnd_178178 = (s32)(r5 + 1) < (s32)8;
    r5 = r5 + 1;
    if (cnd_178178) goto L_178144;
    t19 = *G<u32>(r4 + 0xa0);
    r0 = t19;
    if (t19 == 0) {
        t20 = *G<u32>(r4 + 0x84);
        t22 = (u32)HAND(HandlePool_Add(*G<u32>(r8), t20, r6));
        *G<u32>(r4 + 0xa0) = t22;
        r1 = t20;
        r0 = t22;
        r2 = r6;
        r3 = 0;
        r14 = 0;
    }
    HAND(HandlePool_Begin(*G<u32>(r8), r0, 1));
    t24 = *G<u32>(r4 + 0xa0);
    HAND(HandlePool_Start(*G<u32>(r8), t24, 0));
    t26 = *G<u32>(r4 + 0x88);
    r1 = 0;
    r0 = t26;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t26 == 0) {
        t27 = (u32)HAND(Game_Alloc_B(0x50));
        if (t27 != 0) { t28 = (u32)sub_1EAC8C(t27); }
        *G<u32>(r4 + 0x88) = ((t27 != 0) ? t28 : t27);
        t30 = (u32)HAND(HandlePool_Add(*G<u32>(r8), ((t27 != 0) ? t28 : t27), (r6 + 1) & 0xff));
        *G<u32>(r4 + 0xa4) = t30;
        r0 = t30;
        r1 = ((t27 != 0) ? t28 : t27);
        r2 = (r6 + 1) & 0xff;
        r3 = 0;
        r14 = 0;
        r6 = (r6 + 1) & 0xff;
    }
    t31 = *G<u32>(r4 + 0x8c);
    r0 = t31;
    if (t31 == 0) {
        t32 = (u32)HAND(Game_Alloc_B(0x3d8));
        if (t32 != 0) { t33 = (u32)(s32)*G<s8>(r4 + 0xc7); }
        if (t32 != 0) { t34 = (u32)sub_1A38FC(t32, t33); }
        *G<u32>(r4 + 0x8c) = ((t32 != 0) ? t34 : t32);
        t36 = (u32)HAND(HandlePool_Add(*G<u32>(r8), ((t32 != 0) ? t34 : t32), (r6 + 1) & 0xff));
        *G<u32>(r4 + 0xa8) = t36;
        r0 = t36;
        r1 = ((t32 != 0) ? t34 : t32);
        r2 = (r6 + 1) & 0xff;
        r3 = 0;
        r14 = 0;
        r6 = (r6 + 1) & 0xff;
    }
    t37 = *G<u32>(r4 + 0x90);
    r0 = t37;
    if (t37 == 0) {
        t38 = (u32)HAND(Game_Alloc_B(0x3d4));
        if (t38 != 0) { t39 = (u32)sub_20EE38(t38); }
        *G<u32>(r4 + 0x90) = ((t38 != 0) ? t39 : t38);
        t41 = (u32)HAND(HandlePool_Add(*G<u32>(r8), ((t38 != 0) ? t39 : t38), (r6 + 1) & 0xff));
        *G<u32>(r4 + 0xac) = t41;
        r0 = t41;
        r1 = ((t38 != 0) ? t39 : t38);
        r2 = (r6 + 1) & 0xff;
        r3 = 0;
        r14 = 0;
        r6 = (r6 + 1) & 0xff;
    }
    t42 = *G<u32>(r4 + 0x94);
    r0 = t42;
    if (t42 == 0) {
        t43 = (u32)HAND(Game_Alloc_B(0x134));
        if (t43 != 0) { t44 = (u32)sub_210050(t43, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
        *G<u32>(r4 + 0x94) = ((t43 != 0) ? t44 : t43);
        t46 = (u32)HAND(HandlePool_Add(*G<u32>(r8), ((t43 != 0) ? t44 : t43), (r6 + 1) & 0xff));
        *G<u32>(r4 + 0xb0) = t46;
        r0 = t46;
        r1 = ((t43 != 0) ? t44 : t43);
        r2 = (r6 + 1) & 0xff;
        r3 = 0;
        r14 = 0;
    }
    t47 = *G<u32>(r4 + 0x98);
    r0 = t47;
    if (t47 == 0) {
        t48 = (u32)HAND(Game_Alloc_B(0x54));
        r0 = t48;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t48 != 0) {
            t49 = (u32)sub_1EAC14(r0, 6, 0x18);
            r2 = 0x18;
            r1 = 0;
            r0 = t49;
            r3 = 0;
            r14 = 0;
        }
        *G<u32>(r4 + 0x98) = r0;
        *G<float>(fr + 0) = 0.0f;
        *G<float>(fr + 4) = 0.0f;
        *G<float>(fr + 8) = -0.11999999731779099f;
        t51 = (u32)sub_183108(*G<u32>(r4 + 0x98), fr + 0);
        t52 = *G<u32>(r4 + 0x98);
        t54 = (u32)HAND(HandlePool_Add(*G<u32>(r8), t52, 0));
        *G<u32>(r4 + 0xb4) = t54;
        r2 = 0;
        r1 = t52;
        r0 = t54;
        r14 = 0;
        r3 = 0;
    }
    t55 = *G<u32>(r4 + 0x9c);
    r0 = t55;
    if (t55 == 0) {
        t56 = (u32)HAND(Game_Alloc_B(0x48));
        if (t56 != 0) { t57 = *G<u32>(r4 + 8); }
        if (t56 != 0) { t58 = (u32)sub_192D50(t56, t57, 0, 0, 0.0f, f1, 0, 0, f2, f3); }
        *G<u32>(r4 + 0x9c) = ((t56 != 0) ? t58 : t56);
        t59 = *G<u32>(((t56 != 0) ? t58 : t56) + 4);
        *G<u32>(r4 + 0xb8) = t59;
        r0 = t59;
        r1 = t57;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t60 = (u32)sub_1EAD9C(r4 + 0x1c, 7, r7);
    *G<u32>(r4 + 0x64) = 0;
    *G<u32>(r4 + 0x68) = 0;
    *G<u32>(r4 + 0x6c) = 0;
    *G<u32>(r4 + 0x70) = 0;
    *G<u32>(r4 + 0x74) = 0;
    *G<u32>(r4 + 0x78) = 0;
    *G<u32>(r4 + 0x7c) = 0;
    *G<u16>(r4 + 0x80) = 0;
    *G<u16>(r4 + 0x82) = 0;
    t62 = (u32)sub_1EDC50(*G<u32>(r9));
    r2 = 0;
    r1 = 0;
    r0 = t62;
    r3 = 0;
    r14 = 0;
    r7 = t62;
    r5 = 0;
L_178398:
    t63 = *G<u32>((r4 + (r5 << 2)) + 0x51c);
    r6 = r4 + (r5 << 2);
    r0 = t63;
    if (t63 == 0) {
        if ((s32)r5 < (s32)r7) {
            t64 = (u32)sub_1F4724(r5);
            t65 = (u32)HAND(Game_Alloc_B(0x10));
            if (t65 != 0) { t66 = (u32)sub_1F5130(t65, t64); }
            *G<u32>(r6 + 0x51c) = ((t65 != 0) ? t66 : t65);
            r0 = ((t65 != 0) ? t66 : t65);
            r1 = t64;
            r14 = 0;
            r8 = t64;
            r2 = 0;
            r3 = 0;
        }
    }
    cnd_1783d8 = (s32)(r5 + 1) < (s32)8;
    r5 = r5 + 1;
    if (cnd_1783d8) goto L_178398;
    return 1;
}

// 0x178408: machine-generated draft
// not decompiled yet: sub_1EAA14, sub_1EAAAC, sub_1EAAC0
GFUNC(0x178408, u32, sub_178408, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t3{}, t4{}, t5{}, t6{};
    bool cnd_178418{};
    r5 = r0;
    r6 = 0x2ed2a0;
    r4 = 0;
L_178418:
    t1 = *G<u32>((r5 + (r4 << 2)) + 0xa0);
    t3 = (u32)sub_1EAAC0(*G<u32>(r6), t1);
    cnd_178418 = (s32)(r4 + 1) < (s32)7;
    r0 = t3;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_178418) goto L_178418;
    t4 = (u32)sub_1EAAAC(r5 + 0xc, 0);
    t5 = (u32)sub_1EAA14(r5 + 0xc);
    t6 = (u32)sub_1EAAAC(r5 + 0x1c, 0);
    return sub_1EAA14(r5 + 0x1c);
}

// 0x178468: machine-generated draft
// not decompiled yet: sub_15CAF0, sub_164228, sub_1642CC, sub_178C1C, sub_1791F8, sub_179880, sub_17997C, sub_179B58, sub_1DAA80, sub_1DB1B8, sub_1DB284, sub_1DB3DC, sub_1DB458, sub_1DB588, sub_1DB6C8, sub_1DB760, sub_1DB780, sub_1E6574, sub_1E98E4, sub_1EA0E0, sub_1EA0E8, sub_1EA9D8, sub_205430, sub_20F528
GFUNC(0x178468, u32, sub_178468, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t25{}, t27{}, t29{}, t3{}, t31{}, t33{}, t34{}, t35{}, t38{}, t39{}, t40{}, t41{}, t42{}, t44{}, t46{}, t48{}, t5{}, t50{}, t52{}, t53{}, t54{}, t55{}, t58{}, t59{}, t60{}, t61{}, t62{}, t63{}, t64{}, t67{}, t68{}, t69{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t9{}, t90{}, t91{}, t92{}, t93{}, t94{}, t95{}, t96{}, t97{};
    float t100{}, t101{}, t102{}, t103{}, t104{}, t105{}, t30{}, t49{}, t98{}, t99{};
    bool cnd_178568{}, cnd_1785ac{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u8>(r0 + 0xc1);
    r4 = r0;
    r0 = t1;
    switch (t1) {
        case 0: goto L_178a74;
        case 1: goto L_1784cc;
        case 2: goto L_17851c;
        case 3: goto L_1785c0;
        case 4: goto L_1785f8;
        case 5: goto L_178630;
        case 6: goto L_178698;
        case 7: goto L_1786fc;
        case 8: goto L_178744;
        case 9: goto L_1787cc;
        case 10: goto L_178830;
        case 11: goto L_1788d4;
        case 12: goto L_1788e8;
        case 13: goto L_1788fc;
        case 14: goto L_1789dc;
        case 15: goto L_1789f0;
        case 16: goto L_178a04;
    }
    goto L_178a74;
L_1784cc:
    t2 = *G<u32>(r4 + 0xd4);
    *G<u32>(r4 + 0xd4) = ftos(((float)(s32)t2 - (0.5f + f0 * 60.0f)));
    t3 = *G<u32>(r4 + 0xd4);
    r0 = t3;
    f2 = 60.0f;
    f1 = 0.5f + f0 * 60.0f;
    f0 = u2f(ftos(((float)(s32)t2 - (0.5f + f0 * 60.0f))));
    if ((s32)t3 > (s32)0) goto L_178a74;
    t5 = (u32)sub_1EA9D8(*G<u32>(0x2ef830), 1);
    *G<u8>(r4 + 0xc1) = 0xb;
    r0 = 0xb;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_178a74;
L_17851c:
    t8 = (u32)sub_1E98E4(*G<u32>(*G<u32>(0x2ef784)), 2);
    r0 = t8;
    r1 = 0;
    r14 = 0;
    if (t8 == 0) goto L_178a74;
    t9 = (u32)sub_1DB780(r4, 0, 0, r3, 0.0f, f1, 0, 0, f2, f3);
    t10 = *G<u32>(r4 + 0xa0);
    HAND(HandlePool_Stop(*G<u32>(0x2ed2a0), t10, 1, 0));
    r2 = 0;
    r1 = 0;
    r0 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0;
L_178568:
    t12 = *G<u32>((r4 + (r5 << 2)) + 0x51c);
    if (t12 != 0) { t13 = (u32)sub_1DB760(t12, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3); }
    cnd_178568 = (s32)(r5 + 1) < (s32)8;
    r0 = ((t12 != 0) ? t13 : t12);
    r5 = r5 + 1;
    if (cnd_178568) goto L_178568;
    r6 = 0;
    r5 = 0;
L_17858c:
    t14 = *G<u32>((r4 + (r5 << 2)) + 0x51c);
    r0 = t14;
    if (t14 != 0) {
        t16 = (u32)sub_15CAF0(*G<u32>(r0 + 4), r6);
        r0 = t16;
        r1 = r6;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    cnd_1785ac = (s32)(r5 + 1) < (s32)8;
    r5 = r5 + 1;
    if (cnd_1785ac) goto L_17858c;
    r0 = 0;
    goto L_17873c;
L_1785c0:
    t17 = *G<u32>(r4 + 0xd4);
    *G<u32>(r4 + 0xd4) = ftos(((float)(s32)t17 - (0.5f + f0 * 60.0f)));
    t18 = *G<u32>(r4 + 0xd4);
    r0 = t18;
    f2 = 60.0f;
    f1 = 0.5f + f0 * 60.0f;
    f0 = u2f(ftos(((float)(s32)t17 - (0.5f + f0 * 60.0f))));
    if ((s32)t18 > (s32)0) goto L_178a74;
    goto L_178664;
L_1785f8:
    t19 = *G<u32>(r4 + 0xd4);
    *G<u32>(r4 + 0xd4) = ftos(((float)(s32)t19 - (0.5f + f0 * 60.0f)));
    t20 = *G<u32>(r4 + 0xd4);
    r0 = t20;
    f2 = 60.0f;
    f1 = 0.5f + f0 * 60.0f;
    f0 = u2f(ftos(((float)(s32)t19 - (0.5f + f0 * 60.0f))));
    if ((s32)t20 > (s32)0) goto L_178a74;
    goto L_178664;
L_178630:
    t21 = *G<u32>(r4 + 0xd4);
    *G<u32>(r4 + 0xd4) = ftos(((float)(s32)t21 - (0.5f + f0 * 60.0f)));
    t22 = *G<u32>(r4 + 0xd4);
    r0 = t22;
    f2 = 60.0f;
    f1 = 0.5f + f0 * 60.0f;
    f0 = u2f(ftos(((float)(s32)t21 - (0.5f + f0 * 60.0f))));
    if ((s32)t22 > (s32)0) goto L_178a74;
L_178664:
    t23 = *G<u32>(r4 + 0xb4);
    HAND(HandlePool_Start(*G<u32>(0x2ed2a0), t23, 0));
    *G<u32>(r4 + 0xd4) = 0xb4;
    t25 = *G<u32>(r4 + 0xd4);
    *G<u32>(r4 + 0xd4) = t25 + 1;
    *G<u8>(r4 + 0xc1) = 6;
    r0 = t25 + 1;
    r1 = 0;
    r5 = 6;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_178a74;
L_178698:
    t27 = *G<u8>(*G<u32>(0x2ef780) + 0x19);
    r0 = t27;
    if (t27 == 0) {
        t29 = (u32)sub_205430(*G<u32>(0x2ef77c));
        t30 = xr.s0;
        r0 = t29;
        r1 = 0xe03;
        r14 = 0;
        f0 = t30;
        if ((t29 & 0xe03) == 0) goto L_178a74;
    }
    t31 = *G<u32>(r4 + 0xb4);
    HAND(HandlePool_Stop(*G<u32>(0x2ed2a0), t31, 0, 0));
    *G<u32>(r4 + 0xd4) = 0x1e;
    t33 = *G<u32>(r4 + 0xd4);
    *G<u32>(r4 + 0xd4) = t33 + 1;
    *G<u8>(r4 + 0xc1) = 7;
    r0 = t33 + 1;
    r3 = 0;
    r1 = 0;
    r5 = 7;
    r2 = 0;
    r14 = 0;
    goto L_178a74;
L_1786fc:
    t34 = *G<u32>(r4 + 0xd4);
    r0 = t34;
    if ((s32)t34 > (s32)0) goto L_17883c;
    t35 = *G<u8>(r4 + 0xc0);
    r0 = t35;
    if (t35 == 0) {
        HAND(Object_ClearA50(*G<u32>(0x2ef830)));
        t38 = (u32)sub_1E6574(*G<u32>(0x2ef830));
        t39 = (u32)sub_1DB6C8(r4, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r5 = 0x2ef830;
        r0 = t39;
        r1 = 0;
        r14 = 0;
        r2 = 0;
        r3 = 0;
    }
    r0 = 0xb;
L_17873c:
    *G<u8>(r4 + 0xc1) = r0;
    goto L_178a74;
L_178744:
    t40 = *G<u32>(r4 + 0xd4);
    *G<u32>(r4 + 0xd4) = ftos(((float)(s32)t40 - (0.5f + f0 * 60.0f)));
    t41 = *G<u32>(r4 + 0xd4);
    r0 = t41;
    f2 = 60.0f;
    f1 = 0.5f + f0 * 60.0f;
    f0 = u2f(ftos(((float)(s32)t40 - (0.5f + f0 * 60.0f))));
    if ((s32)t41 > (s32)0) goto L_178a74;
    t42 = *G<u32>(r4 + 0xb4);
    HAND(HandlePool_Start(*G<u32>(0x2ed2a0), t42, 0));
    *G<u32>(r4 + 0xd4) = 0xb4;
    t44 = *G<u32>(r4 + 0xd4);
    *G<u32>(r4 + 0xd4) = t44 + 1;
    *G<u8>(r4 + 0xc1) = 9;
    r0 = t44 + 1;
    r1 = 0;
    r5 = 9;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_178a74;
L_1787cc:
    t46 = *G<u8>(*G<u32>(0x2ef780) + 0x19);
    r0 = t46;
    if (t46 == 0) {
        t48 = (u32)sub_205430(*G<u32>(0x2ef77c));
        t49 = xr.s0;
        r0 = t48;
        r1 = 0xe03;
        r14 = 0;
        f0 = t49;
        if ((t48 & 0xe03) == 0) goto L_178a74;
    }
    t50 = *G<u32>(r4 + 0xb4);
    HAND(HandlePool_Stop(*G<u32>(0x2ed2a0), t50, 0, 0));
    *G<u32>(r4 + 0xd4) = 0x1e;
    t52 = *G<u32>(r4 + 0xd4);
    *G<u32>(r4 + 0xd4) = t52 + 1;
    *G<u8>(r4 + 0xc1) = 0xa;
    r0 = t52 + 1;
    r3 = 0;
    r1 = 0;
    r5 = 0xa;
    r2 = 0;
    r14 = 0;
    goto L_178a74;
L_178830:
    t53 = *G<u32>(r4 + 0xd4);
    r0 = t53;
    if ((s32)t53 <= (s32)0) goto L_178868;
L_17883c:
    t54 = *G<u32>(r4 + 0xd4);
    *G<u32>(r4 + 0xd4) = ftos(((float)(s32)t54 - (0.5f + f0 * 60.0f)));
    r0 = ftos(((float)(s32)t54 - (0.5f + f0 * 60.0f)));
    f2 = 60.0f;
    f1 = 0.5f + f0 * 60.0f;
    f0 = u2f(ftos(((float)(s32)t54 - (0.5f + f0 * 60.0f))));
    goto L_178a74;
L_178868:
    t55 = *G<u8>(r4 + 0xc0);
    r0 = t55;
    if (t55 == 0) {
        HAND(Object_ClearA50(*G<u32>(0x2ef830)));
        t58 = (u32)sub_1E6574(*G<u32>(0x2ef830));
        t59 = (u32)sub_1DB6C8(r4, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r5 = 0x2ef830;
        r0 = t59;
        r1 = 0;
        r14 = 0;
        r2 = 0;
        r3 = 0;
    }
    *G<u8>(r4 + 0xc1) = 0xb;
    t60 = (u32)sub_1DB588(r4, 0, 0, 0, 0.5f, 0.0f, 0, 0, 0.0f, f3);
    t61 = (u32)sub_1DB458(r4, 1, 0, 0, 0.5f);
    f16 = 0.5f;
    r0 = t61;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_178a74;
L_1788d4:
    t62 = (u32)sub_178C1C(r4, 0, 0, 0, f0, 0.0f, 0, 0, f2, f3);
    r0 = t62;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_178a74;
L_1788e8:
    t63 = (u32)sub_17997C(r4, 0, r2, r3, f0, f1);
    r0 = t63;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_178a74;
L_1788fc:
    t64 = *G<u32>(r4 + 0x8c);
    t67 = vcallx(t64, 10, *G<u32>(*G<u32>(t64) + 0x28), r2, r3, f0, f1, 0, 0, f2, f3, 0, 0, 0.0f, f5);
    t101 = xr.s3;
    t100 = xr.s2;
    t99 = xr.s1;
    t98 = xr.s0;
    r0 = t67;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t98;
    f1 = t99;
    f2 = t100;
    f3 = t101;
    if (t67 == 0) goto L_178a74;
    t68 = *G<u32>(r4 + 0x8c);
    t69 = *G<u32>(t68 + 0x34);
    if ((s32)t69 >= (s32)0) { t70 = *G<u32>(t68 + 0x3c8); }
    t71 = ((((s32)t69 >= (s32)0) ? ((s32)(((s32)t69 >= (s32)0) ? t70 : r2) > (s32)t69) : ((s32)t69 > (s32)0)) ? (t68 + (t69 << 1)) : t69);
    t72 = ((((s32)t69 >= (s32)0) ? ((s32)(((s32)t69 >= (s32)0) ? t70 : r2) <= (s32)t69) : ((s32)t69 <= (s32)0)) ? 0xffffffff : r5);
    if ((((s32)t69 >= (s32)0) ? ((s32)(((s32)t69 >= (s32)0) ? t70 : r2) > (s32)t69) : ((s32)t69 > (s32)0))) { t73 = *G<u16>(t71 + 0x48); }
    t74 = ((((s32)t69 >= (s32)0) ? ((s32)(((s32)t69 >= (s32)0) ? t70 : r2) > (s32)t69) : ((s32)t69 > (s32)0)) ? t73 : t72);
    t75 = (u32)sub_1EA0E8(t68);
    r0 = t75;
    r1 = 0;
    r2 = 0;
    r5 = t74;
    r14 = 0;
    if ((s32)t74 < (s32)0) goto L_178a34;
    *G<u32>(r4 + 0x34) = r5;
    t76 = (u32)sub_164228(r5);
    r0 = t76;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    if (t76 != 0) {
        t77 = (u32)sub_1642CC(r5);
        *G<u32>(*G<u32>(r4 + 0x94) + 0x110) = t77;
        *G<float>(fr + 0) = -50.0f;
        *G<float>(fr + 4) = 114.0f;
        *G<float>(fr + 8) = 0.0f;
        t80 = (u32)sub_1EA0E0(*G<u32>(r4 + 0x94), fr + 0);
        t81 = (u32)sub_1DB3DC(r4, 4, 0x10, r3, -50.0f, 114.0f, 0, 0, 0.0f, f3);
        r0 = t81;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        r3 = 0;
        goto L_178a74;
    }
    t82 = (u32)sub_1DB284(r4, 1, 0, r3, f0, f1);
    t83 = (u32)sub_1DB1B8(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t84 = (u32)sub_1DAA80(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r1 = 0;
    r0 = t84;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_178a74;
L_1789dc:
    t85 = (u32)sub_179880(r4, 0, r2, r3, f0, f1);
    r0 = t85;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_178a74;
L_1789f0:
    t86 = (u32)sub_179B58(r4, 0, r2, r3, f0, f1);
    r0 = t86;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_178a74;
L_178a04:
    t87 = *G<u32>(r4 + 0x94);
    t90 = vcallx(t87, 10, *G<u32>(*G<u32>(t87) + 0x28), r2, r3, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), 0, 0.0f, f5);
    t105 = xr.s3;
    t104 = xr.s2;
    t103 = xr.s1;
    t102 = xr.s0;
    r0 = t90;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t102;
    f1 = t103;
    f2 = t104;
    f3 = t105;
    if (t90 == 0) goto L_178a74;
    t91 = *G<u32>(r4 + 0x94);
    t92 = *G<u32>(t91 + 0x118);
    t93 = (u32)sub_20F528(t91);
    r0 = t93;
    r5 = t92;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    if ((s32)t92 >= (s32)0) goto L_178a4c;
L_178a34:
    t94 = (u32)sub_1DB284(r4, 0, 0, r3, f0, f1);
    r1 = 0;
    r0 = t94;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_178a74;
L_178a4c:
    *G<u32>(r4 + 0x38) = r5;
    t95 = (u32)sub_1DB284(r4, 1, 0, r3, f0, f1);
    t96 = (u32)sub_1DB1B8(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t97 = (u32)sub_1DAA80(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r0 = t97;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_178a74:
    return sub_1791F8(r4, 0, r2, r3, f0, f1, 0, 0, f2, f3, 0, 0, 0.0f, f5);
}

// 0x178aa0: machine-generated draft
// not decompiled yet: sub_1EA544, sub_1EA558
GFUNC(0x178aa0, u32, sub_178AA0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t3{}, t4{}, t5{};
    bool cnd_178acc{};
    r5 = r0;
    r6 = 0x2ed2a0;
    r4 = 0;
L_178ab0:
    t1 = *G<u32>((r5 + (r4 << 2)) + 0xa0);
    t3 = (u32)sub_1EA558(*G<u32>(r6), t1, 0, r3, f0, f1, 0, 0, f2, f3);
    r0 = t3;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t3 != 0) {
        cnd_178acc = (s32)(r4 + 1) < (s32)7;
        r4 = r4 + 1;
        if (cnd_178acc) goto L_178ab0;
        t4 = (u32)sub_1EA544(r5 + 0xc);
        r0 = t4;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t4 != 0) {
            t5 = (u32)sub_1EA544(r5 + 0x1c);
            r0 = ((t5 != 0) ? 1 : t5);
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    return r0;
}

// 0x178fd8: machine-generated draft
// not decompiled yet: sub_17A2C8, sub_1D9FC8, sub_1DA0B0, sub_1E2430, sub_1F31AC, sub_1F4724
GFUNC(0x178fd8, u32, sub_178FD8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f2{}, f3{};
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t18{}, t19{}, t21{}, t22{}, t3{}, t4{}, t5{}, t6{}, t7{}, t9{};
    float t23{}, t24{}, t25{}, t26{};
    bool cnd_179060{};
    t3 = (u32)sub_1DA0B0(*G<u32>(*G<u32>(r0 + 8) + 0x1c) + 0x4ee8, 0, 0, r3, 0.0f, f1);
    t4 = *G<u8>(r0 + 0xc5);
    r5 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t4;
    if (t4 == 0) {
        t5 = *G<u32>(r5 + 0x2c);
        r0 = t5;
        r7 = 0;
        r4 = 0;
        if ((s32)t5 > (s32)0) {
        L_179014:
            t6 = *G<u32>(r5 + 0x30);
            r0 = t6;
            if (t6 != r4) {
                t7 = (u32)sub_1F4724(r4);
                r0 = t7;
                r1 = 0;
                r14 = 0;
                r6 = t7;
                if (t7 != 0) {
                    t9 = (u32)sub_1F31AC(*G<u32>(r6 + 0x30));
                    r0 = t9;
                    r1 = 0;
                    r2 = 0;
                    r14 = 0;
                    if (t9 == 0) {
                        t10 = (u32)sub_1E2430(r6, r7);
                        t11 = *G<u32>(r6 + 0xc);
                        *G<u32>(r6 + 0xc) = t11 & 0xffffff7f;
                        r1 = 0;
                        r0 = t11 & 0xffffff7f;
                        r14 = 0;
                    }
                }
            }
            t12 = *G<u32>(r5 + 0x2c);
            cnd_179060 = (s32)t12 > (s32)(r4 + 1);
            r0 = t12;
            r4 = r4 + 1;
            if (cnd_179060) goto L_179014;
        }
    }
    t13 = (u32)sub_1D9FC8(r5, 0, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
    t14 = *G<u8>(r5 + 0xc0);
    r0 = t14;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t14 != 0) {
        t15 = *G<u32>(r5 + 0x98);
        r0 = t15;
        if (t15 != 0) {
            t18 = vcall(r0, 8, *G<u32>(*G<u32>(r0) + 0x20), r2, r3);
            t26 = xr.s3;
            t25 = xr.s2;
            t24 = xr.s1;
            t23 = xr.s0;
            r1 = 0;
            r0 = t18;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t23;
            f1 = t24;
            f2 = t25;
            f3 = t26;
            if (t18 != 0) {
                t19 = *G<u32>(r5 + 0xb4);
                return (HAND(HandlePool_Stop(*G<u32>(0x2ed2a0), t19, 0, 0)), 0u);
            }
        }
        t21 = *G<u8>(r5 + 0xc0);
        r0 = t21;
        if (t21 == 1) {
            t22 = (u32)sub_17A2C8(r5, 0, 0, 0, f0, f1, 0, 0, f2, f3);
            *G<u8>(r5 + 0xc1) = 0xb;
            r0 = 0xb;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    *G<u8>(r5 + 0xc0) = 0;
    return 0;
}

// 0x179ecc: machine-generated draft
// not decompiled yet: sub_15CAF0, sub_17199C, sub_17B804, sub_1D9B3C, sub_1D9B78, sub_1DA8C4, sub_1DA914, sub_1DB588, sub_1DB780, sub_1E9968, sub_1E9A50, sub_1EAD4C, sub_1F2968, sub_1F3F60, sub_1F4724, sub_1F6CE8, sub_1FCA48, sub_1FCA5C, sub_200B2C, sub_20BDE8, sub_278924, sub_292BCC
GFUNC(0x179ecc, u32, sub_179ECC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{};
    u32 t10{}, t12{}, t14{}, t2{}, t21{}, t22{}, t25{}, t26{}, t27{}, t29{}, t3{}, t31{}, t38{}, t39{}, t4{}, t43{}, t44{}, t45{}, t46{}, t47{}, t49{}, t52{}, t55{}, t58{}, t61{}, t63{}, t64{}, t66{}, t67{}, t68{}, t70{}, t72{}, t74{}, t77{}, t79{}, t8{}, t82{}, t83{}, t84{}, t86{}, t87{}, t9{};
    float t5{}, t6{}, t7{};
    bool cnd_17a25c{};
    const Frame fr(176);   // 176 bytes of locals
    t2 = (u32)sub_1F2968(*G<u32>(0x2ef478));
    t3 = (u32)sub_1EAD4C(r0 + 0xc, 0x5a);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = 1;
    t4 = (u32)sub_1E9A50(t3, 0x10, t2, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t5 = *G<float>(0x2d10dc);
    t6 = *G<float>(0x2d10e0);
    t7 = *G<float>(0x2d10e4);
    t8 = (u32)sub_1EAD4C(r0 + 0xc, 0x56);
    t9 = (u32)sub_200B2C(fr + 0x14, t8);
    t10 = (u32)sub_20BDE8(fr + 0x38, fr + 0x14);
    t12 = (u32)sub_20BDE8(fr + 0x2c, fr + 0x38);
    *G<float>(fr + 4) = t5;
    *G<float>(fr + 8) = t6;
    *G<float>(fr + 0xc) = t7;
    t14 = (u32)sub_1FCA5C(fr + 0x2c, fr + 4, fr + 0x2c);
    *G<u32>(fr + 0x20) = *G<u32>(fr + 0x38);
    *G<u32>(fr + 0x24) = *G<u32>(fr + 0x3c);
    *G<u32>(fr + 0x28) = *G<u32>(fr + 0x40);
    *G<u32>(fr + 0x14) = *G<u32>(fr + 0x2c);
    *G<u32>(fr + 0x18) = *G<u32>(fr + 0x30);
    *G<u32>(fr + 0x1c) = *G<u32>(fr + 0x34);
    t21 = (u32)sub_1EAD4C(r0 + 0xc, 0x56);
    *G<u32>(fr + 0) = 0;
    t22 = (u32)sub_1E9968(t21 + 0x1a8, fr + 0x14, fr + 0x20, 2, 0.30000001192092896f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t25 = (u32)sub_1EAD4C(r0 + 0xc, 0x57);
    t26 = (u32)sub_200B2C(fr + 0x20, t25);
    t27 = (u32)sub_20BDE8(fr + 0x38, fr + 0x20);
    t29 = (u32)sub_20BDE8(fr + 0x2c, fr + 0x38);
    *G<float>(fr + 4) = t5;
    *G<float>(fr + 8) = t6;
    *G<float>(fr + 0xc) = t7;
    t31 = (u32)sub_1FCA5C(fr + 0x2c, fr + 4, fr + 0x2c);
    *G<u32>(fr + 0x14) = *G<u32>(fr + 0x38);
    *G<u32>(fr + 0x18) = *G<u32>(fr + 0x3c);
    *G<u32>(fr + 0x1c) = *G<u32>(fr + 0x40);
    *G<u32>(fr + 0x20) = *G<u32>(fr + 0x2c);
    *G<u32>(fr + 0x24) = *G<u32>(fr + 0x30);
    *G<u32>(fr + 0x28) = *G<u32>(fr + 0x34);
    t38 = (u32)sub_1EAD4C(r0 + 0xc, 0x57);
    *G<u32>(fr + 0) = 0;
    t39 = (u32)sub_1E9968(t38 + 0x1a8, fr + 0x20, fr + 0x14, 2, 0.30000001192092896f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u8>(r0 + 0xc8) = 0;
    *G<u32>(r0 + 0xd4) = 0x12;
    *G<u32>(r0 + 0xd4) = *G<u32>(r0 + 0xd4) + 1;
    t43 = (u32)(s32)*G<s8>(r0 + 0xc7);
    t44 = (u32)sub_1DA914(t43);
    *G<u8>(r0 + 0xc6) = t44;
    t45 = (u32)sub_1EAD4C(r0 + 0xc, 0x57);
    t46 = (u32)(s32)*G<s8>(r0 + 0xc6);
    t47 = (u32)sub_1DA8C4(t45, t46, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t49 = (u32)sub_278924(*G<u32>(r0 + 8));
    t52 = (u32)sub_292BCC(*G<u32>(*G<u32>(r0 + 8) + 0x1c));
    t55 = (u32)sub_17199C(*G<u32>(*G<u32>(r0 + 8) + 0x14), 1);
    HAND(App_SetTargetFps(*G<u32>(0x2ef870), 0x3c));
    t58 = (u32)sub_1F6CE8(*G<u32>(0x2ef870), 0x1e, 0, 0, -1.0f, -1.0f);
    t61 = (u32)HAND(Channel_Set2(*G<u32>(*G<u32>(0x2ef784)), 0, 0, 2, 0.20000000298023224f));
    *G<u32>(r0 + 0xcc) = 0;
    t63 = (u32)sub_17B804(*G<u32>(r0 + 0x84));
    if ((s32)t63 >= (s32)0) { *G<u32>(r0 + 0x30) = t63; }
    if ((s32)t63 < (s32)0) { *G<u32>(r0 + 0x30) = 0; }
    t64 = *G<u32>(r0 + 0x30);
    t66 = (u32)sub_1F3F60(*G<u32>(0x2ef478), t64);
    t67 = *G<u32>(r0 + 0x9c);
    *G<u32>(t67 + 0x38) = t66;
    *G<u8>(t67 + 0x41) = 0;
    t68 = *G<u32>(r0 + 0xb8);
    HAND(HandlePool_Start(*G<u32>(0x2ed2a0), t68, 0));
    *G<float>(r0 + 0x60) = 3.0f;
    t70 = (u32)sub_1DB780(r0, 1, 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t72 = (u32)sub_1F4724(*G<u32>(r0 + 0x30));
    *G<float>(fr + 0x48) = 0.0f;
    *G<float>(fr + 0x4c) = 80.0f;
    *G<float>(fr + 0x50) = 0.0f;
    *G<float>(fr + 0x64) = 0.0f;
    *G<float>(fr + 0x68) = 200.0f;
    *G<float>(fr + 0x6c) = 1100.0f;
    t74 = (u32)sub_1FCA48(fr + 0x70, *G<u32>(t72 + 0x10) + 0x14, fr + 0x48);
    t77 = (u32)sub_1D9B78(*G<u32>(*G<u32>(r0 + 8) + 0x1c) + 0x4ee8, fr + 0x70);
    t79 = (u32)sub_1FCA48(fr + 0x70, *G<u32>(t72 + 0x10) + 0x14, fr + 0x64);
    t82 = (u32)sub_1D9B3C(*G<u32>(*G<u32>(r0 + 8) + 0x1c) + 0x4ee8, fr + 0x70);
    t83 = (u32)sub_1DB588(r0, 0, 0, 0, 0.800000011920929f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u8>(r0 + 0xc5) = 1;
    *G<u32>(r0 + 0x4f8) = 0x168;
    r5 = r0;
    r9 = 0x2ef478;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0;
    r8 = 0;
    r7 = 1;
    f17 = t5;
    f18 = t6;
    f19 = t7;
    r6 = 0xa1;
    f16 = 0.0f;
    f20 = 0.30000001192092896f;
    r0 = 0x168;
L_17a23c:
    t84 = *G<u32>((r5 + (r4 << 2)) + 0x51c);
    r0 = t84;
    if (t84 != 0) {
        t86 = (u32)sub_15CAF0(*G<u32>(r0 + 4), r6);
        r0 = t86;
        r1 = r6;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    cnd_17a25c = (s32)(r4 + 1) < (s32)8;
    r4 = r4 + 1;
    if (cnd_17a25c) goto L_17a23c;
    *G<u8>(r5 + 0xc1) = r7;
    t87 = *G<u32>(0x2ef830);
    *G<u32>(t87 + 0xb78) = 0x601;
    return t87;
}

// 0x17a878: machine-generated draft
// not decompiled yet: sub_17199C, sub_1E5F0C, sub_1E9968, sub_1EAD4C, sub_1F3FDC, sub_1F4724, sub_1FCA48, sub_1FCA5C, sub_200B2C, sub_20BDE8, sub_27865C
GFUNC(0x17a878, u32, sub_17A878, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{};
    u32 t10{}, t17{}, t18{}, t21{}, t22{}, t23{}, t25{}, t27{}, t34{}, t35{}, t4{}, t41{}, t43{}, t46{}, t48{}, t5{}, t50{}, t51{}, t53{}, t54{}, t55{}, t57{}, t6{}, t8{};
    float t1{}, t2{}, t3{};
    bool cnd_17aac0{};
    const Frame fr(160);   // 160 bytes of locals
    t1 = *G<float>(0x2d10e8);
    t2 = *G<float>(0x2d10ec);
    t3 = *G<float>(0x2d10f0);
    t4 = (u32)sub_1EAD4C(r0 + 0xc, 0x56);
    t5 = (u32)sub_200B2C(fr + 0x28, t4);
    t6 = (u32)sub_20BDE8(fr + 0x40, fr + 0x28);
    t8 = (u32)sub_20BDE8(fr + 0x18, fr + 0x40);
    *G<float>(fr + 8) = t1;
    *G<float>(fr + 0xc) = t2;
    *G<float>(fr + 0x10) = t3;
    t10 = (u32)sub_1FCA5C(fr + 0x18, fr + 8, fr + 0x18);
    *G<u32>(fr + 0x34) = *G<u32>(fr + 0x18);
    *G<u32>(fr + 0x38) = *G<u32>(fr + 0x1c);
    *G<u32>(fr + 0x3c) = *G<u32>(fr + 0x20);
    *G<u32>(fr + 0x28) = *G<u32>(fr + 0x40);
    *G<u32>(fr + 0x2c) = *G<u32>(fr + 0x44);
    *G<u32>(fr + 0x30) = *G<u32>(fr + 0x48);
    t17 = (u32)sub_1EAD4C(r0 + 0xc, 0x56);
    *G<u32>(fr + 0) = 0;
    t18 = (u32)sub_1E9968(t17 + 0x1a8, fr + 0x28, fr + 0x34, 1, 0.20000000298023224f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f, 0, 0, 0.0f, f5);
    t21 = (u32)sub_1EAD4C(r0 + 0xc, 0x57);
    t22 = (u32)sub_200B2C(fr + 0x34, t21);
    t23 = (u32)sub_20BDE8(fr + 0x40, fr + 0x34);
    t25 = (u32)sub_20BDE8(fr + 0x18, fr + 0x40);
    *G<float>(fr + 8) = t1;
    *G<float>(fr + 0xc) = t2;
    *G<float>(fr + 0x10) = t3;
    t27 = (u32)sub_1FCA5C(fr + 0x18, fr + 8, fr + 0x18);
    *G<u32>(fr + 0x28) = *G<u32>(fr + 0x18);
    *G<u32>(fr + 0x2c) = *G<u32>(fr + 0x1c);
    *G<u32>(fr + 0x30) = *G<u32>(fr + 0x20);
    *G<u32>(fr + 0x34) = *G<u32>(fr + 0x40);
    *G<u32>(fr + 0x38) = *G<u32>(fr + 0x44);
    *G<u32>(fr + 0x3c) = *G<u32>(fr + 0x48);
    t34 = (u32)sub_1EAD4C(r0 + 0xc, 0x57);
    *G<u32>(fr + 0) = 0;
    t35 = (u32)sub_1E9968(t34 + 0x1a8, fr + 0x34, fr + 0x28, 1, 0.20000000298023224f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f, 0, 0, 0.0f, f5);
    *G<u32>(r0 + 0xd4) = 0x1e;
    *G<u32>(r0 + 0xd4) = *G<u32>(r0 + 0xd4) + 1;
    t41 = (u32)sub_17199C(*G<u32>(*G<u32>(r0 + 8) + 0x14), 0);
    t43 = (u32)sub_27865C(*G<u32>(r0 + 8));
    t46 = (u32)HAND(Channel_Set2(*G<u32>(*G<u32>(0x2ef784)), 0, 1, 2, 0.30000001192092896f));
    t48 = *G<u32>(*G<u32>(r0 + 8) + 0x1c);
    t50 = (u32)sub_1F4724(*G<u32>(r0 + 0x30));
    *G<float>(fr + 0x54) = 0.0f;
    *G<float>(fr + 0x58) = 260.0f;
    *G<float>(fr + 0x5c) = 1400.0f;
    t51 = (u32)sub_1E5F0C(t48 + 0x4ee8);
    t53 = (u32)sub_1FCA48(fr + 0x64, *G<u32>(t50 + 0x10) + 0x14, fr + 0x54);
    t54 = (u32)sub_1F3FDC(t48 + 0x4ee8, fr + 0x64, t51, 1, 0.800000011920929f, 0.0f, 0, 0, 0.0f, 0.0f);
    r5 = r0;
    r1 = 0;
    f17 = t1;
    f18 = t2;
    f19 = t3;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t50;
    r6 = 0x2ed2a0;
    f16 = 0.0f;
    f20 = 0.20000000298023224f;
    r7 = t51;
    r0 = t54;
    goto L_17ab08;
L_17aab8:
    if (r4 != 0) {
        t55 = *G<u32>((r5 + (r4 << 2)) + 0xa0);
        HAND(HandlePool_Stop(*G<u32>(r6), t55, 1, 0));
        cnd_17aac0 = (s32)(r4 + 1) < (s32)7;
        r0 = 0;
        r3 = 0;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_17aac0) goto L_17aab8;
        *G<u8>(r5 + 0xc1) = 2;
        t57 = *G<u32>(0x2ef830);
        *G<u32>(t57 + 0xb78) = *G<u32>(t57 + 0xb88);
        return t57;
    }
L_17ab08:
    r4 = 1;
    goto L_17aab8;
}

// 0x17ab38: machine-generated draft
GFUNC(0x17ab38, u32, sub_17AB38, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t3{}, t4{}, t6{};
    t1 = *G<u32>(r0 + 0xc);
    r2 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r2 + 0x28);
        r3 = t2;
        if ((s32)t2 <= (s32)0) {
            t3 = *G<u32>(r2 + 0x18);
            t4 = ((r1 != 0) ? (((r1 == 0) ? (t3 | 0x10000000) : t3) & 0xefffffff) : ((r1 == 0) ? (t3 | 0x10000000) : t3));
            *G<u32>(r2 + 0x18) = t4;
            r3 = t4;
            if (r1 == 0) goto L_17ab78;
            goto L_17ab80;
        }
        r3 = *G<u32>(r2 + 0x18);
        if (r1 != 0) goto L_17ab80;
    L_17ab78:
        r3 = r3 | 0x20000000;
        goto L_17ab84;
    L_17ab80:
        r3 = r3 & 0xdfffffff;
    L_17ab84:
        *G<u32>(r2 + 0x18) = r3;
    }
    t6 = *G<u32>(r0 + 0x84);
    r0 = t6;
    if (t6 != 0) {
        return vcallx(r0, 11, r1, 0, r3, f0, f1, 0, 0, f2, f3);
    }
    return r0;
}

// 0x17ace8: machine-generated draft
// not decompiled yet: sub_21FE50
GFUNC(0x17ace8, u32, sub_17ACE8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t11{}, t4{}, t5{}, t8{}, t9{};
    float t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{};
    bool cnd_17ad34{};
    t1 = *G<u32>(r0 + 0xd0);
    *G<u32>(r0) = 0x2deb00;
    r5 = r0;
    r2 = 0x2deb00;
    r1 = t1;
    if (t1 != 0) {
        t4 = vcallx(r1, 1, r1, *G<u32>(*G<u32>(r1) + 4), r3, f0, f1, 0, 0, f2, f3);
        t15 = xr.s3;
        t14 = xr.s2;
        t13 = xr.s1;
        t12 = xr.s0;
        r0 = t4;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t12;
        f1 = t13;
        f2 = t14;
        f3 = t15;
    }
    r4 = 0;
L_17ad18:
    t5 = *G<u32>((r5 + (r4 << 2)) + 0x51c);
    r0 = t5;
    if (t5 != 0) {
        t8 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
        t19 = xr.s3;
        t18 = xr.s2;
        t17 = xr.s1;
        t16 = xr.s0;
        r1 = 0;
        r0 = t8;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t16;
        f1 = t17;
        f2 = t18;
        f3 = t19;
    }
    cnd_17ad34 = (s32)(r4 + 1) < (s32)8;
    r4 = r4 + 1;
    if (cnd_17ad34) goto L_17ad18;
    t9 = (u32)sub_21FE50(r5 + 0xd8, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    t10 = (u32)HAND(SubObj_Dtor(t9 - 0xbc));
    t11 = (u32)HAND(SubObj_Dtor(t10 - 0x10));
    return HAND(Game_Free(t11 - 0xc));
}

// 0x17ad70: machine-generated draft
// not decompiled yet: sub_1D95B0, sub_1D979C, sub_1D97D4, sub_1D9870, sub_1D9910, sub_1E3D3C, sub_1E6B70, sub_1E8854, sub_1EAD4C, sub_1EAD9C, sub_1ED578, sub_1F293C, sub_1F3F60, sub_2054A8, sub_205580
GFUNC(0x17ad70, u32, sub_17AD70, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t15{}, t16{}, t17{}, t18{}, t19{}, t21{}, t22{}, t23{}, t24{}, t25{}, t27{}, t28{}, t29{}, t3{}, t31{}, t33{}, t34{}, t35{}, t5{}, t6{}, t7{}, t8{};
    float t26{}, t30{};
    bool cnd_17ae10{}, cnd_17af30{}, cnd_17af9c{};
    const Frame fr(184);   // 184 bytes of locals
    r5 = 0;
    r4 = r0;
    r9 = 0;
    r10 = 0x2ef478;
    r11 = 1;
L_17ad8c:
    t1 = *G<u8>(r4 + 0x33d);
    *G<u8>((r4 + r5) + 0x180) = r9;
    *G<u8>((r4 + r5) + 0x188) = r9;
    t3 = (u32)sub_1F3F60(*G<u32>(r10), r5);
    r6 = r4 + r5;
    r7 = t1;
    r0 = t3;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((s32)t3 >= (s32)0) {
        t5 = (u32)sub_1ED578(0, (u32)(u16)r0, r2);
        r1 = 0;
        r0 = t5;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((t5 + 1) != 0) {
            t6 = (u32)sub_1EAD9C((r4 + (r5 << 4)) + 8, 0x19, r7);
            t7 = (u32)sub_1EAD4C((r4 + (r5 << 4)) + 8, 0x70);
            r8 = r4 + (r5 << 4);
            r0 = t7;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
            if (t7 != 0) {
                *G<u32>(r0 + 0x4c4) = 0x17b5f8;
                *G<u32>(r0 + 0x4bc) = r4;
                *G<u32>(r0 + 0x4c0) = r5;
                r1 = 0x17b5f8;
                r0 = r0 + 0x4bc;
            }
            *G<u8>(r6 + 0x180) = r11;
        }
    }
    cnd_17ae10 = (s32)(r5 + 1) < (s32)8;
    r5 = r5 + 1;
    if (cnd_17ae10) goto L_17ad8c;
    t8 = *G<u32>(r4 + 0x338);
    r1 = t8;
    r5 = 0x2ef858;
    if (t8 != 0) {
        t10 = (u32)sub_1D9910(*G<u32>(r5), r1, 0, 0, f0, f1, 0, 0, f2, f3);
        *G<u32>(r4 + 0x338) = r9;
        r0 = t10;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(fr + 0) = r9;
    *G<u32>(fr + 4) = 0x17b508;
    *G<u32>(fr + 8) = r4;
    t12 = (u32)sub_1D9870(*G<u32>(r5), 1, 5, 0, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    *G<u32>(r4 + 0x338) = t12;
    t13 = (u32)sub_1D97D4(r4 + 8);
    t15 = (u32)sub_1D979C(*G<u32>(r4 + 0x338), (u32)(u16)(t13 + 1));
    r0 = t15;
    r6 = fr + 4;
    r3 = 0;
    r2 = 0;
    r1 = (u32)(u16)(t13 + 1);
    r14 = 0;
    r5 = 0;
L_17ae7c:
    t16 = *G<u8>((r4 + r5) + 0x180);
    r0 = t16;
    r6 = (r4 + r5) + 0x100;
    if (t16 != 0) {
        t17 = (u32)sub_1EAD9C((r4 + (r5 << 4)) + 0x88, 0x1a, 0);
        t18 = (u32)sub_1EAD4C((r4 + (r5 << 4)) + 0x88, 0x87);
        r7 = t18;
        r0 = t18;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        if (t18 != 0) {
            t19 = (u32)sub_2054A8(r0, 0);
            t21 = (u32)sub_1E6B70(r7, 8, 0x59, 0, f0, f1, 0, 0, f2, f3);
            r1 = 0;
            r0 = t21;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    t22 = *G<u8>(r6 + 0x80);
    r0 = t22;
    if (t22 != 0) {
        t23 = (u32)sub_1E8854((r4 + (r5 << 4)) + 8);
        r6 = r4 + (r5 << 4);
        r0 = t23;
        r14 = 0;
        if (t23 != 0) {
            t24 = (u32)sub_205580(r0, (r4 + ((r5 + (r5 << 1)) << 2)) + 0x118);
            t25 = xr.r1;
            t26 = xr.s0;
            r2 = 0;
            r1 = t25;
            r0 = t24;
            r14 = 0;
            f0 = t26;
        }
        t27 = (u32)sub_1E8854(r6 + 0x88);
        r0 = t27;
        r14 = 0;
        if (t27 != 0) {
            t28 = (u32)sub_205580(r0, (r4 + ((r5 + (r5 << 1)) << 2)) + 0x118);
            t29 = xr.r1;
            t30 = xr.s0;
            r2 = 0;
            r1 = t29;
            r0 = t28;
            r14 = 0;
            f0 = t30;
        }
    }
    cnd_17af30 = (s32)(r5 + 1) < (s32)8;
    r5 = r5 + 1;
    if (cnd_17af30) goto L_17ae7c;
    *G<u32>(fr + 0) = 0x2c;
    *G<u32>(fr + 0xc) = r9;
    *G<u32>(fr + 0x10) = r9;
    *G<u32>(fr + 4) = 8;
    *G<u32>(fr + 8) = r11;
    t31 = (u32)sub_1D95B0(r4 + 0x198, 0x17b72c, 0x17b67c, r4, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t33 = (u32)sub_1EAD9C(r4 + 0x108, 0x1b, *G<u8>(r4 + 0x33d));
    t34 = (u32)sub_1F293C(fr + 0x18);
    *G<u32>(t34 + 0x38) = 0;
    *G<u32>(t34 + 0x3c) = 0;
    r1 = 0;
    r5 = fr + 4;
    r0 = t34 + 0x38;
    r3 = 0;
    r2 = 0;
    r14 = 0;
    r4 = 0;
L_17af9c:
    *G<u32>(fr + 0) = r11;
    t35 = (u32)sub_1E3D3C(r4, fr + 8, 0, 0, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    cnd_17af9c = (s32)(r4 + 1) < (s32)8;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r0 = t35;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_17af9c) goto L_17af9c;
    return 1;
}

// 0x17afe4: machine-generated draft
// not decompiled yet: sub_1D9550, sub_1D9910, sub_1EAA14, sub_1EAAAC
GFUNC(0x17afe4, u32, sub_17AFE4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t9{};
    bool cnd_17aff0{};
    r6 = r0;
    r4 = 0;
L_17aff0:
    t1 = (u32)sub_1EAAAC((r6 + (r4 << 4)) + 8, 0);
    t2 = (u32)sub_1EAA14((r6 + (r4 << 4)) + 8);
    t3 = (u32)sub_1EAAAC((r6 + (r4 << 4)) + 0x88, 0);
    t4 = (u32)sub_1EAA14((r6 + (r4 << 4)) + 0x88);
    cnd_17aff0 = (s32)(r4 + 1) < (s32)8;
    r1 = 0;
    r5 = r6 + (r4 << 4);
    r0 = t4;
    r14 = 0;
    r2 = 0;
    r3 = 0;
    r4 = r4 + 1;
    if (cnd_17aff0) goto L_17aff0;
    t5 = (u32)sub_1EAAAC(r6 + 0x108, 0);
    t6 = (u32)sub_1EAA14(r6 + 0x108);
    t7 = *G<u32>(r6 + 0x338);
    r1 = t7;
    r0 = t6;
    r14 = 0;
    r2 = 0;
    r3 = 0;
    r4 = 0;
    if (t7 != 0) {
        t9 = (u32)sub_1D9910(*G<u32>(0x2ef858), r1, 0, 0, f0, f1, 0, 0, f2, f3);
        *G<u32>(r6 + 0x338) = r4;
        r0 = t9;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t10 = (u32)sub_1D9550(r6 + 0x198);
    *G<u32>(r6 + 0x178) = r4;
    *G<u32>(r6 + 0x17c) = r4;
    *G<u32>(r6 + 0x180) = r4;
    *G<u32>(r6 + 0x184) = r4;
    return t10;
}

// 0x17b1d4: machine-generated draft
GFUNC(0x17b1d4, u32, sub_17B1D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x17b288: machine-generated draft
// not decompiled yet: sub_1EA544
GFUNC(0x17b288, u32, sub_17B288, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{};
    bool cnd_17b2c0{};
    r6 = r0;
    r4 = 0;
L_17b294:
    t1 = (u32)sub_1EA544((r6 + (r4 << 4)) + 8);
    r5 = r6 + (r4 << 4);
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 != 0) {
        t2 = (u32)sub_1EA544(r5 + 0x88);
        r0 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t2 != 0) {
            cnd_17b2c0 = (s32)(r4 + 1) < (s32)8;
            r4 = r4 + 1;
            if (cnd_17b2c0) goto L_17b294;
            t3 = (u32)sub_1EA544(r6 + 0x108);
            r0 = ((t3 != 0) ? 1 : t3);
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    return r0;
}

// 0x17b554: machine-generated draft
// not decompiled yet: sub_1EA9E0
GFUNC(0x17b554, u32, sub_17B554, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t2{};
    bool cnd_17b564{};
    r6 = r0;
    r7 = r1;
    r4 = 0;
L_17b564:
    t1 = (u32)sub_1EA9E0((r6 + (r4 << 4)) + 8, r7, 0, r3, f0, 0.0f, 0, 0, f2, f3);
    t2 = (u32)sub_1EA9E0((r6 + (r4 << 4)) + 0x88, r7, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    cnd_17b564 = (s32)(r4 + 1) < (s32)8;
    r1 = 0;
    r5 = r6 + (r4 << 4);
    r0 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_17b564) goto L_17b564;
    return r0;
}

// 0x17b664: machine-generated draft
// not decompiled yet: sub_1DDEE0
GFUNC(0x17b664, u32, sub_17B664, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = *G<u8>(r0 + 0x33c);
    r1 = t1;
    if (t1 != 0) {
        return sub_1DDEE0(r0 + 0x198, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    }
    return r0;
}

// 0x17b85c: machine-generated draft
// not decompiled yet: sub_1D8A0C, sub_1EA31C, sub_1EABF0, sub_1EAD4C
GFUNC(0x17b85c, u32, sub_17B85C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t6{}, t9{};
    bool cnd_17b86c{}, cnd_17b924{};
    const Frame fr(24);   // 24 bytes of locals
    r5 = r0;
    r4 = 0;
    r6 = 1;
L_17b86c:
    *G<u32>(fr + 0) = r6;
    t1 = (u32)sub_1EA31C(r5, r4, 1, 0, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    cnd_17b86c = (s32)(r4 + 1) < (s32)8;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r0 = t1;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_17b86c) goto L_17b86c;
    r4 = 0;
L_17b894:
    t2 = (u32)sub_1D8A0C(r4);
    r0 = t2;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t2 != 0) goto L_17b924;
    t3 = (u32)sub_1EAD4C((r5 + (r4 << 4)) + 8, 0x70);
    r0 = t3;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t3 == 0) goto L_17b924;
    if ((s32)r4 >= (s32)0) {
        t4 = (u32)sub_1EAD4C((r5 + (r4 << 4)) + 8, 0x70);
        r0 = t4;
        r1 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t4 != 0) {
            t6 = (u32)sub_1EABF0(*G<u32>(0x2ef830), r1, 1);
            r0 = t6;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
L_17b8f8:
    *G<u32>(r5 + 0x190) = 0xffffffff;
    *G<u32>(r5 + 0x194) = 0xffffffff;
    t9 = vcallx(r5, 11, 1, *G<u32>(*G<u32>(r5) + 0x2c), r3, 0.0f, 0.0f, *G<u32>(fr + 0));
    *G<u8>(r5 + 0x33c) = 2;
    return 2;
L_17b924:
    cnd_17b924 = (s32)(r4 + 1) < (s32)8;
    r4 = r4 + 1;
    if (cnd_17b924) goto L_17b894;
    goto L_17b8f8;
}

// 0x17b938: machine-generated draft
// not decompiled yet: sub_1EAAAC
GFUNC(0x17b938, u32, sub_17B938, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{};
    bool cnd_17b970{};
    r5 = r0;
    r4 = 0;
L_17b944:
    t1 = *G<u8>((r5 + r4) + 0x180);
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_1EAAAC((r5 + (r4 << 4)) + 8, 0);
        t3 = (u32)sub_1EAAAC((r5 + (r4 << 4)) + 0x88, 0);
        r6 = r5 + (r4 << 4);
        r0 = t3;
        r1 = 0;
        r14 = 0;
    }
    cnd_17b970 = (s32)(r4 + 1) < (s32)8;
    r4 = r4 + 1;
    if (cnd_17b970) goto L_17b944;
    *G<u8>(r5 + 0x33c) = 0;
    return 0;
}

// 0x17ba9c: machine-generated draft
GFUNC(0x17ba9c, u32, sub_17BA9C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{}, t3{}, t4{};
    bool cnd_17baf4{};
    r3 = 0;
L_17baa0:
    t1 = *G<u32>((r0 + (r3 << 4)) + 8);
    r2 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r2 + 0x28);
        r12 = t2;
        if ((s32)t2 <= (s32)0) {
            t3 = *G<u32>(r2 + 0x18);
            t4 = ((r1 != 0) ? (((r1 == 0) ? (t3 | 0x10000000) : t3) & 0xefffffff) : ((r1 == 0) ? (t3 | 0x10000000) : t3));
            *G<u32>(r2 + 0x18) = t4;
            r12 = t4;
            if (r1 == 0) goto L_17bae4;
            goto L_17baec;
        }
        r12 = *G<u32>(r2 + 0x18);
        if (r1 != 0) goto L_17baec;
    L_17bae4:
        r12 = r12 | 0x20000000;
        goto L_17baf0;
    L_17baec:
        r12 = r12 & 0xdfffffff;
    L_17baf0:
        *G<u32>(r2 + 0x18) = r12;
    }
    cnd_17baf4 = (s32)(r3 + 1) < (s32)8;
    r3 = r3 + 1;
    if (cnd_17baf4) goto L_17baa0;
    return r0;
}

// 0x17bbac: machine-generated draft
// not decompiled yet: sub_1D884C
GFUNC(0x17bbac, u32, sub_17BBAC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t3{}, t4{};
    *G<u32>(r0) = 0x2deb40;
    t1 = (u32)sub_1D884C(r0 + 0x198, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t2 = (u32)HAND(SubObj_Dtor(t1 - 0x90));
    t3 = (u32)HAND(VecDtor(t2 - 0x80, 0x1e9eb8, 0x10, 8));
    t4 = (u32)HAND(VecDtor(t2 - 0x100, 0x1e9eb8, 0x10, 8));
    return HAND(Game_Free(t2 - 0x108));
}

// 0x17bc04: machine-generated draft
// not decompiled yet: sub_1E9A50, sub_1EAD4C, sub_1EAD9C, sub_1EAFE8
GFUNC(0x17bc04, u32, sub_17BC04, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f2{}, f3{};
    u32 t10{}, t12{}, t13{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t3{}, t4{}, t5{}, t7{}, t9{};
    const Frame fr(48);   // 48 bytes of locals
    t2 = (u32)sub_1EAFE8(*G<u32>(0x2ef830));
    t3 = (u32)sub_1EAD9C(r0 + 8, 0x12, t2);
    t4 = (u32)sub_1EAD4C(r0 + 8, 0x63);
    if (t4 != 0) { *G<u32>(t4 + 0x4bc) = r0; }
    if (t4 != 0) { *G<u32>(((t4 != 0) ? (t4 + 0x4bc) : t4) + 8) = 0x17bee4; }
    t5 = (u32)sub_1EAD4C(r0 + 8, 0x64);
    if (t5 != 0) { *G<u32>(t5 + 0x4bc) = r0; }
    if (t5 != 0) { *G<u32>(((t5 != 0) ? (t5 + 0x4bc) : t5) + 8) = 0x17bee4; }
    *G<u8>(r0 + 0x19) = 0;
    t7 = (u32)HAND(App_Field2d(*G<u32>(0x2ef478) + 0x3fc));
    t9 = (u32)(s32)*G<s16>(*G<u32>(0x2ecb04) + 0xafcc);
    t10 = *G<u32>(0x2ec8d0);
    t12 = *G<u32>(*G<u32>(t10 + 0x330));
    if (t12 > t7) { *G<u32>(t10 + 0x338) = ((t12 <= t7) ? 0xffffffff : t7); }
    if (t12 > t7) { *G<u8>(t10 + 0x340) = 1; }
    t13 = (u32)HAND(Cursor_ElementAddr(t10 + 0x32c, ((t12 <= t7) ? 0xffffffff : t7)));
    *G<u32>(t10 + 0x33c) = t13;
    t14 = (u32)sub_1EAD4C(r0 + 8, 0x67);
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = 1;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t16 = (u32)sub_1E9A50(t14, *G<u16>(t13 + 0x10), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t17 = (u32)sub_1EAD4C(r0 + 8, 0x68);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    r4 = r0;
    r1 = (u32)(s32)(s16)t9;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    r5 = t10 + 0x32c;
    r8 = 0;
    r6 = t9;
    r9 = 1;
    r7 = t13;
    r0 = t17;
    if ((s32)(u32)(s32)(s16)t9 < (s32)0) {
        *G<u32>(fr + 8) = r8;
        *G<u32>(fr + 0xc) = r9;
        t18 = (u32)sub_1E9A50(r0, 0xaa4, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r1 = 0;
        r0 = t18;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        *G<u32>(fr + 8) = r8;
        *G<u32>(fr + 0xc) = r9;
        t19 = (u32)sub_1E9A50(r0, 0xaa3, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r1 = 0;
        r0 = t19;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t20 = (u32)sub_1EAD4C(r4 + 8, 0x69);
    *G<u32>(fr + 8) = r8;
    *G<u32>(fr + 0xc) = r9;
    *G<u32>(fr + 0) = r8;
    *G<u32>(fr + 4) = r8;
    t21 = (u32)sub_1E9A50(t20, 0xaa5, (u32)(s32)(s16)(((s32)(u32)(s32)(s16)r6 <= (s32)0) ? (0 - (u32)(s32)(s16)r6) : (u32)(s32)(s16)r6), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    return 1;
}

// 0x17bd94: machine-generated draft
// not decompiled yet: sub_1D8834, sub_1F3F0C
GFUNC(0x17bd94, u32, sub_17BD94, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{}, f2{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t5{}, t6{}, t9{};
    float t2{}, t3{};
    t1 = *G<u8>(r0 + 0x18);
    f2 = 60.0f;
    f1 = 0.5f + f0 * 60.0f;
    r4 = r0;
    r6 = 0;
    r0 = t1;
    if (t1 == 1) goto L_17bde4;
    if (r0 == 3) {
        t2 = *G<float>(r4 + 0x20);
        *G<u32>(r4 + 0x20) = ftos(((float)(s32)f2u(t2) - f1));
        if ((s32)ftos(((float)(s32)f2u(t2) - f1)) <= (s32)0) { *G<u8>(r4 + 0x18) = r6; }
        f0 = u2f(ftos(((float)(s32)f2u(t2) - f1)));
        r0 = ftos(((float)(s32)f2u(t2) - f1));
    }
L_17bde0:
    return r0;
L_17bde4:
    t3 = *G<float>(r4 + 0x20);
    *G<u32>(r4 + 0x20) = ftos(((float)(s32)f2u(t3) - f1));
    t5 = *G<u32>(*G<u32>(r4 + 0x1c) + 0x1c);
    f0 = u2f(ftos(((float)(s32)f2u(t3) - f1)));
    r0 = t5;
    r5 = t5 + 0x4ee8;
    if ((s32)ftos(((float)(s32)f2u(t3) - f1)) > (s32)0) goto L_17bde0;
    t6 = (u32)sub_1D8834(r5);
    r0 = t6;
    r1 = 0;
    r14 = 0;
    if (t6 != 0) goto L_17bde0;
    HAND(App_SetTargetFps(*G<u32>(0x2ef870), 0x1e));
    t9 = *G<u32>(*G<u32>(r4 + 0x1c) + 0x18);
    t10 = *G<u32>(t9 + 4);
    t11 = *G<u32>(t10);
    t12 = *G<u32>(t10 + 4);
    t13 = *G<u32>(t10 + 8);
    t14 = ((t12 != 0) ? (((t11 != 0) ? 1 : 0) + 1) : ((t11 != 0) ? 1 : 0));
    t15 = *G<u32>(t10 + 0xc);
    t16 = ((t13 != 0) ? (((t12 != 0) ? (t14 & 0xff) : t14) + 1) : ((t12 != 0) ? (t14 & 0xff) : t14));
    t17 = *G<u32>(t10 + 0x10);
    t18 = ((t15 != 0) ? (((t13 != 0) ? (t16 & 0xff) : t16) + 1) : ((t13 != 0) ? (t16 & 0xff) : t16));
    t19 = *G<u32>(t9);
    t20 = ((t17 != 0) ? (((t15 != 0) ? (t18 & 0xff) : t18) + 1) : ((t15 != 0) ? (t18 & 0xff) : t18));
    t21 = (((((t17 != 0) ? (t20 & 0xff) : t20) | t19) == 0) ? r5 : (((t17 != 0) ? (t20 & 0xff) : t20) | t19));
    if ((((t17 != 0) ? (t20 & 0xff) : t20) | t19) == 0) { t22 = (u32)sub_1F3F0C(t21); }
    *G<u8>(r4 + 0x18) = 2;
    *G<u8>(r4 + 0x19) = r6;
    return 2;
}

// 0x17becc: machine-generated draft
// not decompiled yet: sub_1EA544
GFUNC(0x17becc, u32, sub_17BECC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_1EA544(r0 + 8);
    return ((t1 != 0) ? 1 : t1);
}

// 0x17bfbc: machine-generated draft
// not decompiled yet: sub_17C8F8, sub_1D9B3C, sub_1D9B78, sub_1DA6E4, sub_1E9968, sub_1EAD4C, sub_1F4958, sub_1FCA5C, sub_200B2C, sub_20BDE8, sub_233DE0, sub_29FD50, sub_29FD64
GFUNC(0x17bfbc, u32, sub_17BFBC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f16{}, f17{};
    u32 t11{}, t13{}, t17{}, t2{}, t21{}, t22{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t33{}, t34{}, t36{}, t37{}, t4{}, t41{}, t45{}, t46{}, t47{}, t48{}, t49{}, t6{};
    float t23{};
    bool cnd_17bfe8{};
    const Frame fr(120);   // 120 bytes of locals
    r4 = 0;
    r5 = r0;
    r7 = 0;
    r6 = 0x2d1124;
    r8 = 0x2d1134;
    f17 = 2.0f;
    f16 = 0.0f;
    r9 = 0x2d112c;
L_17bfe8:
    t2 = (u32)sub_1EAD4C(r5 + 8, *G<u32>(r6 + (r4 << 2)));
    t3 = (u32)sub_200B2C(fr + 4, t2);
    t4 = (u32)sub_20BDE8(fr + 0x28, fr + 4);
    t6 = (u32)sub_20BDE8(fr + 0x10, fr + 0x28);
    *G<u32>(fr + 0x38) = *G<u32>(r8 + ((r4 + (r4 << 1)) << 2));
    *G<u32>(fr + 0x3c) = *G<u32>((r8 + ((r4 + (r4 << 1)) << 2)) + 4);
    *G<u32>(fr + 0x40) = *G<u32>((r8 + ((r4 + (r4 << 1)) << 2)) + 8);
    t11 = (u32)sub_1FCA5C(fr + 0x10, fr + 0x38, fr + 0x10);
    t13 = (u32)sub_1EAD4C(r5 + 8, *G<u32>(r6 + (r4 << 2)));
    *G<u32>(fr + 4) = *G<u32>(fr + 0x10);
    *G<u32>(fr + 8) = *G<u32>(fr + 0x14);
    *G<u32>(fr + 0xc) = *G<u32>(fr + 0x18);
    t17 = *G<u32>(fr + 0x28);
    *G<u32>(fr + 0) = r7;
    *G<u32>(fr + 0x44) = t17;
    *G<u32>(fr + 0x48) = *G<u32>(fr + 0x2c);
    *G<u32>(fr + 0x4c) = *G<u32>(fr + 0x30);
    t21 = (u32)sub_1E9968(t13 + 0x1a8, fr + 4, fr + 0x44, 2, *G<float>(r9 + (r4 << 2)) * f17, f16, *G<u32>(fr + 0), 0, f16, 0.0f, 0, 0, 0.0f, f5);
    t22 = xr.r1;
    t23 = xr.s1;
    cnd_17bfe8 = (s32)(r4 + 1) < (s32)2;
    r1 = t22;
    r0 = t21;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f1 = t23;
    r4 = r4 + 1;
    if (cnd_17bfe8) goto L_17bfe8;
    *G<u32>(r5 + 0x20) = 0x13;
    t25 = (u32)sub_1DA6E4(*G<u32>(r5 + 0x1c));
    t26 = *G<u32>(r5 + 0x1c);
    t27 = *G<u32>(0x2ef784);
    t28 = *G<u32>(t26 + 0x1c);
    t29 = *G<u32>(t27);
    t30 = *G<u32>(t28 + 0x4ef0);
    r0 = t29;
    r1 = t30;
    r2 = t27;
    r3 = 0;
    r14 = 0;
    f0 = 0.30000001192092896f;
    r4 = t28 + 0x4ee8;
    if (t30 != 0) {
        t31 = (u32)HAND(Channel_Set2(r0, 0, 0, 2, f0));
        t33 = (u32)HAND(Party_Member(*G<u32>(0x2efa10), 0));
        t34 = *G<u32>(t33);
        if (*G<u32>(((t34 == 0) ? (t33 + 0x360) : t34) + 0x2c) != 0) { t36 = (u32)sub_233DE0(((t34 == 0) ? (t33 + 0x360) : t34)); }
        t37 = (u32)sub_29FD64(r4);
        *G<u32>(fr + 4) = *G<u32>(t37);
        *G<u32>(fr + 8) = *G<u32>(t37 + 4);
        *G<u32>(fr + 0xc) = *G<u32>(t37 + 8);
        t41 = (u32)sub_29FD50(r4);
        *G<u32>(fr + 0x10) = *G<u32>(t41);
        *G<u32>(fr + 0x14) = *G<u32>(t41 + 4);
        *G<u32>(fr + 0x18) = *G<u32>(t41 + 8);
        t45 = (u32)sub_1D9B3C(r4, fr + 0x10);
        t46 = (u32)sub_1D9B78(r4, fr + 4);
        t47 = (u32)sub_1F4958(r4, 0, 0, 0, 1200.0f, f16);
        t48 = (u32)sub_17C8F8(r4, 5, 0, 0, 1.0f);
        r2 = 0;
        r3 = 0;
        r1 = 0;
        r0 = t48;
        r14 = 0;
    } else {
        t49 = (u32)HAND(Channel_Set2(r0, 0, 0, 1, f0));
        r2 = 0;
        r3 = 0;
        r1 = 0;
        r0 = t49;
        r14 = 0;
    }
    *G<u8>(r5 + 0x18) = 1;
    return 1;
}

// 0x17c204: machine-generated draft
// not decompiled yet: sub_1E5F0C, sub_1E9968, sub_1EAD4C, sub_1F3FDC, sub_1F4B80, sub_1F4BF8, sub_1F5174, sub_1FCA5C, sub_200B2C, sub_20BDE8
GFUNC(0x17c204, u32, sub_17C204, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f16{};
    u32 t11{}, t13{}, t18{}, t2{}, t21{}, t22{}, t24{}, t25{}, t26{}, t27{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t35{}, t36{}, t4{}, t6{};
    float t23{};
    bool cnd_17c22c{};
    const Frame fr(120);   // 120 bytes of locals
    r4 = 0;
    r5 = r0;
    r7 = 0;
    r6 = 0x2d1124;
    r8 = 0x2d1134;
    f16 = 0.0f;
    r9 = 0x2d112c;
L_17c22c:
    t2 = (u32)sub_1EAD4C(r5 + 8, *G<u32>(r6 + (r4 << 2)));
    t3 = (u32)sub_200B2C(fr + 4, t2);
    t4 = (u32)sub_20BDE8(fr + 0x2c, fr + 4);
    t6 = (u32)sub_20BDE8(fr + 0x10, fr + 0x2c);
    *G<u32>(fr + 0x38) = *G<u32>(r8 + ((r4 + (r4 << 1)) << 2));
    *G<u32>(fr + 0x3c) = *G<u32>((r8 + ((r4 + (r4 << 1)) << 2)) + 4);
    *G<u32>(fr + 0x40) = *G<u32>((r8 + ((r4 + (r4 << 1)) << 2)) + 8);
    t11 = (u32)sub_1FCA5C(fr + 0x10, fr + 0x38, fr + 0x10);
    t13 = (u32)sub_1EAD4C(r5 + 8, *G<u32>(r6 + (r4 << 2)));
    *G<u32>(fr + 4) = *G<u32>(fr + 0x2c);
    *G<u32>(fr + 8) = *G<u32>(fr + 0x30);
    *G<u32>(fr + 0xc) = *G<u32>(fr + 0x34);
    *G<u32>(fr + 0x44) = *G<u32>(fr + 0x10);
    t18 = *G<u32>(fr + 0x14);
    *G<u32>(fr + 0) = r7;
    *G<u32>(fr + 0x48) = t18;
    *G<u32>(fr + 0x4c) = *G<u32>(fr + 0x18);
    t21 = (u32)sub_1E9968(t13 + 0x1a8, fr + 4, fr + 0x44, 1, *G<float>(r9 + (r4 << 2)), f16, *G<u32>(fr + 0), 0, f16, 0.0f, 0, 0, 0.0f, f5);
    t22 = xr.r1;
    t23 = xr.s1;
    cnd_17c22c = (s32)(r4 + 1) < (s32)2;
    r1 = t22;
    r0 = t21;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f1 = t23;
    r4 = r4 + 1;
    if (cnd_17c22c) goto L_17c22c;
    *G<u32>(r5 + 0x20) = 0x1f;
    t24 = *G<u8>(r5 + 0x19);
    t25 = *G<u32>(0x2ef784);
    t26 = *G<u32>(t25);
    r1 = t25;
    r0 = t24;
    f16 = 0.30000001192092896f;
    r4 = t26;
    if (t24 == 1) goto L_17c34c;
    t27 = (u32)HAND(Channel_Set2(r4, 0, 1, 1, f16));
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r0 = t27;
    r14 = 0;
L_17c338:
    *G<u8>(r5 + 0x18) = 3;
    return 3;
L_17c34c:
    t29 = *G<u32>(*G<u32>(r5 + 0x1c) + 0x1c);
    t30 = (u32)sub_1F4B80(t29 + 0x4ee8);
    t31 = (u32)sub_1F4BF8(t29 + 0x4ee8);
    t32 = (u32)sub_1E5F0C(t29 + 0x4ee8);
    t33 = (u32)sub_1F5174();
    t35 = (u32)sub_1F3FDC(t29 + 0x4ee8, *G<u32>(t33 + 0x10) + 0x14, t32, 1, 0.800000011920929f, 0.0f, 0, 0, 0.0f, 0.0f);
    t36 = (u32)HAND(Channel_Set2(r4, 0, 1, 2, f16));
    r0 = t36;
    r6 = t29 + 0x4ee8;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = t32;
    goto L_17c338;
}

// 0x17c3dc: machine-generated draft
GFUNC(0x17c3dc, u32, sub_17C3DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    bool cnd_17c3f4{}, cnd_17c410{};
    t1 = *G<u32>(r0 + 8);
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r0 + 0x28);
        r2 = t2;
        if ((s32)t2 <= (s32)0) {
            t3 = *G<u32>(r0 + 0x18);
            t4 = ((r1 != 0) ? (((r1 == 0) ? (t3 | 0x10000000) : t3) & 0xefffffff) : ((r1 == 0) ? (t3 | 0x10000000) : t3));
            *G<u32>(r0 + 0x18) = t4;
            cnd_17c3f4 = r1 == 0;
            r1 = t4;
            if (cnd_17c3f4) goto L_17c41c;
            goto L_17c424;
        }
        t5 = *G<u32>(r0 + 0x18);
        cnd_17c410 = r1 != 0;
        r1 = t5;
        if (cnd_17c410) goto L_17c424;
    L_17c41c:
        r1 = r1 | 0x20000000;
        goto L_17c428;
    L_17c424:
        r1 = r1 & 0xdfffffff;
    L_17c428:
        *G<u32>(r0 + 0x18) = r1;
    }
    return r0;
}

// 0x17c460: machine-generated draft
GFUNC(0x17c460, u32, sub_17C460, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    *G<u32>(r0) = 0x2deb80;
    t1 = (u32)HAND(SubObj_Dtor(r0 + 8));
    return HAND(Game_Free(t1 - 8));
}

// 0x17cce0: machine-generated draft
// not decompiled yet: sub_1F3DBC
GFUNC(0x17cce0, u32, sub_17CCE0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    return sub_1F3DBC(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
}

// 0x17cce4: machine-generated draft
// not decompiled yet: sub_1DFD60
GFUNC(0x17cce4, u32, sub_17CCE4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t21{}, t22{}, t3{}, t4{};
    float t2{};
    bool cnd_17cd70{};
    const Frame fr(76, 4);   // 72 bytes of locals, 1 stack arguments
    *G<u32>(fr + 72) = a4;
    t1 = *G<u32>(r0 + 4);
    t2 = *G<float>(fr + 0x48);
    t3 = *G<u32>(t1 + 0x10);
    t4 = *G<u32>(t1 + 0x30);
    *G<u32>(fr + 0x14) = *G<u32>(r1);
    *G<u32>(fr + 0x18) = *G<u32>(r1 + 4);
    *G<u32>(fr + 0x1c) = *G<u32>(r1 + 8);
    *G<u32>(fr + 8) = *G<u32>(t3 + 0x3c);
    *G<u32>(fr + 0xc) = *G<u32>(t3 + 0x40);
    t10 = *G<u32>(t3 + 0x44);
    *G<u32>(fr + 4) = r3;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 0x10) = t10;
    t11 = (u32)sub_1DFD60(t4, fr + 8, fr + 0x14, r2, f0, (float)f2u(t2), *G<u32>(fr + 0), *G<u32>(fr + 4));
    t12 = *G<u32>(r0 + 4);
    r5 = r1;
    r4 = 0;
    r6 = r3;
    r8 = r2;
    f16 = t2;
    f17 = f0;
    r0 = t11;
    r9 = 0;
    r7 = t12;
    r14 = 0;
    r1 = 0;
    r3 = 0;
    r2 = 0;
L_17cd70:
    t13 = *G<u32>((r7 + ((r4 & 0xff) << 2)) + 0x78);
    t14 = *G<u32>(t13 + 0x10);
    t15 = *G<u32>(t13 + 0x30);
    *G<u32>(fr + 8) = *G<u32>(t14 + 0x3c);
    *G<u32>(fr + 0xc) = *G<u32>(t14 + 0x40);
    *G<u32>(fr + 0x10) = *G<u32>(t14 + 0x44);
    *G<u32>(fr + 0x14) = *G<u32>(r5);
    *G<u32>(fr + 0x18) = *G<u32>(r5 + 4);
    t21 = *G<u32>(r5 + 8);
    *G<u32>(fr + 4) = r6;
    *G<u32>(fr + 0) = r9;
    *G<u32>(fr + 0x1c) = t21;
    t22 = (u32)sub_1DFD60(t15, fr + 8, fr + 0x14, r8, f17, (float)f2u(f16), *G<u32>(fr + 0), *G<u32>(fr + 4));
    cnd_17cd70 = (s32)(r4 + 1) < (s32)3;
    r0 = t22;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_17cd70) goto L_17cd70;
    return r0;
}

// 0x17cdec: machine-generated draft
// not decompiled yet: sub_1D83AC, sub_1F2EA0, sub_1F3DBC
GFUNC(0x17cdec, u32, sub_17CDEC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    float f16{};
    u32 t1{}, t3{}, t4{}, t5{}, t6{};
    t1 = *G<u8>(r0 + 0xc);
    *G<u32>(r0) = 0x2dec00;
    r4 = r0;
    r2 = 0x2dec00;
    r1 = t1;
    f16 = 0.0f;
    if (t1 != 0) {
        t3 = (u32)sub_1D83AC(*G<u32>(r4 + 4), 0, 0, 0, f16);
        *G<u8>(r4 + 0xc) = 0;
        r5 = 0;
        r0 = t3;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    t4 = *G<u32>(r4 + 4);
    r0 = t4;
    if (t4 != 0) {
        t5 = (u32)sub_1F2EA0(r0, 6, 0, 0, f16, f1, 0, 0, f2, f3);
        r1 = 0;
        r0 = t5;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t6 = (u32)sub_1F3DBC(r4, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return HAND(Game_Free(t6));
}

// 0x17d4ac: machine-generated draft
// not decompiled yet: sub_202F60
GFUNC(0x17d4ac, u32, sub_17D4AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_202F60(r0);
    return HAND(Game_Free(t1));
}

// 0x17d4bc: machine-generated draft
// not decompiled yet: sub_12687C, sub_16A168, sub_1D82F8, sub_203068, sub_203168, sub_203380, sub_2033E8, sub_20344C, sub_20A01C, sub_20A094, sub_20A618
GFUNC(0x17d4bc, u32, sub_17D4BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{}, r14{};
    float f16{}, f17{};
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t19{};
    const Frame fr(224);   // 224 bytes of locals
    if (r1 != 0) return r0;
    t2 = *G<u8>(*G<u32>(0x2ef870) + 0x120);
    t3 = *G<u32>(0x2ef784);
    t4 = ((t2 == 2) ? 0 : ((t2 != 2) ? 1 : r5)) + (((t2 == 2) ? 0 : ((t2 != 2) ? 1 : r5)) << 2);
    t5 = *G<u8>((r0 + ((t2 == 2) ? 0 : ((t2 != 2) ? 1 : r5))) + 4);
    r6 = r3;
    r7 = r0;
    r10 = 0;
    r8 = r0 + ((t2 == 2) ? 0 : ((t2 != 2) ? 1 : r5));
    r1 = t4;
    r2 = t5;
    r4 = (t3 + (t4 << 2)) + 0x18;
    r9 = (t3 + (t4 << 2)) + 0x40;
    r0 = t3 + (t4 << 2);
    r5 = ((t2 == 2) ? 0 : ((t2 != 2) ? 1 : r5));
    if (t5 != 0) {
        t6 = (u32)sub_20A094();
        t7 = (u32)sub_20A01C(r4, 0x190, 0xf0);
        t8 = (u32)sub_16A168(r9, 0x190, 0xf0);
        *G<u8>(r8 + 4) = r10;
        return t8;
    }
    t9 = (u32)sub_1D82F8();
    f17 = 0.78125f;
    f16 = 0.9375f;
    r0 = t9;
    r1 = fr + 0x10;
    r14 = 0;
    if ((fr + 0x10) != t9) {
        t10 = *G<u32>(r0);
        t11 = *G<u32>(r0 + 4);
        t12 = *G<u32>(r0 + 8);
        t13 = *G<u32>(r0 + 0xc);
        t14 = *G<u32>(r0 + 0x10);
        t15 = *G<u32>(r0 + 0x14);
        *G<u32>(fr + 0x20) = t14;
        *G<u32>(fr + 0x24) = t15;
        *G<u32>(fr + 0x10) = t10;
        *G<u32>(fr + 0x14) = t11;
        *G<u32>(fr + 0x18) = t12;
        *G<u32>(fr + 0x1c) = t13;
        r1 = t10;
        r2 = t11;
        r3 = t12;
        r12 = t13;
        r9 = fr + 0x10;
        r8 = t14;
        r0 = t15;
    }
    *G<float>(fr + 0x10) = *G<float>(fr + 0x10) * f16;
    *G<float>(fr + 0x1c) = *G<float>(fr + 0x1c) * f16;
    *G<float>(fr + 0x14) = *G<float>(fr + 0x14) * f17;
    t19 = *G<float>(fr + 0x20);
    *G<float>(fr + 0x20) = t19 * f17;
    *G<u8>(fr + 0x94) = 0xff;
    *G<u8>(fr + 0x95) = 0xff;
    *G<u8>(fr + 0x96) = 0xff;
    *G<u8>(fr + 0x97) = 0xff;
    t20 = *G<u8>(r6 + 0x350);
    r1 = ((t20 == 1) ? r6 : 0xff);
    f0 = t19 * f17;
    r0 = t20;
    r8 = ((t20 == 1) ? (r6 + 0x110) : r8);
    if (t20 != 1) {
        r1 = r6;
        r8 = ((r0 == 2) ? (r6 + 0x150) : ((r0 != 2) ? (r6 + 0x40) : r8));
    }
    r2 = fr + 0x28;
    r1 = ((r0 == 1) ? (r1 + 0x290) : r1);
    if (r0 != 1) {
        t21 = ((r0 == 2) ? (((r0 != 2) ? (r1 + 0x80) : r1) + 0x2c0) : ((r0 != 2) ? (r1 + 0x80) : r1));
        r1 = t21;
    }
    t22 = (u32)sub_20A618(r2, r1);
    t23 = (u32)sub_12687C(fr + 0x60, 0x7a, 0, 0, 1.5707963705062866f);
    t24 = (u32)sub_20344C(fr + 0x28, fr + 0x60, fr + 0x28);
    t25 = *G<u32>(r4 + 0x10);
    t26 = *G<u32>((r7 + (r5 << 2)) + 8);
    t27 = *G<u16>(r4 + 8);
    t28 = *G<u16>(r4 + 0xa);
    *G<u32>(fr + 0) = fr + 0x94;
    *G<u32>(fr + 4) = r10;
    *G<u32>(fr + 8) = r10;
    t29 = (u32)sub_2033E8(t26, r10, r8, fr + 0x28, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(fr + 0) = r10;
    t30 = (u32)sub_203380(t26, t25, t28, t27, 0.0f, 0.0f, *G<u32>(fr + 0));
    *G<float>(fr + 0xa8) = -120.0f;
    *G<float>(fr + 0xac) = -200.0f;
    *G<float>(fr + 0xb0) = 240.0f;
    *G<float>(fr + 0xb4) = 400.0f;
    t31 = (u32)sub_203168(t26, fr + 0xa8, fr + 0xb0, fr + 0x10);
    t32 = (u32)sub_203068(t26, 1);
    return t32;
}

// 0x17d6ec: machine-generated draft
GFUNC(0x17d6ec, u32, sub_17D6EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x17d6f0: machine-generated draft
GFUNC(0x17d6f0, u32, sub_17D6F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x17d6f4: machine-generated draft
GFUNC(0x17d6f4, u32, sub_17D6F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(r1 + 1);
    r1 = t1;
    if (t1 != 0) {
        *G<u8>(r0 + 4) = 1;
        *G<u8>(r0 + 5) = 1;
        r1 = 1;
    }
    return r0;
}

// 0x17d710: machine-generated draft
GFUNC(0x17d710, u32, sub_17D710, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r14{};
    u32 t1{}, t4{}, t5{}, t8{};
    t1 = *G<u32>(r0 + 8);
    *G<u32>(r0) = 0x2dec30;
    r2 = 0x2dec30;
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

// 0x17d78c: machine-generated draft
GFUNC(0x17d78c, u32, sub_17D78C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return HAND(Game_Free(r0));
}

// 0x17e35c: machine-generated draft
GFUNC(0x17e35c, u32, sub_17E35C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x17e360: machine-generated draft
GFUNC(0x17e360, u32, sub_17E360, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x17e368: machine-generated draft
// not decompiled yet: sub_17EC78, sub_1D7488, sub_1EABF0, sub_1EAD4C, sub_1EAD9C, sub_1FCA48, sub_200B2C, sub_205580, sub_20BDE8
GFUNC(0x17e368, u32, sub_17E368, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t15{}, t17{}, t18{}, t19{}, t2{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t29{}, t3{}, t30{}, t31{}, t36{}, t38{}, t39{}, t4{}, t40{}, t42{}, t5{}, t6{}, t8{}, t9{};
    float t41{};
    bool cnd_17e560{}, cnd_17e56c{}, cnd_17e58c{};
    const Frame fr(72);   // 72 bytes of locals
    t1 = (u32)sub_1EAD9C(r0 + 0xc, 0x46, 0);
    t2 = (u32)sub_1EAD9C(r0 + 0x1c, 0x49, 0);
    t3 = (u32)sub_1EAD9C(r0 + 0x2c, 0x48, 0);
    t4 = (u32)sub_1EAD9C(r0 + 0x3c, 0x4a, 0);
    t5 = (u32)sub_1EAD9C(r0 + 0x4c, 0x47, 0);
    t6 = (u32)sub_1EAD4C(r0 + 0xc, 0x213);
    t8 = (u32)sub_1EABF0(*G<u32>(0x2ef830), t6, 1);
    t9 = (u32)sub_1EAD4C(r0 + 0xc, 0x208);
    *G<u32>(t9 + 0x4bc) = r0;
    *G<u32>(t9 + 0x4c4) = 0x17e7bc;
    r8 = r0;
    r2 = 0;
    r1 = 0x17e7bc;
    r3 = 0;
    r14 = 0;
    r9 = 0x2ec8d0;
    r6 = 1;
    r10 = 1;
    r11 = 0;
    r0 = t9 + 0x4bc;
L_17e40c:
    r0 = (r6 - 1) + ((r6 - 1) << 1);
    r4 = 0;
    r7 = ((r6 - 1) + ((r6 - 1) << 1)) + r8;
L_17e41c:
    t10 = *G<u32>(r9);
    t12 = *G<u32>(*G<u32>(t10 + 0x100));
    if (t12 > r6) { *G<u32>(t10 + 0x108) = r6; }
    if (t12 > r6) { *G<u8>(t10 + 0x110) = r10; }
    t13 = (u32)HAND(Cursor_ElementAddr(t10 + 0xfc, ((t12 <= r6) ? 0xffffffff : r6)));
    *G<u32>(t10 + 0x10c) = t13;
    t14 = *G<u16>((t13 + (r4 << 2)) + 4);
    r0 = ((t14 == 0) ? 3 : t14);
    r1 = r7 + r4;
    r5 = t10 + 0xfc;
    r2 = 0;
    r14 = 0;
    if (t14 != 0) {
        *G<u8>(fr + 0x14) = r11;
        t15 = *G<u32>(r9);
        t17 = *G<u32>(*G<u32>(t15 + 0x100));
        if (t17 > r6) { *G<u32>(t15 + 0x108) = r6; }
        if (t17 > r6) { *G<u8>(t15 + 0x110) = r10; }
        t18 = (u32)HAND(Cursor_ElementAddr(t15 + 0xfc, ((t17 <= r6) ? 0xffffffff : r6)));
        *G<u32>(t15 + 0x10c) = t18;
        t19 = *G<u16>((t18 + (r4 << 2)) + 4);
        HAND(Table_ReadBytes(*G<u32>(0x2ef478), 0x4e, t19, fr + 0x14));
        t21 = *G<u8>(fr + 0x14);
        r0 = t21;
        r1 = 0;
        r5 = t15 + 0xfc;
        r2 = 0;
        r14 = 0;
        r3 = 0;
        if (t21 != 0) {
            *G<u8>((r7 + r4) + 0x60) = r10;
            r0 = r7 + r4;
            if (r4 != 1) {
                if (r4 == 2) goto L_17e4ec;
                goto L_17e560;
            }
            t22 = *G<u8>(r7 + 0x60);
            r0 = t22;
            if (t22 != 0) goto L_17e560;
            goto L_17e50c;
        L_17e4ec:
            t23 = *G<u8>(r7 + 0x60);
            r0 = t23;
            if (t23 == 0) goto L_17e50c;
        L_17e4f8:
            t24 = *G<u8>(r7 + 0x61);
            if (t24 == 0) { *G<u8>(r7 + 0x61) = ((t24 == 0) ? 2 : t24); }
            r0 = ((t24 == 0) ? 2 : t24);
            goto L_17e56c;
        L_17e50c:
            *G<u8>(r7 + 0x60) = 2;
            r0 = 2;
            if (r4 == 2) goto L_17e4f8;
            goto L_17e560;
        }
        if (r4 != 0) {
            t25 = *G<u8>(r7 + 0x60);
            r0 = t25;
            if (t25 == 1) goto L_17e554;
            if (r4 == 1) goto L_17e548;
        }
        t26 = *G<u8>(r7 + 0x61);
        r0 = t26;
        if (t26 == 1) goto L_17e554;
    L_17e548:
        *G<u8>((r7 + r4) + 0x60) = r11;
        r0 = r7 + r4;
        goto L_17e560;
    L_17e554:
        r1 = r7 + r4;
        r0 = 2;
    }
    *G<u8>(r1 + 0x60) = r0;
L_17e560:
    cnd_17e560 = (s32)(r4 + 1) < (s32)3;
    r4 = r4 + 1;
    if (cnd_17e560) goto L_17e41c;
L_17e56c:
    cnd_17e56c = (s32)(r6 + 1) < (s32)0x2e;
    r6 = r6 + 1;
    if (cnd_17e56c) goto L_17e40c;
    t27 = (u32)sub_17EC78(r8, 0, 0, 0, f0, 0.0f, 0, 0, f2, f3);
    r0 = t27;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = 0x2d1544;
    r4 = 0;
    r9 = 0x2d1554;
L_17e58c:
    t29 = (u32)sub_1EAD4C(r8 + 0xc, *G<u32>(r7 + (r4 << 2)));
    t30 = (u32)sub_200B2C(fr + 0x14, t29);
    t31 = (u32)sub_20BDE8((r8 + ((r4 + (r4 << 1)) << 2)) + 0x1f8, fr + 0x14);
    *G<u32>(fr + 8) = *G<u32>(r9 + ((r4 + (r4 << 1)) << 2));
    *G<u32>(fr + 0xc) = *G<u32>((r9 + ((r4 + (r4 << 1)) << 2)) + 4);
    *G<u32>(fr + 0x10) = *G<u32>((r9 + ((r4 + (r4 << 1)) << 2)) + 8);
    t36 = (u32)sub_1FCA48(fr + 0x14, (r8 + ((r4 + (r4 << 1)) << 2)) + 0x1f8, fr + 8);
    t38 = (u32)sub_1EAD4C(r8 + 0xc, *G<u32>(r7 + (r4 << 2)));
    t39 = (u32)sub_205580(t38, fr + 0x14);
    t40 = xr.r1;
    t41 = xr.s0;
    cnd_17e58c = (s32)(r4 + 1) < (s32)2;
    r1 = t40;
    r0 = t39;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = r4 + (r4 << 1);
    r6 = r8 + ((r4 + (r4 << 1)) << 2);
    f0 = t41;
    r4 = r4 + 1;
    if (cnd_17e58c) goto L_17e58c;
    t42 = (u32)sub_1D7488(r8, 0, 0);
    return 1;
}

// 0x17e63c: machine-generated draft
// not decompiled yet: sub_1D733C, sub_1EAA14, sub_1EAAAC
GFUNC(0x17e63c, u32, sub_17E63C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t2{}, t3{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r0 + 0x5c);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_1D733C(r0);
        t3 = *G<u32>(r4 + 0x5c);
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t3 != 0) {
            t6 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
            r1 = 0;
            r0 = t6;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    t7 = (u32)sub_1EAAAC(r4 + 0xc, 0);
    t8 = (u32)sub_1EAA14(r4 + 0xc);
    t9 = (u32)sub_1EAAAC(r4 + 0x1c, 0);
    t10 = (u32)sub_1EAA14(r4 + 0x1c);
    t11 = (u32)sub_1EAAAC(r4 + 0x2c, 0);
    t12 = (u32)sub_1EAA14(r4 + 0x2c);
    t13 = (u32)sub_1EAAAC(r4 + 0x3c, 0);
    t14 = (u32)sub_1EAA14(r4 + 0x3c);
    t15 = (u32)sub_1EAAAC(r4 + 0x4c, 0);
    return sub_1EAA14(r4 + 0x4c);
}

// 0x17e6e4: machine-generated draft
// not decompiled yet: sub_1D7334, sub_1EAD4C
GFUNC(0x17e6e4, u32, sub_17E6E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t2{}, t3{}, t4{}, t5{}, t6{}, t8{};
    t2 = (u32)sub_1D7334(*G<u32>(r0 + 0x5c), 0, 0, r3, 0.0f, 0.0f, 0, 0, 0.0f, f3);
    t3 = *G<u32>(r0 + 0x1f0);
    t4 = *G<u8>(t3 + 0x4c);
    r4 = r0;
    r1 = t4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t3;
    if (t4 == 0) {
        t5 = *G<u32>(r0 + 0x1c);
        r0 = t5;
        if (t5 != 1) {
            t6 = (u32)sub_1EAD4C(r4 + 0xc, 0x208);
            r1 = *G<u32>(t6 + 0x5a8) | 8;
            r0 = t6;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_17e73c;
        }
    }
    t8 = (u32)sub_1EAD4C(r4 + 0xc, 0x208);
    r1 = *G<u32>(t8 + 0x5a8) & 0xfffffff7;
    r0 = t8;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_17e73c:
    *G<u32>(r0 + 0x5a8) = r1;
    return r0;
}

// 0x17e744: machine-generated draft
// not decompiled yet: sub_1EA544
GFUNC(0x17e744, u32, sub_17E744, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = (u32)sub_1EA544(r0 + 0xc);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_1EA544(r4 + 0x1c);
        r0 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t2 != 0) {
            t3 = (u32)sub_1EA544(r4 + 0x2c);
            r0 = t3;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t3 != 0) {
                t4 = (u32)sub_1EA544(r4 + 0x3c);
                r0 = t4;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t4 != 0) {
                    t5 = (u32)sub_1EA544(r4 + 0x4c);
                    r0 = ((t5 != 0) ? 1 : t5);
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
            }
        }
    }
    return r0;
}

// 0x17ef48: machine-generated draft
// not decompiled yet: sub_1E9968, sub_1EAD4C, sub_1FCA48, sub_20BDE8
GFUNC(0x17ef48, u32, sub_17EF48, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f16{};
    u32 t10{}, t11{}, t18{}, t19{}, t4{}, t5{}, t7{};
    float t20{};
    bool cnd_17ef70{};
    const Frame fr(120);   // 120 bytes of locals
    r4 = 0;
    r5 = r0;
    r7 = 0;
    r8 = 0x2d1554;
    r9 = 0x2d1544;
    f16 = 0.0f;
    r10 = 0x2d154c;
L_17ef70:
    *G<u32>(fr + 0x38) = *G<u32>(r8 + ((r4 + (r4 << 1)) << 2));
    *G<u32>(fr + 0x3c) = *G<u32>((r8 + ((r4 + (r4 << 1)) << 2)) + 4);
    *G<u32>(fr + 0x40) = *G<u32>((r8 + ((r4 + (r4 << 1)) << 2)) + 8);
    t4 = (u32)sub_1FCA48(fr + 4, (r5 + ((r4 + (r4 << 1)) << 2)) + 0x1f8, fr + 0x38);
    t5 = (u32)sub_20BDE8(fr + 0x2c, fr + 4);
    t7 = (u32)sub_20BDE8(fr + 0x1c, (r5 + ((r4 + (r4 << 1)) << 2)) + 0x1f8);
    t10 = (u32)sub_1EAD4C(r5 + 0xc, *G<u32>(r9 + (r4 << 2)));
    t11 = *G<u32>(fr + 0x2c);
    *G<u32>(fr + 0) = r7;
    *G<u32>(fr + 4) = t11;
    *G<u32>(fr + 8) = *G<u32>(fr + 0x30);
    *G<u32>(fr + 0xc) = *G<u32>(fr + 0x34);
    *G<u32>(fr + 0x44) = *G<u32>(fr + 0x1c);
    *G<u32>(fr + 0x48) = *G<u32>(fr + 0x20);
    *G<u32>(fr + 0x4c) = *G<u32>(fr + 0x24);
    t18 = (u32)sub_1E9968(t10 + 0x1a8, fr + 4, fr + 0x44, 2, *G<float>(r10 + (r4 << 2)), f16, *G<u32>(fr + 0), 0, f16, 0.0f, 0, 0, 0.0f, f5);
    t19 = xr.r1;
    t20 = xr.s1;
    cnd_17ef70 = (s32)(r4 + 1) < (s32)2;
    r1 = t19;
    r2 = 0;
    r0 = t18;
    r6 = r5 + ((r4 + (r4 << 1)) << 2);
    r3 = 0;
    r14 = 0;
    f1 = t20;
    r4 = r4 + 1;
    if (cnd_17ef70) goto L_17ef70;
    return r0;
}

// 0x17f040: machine-generated draft
// not decompiled yet: sub_1E9968, sub_1EAD4C, sub_1FCA48, sub_20BDE8
GFUNC(0x17f040, u32, sub_17F040, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t11{}, t18{}, t19{}, t6{}, t7{};
    float t20{};
    bool cnd_17f068{};
    const Frame fr(128);   // 128 bytes of locals
    r4 = 0;
    r5 = r0;
    r8 = 0;
    r9 = 0x2d1554;
    r10 = 0x2d1544;
    f16 = 0.0f;
    r11 = 0x2d154c;
L_17f068:
    t1 = (u32)sub_20BDE8(fr + 0x2c, (r5 + ((r4 + (r4 << 1)) << 2)) + 0x1f8);
    *G<u32>(fr + 0x38) = *G<u32>(r9 + ((r4 + (r4 << 1)) << 2));
    *G<u32>(fr + 0x3c) = *G<u32>((r9 + ((r4 + (r4 << 1)) << 2)) + 4);
    *G<u32>(fr + 0x40) = *G<u32>((r9 + ((r4 + (r4 << 1)) << 2)) + 8);
    t6 = (u32)sub_1FCA48(fr + 4, (r5 + ((r4 + (r4 << 1)) << 2)) + 0x1f8, fr + 0x38);
    t7 = (u32)sub_20BDE8(fr + 0x1c, fr + 4);
    t10 = (u32)sub_1EAD4C(r5 + 0xc, *G<u32>(r10 + (r4 << 2)));
    t11 = *G<u32>(fr + 0x2c);
    *G<u32>(fr + 0) = r8;
    *G<u32>(fr + 4) = t11;
    *G<u32>(fr + 8) = *G<u32>(fr + 0x30);
    *G<u32>(fr + 0xc) = *G<u32>(fr + 0x34);
    *G<u32>(fr + 0x44) = *G<u32>(fr + 0x1c);
    *G<u32>(fr + 0x48) = *G<u32>(fr + 0x20);
    *G<u32>(fr + 0x4c) = *G<u32>(fr + 0x24);
    t18 = (u32)sub_1E9968(t10 + 0x1a8, fr + 4, fr + 0x44, 1, *G<float>(r11 + (r4 << 2)), f16, *G<u32>(fr + 0), 0, f16, 0.0f, 0, 0, 0.0f, f5);
    t19 = xr.r1;
    t20 = xr.s1;
    cnd_17f068 = (s32)(r4 + 1) < (s32)2;
    r6 = r4 + (r4 << 1);
    r0 = t18;
    r7 = r5 + ((r4 + (r4 << 1)) << 2);
    r1 = t19;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    f1 = t20;
    r4 = r4 + 1;
    if (cnd_17f068) goto L_17f068;
    return r0;
}

// 0x17f138: machine-generated draft
GFUNC(0x17f138, u32, sub_17F138, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x17f1cc: machine-generated draft
GFUNC(0x17f1cc, u32, sub_17F1CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    *G<u32>(r0) = 0x2dec94;
    t1 = (u32)HAND(SubObj_Dtor(r0 + 0x4c));
    t2 = (u32)HAND(SubObj_Dtor(t1 - 0x10));
    t3 = (u32)HAND(SubObj_Dtor(t2 - 0x10));
    t4 = (u32)HAND(SubObj_Dtor(t3 - 0x10));
    t5 = (u32)HAND(SubObj_Dtor(t4 - 0x10));
    return HAND(Game_Free(t5 - 0xc));
}

// 0x17f20c: machine-generated draft
// not decompiled yet: sub_1E6B70, sub_1EAC14, sub_1EAD4C, sub_1EAD9C, sub_1F27E4, sub_1F293C, sub_1FCA48, sub_200B2C, sub_2054A8, sub_205580, sub_209394, sub_20BDE8
GFUNC(0x17f20c, u32, sub_17F20C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t16{}, t18{}, t20{}, t22{}, t23{}, t25{}, t26{}, t27{}, t3{}, t32{}, t34{}, t35{}, t36{}, t38{}, t39{}, t4{}, t40{}, t41{}, t5{}, t7{}, t8{};
    float t37{};
    bool cnd_17f2d0{}, cnd_17f330{};
    const Frame fr(184);   // 184 bytes of locals
    t1 = (u32)sub_1EAD9C(r0 + 0xc, 0x45, 0);
    t3 = (u32)sub_209394(*G<u32>(r0 + 0xc), 0);
    t4 = (u32)sub_1EAD4C(r0 + 0xc, 0x1f5);
    t5 = (u32)sub_2054A8(t4, 0);
    t7 = (u32)sub_1EAD4C(r0 + 0xc, 0x1f4);
    t8 = (u32)sub_2054A8(t7, 0);
    t10 = (u32)sub_1EAD4C(r0 + 0xc, 0x1f6);
    t11 = (u32)sub_2054A8(t10, 0);
    t13 = (u32)HAND(Game_Alloc_B(0x54));
    r5 = r0;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    r8 = 0x1f5;
    r0 = t13;
    if (t13 != 0) {
        t14 = (u32)sub_1EAC14(r0, 6, 0x18);
        r2 = 0x18;
        r1 = 0;
        r0 = t14;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r5 + 0x40) = r0;
    t16 = (u32)HAND(HandlePool_Add(*G<u32>(0x2ed2a0), r0, 0));
    t18 = *G<u32>(*G<u32>(r5 + 0x40) + 4);
    HAND(HandlePool_Begin(*G<u32>(0x2ed2a0), t18, 1));
    r4 = 0;
    r1 = 0;
    r2 = 0;
    r0 = 0;
    r3 = 0;
    r14 = 0;
    r7 = 0x2ef478;
    r6 = 1;
L_17f2d0:
    t20 = (u32)sub_1F293C(fr + 0x18);
    *G<u32>(t20 + 0x38) = 0;
    *G<u32>(t20 + 0x3c) = 0;
    *G<u32>(fr + 0) = r6;
    t22 = (u32)sub_1F27E4(*G<u32>(r7), (u32)(u16)r4, fr + 8, 0, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    t23 = *G<u8>(fr + 0x6d);
    *G<u32>((r5 + (r4 << 3)) + 0x68) = t23;
    *G<u32>((r5 + (r4 << 3)) + 0x6c) = r4;
    cnd_17f2d0 = (r4 + 1) < 0x9e;
    r0 = (r5 + (r4 << 3)) + 0x68;
    r1 = t23;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    r4 = r4 + 1;
    if (cnd_17f2d0) goto L_17f2d0;
    r9 = 0x2d156c;
    f16 = -0.25f;
    f17 = -0.18000000715255737f;
    r4 = 0;
    r10 = 0x2d157c;
L_17f330:
    t25 = (u32)sub_1EAD4C(r5 + 0xc, *G<u32>(r9 + (r4 << 2)));
    t26 = (u32)sub_200B2C(fr + 0x18, t25);
    t27 = (u32)sub_20BDE8((r5 + ((r4 + (r4 << 1)) << 2)) + 0x7d0, fr + 0x18);
    if ((r4 == 0) || (r4 == 1)) { *G<float>((r5 + ((r4 + (r4 << 1)) << 2)) + 0x7d8) = f16; }
    if ((r4 != 0) && (r4 != 1)) { *G<float>((r5 + ((r4 + (r4 << 1)) << 2)) + 0x7d8) = f17; }
    *G<u32>(fr + 8) = *G<u32>(r10 + ((r4 + (r4 << 1)) << 2));
    *G<u32>(fr + 0xc) = *G<u32>((r10 + ((r4 + (r4 << 1)) << 2)) + 4);
    *G<u32>(fr + 0x10) = *G<u32>((r10 + ((r4 + (r4 << 1)) << 2)) + 8);
    t32 = (u32)sub_1FCA48(fr + 0x18, (r5 + ((r4 + (r4 << 1)) << 2)) + 0x7d0, fr + 8);
    t34 = (u32)sub_1EAD4C(r5 + 0xc, *G<u32>(r9 + (r4 << 2)));
    t35 = (u32)sub_205580(t34, fr + 0x18);
    t36 = xr.r1;
    t37 = xr.s0;
    cnd_17f330 = (s32)(r4 + 1) < (s32)4;
    r1 = t36;
    r0 = t35;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = r4 + (r4 << 1);
    r6 = r5 + ((r4 + (r4 << 1)) << 2);
    f0 = t37;
    r4 = r4 + 1;
    if (cnd_17f330) goto L_17f330;
    t38 = (u32)sub_1EAD4C(r5 + 0xc, r8);
    t39 = (u32)sub_1E6B70(t38, 7, 0xf, 0, f0, f1, 0, 0, f2, f3);
    t40 = (u32)sub_1EAD4C(r5 + 0xc, 0x1f4);
    t41 = (u32)sub_1E6B70(t40, 7, 0x10, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<float>(r5 + 0x48) = 0.0f;
    return 1;
}

// 0x17f42c: machine-generated draft
// not decompiled yet: sub_1EAA14, sub_1EAAAC
GFUNC(0x17f42c, u32, sub_17F42C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_1EAAAC(r0 + 0xc, 0);
    return sub_1EAA14(r0 + 0xc);
}

// 0x17f44c: machine-generated draft
// not decompiled yet: sub_12B420, sub_1D70E0, sub_1E9A50, sub_1EAD4C, sub_1EE12C, sub_1F34A4, sub_2035F4, sub_205430, sub_209970
GFUNC(0x17f44c, u32, sub_17F44C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t10{}, t14{}, t15{}, t18{}, t19{}, t2{}, t20{}, t21{}, t23{}, t24{}, t25{}, t26{}, t28{}, t3{}, t31{}, t33{}, t34{}, t35{}, t36{}, t37{}, t40{}, t42{}, t45{}, t47{}, t48{}, t49{}, t5{}, t50{}, t6{}, t8{};
    float t11{}, t12{}, t29{}, t43{}, t51{}, t52{}, t53{}, t54{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = (u32)sub_1EAD4C(r0 + 0xc, 0x1f8);
    t2 = (u32)sub_1D70E0(t1 + 0x1a8);
    r4 = r0;
    r1 = 0;
    f16 = f0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0;
    r0 = t2;
    if (t2 == 0) {
        t3 = *G<u8>(r4 + 8);
        if (t3 == 1) { *G<u8>(r4 + 8) = ((t3 == 1) ? 2 : t3); }
        r0 = ((t3 == 1) ? 2 : t3);
        if (t3 != 1) {
            if (r0 == 3) { *G<u8>(r4 + 8) = r5; }
        }
    }
    t5 = *G<u8>(*G<u32>(r4 + 0x44) + 0x1f4);
    r0 = t5;
    if (t5 != 0) goto L_17f628;
    t6 = *G<u32>(r4 + 0x24);
    r0 = t6;
    if (t6 != 0) {
        t8 = *G<u8>(*G<u32>(0x2ef708) + 0x1c);
        r1 = t8;
        if (t8 != 0) goto L_17f628;
        *G<float>(r4 + 0x34) = *G<float>(r4 + 0x34) - 0.004999999888241291f;
        t10 = (u32)sub_2035F4(r0, r4 + 0x30);
        t11 = *G<float>(r4 + 0x20);
        t12 = (((s32)f2u(t11) >= (s32)0x3f800000) ? 1.0f : (((s32)f2u(t11) < (s32)0x3f800000) ? (t11 + 0.05000000074505806f) : 0.05000000074505806f));
        *G<float>(r4 + 0x20) = t12;
        t14 = (u32)sub_1F34A4(*G<u32>(r4 + 0x24), 0, 0, 0, t12);
        t15 = *G<u32>(r4 + 0x24);
        t18 = vcallx(t15, 3, *G<u32>(*G<u32>(t15) + 0xc), 0, 0, f16);
        t54 = xr.s3;
        t53 = xr.s2;
        t52 = xr.s1;
        t51 = xr.s0;
        t19 = *G<u32>(r4 + 0x28);
        f0 = t51;
        f1 = t52;
        r1 = 0;
        r0 = t19;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f2 = t53;
        f3 = t54;
        if (t19 == 0) {
            t20 = *G<u32>(r4 + 0x5c);
            r0 = t20;
            if (t20 != 1) goto L_17f628;
            t21 = *G<u32>(r4 + 0x64);
            if (t21 != 2) { *G<u32>(r4 + 0x64) = ((t21 != 2) ? (t21 + 1) : t21); }
            r0 = ((t21 != 2) ? (t21 + 1) : t21);
            if (t21 != 2) goto L_17f628;
            t23 = (u32)sub_1EE12C(*G<u32>(r4 + 0x24), 0, r2, r3, 0.0f, f1, 0, 0, f2, f3);
            r0 = t23;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    t24 = *G<u32>(r4 + 0x28);
    r0 = t24;
    if ((s32)t24 <= (s32)1) goto L_17f628;
    t25 = (u32)sub_1EAD4C(r4 + 0xc, 0x1f6);
    t26 = (u32)sub_1D70E0(t25 + 0x1a8);
    r1 = 0;
    r0 = t26;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t26 != 0) goto L_17f628;
    t28 = (u32)sub_205430(*G<u32>(0x2ef77c));
    t29 = xr.s0;
    r8 = 0x2ef77c;
    r0 = t28;
    r1 = 0;
    r14 = 0;
    f0 = t29;
    r9 = 0x2efa88;
    r7 = 0x1f7;
    f16 = -1.0f;
    f17 = 0.0f;
    r6 = 1;
    if ((t28 & 0x200) == 0) goto L_17f634;
    t31 = (u32)sub_12B420(*G<u32>(r9), 0x29, r2, 0, f0, f1, 0, 0, f2, f3);
    t33 = (u32)sub_1EAD4C(r4 + 0xc, r6 + 0x1f4);
    t34 = (u32)sub_209970(t33, 7, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
    t35 = *G<u32>(r4 + 0x2c);
    if ((s32)t35 <= (s32)0) { t36 = *G<u32>(r4 + 0x28); }
    if ((s32)t35 > (s32)0) { *G<u32>(r4 + 0x2c) = (((s32)t35 <= (s32)0) ? t36 : t35) - 1; }
    r0 = (((s32)t35 <= (s32)0) ? t36 : t35) - 1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((s32)t35 > (s32)0) goto L_17f5f0;
L_17f5ec:
    *G<u32>(r4 + 0x2c) = r0;
L_17f5f0:
    t37 = (u32)sub_1EAD4C(r4 + 0xc, r7);
    *G<u32>(fr + 0) = r5;
    *G<u32>(fr + 4) = r5;
    *G<u32>(fr + 8) = r5;
    *G<u32>(fr + 0xc) = r6;
    t40 = (u32)sub_1E9A50(t37, 7, *G<u32>((r4 + (*G<u32>(r4 + 0x2c) << 2)) + 0x558), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u8>(r4 + 0x62) = r6;
    r1 = 0;
    r0 = t40;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_17f628:
    return r0;
L_17f634:
    t42 = (u32)sub_205430(*G<u32>(r8));
    t43 = xr.s0;
    r0 = t42;
    r1 = 0;
    r14 = 0;
    f0 = t43;
    if ((t42 & 0x100) == 0) goto L_17f628;
    t45 = (u32)sub_12B420(*G<u32>(r9), 0x29, r2, 0, f0, f1, 0, 0, f2, f3);
    t47 = (u32)sub_1EAD4C(r4 + 0xc, 0x1f4);
    t48 = (u32)sub_209970(t47, 7, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
    t49 = *G<u32>(r4 + 0x28);
    t50 = *G<u32>(r4 + 0x2c);
    if ((t49 - 1) == t50) { *G<u32>(r4 + 0x2c) = r5; }
    r0 = (((t49 - 1) != t50) ? (t50 + 1) : t50);
    r1 = t49 - 1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((t49 - 1) == t50) goto L_17f5f0;
    goto L_17f5ec;
}

// 0x17f6bc: machine-generated draft
// not decompiled yet: sub_1EA544
GFUNC(0x17f6bc, u32, sub_17F6BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_1EA544(r0 + 0xc);
    return ((t1 != 0) ? 1 : t1);
}

// 0x17f7e0: machine-generated draft
// not decompiled yet: sub_17F6D4, sub_17FA08, sub_18024C, sub_1D7050, sub_1D70E0, sub_1E9A50, sub_1EAD4C, sub_2054A8
GFUNC(0x17f7e0, u32, sub_17F7E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t10{}, t12{}, t14{}, t15{}, t17{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t25{}, t26{}, t27{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t39{}, t4{}, t40{}, t41{}, t42{}, t44{}, t45{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_17f8e0{};
    const Frame fr(40);   // 40 bytes of locals
    t2 = *G<u8>(*G<u32>(r0 + 0x44) + 0x1f4);
    r4 = r0;
    r0 = t2;
    if (t2 == 0) {
        t3 = *G<u16>(r4 + 0x3e);
        if (t3 < 3) { *G<u16>(r4 + 0x3e) = ((t3 < 3) ? (t3 + 1) : t3); }
        r0 = ((t3 < 3) ? (t3 + 1) : t3);
        if (t3 >= 3) {
            t4 = *G<u32>(r4 + 0x1c);
            r0 = t4;
            r7 = 0x1f6;
            r6 = 4;
            if (t4 != 1) {
                if (r0 != 2) goto L_17f9c8;
                t5 = *G<u32>(r4 + 0x28);
                r0 = t5;
                if ((s32)t5 <= (s32)1) goto L_17f9c8;
                t6 = (u32)sub_1EAD4C(r4 + 0xc, r7);
                t7 = (u32)sub_1D70E0(t6 + 0x1a8);
                r1 = 0;
                r0 = t7;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t7 != 0) goto L_17f9c8;
                t8 = *G<u8>(r4 + 0x62);
                r0 = t8;
                if (t8 == 0) goto L_17f9c8;
                t9 = *G<u32>(r4 + 0x54);
                t10 = *G<u32>(r4 + 0x2c);
                t12 = *G<u16>(*G<u32>(r4 + 0x58) + (r6 + (t9 << 2)));
                return sub_18024C(r4, *G<u32>((r4 + (t10 << 2)) + 0x558), t12, 0, f0, f1, 0, 0, f2, f3);
            }
            *G<u32>(r4 + 0x2c) = 0;
            *G<u32>(r4 + 0x28) = 0;
            r5 = 0;
            r0 = 0;
        L_17f89c:
            t14 = *G<u32>((r4 + (r0 << 3)) + 0x68);
            r1 = r4 + (r0 << 3);
            r2 = t14;
            if (!((t14 == 0) || (t14 == 1))) {
                t15 = *G<u32>(r4 + 0x54);
                t17 = *G<u16>(*G<u32>(r4 + 0x58) + (r6 + (t15 << 2)));
                r3 = r6 + (t15 << 2);
                r1 = t17;
                if (t17 == r2) {
                    *G<u32>((r4 + (*G<u32>(r4 + 0x28) << 2)) + 0x558) = r0;
                    t19 = *G<u32>(r4 + 0x28);
                    *G<u32>(r4 + 0x28) = t19 + 1;
                    r1 = t19 + 1;
                }
            }
            cnd_17f8e0 = (r0 + 1) < 0x9e;
            r0 = r0 + 1;
            if (cnd_17f8e0) goto L_17f89c;
            t20 = *G<u32>(r4 + 0x28);
            r0 = t20;
            if (t20 != 0) {
                t21 = *G<u32>(r4 + 0x54);
                t22 = *G<u32>(r4 + 0x58);
                t23 = *G<u32>(r4 + 0x558);
                t25 = (u32)sub_18024C(r4, t23, *G<u16>(t22 + (r6 + (t21 << 2))), 0, f0, f1, 0, 0, f2, f3);
                t26 = *G<u8>(r4 + 0x60);
                r1 = 0;
                r0 = t26;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t26 != 0) goto L_17f9c8;
                t27 = (u32)sub_1EAD4C(r4 + 0xc, 0x1f7);
                *G<u32>(fr + 0xc) = 1;
                *G<u32>(fr + 0) = r5;
                *G<u32>(fr + 4) = r5;
                *G<u32>(fr + 8) = r5;
                t29 = (u32)sub_1E9A50(t27, 7, *G<u32>(r4 + 0x558), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
                t30 = (u32)sub_1EAD4C(r4 + 0xc, r7);
                t31 = (u32)sub_2054A8(t30, 1);
                t32 = xr.r1;
                r1 = t32;
                r0 = t31;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            } else {
                t33 = *G<u32>(r4 + 0x5c);
                r0 = t33;
                if (t33 != 1) {
                    t34 = *G<u32>(0x2ef708);
                    t35 = *G<u8>(t34 + 0x1c);
                    r0 = t34;
                    r1 = t35;
                    if (t35 == 0) goto L_17f9d0;
                    goto L_17f9f0;
                }
                t36 = *G<u32>(r4 + 0x54);
                t39 = (u32)sub_17FA08(r4, *G<u16>(*G<u32>(r4 + 0x58) + (r6 + (t36 << 2))), r2, r3, f0, f1, 0, 0, f2, f3);
                t40 = *G<u8>(r4 + 0x60);
                r1 = 0;
                r0 = t40;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t40 != 0) goto L_17f9c8;
            }
            t41 = *G<u32>(r4 + 0x1c);
            *G<u32>(r4 + 0x1c) = t41 + 1;
            r0 = t41 + 1;
        }
    }
L_17f9c8:
    return r0;
L_17f9d0:
    t42 = *G<u32>(r4 + 0x24);
    r1 = t42;
    if (t42 != 0) {
        t44 = (u32)sub_1D7050(r0, *G<u32>(r1 + 8), r2, r3, f0, f1);
        *G<u32>(r4 + 0x24) = r5;
        r1 = 0;
        r0 = t44;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t45 = (u32)sub_17F6D4(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, f5);
    r0 = t45;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_17f9f0:
    *G<u32>(r4 + 0x1c) = r5;
    return r0;
}

// 0x17fb9c: machine-generated draft
// not decompiled yet: sub_17F6D4, sub_1E9968, sub_1E9A50, sub_1EA254, sub_1EAD4C, sub_1FCA48, sub_2054A8, sub_20BDE8
GFUNC(0x17fb9c, u32, sub_17FB9C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f2{}, f3{}, f5{}, f16{};
    u32 t1{}, t10{}, t101{}, t102{}, t103{}, t105{}, t106{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t24{}, t26{}, t28{}, t29{}, t30{}, t31{}, t32{}, t33{}, t35{}, t37{}, t38{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t49{}, t5{}, t50{}, t52{}, t55{}, t6{}, t63{}, t64{}, t66{}, t67{}, t69{}, t7{}, t70{}, t71{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t84{}, t85{}, t87{}, t9{}, t95{}, t96{}, t97{}, t99{};
    float t65{}, t98{};
    bool cnd_17fe14{}, cnd_17ff2c{};
    const Frame fr(128);   // 128 bytes of locals
    t1 = *G<u32>(r0 + 0x50);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t4 = vcallx(r4, 11, 1, *G<u32>(*G<u32>(r4) + 0x2c), r3, f0, f1);
        t5 = *G<u32>(r4 + 0x5c);
        if (t5 == 1) { t6 = *G<u32>(r4 + 0x50); }
        if (t5 == 1) { t7 = *G<u32>(((t5 == 1) ? t6 : t5)); }
        t8 = (u32)sub_1EAD4C(r4 + 0xc, 0x1fa);
        *G<u32>(fr + 8) = 0;
        *G<u32>(fr + 0xc) = 1;
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        t9 = (u32)sub_1E9A50(t8, 1, ((t5 == 1) ? t7 : ((t5 != 1) ? 0x67 : r5)), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t10 = *G<u32>(r4 + 0x5c);
        r0 = t10;
        r1 = 0x203;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = ((t5 == 1) ? t7 : ((t5 != 1) ? 0x67 : r5));
        r8 = 0;
        r9 = 1;
        if (t10 == 1) goto L_17fd10;
        t11 = (u32)sub_1EAD4C(r4 + 0xc, r1);
        *G<u32>(fr + 8) = r8;
        *G<u32>(fr + 0xc) = r9;
        *G<u32>(fr + 0) = r8;
        *G<u32>(fr + 4) = r8;
        t12 = (u32)sub_1E9A50(t11, 0x68, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r0 = t12;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_17fc44:
        t13 = *G<u32>(r4 + 0x5c);
        r0 = r4 + 0xc;
        r1 = 0x200;
        if ((t13 == 1) || (t13 == 2)) goto L_17fd5c;
        t14 = (u32)sub_1EAD4C(r0, r1);
        *G<u32>(fr + 8) = r8;
        *G<u32>(fr + 0xc) = r9;
        *G<u32>(fr + 0) = r8;
        *G<u32>(fr + 4) = r8;
        r0 = t14;
        r1 = 0x68;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_17fc78:
        t15 = (u32)sub_1E9A50(r0, r1, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t16 = *G<u32>(r4 + 0x5c);
        r0 = t16;
        r1 = 0x1fd;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t16 == 1) goto L_17fd90;
        t17 = (u32)sub_1EAD4C(r4 + 0xc, r1);
        *G<u32>(fr + 8) = r8;
        *G<u32>(fr + 0xc) = r9;
        *G<u32>(fr + 0) = r8;
        *G<u32>(fr + 4) = r8;
        t18 = (u32)sub_1E9A50(t17, 0x68, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r0 = t18;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_17fcb0:
        t19 = *G<u32>(r4 + 0x5c);
        *G<u32>(fr + 0) = r8;
        *G<u32>(fr + 4) = r9;
        r0 = t19;
        if (t19 == 1) goto L_17fdf0;
        t20 = *G<u32>(r4 + 0x40);
        r3 = 0;
        r0 = t20;
        r2 = 0;
        r1 = 0x67;
    L_17fcd0:
        t21 = (u32)sub_1EA254(r0, r1, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        *G<float>(*G<u32>(r4 + 0x40) + 0x30) = 0.4000000059604645f;
        t24 = *G<u32>(*G<u32>(r4 + 0x40) + 4);
        HAND(HandlePool_Start(*G<u32>(0x2ed2a0), t24, 0));
        t26 = *G<u8>(r4 + 8);
        r0 = t26;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r10 = 0x2d157c;
        f16 = 0.0f;
        if (t26 == 0) goto L_17fe08;
        goto L_17fed8;
    L_17fd10:
        t28 = *G<u32>(*G<u32>(r4 + 0x50) + 0xc);
        t29 = (((0x6a + ((t28 << 0x16) >> 0x1c)) >= 0x6f) ? ((0x6a + ((t28 << 0x16) >> 0x1c)) - 1) : (0x6a + ((t28 << 0x16) >> 0x1c)));
        t30 = (u32)sub_1EAD4C(r4 + 0xc, r1);
        *G<u32>(fr + 8) = r8;
        *G<u32>(fr + 0xc) = r9;
        *G<u32>(fr + 0) = r8;
        *G<u32>(fr + 4) = r8;
        t31 = (u32)sub_1E9A50(t30, t29, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r2 = 0;
        r0 = t31;
        r5 = t29;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        goto L_17fc44;
    L_17fd5c:
        t32 = (u32)sub_1EAD4C(r0, r1);
        *G<u32>(fr + 8) = r8;
        *G<u32>(fr + 0xc) = r9;
        *G<u32>(fr + 0) = r8;
        *G<u32>(fr + 4) = r8;
        t33 = *G<u32>(r4 + 0x54);
        t35 = *G<u8>(*G<u32>(r4 + 0x58) + (6 + (t33 << 2)));
        r0 = t32;
        r1 = 2;
        r2 = t35;
        r3 = 0;
        r14 = 0;
        goto L_17fc78;
    L_17fd90:
        t37 = *G<u16>(*G<u32>(r4 + 0x50) + 0x12);
        r0 = r4 + 0xc;
        if (t37 == 0x3e8) goto L_17fdcc;
        t38 = (u32)sub_1EAD4C(r0, r1);
        *G<u32>(fr + 8) = r8;
        *G<u32>(fr + 0xc) = r9;
        *G<u32>(fr + 0) = r8;
        *G<u32>(fr + 4) = r8;
        t40 = *G<u16>(*G<u32>(r4 + 0x50) + 0x12);
        r0 = t38;
        r1 = 3;
        r2 = t40;
        r3 = 0;
        r14 = 0;
    L_17fdc4:
        t41 = (u32)sub_1E9A50(r0, r1, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r0 = t41;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_17fcb0;
    L_17fdcc:
        t42 = (u32)sub_1EAD4C(r0, r1);
        *G<u32>(fr + 8) = r8;
        *G<u32>(fr + 0xc) = r9;
        *G<u32>(fr + 0) = r8;
        *G<u32>(fr + 4) = r8;
        r0 = t42;
        r1 = 0x69;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_17fdc4;
    L_17fdf0:
        t43 = *G<u32>(r4 + 0x50);
        t44 = *G<u32>(r4 + 0x40);
        r1 = *G<u32>(t43 + 4);
        r3 = 0;
        r0 = t44;
        r2 = 0;
        goto L_17fcd0;
    L_17fe08:
        r11 = 0x2d156c;
        r7 = 4;
        r5 = 0;
    L_17fe14:
        *G<u32>(fr + 0x3c) = *G<u32>(r10 + ((r5 + (r5 << 1)) << 2));
        *G<u32>(fr + 0x40) = *G<u32>((r10 + ((r5 + (r5 << 1)) << 2)) + 4);
        *G<u32>(fr + 0x44) = *G<u32>((r10 + ((r5 + (r5 << 1)) << 2)) + 8);
        t49 = (u32)sub_1FCA48(fr + 4, (r4 + ((r5 + (r5 << 1)) << 2)) + 0x7d0, fr + 0x3c);
        t50 = (u32)sub_20BDE8(fr + 0x30, fr + 4);
        t52 = (u32)sub_20BDE8(fr + 0x24, (r4 + ((r5 + (r5 << 1)) << 2)) + 0x7d0);
        t55 = (u32)sub_1EAD4C(r4 + 0xc, *G<u32>(r11 + (r5 << 2)));
        *G<u32>(fr + 4) = *G<u32>(fr + 0x30);
        *G<u32>(fr + 8) = *G<u32>(fr + 0x34);
        *G<u32>(fr + 0xc) = *G<u32>(fr + 0x38);
        *G<u32>(fr + 0x48) = *G<u32>(fr + 0x24);
        *G<u32>(fr + 0x4c) = *G<u32>(fr + 0x28);
        *G<u32>(fr + 0x50) = *G<u32>(fr + 0x2c);
        *G<u32>(fr + 0) = r8;
        t63 = (u32)sub_1E9968(t55 + 0x1a8, fr + 4, fr + 0x48, 2, *G<float>(0x2d15ac + (r5 << 2)), f16, *G<u32>(fr + 0), 0, f16, 0.0f, 0, 0, 0.0f, f5);
        t64 = xr.r1;
        t65 = xr.s1;
        cnd_17fe14 = (s32)(r5 + 1) < (s32)r7;
        r2 = 0;
        r1 = t64;
        r0 = t63;
        r6 = r4 + ((r5 + (r5 << 1)) << 2);
        r3 = 0;
        r14 = 0;
        f1 = t65;
        r5 = r5 + 1;
        if (cnd_17fe14) goto L_17fe14;
        *G<float>(r4 + 0x48) = f16;
    L_17fed8:
        *G<u16>(r4 + 0x3e) = r8;
        *G<u8>(r4 + 8) = r9;
        *G<u32>(r4 + 0x1c) = r9;
        r5 = 0;
        r0 = 0;
        r1 = 0x9e;
        r3 = 4;
    L_17fef4:
        t66 = *G<u32>((r4 + (r0 << 3)) + 0x68);
        r2 = t66;
        if (!((t66 == 0) || (t66 == 1))) {
            t67 = *G<u32>(r4 + 0x54);
            t69 = *G<u16>(*G<u32>(r4 + 0x58) + (r3 + (t67 << 2)));
            r6 = r3 + (t67 << 2);
            r12 = t69;
            if (t69 == r2) {
                *G<u32>((r4 + (r5 << 2)) + 0x558) = r0;
                r2 = r4 + (r5 << 2);
                r5 = r5 + 1;
            }
        }
        cnd_17ff2c = r1 != 1;
        r1 = r1 - 1;
        r0 = r0 + 1;
        if (cnd_17ff2c) goto L_17fef4;
        t70 = (u32)sub_1EAD4C(r4 + 0xc, 0x1f5);
        t71 = (u32)sub_2054A8(t70, 1);
        t73 = (u32)sub_1EAD4C(r4 + 0xc, 0x1f4);
        t74 = (u32)sub_2054A8(t73, 1);
        t75 = xr.r1;
        if (r5 == 0) { t76 = *G<u32>(r4 + 0x5c); }
        r1 = t75;
        r0 = ((r5 == 0) ? t76 : t74);
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (r5 == 0) goto L_1800f8;
        t77 = (u32)sub_1EAD4C(r4 + 0xc, 0x1f6);
        t78 = (u32)sub_2054A8(t77, 1);
        t79 = xr.r1;
        t80 = *G<u8>(r4 + 0x61);
        r11 = 0x1f6;
        r0 = t80;
        r1 = t79;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t80 == 0) {
            *G<u32>(fr + 0x48) = *G<u32>(r10 + 0x18);
            *G<u32>(fr + 0x4c) = *G<u32>(r10 + 0x1c);
            *G<u32>(fr + 0x50) = *G<u32>(r10 + 0x20);
            t84 = (u32)sub_1FCA48(fr + 4, r4 + 0x7e8, fr + 0x48);
            t85 = (u32)sub_20BDE8(fr + 0x30, fr + 4);
            t87 = (u32)sub_20BDE8(fr + 0x3c, r4 + 0x7e8);
            *G<u32>(fr + 0x18) = *G<u32>(fr + 0x3c);
            *G<u32>(fr + 0x1c) = *G<u32>(fr + 0x40);
            *G<u32>(fr + 0x20) = *G<u32>(fr + 0x44);
            *G<u32>(fr + 4) = *G<u32>(fr + 0x30);
            *G<u32>(fr + 8) = *G<u32>(fr + 0x34);
            *G<u32>(fr + 0xc) = *G<u32>(fr + 0x38);
            t95 = (u32)sub_1EAD4C(r4 + 0xc, r11);
            *G<u32>(fr + 0) = r8;
            t96 = (u32)sub_1E9968(t95 + 0x1a8, fr + 4, fr + 0x18, 2, 0.20000000298023224f, f16, *G<u32>(fr + 0), 0, f16, 0.0f, 0, 0, 0.0f, f5);
            t97 = xr.r1;
            t98 = xr.s1;
            *G<u8>(r4 + 0x61) = r9;
            r0 = t96;
            r1 = t97;
            r2 = 0;
            r6 = fr + 4;
            r3 = 0;
            r14 = 0;
            f1 = t98;
            r7 = fr + 0x18;
        }
        t99 = (u32)sub_1EAD4C(r4 + 0xc, 0x1f7);
        *G<u32>(fr + 0) = r8;
        r1 = 0;
        r0 = t99;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_18009c;
    L_18009c:
        *G<u32>(fr + 8) = r8;
        *G<u32>(fr + 0xc) = r9;
        *G<u32>(fr + 4) = r8;
        t101 = (u32)sub_1E9A50(r0, 7, *G<u32>(r4 + 0x558), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r2 = 0;
        r3 = 0;
        r1 = 0;
        r0 = t101;
        r14 = 0;
        if (r5 != 1) goto L_18010c;
    L_1800c0:
        t102 = (u32)sub_1EAD4C(r4 + 0xc, 0x1f5);
        t103 = (u32)sub_2054A8(t102, 0);
        t105 = (u32)sub_1EAD4C(r4 + 0xc, 0x1f4);
        return sub_2054A8(t105, 0);
    L_1800f8:
        t106 = (u32)sub_17F6D4(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, f5);
        r0 = t106;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_1800c0;
    }
L_18010c:
    return r0;
}

// 0x180118: machine-generated draft
// not decompiled yet: sub_1E9968, sub_1EAD4C, sub_1FCA48, sub_20BDE8
GFUNC(0x180118, u32, sub_180118, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f5{}, f16{};
    u32 t10{}, t11{}, t12{}, t14{}, t18{}, t19{}, t2{}, t20{}, t22{}, t23{}, t4{}, t9{};
    float t24{};
    bool cnd_180164{}, cnd_1801c4{};
    const Frame fr(128);   // 128 bytes of locals
    *G<u8>(r0 + 8) = 3;
    t2 = *G<u32>(*G<u32>(r0 + 0x40) + 4);
    HAND(HandlePool_Stop(*G<u32>(0x2ed2a0), t2, 0, 0));
    r5 = r0;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    r8 = 0x2d157c;
    r4 = 0;
    f16 = 0.0f;
    r10 = 0x2d156c;
    r9 = 0;
    r11 = 0x2d15ac;
    r0 = 0;
L_180164:
    t4 = (u32)sub_20BDE8(fr + 0x10, (r5 + ((r4 + (r4 << 1)) << 2)) + 0x7d0);
    *G<u32>(fr + 0x38) = *G<u32>(r8 + ((r4 + (r4 << 1)) << 2));
    *G<u32>(fr + 0x3c) = *G<u32>((r8 + ((r4 + (r4 << 1)) << 2)) + 4);
    *G<u32>(fr + 0x40) = *G<u32>((r8 + ((r4 + (r4 << 1)) << 2)) + 8);
    t9 = (u32)sub_1FCA48(fr + 0x1c, (r5 + ((r4 + (r4 << 1)) << 2)) + 0x7d0, fr + 0x38);
    t10 = (u32)sub_20BDE8(fr + 0x28, fr + 0x1c);
    t11 = xr.r1;
    t12 = *G<u8>(r5 + 0x61);
    cnd_180164 = (t12 == 0) && (r4 == 2);
    r6 = r4 + (r4 << 1);
    r0 = t12;
    r7 = r5 + ((r4 + (r4 << 1)) << 2);
    r1 = t11;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    r4 = (((t12 == 0) && (r4 == 2)) ? 3 : r4);
    if (cnd_180164) goto L_180164;
    t14 = (u32)sub_1EAD4C(r5 + 0xc, *G<u32>(r10 + (r4 << 2)));
    *G<u32>(fr + 0x1c) = *G<u32>(fr + 0x10);
    *G<u32>(fr + 0x20) = *G<u32>(fr + 0x14);
    *G<u32>(fr + 0x24) = *G<u32>(fr + 0x18);
    t18 = *G<u32>(fr + 0x28);
    *G<u32>(fr + 0) = r9;
    *G<u32>(fr + 0x44) = t18;
    t19 = *G<u32>(fr + 0x30);
    t20 = *G<u32>(fr + 0x2c);
    *G<u32>(fr + 0x4c) = t19;
    *G<u32>(fr + 0x48) = t20;
    t22 = (u32)sub_1E9968(t14 + 0x1a8, fr + 0x1c, fr + 0x44, 1, *G<float>(r11 + (r4 << 2)), f16, *G<u32>(fr + 0), 0, f16, 0.0f, 0, 0, 0.0f, f5);
    t23 = xr.r1;
    t24 = xr.s1;
    cnd_1801c4 = (s32)(r4 + 1) < (s32)4;
    r1 = t23;
    r0 = t22;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f1 = t24;
    r4 = r4 + 1;
    if (cnd_1801c4) goto L_180164;
    return r0;
}

// 0x18038c: machine-generated draft
// not decompiled yet: sub_1EAAAC
GFUNC(0x18038c, u32, sub_18038C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = (u32)sub_1EAAAC(r0 + 0xc, r1);
    t2 = *G<u32>(r0 + 0xc);
    t3 = *G<u32>(t2 + 0x28);
    r4 = r0;
    r5 = r1;
    r14 = 0;
    r0 = t2;
    r1 = t3;
    if ((s32)t3 <= (s32)0) {
        t4 = *G<u32>(r0 + 0x18);
        t5 = ((r5 != 0) ? (((r5 == 0) ? (t4 | 0x10000000) : t4) & 0xefffffff) : ((r5 == 0) ? (t4 | 0x10000000) : t4));
        *G<u32>(r0 + 0x18) = t5;
        r1 = t5;
        if (r5 == 0) goto L_1803d8;
        goto L_1803e0;
    }
    r1 = *G<u32>(r0 + 0x18);
    if (r5 != 0) goto L_1803e0;
L_1803d8:
    r1 = r1 | 0x20000000;
    goto L_1803e4;
L_1803e0:
    r1 = r1 & 0xdfffffff;
L_1803e4:
    *G<u32>(r0 + 0x18) = r1;
    return r0;
}

// 0x180490: machine-generated draft
GFUNC(0x180490, u32, sub_180490, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    *G<u32>(r0) = 0x2decd4;
    t1 = (u32)HAND(SubObj_Dtor(r0 + 0xc));
    return HAND(Game_Free(t1 - 0xc));
}

// 0x1804b0: machine-generated draft
// not decompiled yet: sub_1EAAAC, sub_1EAD9C
GFUNC(0x1804b0, u32, sub_1804B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t6{};
    t1 = (u32)sub_1EAD9C(r0 + 0x1c, 0x30, 0);
    t2 = (u32)sub_1EAD9C(r0 + 0xc, 0x2c, 0);
    t3 = (u32)sub_1EAAAC(r0 + 0xc, 0);
    t6 = vcall(r0, 11, 0);
    return 1;
}

// 0x180500: machine-generated draft
// not decompiled yet: sub_1EAA14, sub_1EAAAC
GFUNC(0x180500, u32, sub_180500, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_1EAAAC(r0 + 0xc, 0);
    return sub_1EAA14(r0 + 0xc);
}

// 0x180520: machine-generated draft
// not decompiled yet: sub_1E98B4, sub_1EAAAC
GFUNC(0x180520, u32, sub_180520, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{}, f2{};
    u32 t1{}, t10{}, t13{}, t3{}, t5{}, t8{};
    float t14{}, t4{}, t9{};
    t1 = *G<u8>(r0 + 8);
    t3 = *G<u32>(*G<u32>(0x2ef784));
    r1 = t1;
    r4 = r0;
    f2 = 60.0f;
    f1 = 0.5f + f0 * 60.0f;
    r0 = t3;
    if (t1 == 1) goto L_1805a8;
    if (r1 == 2) goto L_1805f0;
    if (r1 == 5) {
        t4 = *G<float>(r4 + 0x4c);
        *G<u32>(r4 + 0x4c) = ftos(((float)(s32)f2u(t4) - f1));
        f0 = u2f(ftos(((float)(s32)f2u(t4) - f1)));
        r0 = ftos(((float)(s32)f2u(t4) - f1));
        if ((s32)ftos(((float)(s32)f2u(t4) - f1)) <= (s32)0) {
            t5 = (u32)sub_1EAAAC(r4 + 0xc, 0);
            t8 = vcall(r4, 11, 0, *G<u32>(*G<u32>(r4) + 0x2c), r3);
            *G<u8>(r4 + 8) = 0;
            r1 = 0;
            r0 = 0;
            r14 = 0;
            r2 = 0;
            r3 = 0;
        }
    }
L_1805a4:
    return r0;
L_1805a8:
    t9 = *G<float>(r4 + 0x4c);
    *G<float>(r4 + 0x4c) = u2f(ftos(((float)(s32)f2u(t9) - f1)));
    t10 = (u32)sub_1E98B4(r0, 1);
    f0 = u2f(ftos(((float)(s32)f2u(t9) - f1)));
    r1 = 0;
    r0 = t10;
    r14 = 0;
    if (t10 != 0) goto L_1805a4;
    t13 = vcall(r4, 11, 1, *G<u32>(*G<u32>(r4) + 0x2c), r3);
    r0 = 2;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_1805e8:
    *G<u8>(r4 + 8) = r0;
    return r0;
L_1805f0:
    t14 = *G<float>(r4 + 0x4c);
    *G<u32>(r4 + 0x4c) = ftos(((float)(s32)f2u(t14) - f1));
    f0 = u2f(ftos(((float)(s32)f2u(t14) - f1)));
    r0 = (((s32)ftos(((float)(s32)f2u(t14) - f1)) <= (s32)0) ? 3 : ftos(((float)(s32)f2u(t14) - f1)));
    if ((s32)ftos(((float)(s32)f2u(t14) - f1)) <= (s32)0) goto L_1805e8;
    return r0;
}

// 0x180624: machine-generated draft
// not decompiled yet: sub_1EA544
GFUNC(0x180624, u32, sub_180624, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_1EA544(r0 + 0xc);
}

// 0x180640: machine-generated draft
// not decompiled yet: sub_1D8A0C, sub_1E9968, sub_1E9A50, sub_1EAAAC, sub_1EAD4C, sub_1EDC50, sub_1F27E4, sub_1F293C, sub_1F3F60, sub_200B2C, sub_2054A8, sub_205580, sub_205640, sub_20BDE8
GFUNC(0x180640, u32, sub_180640, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{}, f24{}, f25{}, f26{};
    u32 t10{}, t12{}, t13{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t28{}, t3{}, t34{}, t38{}, t39{}, t4{}, t41{}, t42{}, t43{}, t44{}, t46{}, t5{}, t6{}, t8{}, t9{};
    float t14{}, t15{}, t16{}, t17{}, t26{}, t27{}, t36{};
    bool cnd_18066c{}, cnd_180780{};
    const Frame fr(320);   // 320 bytes of locals
    t2 = (u32)sub_1EDC50(*G<u32>(0x2ef478));
    r5 = r0;
    r9 = 0x2ef478;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = 0;
    r6 = t2;
    r4 = 0;
    r0 = t2;
    if (t2 > 0) {
    L_18066c:
        t3 = (u32)sub_1D8A0C(r4);
        cnd_18066c = (r4 + 1) < r6;
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r7 = ((t3 == 0) ? (r7 + 1) : r7);
        r4 = r4 + 1;
        if (cnd_18066c) goto L_18066c;
    }
    t4 = (u32)sub_1EAD4C(r5 + 0xc, 0x124);
    t5 = (u32)sub_200B2C(fr + 0xe0, t4);
    t6 = (u32)sub_20BDE8(fr + 0xa8, fr + 0xe0);
    t8 = (u32)sub_1EAD4C(r5 + 0xc, 0x12b);
    t9 = (u32)sub_200B2C(fr + 0xe0, t8);
    t10 = (u32)sub_20BDE8(fr + 0xcc, fr + 0xe0);
    t12 = (u32)sub_1EAD4C(r5 + 0xc, 0x124);
    t13 = (u32)sub_205640(fr + 0xd8, t12, 0);
    t14 = *G<float>(fr + 0xd0);
    t15 = *G<float>(fr + 0xac);
    t16 = *G<float>(fr + 0xdc);
    *G<u32>(r5 + 0x4c) = 0;
    t17 = (((float)(s32)r7 * 0.5f) * ((fabsf((t14 - t15)) + t16) * 0.125f)) - ((fabsf((t14 - t15)) + t16) * 0.125f) * 0.5f;
    r1 = 0;
    r0 = t13;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f1 = (float)(s32)r7 * 0.5f;
    f5 = fabsf((t14 - t15));
    f0 = fabsf((t14 - t15)) + t16;
    f2 = 0.5f;
    f4 = t16;
    f3 = 0.125f;
    r10 = 0;
    f21 = 300.0f;
    f23 = 0.05000000074505806f;
    f24 = 0.4000000059604645f;
    f25 = 0.0f;
    f26 = 60.0f;
    r4 = 0;
    r11 = 1;
    f17 = (fabsf((t14 - t15)) + t16) * 0.125f;
    f16 = t17;
    r7 = 0;
L_18074c:
    if (r4 < r6) {
        t18 = (u32)sub_1D8A0C(r4);
        r0 = t18;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t18 == 0) goto L_1807a8;
    }
    t19 = (u32)sub_1EAD4C(r5 + 0xc, r4 + 0x124);
    t20 = (u32)sub_2054A8(t19, 0);
    t21 = xr.r1;
    r1 = t21;
    r0 = t20;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_180780:
    cnd_180780 = (s32)(r4 + 1) < (s32)8;
    r4 = r4 + 1;
    if (cnd_180780) goto L_18074c;
    t22 = (u32)sub_1EAAAC(r5 + 0xc, 1);
    *G<u8>(r5 + 8) = r11;
    return t22;
L_1807a8:
    t23 = (u32)sub_1EAD4C(r5 + 0xc, r4 + 0x124);
    t24 = (u32)sub_2054A8(t23, 1);
    t26 = *G<float>(fr + 0xa8);
    t27 = *G<float>(fr + 0xb0);
    *G<float>(fr + 0xc0) = t26 + f21;
    *G<float>(fr + 0xc4) = f16 - f17 * (float)(s32)r7;
    *G<float>(fr + 0xc8) = t27;
    t28 = (u32)sub_205580(t23, fr + 0xc0);
    *G<u32>(fr + 0xb4) = *G<u32>(fr + 0xc0);
    *G<u32>(fr + 0xb8) = *G<u32>(fr + 0xc4);
    *G<u32>(fr + 0xbc) = *G<u32>(fr + 0xc8);
    *G<float>(fr + 0x10) = t26;
    *G<float>(fr + 0x14) = f16 - f17 * (float)(s32)r7;
    *G<float>(fr + 0x18) = t27;
    *G<u32>(fr + 0) = r10;
    t34 = (u32)sub_1E9968(t23 + 0x1a8, fr + 0xb4, fr + 0x10, 2, f24 + (float)(s32)r7 * f23, f25, *G<u32>(fr + 0), 0, f25, 0.0f, 0, 0, 0.0f, f5);
    t36 = xr.s1;
    *G<u32>(r5 + 0x4c) = ftos(((f24 + (float)(s32)r7 * f23) * f26)) + 1;
    t38 = (u32)sub_1F3F60(*G<u32>(r9), r4);
    t39 = (u32)sub_1F293C(fr + 0x30);
    *G<u32>(t39 + 0x38) = 0;
    *G<u32>(t39 + 0x3c) = 0;
    *G<u32>(fr + 0) = r11;
    t41 = (u32)sub_1F27E4(*G<u32>(r9), (u32)(u16)t38, fr + 0x20, 0, u2f(ftos(((f24 + (float)(s32)r7 * f23) * f26))), t36, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    t42 = (u32)sub_1EAD4C(r5 + 0xc, r4 + 0x12c);
    *G<u32>(fr + 8) = r10;
    *G<u32>(fr + 0xc) = r11;
    *G<u32>(fr + 0) = r10;
    *G<u32>(fr + 4) = r10;
    t43 = (u32)sub_1E9A50(t42, 7, t38, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t44 = (u32)sub_1EAD4C(r5 + 0xc, r4 + 0x134);
    *G<u32>(fr + 8) = r10;
    *G<u32>(fr + 0xc) = r11;
    *G<u32>(fr + 0) = r10;
    *G<u32>(fr + 4) = r10;
    t46 = (u32)sub_1E9A50(t44, 0x126c, *G<u32>((r5 + (r4 << 2)) + 0x2c), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    r1 = 0;
    r0 = t46;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = t38;
    f18 = f16 - f17 * (float)(s32)r7;
    f20 = t26;
    f22 = t27;
    f19 = f24 + (float)(s32)r7 * f23;
    r7 = r7 + 1;
    goto L_180780;
}

// 0x180928: machine-generated draft
// not decompiled yet: sub_1D8A0C, sub_1E9968, sub_1EAD4C, sub_1EDC50, sub_200B2C, sub_20BDE8
GFUNC(0x180928, u32, sub_180928, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{}, f21{};
    u32 t11{}, t12{}, t2{}, t3{}, t4{}, t5{}, t6{};
    float t10{}, t13{}, t8{}, t9{};
    bool cnd_180a20{};
    const Frame fr(96);   // 96 bytes of locals
    t2 = (u32)sub_1EDC50(*G<u32>(0x2ef478));
    *G<u32>(r0 + 0x4c) = 0;
    r7 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r9 = 0;
    f19 = 320.0f;
    f20 = 0.05000000074505806f;
    f17 = 0.30000001192092896f;
    f18 = 0.0f;
    f21 = 120.0f;
    r5 = t2;
    r6 = 0;
    r4 = 0;
    r0 = t2;
L_18096c:
    if (r4 < r5) {
        t3 = (u32)sub_1D8A0C(r4);
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t3 == 0) {
            t4 = (u32)sub_1EAD4C(r7 + 0xc, r4 + 0x124);
            t5 = (u32)sub_200B2C(fr + 4, t4);
            t6 = (u32)sub_20BDE8(fr + 0x1c, fr + 4);
            t8 = *G<float>(fr + 0x1c);
            t9 = *G<float>(fr + 0x20);
            t10 = *G<float>(fr + 0x24);
            *G<float>(fr + 4) = t8;
            *G<float>(fr + 8) = t9;
            *G<float>(fr + 0xc) = t10;
            *G<float>(fr + 0x10) = t8 - f19;
            *G<float>(fr + 0x14) = t9;
            *G<float>(fr + 0x18) = t10;
            *G<u32>(fr + 0) = r9;
            t11 = (u32)sub_1E9968(t4 + 0x1a8, fr + 4, fr + 0x10, 1, f17 + (float)(s32)r6 * f20, f18, *G<u32>(fr + 0), 0, f18, 0.0f, 0, 0, 0.0f, f5);
            t12 = xr.r1;
            t13 = xr.s1;
            *G<u32>(r7 + 0x4c) = ftos(((f17 + (float)(s32)r6 * f20) * f21)) + 1;
            r1 = t12;
            r0 = ftos(((f17 + (float)(s32)r6 * f20) * f21)) + 1;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r8 = t4;
            f16 = f17 + (float)(s32)r6 * f20;
            f0 = u2f(ftos(((f17 + (float)(s32)r6 * f20) * f21)));
            f1 = t13;
            r6 = r6 + 1;
        }
    }
    cnd_180a20 = (s32)(r4 + 1) < (s32)8;
    r4 = r4 + 1;
    if (cnd_180a20) goto L_18096c;
    *G<u8>(r7 + 8) = 5;
    return 5;
}

// 0x180a58: machine-generated draft
GFUNC(0x180a58, u32, sub_180A58, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    bool cnd_180a68{}, cnd_180a84{};
    t1 = *G<u32>(r0 + 0xc);
    t2 = *G<u32>(t1 + 0x28);
    r0 = t1;
    r2 = t2;
    if ((s32)t2 <= (s32)0) {
        t3 = *G<u32>(r0 + 0x18);
        t4 = ((r1 != 0) ? (((r1 == 0) ? (t3 | 0x10000000) : t3) & 0xefffffff) : ((r1 == 0) ? (t3 | 0x10000000) : t3));
        *G<u32>(r0 + 0x18) = t4;
        cnd_180a68 = r1 == 0;
        r1 = t4;
        if (cnd_180a68) goto L_180a90;
        goto L_180a98;
    }
    t5 = *G<u32>(r0 + 0x18);
    cnd_180a84 = r1 != 0;
    r1 = t5;
    if (cnd_180a84) goto L_180a98;
L_180a90:
    r1 = r1 | 0x20000000;
    goto L_180a9c;
L_180a98:
    r1 = r1 & 0xdfffffff;
L_180a9c:
    *G<u32>(r0 + 0x18) = r1;
    return r0;
}

// 0x180afc: machine-generated draft
// not decompiled yet: sub_1EAA14, sub_1EAAAC
GFUNC(0x180afc, u32, sub_180AFC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    *G<u32>(r0) = 0x2ded14;
    t1 = (u32)sub_1EAAAC(r0 + 0xc, 0);
    t2 = (u32)sub_1EAA14(r0 + 0xc);
    t3 = (u32)sub_1EAAAC(r0 + 0x1c, 0);
    t4 = (u32)sub_1EAA14(r0 + 0x1c);
    t5 = (u32)HAND(SubObj_Dtor(r0 + 0x1c));
    t6 = (u32)HAND(SubObj_Dtor(t5 - 0x10));
    return HAND(Game_Free(t6 - 0xc));
}

// 0x180b50: machine-generated draft
// not decompiled yet: sub_1D7008, sub_1EAD4C, sub_1EAD9C, sub_1EAFE8, sub_1FCA48, sub_200B2C, sub_2054A8, sub_205580, sub_20BDE8
GFUNC(0x180b50, u32, sub_180B50, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t17{}, t18{}, t19{}, t2{}, t21{}, t22{}, t23{}, t28{}, t3{}, t30{}, t31{}, t32{}, t35{}, t36{}, t37{}, t4{}, t42{}, t44{}, t45{}, t46{}, t48{}, t49{}, t5{}, t50{}, t55{}, t57{}, t58{}, t59{}, t6{}, t62{}, t64{}, t66{}, t68{}, t9{};
    float t33{}, t47{}, t60{};
    bool cnd_180dd4{};
    const Frame fr(64);   // 64 bytes of locals
    t2 = (u32)sub_1EAFE8(*G<u32>(0x2ef830));
    t3 = (u32)sub_1EAD9C(r0 + 0xc, 0x4c, 0);
    t4 = (u32)sub_1EAD9C(r0 + 0x1c, 0x4e, t2);
    t5 = (u32)sub_1EAD9C(r0 + 0x2c, 0x4d, 0);
    t6 = (u32)sub_1EAD9C(r0 + 0x3c, 0xa, t2);
    t9 = vcall(r0, 11, 0);
    t10 = (u32)sub_1EAD4C(r0 + 0xc, 0x2b3);
    *G<u32>(t10 + 0x4c4) = 0x181774;
    t11 = (u32)sub_1EAD4C(r0 + 0xc, 0x2b3);
    *G<u32>(t11 + 0x4bc) = r0;
    t12 = (u32)sub_1EAD4C(r0 + 0xc, 0x2ad);
    *G<u32>(t12 + 0x4c4) = 0x181774;
    t13 = (u32)sub_1EAD4C(r0 + 0xc, 0x2ad);
    *G<u32>(t13 + 0x4bc) = r0;
    t14 = (u32)sub_1EAD4C(r0 + 0xc, 0x2ad | (u32)((s32)0x2ad >> 2));
    t15 = (u32)sub_2054A8(t14, 0);
    t17 = (u32)sub_1EAD4C(r0 + 0xc, 0x2ae);
    t18 = (u32)sub_2054A8(t17, 0);
    t19 = xr.r1;
    r5 = r0;
    r1 = t19;
    r2 = 0;
    r14 = 0;
    r4 = 0;
    r3 = 0;
    r6 = 0x2ad;
    r8 = 0x2d190c;
    r9 = 0x2d1928;
    r0 = t18;
    goto L_180c4c;
L_180c44:
    if ((s32)r4 >= (s32)3) goto L_180cd0;
L_180c4c:
    t21 = (u32)sub_1EAD4C(r5 + 0xc, *G<u32>(r8 + (r4 << 2)));
    t22 = (u32)sub_200B2C(fr + 0x14, t21);
    t23 = (u32)sub_20BDE8((r5 + ((r4 + (r4 << 1)) << 2)) + 0xc94c, fr + 0x14);
    *G<u32>(fr + 8) = *G<u32>(r9 + ((r4 + (r4 << 1)) << 2));
    *G<u32>(fr + 0xc) = *G<u32>((r9 + ((r4 + (r4 << 1)) << 2)) + 4);
    *G<u32>(fr + 0x10) = *G<u32>((r9 + ((r4 + (r4 << 1)) << 2)) + 8);
    t28 = (u32)sub_1FCA48(fr + 0x14, (r5 + ((r4 + (r4 << 1)) << 2)) + 0xc94c, fr + 8);
    t30 = (u32)sub_1EAD4C(r5 + 0xc, *G<u32>(r8 + (r4 << 2)));
    t31 = (u32)sub_205580(t30, fr + 0x14);
    t32 = xr.r1;
    t33 = xr.s0;
    r1 = t32;
    r0 = t31;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = r4 + (r4 << 1);
    r7 = (r5 + ((r4 + (r4 << 1)) << 2)) + 0xc94c;
    f0 = t33;
    goto L_180dd4;
L_180cd0:
    r1 = *G<u32>(r8 + (r4 << 2));
    r0 = r4 - 3;
    if ((r4 - 3) < 3) {
        t35 = (u32)sub_1EAD4C(r5 + 0x1c, r1);
        t36 = (u32)sub_200B2C(fr + 0x14, t35);
        t37 = (u32)sub_20BDE8((r5 + ((r4 + (r4 << 1)) << 2)) + 0xc94c, fr + 0x14);
        *G<u32>(fr + 8) = *G<u32>(r9 + ((r4 + (r4 << 1)) << 2));
        *G<u32>(fr + 0xc) = *G<u32>((r9 + ((r4 + (r4 << 1)) << 2)) + 4);
        *G<u32>(fr + 0x10) = *G<u32>((r9 + ((r4 + (r4 << 1)) << 2)) + 8);
        t42 = (u32)sub_1FCA48(fr + 0x14, (r5 + ((r4 + (r4 << 1)) << 2)) + 0xc94c, fr + 8);
        t44 = (u32)sub_1EAD4C(r5 + 0x1c, *G<u32>(r8 + (r4 << 2)));
        t45 = (u32)sub_205580(t44, fr + 0x14);
        t46 = xr.r1;
        t47 = xr.s0;
        r0 = t45;
        r1 = t46;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = r4 + (r4 << 1);
        r7 = (r5 + ((r4 + (r4 << 1)) << 2)) + 0xc94c;
        f0 = t47;
    } else {
        t48 = (u32)sub_1EAD4C(r5 + 0x2c, r1);
        t49 = (u32)sub_200B2C(fr + 0x14, t48);
        t50 = (u32)sub_20BDE8((r5 + ((r4 + (r4 << 1)) << 2)) + 0xc94c, fr + 0x14);
        *G<u32>(fr + 8) = *G<u32>(r9 + ((r4 + (r4 << 1)) << 2));
        *G<u32>(fr + 0xc) = *G<u32>((r9 + ((r4 + (r4 << 1)) << 2)) + 4);
        *G<u32>(fr + 0x10) = *G<u32>((r9 + ((r4 + (r4 << 1)) << 2)) + 8);
        t55 = (u32)sub_1FCA48(fr + 0x14, (r5 + ((r4 + (r4 << 1)) << 2)) + 0xc94c, fr + 8);
        t57 = (u32)sub_1EAD4C(r5 + 0x2c, *G<u32>(r8 + (r4 << 2)));
        t58 = (u32)sub_205580(t57, fr + 0x14);
        t59 = xr.r1;
        t60 = xr.s0;
        r0 = t58;
        r1 = t59;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = r4 + (r4 << 1);
        r7 = (r5 + ((r4 + (r4 << 1)) << 2)) + 0xc94c;
        f0 = t60;
    }
L_180dd4:
    cnd_180dd4 = (s32)(r4 + 1) < (s32)7;
    r4 = r4 + 1;
    if (cnd_180dd4) goto L_180c44;
    t62 = (u32)sub_1D7008(*G<u32>(r5 + 0x3c), 0);
    t64 = (u32)sub_1D7008(*G<u32>(r5 + 0x1c), 0);
    t66 = (u32)sub_1D7008(*G<u32>(r5 + 0x2c), 0);
    t68 = (u32)sub_1D7008(*G<u32>(r5 + 0xc), 0);
    return 1;
}

// 0x180e2c: machine-generated draft
// not decompiled yet: sub_1D733C, sub_1D884C, sub_1D9550, sub_1D9910, sub_1EAA14, sub_1EAAAC
GFUNC(0x180e2c, u32, sub_180E2C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = (u32)sub_1EAAAC(r0 + 0xc, 0);
    t2 = (u32)sub_1EAA14(r0 + 0xc);
    t3 = (u32)sub_1EAAAC(r0 + 0x1c, 0);
    t4 = (u32)sub_1EAA14(r0 + 0x1c);
    t5 = (u32)sub_1EAAAC(r0 + 0x2c, 0);
    t6 = (u32)sub_1EAA14(r0 + 0x2c);
    t7 = (u32)sub_1EAAAC(r0 + 0x3c, 0);
    t8 = (u32)sub_1EAA14(r0 + 0x3c);
    t9 = *G<u32>(r0 + 0x58);
    r4 = r0;
    r1 = t9;
    r14 = 0;
    r2 = 0;
    r3 = 0;
    r0 = t8;
    if (t9 != 0) {
        t11 = (u32)sub_1D9910(*G<u32>(0x2ef858), r1, 0, 0, f0, f1, 0, 0, f2, f3);
        *G<u32>(r4 + 0x58) = 0;
        r0 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t12 = *G<u32>(r4 + 0x5c);
    r0 = t12;
    if (t12 != 0) {
        t13 = (u32)sub_1D9550(r0);
        t14 = *G<u32>(r4 + 0x5c);
        r0 = t14;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t14 != 0) {
            t15 = (u32)sub_1D884C(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t16 = (u32)HAND(Game_Free(t15));
            r0 = t16;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    t17 = *G<u32>(r4 + 0x4c);
    r0 = t17;
    if (t17 != 0) {
        t18 = (u32)sub_1D733C(r0);
        t19 = *G<u32>(r4 + 0x4c);
        r0 = t19;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t19 != 0) {
            return vcall(r0, 1, 0, r2, r3);
        }
    }
    return r0;
}

// 0x180f04: machine-generated draft
// not decompiled yet: sub_1D6FE8, sub_1D7008, sub_1D884C, sub_1D9550, sub_1D9910, sub_1DDEE0, sub_1EAAAC, sub_1EAD4C, sub_1FCA48, sub_200B2C, sub_2054A8, sub_2072E0, sub_20BDE8
GFUNC(0x180f04, u32, sub_180F04, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t101{}, t103{}, t105{}, t107{}, t108{}, t11{}, t110{}, t112{}, t114{}, t116{}, t117{}, t119{}, t12{}, t120{}, t121{}, t123{}, t124{}, t125{}, t126{}, t14{}, t17{}, t18{}, t2{}, t20{}, t21{}, t22{}, t25{}, t26{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t38{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t58{}, t60{}, t62{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t70{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t79{}, t8{}, t81{}, t83{}, t85{}, t86{}, t87{}, t89{}, t9{}, t90{}, t92{}, t93{}, t95{}, t96{}, t97{}, t98{}, t99{};
    float t40{}, t41{};
    bool cnd_181044{}, cnd_18115c{}, cnd_181224{}, cnd_181248{}, cnd_1813a4{}, cnd_18145c{};
    const Frame fr(128);   // 128 bytes of locals
    t1 = *G<u8>(r0 + 8);
    r5 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r5 + 0x5c);
        r1 = t2;
        r8 = 0x2d190c;
        r9 = 2;
        if (t2 != 0) {
            if (!((r0 != 1) && (r0 != 3))) {
                t3 = (u32)sub_1EAAAC(r5 + 0x3c, 1);
                r1 = 0;
                r0 = t3;
                r14 = 0;
                r4 = 0;
                goto L_180f5c;
            L_180f54:
                if ((s32)r4 >= (s32)3) goto L_180fa8;
            L_180f5c:
                t5 = (u32)sub_1EAD4C(r5 + 0xc, *G<u32>(r8 + (r4 << 2)));
                *G<u32>(t5 + 0x5a8) = *G<u32>(t5 + 0x5a8) & 0xffffdfff;
                t8 = (u32)sub_1EAD4C(r5 + 0xc, *G<u32>(r8 + (r4 << 2)));
                t9 = (u32)sub_2072E0(t8, 0);
                t11 = (u32)sub_1EAD4C(r5 + 0xc, *G<u32>(r8 + (r4 << 2)));
                t12 = *G<u32>(t11 + 0x5a8);
                *G<u32>(t11 + 0x5a8) = t12 | 0x2000;
                r1 = t12 | 0x2000;
                r0 = t11;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                goto L_181044;
            L_180fa8:
                r1 = *G<u32>(r8 + (r4 << 2));
                r0 = r4 - 3;
                if ((r4 - 3) < 3) {
                    t14 = (u32)sub_1EAD4C(r5 + 0x1c, r1);
                    *G<u32>(t14 + 0x5a8) = *G<u32>(t14 + 0x5a8) & 0xffffdfff;
                    t17 = (u32)sub_1EAD4C(r5 + 0x1c, *G<u32>(r8 + (r4 << 2)));
                    t18 = (u32)sub_2072E0(t17, 0);
                    t20 = (u32)sub_1EAD4C(r5 + 0x1c, *G<u32>(r8 + (r4 << 2)));
                    t21 = *G<u32>(t20 + 0x5a8);
                    *G<u32>(t20 + 0x5a8) = t21 | 0x2000;
                    r0 = t20;
                    r1 = t21 | 0x2000;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                } else {
                    t22 = (u32)sub_1EAD4C(r5 + 0x2c, r1);
                    *G<u32>(t22 + 0x5a8) = *G<u32>(t22 + 0x5a8) & 0xffffdfff;
                    t25 = (u32)sub_1EAD4C(r5 + 0x2c, *G<u32>(r8 + (r4 << 2)));
                    t26 = (u32)sub_2072E0(t25, 0);
                    t28 = (u32)sub_1EAD4C(r5 + 0x2c, *G<u32>(r8 + (r4 << 2)));
                    t29 = *G<u32>(t28 + 0x5a8);
                    *G<u32>(t28 + 0x5a8) = t29 | 0x2000;
                    r0 = t28;
                    r1 = t29 | 0x2000;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
            L_181044:
                cnd_181044 = (s32)(r4 + 1) < (s32)7;
                r4 = r4 + 1;
                if (cnd_181044) goto L_180f54;
                r7 = r5 + 0xc92c;
                f16 = 160.0f;
                f17 = 120.0f;
                r4 = 0;
                r10 = 0x10;
            L_181068:
                t30 = *G<u32>(r5 + 0x50);
                r0 = t30;
                if (t30 > r4) {
                    t31 = (u32)sub_1EAD4C(r5 + 0x1c, r4 + 0x2c3);
                    t32 = (u32)sub_200B2C(fr + 0x10, t31);
                    t33 = (u32)sub_1EAD4C(r5 + 0x1c, r4 + 0x2b4);
                    t34 = (u32)sub_200B2C(fr + 4, t33);
                    t35 = (u32)sub_1FCA48(fr + 0x3c, fr + 0x10, fr + 4);
                    *G<float>(fr + 0x30) = (float)(s32)ftos((*G<float>(fr + 0x3c) + f16));
                    *G<float>(fr + 0x34) = (float)(s32)ftos((f17 - *G<float>(fr + 0x40)));
                    t38 = (u32)sub_20BDE8(fr + 0x20, fr + 0x30);
                    t40 = *G<float>(fr + 0x20);
                    t41 = *G<float>(fr + 0x24);
                    t42 = *G<u32>(r7);
                    t43 = *G<u32>(r5 + 0x60);
                    t44 = *G<u32>(r5 + 0x5c);
                    t45 = *G<u16>(t43 + (r9 + ((t42 + r4) << 6)));
                    if ((s32)t45 >= (s32)0) { t46 = *G<u32>(t44 + 0x10); }
                    t47 = (((s32)t45 >= (s32)0) ? ((s32)(((s32)t45 >= (s32)0) ? t46 : (u32)(u16)(0 | (u32)(s32)(s16)ftos(t40))) <= (s32)t45) : ((s32)t45 <= (s32)0));
                    r1 = (u32)(u16)(0 | (u32)(s32)(s16)ftos(t40)) | (ftos(t41) << 0x10);
                    r0 = (u32)(s32)(s16)ftos(t40);
                    r2 = t44;
                    r3 = t45;
                    r14 = 0;
                    f0 = u2f(ftos(t41));
                    f1 = t41;
                    r12 = (((s32)t45 >= (s32)0) ? t46 : (u32)(u16)(0 | (u32)(s32)(s16)ftos(t40)));
                    r6 = 0;
                    if (t47 == 0) {
                        t48 = *G<u32>(r2 + 0x148);
                        *G<u16>((r10 + ((r3 + (r3 << 1)) << 3)) + t48) = r0;
                        *G<u16>(((r10 + ((r3 + (r3 << 1)) << 3)) + t48) + 2) = (u32)((s32)r1 >> 0x10);
                        r12 = t48;
                        r2 = (u32)((s32)r1 >> 0x10);
                        r1 = (r10 + ((r3 + (r3 << 1)) << 3)) + t48;
                        r3 = r3 + (r3 << 1);
                    }
                }
                cnd_18115c = (u32)(u16)(r4 + 1) < 3;
                r0 = r4 + 1;
                r4 = (u32)(u16)(r4 + 1);
                if (cnd_18115c) goto L_181068;
                t49 = *G<u8>(r5 + 8);
                r0 = t49;
                if (t49 == 3) goto L_181180;
            }
            t51 = (u32)sub_1DDEE0(*G<u32>(r5 + 0x5c), 0, 0, r3, f0, f1, 0, 0, f2, f3);
            r0 = t51;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    L_181180:
        t52 = (u32)sub_1EAD4C(r5 + 0xc, 0x2b3);
        t53 = (u32)sub_1D6FE8(t52 + 0x1a8);
        r1 = 0;
        r0 = t53;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = 1;
        r7 = 0x15;
        if (t53 != 0) {
            t54 = *G<u8>(0xc93d + r5);
            r0 = t54;
            if (t54 == 0) goto L_1813bc;
            goto L_18141c;
        }
        t55 = *G<u8>(r5 + 8);
        r0 = t55;
        if (t55 == 1) goto L_1812b0;
        if (r0 == 3) {
            *G<u8>(r5 + 8) = 0;
            t56 = (u32)sub_1EAAAC(r5 + 0x3c, 0);
            t58 = (u32)sub_1D7008(*G<u32>(r5 + 0x3c), 0);
            t60 = (u32)sub_1D7008(*G<u32>(r5 + 0x1c), 0);
            t62 = (u32)sub_1D7008(*G<u32>(r5 + 0x2c), 0);
            t64 = (u32)sub_1D7008(*G<u32>(r5 + 0xc), 0);
            t65 = *G<u32>(r5 + 0x50);
            r4 = 0;
            r1 = 0;
            r0 = 0;
            r14 = 0;
            r2 = 0;
            if (t65 > 0) {
            L_181224:
                t66 = *G<u32>(r5 + 0x5c);
                if ((s32)r0 >= (s32)0) { t67 = *G<u32>(t66 + 0x10); }
                cnd_181224 = (((s32)r0 >= (s32)0) ? ((s32)(((s32)r0 >= (s32)0) ? t67 : r3) <= (s32)r0) : ((s32)r0 <= (s32)0));
                r1 = t66;
                r3 = (((s32)r0 >= (s32)0) ? t67 : r3);
                if (!(cnd_181224)) {
                    t68 = *G<u32>(r1 + 0x148);
                    *G<u8>(t68 + (r7 + ((r0 + (r0 << 1)) << 3))) = r6;
                    r2 = t68;
                    r1 = r7 + ((r0 + (r0 << 1)) << 3);
                }
                t69 = *G<u32>(r5 + 0x50);
                cnd_181248 = t69 > (r0 + 1);
                r1 = t69;
                r0 = r0 + 1;
                if (cnd_181248) goto L_181224;
            }
            t70 = *G<u32>(r5 + 0x58);
            r1 = t70;
            if (t70 != 0) {
                t72 = (u32)sub_1D9910(*G<u32>(0x2ef858), r1, 0, 0, f0, f1, 0, 0, f2, f3);
                *G<u32>(r5 + 0x58) = r4;
                r0 = t72;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            t73 = *G<u32>(r5 + 0x5c);
            r0 = t73;
            if (t73 != 0) {
                t74 = (u32)sub_1D9550(r0);
                t75 = *G<u32>(r5 + 0x5c);
                r0 = t75;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t75 != 0) {
                    t76 = (u32)sub_1D884C(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
                    t77 = (u32)HAND(Game_Free(t76));
                    r0 = t77;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
                *G<u32>(r5 + 0x5c) = r4;
            }
        }
    }
L_1812a4:
    return r0;
L_1812b0:
    t79 = (u32)sub_1D7008(*G<u32>(r5 + 0x3c), 1);
    t81 = (u32)sub_1D7008(*G<u32>(r5 + 0x1c), 1);
    t83 = (u32)sub_1D7008(*G<u32>(r5 + 0x2c), 1);
    t85 = (u32)sub_1D7008(*G<u32>(r5 + 0xc), 1);
    t86 = *G<u32>(r5 + 0x4c);
    r4 = 1;
    r0 = t86;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    if (t86 != 0) {
        t87 = (u32)sub_1EAAAC(r5 + 0x2c, 1);
        r1 = 0;
        r0 = t87;
        r14 = 0;
    } else {
        t89 = (u32)sub_1D7008(*G<u32>(r5 + 0x2c), 0);
        r0 = t89;
        r1 = 0;
        r2 = 0;
        r14 = 0;
    }
    t90 = (u32)sub_1EAAAC(r5 + 0x3c, 1);
    *G<u8>(r5 + 8) = r9;
    r1 = 0;
    r0 = t90;
    r14 = 0;
    r4 = 0;
    goto L_18134c;
L_181344:
    if ((s32)r4 >= (s32)3) goto L_181368;
L_18134c:
    t92 = (u32)sub_1EAD4C(r5 + 0xc, *G<u32>(r8 + (r4 << 2)));
    t93 = *G<u32>(t92 + 0x5a8);
    *G<u32>(t92 + 0x5a8) = t93 & 0xffffdfff;
    r1 = t93 & 0xffffdfff;
    r0 = t92;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1813a4;
L_181368:
    r1 = *G<u32>(r8 + (r4 << 2));
    r0 = r4 - 3;
    if ((r4 - 3) < 3) {
        t95 = (u32)sub_1EAD4C(r5 + 0x1c, r1);
        t96 = *G<u32>(t95 + 0x5a8);
        *G<u32>(t95 + 0x5a8) = t96 & 0xffffdfff;
        r0 = t95;
        r1 = t96 & 0xffffdfff;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t97 = (u32)sub_1EAD4C(r5 + 0x2c, r1);
        t98 = *G<u32>(t97 + 0x5a8);
        *G<u32>(t97 + 0x5a8) = t98 & 0xffffdfff;
        r0 = t97;
        r1 = t98 & 0xffffdfff;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_1813a4:
    cnd_1813a4 = (s32)(r4 + 1) < (s32)7;
    r4 = r4 + 1;
    if (cnd_1813a4) goto L_181344;
    return r0;
L_1813bc:
    t99 = *G<u8>(r5 + 8);
    r0 = t99;
    if (t99 != 1) {
        if (r0 != 3) goto L_1812a4;
        t101 = (u32)sub_1D7008(*G<u32>(r5 + 0x3c), 0);
        t103 = (u32)sub_1D7008(*G<u32>(r5 + 0x1c), 0);
        t105 = (u32)sub_1D7008(*G<u32>(r5 + 0x2c), 0);
        t107 = (u32)sub_1D7008(*G<u32>(r5 + 0xc), 0);
        t108 = *G<u32>(r5 + 0xc938);
        r4 = r5 + 0xc938;
        r0 = t108;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        if (t108 == 1) goto L_18145c;
        goto L_1814b4;
    }
L_18141c:
    t110 = (u32)sub_1D7008(*G<u32>(r5 + 0x3c), 0);
    t112 = (u32)sub_1D7008(*G<u32>(r5 + 0x1c), 0);
    t114 = (u32)sub_1D7008(*G<u32>(r5 + 0x2c), 0);
    t116 = (u32)sub_1D7008(*G<u32>(r5 + 0xc), 0);
    return t116;
L_18145c:
    t117 = *G<u32>(r5 + 0x5c);
    t119 = *G<u16>((r5 + (*G<u32>(r5 + 0xc928) << 6)) + 0xc86a);
    if ((s32)t119 >= (s32)0) { t120 = *G<u32>(t117 + 0x10); }
    cnd_18145c = (((s32)t119 >= (s32)0) ? ((s32)(((s32)t119 >= (s32)0) ? t120 : r3) <= (s32)t119) : ((s32)t119 <= (s32)0));
    r2 = r5 + 0xc928;
    r1 = t117;
    r0 = t119;
    r3 = (((s32)t119 >= (s32)0) ? t120 : r3);
    if (!(cnd_18145c)) {
        t121 = *G<u32>(r1 + 0x148);
        *G<u8>(t121 + (r7 + ((r0 + (r0 << 1)) << 3))) = r6;
        r1 = t121;
        r0 = r7 + ((r0 + (r0 << 1)) << 3);
    }
    t123 = (u32)sub_1EAD4C(r5 + 0x1c, *G<u32>(r2) + 0x2b4);
    t124 = (u32)sub_2054A8(t123, 0);
    t125 = xr.r1;
    r0 = t124;
    r1 = t125;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_1814b4:
    t126 = *G<u32>(r4);
    *G<u32>(r4) = t126 + 1;
    return t126 + 1;
}

// 0x1814cc: machine-generated draft
// not decompiled yet: sub_1EA544
GFUNC(0x1814cc, u32, sub_1814CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = (u32)sub_1EA544(r0 + 0xc);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_1EA544(r4 + 0x1c);
        r0 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t2 != 0) {
            t3 = (u32)sub_1EA544(r4 + 0x2c);
            r0 = t3;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t3 != 0) {
                t4 = (u32)sub_1EA544(r4 + 0x3c);
                r0 = ((t4 != 0) ? 1 : t4);
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
    }
    return r0;
}

// 0x181df0: machine-generated draft
// not decompiled yet: sub_1D7334
GFUNC(0x181df0, u32, sub_181DF0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{};
    bool cnd_181df0{};
    t1 = *G<u8>(r0 + 8);
    if (t1 != 0) { t2 = *G<u32>(r0 + 0x4c); }
    cnd_181df0 = (t1 == 0) || (((t1 != 0) ? t2 : r0) == 0);
    r1 = t1;
    r0 = ((t1 != 0) ? t2 : r0);
    if (!(cnd_181df0)) {
        return sub_1D7334(r0, 0, 0, r3, 0.0f, 0.0f, 0, 0, 0.0f, f3);
    }
    return r0;
}

// 0x182810: machine-generated draft
// not decompiled yet: sub_181860, sub_191170, sub_1D7008, sub_1D884C, sub_1D88E0, sub_1D9550, sub_1D95B0, sub_1D979C, sub_1D9870, sub_1D9910, sub_1E9968, sub_1E9A50, sub_1EAAAC, sub_1EABF0, sub_1EAD4C, sub_1FCA48, sub_20BDE8
GFUNC(0x182810, u32, sub_182810, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f2{}, f3{}, f5{}, f16{}, f17{};
    u32 t10{}, t101{}, t103{}, t11{}, t12{}, t13{}, t14{}, t15{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t39{}, t41{}, t42{}, t46{}, t47{}, t49{}, t5{}, t50{}, t52{}, t53{}, t54{}, t55{}, t56{}, t6{}, t60{}, t64{}, t65{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t75{}, t79{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t89{}, t93{}, t94{}, t97{}, t99{};
    float t62{}, t77{}, t91{};
    bool cnd_182974{}, cnd_182998{}, cnd_1829cc{}, cnd_182c60{};
    const Frame fr(120);   // 120 bytes of locals
    t3 = vcallx(r0, 11, 1, *G<u32>(*G<u32>(r0) + 0x2c), r3, f0, f1);
    *G<u32>(0xc92c + r0) = 0;
    t5 = (u32)HAND(App_FlagPair(*G<u32>(0x2ef478), 0x1c));
    t6 = (u32)sub_1EAD4C(r0 + 0xc, 0x2b2);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = 1;
    t7 = (u32)sub_1E9A50(t6, 0x1d3, 0x1c, t5, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t8 = *G<u32>(r0 + 0x58);
    r5 = r0;
    r1 = t8;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = 0;
    r4 = 0x2ef858;
    r11 = 1;
    r0 = t7;
    if (t8 != 0) {
        t10 = (u32)sub_1D9910(*G<u32>(r4), r1, 0, 0, f0, f1, 0, 0, f2, f3);
        *G<u32>(r5 + 0x58) = r7;
        r0 = t10;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t11 = *G<u32>(r5 + 0x5c);
    r0 = t11;
    if (t11 != 0) {
        t12 = (u32)sub_1D9550(r0);
        t13 = *G<u32>(r5 + 0x5c);
        r0 = t13;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t13 != 0) {
            t14 = (u32)sub_1D884C(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t15 = (u32)HAND(Game_Free(t14));
            r0 = t15;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<u32>(r5 + 0x5c) = r7;
    }
    *G<u32>(fr + 0) = r7;
    *G<u32>(fr + 4) = 0x181720;
    *G<u32>(fr + 8) = r5;
    t17 = (u32)sub_1D9870(*G<u32>(r4), 1, 5, 0, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    *G<u32>(r5 + 0x58) = t17;
    t18 = (u32)sub_1D979C(t17, 0x3e9);
    t19 = *G<u32>(r5 + 0x50);
    t20 = (u32)HAND(Game_Alloc_B(0x1a0));
    r0 = t20;
    r8 = fr + 4;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    r4 = ((t19 < 8) ? 8 : t19);
    if (t20 != 0) {
        t21 = (u32)sub_1D88E0(r0, r4, 0, 0, f0, f1, 0, 0, f2, f3);
        r2 = 0;
        r1 = 0;
        r0 = t21;
        r3 = 0;
        r14 = 0;
    }
    t22 = *G<u32>(r5 + 0x50);
    *G<u32>(r5 + 0x5c) = r0;
    *G<u32>(fr + 0) = 0x2c;
    *G<u32>(fr + 0xc) = r7;
    *G<u32>(fr + 0x10) = r7;
    *G<u32>(fr + 4) = t22;
    *G<u32>(fr + 8) = r11;
    t23 = (u32)sub_1D95B0(r0, 0x1822ec, 0x181edc, r5, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t24 = *G<u32>(r5 + 0x50);
    r1 = t24;
    r2 = 0x15;
    r4 = fr + 4;
    r3 = 0;
    r0 = 0;
    r14 = 0;
    if (t24 > 0) {
    L_182974:
        t25 = *G<u32>(r5 + 0x5c);
        if ((s32)r0 >= (s32)0) { t26 = *G<u32>(t25 + 0x10); }
        cnd_182974 = (((s32)r0 >= (s32)0) ? ((s32)(((s32)r0 >= (s32)0) ? t26 : r12) <= (s32)r0) : ((s32)r0 <= (s32)0));
        r1 = t25;
        r12 = (((s32)r0 >= (s32)0) ? t26 : r12);
        if (!(cnd_182974)) {
            t27 = *G<u32>(r1 + 0x148);
            *G<u8>(t27 + (r2 + ((r0 + (r0 << 1)) << 3))) = r11;
            r3 = t27;
            r1 = r2 + ((r0 + (r0 << 1)) << 3);
        }
        t28 = *G<u32>(r5 + 0x50);
        cnd_182998 = t28 > (r0 + 1);
        r1 = t28;
        r0 = r0 + 1;
        if (cnd_182998) goto L_182974;
    }
    t29 = *G<u32>(0xc948 + r5);
    t30 = (u32)sub_181860(r5, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    t31 = *G<u32>(r5 + 0x4c);
    r0 = t31;
    r4 = r5 + 0xc928;
    r6 = t29;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t31 != 0) {
        t32 = *G<u32>(r5 + 0x54);
        if (t32 != 0) { t33 = *G<u32>(r5 + 0x50); }
        cnd_1829cc = ((t32 != 0) ? (t32 <= ((t32 != 0) ? t33 : r1)) : (t32 <= 0));
        r2 = t32;
        r1 = ((t32 != 0) ? t33 : r1);
        if (!(cnd_1829cc)) {
            r2 = r6 + 2;
            r6 = ((r1 == (r6 + 2)) ? (r6 - 1) : r6);
        }
        t34 = (u32)sub_191170(r0, r6, 1, r3, 0.0f, 0.0f, 0, 0, f2, f3);
        r2 = 0;
        r1 = 0;
        r0 = t34;
        r3 = 0;
        r14 = 0;
    }
    t35 = *G<u32>(r5 + 0x50);
    r0 = t35;
    if (t35 != 2) {
        if (r0 == 1) goto L_182a20;
        goto L_182a2c;
    }
    t36 = *G<u32>(r4);
    if (t36 == 2) { *G<u32>(r4) = r11; }
    r0 = t36;
    goto L_182a2c;
L_182a20:
    t37 = *G<u32>(r4);
    if (t37 == 1) { *G<u32>(r4) = r7; }
    r0 = t37;
L_182a2c:
    t39 = (u32)sub_1EAD4C(r5 + 0x1c, *G<u32>(r4) + 0x2b4);
    t41 = (u32)sub_1EABF0(*G<u32>(0x2ef830), t39, 1);
    *G<u32>(0xc934 + r5) = r7;
    t42 = (u32)sub_1EAAAC(r5 + 0x3c, 0);
    r0 = t42;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r10 = 0x2d1928;
    f16 = 0.0f;
    f17 = 0.5f;
    r4 = 0;
    r8 = 0x2d190c;
    r9 = 0x2d197c;
L_182a7c:
    *G<u32>(fr + 0x1c) = *G<u32>(r10 + ((r4 + (r4 << 1)) << 2));
    *G<u32>(fr + 0x20) = *G<u32>((r10 + ((r4 + (r4 << 1)) << 2)) + 4);
    *G<u32>(fr + 0x24) = *G<u32>((r10 + ((r4 + (r4 << 1)) << 2)) + 8);
    t46 = (u32)sub_1FCA48(fr + 0x34, (r5 + ((r4 + (r4 << 1)) << 2)) + 0xc94c, fr + 0x1c);
    t47 = (u32)sub_20BDE8(fr + 0x10, fr + 0x34);
    t49 = (u32)sub_20BDE8(fr + 4, (r5 + ((r4 + (r4 << 1)) << 2)) + 0xc94c);
    t50 = xr.r1;
    r1 = t50;
    r2 = 0;
    r0 = t49;
    r3 = 0;
    r6 = (r5 + ((r4 + (r4 << 1)) << 2)) + 0xc94c;
    r14 = 0;
    if ((s32)r4 < (s32)3) {
        t52 = (u32)sub_1EAD4C(r5 + 0xc, *G<u32>(r8 + (r4 << 2)));
        t53 = *G<u32>(fr + 0x10);
        t54 = *G<u32>(fr + 0xc);
        *G<u32>(fr + 0x28) = t53;
        t55 = *G<u32>(fr + 0x14);
        *G<u32>(fr + 0x48) = t54;
        *G<u32>(fr + 0x2c) = t55;
        t56 = *G<u32>(fr + 0x18);
        *G<u32>(fr + 0) = r7;
        *G<u32>(fr + 0x30) = t56;
        *G<u32>(fr + 0x40) = *G<u32>(fr + 4);
        *G<u32>(fr + 0x44) = *G<u32>(fr + 8);
        t60 = (u32)sub_1E9968(t52 + 0x1a8, fr + 0x28, fr + 0x40, 2, *G<float>(r9 + (r4 << 2)), f17, *G<u32>(fr + 0), 0, f16, 0.0f, 0, 0, 0.0f, f5);
        t62 = xr.s1;
        t64 = (u32)sub_1EAD4C(r5 + 0xc, *G<u32>(r8 + (r4 << 2)));
        t65 = *G<u32>(t64 + 0x5a8);
        *G<u32>(t64 + 0x5a8) = t65 | 0x2000;
        r1 = t65 | 0x2000;
        r0 = t64;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f1 = t62;
    } else {
        r1 = *G<u32>(r8 + (r4 << 2));
        r0 = r4 - 3;
        if ((r4 - 3) < 3) {
            t67 = (u32)sub_1EAD4C(r5 + 0x1c, r1);
            t68 = *G<u32>(fr + 0x10);
            t69 = *G<u32>(fr + 0xc);
            *G<u32>(fr + 0x28) = t68;
            t70 = *G<u32>(fr + 0x14);
            *G<u32>(fr + 0x48) = t69;
            *G<u32>(fr + 0x2c) = t70;
            t71 = *G<u32>(fr + 0x18);
            *G<u32>(fr + 0) = r7;
            *G<u32>(fr + 0x30) = t71;
            *G<u32>(fr + 0x40) = *G<u32>(fr + 4);
            *G<u32>(fr + 0x44) = *G<u32>(fr + 8);
            t75 = (u32)sub_1E9968(t67 + 0x1a8, fr + 0x28, fr + 0x40, 2, *G<float>(r9 + (r4 << 2)), f17, *G<u32>(fr + 0), 0, f16, 0.0f, 0, 0, 0.0f, f5);
            t77 = xr.s1;
            t79 = (u32)sub_1EAD4C(r5 + 0x1c, *G<u32>(r8 + (r4 << 2)));
            t80 = *G<u32>(t79 + 0x5a8);
            *G<u32>(t79 + 0x5a8) = t80 | 0x2000;
            r0 = t79;
            r1 = t80 | 0x2000;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f1 = t77;
        } else {
            t81 = (u32)sub_1EAD4C(r5 + 0x2c, r1);
            t82 = *G<u32>(fr + 0x10);
            t83 = *G<u32>(fr + 0xc);
            *G<u32>(fr + 0x28) = t82;
            t84 = *G<u32>(fr + 0x14);
            *G<u32>(fr + 0x48) = t83;
            *G<u32>(fr + 0x2c) = t84;
            t85 = *G<u32>(fr + 0x18);
            *G<u32>(fr + 0) = r7;
            *G<u32>(fr + 0x30) = t85;
            *G<u32>(fr + 0x40) = *G<u32>(fr + 4);
            *G<u32>(fr + 0x44) = *G<u32>(fr + 8);
            t89 = (u32)sub_1E9968(t81 + 0x1a8, fr + 0x28, fr + 0x40, 2, *G<float>(r9 + (r4 << 2)), f17, *G<u32>(fr + 0), 0, f16, 0.0f, 0, 0, 0.0f, f5);
            t91 = xr.s1;
            t93 = (u32)sub_1EAD4C(r5 + 0x2c, *G<u32>(r8 + (r4 << 2)));
            t94 = *G<u32>(t93 + 0x5a8);
            *G<u32>(t93 + 0x5a8) = t94 | 0x2000;
            r0 = t93;
            r1 = t94 | 0x2000;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f1 = t91;
        }
    }
    cnd_182c60 = (s32)(r4 + 1) < (s32)7;
    r4 = r4 + 1;
    if (cnd_182c60) goto L_182a7c;
    *G<u8>(r5 + 8) = r11;
    *G<u32>(*G<u32>(0x2ef830) + 0xb78) = 0x601;
    t97 = (u32)sub_1D7008(*G<u32>(r5 + 0x3c), 0);
    t99 = (u32)sub_1D7008(*G<u32>(r5 + 0x1c), 0);
    t101 = (u32)sub_1D7008(*G<u32>(r5 + 0x2c), 0);
    t103 = (u32)sub_1D7008(*G<u32>(r5 + 0xc), 0);
    return t103;
}

// 0x182d00: machine-generated draft
// not decompiled yet: sub_1E9968, sub_1EAAAC, sub_1EAD4C, sub_1FCA48, sub_20BDE8
GFUNC(0x182d00, u32, sub_182D00, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{};
    u32 t10{}, t14{}, t19{}, t20{}, t23{}, t24{}, t32{}, t33{}, t35{}, t36{}, t4{}, t44{}, t45{}, t48{}, t49{}, t5{}, t7{}, t8{};
    float t17{}, t21{}, t30{}, t34{}, t42{}, t46{};
    bool cnd_182ed8{};
    const Frame fr(144);   // 144 bytes of locals
    r4 = 0;
    r5 = r0;
    r8 = 0;
    r6 = r0 + 0xc800;
    r11 = 0x2d1928;
    f16 = 0.0f;
    r9 = 0x2d190c;
    r10 = 0x2d197c;
L_182d2c:
    *G<u32>(fr + 0x3c) = *G<u32>(r11 + ((r4 + (r4 << 1)) << 2));
    *G<u32>(fr + 0x40) = *G<u32>((r11 + ((r4 + (r4 << 1)) << 2)) + 4);
    *G<u32>(fr + 0x44) = *G<u32>((r11 + ((r4 + (r4 << 1)) << 2)) + 8);
    t4 = (u32)sub_1FCA48(fr + 0x48, (r5 + ((r4 + (r4 << 1)) << 2)) + 0xc94c, fr + 0x3c);
    t5 = (u32)sub_20BDE8(fr + 0x18, fr + 0x48);
    t7 = (u32)sub_20BDE8(fr + 0x30, (r5 + ((r4 + (r4 << 1)) << 2)) + 0xc94c);
    t8 = xr.r1;
    r1 = t8;
    r2 = 0;
    r0 = t7;
    r3 = 0;
    r7 = (r5 + ((r4 + (r4 << 1)) << 2)) + 0xc94c;
    r14 = 0;
    if ((s32)r4 < (s32)3) {
        t10 = (u32)sub_1EAD4C(r5 + 0xc, *G<u32>(r9 + (r4 << 2)));
        *G<u32>(fr + 0xc) = *G<u32>(fr + 0x30);
        *G<u32>(fr + 0x10) = *G<u32>(fr + 0x34);
        *G<u32>(fr + 0x14) = *G<u32>(fr + 0x38);
        t14 = *G<u32>(fr + 0x18);
        *G<u32>(fr + 0) = r8;
        *G<u32>(fr + 0x54) = t14;
        *G<u32>(fr + 0x58) = *G<u32>(fr + 0x1c);
        *G<u32>(fr + 0x5c) = *G<u32>(fr + 0x20);
        t17 = *G<float>(r6 + 0x140);
        t19 = (u32)sub_1E9968(t10 + 0x1a8, fr + 0xc, fr + 0x54, 1, *G<float>(r10 + (r4 << 2)), t17, *G<u32>(fr + 0), 0, f16, 0.0f, 0, 0, 0.0f, f5);
        t20 = xr.r1;
        t21 = xr.s1;
        r1 = t20;
        r0 = t19;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f1 = t21;
    } else {
        r1 = *G<u32>(r9 + (r4 << 2));
        r0 = r4 - 3;
        if ((r4 - 3) < 3) {
            t23 = (u32)sub_1EAD4C(r5 + 0x1c, r1);
            t24 = *G<u32>(fr + 0x30);
            *G<u32>(fr + 0) = r8;
            *G<u32>(fr + 4) = t24;
            *G<u32>(fr + 8) = *G<u32>(fr + 0x34);
            *G<u32>(fr + 0xc) = *G<u32>(fr + 0x38);
            *G<u32>(fr + 0x54) = *G<u32>(fr + 0x18);
            *G<u32>(fr + 0x58) = *G<u32>(fr + 0x1c);
            *G<u32>(fr + 0x5c) = *G<u32>(fr + 0x20);
            t30 = *G<float>(r6 + 0x140);
            t32 = (u32)sub_1E9968(t23 + 0x1a8, fr + 4, fr + 0x54, 1, *G<float>(r10 + (r4 << 2)), t30, *G<u32>(fr + 0), 0, f16, 0.0f, 0, 0, 0.0f, f5);
            t33 = xr.r1;
            t34 = xr.s1;
            r0 = t32;
            r1 = t33;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f1 = t34;
        } else {
            t35 = (u32)sub_1EAD4C(r5 + 0x2c, r1);
            t36 = *G<u32>(fr + 0x30);
            *G<u32>(fr + 0) = r8;
            *G<u32>(fr + 4) = t36;
            *G<u32>(fr + 8) = *G<u32>(fr + 0x34);
            *G<u32>(fr + 0xc) = *G<u32>(fr + 0x38);
            *G<u32>(fr + 0x54) = *G<u32>(fr + 0x18);
            *G<u32>(fr + 0x58) = *G<u32>(fr + 0x1c);
            *G<u32>(fr + 0x5c) = *G<u32>(fr + 0x20);
            t42 = *G<float>(r6 + 0x140);
            t44 = (u32)sub_1E9968(t35 + 0x1a8, fr + 4, fr + 0x54, 1, *G<float>(r10 + (r4 << 2)), t42, *G<u32>(fr + 0), 0, f16, 0.0f, 0, 0, 0.0f, f5);
            t45 = xr.r1;
            t46 = xr.s1;
            r0 = t44;
            r1 = t45;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f1 = t46;
        }
    }
    cnd_182ed8 = (s32)(r4 + 1) < (s32)7;
    r4 = r4 + 1;
    if (cnd_182ed8) goto L_182d2c;
    *G<u32>(r5 + 0x54) = *G<u32>(r5 + 0x50);
    *G<u8>(r5 + 8) = 3;
    *G<u8>(r5 + 9) = r8;
    t48 = (u32)sub_1EAAAC(r5 + 0x3c, 0);
    *G<u32>(r5 + 0xc938) = r8;
    t49 = *G<u32>(0x2ef830);
    *G<u32>(t49 + 0xb78) = *G<u32>(t49 + 0xb88);
    return t49;
}

// 0x183054: machine-generated draft
GFUNC(0x183054, u32, sub_183054, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    *G<u32>(r0) = 0x2ded54;
    t1 = (u32)HAND(SubObj_Dtor(r0 + 0x3c));
    t2 = (u32)HAND(SubObj_Dtor(t1 - 0x10));
    t3 = (u32)HAND(SubObj_Dtor(t2 - 0x10));
    t4 = (u32)HAND(SubObj_Dtor(t3 - 0x10));
    return HAND(Game_Free(t4 - 0xc));
}

// 0x18308c: machine-generated draft
// not decompiled yet: sub_1E8854, sub_1EAAAC, sub_1EAD9C, sub_205580, sub_20BDE8
GFUNC(0x18308c, u32, sub_18308C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t10{};
    t2 = (u32)sub_1EAD9C(r0 + 0x10, *G<u32>(r0 + 8), 0);
    t3 = (u32)sub_1EAAAC(r0 + 0x10, 0);
    t4 = (u32)sub_20BDE8(r0 + 0x44, r0 + 0x38);
    t5 = xr.r1;
    t6 = *G<u8>(r0 + 0x50);
    r4 = r0;
    r1 = t5;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = r0 + 0x38;
    r0 = t6;
    if (t6 != 0) {
        t7 = (u32)sub_1E8854(r4 + 0x10);
        if (t7 != 0) { t8 = (u32)sub_205580(t7, ((t7 != 0) ? r5 : r1)); }
        if (t7 != 0) { t9 = xr.r1; }
        if (t7 != 0) { t10 = xr.s0; }
        r0 = ((t7 != 0) ? t8 : t7);
        r14 = 0;
        r1 = ((t7 != 0) ? t9 : ((t7 != 0) ? r5 : r1));
        f0 = ((t7 != 0) ? t10 : f0);
    }
    return 1;
}

// 0x1830e8: machine-generated draft
// not decompiled yet: sub_1EAA14, sub_1EAAAC
GFUNC(0x1830e8, u32, sub_1830E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_1EAAAC(r0 + 0x10, 0);
    return sub_1EAA14(r0 + 0x10);
}

// 0x183148: machine-generated draft
// not decompiled yet: sub_1D6FE8, sub_1E8854
GFUNC(0x183148, u32, sub_183148, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = (u32)sub_1E8854(r0 + 0x10);
    t2 = *G<u8>(r0 + 0x50);
    r4 = r0;
    r14 = 0;
    r1 = t2;
    r0 = t1;
    if (t2 == 1) goto L_183184;
    if (r1 != 3) goto L_183180;
    t3 = (u32)sub_1D6FE8(r0 + 0x1a8);
    r0 = t3;
    r1 = 0;
    r14 = 0;
    if (t3 != 0) goto L_183180;
L_18317c:
    *G<u8>(r4 + 0x50) = r0;
L_183180:
    return r0;
L_183184:
    t4 = (u32)sub_1D6FE8(r0 + 0x1a8);
    r0 = ((t4 == 0) ? 2 : t4);
    r1 = 0;
    r14 = 0;
    if (t4 != 0) goto L_183180;
    goto L_18317c;
}

// 0x18319c: machine-generated draft
// not decompiled yet: sub_1EA544
GFUNC(0x18319c, u32, sub_18319C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_1EA544(r0 + 0x10);
    return ((t1 != 0) ? 1 : t1);
}

// 0x1831b4: machine-generated draft
// not decompiled yet: sub_1E0F2C, sub_1E0F90, sub_1E8854, sub_1E9968, sub_1E9A50, sub_1EAAAC, sub_1EAD4C, sub_1FCA5C, sub_205580, sub_20BDE8
GFUNC(0x1831b4, u32, sub_1831B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t11{}, t17{}, t2{}, t22{}, t25{}, t26{}, t27{}, t28{}, t3{}, t30{}, t32{}, t34{}, t35{}, t4{}, t5{}, t6{}, t8{};
    float t20{}, t24{}, t29{};
    const Frame fr(120);   // 120 bytes of locals
    t1 = *G<u8>(r0 + 0x50);
    r4 = r0;
    r0 = t1;
    if (!((t1 == 2) || (t1 == 1))) {
        t2 = *G<u32>(0x2d10c4);
        t3 = *G<u32>(0x2d10c8);
        t4 = *G<u32>(0x2d10cc);
        t5 = (u32)sub_1E8854(r4 + 0x10);
        t6 = (u32)sub_20BDE8(fr + 8, r4 + 0x44);
        t8 = (u32)sub_20BDE8(fr + 0x28, fr + 8);
        *G<u32>(fr + 0x34) = t2;
        *G<u32>(fr + 0x38) = t3;
        *G<u32>(fr + 0x3c) = t4;
        t10 = (u32)sub_1FCA5C(fr + 0x28, fr + 0x34, fr + 0x28);
        t11 = (u32)sub_205580(t5, fr + 8);
        *G<u32>(fr + 0x18) = *G<u32>(fr + 8);
        *G<u32>(fr + 0x1c) = *G<u32>(fr + 0xc);
        *G<u32>(fr + 0x20) = *G<u32>(fr + 0x10);
        t17 = *G<u32>(fr + 0x28);
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 0x40) = t17;
        *G<u32>(fr + 0x44) = *G<u32>(fr + 0x2c);
        *G<u32>(fr + 0x48) = *G<u32>(fr + 0x30);
        t20 = *G<float>(r4 + 0x30);
        t22 = (u32)sub_1E9968(t5 + 0x1a8, fr + 0x40, fr + 0x18, 2, t20, *G<float>(r4 + 0x34), *G<u32>(fr + 0), 0, 0.0f, 0.0f, 0, 0, 0.0f, f5);
        t24 = xr.s1;
        *G<float>(r4 + 0x34) = 0.0f;
        *G<u8>(r4 + 0x50) = 1;
        t25 = *G<u32>(r4 + 0x20);
        t26 = *G<u32>(r4 + 0x24);
        t27 = *G<u32>(r4 + 0x28);
        t28 = *G<u32>(r4 + 0xc);
        t29 = *G<float>(r4 + 0x2c);
        t30 = (u32)sub_1EAD4C(r4 + 0x10, t28);
        r0 = t30;
        r6 = t26;
        r7 = t27;
        r8 = t25;
        r14 = 0;
        r5 = t30;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        f1 = t24;
        f16 = t29;
        r9 = 0;
        r10 = 1;
        if (t30 != 0) {
            t32 = (u32)sub_1E0F2C(r5, *G<u8>(r4 + 0x51));
            t34 = (u32)sub_1E0F90(r5, *G<u8>(r4 + 0x52));
            *G<float>(fr + 0) = f16;
            *G<u32>(fr + 4) = r9;
            *G<u32>(fr + 8) = r9;
            *G<u32>(fr + 0xc) = r10;
            t35 = (u32)sub_1E9A50(r5, r8, r6, r7, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            *G<u8>(r4 + 0x51) = r9;
            *G<u8>(r4 + 0x52) = r9;
            r1 = 0;
            r0 = t35;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        return sub_1EAAAC(r4 + 0x10, 1);
    }
    return r0;
}

// 0x18331c: machine-generated draft
// not decompiled yet: sub_1E8854, sub_1E9968, sub_1FCA48, sub_200B2C, sub_20BDE8
GFUNC(0x18331c, u32, sub_18331C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5)) {
    u32 r4{}, r5{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t19{}, t20{}, t5{}, t6{}, t7{}, t9{};
    float t2{}, t21{}, t3{}, t4{};
    const Frame fr(104);   // 104 bytes of locals
    t1 = *G<u8>(r0 + 0x50);
    r4 = r0;
    r0 = t1;
    if (!((t1 == 0) || (t1 == 3))) {
        t2 = *G<float>(0x2d10d0);
        t3 = *G<float>(0x2d10d4);
        t4 = *G<float>(0x2d10d8);
        t5 = (u32)sub_1E8854(r4 + 0x10);
        t6 = (u32)sub_200B2C(fr + 0x3c, t5);
        t7 = (u32)sub_20BDE8(fr + 0xc, fr + 0x3c);
        *G<float>(fr + 0x24) = t2;
        *G<float>(fr + 0x28) = t3;
        *G<float>(fr + 0x2c) = t4;
        t9 = (u32)sub_1FCA48(fr + 0x3c, r4 + 0x44, fr + 0x24);
        t10 = (u32)sub_20BDE8(fr + 0x18, fr + 0x3c);
        *G<u32>(fr + 0x30) = *G<u32>(fr + 0x18);
        *G<u32>(fr + 0x34) = *G<u32>(fr + 0x1c);
        *G<u32>(fr + 0x38) = *G<u32>(fr + 0x20);
        *G<u32>(fr + 0x3c) = *G<u32>(fr + 0xc);
        *G<u32>(fr + 0x40) = *G<u32>(fr + 0x10);
        *G<u32>(fr + 0x44) = *G<u32>(fr + 0x14);
        *G<u32>(fr + 0) = 0;
        t19 = (u32)sub_1E9968(t5 + 0x1a8, fr + 0x3c, fr + 0x30, 1, *G<float>(r4 + 0x30), 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f, 0, 0, 0.0f, f5);
        t20 = xr.r1;
        t21 = xr.s1;
        *G<u8>(r4 + 0x50) = 3;
        r0 = 3;
        f16 = t2;
        f17 = t3;
        f18 = t4;
        r14 = 0;
        r5 = t5;
        r1 = t20;
        r2 = 0;
        r3 = 0;
        f1 = t21;
    }
    return r0;
}

// 0x183400: machine-generated draft
GFUNC(0x183400, u32, sub_183400, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x183404: machine-generated draft
GFUNC(0x183404, u32, sub_183404, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    *G<u32>(r0) = 0x2ded94;
    t1 = (u32)HAND(SubObj_Dtor(r0 + 0x10));
    return HAND(Game_Free(t1 - 0x10));
}

// 0x1863ac: machine-generated draft
GFUNC(0x1863ac, u32, sub_1863AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r14{};
    u32 t1{}, t4{};
    t1 = *G<u32>(r0 + 4);
    *G<u32>(r0) = 0x2dee04;
    r2 = 0x2dee04;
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
    return HAND(Game_Free(r4));
}

// 0x1866a4: machine-generated draft
GFUNC(0x1866a4, u32, sub_1866A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r14{};
    u32 t1{}, t4{};
    t1 = *G<u32>(r0 + 4);
    *G<u32>(r0) = 0x2dee14;
    r2 = 0x2dee14;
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
    *G<u32>(r4 + 4) = 0;
    HAND(App_SetTargetFps(*G<u32>(0x2ef870), 0x1e));
    return HAND(Game_Free(r4));
}

// 0x186fa0: machine-generated draft
// not decompiled yet: sub_1EB980
GFUNC(0x186fa0, u32, sub_186FA0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    t1 = (u32)sub_1EB980(r0, 0, 0, r3, f0, f1);
    return HAND(Game_Free(t1));
}

// 0x187058: machine-generated draft
// not decompiled yet: sub_1EB980
GFUNC(0x187058, u32, sub_187058, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    t1 = (u32)sub_1EB980(r0, 0, 0, r3, f0, f1);
    return HAND(Game_Free(t1));
}

// 0x187068: machine-generated draft
// not decompiled yet: sub_1EB97C
GFUNC(0x187068, u32, sub_187068, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    t1 = (u32)sub_1EB97C(r0, 0, 0, r3, f0, f1);
    return HAND(Game_Free(t1));
}

// 0x187078: machine-generated draft
// not decompiled yet: sub_1EB97C
GFUNC(0x187078, u32, sub_187078, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    return sub_1EB97C(r0, 0, 0, r3, f0, f1);
}

// 0x1870f4: machine-generated draft
// not decompiled yet: sub_1EAA14, sub_1EAAAC
GFUNC(0x1870f4, u32, sub_1870F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_1EAAAC(r0 + 0xc, 0);
    return sub_1EAA14(r0 + 0xc);
}

// 0x187114: machine-generated draft
// not decompiled yet: sub_1EAAAC
GFUNC(0x187114, u32, sub_187114, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{}, f2{};
    u32 t1{}, t3{}, t6{};
    float t2{}, t7{};
    t1 = *G<u8>(r0 + 8);
    f2 = 60.0f;
    f1 = 0.5f + f0 * 60.0f;
    r4 = r0;
    r0 = t1;
    if (t1 == 1) goto L_187188;
    if (r0 != 5) goto L_187184;
    t2 = *G<float>(r4 + 0x20);
    *G<u32>(r4 + 0x20) = ftos(((float)(s32)f2u(t2) - f1));
    f0 = u2f(ftos(((float)(s32)f2u(t2) - f1)));
    r0 = ftos(((float)(s32)f2u(t2) - f1));
    if ((s32)ftos(((float)(s32)f2u(t2) - f1)) > (s32)0) goto L_187184;
    t3 = (u32)sub_1EAAAC(r4 + 0xc, 0);
    t6 = vcall(r4, 11, 0, *G<u32>(*G<u32>(r4) + 0x2c), r3);
    r1 = 0;
    r0 = 0;
    r14 = 0;
    r2 = 0;
    r3 = 0;
L_187180:
    *G<u8>(r4 + 8) = r0;
L_187184:
    return r0;
L_187188:
    t7 = *G<float>(r4 + 0x20);
    *G<u32>(r4 + 0x20) = ftos(((float)(s32)f2u(t7) - f1));
    f0 = u2f(ftos(((float)(s32)f2u(t7) - f1)));
    r0 = (((s32)ftos(((float)(s32)f2u(t7) - f1)) <= (s32)0) ? 3 : ftos(((float)(s32)f2u(t7) - f1)));
    if ((s32)ftos(((float)(s32)f2u(t7) - f1)) <= (s32)0) goto L_187180;
    return r0;
}

// 0x1871b8: machine-generated draft
// not decompiled yet: sub_1EA544
GFUNC(0x1871b8, u32, sub_1871B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_1EA544(r0 + 0xc);
}

// 0x1871d4: machine-generated draft
// not decompiled yet: sub_1E9968, sub_1E9A50, sub_1EAAAC, sub_1EAD4C, sub_1F2968, sub_200B2C, sub_205580, sub_20BDE8
GFUNC(0x1871d4, u32, sub_1871D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t19{}, t26{}, t28{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    const Frame fr(88);   // 88 bytes of locals
    t3 = vcallx(r0, 11, 1, *G<u32>(*G<u32>(r0) + 0x2c), r3, f0, f1);
    t4 = (u32)sub_1EAAAC(r0 + 0xc, 1);
    t5 = (u32)sub_1EAD4C(r0 + 0xc, 0x158);
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = 1;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t6 = (u32)sub_1E9A50(t5, 0x1273, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t8 = (u32)sub_1F2968(*G<u32>(0x2ef478));
    t9 = *G<u32>(r0 + 0x1c);
    t10 = (u32)sub_1EAD4C(r0 + 0xc, 0x159);
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = 1;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t11 = (u32)sub_1E9A50(t10, 0x10, (((t8 + t9) > 0xf423f) ? 0xf423f : (t8 + t9)), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t12 = (u32)sub_1EAD4C(r0 + 0xc, 0x157);
    t13 = (u32)sub_200B2C(fr + 0x28, t12);
    t14 = (u32)sub_20BDE8(fr + 0x34, fr + 0x28);
    *G<float>(fr + 0x1c) = *G<float>(fr + 0x34) + 300.0f;
    *G<u32>(fr + 0x20) = *G<u32>(fr + 0x38);
    *G<u32>(fr + 0x24) = *G<u32>(fr + 0x3c);
    t19 = (u32)sub_205580(t12, fr + 0x1c);
    *G<u32>(fr + 0x10) = *G<u32>(fr + 0x34);
    *G<u32>(fr + 0x14) = *G<u32>(fr + 0x38);
    *G<u32>(fr + 0x18) = *G<u32>(fr + 0x3c);
    *G<u32>(fr + 0x28) = *G<u32>(fr + 0x1c);
    t26 = *G<u32>(fr + 0x20);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 0x2c) = t26;
    *G<u32>(fr + 0x30) = *G<u32>(fr + 0x24);
    t28 = (u32)sub_1E9968(t12 + 0x1a8, fr + 0x28, fr + 0x10, 2, 0.4000000059604645f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u8>(r0 + 8) = 1;
    *G<u32>(r0 + 0x20) = 0x19;
    return 0x19;
}

// 0x187358: machine-generated draft
// not decompiled yet: sub_1E9968, sub_1EAD4C, sub_200B2C, sub_205580, sub_20BDE8
GFUNC(0x187358, u32, sub_187358, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5)) {
    u32 t1{}, t17{}, t2{}, t3{}, t8{};
    const Frame fr(72);   // 72 bytes of locals
    t1 = (u32)sub_1EAD4C(r0 + 0xc, 0x157);
    t2 = (u32)sub_200B2C(fr + 0x24, t1);
    t3 = (u32)sub_20BDE8(fr + 0x30, fr + 0x24);
    *G<float>(fr + 0x18) = *G<float>(fr + 0x30) - 300.0f;
    *G<u32>(fr + 0x1c) = *G<u32>(fr + 0x34);
    *G<u32>(fr + 0x20) = *G<u32>(fr + 0x38);
    t8 = (u32)sub_205580(t1, fr + 0x18);
    *G<u32>(fr + 8) = *G<u32>(fr + 0x30);
    *G<u32>(fr + 0xc) = *G<u32>(fr + 0x34);
    *G<u32>(fr + 0x10) = *G<u32>(fr + 0x38);
    *G<u32>(fr + 0x24) = *G<u32>(fr + 0x18);
    *G<u32>(fr + 0x28) = *G<u32>(fr + 0x1c);
    *G<u32>(fr + 0x2c) = *G<u32>(fr + 0x20);
    *G<u32>(fr + 0) = 0;
    t17 = (u32)sub_1E9968(t1 + 0x1a8, fr + 0x24, fr + 8, 1, 0.30000001192092896f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f, 0, 0, 0.0f, f5);
    *G<u32>(r0 + 0x20) = 0x13;
    *G<u8>(r0 + 8) = 5;
    return 5;
}

// 0x187438: machine-generated draft
GFUNC(0x187438, u32, sub_187438, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    bool cnd_187448{}, cnd_187464{};
    t1 = *G<u32>(r0 + 0xc);
    t2 = *G<u32>(t1 + 0x28);
    r0 = t1;
    r2 = t2;
    if ((s32)t2 <= (s32)0) {
        t3 = *G<u32>(r0 + 0x18);
        t4 = ((r1 != 0) ? (((r1 == 0) ? (t3 | 0x10000000) : t3) & 0xefffffff) : ((r1 == 0) ? (t3 | 0x10000000) : t3));
        *G<u32>(r0 + 0x18) = t4;
        cnd_187448 = r1 == 0;
        r1 = t4;
        if (cnd_187448) goto L_187470;
        goto L_187478;
    }
    t5 = *G<u32>(r0 + 0x18);
    cnd_187464 = r1 != 0;
    r1 = t5;
    if (cnd_187464) goto L_187478;
L_187470:
    r1 = r1 | 0x20000000;
    goto L_18747c;
L_187478:
    r1 = r1 & 0xdfffffff;
L_18747c:
    *G<u32>(r0 + 0x18) = r1;
    return r0;
}

// 0x1874c8: machine-generated draft
GFUNC(0x1874c8, u32, sub_1874C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    *G<u32>(r0) = 0x2deedc;
    t1 = (u32)HAND(SubObj_Dtor(r0 + 0xc));
    return HAND(Game_Free(t1 - 0xc));
}

// 0x187518: machine-generated draft
// not decompiled yet: sub_1EAAAC, sub_1EAD9C
GFUNC(0x187518, u32, sub_187518, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t5{};
    t1 = (u32)sub_1EAD9C(r0 + 0xc, 0x2e, 0);
    t2 = (u32)sub_1EAAAC(r0 + 0xc, 0);
    t5 = vcall(r0, 11, 0);
    *G<u32>(r0 + 0x1c) = 0;
    *G<u32>(r0 + 0x20) = 0;
    *G<u32>(r0 + 0x24) = 0;
    *G<u32>(r0 + 0x28) = 0;
    *G<u32>(r0 + 0x2c) = 0;
    *G<u32>(r0 + 0x30) = 0;
    *G<u32>(r0 + 0x34) = 0;
    *G<u32>(r0 + 0x38) = 0;
    *G<u16>(r0 + 0x3c) = 0;
    return 1;
}

// 0x187580: machine-generated draft
// not decompiled yet: sub_1EAA14, sub_1EAAAC
GFUNC(0x187580, u32, sub_187580, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_1EAAAC(r0 + 0xc, 0);
    return sub_1EAA14(r0 + 0xc);
}

// 0x1875a0: machine-generated draft
// not decompiled yet: sub_1EAAAC
GFUNC(0x1875a0, u32, sub_1875A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{}, f2{};
    u32 t1{}, t3{}, t6{};
    float t2{}, t7{};
    t1 = *G<u8>(r0 + 8);
    f2 = 60.0f;
    f1 = 0.5f + f0 * 60.0f;
    r4 = r0;
    r0 = t1;
    if (t1 == 1) goto L_187638;
    if (r0 != 5) goto L_187634;
    t2 = *G<float>(r4 + 0x40);
    *G<u32>(r4 + 0x40) = ftos(((float)(s32)f2u(t2) - f1));
    f0 = u2f(ftos(((float)(s32)f2u(t2) - f1)));
    r0 = ftos(((float)(s32)f2u(t2) - f1));
    if ((s32)ftos(((float)(s32)f2u(t2) - f1)) > (s32)0) goto L_187634;
    t3 = (u32)sub_1EAAAC(r4 + 0xc, 0);
    t6 = vcall(r4, 11, 0, *G<u32>(*G<u32>(r4) + 0x2c), r3);
    *G<u32>(r4 + 0x1c) = 0;
    *G<u32>(r4 + 0x20) = 0;
    *G<u32>(r4 + 0x24) = 0;
    *G<u32>(r4 + 0x28) = 0;
    *G<u32>(r4 + 0x2c) = 0;
    *G<u32>(r4 + 0x30) = 0;
    *G<u32>(r4 + 0x34) = 0;
    *G<u32>(r4 + 0x38) = 0;
    *G<u16>(r4 + 0x3c) = 0;
    r1 = 0;
    r0 = 0;
    r14 = 0;
    r2 = 0;
    r3 = 0;
L_187630:
    *G<u8>(r4 + 8) = r0;
L_187634:
    return r0;
L_187638:
    t7 = *G<float>(r4 + 0x40);
    *G<u32>(r4 + 0x40) = ftos(((float)(s32)f2u(t7) - f1));
    f0 = u2f(ftos(((float)(s32)f2u(t7) - f1)));
    r0 = (((s32)ftos(((float)(s32)f2u(t7) - f1)) <= (s32)0) ? 3 : ftos(((float)(s32)f2u(t7) - f1)));
    if ((s32)ftos(((float)(s32)f2u(t7) - f1)) <= (s32)0) goto L_187630;
    return r0;
}

// 0x187668: machine-generated draft
// not decompiled yet: sub_1EA544
GFUNC(0x187668, u32, sub_187668, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_1EA544(r0 + 0xc);
}
