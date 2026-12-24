// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x158f3c: machine-generated draft
// not decompiled yet: sub_160F98, sub_164A38, sub_16F238, sub_1ED2F4, sub_1ED358, sub_1F7BA4, sub_278E78
GFUNC(0x158f3c, u32, sub_158F3C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r6{}, r7{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t10{}, t12{}, t13{}, t15{}, t17{}, t19{}, t2{}, t21{}, t22{}, t23{}, t25{}, t28{}, t4{}, t6{}, t7{}, t9{};
    *G<u32>(r0) = 0x2de754;
    t2 = (u32)HAND(Forward_2ef990(*G<u32>(0x2ef998), 0x50b5a9df));
    t4 = (u32)HAND(Forward_2ef990(*G<u32>(0x2ef998), 0x91b0619d));
    t6 = (u32)HAND(Forward_2ef990(*G<u32>(0x2ef998), 0x2713402f));
    t7 = (u32)sub_16F238(0, 0, 0, 0, 0.0f, 0.0f);
    t9 = (u32)HAND(Table_EntryAddr(*G<u32>(0x2ef7a8), 1));
    t10 = *G<u32>(t9);
    r4 = r0;
    r6 = 0x2ef478;
    r1 = 1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = 0x2ef7a8;
    r0 = t10;
    if (t10 != 5) {
        t12 = (u32)HAND(Table_EntryAddr(*G<u32>(r7), 1));
        t13 = *G<u32>(t12);
        r0 = t13;
        r1 = 1;
        r14 = 0;
        if (t13 != 6) goto L_158fd4;
    }
    t15 = (u32)HAND(Object_Lookup(*G<u32>(r6), 0x32));
    r0 = t15;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t15 == 0) {
        t17 = (u32)sub_1ED358(*G<u32>(r6), 1, 0, 0, f0, f1, 0, 0, f2, f3);
        r0 = t17;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_158fd4:
    t19 = (u32)sub_160F98(*G<u32>(r6) + 0x3c);
    t21 = (u32)sub_1ED2F4(*G<u32>(0x2efa58), 0, 0, 0, f0);
    t22 = (u32)HAND(Game_Alloc_B(0x4c));
    if (t22 != 0) { t23 = (u32)sub_278E78(t22, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    *G<u32>(r4 + 4) = ((t22 != 0) ? t23 : t22);
    t25 = (u32)sub_164A38(*G<u32>(0x2ec890), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t28 = (u32)sub_1F7BA4(*G<u32>(0x2ef870), 1, 0, 0, 0.6235294342041016f, 0.43921568989753723f, 0, 0, 0.16078431904315948f, 0.0f);
    return r4;
}

// 0x1592a8: machine-generated draft
// not decompiled yet: sub_164C40, sub_16CF48, sub_1AB00C, sub_1ED2F4, sub_1ED358, sub_1F6CE8, sub_1F7AA8, sub_1F7BA4, sub_29C028
GFUNC(0x1592a8, u32, sub_1592A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f1{}, f2{}, f3{};
    u32 t1{}, t11{}, t13{}, t15{}, t17{}, t19{}, t21{}, t23{}, t24{}, t25{}, t27{}, t29{}, t3{}, t31{}, t33{}, t34{}, t35{}, t37{}, t41{}, t42{}, t5{}, t7{}, t9{};
    *G<u32>(r0) = 0x2de77c;
    *G<u8>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0xffffffff;
    t1 = (u32)sub_16CF48(r0 + 0x14, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    t3 = (u32)sub_1ED358(*G<u32>(0x2ef478), 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t5 = (u32)HAND(Forward_2ef990(*G<u32>(0x2ef998), 0x8da0cf3f));
    t7 = (u32)HAND(Forward_2ef990(*G<u32>(0x2ef998), 0x91b0619d));
    t9 = (u32)HAND(Forward_2ef990(*G<u32>(0x2ef998), 0x6f896e38));
    t11 = (u32)HAND(Forward_2ef990(*G<u32>(0x2ef998), 0xf2321592));
    t13 = (u32)HAND(Forward_2ef990(*G<u32>(0x2ef998), 0x7bc0e50d));
    t15 = (u32)HAND(Forward_2ef990(*G<u32>(0x2ef998), 0x2713402f));
    t17 = (u32)sub_164C40(*G<u32>(0x2ec890), 0, 0, 0, 0.0f, 0.0f);
    t19 = (u32)HAND(Forward_2ef990(*G<u32>(0x2ef998), 0xb50a5ea9));
    t21 = (u32)sub_1ED2F4(*G<u32>(0x2efa58), 0, 0, 0, 0.0f);
    t23 = (u32)sub_1F7BA4(*G<u32>(0x2ef870), 2, 0, 0, 0.20000000298023224f, 0.5f, 0, 0, 0.20000000298023224f, 0.0f);
    t24 = (u32)HAND(Game_Alloc_B(0x9a8));
    if (t24 != 0) { t25 = (u32)sub_29C028(t24, t1, 0, 0, 0.0f, 0.0f, 0, 0, 0.20000000298023224f, 0.0f); }
    *G<u32>(t1 - 8) = ((t24 != 0) ? t25 : t24);
    t27 = (u32)HAND(HandlePool_Add(*G<u32>(0x2ed2a0), ((t24 != 0) ? t25 : t24), 0));
    *G<u32>(t1 - 4) = t27;
    HAND(HandlePool_Begin(*G<u32>(0x2ed2a0), t27, 1));
    t29 = *G<u32>(t1 - 4);
    HAND(HandlePool_Start(*G<u32>(0x2ed2a0), t29, 0));
    t31 = *G<u32>(0x2ec8d0);
    t33 = *G<u32>(*G<u32>(t31 + 4));
    if (t33 > 8) { *G<u32>(t31 + 0xc) = 8; }
    if (t33 > 8) { *G<u8>(t31 + 0x14) = 1; }
    t34 = (u32)HAND(Cursor_ElementAddr(t31, ((t33 <= 8) ? 0xffffffff : 8)));
    *G<u32>(t31 + 0x10) = t34;
    t35 = *G<u16>(t34 + 2);
    t37 = (u32)sub_1F7AA8(*G<u16>(t34), t35, 1, 0, 0.30000001192092896f, 0.0f, 0, 0, 0.0f, 0.0f);
    HAND(App_SetTargetFps(*G<u32>(0x2ef870), 0x3c));
    t41 = (u32)sub_1F6CE8(*G<u32>(0x2ef870), 0x1e, 0, 0, -1.0f, -1.0f);
    HAND(Ui_SelectElement(4));
    t42 = (u32)sub_1AB00C(0, 0, 0, 0, 0.0003000000142492354f);
    *G<u32>(*G<u32>(0x2ef830) + 0xb78) = 1;
    return t1 - 0x14;
}

// 0x1683a0: machine-generated draft
// not decompiled yet: sub_17F13C, sub_1803EC, sub_1E5DBC, sub_1ED2F4, sub_1F3C04, sub_1F3C9C, sub_1F6CE8, sub_1F7AA8, sub_1F7BA4, sub_20A514, sub_20A638, sub_20BDE8
GFUNC(0x1683a0, u32, sub_1683A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{};
    u32 t11{}, t13{}, t14{}, t16{}, t18{}, t2{}, t20{}, t22{}, t24{}, t27{}, t30{}, t31{}, t33{}, t36{}, t39{}, t4{}, t43{}, t45{}, t46{}, t47{}, t48{}, t49{}, t50{}, t51{}, t52{}, t53{}, t54{}, t56{}, t58{}, t6{}, t61{}, t64{}, t68{}, t69{}, t71{}, t8{}, t9{};
    const Frame fr(40);   // 40 bytes of locals
    *G<u32>(r0) = 0x2de95c;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    t2 = (u32)HAND(Forward_2ef990(*G<u32>(0x2ef998), 0x1d37838b));
    t4 = (u32)sub_1ED2F4(*G<u32>(0x2efa58), 0, 0, 0, 0.0f);
    t6 = (u32)sub_1E5DBC(*G<u32>(0x2efa58) + 0xa08, 0, 2, 0, 0.0f);
    t8 = (u32)HAND(Game_Alloc_B(0x800));
    if (t8 != 0) { t9 = (u32)sub_1803EC(t8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    *G<u32>(r0 + 4) = ((t8 != 0) ? t9 : t8);
    t11 = (u32)HAND(HandlePool_Add(*G<u32>(0x2ed2a0), ((t8 != 0) ? t9 : t8), 0));
    *G<u32>(r0 + 0x10) = t11;
    HAND(HandlePool_Begin(*G<u32>(0x2ed2a0), t11, 1));
    t13 = (u32)HAND(Game_Alloc_B(0x210));
    if (t13 != 0) { t14 = (u32)sub_17F13C(t13, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    *G<u32>(r0 + 8) = ((t13 != 0) ? t14 : t13);
    t16 = (u32)HAND(HandlePool_Add(*G<u32>(0x2ed2a0), ((t13 != 0) ? t14 : t13), 0));
    *G<u32>(r0 + 0x14) = t16;
    HAND(HandlePool_Begin(*G<u32>(0x2ed2a0), t16, 1));
    t18 = *G<u32>(r0 + 4);
    *G<u32>(t18 + 0x44) = *G<u32>(r0 + 8);
    t20 = *G<u32>(r0 + 4);
    *G<u32>(*G<u32>(r0 + 8) + 0x1f0) = t20;
    t22 = *G<u32>(r0 + 0x14);
    HAND(HandlePool_Start(*G<u32>(0x2ed2a0), t22, 0));
    t24 = *G<u32>(r0 + 4);
    *G<u32>(t24 + 0x50) = *G<u32>(*G<u32>(r0 + 8) + 0x1dc);
    t27 = *G<u32>(r0 + 4);
    *G<u32>(t27 + 0x58) = *G<u32>(*G<u32>(r0 + 8) + 0x1e0);
    t30 = *G<u32>(r0 + 8);
    t31 = *G<u32>(r0 + 4);
    *G<u32>(t31 + 0x54) = *G<u32>(t30 + 0x1e4);
    t33 = *G<u32>(r0 + 4);
    *G<u32>(t33 + 0x5c) = *G<u32>(*G<u32>(r0 + 8) + 0x1e8);
    t36 = *G<u32>(r0 + 0x10);
    HAND(HandlePool_Start(*G<u32>(0x2ed2a0), t36, 0));
    t39 = (u32)sub_1F7AA8(0, 0, 0, 0, *G<float>(0x2d1b38), 0.0f, 0, 0, 0.0f, 0.0f);
    HAND(App_SetTargetFps(*G<u32>(0x2ef870), 0x3c));
    t43 = (u32)sub_1F6CE8(*G<u32>(0x2ef870), 0x1e, 0, 0, -1.0f, -1.0f);
    t45 = (u32)sub_1F7BA4(*G<u32>(0x2ef870), 2, 0, 0, 1.0f, 1.0f, 0, 0, 1.0f, 0.0f);
    t46 = *G<u32>(0x2ed448);
    r4 = r0;
    r6 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = 1.0f;
    f1 = 1.0f;
    f2 = 1.0f;
    f3 = 0.0f;
    r7 = 0x2ed2a0;
    r5 = 0x2ed440;
    f17 = 1.0f;
    f16 = 0.0f;
    r0 = t46;
    if ((t46 & 1) == 0) {
        t47 = (u32)sub_20A638(r5 + 8);
        t48 = xr.r1;
        r0 = t47;
        r1 = t48;
        r14 = 0;
        if (t47 != 0) {
            *G<float>(0x2fe5f4) = f16;
            *G<float>(0x2fe5f8) = f16;
            *G<float>(0x2fe5fc) = 400.0f;
            r0 = r5 + 8;
            f0 = 400.0f;
        }
    }
    t49 = *G<u32>(r5 + 4);
    r0 = t49;
    if ((t49 & 1) == 0) {
        t50 = (u32)sub_20A638(0x2ed444);
        t51 = xr.r1;
        r0 = t50;
        r1 = t51;
        r14 = 0;
        if (t50 != 0) {
            *G<float>(0x2fe600) = f16;
            *G<float>(0x2fe604) = f16;
            *G<float>(0x2fe608) = f16;
            r0 = 0x2ed444;
        }
    }
    t52 = *G<u32>(r5);
    r0 = t52;
    if ((t52 & 1) == 0) {
        t53 = (u32)sub_20A638(0x2ed440);
        t54 = xr.r1;
        r0 = t53;
        r1 = t54;
        r14 = 0;
        if (t53 != 0) {
            *G<float>(0x2fe60c) = f16;
            *G<float>(0x2fe610) = f17;
            *G<float>(0x2fe614) = f16;
            r0 = 0x2ed440;
        }
    }
    t56 = (u32)sub_20A514(*G<u32>(0x2efa10), 0);
    t58 = (u32)sub_20BDE8(t56 + 0x1c, 0x2fe5f4);
    *G<u16>(t56) = *G<u16>(t56) | 3;
    t61 = (u32)sub_20BDE8(t56 + 0x28, 0x2fe600);
    *G<u16>(t56) = *G<u16>(t56) | 3;
    t64 = (u32)sub_20BDE8(t56 + 0x34, 0x2fe60c);
    *G<u16>(t56) = *G<u16>(t56) | 2;
    *G<u32>(fr + 0) = 2;
    *G<u32>(fr + 4) = r6;
    *G<u32>(fr + 8) = r6;
    t68 = (u32)sub_1F3C9C(*G<u32>(0x2ef708), 1, 0x8acda800, 0, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(r4 + 0x18) = t68;
    t69 = (u32)HAND(NodeOwner_SetVisible(t68, 1));
    t71 = (u32)sub_1F3C04(*G<u32>(r4 + 0x18), 0x2fe5f4);
    *G<u32>(*G<u32>(0x2ef830) + 0xb78) = 0xc01;
    return r4;
}

// 0x168794: machine-generated draft
// not decompiled yet: sub_164C40, sub_1E5DBC, sub_1ED2F4, sub_1F6CE8, sub_1F7AA8, sub_1F7BA4, sub_2854C8, sub_286D24
GFUNC(0x168794, u32, sub_168794, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t11{}, t13{}, t15{}, t17{}, t19{}, t21{}, t24{}, t27{}, t28{}, t3{}, t5{}, t7{}, t9{};
    *G<u32>(r0) = 0x2de984;
    t1 = (u32)sub_286D24(r0 + 4);
    t3 = (u32)HAND(Forward_2ef990(*G<u32>(0x2ef998), 0xf2dd7c69));
    t5 = (u32)HAND(Forward_2ef990(*G<u32>(0x2ef998), 0xfb501d1a));
    t7 = (u32)HAND(Forward_2ef990(*G<u32>(0x2ef998), 0x6f896e38));
    t9 = (u32)HAND(Forward_2ef990(*G<u32>(0x2ef998), 0xf2321592));
    t11 = (u32)HAND(Forward_2ef990(*G<u32>(0x2ef998), 0x7bc0e50d));
    t13 = (u32)HAND(Forward_2ef990(*G<u32>(0x2ef998), 0xb50a5ea9));
    t15 = (u32)sub_164C40(*G<u32>(0x2ec890), 0, 0, 0, 0.0f, 0.0f);
    t17 = (u32)sub_1ED2F4(*G<u32>(0x2efa58), 0, 0, 0, 0.0f);
    t19 = (u32)sub_1E5DBC(*G<u32>(0x2efa58) + 0xa08, 0, 2, 0, 0.0f);
    t21 = (u32)sub_1F7AA8(0, 0, 0, 0, *G<float>(0x2d1b38), 0.0f, 0, 0, 0.0f, 0.0f);
    t24 = (u32)sub_1F7BA4(*G<u32>(0x2ef870), 2, 0, 0, 0.20000000298023224f, 0.5f, 0, 0, 0.20000000298023224f, 0.0f);
    HAND(App_SetTargetFps(*G<u32>(0x2ef870), 0x3c));
    t27 = (u32)sub_1F6CE8(*G<u32>(0x2ef870), 0x1e, 0, 0, -1.0f, -1.0f);
    t28 = (u32)sub_2854C8(t1, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t1 - 4;
}

// 0x1753d0: machine-generated draft
// not decompiled yet: sub_162D64, sub_16D1F4, sub_1E5DBC, sub_1F7BA4, sub_2884BC
GFUNC(0x1753d0, u32, sub_1753D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t12{}, t13{}, t15{}, t16{}, t18{}, t21{}, t22{}, t24{}, t3{}, t6{}, t7{}, t9{};
    *G<u32>(r0) = 0x2dea40;
    t1 = (u32)sub_2884BC(r0 + 4, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    *G<u32>(t1 + 0x1434) = 0;
    *G<u8>(0x1460 + (t1 - 4)) = 0;
    *G<u8>((0x1460 | (u32)((s32)0x1460 >> 0xc)) + (t1 - 4)) = 0;
    t3 = (u32)sub_1F7BA4(*G<u32>(0x2ef870), 2, 0x1460 | (u32)((s32)0x1460 >> 0xc), 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(((t1 + 0x1434) + (*G<u32>(t1 + 0x1434) << 2)) + 4) = 0x90eacc05;
    t6 = (u32)HAND(Forward_2ef990(*G<u32>(0x2ef998), 0x90eacc05));
    t7 = *G<u32>(t1 + 0x1434);
    *G<u32>(t1 + 0x1434) = t7 + 1;
    *G<u32>(((t1 + 0x1434) + ((t7 + 1) << 2)) + 4) = 0x6f896e38;
    t9 = (u32)HAND(Forward_2ef990(*G<u32>(0x2ef998), 0x6f896e38));
    t10 = *G<u32>(t1 + 0x1434);
    *G<u32>(t1 + 0x1434) = t10 + 1;
    *G<u32>(((t1 + 0x1434) + ((t10 + 1) << 2)) + 4) = 0xf2321592;
    t12 = (u32)HAND(Forward_2ef990(*G<u32>(0x2ef998), 0xf2321592));
    t13 = *G<u32>(t1 + 0x1434);
    *G<u32>(t1 + 0x1434) = t13 + 1;
    *G<u32>(((t1 + 0x1434) + ((t13 + 1) << 2)) + 4) = 0x7bc0e50d;
    t15 = (u32)HAND(Forward_2ef990(*G<u32>(0x2ef998), 0x7bc0e50d));
    t16 = *G<u32>(t1 + 0x1434);
    *G<u32>(t1 + 0x1434) = t16 + 1;
    *G<u32>(((t1 + 0x1434) + ((t16 + 1) << 2)) + 4) = 0xb50a5ea9;
    t18 = (u32)HAND(Forward_2ef990(*G<u32>(0x2ef998), 0xb50a5ea9));
    *G<u32>(t1 + 0x1434) = *G<u32>(t1 + 0x1434) + 1;
    t21 = (u32)sub_16D1F4(0, 0, 0, 0, 0.0f);
    t22 = (u32)sub_162D64();
    t24 = (u32)sub_1E5DBC(*G<u32>(0x2efa58) + 0xa2c, 0, 4, 0, 0.0f);
    return t1 - 4;
}

// 0x175708: machine-generated draft
// not decompiled yet: sub_1DC7F0, sub_1E5DBC, sub_1ED2F4, sub_1F6CE8, sub_1F7AA8, sub_1F7BA4, sub_20A514, sub_20A638, sub_20BDE8, sub_2114F8
GFUNC(0x175708, u32, sub_175708, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f16{}, f17{};
    u32 t10{}, t13{}, t15{}, t16{}, t18{}, t2{}, t20{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t30{}, t31{}, t32{}, t33{}, t35{}, t37{}, t4{}, t40{}, t43{}, t48{}, t50{}, t52{}, t6{}, t8{};
    *G<u32>(r0) = 0x2dea68;
    *G<u32>(r0 + 4) = 0;
    *G<u8>(r0 + 0xe) = 0;
    t2 = (u32)HAND(Forward_2ef990(*G<u32>(0x2ef998), 0xcd9498cf));
    t4 = (u32)HAND(Forward_2ef990(*G<u32>(0x2ef998), 0x6f896e38));
    t6 = (u32)HAND(Forward_2ef990(*G<u32>(0x2ef998), 0x90eacc05));
    t8 = (u32)sub_1ED2F4(*G<u32>(0x2efa58), 0, 0, 0, 0.0f);
    t10 = (u32)sub_1E5DBC(*G<u32>(0x2efa58) + 0xa08, 0, 2, 0, 0.0f);
    t13 = (u32)sub_1F7AA8(0, 0, 0, 0, *G<float>(0x2d1b38), 0.0f, 0, 0, 0.0f, 0.0f);
    t15 = (u32)HAND(Game_Alloc_B(0xd0));
    if (t15 != 0) { t16 = (u32)sub_2114F8(t15); }
    *G<u32>(r0 + 4) = ((t15 != 0) ? t16 : t15);
    t18 = (u32)HAND(HandlePool_Add(*G<u32>(0x2ed2a0), ((t15 != 0) ? t16 : t15), 0));
    *G<u32>(r0 + 8) = t18;
    HAND(HandlePool_Begin(*G<u32>(0x2ed2a0), t18, 1));
    t20 = *G<u32>(r0 + 8);
    HAND(HandlePool_Start(*G<u32>(0x2ed2a0), t20, 0));
    *G<u16>(r0 + 0xc) = 0;
    t22 = *G<u32>(0x2ed46c);
    r4 = r0;
    r7 = 0;
    r6 = 0x2ed2a0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0x2ed460;
    f16 = 5000.0f;
    r0 = t22;
    if ((t22 & 1) == 0) {
        t23 = (u32)sub_20A638(r5 + 0xc);
        t24 = xr.r1;
        r0 = t23;
        r1 = t24;
        r14 = 0;
        if (t23 != 0) {
            *G<float>(0x2fe618) = f16;
            *G<float>(0x2fe61c) = f16;
            *G<float>(0x2fe620) = 4870.0f;
            r0 = r5 + 0xc;
            f0 = 4870.0f;
        }
    }
    t25 = *G<u32>(r5 + 8);
    r0 = t25;
    f17 = 5100.0f;
    if ((t25 & 1) == 0) {
        t26 = (u32)sub_20A638(0x2ed468);
        t27 = xr.r1;
        r0 = t26;
        r1 = t27;
        r14 = 0;
        if (t26 != 0) {
            *G<float>(0x2fe62c) = 4600.0f;
            *G<float>(0x2fe624) = f16;
            *G<float>(0x2fe628) = f17;
            r0 = 0x2ed468;
            f0 = 4600.0f;
        }
    }
    t28 = *G<u32>(r5 + 4);
    r0 = t28;
    if ((t28 & 1) == 0) {
        t29 = (u32)sub_20A638(0x2ed464);
        t30 = xr.r1;
        r0 = t29;
        r1 = t30;
        r14 = 0;
        if (t29 != 0) {
            *G<float>(0x2fe630) = f16;
            *G<float>(0x2fe634) = f16;
            *G<float>(0x2fe638) = f17;
            r0 = 0x2ed464;
        }
    }
    t31 = *G<u32>(r5);
    r0 = t31;
    f16 = 0.0f;
    if ((t31 & 1) == 0) {
        t32 = (u32)sub_20A638(0x2ed460);
        t33 = xr.r1;
        r0 = t32;
        r1 = t33;
        r14 = 0;
        if (t32 != 0) {
            *G<float>(0x2fe63c) = f16;
            *G<float>(0x2fe640) = 1.0f;
            *G<float>(0x2fe644) = f16;
            r0 = 0x2ed460;
            f0 = 1.0f;
        }
    }
    t35 = (u32)sub_20A514(*G<u32>(0x2efa10), 0);
    t37 = (u32)sub_20BDE8(t35 + 0x1c, 0x2fe624);
    *G<u16>(t35) = *G<u16>(t35) | 3;
    t40 = (u32)sub_20BDE8(t35 + 0x28, 0x2fe630);
    *G<u16>(t35) = *G<u16>(t35) | 3;
    t43 = (u32)sub_20BDE8(t35 + 0x34, 0x2fe63c);
    *G<u16>(t35) = *G<u16>(t35) | 2;
    HAND(App_SetTargetFps(*G<u32>(0x2ef870), 0x3c));
    t48 = (u32)sub_1F6CE8(*G<u32>(0x2ef870), 0x1e, 0, r3, -1.0f, -1.0f);
    t50 = (u32)sub_1F7BA4(*G<u32>(0x2ef870), 2, 0, 0, f16, f16, 0, 0, f16, f16);
    t52 = (u32)sub_1DC7F0(*G<u32>(0x2ef870), 0);
    return r4;
}

// 0x190c88: machine-generated draft
GFUNC(0x190c88, u32, sub_190C88, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(*G<u32>(r0 + 0x54) + 0x4e) = 0;
    return 0;
}

// 0x295a54: machine-generated draft
// not decompiled yet: sub_19A6E8, sub_19C7D4, sub_1A5F7C, sub_1B5BA0, sub_1DC024, sub_1E5DBC, sub_1E6E40, sub_1E6ED8, sub_1EAD9C, sub_1ED2F4, sub_1F2F44, sub_1F3C04, sub_1F3C9C, sub_1F6CE8, sub_1F7AA8, sub_1F7BA4, sub_1F831C, sub_2067B4, sub_20A638, sub_2333B8
GFUNC(0x295a54, u32, sub_295A54, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t22{}, t25{}, t27{}, t29{}, t31{}, t32{}, t33{}, t35{}, t37{}, t39{}, t4{}, t40{}, t42{}, t44{}, t46{}, t47{}, t49{}, t51{}, t53{}, t54{}, t56{}, t58{}, t6{}, t61{}, t62{}, t64{}, t66{}, t68{}, t69{}, t71{}, t73{}, t74{}, t75{}, t77{}, t79{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t87{}, t9{}, t91{};
    const Frame fr(56);   // 56 bytes of locals
    *G<u32>(r0) = 0x2e09dc;
    t1 = (u32)HAND(Obj_Zero16(r0 + 0x18));
    t2 = (u32)HAND(Obj_Zero16(t1 + 0x10));
    *G<u32>(t2 + 0x10) = 0;
    *G<u16>(t2 + 0x20) = 0;
    t4 = (u32)HAND(Forward_2ef990(*G<u32>(0x2ef998), 0x499887b0));
    t6 = (u32)sub_1ED2F4(*G<u32>(0x2efa58), 0, 0, 0, 0.0f);
    t8 = (u32)sub_1E5DBC(*G<u32>(0x2efa58) + 0xa08, 0, 2, 0, 0.0f);
    t9 = *G<u32>(0x2ed104);
    r1 = 0;
    r0 = t9;
    r14 = 0;
    r7 = 0;
    r4 = t2 - 0x28;
    r2 = 0;
    r3 = 0;
    r6 = 0x2ed0f8;
    if ((t9 & 1) == 0) {
        t10 = (u32)sub_20A638(r6 + 0xc);
        t11 = xr.r1;
        r0 = t10;
        r1 = t11;
        r14 = 0;
        if (t10 != 0) {
            *G<float>(0x2fe5a0) = 60.0f;
            *G<float>(0x2fe5a4) = 113.0f;
            *G<float>(0x2fe5a8) = 141.0f;
            r0 = r6 + 0xc;
            f0 = 60.0f;
            f1 = 113.0f;
            f2 = 141.0f;
        }
    }
    t12 = *G<u32>(r6 + 8);
    r0 = t12;
    f16 = 0.0f;
    if ((t12 & 1) == 0) {
        t13 = (u32)sub_20A638(0x2ed100);
        t14 = xr.r1;
        r0 = t13;
        r1 = t14;
        r14 = 0;
        if (t13 != 0) {
            *G<float>(0x2fe5ac) = f16;
            *G<float>(0x2fe5b0) = 46.0f;
            *G<float>(0x2fe5b4) = f16;
            r0 = 0x2ed100;
            f0 = 46.0f;
        }
    }
    t15 = *G<u32>(r6 + 4);
    r0 = t15;
    if ((t15 & 1) == 0) {
        t16 = (u32)sub_20A638(0x2ed0fc);
        t17 = xr.r1;
        r0 = t16;
        r1 = t17;
        r14 = 0;
        if (t16 != 0) {
            *G<float>(0x2fe5b8) = f16;
            *G<float>(0x2fe5bc) = 23.0f;
            *G<float>(0x2fe5c0) = f16;
            r0 = 0x2ed0fc;
            f0 = 23.0f;
        }
    }
    t18 = *G<u32>(r6);
    r0 = t18;
    f17 = 1.0f;
    if ((t18 & 1) == 0) {
        t19 = (u32)sub_20A638(0x2ed0f8);
        t20 = xr.r1;
        r0 = t19;
        r1 = t20;
        r14 = 0;
        if (t19 != 0) {
            *G<float>(0x2fe5c4) = f16;
            *G<float>(0x2fe5c8) = f17;
            *G<float>(0x2fe5cc) = f16;
            r0 = 0x2ed0f8;
        }
    }
    t22 = (u32)sub_1F7BA4(*G<u32>(0x2ef870), 2, r2, 0, f17, f17, 0, 0, f17, f16);
    t25 = (u32)HAND(Object_Lookup(*G<u32>(0x2ef478), 0xf));
    f0 = f17;
    r8 = 0x2ef870;
    f3 = f16;
    r1 = 0;
    r0 = t25;
    f2 = f17;
    f1 = f17;
    r2 = 0;
    r14 = 0;
    r6 = 0x2ed2a0;
    r9 = 0x2ef478;
    r3 = 0;
    if (t25 != 0) {
        t27 = (u32)HAND(Object_Lookup(*G<u32>(r9), 0x26));
        r0 = ((t27 == 0) ? 0x7f : t27);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t27 == 0) goto L_295c40;
        *G<u32>(r4 + 0x40) = 0x80;
        t29 = (u32)sub_1B5BA0(*G<u32>(r9), 0x26, 0);
        r0 = t29;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        goto L_295c44;
    }
    t31 = (u32)sub_1B5BA0(*G<u32>(r9), 0xf, 1);
    r0 = 0x7d;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
L_295c40:
    *G<u32>(r4 + 0x40) = r0;
L_295c44:
    *G<u32>(r4 + 0x44) = r7;
    t32 = (u32)HAND(Game_Alloc_B(0x64));
    if (t32 != 0) { t33 = (u32)sub_19A6E8(t32); }
    *G<u32>(r4 + 8) = ((t32 != 0) ? t33 : t32);
    t35 = (u32)HAND(HandlePool_Add(*G<u32>(r6), ((t32 != 0) ? t33 : t32), 0));
    t37 = *G<u32>(*G<u32>(r4 + 8) + 4);
    HAND(HandlePool_Begin(*G<u32>(r6), t37, 1));
    t39 = (u32)HAND(Game_Alloc_B(0x20e0));
    if (t39 != 0) { t40 = (u32)sub_19C7D4(t39, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    *G<u32>(r4 + 0xc) = ((t39 != 0) ? t40 : t39);
    t42 = (u32)HAND(HandlePool_Add(*G<u32>(r6), ((t39 != 0) ? t40 : t39), 0));
    t44 = *G<u32>(*G<u32>(r4 + 0xc) + 4);
    HAND(HandlePool_Begin(*G<u32>(r6), t44, 1));
    t46 = (u32)HAND(Game_Alloc_B(0x1fb4));
    if (t46 != 0) { t47 = (u32)sub_1A5F7C(t46, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    *G<u32>(r4 + 0x10) = ((t46 != 0) ? t47 : t46);
    t49 = (u32)HAND(HandlePool_Add(*G<u32>(r6), ((t46 != 0) ? t47 : t46), 0));
    t51 = *G<u32>(*G<u32>(r4 + 0x10) + 4);
    HAND(HandlePool_Begin(*G<u32>(r6), t51, 1));
    t53 = (u32)HAND(Game_Alloc_B(0x80));
    if (t53 != 0) { t54 = (u32)sub_2333B8(t53); }
    *G<u32>(r4 + 0x14) = ((t53 != 0) ? t54 : t53);
    t56 = (u32)HAND(HandlePool_Add(*G<u32>(r6), ((t53 != 0) ? t54 : t53), 0));
    t58 = *G<u32>(*G<u32>(r4 + 0x14) + 4);
    HAND(HandlePool_Begin(*G<u32>(r6), t58, 1));
    *G<u32>(fr + 0) = r7;
    *G<u32>(fr + 4) = 2;
    *G<u32>(fr + 8) = r7;
    *G<u32>(fr + 0xc) = r7;
    t61 = (u32)sub_1F831C(*G<u32>(0x2ef708), 1, 0xfb501d1a, 0x87473400, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(r4 + 0x38) = t61;
    t62 = (u32)sub_1F3C04(t61, 0x2fe5b8);
    t64 = (u32)HAND(NodeOwner_SetVisible(*G<u32>(r4 + 0x38), 1));
    t66 = (u32)sub_1F2F44(*G<u32>(r4 + 0x38), 0x35, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = 2;
    *G<u32>(fr + 4) = r7;
    *G<u32>(fr + 8) = r7;
    t68 = (u32)sub_1F3C9C(*G<u32>(0x2ef708), 1, 0x91591c00, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(r4 + 0x3c) = t68;
    t69 = (u32)HAND(NodeOwner_SetVisible(t68, 1));
    t71 = (u32)sub_2067B4(*G<u32>(r4 + 0x3c), 0, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
    t73 = (u32)HAND(Game_Alloc_B(0x14));
    r1 = 0;
    r0 = t73;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = 0x2ef708;
    r5 = 2;
    if (t73 != 0) {
        t74 = (u32)sub_1E6ED8(r0, 0x2d0e98, 1, 0, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r2 = 0;
        r0 = t74;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4 + 0x4c) = r0;
    t75 = (u32)sub_1E6E40(r0, 0, 1, r3, f16, f1, 0, 0, f2, f3);
    t77 = (u32)HAND(Party_Member(*G<u32>(0x2efa10), 0));
    t79 = (u32)sub_1DC024(t77, *G<u32>(r4 + 0x4c), 0, 0, f16);
    t80 = (u32)sub_1EAD9C(r4 + 0x28, 0x64, 0);
    t81 = *G<u32>(0x2ec8d0);
    t82 = *G<u32>(t81 + 4);
    r2 = 0;
    r1 = 9;
    r0 = t82;
    r3 = 0;
    r14 = 0;
    r5 = t81;
    goto L_295ed8;
L_295ed8:
    t83 = *G<u32>(r0);
    if (t83 > 9) { *G<u32>(r5 + 0xc) = r1; }
    if (t83 > 9) { *G<u8>(r5 + 0x14) = ((t83 > 9) ? 1 : t83); }
    t84 = (u32)HAND(Cursor_ElementAddr(r5, ((t83 <= 9) ? 0xffffffff : r1)));
    *G<u32>(r5 + 0x10) = t84;
    t85 = *G<u16>(t84 + 2);
    t87 = (u32)sub_1F7AA8(*G<u16>(t84), t85, 1, r3, 0.30000001192092896f, f1, 0, 0, f2, f3);
    HAND(App_SetTargetFps(*G<u32>(r8), 0x3c));
    t91 = (u32)sub_1F6CE8(*G<u32>(r8), 0x1e, 0, 0, -1.0f, -1.0f);
    *G<u16>(r4 + 4) = r7;
    return r4;
}
