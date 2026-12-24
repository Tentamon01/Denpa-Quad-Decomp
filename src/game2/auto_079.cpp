// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x3400f4: machine-generated draft
// not decompiled yet: sub_29F3AC, sub_29F430
GFUNC(0x3400f4, u32, sub_3400F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{};
    t1 = (u32)sub_29F430(r0, 0x70, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(t1) = 0x4ce198;
    t2 = (u32)sub_29F3AC(t1 + 0x30, 1, 0, 0, 0.0f, 0.0f);
    *G<u32>(t2) = 0x4cedb0;
    *G<u8>(t2 + 0x1c) = 0x70;
    *G<u8>(t2 - 4) = 0;
    *G<u16>(t2 + 0x3c) = 0;
    return t2 - 0x30;
}

// 0x340144: machine-generated draft
// not decompiled yet: sub_29D6E8, sub_29F2CC, sub_29F4CC, sub_29F584
GFUNC(0x340144, u32, sub_340144, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u8>(r0 + 0x2c);
    *G<u32>(r0) = 0x4ce198;
    r1 = t1;
    r4 = r0;
    r0 = 0x4ce198;
    if (t1 != 0) {
        t2 = (u32)sub_29F584(r4, r1, r2, r3, f0, f1);
        r0 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t2 != 0) {
            t3 = (u32)sub_29F4CC(r4, 0, r2, r3);
            if (t3 != 0) { *G<u8>(r4 + 0x2c) = 0; }
            r0 = t3;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    t4 = (u32)sub_29D6E8(r4 + 0x30, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return sub_29F2CC(t4 - 0x30, 0, 0, 0, 0.0f, 0.0f);
}

// 0x34019c: machine-generated draft
// not decompiled yet: sub_2A7838
GFUNC(0x34019c, u32, sub_34019C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    const Frame fr(8);   // 8 bytes of locals
    *G<u32>(fr + 0) = 0x10001;
    t1 = (u32)sub_2A7838(r0, fr + 0);
    return t1;
}

// 0x3401b8: machine-generated draft
// not decompiled yet: sub_301214, sub_3033BC
GFUNC(0x3401b8, u32, sub_3401B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    bool cnd_340200{};
    const Frame fr(24);   // 24 bytes of locals
    *G<u32>(fr + 0) = 0x4cfcb4;
    *G<u8>(fr + 4) = 1;
    *G<u32>(fr + 8) = r0 + 0x34;
    t1 = *G<u8>(r0 + 0x60);
    r5 = 0x4cfcb4;
    r4 = r0;
    r1 = t1;
    r0 = r0 + 0x34;
    if (t1 != 2) {
        t2 = *G<u8>(r0 + 0x2c);
        r1 = t2;
        if (t2 != 1) goto L_340218;
        t3 = *G<u32>(r0 + 0x28);
        r1 = t3;
        if (t3 == 0) goto L_340218;
        t4 = *G<u32>(0x5410cc);
        cnd_340200 = (r1 & ~t4) != 0;
        r2 = t4;
        r1 = r1 & ~t4;
        if (cnd_340200) goto L_340218;
    }
    t5 = (u32)sub_3033BC(r0, 0, 0, r3);
    t6 = xr.r1;
    r0 = t5;
    r1 = t6;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_340218:
    *G<u32>(r4 + 0xbc) = 0;
    *G<u32>(fr + 0) = r5;
    t7 = (u32)sub_301214(fr + 0);
    return t7;
}

// 0x34023c: machine-generated draft
// not decompiled yet: sub_2A7440
GFUNC(0x34023c, u32, sub_34023C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t3{}, t8{};
    t1 = (u32)sub_2A7440(r0 + 0xe0, r1 + 4, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u16>(r0 + 0xe8) = *G<u16>(r1 + 0xc);
    t3 = (u32)sub_2A7440(r0 + 0xec, r1 + 0x10, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u16>(r0 + 0xf4) = *G<u16>(r1 + 0x18);
    *G<u8>(r0 + 0xf6) = *G<u8>(r1 + 0x1a);
    *G<u8>(r0 + 0xf7) = *G<u8>(r1 + 0x1b);
    *G<u32>(r0 + 0xf8) = *G<u32>(r1 + 0x1c);
    t8 = *G<u8>(r1 + 0x20);
    *G<u8>(r0 + 0xfc) = t8;
    return t8;
}

// 0x340294: machine-generated draft
GFUNC(0x340294, u32, sub_340294, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(0x600f18);
}

// 0x3402a4: machine-generated draft
GFUNC(0x3402a4, u32, sub_3402A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    const Frame fr(4);   // 4 bytes of locals
    *G<u32>(fr) = r0;
    *G<u16>(0x600f2c) = *G<u16>(fr + 0);
    return 0x600f20;
}

// 0x3402c0: machine-generated draft
// not decompiled yet: sub_29F024, sub_29F054, sub_29F0C0, sub_29F150, sub_29F158, sub_29F1A8, sub_29F1F4, sub_29F234, sub_2A7314, sub_2A74F4, sub_2A7644, sub_33C0C4
GFUNC(0x3402c0, u32, sub_3402C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t23{}, t24{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(592);   // 592 bytes of locals
    if ((r2 == 0) || (r3 == 0)) return (((r2 == 0) || (r3 == 0)) ? 0 : r0);
    r0 = (((r2 == 0) || (r3 == 0)) ? 0 : r0);
    t1 = (u32)sub_29F234(fr + 0x218, r1, 0, r3, f0, f1);
    t2 = (u32)sub_2A7644(fr + 0x218);
    r4 = r0;
    r5 = r2;
    r6 = r3;
    r1 = 0;
    r14 = 0;
    r2 = 0;
    r0 = t2;
    r3 = 0;
    if (t2 != 0) {
        t3 = (u32)sub_29F1F4(fr + 0);
        t4 = (u32)sub_29F1A8(fr + 0x238, fr + 0x218, 0, 0, f0, f1);
        t5 = (u32)sub_29F158(fr + 0, 0x3403d8, 0, 0, 0.0f, 0.0f);
        t6 = (u32)sub_29F150(t5, fr + 0x238, 0, 0, 0.0f, 0.0f);
        t7 = (u32)sub_29F158(t6, 0x3403f8, 0, 0, 0.0f, 0.0f);
        t8 = (u32)sub_29F0C0(t7, r5, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t9 = (u32)sub_2A74F4(fr + 0x238, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t10 = *G<u32>(r4 + 0x110);
        t12 = (u32)sub_29F054(t10, *G<u32>(fr + 4), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t13 = (u32)sub_33C0C4(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t14 = (u32)sub_2A7314(fr + 0x218, r6);
        t15 = (u32)sub_29F1A8(fr + 0x238, fr + 0x218, 0, 0, 0.0f, 0.0f);
        t16 = (u32)sub_29F158(fr + 0, 0x3403d8, 0, 0, 0.0f, 0.0f);
        t17 = (u32)sub_29F150(t16, fr + 0x238, 0, 0, 0.0f, 0.0f);
        t18 = (u32)sub_29F158(t17, 0x3403f8, 0, 0, 0.0f, 0.0f);
        t19 = (u32)sub_29F0C0(t18, r6, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t20 = (u32)sub_2A74F4(fr + 0x238, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t21 = *G<u32>(r4 + 0x110);
        t23 = (u32)sub_29F054(t21 + 8, *G<u32>(fr + 4), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t24 = (u32)sub_29F024(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        return 1;
    }
    return 0;
}

// 0x340408: machine-generated draft
// not decompiled yet: sub_29F024, sub_29F054, sub_29F0C0, sub_29F150, sub_29F158, sub_29F1A8, sub_29F1F4, sub_29F234, sub_2A7314, sub_2A74F4, sub_2A7644, sub_33C0C4
GFUNC(0x340408, u32, sub_340408, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t23{}, t24{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(592);   // 592 bytes of locals
    if ((r2 == 0) || (r3 == 0)) return (((r2 == 0) || (r3 == 0)) ? 0 : r0);
    r0 = (((r2 == 0) || (r3 == 0)) ? 0 : r0);
    t1 = (u32)sub_29F234(fr + 0x218, r1, 0, r3, f0, f1);
    t2 = (u32)sub_2A7644(fr + 0x218);
    r4 = r0;
    r5 = r2;
    r6 = r3;
    r1 = 0;
    r14 = 0;
    r2 = 0;
    r0 = t2;
    r3 = 0;
    if (t2 != 0) {
        t3 = (u32)sub_29F1F4(fr + 0);
        t4 = (u32)sub_29F1A8(fr + 0x238, fr + 0x218, 0, 0, f0, f1);
        t5 = (u32)sub_29F158(fr + 0, 0x340524, 0, 0, 0.0f, 0.0f);
        t6 = (u32)sub_29F150(t5, fr + 0x238, 0, 0, 0.0f, 0.0f);
        t7 = (u32)sub_29F158(t6, 0x340544, 0, 0, 0.0f, 0.0f);
        t8 = (u32)sub_29F0C0(t7, r5, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t9 = (u32)sub_2A74F4(fr + 0x238, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t10 = *G<u32>(r4 + 0x110);
        t12 = (u32)sub_29F054(t10 + 0x10, *G<u32>(fr + 4), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t13 = (u32)sub_33C0C4(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t14 = (u32)sub_2A7314(fr + 0x218, r6);
        t15 = (u32)sub_29F1A8(fr + 0x238, fr + 0x218, 0, 0, 0.0f, 0.0f);
        t16 = (u32)sub_29F158(fr + 0, 0x340524, 0, 0, 0.0f, 0.0f);
        t17 = (u32)sub_29F150(t16, fr + 0x238, 0, 0, 0.0f, 0.0f);
        t18 = (u32)sub_29F158(t17, 0x340544, 0, 0, 0.0f, 0.0f);
        t19 = (u32)sub_29F0C0(t18, r6, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t20 = (u32)sub_2A74F4(fr + 0x238, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t21 = *G<u32>(r4 + 0x110);
        t23 = (u32)sub_29F054(t21 + 0x18, *G<u32>(fr + 4), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t24 = (u32)sub_29F024(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        return 1;
    }
    return 0;
}

// 0x340554: machine-generated draft
GFUNC(0x340554, u32, sub_340554, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0;
}

// 0x34055c: machine-generated draft
// not decompiled yet: sub_2A3E98, sub_2A51B4, sub_2A70BC, sub_2A7440, sub_2A74F4, sub_2FF778, sub_2FF77C, sub_305CD0, sub_33C5A0, sub_345C8C, sub_3468F8, sub_35EAEC
GFUNC(0x34055c, u32, sub_34055C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t37{}, t39{}, t4{}, t41{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t51{}, t52{}, t53{}, t6{}, t7{}, t9{};
    float t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t60{}, t61{};
    bool cnd_340694{}, cnd_3406bc{}, cnd_3406e4{}, cnd_340704{}, cnd_340730{}, cnd_34075c{}, cnd_340798{}, cnd_3407b4{}, cnd_340814{}, cnd_340848{}, cnd_340880{}, cnd_3408b4{}, cnd_34091c{}, fc_3408f8_hs{};
    const Frame fr(80);   // 80 bytes of locals
    *G<u32>(r0) = 0x4ce1bc;
    t1 = (u32)sub_2A3E98(r0 + 4, 0x20000000, 0, r3);
    t2 = (u32)sub_2A3E98(t1 + 0x30, 0x20000000, 0, 0);
    *G<u32>(t2 + 0x30) = 0x554;
    *G<u8>(t2 + 0x34) = 0;
    t3 = (u32)sub_3468F8(t2 + 0x38);
    *G<u32>(t3) = 0x4ced80;
    t4 = (u32)sub_3468F8(t3 + 0x1c);
    *G<u32>(t4) = 0x4ceb94;
    t5 = (u32)sub_35EAEC(t4 + 0x1c, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    *G<u32>(t5 + 0x18) = 0;
    *G<u16>(t5 + 0x1c) = 0;
    *G<u32>(t5 + 0x20) = 0;
    *G<u32>(t5 + 0x24) = 0;
    *G<u32>(t5 + 0x28) = 0;
    *G<u32>(t5 + 0x2c) = 0;
    *G<u32>(t5 + 0x30) = 0;
    *G<u32>(t5 + 0x34) = 0;
    t6 = (u32)sub_2FF77C(0xc, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t7 = (u32)sub_2FF77C(0xc, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t6 + 8) = t7;
    *G<u32>(t6) = *G<u32>(t5 + 0x20);
    *G<u32>(t6 + 4) = 1;
    *G<u32>(t5 + 0x20) = t6;
    t9 = *G<u32>(t6 + 8);
    *G<u32>(t5 + 0x28) = t9;
    *G<u32>(t5 + 0x2c) = t9 + 0xc;
    *G<u32>(t5 + 0x30) = t9;
    *G<u32>(t5 + 0x28) = t9 + 0xc;
    *G<u32>(t9) = t9;
    t10 = *G<u32>(t5 + 0x30);
    *G<u32>(t10 + 4) = t10;
    t11 = (u32)sub_33C5A0(t5 + 0x38, 0, 0, 0, 0.0f, 0.0f);
    t12 = (u32)sub_345C8C(t11 + 0x24);
    *G<u8>(t12 + 8) = 1;
    *G<u8>(t12 + 9) = 0;
    *G<u8>(t12 + 0xa) = 0;
    *G<u8>(t12 + 0xb) = 0;
    *G<u32>(t12 + 0x10) = 0;
    *G<u32>(t12 + 0x14) = 0;
    *G<u32>(t12 + 0x18) = 0;
    *G<u32>(t12 - 0x48) = t12 - 0x100;
    t13 = (u32)sub_2A51B4(fr + 0x18, 0, 0, 0, 0.0f, 0.0f);
    t14 = *G<u32>(t12 + 0x10);
    t15 = *G<u32>(t12 + 0x14);
    fc_3408f8_hs = 4 >= (u32)((s32)(t15 - t14) >> 3);
    r1 = t15 - t14;
    r0 = t13;
    r2 = t14;
    r3 = 0;
    r14 = 0;
    r8 = 0;
    r5 = t12 - 0x100;
    r4 = 4;
    r7 = t15;
    r6 = t6;
    if (4 > (u32)((s32)(t15 - t14) >> 3)) {
        r9 = r4 - (u32)((s32)r1 >> 3);
        r8 = r7;
        r11 = r0;
        if (r4 == (u32)((s32)r1 >> 3)) goto L_34094c;
        t16 = *G<u32>(r5 + 0x118);
        cnd_340694 = (r9 + (u32)((s32)r1 >> 3)) > (u32)((s32)(t16 - r2) >> 3);
        r0 = t16 - r2;
        r1 = r9 + (u32)((s32)r1 >> 3);
        if (!(cnd_340694)) {
            *G<u32>(r5 + 0x114) = r7 + (r9 << 3);
            r0 = r7 + (r9 << 3);
            r10 = r8 + (r9 << 3);
            if (r7 > (r8 + (r9 << 3))) {
                cnd_3406bc = (r7 - (r9 << 3)) == r7;
                r4 = r7 - (r9 << 3);
                r6 = r7;
                r9 = r7 - (r9 << 3);
                if (!(cnd_3406bc)) {
                L_3406d0:
                    if (r6 != 0) {
                        t17 = (u32)sub_2A70BC(r6, r4, 0, r3, f0, f1);
                        r1 = 0;
                        r0 = t17;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                    }
                    cnd_3406e4 = (r4 + 8) != r7;
                    r4 = r4 + 8;
                    r6 = r6 + 8;
                    if (cnd_3406e4) goto L_3406d0;
                }
                r4 = r9;
                r6 = r7;
                if (r8 != r9) {
                L_340704:
                    t18 = (u32)sub_2A7440(r6 - 8, r4 - 8, r2, r3, f0, f1, 0, 0, f2, f3);
                    cnd_340704 = r8 != (r4 - 8);
                    r6 = r6 - 8;
                    r4 = r4 - 8;
                    r1 = 0;
                    r0 = t18;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    if (cnd_340704) goto L_340704;
                }
                r4 = r8;
                if (r8 == r10) goto L_34094c;
            L_340730:
                t19 = (u32)sub_2A7440(r4, r11, r2, r3, f0, f1, 0, 0, f2, f3);
                cnd_340730 = (r4 + 8) != r10;
                r1 = 0;
                r0 = t19;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r4 = r4 + 8;
                if (cnd_340730) goto L_340730;
                goto L_34094c;
            }
            r0 = r7 - r8;
            r6 = r7;
            r4 = r9 - (u32)((s32)(r7 - r8) >> 3);
            if (r9 != (u32)((s32)(r7 - r8) >> 3)) {
            L_34075c:
                if (r6 != 0) { t20 = (u32)sub_2A70BC(r6, ((r6 != 0) ? r11 : r1), 0, r3, f0, f1); }
                cnd_34075c = r4 != 1;
                r0 = ((r6 != 0) ? t20 : r6);
                r1 = ((r6 != 0) ? r11 : r1);
                r4 = r4 - 1;
                r6 = r6 + 8;
                if (cnd_34075c) goto L_34075c;
            }
            r4 = r8;
            r6 = r10;
            if (r8 != r7) {
            L_340784:
                if (r6 != 0) {
                    t21 = (u32)sub_2A70BC(r6, r4, 0, r3, f0, f1);
                    r1 = 0;
                    r0 = t21;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
                cnd_340798 = (r4 + 8) != r7;
                r4 = r4 + 8;
                r6 = r6 + 8;
                if (cnd_340798) goto L_340784;
            }
            r4 = r8;
            if (r8 == r7) goto L_34094c;
        L_3407b4:
            t22 = (u32)sub_2A7440(r4, r11, r2, r3, f0, f1, 0, 0, f2, f3);
            cnd_3407b4 = (r4 + 8) != r7;
            r1 = 0;
            r0 = t22;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = r4 + 8;
            if (cnd_3407b4) goto L_3407b4;
            goto L_34094c;
        }
        t23 = ((u32)((s32)(r7 - r2) >> 3) + ((u32)((s32)(r7 - r2) >> 3) >> 1)) + ((u32)((s32)(r7 - r2) >> 3) >> 3);
        t24 = ((((u32)((s32)(r7 - r2) >> 3) + 0x20) > t23) ? ((u32)((s32)(r7 - r2) >> 3) + 0x20) : t23);
        *G<u32>(fr + 0x10) = ((r1 >= t24) ? r1 : t24);
        t25 = (u32)sub_2FF77C(((r1 >= t24) ? r1 : t24) << 3, 0, (u32)((s32)(r7 - r2) >> 3) + 0x20, r3, f0, f1, 0, 0, f2, f3);
        t26 = *G<u32>(r5 + 0x110);
        r0 = t25;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t26;
        r10 = t25;
        r7 = t25;
        if (t26 != r8) {
        L_340814:
            if (r7 != 0) { t27 = (u32)sub_2A70BC(r7, ((r7 != 0) ? r4 : r1), 0, r3, f0, f1); }
            cnd_340814 = (r4 + 8) != r8;
            r0 = ((r7 != 0) ? t27 : r7);
            r1 = ((r7 != 0) ? r4 : r1);
            r4 = r4 + 8;
            r7 = r7 + 8;
            if (cnd_340814) goto L_340814;
        }
        t28 = *G<u32>(r5 + 0x110);
        r0 = (r8 - t28) & 0xfffffff8;
        r6 = r9;
        r4 = ((r8 - t28) & 0xfffffff8) + r10;
        if (r9 != 0) {
        L_340848:
            if (r4 != 0) { t29 = (u32)sub_2A70BC(r4, ((r4 != 0) ? r11 : r1), 0, r3, f0, f1); }
            cnd_340848 = r6 != 1;
            r0 = ((r4 != 0) ? t29 : r4);
            r1 = ((r4 != 0) ? r11 : r1);
            r6 = r6 - 1;
            r4 = r4 + 8;
            if (cnd_340848) goto L_340848;
        }
        t30 = *G<u32>(r5 + 0x110);
        t31 = *G<u32>(r5 + 0x114);
        r0 = r9 + (u32)((s32)(r8 - t30) >> 3);
        r4 = r8;
        r6 = t31;
        r7 = r10 + ((r9 + (u32)((s32)(r8 - t30) >> 3)) << 3);
        if (r8 != t31) {
        L_340880:
            if (r7 != 0) { t32 = (u32)sub_2A70BC(r7, ((r7 != 0) ? r4 : r1), 0, r3, f0, f1); }
            cnd_340880 = (r4 + 8) != r6;
            r0 = ((r7 != 0) ? t32 : r7);
            r1 = ((r7 != 0) ? r4 : r1);
            r4 = r4 + 8;
            r7 = r7 + 8;
            if (cnd_340880) goto L_340880;
        }
        t33 = *G<u32>(r5 + 0x110);
        t34 = *G<u32>(r5 + 0x114);
        r4 = t33;
        r6 = t34;
        r0 = t34 - t33;
        r7 = (u32)((s32)(t34 - t33) >> 3);
        if (t33 != t34) {
        L_3408b4:
            t37 = vcall(r4, 0, *G<u32>(*G<u32>(r4)), r2, r3);
            t57 = xr.s3;
            t56 = xr.s2;
            t55 = xr.s1;
            t54 = xr.s0;
            cnd_3408b4 = (r4 + 8) != r6;
            r0 = t37;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t54;
            f1 = t55;
            f2 = t56;
            f3 = t57;
            r4 = r4 + 8;
            if (cnd_3408b4) goto L_3408b4;
        }
        t39 = (u32)sub_305CD0(*G<u32>(r5 + 0x110), 0, r2, r3, f0, f1, 0, 0, f2, f3);
        t41 = *G<u32>(fr + 0x10);
        *G<u32>(r5 + 0x118) = r10 + (t41 << 3);
        *G<u32>(r5 + 0x114) = (r10 + (r7 << 3)) + (r9 << 3);
        *G<u32>(r5 + 0x110) = r10;
        r0 = r10 + (t41 << 3);
        r1 = (r10 + (r7 << 3)) + (r9 << 3);
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        if (!fc_3408f8_hs) {
            r8 = r7;
            r6 = r2 + 0x20;
            if (r2 != r7) {
                r4 = r6;
                if (r6 != r7) {
                L_34091c:
                    t44 = vcall(r4, 0, *G<u32>(*G<u32>(r4)), r2, r3);
                    t61 = xr.s3;
                    t60 = xr.s2;
                    t59 = xr.s1;
                    t58 = xr.s0;
                    cnd_34091c = (r4 + 8) != r7;
                    r0 = t44;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    f0 = t58;
                    f1 = t59;
                    f2 = t60;
                    f3 = t61;
                    r4 = r4 + 8;
                    if (cnd_34091c) goto L_34091c;
                }
                t45 = *G<u32>(r5 + 0x114);
                *G<u32>(r5 + 0x114) = t45 - ((r8 - r6) & 0xfffffff8);
                r0 = t45 - ((r8 - r6) & 0xfffffff8);
                r1 = (r8 - r6) & 0xfffffff8;
            }
        }
    }
L_34094c:
    t46 = (u32)sub_2A74F4(fr + 0x18, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t47 = (u32)sub_2FF778(0x1c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r0 = t47;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = 0;
    r4 = t47;
    if (t47 != 0) {
        *G<u32>(r4 + 0x18) = r8;
        *G<u32>(r4) = r8;
        *G<u32>(r4 + 0x10) = r8;
        *G<u32>(r4 + 0x14) = r8;
        *G<u8>(r4 + 0x18) = r8;
        *G<u8>(r4 + 0x19) = r4;
        *G<u32>(r4 + 0xc) = r8;
        *G<u32>(r4 + 8) = r8;
        *G<u32>(r4 + 4) = r8;
        t48 = (u32)sub_2FF77C(0xc, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        t49 = (u32)sub_2FF77C(0x600, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(t48 + 8) = t49;
        *G<u32>(t48) = *G<u32>(r4);
        *G<u32>(t48 + 4) = 0x20;
        *G<u32>(r4) = t48;
        t51 = *G<u32>(t48 + 8);
        *G<u32>(r4 + 0xc) = t51 + 0x600;
        *G<u32>(r4 + 8) = t51 + 0x30;
        *G<u32>(t51 + 8) = r8;
        *G<u32>(t51 + 0xc) = r8;
        *G<u8>(t51) = r8;
        *G<u32>(r4 + 0x10) = t51;
        *G<u32>(t51 + 4) = r8;
        t52 = *G<u32>(r4 + 0x10);
        *G<u32>(t52 + 8) = t52;
        t53 = *G<u32>(r4 + 0x10);
        *G<u32>(t53 + 0xc) = t53;
        r7 = 0x20;
        r0 = t53;
        r1 = 0;
        r2 = t51 + 0x30;
        r3 = 0;
        r14 = 0;
        r6 = t48;
    }
    *G<u32>(r5 + 0x10c) = r4;
    return r5;
}

// 0x340a10: machine-generated draft
// not decompiled yet: sub_305CCC, sub_340A20
GFUNC(0x340a10, u32, sub_340A10, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_340A20(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return sub_305CCC(t1, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x340a20: machine-generated draft
// not decompiled yet: sub_29F000, sub_2A5ADC, sub_305CCC, sub_305CD0, sub_35EB8C, sub_47E65C
GFUNC(0x340a20, u32, sub_340A20, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t2{}, t20{}, t22{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t31{}, t32{}, t34{}, t35{}, t36{}, t37{}, t4{}, t40{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t5{}, t6{}, t7{};
    float t48{}, t49{}, t50{}, t51{};
    bool cnd_340acc{}, cnd_340b24{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(r0 + 0x10c);
    *G<u32>(r0) = 0x4ce1bc;
    r6 = r0;
    r4 = t1;
    r0 = 0x4ce1bc;
    if (t1 != 0) {
        t2 = *G<u32>(r4 + 0x10);
        r0 = t2;
        r1 = t2;
        if (t2 != 0) {
            *G<u32>(fr + 4) = r0;
            *G<u32>(fr + 0) = *G<u32>(r1 + 8);
            t4 = (u32)sub_47E65C(fr + 8, r4, fr + 0, fr + 4, f0, f1);
            t5 = *G<u32>(r4 + 0x10);
            t6 = *G<u32>(r4 + 4);
            *G<u32>(t5 + 0xc) = t6;
            *G<u32>(r4 + 4) = t5;
            t7 = *G<u32>(r4);
            r0 = t7;
            r3 = 0;
            r2 = 0;
            r1 = t6;
            r14 = 0;
            if (t7 != 0) {
            L_340a88:
                *G<u32>(r4) = *G<u32>(r0);
                t10 = (u32)sub_305CD0(*G<u32>(r0 + 8), 0, r2, r3, f0, f1, 0, 0, f2, f3);
                t12 = (u32)sub_305CD0(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                t13 = xr.r1;
                t14 = *G<u32>(r4);
                r5 = r0;
                r1 = t13;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r0 = t14;
                if (t14 != 0) goto L_340a88;
            }
        }
        t15 = (u32)sub_305CCC(r4, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        r0 = t15;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t16 = *G<u32>(r6 + 0x110);
    t17 = *G<u32>(r6 + 0x114);
    r6 = r6 + 0x110;
    r4 = t16;
    r5 = t17;
    if (t16 != t17) {
    L_340acc:
        t20 = vcallx(r4, 0, *G<u32>(*G<u32>(r4)), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        t51 = xr.s3;
        t50 = xr.s2;
        t49 = xr.s1;
        t48 = xr.s0;
        cnd_340acc = (r4 + 8) != r5;
        r0 = t20;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t48;
        f1 = t49;
        f2 = t50;
        f3 = t51;
        r4 = r4 + 8;
        if (cnd_340acc) goto L_340acc;
    }
    t22 = (u32)sub_305CD0(*G<u32>(r6), 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t24 = (u32)sub_29F000(r6 - 0x34, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t25 = *G<u32>(t24 - 8);
    if (t25 != 0) { t26 = *G<u32>(t25); }
    r0 = ((t25 != 0) ? t26 : t24);
    r1 = 0;
    r2 = t25;
    r3 = 0;
    r14 = 0;
    r4 = t24 - 0x18;
    if (t25 != 0) {
    L_340b1c:
        if (r0 != r2) {
            t27 = *G<u32>(r4 + 0x10);
            cnd_340b24 = r0 == t27;
            r3 = t27;
            r1 = r0;
            r0 = ((r0 == t27) ? t27 : r0);
            if (cnd_340b24) goto L_340b1c;
            t28 = *G<u32>(r1);
            t29 = *G<u32>(r1 + 4);
            *G<u32>(t29) = *G<u32>(r1);
            t31 = *G<u32>(r1);
            t32 = *G<u32>(r1 + 4);
            *G<u32>(t31 + 4) = t32;
            *G<u32>(r4 + 0x14) = *G<u32>(r4 + 0x14) - 1;
            t34 = *G<u32>(r4 + 4);
            *G<u32>(r1) = t34;
            *G<u32>(r4 + 4) = r1;
            r0 = t28;
            r3 = t34;
            r12 = t32;
            goto L_340b1c;
        }
        t35 = *G<u32>(r4 + 0x10);
        t36 = *G<u32>(r4 + 4);
        *G<u32>(t35) = t36;
        *G<u32>(r4 + 4) = t35;
        t37 = *G<u32>(r4);
        r0 = t37;
        r1 = t36;
        if (t37 != 0) {
        L_340b84:
            *G<u32>(r4) = *G<u32>(r0);
            t40 = (u32)sub_305CD0(*G<u32>(r0 + 8), 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t42 = (u32)sub_305CD0(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t43 = xr.r1;
            t44 = *G<u32>(r4);
            r5 = r0;
            r1 = t43;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r0 = t44;
            if (t44 != 0) goto L_340b84;
        }
        *G<u32>(r4 + 4) = 0;
        *G<u32>(r4 + 8) = 0;
        *G<u32>(r4 + 0xc) = 0;
        r0 = 0;
    }
    t45 = (u32)sub_35EB8C(r4 - 0x20, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t46 = (u32)sub_2A5ADC(t45 - 0x70);
    t47 = (u32)sub_2A5ADC(t46 - 0x30);
    return t47 - 4;
}

// 0x340c08: machine-generated draft
// not decompiled yet: sub_29FF5C, sub_29FFA0, sub_2A2110, sub_2A48DC, sub_2A7540, sub_2A7644, sub_2A7A50, sub_2FF778
EXTRA_RESULTS(0x340c08, 2)
GFUNC(0x340c08, u32, sub_340C08, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t9{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = (u32)sub_29FFA0(fr + 8, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t2 = (u32)sub_2A7644(r2);
    *G<u32>(fr + 0x18) = t2;
    t3 = (u32)sub_2A2110(fr + 8, fr + 0x18, 4, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t4 = (u32)sub_2A7540(r2);
    *G<u16>(fr + 4) = t4;
    t5 = (u32)sub_2A2110(fr + 8, fr + 4, 2, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t6 = (u32)sub_29FF5C(fr + 8, r0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t7 = (u32)sub_2FF778(0xb0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r4 = r0;
    r6 = r1;
    r5 = r2;
    r3 = 0;
    r14 = 0;
    r0 = t7;
    r1 = 0;
    r2 = 0;
    if (t7 != 0) {
        *G<u32>(fr + 0) = *G<u32>(fr + 0x10);
        t9 = (u32)sub_2A48DC(r0, 0, r6, 0, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t9;
        r14 = 0;
    }
    t10 = (u32)sub_2A7A50(fr + 8, 0, r2, r3, f0, f1);
    t11 = xr.r1;
    return (xr.r1 = t11, r0);
}

// 0x34177c: machine-generated draft
// not decompiled yet: sub_2A3E40, sub_303398, sub_3033BC, sub_480034, sub_485628
GFUNC(0x34177c, u32, sub_34177C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t7{}, t8{}, t9{};
    bool cnd_3417c0{}, cnd_341858{}, cnd_3418c4{}, cnd_341974{}, cnd_3419a0{}, cnd_341a0c{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = *G<u8>(r0 + 0x78);
    r6 = r0 + 0x4c;
    r2 = r0 & 0xffffff00;
    r5 = r0;
    r1 = t1;
    r7 = (r0 & 0xffffff00) | 1;
    r9 = 0x5410cc;
    r0 = r0 + 0x4c;
    if (t1 != 2) {
        t2 = *G<u8>(r0 + 0x2c);
        r1 = t2;
        if (t2 != 1) goto L_3417d4;
        t3 = *G<u32>(r0 + 0x28);
        r1 = t3;
        if (t3 == 0) goto L_3417d4;
        t4 = *G<u32>(r9);
        cnd_3417c0 = (r1 & ~t4) != 0;
        r2 = t4;
        r1 = r1 & ~t4;
        if (cnd_3417c0) goto L_3417d4;
    }
    t5 = (u32)sub_3033BC(r0, 0, 0, r3);
    t6 = xr.r1;
    r0 = t5;
    r1 = t6;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_3417d4:
    t7 = (u32)sub_2A3E40(fr + 0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    t8 = *G<u32>(r5 + 0x18);
    t9 = *G<u32>(t8 + 8);
    r0 = t8;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = 0x59eb28;
    r4 = t9;
L_3417e8:
    t10 = *G<u32>(r5 + 0x18);
    r0 = t10;
    r1 = r4;
    if (r4 != t10) {
        t11 = *G<u32>(fr + 0);
        t12 = *G<u32>(fr + 4);
        t13 = *G<u32>(r1 + 0x50);
        t14 = *G<u32>(r1 + 0x54);
        t15 = *G<u32>(r8);
        t16 = t12;
        t17 = t14;
        t18 = ((t11 >= t13) ? 0 : 1);
        t19 = (t16 - t17) - t18;
        t20 = ((t15 >= (t11 - t13)) ? 0 : 1);
        t21 = *G<u32>(r1 + 0xc);
        r3 = t15;
        r0 = t21;
        r2 = (t16 - t17) - t18;
        r10 = t13;
        r11 = t14;
        if ((((s64)(s32)0 - (s32)t19 - t20) >= 0)) goto L_341898;
        if (r0 == 0) goto L_341848;
    L_341828:
        t22 = *G<u32>(r0 + 8);
        r4 = r0;
        r0 = t22;
        if (t22 != 0) goto L_341828;
        goto L_341878;
    }
    t23 = *G<u32>(r5 + 0x34);
    t24 = *G<u32>(t23 + 8);
    r0 = t23;
    r4 = t24;
    goto L_3418e8;
L_341848:
    t25 = *G<u32>(r4 + 4);
    t26 = *G<u32>(t25 + 0xc);
    r0 = t25;
    r3 = t26;
    if (r4 == t26) {
    L_341858:
        t27 = *G<u32>(r0 + 4);
        t28 = *G<u32>(t27 + 0xc);
        cnd_341858 = r0 == t28;
        r4 = r0;
        r2 = t28;
        r0 = t27;
        if (cnd_341858) goto L_341858;
    }
    t29 = *G<u32>(r4 + 0xc);
    r2 = t29;
    r4 = ((t29 != r0) ? r0 : r4);
L_341878:
    *G<u32>(fr + 8) = r1;
    t30 = (u32)sub_485628(fr + 0x10, r5 + 8, fr + 8);
    r2 = 0;
    r1 = 0;
    r0 = t30;
    r3 = 0;
    r14 = 0;
    goto L_3417e8;
L_341898:
    if (r0 != 0) {
    L_3418a0:
        t31 = *G<u32>(r0 + 8);
        r4 = r0;
        r0 = t31;
        if (t31 != 0) goto L_3418a0;
        goto L_3417e8;
    }
    t32 = *G<u32>(r1 + 4);
    t33 = *G<u32>(t32 + 0xc);
    r0 = t32;
    r2 = t33;
    if (r4 == t33) {
    L_3418c4:
        t34 = *G<u32>(r0 + 4);
        t35 = *G<u32>(t34 + 0xc);
        cnd_3418c4 = r0 == t35;
        r4 = r0;
        r1 = t35;
        r0 = t34;
        if (cnd_3418c4) goto L_3418c4;
    }
    t36 = *G<u32>(r4 + 0xc);
    r1 = t36;
    r4 = ((t36 != r0) ? r0 : r4);
    goto L_3417e8;
L_3418e8:
    t37 = *G<u32>(r5 + 0x34);
    r0 = t37;
    r1 = r4;
    if (r4 != t37) {
        t38 = *G<u32>(fr + 4);
        t39 = *G<u32>(fr + 0);
        t40 = *G<u32>(r1 + 0x30);
        t41 = *G<u32>(r1 + 0x34);
        t42 = *G<u32>(r8);
        t43 = t38;
        t44 = t41;
        t45 = ((t39 >= t40) ? 0 : 1);
        t46 = (t43 - t44) - t45;
        t47 = ((t42 >= (t39 - t40)) ? 0 : 1);
        r0 = *G<u32>(r1 + 0xc);
        r2 = (t43 - t44) - t45;
        r14 = t39;
        r10 = t40;
        r11 = t41;
        r3 = t42;
        if ((((s64)(s32)0 - (s32)t46 - t47) >= 0)) goto L_3419e0;
        if (r0 == 0) goto L_341990;
    L_34192c:
        t49 = *G<u32>(r0 + 8);
        r4 = r0;
        r0 = t49;
        if (t49 != 0) goto L_34192c;
        goto L_3419c0;
    }
    r0 = (u32)(s32)(s8)r7;
    if ((u32)(s32)(s8)r7 != 0) {
        t50 = *G<u8>(r6 + 0x2c);
        r1 = t50;
        r0 = r6;
        if (t50 != 2) {
            t51 = *G<u8>(r0 + 0x2c);
            r1 = t51;
            if (t51 != 1) goto L_341988;
            t52 = *G<u32>(r0 + 0x28);
            r1 = t52;
            if (t52 == 0) goto L_341988;
            t53 = *G<u32>(r9);
            cnd_341974 = (r1 & ~t53) != 0;
            r2 = t53;
            r1 = r1 & ~t53;
            if (cnd_341974) goto L_341988;
        }
        t54 = (u32)sub_303398(r0);
        t55 = xr.r1;
        r0 = t54;
        r1 = t55;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_341988:
    return r0;
L_341990:
    t56 = *G<u32>(r4 + 4);
    t57 = *G<u32>(t56 + 0xc);
    r0 = t56;
    r3 = t57;
    if (r4 == t57) {
    L_3419a0:
        t58 = *G<u32>(r0 + 4);
        t59 = *G<u32>(t58 + 0xc);
        cnd_3419a0 = r0 == t59;
        r4 = r0;
        r2 = t59;
        r0 = t58;
        if (cnd_3419a0) goto L_3419a0;
    }
    t60 = *G<u32>(r4 + 0xc);
    r2 = t60;
    r4 = ((t60 != r0) ? r0 : r4);
L_3419c0:
    *G<u32>(fr + 0xc) = r1;
    t61 = (u32)sub_480034(fr + 0x14, r5 + 0x24, fr + 0xc);
    r2 = 0;
    r1 = 0;
    r0 = t61;
    r3 = 0;
    r14 = 0;
    goto L_3418e8;
L_3419e0:
    if (r0 != 0) {
    L_3419e8:
        t62 = *G<u32>(r0 + 8);
        r4 = r0;
        r0 = t62;
        if (t62 != 0) goto L_3419e8;
        goto L_3418e8;
    }
    t63 = *G<u32>(r1 + 4);
    t64 = *G<u32>(t63 + 0xc);
    r0 = t63;
    r2 = t64;
    if (r4 == t64) {
    L_341a0c:
        t65 = *G<u32>(r0 + 4);
        t66 = *G<u32>(t65 + 0xc);
        cnd_341a0c = r0 == t66;
        r4 = r0;
        r1 = t66;
        r0 = t65;
        if (cnd_341a0c) goto L_341a0c;
    }
    t67 = *G<u32>(r4 + 0xc);
    r1 = t67;
    r4 = ((t67 != r0) ? r0 : r4);
    goto L_3418e8;
}

// 0x341a38: machine-generated draft
// not decompiled yet: sub_2A3E40, sub_34177C
GFUNC(0x341a38, u32, sub_341A38, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u32>(0x59eb24);
    r4 = r0;
    r5 = 0x59eb24;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_2A3E40(fr + 0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
        t3 = *G<u32>(fr + 0);
        t4 = *G<u32>(r4 + 0x40);
        t5 = *G<u32>(r4 + 0x44);
        t6 = *G<u32>(fr + 4);
        t7 = *G<u32>(r5);
        t8 = t6;
        t9 = t5;
        t10 = ((t3 >= t4) ? 0 : 1);
        t11 = (t8 - t9) - t10;
        t12 = ((t7 >= (t3 - t4)) ? 0 : 1);
        r0 = t6;
        r1 = t3;
        r2 = (0 - t11) - t12;
        r3 = t3 - t4;
        r12 = (t8 - t9) - t10;
        r14 = 0;
        if (!(((s64)(s32)0 - (s32)t11 - t12) >= 0)) {
            *G<u32>(r4 + 0x44) = r0;
            *G<u32>(r4 + 0x40) = r1;
            t13 = (u32)sub_34177C(r4, 0, 0, r3, f0, f1, 0, 0, f2, f3);
            r0 = t13;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    return r0;
}

// 0x341aa0: machine-generated draft
// not decompiled yet: sub_2A1A60, sub_2A3E98, sub_2FF77C, sub_33BCBC, sub_36CD34
GFUNC(0x341aa0, u32, sub_341AA0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t2{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = (u32)sub_36CD34(r0, 8);
    *G<u32>(t1) = 0x4ce1fc;
    *G<u32>(t1 + 8) = 0;
    *G<u32>(t1 + 0x18) = 0;
    *G<u32>(t1 + 0x1c) = 0;
    *G<u8>(t1 + 0x20) = 0;
    *G<u8>(t1 + 0x21) = t1;
    *G<u32>(t1 + 0x14) = 0;
    *G<u32>(t1 + 0x10) = 0;
    *G<u32>(t1 + 0xc) = 0;
    t2 = (u32)sub_2FF77C(0xc, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    t3 = (u32)sub_2FF77C(0xb00, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t2 + 8) = t3;
    *G<u32>(t2) = *G<u32>(t1 + 8);
    *G<u32>(t2 + 4) = 0x20;
    *G<u32>(t1 + 8) = t2;
    t5 = *G<u32>(t2 + 8);
    *G<u32>(t1 + 0x14) = t5 + 0xb00;
    *G<u32>(t1 + 0x10) = t5 + 0x58;
    *G<u32>(t5 + 8) = 0;
    *G<u32>(t5 + 0xc) = 0;
    *G<u8>(t5) = 0;
    *G<u32>(t1 + 0x18) = t5;
    *G<u32>(t5 + 4) = 0;
    t6 = *G<u32>(t1 + 0x18);
    *G<u32>(t6 + 8) = t6;
    t7 = *G<u32>(t1 + 0x18);
    *G<u32>(t7 + 0xc) = t7;
    *G<u32>(t1 + 0x24) = 0;
    *G<u32>(t1 + 0x34) = 0;
    *G<u32>(t1 + 0x38) = 0;
    *G<u8>(t1 + 0x3c) = 0;
    *G<u8>(t1 + 0x3d) = t7;
    *G<u32>(t1 + 0x30) = 0;
    *G<u32>(t1 + 0x2c) = 0;
    *G<u32>(t1 + 0x28) = 0;
    t8 = (u32)sub_2FF77C(0xc, 0, t5 + 0x58, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t9 = (u32)sub_2FF77C(0x700, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t8 + 8) = t9;
    *G<u32>(t8) = *G<u32>(t1 + 0x24);
    *G<u32>(t8 + 4) = 0x20;
    *G<u32>(t1 + 0x24) = t8;
    t11 = *G<u32>(t8 + 8);
    *G<u32>(t1 + 0x30) = t11 + 0x700;
    *G<u32>(t1 + 0x2c) = t11 + 0x38;
    *G<u32>(t11 + 8) = 0;
    *G<u32>(t11 + 0xc) = 0;
    *G<u8>(t11) = 0;
    *G<u32>(t1 + 0x34) = t11;
    *G<u32>(t11 + 4) = 0;
    t12 = *G<u32>(t1 + 0x34);
    *G<u32>(t12 + 8) = t12;
    t13 = *G<u32>(t1 + 0x34);
    *G<u32>(t13 + 0xc) = t13;
    *G<u32>(t1 + 0x40) = 0;
    *G<u32>(t1 + 0x44) = 0;
    t14 = (u32)sub_2A3E98(t1 + 0x4c, 1, 0, 0);
    t15 = (u32)sub_2A1A60(t14 - 0x4c);
    t16 = *G<u32>(t15 + 0x68);
    t17 = (u32)sub_33BCBC(t14 + 0x34, t16 + (t16 << 1), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t17 + 0x30) = 0;
    *G<u32>(t17 - 0x40) = 0;
    *G<u32>(t17 + 0x34) = 0;
    *G<u32>(t17 - 0x3c) = 0;
    return t17 - 0x80;
}

// 0x341c10: machine-generated draft
GFUNC(0x341c10, u32, sub_341C10, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 1;
}

// 0x341c18: machine-generated draft
// not decompiled yet: sub_29E990
GFUNC(0x341c18, u32, sub_341C18, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t2{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r0 + 0x24);
    t2 = *G<u32>(t1);
    r5 = r0;
    r4 = t2;
    r0 = t1;
L_341c28:
    t3 = *G<u32>(r5 + 0x24);
    r0 = t3;
    if (r4 != t3) {
        t5 = *G<u8>(*G<u32>(r4 + 8) + 0x1c);
        t6 = *G<u8>(r5 + 0x11);
        r0 = t6;
        r6 = r4 + 8;
        r1 = t5;
        if (t6 != 0) goto L_341c88;
        t7 = *G<u32>(r5 + 0xc);
        r0 = t7;
        if (t7 == 0) goto L_341c88;
        t8 = (u32)sub_29E990(r0, r1);
        r0 = t8;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_341c5c:
        t9 = *G<u32>(r6);
        *G<u32>(t9 + 0x20) = r0;
        t10 = *G<u32>(r5 + 8);
        t11 = *G<u32>(r4 + 8);
        t12 = *G<u32>(t10 + 0x10);
        *G<u32>(t11 + 0x24) = t12;
        t13 = *G<u32>(r4);
        r2 = t9;
        r1 = t12;
        r0 = t11;
        r4 = t13;
        goto L_341c28;
    L_341c88:
        r0 = 0;
        goto L_341c5c;
    }
    return r0;
}

// 0x341c94: machine-generated draft
GFUNC(0x341c94, u32, sub_341C94, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 0x3c);
    return ((t1 != 0) ? 1 : t1);
}

// 0x341ca4: machine-generated draft
// not decompiled yet: sub_29DFB4, sub_29E610, sub_301214, sub_301288
GFUNC(0x341ca4, u32, sub_341CA4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t33{}, t34{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_341d24{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = (u32)sub_301288(fr + 0x10, r0 + 0x44, 0, r3);
    t2 = (u32)sub_29E610(fr + 0, r0 + 4, r1);
    t3 = *G<u32>(r0 + 0x14);
    t4 = *G<u32>(fr + 0);
    r7 = r1;
    r4 = r0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = 0x4cfcb4;
    r1 = t4;
    r0 = t3;
    if (t4 != t3) {
        t5 = *G<u32>(r1 + 0x18);
        *G<u8>(t5 + 0x99) = 1;
        t6 = *G<u32>(r1 + 0xc);
        r5 = t5;
        r0 = t6;
        r3 = r4 + 4;
        if (t6 != 0) {
        L_341d00:
            *G<u32>(fr + 0) = r0;
            t7 = *G<u32>(r0 + 8);
            r0 = t7;
            if (t7 != 0) goto L_341d00;
        } else {
            t8 = *G<u32>(r1 + 4);
            t9 = *G<u32>(t8 + 0xc);
            r0 = t8;
            r12 = t9;
            if (r1 == t9) {
            L_341d24:
                *G<u32>(fr + 0) = r0;
                t10 = *G<u32>(r0 + 4);
                t11 = *G<u32>(t10 + 0xc);
                cnd_341d24 = r0 == t11;
                r2 = r0;
                r12 = t11;
                r0 = t10;
                if (cnd_341d24) goto L_341d24;
            }
            t13 = *G<u32>(*G<u32>(fr + 0) + 0xc);
            if (t13 != r0) { *G<u32>(fr + 0) = r0; }
            r2 = t13;
        }
        *G<u32>(fr + 4) = r1;
        t14 = (u32)sub_29DFB4(fr + 0x20, r3, fr + 4);
        t15 = *G<u16>(r7 + 4);
        t16 = *G<u16>(r4 + 0x38);
        r2 = 0;
        r1 = t16;
        r0 = t15;
        r3 = 0;
        r14 = 0;
        if (t15 == t16) {
            t17 = *G<u32>(r4 + 0x14);
            t18 = *G<u32>(fr + 0);
            if (t18 == t17) { t19 = *G<u16>(r4 + 0x28); }
            if (t18 != t17) { t20 = *G<u16>(((t18 == t17) ? t19 : t18) + 0x14); }
            *G<u16>(r4 + 0x38) = ((t18 != t17) ? t20 : ((t18 == t17) ? t19 : t18));
            r0 = r4 + 0x34;
            r1 = ((t18 != t17) ? t20 : ((t18 == t17) ? t19 : t18));
        }
        t21 = *G<u16>(r5 + 0x22);
        r0 = t21 & 0xf;
        if ((t21 & 0xf) == 2) {
            t22 = *G<u32>(r4 + 0x3c);
            *G<u32>(r4 + 0x3c) = t22 - 1;
            r0 = t22 - 1;
        }
        t23 = *G<u8>(0x54cc54);
        r0 = t23;
        r4 = r5;
        if (t23 != 0) {
            t24 = (u32)sub_301288(fr + 0x1c, 0x5fb3dc, 0, r3);
            t25 = *G<u16>(r4 + 4);
            *G<u16>(r4 + 4) = ((t25 - 1) << 0x10) >> 0x10;
            t26 = (((((t25 - 1) << 0x10) >> 0x10) != 0) ? 0 : (((((t25 - 1) << 0x10) >> 0x10) == 0) ? 1 : r5));
            *G<u32>(fr + 0x1c) = r6;
            t27 = (u32)sub_301214(fr + 0x1c);
            t28 = xr.r1;
            r1 = t28;
            r0 = t27;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r5 = t26;
            if (t26 != 0) goto L_341e18;
            goto L_341e34;
        }
        t29 = *G<u16>(r4 + 4);
        *G<u16>(r4 + 4) = ((t29 - 1) << 0x10) >> 0x10;
        r0 = ((t29 - 1) << 0x10) >> 0x10;
        if ((((t29 - 1) << 0x10) >> 0x10) != 0) goto L_341e34;
    L_341e18:
        *G<u16>(r4 + 4) = *G<u16>(r4 + 4) + 1;
        t33 = vcallx(r4, 1, *G<u32>(*G<u32>(r4) + 4), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        r0 = t33;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_341e34:
    *G<u32>(fr + 0x10) = r6;
    t34 = (u32)sub_301214(fr + 0x10);
    return t34;
}

// 0x341e54: machine-generated draft
// not decompiled yet: sub_29E610, sub_301214, sub_301288
GFUNC(0x341e54, u32, sub_341E54, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = (u32)sub_301288(fr + 0, r0 + 0x44, 0, r3);
    t2 = *G<u16>(r0 + 0x30);
    t3 = *G<u16>(r0 + 0x38);
    r4 = r0;
    r1 = t2;
    r2 = t3;
    r3 = (((s32)(t2 - t3) < (s32)0) ? (0 - (t2 - t3)) : (t2 - t3));
    r14 = 0;
    r5 = 0;
    r0 = t2 - t3;
    if ((s32)(((s32)(t2 - t3) < (s32)0) ? (0 - (t2 - t3)) : (t2 - t3)) >= (s32)0x8000) {
        t4 = (((s32)r1 >= (s32)r2) ? ((((s32)r1 < (s32)r2) ? (r0 + 0x10000) : r0) - 0x10000) : (((s32)r1 < (s32)r2) ? (r0 + 0x10000) : r0));
        r0 = t4;
    }
    t5 = *G<u16>(r4 + 0x20);
    r1 = t5;
    if ((s32)r0 < (s32)t5) {
        t6 = (u32)sub_29E610(fr + 0xc, r4 + 4, r4 + 0x2c);
        t7 = *G<u32>(r4 + 0x14);
        t8 = *G<u32>(fr + 0xc);
        r2 = 0;
        r1 = t8;
        r0 = t7;
        r3 = 0;
        r14 = 0;
        if (t8 != t7) {
            t9 = *G<u16>(r4 + 0x30);
            *G<u16>(r4 + 0x30) = t9 + 1;
            t10 = *G<u32>(r1 + 0x18);
            r2 = t9 + 1;
            r5 = t10;
        }
    }
    *G<u32>(fr + 0) = 0x4cfcb4;
    t11 = (u32)sub_301214(fr + 0);
    return r5;
}

// 0x341ef8: machine-generated draft
// not decompiled yet: sub_3033BC
GFUNC(0x341ef8, u32, sub_341EF8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t21{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_341f78{}, cnd_341fb4{};
    t1 = *G<u8>(0x54cc6b);
    t2 = *G<u32>(0x5d4c54);
    r4 = r1;
    r5 = r0;
    r2 = t1;
    r1 = 0;
    r0 = t2;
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
    t8 = *G<u8>(r0 + 0x2c);
    r1 = t8;
    r6 = 0x5410cc;
    if (t8 != 2) {
        t9 = *G<u8>(r0 + 0x2c);
        r1 = t9;
        if (t9 != 1) goto L_341f8c;
        t10 = *G<u32>(r0 + 0x28);
        r1 = t10;
        if (t10 == 0) goto L_341f8c;
        t11 = *G<u32>(r6);
        cnd_341f78 = (r1 & ~t11) != 0;
        r2 = t11;
        r1 = r1 & ~t11;
        if (cnd_341f78) goto L_341f8c;
    }
    t12 = (u32)sub_3033BC(r0, 0, 0, r3);
    t13 = xr.r1;
    r0 = t12;
    r1 = t13;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_341f8c:
    t14 = *G<u8>(r4 + 0x70);
    r1 = t14;
    r0 = r4 + 0x44;
    if (t14 != 2) {
        t15 = *G<u8>(r0 + 0x2c);
        r1 = t15;
        if (t15 != 1) goto L_341fc8;
        t16 = *G<u32>(r0 + 0x28);
        r1 = t16;
        if (t16 == 0) goto L_341fc8;
        t17 = *G<u32>(r6);
        cnd_341fb4 = (r1 & ~t17) != 0;
        r2 = t17;
        r1 = r1 & ~t17;
        if (cnd_341fb4) goto L_341fc8;
    }
    t18 = (u32)sub_3033BC(r0, 0, 0, r3);
    t19 = xr.r1;
    r0 = t18;
    r1 = t19;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_341fc8:
    t21 = *G<u32>(*G<u32>(r4 + 0x14) + 8);
    *G<u32>(r5) = t21;
    return t21;
}

// 0x341fe4: machine-generated draft
// not decompiled yet: sub_303398
GFUNC(0x341fe4, u32, sub_341FE4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_342014{}, cnd_342098{};
    t1 = *G<u8>(r0 + 0x70);
    r0 = r0 + 0x44;
    r1 = t1;
    r4 = 0x5410cc;
    if (t1 != 2) {
        t2 = *G<u8>(r0 + 0x2c);
        r1 = t2;
        if (t2 != 1) goto L_342028;
        t3 = *G<u32>(r0 + 0x28);
        r1 = t3;
        if (t3 == 0) goto L_342028;
        t4 = *G<u32>(r4);
        cnd_342014 = (r1 & ~t4) != 0;
        r2 = t4;
        r1 = r1 & ~t4;
        if (cnd_342014) goto L_342028;
    }
    t5 = (u32)sub_303398(r0);
    t6 = xr.r1;
    r0 = t5;
    r1 = t6;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_342028:
    t7 = *G<u8>(0x54cc6b);
    t8 = *G<u32>(0x5d4c54);
    r2 = t7;
    r1 = t8;
    r0 = 0;
    if (t7 != 0) {
        if (r1 != 0) { t9 = *G<u32>(r1 + 0xc); }
        if ((r1 != 0) && (((r1 != 0) ? t9 : r1) != 0)) { t10 = *G<u32>(((r1 != 0) ? t9 : r1) + 8); }
        t11 = (((r1 != 0) && (((r1 != 0) ? t9 : r1) != 0)) ? t10 : r0) + 0x88;
        r1 = ((r1 != 0) ? t9 : r1);
        r0 = t11;
    } else {
        if (r1 != 0) {
            t12 = *G<u32>(r1 + 0xc);
            if (t12 != 0) { t13 = *G<u32>(t12 + 8); }
            r1 = t12;
            r0 = ((t12 != 0) ? t13 : r0);
        }
        r0 = r0 + 0x58;
    }
    t14 = *G<u8>(r0 + 0x2c);
    r1 = t14;
    if (t14 != 2) {
        t15 = *G<u8>(r0 + 0x2c);
        r1 = t15;
        if (t15 != 1) goto L_3420ac;
        t16 = *G<u32>(r0 + 0x28);
        r1 = t16;
        if (t16 == 0) goto L_3420ac;
        t17 = *G<u32>(r4);
        cnd_342098 = (r1 & ~t17) != 0;
        r2 = t17;
        r1 = r1 & ~t17;
        if (cnd_342098) goto L_3420ac;
    }
    return sub_303398(r0);
L_3420ac:
    return r0;
}

// 0x3420bc: machine-generated draft
// not decompiled yet: sub_29E610, sub_301214, sub_301288, sub_482CB0
GFUNC(0x3420bc, u32, sub_3420BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t48{}, t5{}, t6{}, t7{}, t9{};
    bool cnd_3421f8{}, cnd_342248{}, cnd_34229c{};
    const Frame fr(120);   // 120 bytes of locals
    t1 = (u32)sub_301288(fr + 0x1c, r0 + 0x44, 0, r3);
    t2 = (u32)sub_29E610(fr + 0x48, r0 + 4, r0 + 0x24);
    t3 = *G<u32>(r0 + 0x14);
    t4 = *G<u32>(fr + 0x48);
    r5 = r1;
    r4 = r0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = 0x4cfcb4;
    r1 = t4;
    r0 = t3;
    if (t4 == t3) {
        t5 = *G<u32>(r4 + 0x18);
        t6 = *G<u32>(r4 + 0x40);
        r0 = t5;
        r1 = t6;
        if (t5 < t6) goto L_342124;
    }
    *G<u32>(fr + 0x1c) = r6;
    t7 = (u32)sub_301214(fr + 0x1c);
    return 0;
L_342124:
    t9 = *G<u8>(0x54cc54);
    r0 = t9;
    if (t9 != 0) {
        t10 = (u32)sub_301288(fr + 0, 0x5fb3dc, 0, r3);
        *G<u16>(r5 + 4) = *G<u16>(r5 + 4) + 1;
        *G<u32>(fr + 0) = r6;
        t12 = (u32)sub_301214(fr + 0);
        t13 = xr.r1;
        r1 = t13;
        r0 = t12;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t14 = *G<u16>(r5 + 4);
        *G<u16>(r5 + 4) = t14 + 1;
        r0 = t14 + 1;
    }
    t15 = *G<u16>(r5 + 0x22);
    r0 = t15 & 0xf;
    if ((t15 & 0xf) == 2) {
        t16 = *G<u32>(r4 + 0x3c);
        *G<u32>(r4 + 0x3c) = t16 + 1;
        r0 = t16 + 1;
    }
    *G<u32>(fr + 0x38) = 0x4ce6d4;
    t17 = *G<u16>(r4 + 0x28);
    *G<u32>(fr + 0x40) = 0;
    *G<u16>(fr + 0x3c) = t17;
    t18 = *G<u32>(r4 + 0x14);
    t19 = *G<u32>(t18 + 4);
    if (t19 != 0) { t20 = *G<u16>(fr + 0x3c); }
    r2 = t19;
    r0 = 0;
    r12 = fr + 0x38;
    r1 = r4 + 4;
    r3 = t18;
    r7 = fr + 0x30;
    r10 = 1;
    r9 = t18;
    r8 = ((t19 != 0) ? t20 : r8);
    if (t19 != 0) {
    L_3421cc:
        t21 = *G<u16>(r2 + 0x14);
        t22 = (((s32)(t21 - r8) < (s32)0) ? (0 - (t21 - r8)) : (((s32)(t21 - r8) >= (s32)0) ? (t21 - r8) : r11));
        r10 = t21;
        r3 = r2;
        r0 = t21 - r8;
        r11 = t22;
        if ((s32)t22 >= (s32)0x8000) {
            t23 = (((s32)r10 >= (s32)r8) ? ((((s32)r10 < (s32)r8) ? (r0 + 0x10000) : r0) - 0x10000) : (((s32)r10 < (s32)r8) ? (r0 + 0x10000) : r0));
            r0 = t23;
        }
        if ((s32)r0 > (s32)0) { t24 = *G<u32>(r3 + 8); }
        if ((s32)r0 <= (s32)0) { t25 = *G<u32>(r3 + 0xc); }
        cnd_3421f8 = (((s32)r0 <= (s32)0) ? t25 : (((s32)r0 > (s32)0) ? t24 : r2)) != 0;
        r2 = (((s32)r0 <= (s32)0) ? t25 : (((s32)r0 > (s32)0) ? t24 : r2));
        r10 = (((s32)r0 <= (s32)0) ? 0 : (((s32)r0 > (s32)0) ? 1 : r10));
        if (cnd_3421f8) goto L_3421cc;
    }
    t26 = *G<u8>(r1 + 0x18);
    r0 = t26;
    r8 = 1;
    if (t26 == 0) {
        r0 = r3;
        if (r10 != 0) {
            t27 = *G<u32>(r9 + 8);
            r9 = t27;
            if (r0 == t27) goto L_3422e4;
            t28 = *G<u8>(r0);
            r9 = t28;
            if (t28 == 0) {
                t30 = *G<u32>(*G<u32>(r0 + 4) + 4);
                if (t30 == r0) { t31 = *G<u32>(r3 + 0xc); }
                cnd_342248 = t30 == r0;
                r9 = t30;
                r0 = ((t30 == r0) ? t31 : r0);
                if (cnd_342248) goto L_3422b0;
            }
            t32 = *G<u32>(r0 + 8);
            r9 = t32;
            if (t32 != 0) {
                t33 = *G<u32>(r9 + 0xc);
                r0 = t33;
                if (t33 != 0) {
                L_342274:
                    t34 = *G<u32>(r0 + 0xc);
                    r9 = r0;
                    r0 = t34;
                    if (t34 != 0) goto L_342274;
                }
                r0 = r9;
            } else {
                t35 = *G<u32>(r3 + 4);
                t36 = *G<u32>(t35 + 8);
                r0 = t35;
                r10 = t36;
                if (r3 == t36) {
                L_34229c:
                    t37 = *G<u32>(r0 + 4);
                    t38 = *G<u32>(t37 + 8);
                    cnd_34229c = r0 == t38;
                    r9 = r0;
                    r10 = t38;
                    r0 = t37;
                    if (cnd_34229c) goto L_34229c;
                }
            }
        }
    L_3422b0:
        t39 = *G<u16>(r12 + 4);
        t40 = *G<u16>(r0 + 0x14);
        t41 = (((s32)(t39 - t40) < (s32)0) ? (0 - (t39 - t40)) : (((s32)(t39 - t40) >= (s32)0) ? (t39 - t40) : r14));
        r10 = t39;
        r11 = t40;
        r9 = t39 - t40;
        r14 = t41;
        if ((s32)t41 >= (s32)0x8000) {
            t42 = (((s32)r10 >= (s32)r11) ? ((((s32)r10 < (s32)r11) ? (r9 + 0x10000) : r9) - 0x10000) : (((s32)r10 < (s32)r11) ? (r9 + 0x10000) : r9));
            r9 = t42;
        }
        if ((s32)r9 <= (s32)0) goto L_342300;
    }
L_3422e4:
    *G<u32>(fr + 0) = r12;
    t43 = (u32)sub_482CB0(fr + 0x10, r1, r2, r3, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    t44 = *G<u32>(fr + 0x10);
    *G<u32>(fr + 0x30) = t44;
    *G<u8>(r7 + 4) = r8;
    r0 = t44;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_34230c;
L_342300:
    *G<u32>(fr + 0x30) = r0;
    *G<u8>(r7 + 4) = 0;
    r1 = 0;
L_34230c:
    *G<u32>(*G<u32>(fr + 0x30) + 0x18) = r5;
    *G<u16>(r5 + 0x30) = *G<u16>(r4 + 0x28);
    *G<u16>(r4 + 0x28) = *G<u16>(r4 + 0x28) + 1;
    *G<u32>(fr + 0x1c) = r6;
    t48 = (u32)sub_301214(fr + 0x1c);
    return 1;
}

// 0x342350: machine-generated draft
// not decompiled yet: sub_29DFB4, sub_301214, sub_301288
GFUNC(0x342350, u32, sub_342350, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_342468{};
    const Frame fr(80);   // 80 bytes of locals
    t1 = (u32)sub_301288(fr + 0x18, r0 + 0x44, 0, r3);
    t2 = *G<u32>(r0 + 0x14);
    t3 = *G<u32>(t2 + 8);
    r6 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r9 = 0x54cc54;
    r7 = 0x4cfcb4;
    r4 = t3;
    r0 = t2;
L_342378:
    t4 = *G<u32>(r6 + 0x14);
    r0 = t4;
    if (r4 != t4) {
        t5 = *G<u8>(r9);
        t6 = *G<u32>(r4 + 0x18);
        r0 = t5;
        r5 = t6;
        if (t5 == 0) goto L_342400;
        t7 = (u32)sub_301288(fr + 8, 0x5fb3dc, 0, r3);
        t8 = *G<u16>(r5 + 4);
        *G<u16>(r5 + 4) = ((t8 - 1) << 0x10) >> 0x10;
        t9 = (((((t8 - 1) << 0x10) >> 0x10) != 0) ? 0 : (((((t8 - 1) << 0x10) >> 0x10) == 0) ? 1 : r8));
        *G<u32>(fr + 8) = r7;
        t10 = (u32)sub_301214(fr + 8);
        t11 = xr.r1;
        r1 = t11;
        r0 = t10;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r8 = t9;
        if (t9 != 0) goto L_342418;
        goto L_342434;
    }
    t12 = *G<u16>(r6 + 0x28);
    *G<u16>(r6 + 0x30) = t12;
    *G<u16>(r6 + 0x38) = t12;
    *G<u32>(r6 + 0x3c) = 0;
    *G<u32>(fr + 0x18) = r7;
    t13 = (u32)sub_301214(fr + 0x18);
    return t13;
L_342400:
    t15 = *G<u16>(r5 + 4);
    *G<u16>(r5 + 4) = ((t15 - 1) << 0x10) >> 0x10;
    r0 = ((t15 - 1) << 0x10) >> 0x10;
    if ((((t15 - 1) << 0x10) >> 0x10) != 0) goto L_342434;
L_342418:
    *G<u16>(r5 + 4) = *G<u16>(r5 + 4) + 1;
    t19 = vcall(r5, 1, *G<u32>(*G<u32>(r5) + 4), r2, r3);
    r0 = t19;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_342434:
    t20 = *G<u32>(r4 + 0xc);
    r0 = t20;
    r1 = r4;
    if (t20 != 0) {
    L_342444:
        t21 = *G<u32>(r0 + 8);
        r4 = r0;
        r0 = t21;
        if (t21 != 0) goto L_342444;
    } else {
        t22 = *G<u32>(r4 + 4);
        t23 = *G<u32>(t22 + 0xc);
        r0 = t22;
        r3 = t23;
        if (r4 == t23) {
        L_342468:
            t24 = *G<u32>(r0 + 4);
            t25 = *G<u32>(t24 + 0xc);
            cnd_342468 = r0 == t25;
            r4 = r0;
            r2 = t25;
            r0 = t24;
            if (cnd_342468) goto L_342468;
        }
        t26 = *G<u32>(r4 + 0xc);
        r2 = t26;
        r4 = ((t26 != r0) ? r0 : r4);
    }
    *G<u32>(fr + 0x24) = r1;
    t27 = (u32)sub_29DFB4(fr + 0x28, r6 + 4, fr + 0x24);
    r2 = 0;
    r1 = r6 + 4;
    r0 = t27;
    r3 = 0;
    r14 = 0;
    goto L_342378;
}

// 0x3424b4: machine-generated draft
// not decompiled yet: sub_29E610, sub_301214, sub_301288
GFUNC(0x3424b4, u32, sub_3424B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t8{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = (u32)sub_301288(fr + 0, r0 + 0x44, 0, r3);
    t2 = (u32)sub_29E610(fr + 0xc, r0 + 4, r1);
    t3 = *G<u32>(r0 + 0x14);
    t4 = *G<u32>(fr + 0xc);
    r5 = r1;
    r4 = r0;
    r2 = t4;
    r3 = 0;
    r14 = 0;
    r1 = 0x4cfcb4;
    r0 = t3;
    if (t4 != t3) {
        t5 = *G<u32>(r2 + 0x18);
        *G<u32>(fr + 0) = r1;
        t6 = (u32)sub_301214(fr + 0);
        return t5;
    }
    *G<u32>(fr + 0) = r1;
    t8 = (u32)sub_301214(fr + 0);
    return 0;
}

// 0x34252c: machine-generated draft
// not decompiled yet: sub_2A3E98, sub_2FF77C
GFUNC(0x34252c, u32, sub_34252C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t4{}, t5{}, t6{}, t7{};
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 0x14) = 0;
    *G<u32>(r0 + 0x18) = 0;
    *G<u8>(r0 + 0x1c) = 0;
    *G<u8>(r0 + 0x1d) = r0;
    *G<u32>(r0 + 0x10) = 0;
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0 + 8) = 0;
    t1 = (u32)sub_2FF77C(0xc, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t2 = (u32)sub_2FF77C(0x380, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t1 + 8) = t2;
    *G<u32>(t1) = *G<u32>(r0 + 4);
    *G<u32>(t1 + 4) = 0x20;
    *G<u32>(r0 + 4) = t1;
    t4 = *G<u32>(t1 + 8);
    *G<u32>(r0 + 0x10) = t4 + 0x380;
    *G<u32>(r0 + 0xc) = t4 + 0x1c;
    *G<u32>(t4 + 8) = 0;
    *G<u32>(t4 + 0xc) = 0;
    *G<u8>(t4) = 0;
    *G<u32>(r0 + 0x14) = t4;
    *G<u32>(t4 + 4) = 0;
    t5 = *G<u32>(r0 + 0x14);
    *G<u32>(t5 + 8) = t5;
    t6 = *G<u32>(r0 + 0x14);
    *G<u32>(t6 + 0xc) = t6;
    *G<u32>(r0 + 0x24) = 0x4ce6d4;
    *G<u16>(r0 + 0x28) = 0;
    *G<u32>(r0 + 0x2c) = 0x4ce6d4;
    *G<u16>(r0 + 0x30) = 0;
    *G<u32>(r0 + 0x34) = 0x4ce6d4;
    *G<u16>(r0 + 0x38) = 0;
    t7 = (u32)sub_2A3E98(r0 + 0x44, 0x20000000, 0, 0);
    *G<u16>(t7 - 0x24) = r1;
    *G<u16>(t7 - 0x1c) = 1;
    *G<u16>(t7 - 0x14) = 1;
    *G<u16>(t7 - 0xc) = 1;
    *G<u32>(t7 - 4) = r2;
    *G<u32>(t7 - 8) = 0;
    return t7 - 0x44;
}

// 0x342610: machine-generated draft
// not decompiled yet: sub_29DFB4, sub_2A5ADC, sub_301214, sub_301288, sub_305CD0, sub_342350, sub_482C74
GFUNC(0x342610, u32, sub_342610, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t3{}, t30{}, t32{}, t33{}, t34{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_3426fc{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)sub_301288(fr + 0, r0 + 0x44, 0, r3);
    t2 = (u32)sub_342350(r0, 0, 0, 0);
    *G<u32>(fr + 0) = 0x4cfcb4;
    t3 = (u32)sub_301214(fr + 0);
    t5 = (u32)sub_2A5ADC(r0 + 0x44);
    t6 = *G<u32>(t5 - 0x30);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t5 - 0x40;
    r6 = t6;
    r0 = t6;
    if (t6 != 0) {
        t7 = *G<u32>(r5 + 0x14);
        t8 = *G<u32>(r0 + 8);
        r1 = t7;
        r4 = t8;
        if (t7 != 0) {
            t9 = *G<u32>(r0 + 4);
            r4 = t9;
            r6 = r5;
            if (t9 != 0) {
            L_342678:
                t11 = (u32)sub_482C74(r6, *G<u32>(r4 + 0xc));
                t12 = *G<u32>(r6 + 4);
                t13 = *G<u32>(r4 + 8);
                *G<u32>(r4 + 0xc) = t12;
                *G<u32>(r6 + 4) = r4;
                r1 = t12;
                r0 = t13;
                r14 = 0;
                r4 = t13;
                if (t13 != 0) goto L_342678;
            }
            t14 = *G<u32>(r5 + 0x10);
            *G<u32>(t14 + 8) = t14;
            *G<u32>(*G<u32>(r5 + 0x10) + 4) = 0;
            t16 = *G<u32>(r5 + 0x10);
            *G<u32>(t16 + 0xc) = t16;
            *G<u32>(r5 + 0x14) = 0;
            r1 = t16;
            r0 = 0;
        } else {
        L_3426c0:
            r1 = r4;
            if (r4 != r6) {
                t17 = *G<u32>(r4 + 0xc);
                r0 = t17;
                if (t17 != 0) {
                L_3426d8:
                    t18 = *G<u32>(r0 + 8);
                    r4 = r0;
                    r0 = t18;
                    if (t18 != 0) goto L_3426d8;
                } else {
                    t19 = *G<u32>(r1 + 4);
                    t20 = *G<u32>(t19 + 0xc);
                    r0 = t19;
                    r3 = t20;
                    if (r1 == t20) {
                    L_3426fc:
                        t21 = *G<u32>(r0 + 4);
                        t22 = *G<u32>(t21 + 0xc);
                        cnd_3426fc = r0 == t22;
                        r4 = r0;
                        r2 = t22;
                        r0 = t21;
                        if (cnd_3426fc) goto L_3426fc;
                    }
                    t23 = *G<u32>(r4 + 0xc);
                    r2 = t23;
                    r4 = ((t23 != r0) ? r0 : r4);
                }
                *G<u32>(fr + 0xc) = r1;
                t24 = (u32)sub_29DFB4(fr + 0x10, r5, fr + 0xc);
                r2 = 0;
                r1 = r5;
                r0 = t24;
                r3 = 0;
                r14 = 0;
                goto L_3426c0;
            }
        }
        t25 = *G<u32>(r5 + 0x10);
        t26 = *G<u32>(r5 + 4);
        *G<u32>(t25 + 0xc) = t26;
        *G<u32>(r5 + 4) = t25;
        t27 = *G<u32>(r5);
        r0 = t27;
        r1 = t26;
        if (t27 != 0) {
        L_342758:
            *G<u32>(r5) = *G<u32>(r0);
            t30 = (u32)sub_305CD0(*G<u32>(r0 + 8), 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t32 = (u32)sub_305CD0(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t33 = xr.r1;
            t34 = *G<u32>(r5);
            r4 = r0;
            r1 = t33;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r0 = t34;
            if (t34 != 0) goto L_342758;
        }
    }
    return r5 - 4;
}

// 0x342794: machine-generated draft
// not decompiled yet: sub_2A5EF4, sub_35E940
GFUNC(0x342794, u32, sub_342794, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t18{}, t19{}, t2{}, t20{}, t24{}, t25{}, t26{}, t27{}, t29{}, t3{}, t30{}, t31{}, t35{}, t36{}, t38{}, t39{}, t4{}, t40{}, t41{}, t44{}, t5{}, t6{}, t7{}, t9{};
    bool cnd_342864{}, cnd_3428e4{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = *G<u8>(r0 + 0x18);
    r4 = r0;
    r7 = r1;
    r6 = r2;
    r5 = r3;
    r0 = t1;
    if (t1 == 0) {
        t2 = *G<u32>(0x5d4c4c);
        r0 = t2;
        r8 = 0;
        if (t2 == 0) goto L_3427f8;
        t3 = *G<u32>(r0 + 0xc);
        if (t3 != 0) { t4 = *G<u32>(t3 + 0x9c); }
        r0 = ((t3 != 0) ? t4 : t3);
        if (t3 == 0) goto L_3427f8;
    L_3427dc:
        t5 = (u32)sub_35E940(r0 + 0xa4, 1, 0, r3);
        r1 = 0;
        r0 = t5;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t5 != 0) goto L_3429bc;
        goto L_342800;
    L_3427f8:
        r0 = r8;
        goto L_3427dc;
    L_342800:
        t6 = *G<u32>(r4 + 0x14);
        if ((r5 & 1) != 0) { *G<u8>(t6 + 0x4c) = 1; }
        if ((r5 & 1) == 0) { *G<u8>(t6 + 0x4c) = r8; }
        t7 = *G<u32>(r4 + 8);
        t9 = *G<u32>(*G<u32>(t7) + 0x58);
        t10 = fcall(t9, fr + 0x14, t7, t9, r3);
        t11 = *G<u32>(fr + 0x14);
        t12 = *G<u32>(fr + 0x18);
        t13 = *G<u32>(fr + 0x1c);
        *G<u32>(fr + 4) = t11;
        *G<u32>(fr + 8) = t12;
        *G<u32>(fr + 0xc) = t13;
        *G<u8>(fr + 0x10) = r8;
        t14 = (u32)sub_2A5EF4(fr + 4, fr + 0x10);
        r0 = t14;
        r9 = 1;
        r1 = 0;
        r2 = 0;
        r3 = t12;
        r12 = t13;
        r14 = 0;
        if (t14 == 0) {
            t15 = *G<u32>(0x6084dc);
            r0 = r5 & 2;
            if (t15 != 0) {
                *G<u32>(fr + 0) = 2;
                t16 = *G<u32>(r4 + 0x1c);
                t18 = *G<u32>(*G<u32>(t16) + 0xc);
                cnd_342864 = r0 == 0;
                r8 = 2;
                r0 = t16;
                r3 = 0;
                r2 = r4 + 0x22;
                r1 = r7;
                r12 = t18;
                if (!(cnd_342864)) {
                    t19 = fcallx(r12, r0, r1, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
                    r0 = t19;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    if (t19 == 0) goto L_3429bc;
                } else {
                    t20 = fcallx(r12, r0, r1, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
                    r0 = t20;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    if (t20 == 0) {
                        *G<u32>(fr + 0) = r8;
                        t24 = vcallx(*G<u32>(r4 + 0x1c), 3, 0, r4 + 0x22, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
                        r0 = t24;
                        r3 = 0;
                        r2 = 0;
                        r1 = 0;
                        r14 = 0;
                        if (t24 == 0) goto L_3429bc;
                    }
                }
                t25 = *G<u32>(r4 + 8);
                t26 = *G<u16>(r4 + 0x22);
                *G<u16>(t25 + 0x90) = t26;
                r0 = t25;
                r1 = t26;
            } else {
                *G<u32>(fr + 0) = r8;
                t27 = *G<u32>(r4 + 0x1c);
                t29 = *G<u32>(*G<u32>(t27) + 0xc);
                cnd_3428e4 = r0 == 0;
                r0 = t27;
                r3 = 1;
                r2 = r4 + 0x22;
                r1 = r7;
                r12 = t29;
                if (!(cnd_3428e4)) {
                    t30 = fcallx(r12, r0, r1, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
                    r0 = t30;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    if (t30 == 0) goto L_3429bc;
                } else {
                    t31 = fcallx(r12, r0, r1, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
                    r0 = t31;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    if (t31 == 0) {
                        *G<u32>(fr + 0) = r8;
                        t35 = vcallx(*G<u32>(r4 + 0x1c), 3, 0, r4 + 0x22, 1, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
                        r0 = t35;
                        r3 = 0;
                        r2 = 0;
                        r1 = 0;
                        r14 = 0;
                        if (t35 == 0) goto L_3429bc;
                    }
                }
            }
            t36 = *G<u32>(r4 + 8);
            t38 = *G<u32>(*G<u32>(t36) + 0x14);
            r0 = t36;
            r2 = 0;
            r1 = r6;
            r3 = t38;
            if ((r5 & 2) != 0) {
                t39 = fcallx(r3, r0, r1, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
                r0 = t39;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t39 == 0) goto L_3429bc;
            } else {
                t40 = fcallx(r3, r0, r1, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
                r0 = t40;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t40 == 0) {
                    t41 = *G<u32>(r4 + 8);
                    t44 = vcallx(t41, 5, 0, 0, *G<u32>(*G<u32>(t41) + 0x14), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
                    r0 = t44;
                    r2 = 0;
                    r1 = 0;
                    r3 = 0;
                    r14 = 0;
                    if (t44 == 0) goto L_3429bc;
                }
            }
            *G<u8>(r4 + 0x18) = r9;
            return 1;
        }
    }
L_3429bc:
    return 0;
}

// 0x3429d0: machine-generated draft
// not decompiled yet: sub_2FF2B4

// 0x3429e8: machine-generated draft
// not decompiled yet: sub_34E008, sub_34E244
GFUNC(0x3429e8, u32, sub_3429E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t4{};
    const Frame fr(24);   // 24 bytes of locals
    *G<u32>(r0 + 0xc) = r1;
    t2 = (u32)sub_34E008(*G<u32>(r0 + 0x14), r1, 0, 0, f0);
    *G<u32>(fr + 0) = r1;
    t4 = (u32)sub_34E244(*G<u32>(r0 + 0x14), r2, fr + 0);
    return t4;
}

// 0x342a20: machine-generated draft
// not decompiled yet: sub_29DE9C, sub_29DF18, sub_2A4C4C, sub_2A51B4, sub_2A546C, sub_2A74F4, sub_2A759C, sub_2FF778, sub_33902C, sub_3452B0, sub_3452D0, sub_3452F0, sub_34E008, sub_34E2DC, sub_359DF8
GFUNC(0x342a20, u32, sub_342A20, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t16{}, t17{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t26{}, t27{}, t29{}, t3{}, t30{}, t31{}, t4{}, t6{}, t8{}, t9{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = (u32)sub_2A546C(r0);
    *G<u32>(t1) = 0x4ce23c;
    *G<u8>(t1 + 0x20) = r1;
    *G<u32>(t1 + 0x1c) = r2;
    t2 = (u32)sub_29DF18(0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    t3 = *G<u32>(0x5aec40);
    r5 = 0x5aec40;
    r6 = 0;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r0 = t3;
    r4 = t1;
    r3 = 0;
    if (t3 == 0) goto L_342b54;
    t4 = (u32)sub_2A51B4(fr + 0, r1, 0, r3, f0, f1);
    t6 = (u32)sub_29DE9C(fr + 0, 0x4b8b2c, 0x6083cc, *G<u32>(r5), 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t8 = (u32)sub_2A4C4C(*G<u8>(r4 + 0x20));
    t9 = (u32)sub_3452F0(t8, fr + 0, 0, 0, 0.0f, 0.0f);
    t10 = (u32)sub_2A74F4(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r0 = t10;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_342a94:
    t11 = (u32)sub_2FF778(0x108, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    r0 = t11;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t11 != 0) {
        t12 = *G<u32>(r4 + 0x1c);
        t14 = (u32)sub_33902C(r0, *G<u8>(r4 + 0x20), t12, r3, f0, f1, 0, 0, f2, f3);
        r2 = 0;
        r1 = 0;
        r0 = t14;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4 + 8) = r0;
    t16 = (u32)sub_2A4C4C(*G<u8>(r4 + 0x20));
    t17 = (u32)sub_3452B0(fr + 0, t16, 0xea60);
    t19 = (u32)sub_2A4C4C(*G<u8>(r4 + 0x20));
    t20 = (u32)sub_3452D0(fr + 0, t19, 0x2710);
    t21 = (u32)sub_2FF778(0x98, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    if (t21 != 0) { t22 = (u32)sub_359DF8(t21, 0, 0, 0, 0.0f, 0.0f); }
    *G<u32>(r4 + 0x10) = ((t21 != 0) ? t22 : t21);
    t23 = (u32)sub_2FF778(0x74, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r0 = t23;
    r1 = 0;
    r14 = 0;
    r2 = 0;
    r3 = 0;
    if (t23 != 0) {
        t24 = (u32)sub_34E2DC(r0, r4, 1, 0, f0, f1);
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t24;
        r14 = 0;
    }
    *G<u32>(r4 + 0x14) = r0;
    t26 = (u32)sub_34E008(r0, *G<u32>(r4 + 8), 0, 0, f0);
    *G<u8>(r4 + 0x18) = r6;
    *G<u32>(r4 + 0xc) = r6;
    *G<u16>(r4 + 0x22) = r6;
    return r4;
L_342b54:
    t27 = (u32)sub_2A759C(fr + 0, 0x6083cc, 0, r3, f0, f1);
    t29 = (u32)sub_2A4C4C(*G<u8>(r4 + 0x20));
    t30 = (u32)sub_3452F0(t29, t27, 0, 0, 0.0f, 0.0f);
    t31 = (u32)sub_2A74F4(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r1 = 0;
    r0 = t31;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t27;
    goto L_342a94;
}

// 0x342ba8: machine-generated draft
// not decompiled yet: sub_305CCC, sub_342BB8
GFUNC(0x342ba8, u32, sub_342BA8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_342BB8(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return sub_305CCC(t1, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x342bb8: machine-generated draft
// not decompiled yet: sub_29DDEC, sub_2A526C
GFUNC(0x342bb8, u32, sub_342BB8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t14{}, t15{}, t17{}, t18{}, t19{}, t22{}, t23{}, t26{}, t27{}, t30{}, t31{}, t4{}, t5{}, t6{}, t9{};
    float t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u32>(r0 + 0xc);
    *G<u32>(r0) = 0x4ce23c;
    r4 = r0;
    r1 = 0x4ce23c;
    r5 = 0;
    r0 = t1;
    if (t1 != 0) {
        t4 = vcallx(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3, f0, f1, 0, 0, f2, f3);
        t35 = xr.s3;
        t34 = xr.s2;
        t33 = xr.s1;
        t32 = xr.s0;
        *G<u32>(r4 + 0xc) = r5;
        r1 = 0;
        r0 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t32;
        f1 = t33;
        f2 = t34;
        f3 = t35;
    }
    t5 = *G<u8>(r4 + 0x18);
    r0 = t5;
    if (t5 != 0) {
        t6 = *G<u32>(r4 + 8);
        t9 = vcall(t6, 6, *G<u32>(*G<u32>(t6) + 0x18), r2, r3);
        t10 = *G<u32>(r4 + 0x1c);
        t14 = vcall(t10, 4, *G<u16>(r4 + 0x22));
        t39 = xr.s3;
        t38 = xr.s2;
        t37 = xr.s1;
        t36 = xr.s0;
        *G<u8>(r4 + 0x18) = r5;
        r0 = t14;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t36;
        f1 = t37;
        f2 = t38;
        f3 = t39;
    }
    t15 = *G<u32>(r4 + 8);
    r1 = t15;
    if (t15 != 0) {
        t17 = *G<u32>(*G<u32>(r1) + 0x5c);
        t18 = fcall(t17, fr + 0, r1, t17, r3);
        t43 = xr.s3;
        t42 = xr.s2;
        t41 = xr.s1;
        t40 = xr.s0;
        t19 = *G<u32>(r4 + 8);
        r0 = t19;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t40;
        f1 = t41;
        f2 = t42;
        f3 = t43;
        if (t19 != 0) {
            t22 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
            t47 = xr.s3;
            t46 = xr.s2;
            t45 = xr.s1;
            t44 = xr.s0;
            r1 = 0;
            r0 = t22;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t44;
            f1 = t45;
            f2 = t46;
            f3 = t47;
        }
        *G<u32>(r4 + 8) = r5;
    }
    t23 = *G<u32>(r4 + 0x14);
    r0 = t23;
    if (t23 != 0) {
        t26 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
        t51 = xr.s3;
        t50 = xr.s2;
        t49 = xr.s1;
        t48 = xr.s0;
        r1 = 0;
        r0 = t26;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t48;
        f1 = t49;
        f2 = t50;
        f3 = t51;
    }
    t27 = *G<u32>(r4 + 0x10);
    r0 = t27;
    if (t27 != 0) {
        t30 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
        t55 = xr.s3;
        t54 = xr.s2;
        t53 = xr.s1;
        t52 = xr.s0;
        r1 = 0;
        r0 = t30;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t52;
        f1 = t53;
        f2 = t54;
        f3 = t55;
    }
    t31 = (u32)sub_29DDEC(0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return sub_2A526C(r4);
}

// 0x342ca4: machine-generated draft
// not decompiled yet: sub_29DD7C
GFUNC(0x342ca4, u32, sub_342CA4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_342cc4{};
    *G<u32>(r0) = 0x4ce258;
    t1 = (u32)sub_29DD7C(0, r1);
    t2 = xr.r1;
    t3 = *G<u32>(t1 + 4);
    t4 = (u32)sub_29DD7C(0, t2);
    t5 = xr.r1;
    t6 = *G<u32>(t4 + 0xc);
    r5 = r0;
    r1 = t5;
    r2 = 0;
    r14 = 0;
    r4 = t3;
    r0 = t6;
L_342cc4:
    if ((r4 != r0) && (r4 != r5)) { t7 = *G<u32>(((r4 != r0) ? r4 : r1) + 4); }
    cnd_342cc4 = (r4 != r0) && (r4 != r5);
    r1 = ((r4 != r0) ? r4 : r1);
    r4 = (((r4 != r0) && (r4 != r5)) ? t7 : r4);
    if (cnd_342cc4) goto L_342cc4;
    t8 = (u32)sub_29DD7C(0, r1);
    t10 = *G<u32>(r4 + 8);
    t11 = *G<u32>(r4 + 4);
    if (t10 != 0) { *G<u32>(t10 + 4) = t11; }
    *G<u32>(r4 + 8) = 0;
    if (t11 != 0) { *G<u32>(t11 + 8) = t10; }
    *G<u32>(r4 + 4) = 0;
    if (*G<u32>(t8 + 4) == r4) { *G<u32>(t8 + 4) = t11; }
    if (*G<u32>(t8 + 8) == r4) { *G<u32>(t8 + 8) = t10; }
    *G<u32>(t8 + 0x10) = *G<u32>(t8 + 0x10) - 1;
    return r5;
}

// 0x342d38: machine-generated draft
GFUNC(0x342d38, u32, sub_342D38, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_342d50{};
    t1 = *G<u32>(r0 + 0x14);
    t2 = *G<u32>(t1 + 4);
    r3 = t1;
    r12 = t1;
    r2 = t2;
    if (t2 != 0) {
    L_342d50:
        t3 = *G<u32>(r2 + 0x10);
        if (t3 >= r1) { t4 = *G<u32>(r2 + 8); }
        if (t3 < r1) { t5 = *G<u32>(((t3 >= r1) ? t4 : r2) + 0xc); }
        cnd_342d50 = ((t3 < r1) ? t5 : ((t3 >= r1) ? t4 : r2)) != 0;
        r4 = t3;
        r12 = ((t3 >= r1) ? r2 : r12);
        r2 = ((t3 < r1) ? t5 : ((t3 >= r1) ? t4 : r2));
        if (cnd_342d50) goto L_342d50;
    }
    if (r12 != r3) {
        t6 = *G<u32>(r12 + 0x10);
        r2 = t6;
        r3 = ((t6 <= r1) ? r12 : r3);
    }
    t7 = *G<u32>(r0 + 0x14);
    if (r3 != t7) { t8 = *G<u32>(r3 + 0x14); }
    return ((r3 == t7) ? 0 : ((r3 != t7) ? t8 : t7));
}

// 0x342d98: machine-generated draft
// not decompiled yet: sub_489A44
EXTRA_RESULTS(0x342d98, 2)
GFUNC(0x342d98, u32, sub_342D98, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_342dd8{}, cnd_342e30{}, cnd_342e84{};
    const Frame fr(64);   // 64 bytes of locals
    *G<u32>(fr + 28) = r0;
    *G<u32>(fr + 32) = r1;
    *G<u32>(fr + 36) = r2;
    t1 = *G<u32>(fr + 0x20);
    *G<u32>(fr + 0x10) = t1;
    *G<u32>(fr + 0x14) = 0;
    t2 = *G<u32>(r0 + 0x14);
    t3 = *G<u32>(t2 + 4);
    if (t3 != 0) { t4 = *G<u32>(fr + 0x10); }
    r1 = r0 + 4;
    r5 = r2;
    r7 = fr + 0x10;
    r4 = fr + 8;
    r12 = 1;
    r3 = t2;
    r8 = t2;
    r0 = ((t3 != 0) ? t4 : t1);
    r2 = t3;
    if (t3 != 0) {
    L_342dd8:
        t5 = *G<u32>(r2 + 0x10);
        if (r0 < t5) { t6 = *G<u32>(r2 + 8); }
        if (r0 >= t5) { t7 = *G<u32>(r2 + 0xc); }
        cnd_342dd8 = ((r0 >= t5) ? t7 : ((r0 < t5) ? t6 : r2)) != 0;
        r12 = ((r0 >= t5) ? 0 : ((r0 < t5) ? 1 : t5));
        r3 = r2;
        r2 = ((r0 >= t5) ? t7 : ((r0 < t5) ? t6 : r2));
        if (cnd_342dd8) goto L_342dd8;
    }
    t8 = *G<u8>(r1 + 0x18);
    r0 = t8;
    r6 = 1;
    if (t8 == 0) {
        r0 = r3;
        if (r12 != 0) {
            t9 = *G<u32>(r8 + 8);
            r12 = t9;
            if (r0 == t9) goto L_342ea8;
            t10 = *G<u8>(r0);
            r12 = t10;
            if (t10 == 0) {
                t12 = *G<u32>(*G<u32>(r0 + 4) + 4);
                if (t12 == r0) { t13 = *G<u32>(r3 + 0xc); }
                cnd_342e30 = t12 == r0;
                r12 = t12;
                r0 = ((t12 == r0) ? t13 : r0);
                if (cnd_342e30) goto L_342e98;
            }
            t14 = *G<u32>(r0 + 8);
            r12 = t14;
            if (t14 != 0) {
                t15 = *G<u32>(r12 + 0xc);
                r0 = t15;
                if (t15 != 0) {
                L_342e5c:
                    t16 = *G<u32>(r0 + 0xc);
                    r12 = r0;
                    r0 = t16;
                    if (t16 != 0) goto L_342e5c;
                }
                r0 = r12;
            } else {
                t17 = *G<u32>(r3 + 4);
                t18 = *G<u32>(t17 + 8);
                r0 = t17;
                r8 = t18;
                if (r3 == t18) {
                L_342e84:
                    t19 = *G<u32>(r0 + 4);
                    t20 = *G<u32>(t19 + 8);
                    cnd_342e84 = r0 == t20;
                    r12 = r0;
                    r8 = t20;
                    r0 = t19;
                    if (cnd_342e84) goto L_342e84;
                }
            }
        }
    L_342e98:
        t21 = *G<u32>(fr + 0x10);
        t22 = *G<u32>(r0 + 0x10);
        r8 = t21;
        r12 = t22;
        if (t22 >= t21) goto L_342ec4;
    }
L_342ea8:
    *G<u32>(fr + 0) = r7;
    t23 = (u32)sub_489A44(fr + 4, r1, r2, r3, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    t24 = xr.r1;
    t25 = *G<u32>(fr + 4);
    *G<u32>(fr + 8) = t25;
    *G<u8>(r4 + 4) = r6;
    r0 = t25;
    r1 = t24;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_342ed0;
L_342ec4:
    *G<u32>(fr + 8) = r0;
    *G<u8>(r4 + 4) = 0;
    r1 = 0;
L_342ed0:
    t26 = *G<u32>(fr + 8);
    *G<u32>(t26 + 0x14) = r5;
    return (xr.r1 = r1, t26);
}

// 0x342ee0: machine-generated draft
// not decompiled yet: sub_2A786C, sub_2A78DC, sub_2FF778, sub_303398, sub_3033BC, sub_368E80
GFUNC(0x342ee0, u32, sub_342EE0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t2{};
    bool cnd_342f54{}, cnd_343038{}, cnd_34306c{};
    const Frame fr(76, 4);   // 72 bytes of locals, 1 stack arguments
    *G<u32>(fr + 72) = a4;
    *G<u32>(fr + 20) = r0;
    *G<u32>(fr + 24) = r1;
    *G<u32>(fr + 28) = r2;
    *G<u32>(fr + 32) = r3;
    t1 = *G<u32>(0x5d4c54);
    t2 = *G<float>(fr + 0x48);
    if (t1 != 0) { t3 = *G<u32>(t1 + 0xc); }
    if ((t1 != 0) && (((t1 != 0) ? t3 : t1) != 0)) { t4 = *G<u32>(((t1 != 0) ? t3 : t1) + 8); }
    t5 = (((t1 != 0) && (((t1 != 0) ? t3 : t1) != 0)) ? t4 : ((t1 != 0) ? t3 : t1));
    t6 = (((t1 == 0) || (((t1 != 0) ? t3 : t1) == 0)) ? 0 : t5) + 0x58;
    t7 = *G<u8>(t6 + 0x2c);
    r6 = r1;
    r7 = r0;
    r9 = 0;
    r11 = 0x5d4c40;
    r5 = (r1 & 0xffffff00) | 1;
    f16 = t2;
    r8 = r3;
    r4 = t6;
    r10 = 0x5410cc;
    r1 = t7;
    r0 = t6;
    if (t7 != 2) {
        t8 = *G<u8>(r0 + 0x2c);
        r1 = t8;
        if (t8 != 1) goto L_342f68;
        t9 = *G<u32>(r0 + 0x28);
        r1 = t9;
        if (t9 == 0) goto L_342f68;
        t10 = *G<u32>(r10);
        cnd_342f54 = (r1 & ~t10) != 0;
        r2 = t10;
        r1 = r1 & ~t10;
        if (cnd_342f54) goto L_342f68;
    }
    t11 = (u32)sub_3033BC(r0, 0, 0, r3);
    t12 = xr.r1;
    r0 = t11;
    r1 = t12;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_342f68:
    t13 = (u32)sub_2A78DC(r6, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    r0 = t13;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t13 != 0) {
        t14 = *G<u32>(r7 + 0x20);
        t15 = *G<u32>(t14 + 0x40);
        t16 = *G<u32>(t14 + 0x44);
        *G<u32>(r6 + 0x50) = t15;
        *G<u32>(r6 + 0x54) = t16;
        t17 = (u32)sub_2FF778(0x110, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r0 = t17;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t17 != 0) {
            *G<u32>(fr + 0) = r8;
            *G<float>(fr + 4) = f16;
            t18 = *G<u32>(r6 + 0x40);
            t20 = (u32)sub_368E80(r0, t18, r7, *G<u32>(fr + 0x1c), f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3);
            r1 = 0;
            r3 = 0;
            r2 = 0;
            r0 = t20;
            r14 = 0;
        }
        t21 = *G<u32>(r11 + 0x14);
        if (t21 != 0) { t22 = *G<u32>(t21 + 0xc); }
        if ((t21 != 0) && (((t21 != 0) ? t22 : t21) != 0)) { t23 = *G<u32>(((t21 != 0) ? t22 : t21) + 8); }
        t24 = (u32)sub_2A786C((((t21 != 0) && (((t21 != 0) ? t22 : t21) != 0)) ? t23 : r9), r0, 0, r3, f0, f1, 0, 0, f2, f3);
        t25 = xr.r1;
        r1 = t25;
        r0 = (u32)(s32)(s8)r5;
        r2 = 0;
        r9 = (((t21 != 0) && (((t21 != 0) ? t22 : t21) != 0)) ? t23 : r9);
        r3 = 0;
        r14 = 0;
        if ((u32)(s32)(s8)r5 == 0) goto L_343080;
        t26 = *G<u8>(r4 + 0x2c);
        r1 = t26;
        r0 = r4;
        if (t26 == 2) goto L_343078;
        t27 = *G<u8>(r0 + 0x2c);
        r1 = t27;
        if (t27 == 1) goto L_343060;
        goto L_343080;
    }
    r0 = (u32)(s32)(s8)r5;
    if ((u32)(s32)(s8)r5 != 0) {
        t28 = *G<u8>(r4 + 0x2c);
        r1 = t28;
        r0 = r4;
        if (t28 != 2) {
            t29 = *G<u8>(r0 + 0x2c);
            r1 = t29;
            if (t29 != 1) goto L_34304c;
            t30 = *G<u32>(r0 + 0x28);
            r1 = t30;
            if (t30 == 0) goto L_34304c;
            t31 = *G<u32>(r10);
            cnd_343038 = (r1 & ~t31) != 0;
            r2 = t31;
            r1 = r1 & ~t31;
            if (cnd_343038) goto L_34304c;
        }
        t32 = (u32)sub_303398(r0);
        t33 = xr.r1;
        r0 = t32;
        r1 = t33;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_34304c:
    r0 = 0;
L_343050:
    return r0;
L_343060:
    t34 = *G<u32>(r0 + 0x28);
    r1 = t34;
    if (t34 == 0) goto L_343080;
    t35 = *G<u32>(r10);
    cnd_34306c = (r1 & ~t35) != 0;
    r2 = t35;
    r1 = r1 & ~t35;
    if (cnd_34306c) goto L_343080;
L_343078:
    t36 = (u32)sub_303398(r0);
    t37 = xr.r1;
    r0 = t36;
    r1 = t37;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_343080:
    r0 = 1;
    goto L_343050;
}

// 0x343090: machine-generated draft
// not decompiled yet: sub_303398, sub_3033BC, sub_4892AC
GFUNC(0x343090, u32, sub_343090, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t7{}, t8{}, t9{};
    bool cnd_3430ec{}, cnd_343150{}, cnd_3431cc{}, cnd_3431f8{}, cnd_34325c{}, cnd_3432ec{}, cnd_343350{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = *G<u8>(0x54cc54);
    r4 = r1;
    r9 = 1;
    r11 = r0;
    r10 = 0x54cc54;
    r8 = 0x5410cc;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u8>(0x5fb408);
        r0 = 0x5fb3dc;
        r1 = t2;
        r7 = (r4 & 0xffffff00) | r9;
        r5 = 0x5fb3dc;
        if (t2 != 2) {
            t3 = *G<u8>(r0 + 0x2c);
            r1 = t3;
            if (t3 != 1) goto L_343100;
            t4 = *G<u32>(r0 + 0x28);
            r1 = t4;
            if (t4 == 0) goto L_343100;
            t5 = *G<u32>(r8);
            cnd_3430ec = (r1 & ~t5) != 0;
            r2 = t5;
            r1 = r1 & ~t5;
            if (cnd_3430ec) goto L_343100;
        }
        t6 = (u32)sub_3033BC(r0, 0, 0, r3);
        t7 = xr.r1;
        r0 = t6;
        r1 = t7;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_343100:
        t8 = *G<u16>(r4 + 4);
        *G<u16>(r4 + 4) = ((t8 - 1) << 0x10) >> 0x10;
        t9 = (((((t8 - 1) << 0x10) >> 0x10) != 0) ? 0 : (((((t8 - 1) << 0x10) >> 0x10) == 0) ? 1 : r6));
        r0 = (u32)(s32)(s8)r7;
        r6 = t9;
        if ((u32)(s32)(s8)r7 != 0) {
            t10 = *G<u8>(r5 + 0x2c);
            r1 = t10;
            r0 = r5;
            if (t10 != 2) {
                t11 = *G<u8>(r0 + 0x2c);
                r1 = t11;
                if (t11 != 1) goto L_343164;
                t12 = *G<u32>(r0 + 0x28);
                r1 = t12;
                if (t12 == 0) goto L_343164;
                t13 = *G<u32>(r8);
                cnd_343150 = (r1 & ~t13) != 0;
                r2 = t13;
                r1 = r1 & ~t13;
                if (cnd_343150) goto L_343164;
            }
            t14 = (u32)sub_303398(r0);
            t15 = xr.r1;
            r0 = t14;
            r1 = t15;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    L_343164:
        if (r6 != 0) goto L_343188;
        goto L_3431a4;
    }
    t16 = *G<u16>(r1 + 4);
    *G<u16>(r4 + 4) = ((t16 - 1) << 0x10) >> 0x10;
    r0 = ((t16 - 1) << 0x10) >> 0x10;
    if ((((t16 - 1) << 0x10) >> 0x10) != 0) goto L_3431a4;
L_343188:
    *G<u16>(r4 + 4) = *G<u16>(r4 + 4) + 1;
    t20 = vcall(r4, 1, *G<u32>(*G<u32>(r4) + 4), r2, r3);
    r0 = t20;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_3431a4:
    t21 = *G<u16>(r4 + 4);
    r0 = t21;
    if (t21 == 1) {
        t22 = *G<u32>(r11 + 0x14);
        t23 = *G<u32>(r4 + 0x2c);
        t24 = *G<u32>(t22 + 4);
        r2 = t22;
        r3 = t23;
        r12 = r11 + 4;
        r5 = fr + 0;
        r0 = t24;
        if (t24 != 0) {
        L_3431cc:
            t25 = *G<u32>(r0 + 0x10);
            if (t25 >= r3) { t26 = *G<u32>(r0 + 8); }
            if (t25 < r3) { t27 = *G<u32>(((t25 >= r3) ? t26 : r0) + 0xc); }
            cnd_3431cc = ((t25 < r3) ? t27 : ((t25 >= r3) ? t26 : r0)) != 0;
            r1 = t25;
            r2 = ((t25 >= r3) ? r0 : r2);
            r0 = ((t25 < r3) ? t27 : ((t25 >= r3) ? t26 : r0));
            if (cnd_3431cc) goto L_3431cc;
        }
        t28 = *G<u32>(r12 + 0x10);
        t29 = *G<u32>(t28 + 4);
        r0 = t28;
        r1 = t29;
        if (t29 != 0) {
        L_3431f8:
            t30 = *G<u32>(r1 + 0x10);
            if (r3 < t30) { t31 = *G<u32>(r1 + 8); }
            if (r3 >= t30) { t32 = *G<u32>(((r3 < t30) ? t31 : r1) + 0xc); }
            cnd_3431f8 = ((r3 >= t30) ? t32 : ((r3 < t30) ? t31 : r1)) != 0;
            r6 = t30;
            r0 = ((r3 < t30) ? r1 : r0);
            r1 = ((r3 >= t30) ? t32 : ((r3 < t30) ? t31 : r1));
            if (cnd_3431f8) goto L_3431f8;
        }
        *G<u32>(fr + 0) = r2;
        *G<u32>(r5 + 4) = r0;
        t33 = *G<u32>(fr + 0);
        t34 = *G<u32>(fr + 4);
        r0 = t33;
        r1 = t34;
        r2 = fr + 4;
        if (t33 != t34) {
        L_34322c:
            t35 = *G<u32>(r0 + 0xc);
            r1 = t35;
            if (t35 != 0) {
            L_343238:
                t36 = *G<u32>(r1 + 8);
                r0 = r1;
                r1 = t36;
                if (t36 != 0) goto L_343238;
            } else {
                t37 = *G<u32>(r0 + 4);
                t38 = *G<u32>(t37 + 0xc);
                r1 = t37;
                r5 = t38;
                if (r0 == t38) {
                L_34325c:
                    t39 = *G<u32>(r1 + 4);
                    t40 = *G<u32>(t39 + 0xc);
                    cnd_34325c = r1 == t40;
                    r0 = r1;
                    r3 = t40;
                    r1 = t39;
                    if (cnd_34325c) goto L_34325c;
                }
                t41 = *G<u32>(r0 + 0xc);
                r3 = t41;
                r0 = ((t41 != r1) ? r1 : r0);
            }
            t42 = *G<u32>(r2);
            r1 = t42;
            if (r0 != t42) goto L_34322c;
        }
        *G<u32>(fr + 8) = *G<u32>(fr + 4);
        *G<u32>(fr + 0xc) = *G<u32>(fr + 0);
        t45 = (u32)sub_4892AC(fr + 0x10, r12, fr + 0xc, fr + 8);
        t46 = xr.r1;
        t47 = *G<u8>(r10);
        r0 = t47;
        r3 = fr + 8;
        r2 = 0;
        r1 = t46;
        r14 = 0;
        if (t47 == 0) goto L_343374;
        t48 = *G<u8>(0x5fb408);
        r0 = 0x5fb3dc;
        r7 = (r1 & 0xffffff00) | r9;
        r5 = 0x5fb3dc;
        r1 = t48;
        if (t48 != 2) {
            t49 = *G<u8>(r0 + 0x2c);
            r1 = t49;
            if (t49 != 1) goto L_343300;
            t50 = *G<u32>(r0 + 0x28);
            r1 = t50;
            if (t50 == 0) goto L_343300;
            t51 = *G<u32>(r8);
            cnd_3432ec = (r1 & ~t51) != 0;
            r2 = t51;
            r1 = r1 & ~t51;
            if (cnd_3432ec) goto L_343300;
        }
        t52 = (u32)sub_3033BC(r0, 0, 0, r3);
        t53 = xr.r1;
        r0 = t52;
        r1 = t53;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_343300:
        t54 = *G<u16>(r4 + 4);
        *G<u16>(r4 + 4) = ((t54 - 1) << 0x10) >> 0x10;
        t55 = (((((t54 - 1) << 0x10) >> 0x10) != 0) ? 0 : (((((t54 - 1) << 0x10) >> 0x10) == 0) ? 1 : r6));
        r0 = (u32)(s32)(s8)r7;
        r6 = t55;
        if ((u32)(s32)(s8)r7 != 0) {
            t56 = *G<u8>(r5 + 0x2c);
            r1 = t56;
            r0 = r5;
            if (t56 != 2) {
                t57 = *G<u8>(r0 + 0x2c);
                r1 = t57;
                if (t57 != 1) goto L_343364;
                t58 = *G<u32>(r0 + 0x28);
                r1 = t58;
                if (t58 == 0) goto L_343364;
                t59 = *G<u32>(r8);
                cnd_343350 = (r1 & ~t59) != 0;
                r2 = t59;
                r1 = r1 & ~t59;
                if (cnd_343350) goto L_343364;
            }
            t60 = (u32)sub_303398(r0);
            t61 = xr.r1;
            r0 = t60;
            r1 = t61;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    L_343364:
        if (r6 != 0) goto L_34338c;
    }
L_34336c:
    return r0;
L_343374:
    t62 = *G<u16>(r4 + 4);
    *G<u16>(r4 + 4) = ((t62 - 1) << 0x10) >> 0x10;
    r0 = ((t62 - 1) << 0x10) >> 0x10;
    if ((((t62 - 1) << 0x10) >> 0x10) != 0) goto L_34336c;
L_34338c:
    *G<u16>(r4 + 4) = *G<u16>(r4 + 4) + 1;
    return vcall(r4, 1, 0, r2, r3);
}

// 0x3433bc: machine-generated draft
// not decompiled yet: sub_2A786C, sub_2A78DC, sub_2FF778, sub_303398, sub_3033BC, sub_358E90
GFUNC(0x3433bc, u32, sub_3433BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{};
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t6{}, t7{}, t8{}, t9{};
    float t1{}, t2{}, t3{}, t4{}, t5{};
    bool cnd_343434{}, cnd_343514{}, cnd_343548{};
    const Frame fr(136, 32);   // 104 bytes of locals, 8 stack arguments
    *G<u32>(fr + 104) = a4;
    *G<u32>(fr + 108) = a5;
    *G<u32>(fr + 112) = a6;
    *G<u32>(fr + 116) = a7;
    *G<u32>(fr + 120) = a8;
    *G<u32>(fr + 124) = a9;
    *G<u32>(fr + 128) = a10;
    *G<u32>(fr + 132) = a11;
    *G<u32>(fr + 52) = r0;
    *G<u32>(fr + 56) = r1;
    *G<u32>(fr + 60) = r2;
    *G<u32>(fr + 64) = r3;
    t1 = *G<float>(fr + 0x68);
    t2 = *G<float>(fr + 0x6c);
    t3 = *G<float>(fr + 0x70);
    t4 = *G<float>(fr + 0x74);
    t5 = *G<float>(fr + 0x78);
    t6 = *G<u32>(0x5d4c54);
    if (t6 != 0) { t7 = *G<u32>(t6 + 0xc); }
    if ((t6 != 0) && (((t6 != 0) ? t7 : t6) != 0)) { t8 = *G<u32>(((t6 != 0) ? t7 : t6) + 8); }
    t9 = (((t6 != 0) && (((t6 != 0) ? t7 : t6) != 0)) ? t8 : ((t6 != 0) ? t7 : t6));
    t10 = (((t6 == 0) || (((t6 != 0) ? t7 : t6) == 0)) ? 0 : t9) + 0x58;
    t11 = *G<u8>(t10 + 0x2c);
    r6 = r1;
    r8 = r0;
    r9 = 0;
    r7 = r3;
    r11 = 0x5d4c40;
    r5 = (r2 & 0xffffff00) | 1;
    f16 = t1;
    f17 = t2;
    f18 = t3;
    f19 = t4;
    f20 = t5;
    r4 = t10;
    r10 = 0x5410cc;
    r2 = r2 & 0xffffff00;
    r0 = t10;
    r1 = t11;
    if (t11 != 2) {
        t12 = *G<u8>(r0 + 0x2c);
        r1 = t12;
        if (t12 != 1) goto L_343448;
        t13 = *G<u32>(r0 + 0x28);
        r1 = t13;
        if (t13 == 0) goto L_343448;
        t14 = *G<u32>(r10);
        cnd_343434 = (r1 & ~t14) != 0;
        r2 = t14;
        r1 = r1 & ~t14;
        if (cnd_343434) goto L_343448;
    }
    t15 = (u32)sub_3033BC(r0, 0, 0, r3);
    t16 = xr.r1;
    r0 = t15;
    r1 = t16;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_343448:
    t17 = (u32)sub_2A78DC(r6, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    r0 = t17;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t17 != 0) {
        t18 = (u32)sub_2FF778(0x188, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        r0 = t18;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t18 != 0) {
            *G<float>(fr + 8) = f17;
            *G<float>(fr + 0xc) = f18;
            *G<float>(fr + 0x10) = f19;
            *G<float>(fr + 0x14) = f20;
            *G<u32>(fr + 0) = r7;
            *G<float>(fr + 4) = f16;
            t19 = *G<u32>(r6 + 0x40);
            t21 = (u32)sub_358E90(r0, t19, r8, *G<u32>(fr + 0x3c), f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r0 = t21;
            r14 = 0;
        }
        t22 = *G<u32>(r11 + 0x14);
        if (t22 != 0) { t23 = *G<u32>(t22 + 0xc); }
        if ((t22 != 0) && (((t22 != 0) ? t23 : t22) != 0)) { t24 = *G<u32>(((t22 != 0) ? t23 : t22) + 8); }
        t25 = (u32)sub_2A786C((((t22 != 0) && (((t22 != 0) ? t23 : t22) != 0)) ? t24 : r9), r0, 0, r3, f0, f1, 0, 0, f2, f3);
        t26 = xr.r1;
        r1 = t26;
        r0 = (u32)(s32)(s8)r5;
        r2 = 0;
        r9 = (((t22 != 0) && (((t22 != 0) ? t23 : t22) != 0)) ? t24 : r9);
        r3 = 0;
        r14 = 0;
        if ((u32)(s32)(s8)r5 == 0) goto L_34355c;
        t27 = *G<u8>(r4 + 0x2c);
        r1 = t27;
        r0 = r4;
        if (t27 == 2) goto L_343554;
        t28 = *G<u8>(r0 + 0x2c);
        r1 = t28;
        if (t28 == 1) goto L_34353c;
        goto L_34355c;
    }
    r0 = (u32)(s32)(s8)r5;
    if ((u32)(s32)(s8)r5 != 0) {
        t29 = *G<u8>(r4 + 0x2c);
        r1 = t29;
        r0 = r4;
        if (t29 != 2) {
            t30 = *G<u8>(r0 + 0x2c);
            r1 = t30;
            if (t30 != 1) goto L_343528;
            t31 = *G<u32>(r0 + 0x28);
            r1 = t31;
            if (t31 == 0) goto L_343528;
            t32 = *G<u32>(r10);
            cnd_343514 = (r1 & ~t32) != 0;
            r2 = t32;
            r1 = r1 & ~t32;
            if (cnd_343514) goto L_343528;
        }
        t33 = (u32)sub_303398(r0);
        t34 = xr.r1;
        r0 = t33;
        r1 = t34;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_343528:
    r0 = 0;
L_34352c:
    return r0;
L_34353c:
    t35 = *G<u32>(r0 + 0x28);
    r1 = t35;
    if (t35 == 0) goto L_34355c;
    t36 = *G<u32>(r10);
    cnd_343548 = (r1 & ~t36) != 0;
    r2 = t36;
    r1 = r1 & ~t36;
    if (cnd_343548) goto L_34355c;
L_343554:
    t37 = (u32)sub_303398(r0);
    t38 = xr.r1;
    r0 = t37;
    r1 = t38;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_34355c:
    r0 = 1;
    goto L_34352c;
}

// 0x34356c: machine-generated draft
// not decompiled yet: sub_2FF77C
GFUNC(0x34356c, u32, sub_34356C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t4{}, t5{}, t6{};
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 0x14) = 0;
    *G<u32>(r0 + 0x18) = 0;
    *G<u8>(r0 + 0x1c) = 0;
    *G<u8>(r0 + 0x1d) = r0;
    *G<u32>(r0 + 0x10) = 0;
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0 + 8) = 0;
    t1 = (u32)sub_2FF77C(0xc, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t2 = (u32)sub_2FF77C(0x300, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t1 + 8) = t2;
    *G<u32>(t1) = *G<u32>(r0 + 4);
    *G<u32>(t1 + 4) = 0x20;
    *G<u32>(r0 + 4) = t1;
    t4 = *G<u32>(t1 + 8);
    *G<u32>(r0 + 0xc) = t4;
    *G<u32>(r0 + 0x10) = t4 + 0x300;
    *G<u32>(r0 + 0xc) = t4 + 0x18;
    *G<u32>(t4 + 8) = 0;
    *G<u32>(t4 + 0xc) = 0;
    *G<u8>(t4) = 0;
    *G<u32>(r0 + 0x14) = t4;
    *G<u32>(t4 + 4) = 0;
    t5 = *G<u32>(r0 + 0x14);
    *G<u32>(t5 + 8) = t5;
    t6 = *G<u32>(r0 + 0x14);
    *G<u32>(t6 + 0xc) = t6;
    *G<u32>(r0 + 0x20) = r1;
    return r0;
}

// 0x34360c: machine-generated draft
// not decompiled yet: sub_305CD0, sub_4892AC
GFUNC(0x34360c, u32, sub_34360C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t3{}, t5{}, t6{}, t7{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u32>(r0 + 0x14);
    r4 = r0 + 4;
    r0 = t1;
    if (t1 != 0) {
        *G<u32>(fr + 4) = r0;
        *G<u32>(fr + 0) = *G<u32>(r0 + 8);
        t3 = (u32)sub_4892AC(fr + 8, r4, fr + 0, fr + 4);
        t5 = *G<u32>(r4 + 0x10);
        t6 = *G<u32>(r4 + 4);
        *G<u32>(t5 + 0xc) = t6;
        *G<u32>(r4 + 4) = t5;
        t7 = *G<u32>(r4);
        r0 = t7;
        r3 = fr + 4;
        r2 = 0;
        r1 = t6;
        r14 = 0;
        if (t7 != 0) {
        L_343660:
            *G<u32>(r4) = *G<u32>(r0);
            t10 = (u32)sub_305CD0(*G<u32>(r0 + 8), 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t12 = (u32)sub_305CD0(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t13 = xr.r1;
            t14 = *G<u32>(r4);
            r5 = r0;
            r1 = t13;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r0 = t14;
            if (t14 != 0) goto L_343660;
        }
    }
    return r4 - 4;
}

// 0x343698: machine-generated draft
GFUNC(0x343698, u32, sub_343698, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x34369c: machine-generated draft
GFUNC(0x34369c, u32, sub_34369C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t3{}, t4{}, t7{}, t8{};
    t3 = vcallx(r0, 2, *G<u32>(*G<u32>(r0) + 8), r2, r3, f0, f1, 0, 0, f2, f3);
    t4 = *G<u8>(r0 + 0x34);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t4;
    if (t4 == 0) {
    L_3436c0:
        t7 = vcall(r4, 4, *G<u32>(*G<u32>(r4) + 0x10), r2, r3);
        t8 = *G<u8>(r4 + 0x34);
        r0 = t8;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t8 == 0) goto L_3436c0;
    }
    return vcall(r4, 3, 0, r2, r3);
}

// 0x3436f0: machine-generated draft
// not decompiled yet: sub_29DAFC, sub_303398, sub_3033BC
GFUNC(0x3436f0, u32, sub_3436F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t24{}, t26{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t46{}, t47{}, t48{}, t49{};
    bool cnd_343734{}, cnd_343788{}, cnd_3437dc{}, cnd_343834{}, cnd_343898{}, cnd_3438e8{};
    t1 = *G<u8>(r0 + 0x30);
    r1 = t1;
    r8 = 1;
    r5 = r0 + 4;
    r6 = (r0 & 0xffffff00) | 1;
    r4 = r0;
    r7 = 0x5410cc;
    r0 = r0 + 4;
    if (t1 != 2) {
        t2 = *G<u8>(r0 + 0x2c);
        r1 = t2;
        if (t2 != 1) goto L_343748;
        t3 = *G<u32>(r0 + 0x28);
        r1 = t3;
        if (t3 == 0) goto L_343748;
        t4 = *G<u32>(r7);
        cnd_343734 = (r1 & ~t4) != 0;
        r2 = t4;
        r1 = r1 & ~t4;
        if (cnd_343734) goto L_343748;
    }
    t5 = (u32)sub_3033BC(r0, 0, 0, r3);
    t6 = xr.r1;
    r0 = t5;
    r1 = t6;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_343748:
    t7 = *G<u8>(r4 + 0x34);
    r0 = t7;
    if (t7 != 0) {
        r0 = (u32)(s32)(s8)r6;
        if ((u32)(s32)(s8)r6 != 0) {
            t8 = *G<u8>(r5 + 0x2c);
            r1 = t8;
            r0 = r5;
            if (t8 != 2) {
                t9 = *G<u8>(r0 + 0x2c);
                r1 = t9;
                if (t9 != 1) goto L_34379c;
                t10 = *G<u32>(r0 + 0x28);
                r1 = t10;
                if (t10 == 0) goto L_34379c;
                t11 = *G<u32>(r7);
                cnd_343788 = (r1 & ~t11) != 0;
                r2 = t11;
                r1 = r1 & ~t11;
                if (cnd_343788) goto L_34379c;
            }
            t12 = (u32)sub_303398(r0);
            t13 = xr.r1;
            r0 = t12;
            r1 = t13;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    L_34379c:
        return 0;
    }
    *G<u8>(r4 + 0x34) = r8;
    r0 = (u32)(s32)(s8)r6;
    if ((u32)(s32)(s8)r6 != 0) {
        t14 = *G<u8>(r5 + 0x2c);
        r1 = t14;
        r0 = r5;
        if (t14 != 2) {
            t15 = *G<u8>(r0 + 0x2c);
            r1 = t15;
            if (t15 != 1) goto L_3437f0;
            t16 = *G<u32>(r0 + 0x28);
            r1 = t16;
            if (t16 == 0) goto L_3437f0;
            t17 = *G<u32>(r7);
            cnd_3437dc = (r1 & ~t17) != 0;
            r2 = t17;
            r1 = r1 & ~t17;
            if (cnd_3437dc) goto L_3437f0;
        }
        t18 = (u32)sub_303398(r0);
        t19 = xr.r1;
        r0 = t18;
        r1 = t19;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_3437f0:
    t20 = *G<u32>(r4 + 0x3c);
    t21 = *G<u32>(r4 + 0x38);
    r0 = t20 - t21;
    r1 = t21;
    r5 = 0;
    if (0 < (u32)((s32)(t20 - t21) >> 2)) {
    L_343808:
        t24 = (u32)sub_29DAFC(*G<u32>(*G<u32>(r4 + 0x38) + (r5 << 2)), 0xffffffff, 0, 0, f0, f1, 0, 0, f2, f3);
        t26 = *G<u32>(*G<u32>(r4 + 0x38) + (r5 << 2));
        r0 = t26;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t26 != 0) {
            t29 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
            t49 = xr.s3;
            t48 = xr.s2;
            t47 = xr.s1;
            t46 = xr.s0;
            r1 = 0;
            r0 = t29;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t46;
            f1 = t47;
            f2 = t48;
            f3 = t49;
        }
        t30 = *G<u32>(r4 + 0x38);
        t31 = *G<u32>(r4 + 0x3c);
        cnd_343834 = (r5 + 1) < (u32)((s32)(t31 - t30) >> 2);
        r0 = t31 - t30;
        r1 = t31;
        r5 = r5 + 1;
        if (cnd_343834) goto L_343808;
    }
    t32 = *G<u32>(r4 + 0x38);
    t33 = *G<u32>(r4 + 0x3c);
    r0 = t32;
    r1 = t33;
    if (t32 != t33) {
        *G<u32>(r4 + 0x3c) = r1 - ((r1 - r0) & 0xfffffffc);
        r0 = r1 - ((r1 - r0) & 0xfffffffc);
    }
    t34 = *G<u8>(r4 + 0x30);
    r1 = t34;
    r6 = (r0 & 0xffffff00) | r8;
    r5 = r4 + 4;
    r0 = r4 + 4;
    if (t34 != 2) {
        t35 = *G<u8>(r0 + 0x2c);
        r1 = t35;
        if (t35 != 1) goto L_3438ac;
        t36 = *G<u32>(r0 + 0x28);
        r1 = t36;
        if (t36 == 0) goto L_3438ac;
        t37 = *G<u32>(r7);
        cnd_343898 = (r1 & ~t37) != 0;
        r2 = t37;
        r1 = r1 & ~t37;
        if (cnd_343898) goto L_3438ac;
    }
    t38 = (u32)sub_3033BC(r0, 0, 0, r3);
    t39 = xr.r1;
    r0 = t38;
    r1 = t39;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_3438ac:
    *G<u8>(r4 + 0x34) = 2;
    r0 = (u32)(s32)(s8)r6;
    if ((u32)(s32)(s8)r6 != 0) {
        t40 = *G<u8>(r5 + 0x2c);
        r1 = t40;
        r0 = r5;
        if (t40 != 2) {
            t41 = *G<u8>(r0 + 0x2c);
            r1 = t41;
            if (t41 != 1) goto L_3438fc;
            t42 = *G<u32>(r0 + 0x28);
            r1 = t42;
            if (t42 == 0) goto L_3438fc;
            t43 = *G<u32>(r7);
            cnd_3438e8 = (r1 & ~t43) != 0;
            r2 = t43;
            r1 = r1 & ~t43;
            if (cnd_3438e8) goto L_3438fc;
        }
        t44 = (u32)sub_303398(r0);
        t45 = xr.r1;
        r0 = t44;
        r1 = t45;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_3438fc:
    return 1;
}

// 0x343908: machine-generated draft
// not decompiled yet: sub_29DA44, sub_29DE9C, sub_2A51B4, sub_2A74F4, sub_2FF778, sub_2FF77C, sub_303398, sub_3033BC, sub_305CD0, sub_34B20C
GFUNC(0x343908, u32, sub_343908, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t6{}, t7{}, t8{}, t9{};
    float t38{};
    bool cnd_343958{}, cnd_3439b8{}, cnd_343aa0{}, cnd_343aec{}, cnd_343b40{}, cnd_343b90{}, cnd_343bd4{}, cnd_343c20{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = *G<u32>(r0 + 0xc);
    *G<u32>(fr + 0) = t1 + 4;
    *G<u32>(fr + 4) = (t1 & 0xffffff00) | 1;
    t2 = *G<u8>(t1 + 0x30);
    r0 = t1 + 4;
    r1 = t2;
    r2 = t1 & 0xffffff00;
    r7 = t1;
    r10 = 1;
    if (t2 != 2) {
        t3 = *G<u8>(r0 + 0x2c);
        r1 = t3;
        if (t3 != 1) goto L_343970;
        t4 = *G<u32>(r0 + 0x28);
        r1 = t4;
        if (t4 == 0) goto L_343970;
        t5 = *G<u32>(0x5410cc);
        cnd_343958 = (r1 & ~t5) != 0;
        r2 = t5;
        r1 = r1 & ~t5;
        if (cnd_343958) goto L_343970;
    }
    t6 = (u32)sub_3033BC(r0, 0, 0, r3);
    t7 = xr.r1;
    r0 = t6;
    r1 = t7;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_343970:
    t8 = *G<u8>(r7 + 0x34);
    r1 = t8;
    r0 = 0;
    if (t8 != 2) {
        t9 = *G<u32>(fr + 4);
        r0 = (u32)(s32)(s8)t9;
        if ((u32)(s32)(s8)t9 != 0) {
            t10 = *G<u32>(fr + 0);
            t11 = *G<u8>(t10 + 0x2c);
            r0 = t10;
            r1 = t11;
            if (t11 != 2) {
                t12 = *G<u8>(r0 + 0x2c);
                r1 = t12;
                if (t12 != 1) goto L_3439d0;
                t13 = *G<u32>(r0 + 0x28);
                r1 = t13;
                if (t13 == 0) goto L_3439d0;
                t14 = *G<u32>(0x5410cc);
                cnd_3439b8 = (r1 & ~t14) != 0;
                r2 = t14;
                r1 = r1 & ~t14;
                if (cnd_3439b8) goto L_3439d0;
            }
            t15 = (u32)sub_303398(r0);
            t16 = xr.r1;
            r0 = t15;
            r1 = t16;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    L_3439d0:
        return 0;
    }
    *G<u8>(r7 + 0x34) = r0;
    r5 = 0;
    if (r10 > 0) {
        *G<u32>(fr + 0x10) = 0x4cdecc;
        r0 = 0x4cdecc;
    L_3439f4:
        t17 = (u32)sub_2A51B4(fr + 8, r1, 0, r3, f0, f1);
        t18 = (u32)sub_29DE9C(fr + 8, 0x343c4c, r5 + 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t19 = (u32)sub_2FF778(0x34, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r0 = t19;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t19 != 0) {
            t20 = (u32)sub_34B20C(r0, fr + 8, 0, r3, f0, f1);
            *G<u32>(t20) = *G<u32>(fr + 0x10);
            *G<u32>(t20 + 0x2c) = 0;
            t22 = *G<u32>(0x4b6d28);
            t23 = *G<u32>(0x4b6d2c);
            *G<u32>(t20 + 0x24) = t22;
            *G<u32>(t20 + 0x28) = t23;
            r1 = t22;
            r0 = t20;
            r2 = t23;
            r3 = t20 + 0x24;
            r14 = 0;
        }
        t24 = *G<u32>(0x4b6d20);
        t25 = *G<u32>(0x4b6d24);
        *G<u32>(r0 + 0x30) = 0;
        *G<u32>(r0 + 0x24) = t24;
        *G<u32>(r0 + 0x28) = t25;
        *G<u32>(r0 + 0x2c) = r7;
        t26 = (u32)sub_29DA44(r0, 0, 0, t24, f0, f1, 0, 0, f2, f3);
        t27 = *G<u32>(r7 + 0x3c);
        t28 = *G<u32>(r7 + 0x40);
        r2 = 0;
        r1 = t28;
        r4 = r7 + 0x38;
        r6 = r0;
        r3 = 0;
        r14 = 0;
        r0 = t27;
        if (t27 != t28) {
            *G<u32>(r4 + 4) = r0 + 4;
            if (r0 != 0) { *G<u32>(r0) = r6; }
            r1 = r0 + 4;
        } else {
            t29 = *G<u32>(r4);
            cnd_343aa0 = (u32)((s32)(r1 - t29) >> 2) <= (u32)((s32)(r0 - t29) >> 2);
            r2 = (u32)((s32)(r1 - t29) >> 2);
            r8 = r0;
            r3 = r1 - t29;
            r1 = r0 - t29;
            if (!(cnd_343aa0)) {
                *G<u32>(r4 + 4) = r0 + 4;
                if (r0 != 0) { t30 = *G<u32>(r0 - 4); }
                if (r0 != 0) { *G<u32>(r0) = ((r0 != 0) ? t30 : r2); }
                t31 = (((s32)(u32)((s32)((r0 - 4) - r8) >> 2) > (s32)0) ? 0 : (u32)((s32)((r0 - 4) - r8) >> 2));
                t32 = (((s32)(u32)((s32)((r0 - 4) - r8) >> 2) > (s32)0) ? (u32)((s32)((r0 - 4) - r8) >> 2) : ((r0 - 4) - r8));
                r1 = t31;
                r2 = r0 - 4;
                r3 = t32;
                if ((s32)(u32)((s32)((r0 - 4) - r8) >> 2) > (s32)0) {
                L_343aec:
                    t33 = *G<u32>((r2 + (r1 << 2)) - 4);
                    *G<u32>((r0 + (r1 << 2)) - 4) = t33;
                    cnd_343aec = r3 != 1;
                    r4 = t33;
                    r12 = r0 + (r1 << 2);
                    r3 = r3 - 1;
                    r1 = r1 - 1;
                    if (cnd_343aec) goto L_343aec;
                }
                *G<u32>(r8) = r6;
            } else {
                t34 = (((u32)((s32)r1 >> 2) + ((u32)((s32)r1 >> 2) >> 1)) + ((u32)((s32)r1 >> 2) >> 3)) < ((u32)((s32)r1 >> 2) + 0x20);
                t35 = ((t34 != 0) ? ((u32)((s32)r1 >> 2) + 0x20) : (((u32)((s32)r1 >> 2) + ((u32)((s32)r1 >> 2) >> 1)) + ((u32)((s32)r1 >> 2) >> 3)));
                t36 = (u32)sub_2FF77C(t35 << 2, 0, r2, r3, f0, f1, 0, 0, f2, f3);
                t37 = *G<u32>(r4);
                r0 = t36;
                r1 = t37;
                r11 = t35;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r9 = t36;
                if (t37 != r8) {
                L_343b40:
                    if (r0 != 0) { t38 = *G<float>(r1); }
                    if (r0 != 0) { *G<float>(r0) = ((r0 != 0) ? t38 : f0); }
                    cnd_343b40 = (r1 + 4) != r8;
                    f0 = ((r0 != 0) ? t38 : f0);
                    r1 = r1 + 4;
                    r0 = r0 + 4;
                    if (cnd_343b40) goto L_343b40;
                }
                t39 = *G<u32>(r4);
                if ((((r8 - t39) & 0xfffffffc) + r9) != 0) { *G<u32>(((r8 - t39) & 0xfffffffc) + r9) = r6; }
                t40 = *G<u32>(r4);
                t41 = *G<u32>(r4 + 4);
                r0 = (((r8 - t40) & 0xfffffffc) + r9) + 4;
                r1 = t41;
                if (r8 != t41) {
                L_343b90:
                    if (r0 != 0) { t42 = *G<u32>(r8); }
                    if (r0 != 0) { *G<u32>(r0) = ((r0 != 0) ? t42 : r3); }
                    cnd_343b90 = (r8 + 4) != r1;
                    r3 = ((r0 != 0) ? t42 : r3);
                    r8 = r8 + 4;
                    r0 = r0 + 4;
                    if (cnd_343b90) goto L_343b90;
                }
                t43 = *G<u32>(r4);
                t44 = *G<u32>(r4 + 4);
                t45 = (u32)sub_305CD0(t43, 0, r2, r3, f0, f1, 0, 0, f2, f3);
                *G<u32>(r4 + 8) = r9 + (r11 << 2);
                *G<u32>(r4 + 4) = (r9 + ((u32)((s32)(t44 - t43) >> 2) << 2)) + 4;
                *G<u32>(r4) = r9;
                r0 = r9 + (r11 << 2);
                r1 = (r9 + ((u32)((s32)(t44 - t43) >> 2) << 2)) + 4;
                r6 = (u32)((s32)(t44 - t43) >> 2);
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
        t47 = (u32)sub_2A74F4(fr + 8, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        cnd_343bd4 = (r5 + 1) < r10;
        r0 = t47;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = r5 + 1;
        if (cnd_343bd4) goto L_3439f4;
    }
    t48 = *G<u32>(fr + 4);
    r0 = (u32)(s32)(s8)t48;
    if ((u32)(s32)(s8)t48 != 0) {
        t49 = *G<u32>(fr + 0);
        t50 = *G<u8>(t49 + 0x2c);
        r0 = t49;
        r1 = t50;
        if (t50 != 2) {
            t51 = *G<u8>(r0 + 0x2c);
            r1 = t51;
            if (t51 != 1) goto L_343c38;
            t52 = *G<u32>(r0 + 0x28);
            r1 = t52;
            if (t52 == 0) goto L_343c38;
            t53 = *G<u32>(0x5410cc);
            cnd_343c20 = (r1 & ~t53) != 0;
            r2 = t53;
            r1 = r1 & ~t53;
            if (cnd_343c20) goto L_343c38;
        }
        t54 = (u32)sub_303398(r0);
        t55 = xr.r1;
        r0 = t54;
        r1 = t55;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_343c38:
    return 1;
}

// 0x343c78: machine-generated draft
GFUNC(0x343c78, u32, sub_343C78, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x343c7c: machine-generated draft
// not decompiled yet: sub_2A3E98
GFUNC(0x343c7c, u32, sub_343C7C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    *G<u32>(r0) = 0x4ce268;
    t1 = (u32)sub_2A3E98(r0 + 4, 0x20000000, 0, r3);
    *G<u32>(t1 + 0x34) = 0;
    *G<u32>(t1 + 0x38) = 0;
    *G<u32>(t1 + 0x3c) = 0;
    *G<u8>(t1 + 0x30) = 2;
    return t1 - 4;
}

// 0x343cb4: machine-generated draft
// not decompiled yet: sub_2A5ADC, sub_305CD0, sub_3436F0
GFUNC(0x343cb4, u32, sub_343CB4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t3{}, t5{};
    *G<u32>(r0) = 0x4ce268;
    t1 = (u32)sub_3436F0(r0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    t3 = (u32)sub_305CD0(*G<u32>(r0 + 0x38), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t5 = (u32)sub_2A5ADC(r0 + 4);
    return t5 - 4;
}

// 0x343ce8: machine-generated draft
// not decompiled yet: sub_2A2110
GFUNC(0x343ce8, u32, sub_343CE8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t3{}, t4{}, t5{}, t6{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = *G<u32>(r1 + 0xc);
    *G<u16>(fr + 0) = *G<u32>(r1 + 0x10) - t1;
    t3 = (u32)sub_2A2110(r0, fr + 0, 2, 0, f0, f1, 0, 0, f2, f3);
    t4 = *G<u32>(r1 + 0xc);
    t5 = *G<u32>(r1 + 0x10);
    r4 = r1 + 0xc;
    r5 = r0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t5;
    r1 = t4;
    if (t5 != t4) {
        t6 = (u32)sub_2A2110(r5, r1, r0 - r1, 0, f0, f1, 0, 0, f2, f3);
        r2 = 0;
        r0 = t6;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x343d30: machine-generated draft
// not decompiled yet: sub_29D97C, sub_29D9E4, sub_29DA2C, sub_2A79F0
GFUNC(0x343d30, u32, sub_343D30, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t15{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = (u32)sub_2A79F0(r0, fr + 0, 2, 0, f0, f1, 0, 0, f2, f3);
    t2 = (u32)sub_29DA2C(r1);
    t3 = *G<u16>(fr + 0);
    t4 = *G<u32>(r0 + 8);
    t5 = *G<u32>(r0 + 0xc);
    t6 = *G<u32>(t4 + 0xc);
    if ((t6 - t5) < t3) { *G<u8>(r0 + 4) = 1; }
    r5 = r1;
    r4 = r0;
    r2 = 1;
    r3 = t5;
    r14 = 0;
    r1 = t6 - t5;
    r0 = (((t6 - t5) < t3) ? 0 : t3);
    if ((t6 - t5) >= t3) {
        if (r0 != 0) {
            t7 = (u32)sub_29D9E4(r4, 0, 0, 0, f0, f1, 0, 0, f2, f3);
            t8 = *G<u32>(t7 + 8);
            t9 = *G<u32>(r4 + 0xc);
            t11 = (u32)sub_29D97C(r5, t9 + t8, *G<u16>(fr + 0), 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t12 = *G<u16>(fr + 0);
            t13 = *G<u32>(r4 + 0xc);
            t15 = *G<u32>(*G<u32>(r4 + 8) + 0xc);
            if ((t12 + t13) <= t15) { *G<u32>(r4 + 0xc) = t12 + t13; }
            r0 = t12 + t13;
            r1 = t15;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        r0 = 1;
    }
    return r0;
}

// 0x343dc4: machine-generated draft
// not decompiled yet: sub_303398, sub_3033BC, sub_305CCC, sub_305CD0
GFUNC(0x343dc4, u32, sub_343DC4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t16{}, t18{}, t19{}, t2{}, t20{}, t21{}, t24{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_343e00{}, cnd_343e50{}, cnd_343f30{};
    u32 fl_343eb0a{}, fl_343eb0b{};
    t1 = *G<u8>(0x608510);
    r7 = (r1 & 0xffffff00) | 1;
    r6 = 0x6084e4;
    r0 = 0x6084e4;
    r10 = 0x5410cc;
    r1 = t1;
    if (t1 != 2) {
        t2 = *G<u8>(r0 + 0x2c);
        r1 = t2;
        if (t2 != 1) goto L_343e14;
        t3 = *G<u32>(r0 + 0x28);
        r1 = t3;
        if (t3 == 0) goto L_343e14;
        t4 = *G<u32>(r10);
        cnd_343e00 = (r1 & ~t4) != 0;
        r2 = t4;
        r1 = r1 & ~t4;
        if (cnd_343e00) goto L_343e14;
    }
    t5 = (u32)sub_3033BC(r0, 0, 0, r3);
    t6 = xr.r1;
    r0 = t5;
    r1 = t6;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_343e14:
    t7 = *G<u32>(0x5aec44);
    *G<u32>(0x5aec44) = t7 - 1;
    r9 = 0x5aec44;
    r8 = 0;
    r0 = t7 - 1;
    if (t7 == 1) {
        t8 = *G<u32>(r9 + 4);
        r4 = t8;
        if (t8 != 0) {
            t9 = *G<u32>(r4 + 0x10);
            if (t9 != 0) { t10 = *G<u32>(t9); }
            r2 = t9;
            r0 = ((t9 != 0) ? t10 : r0);
            if (t9 != 0) {
            L_343e48:
                if (r0 != r2) {
                    t11 = *G<u32>(r4 + 0x10);
                    cnd_343e50 = r0 == t11;
                    r3 = t11;
                    r1 = r0;
                    r0 = ((r0 == t11) ? t11 : r0);
                    if (cnd_343e50) goto L_343e48;
                    t12 = *G<u32>(r1);
                    t13 = *G<u32>(r1 + 4);
                    *G<u32>(t13) = *G<u32>(r1);
                    t15 = *G<u32>(r1);
                    t16 = *G<u32>(r1 + 4);
                    *G<u32>(t15 + 4) = t16;
                    *G<u32>(r4 + 0x14) = *G<u32>(r4 + 0x14) - 1;
                    t18 = *G<u32>(r4 + 4);
                    *G<u32>(r1) = t18;
                    *G<u32>(r4 + 4) = r1;
                    r0 = t12;
                    r3 = t18;
                    r12 = t16;
                    goto L_343e48;
                }
                t19 = *G<u32>(r4 + 0x10);
                t20 = *G<u32>(r4 + 4);
                *G<u32>(t19) = t20;
                *G<u32>(r4 + 4) = t19;
                t21 = *G<u32>(r4);
                r0 = t21;
                r1 = t20;
                if (t21 != 0) {
                L_343eb0:
                    *G<u32>(r4) = *G<u32>(r0);
                    t24 = (u32)sub_305CD0(*G<u32>(r0 + 8), 0, r2, r3, f0, f1, 0, 0, f2, f3);
                    t26 = (u32)sub_305CD0(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                    t27 = xr.r1;
                    t28 = *G<u32>(r4);
                    fl_343eb0a = t28;
                    fl_343eb0b = 0;
                    r5 = r0;
                    r1 = t27;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    r0 = t28;
                    if (t28 != 0) goto L_343eb0;
                }
                *G<u32>(r4 + 4) = r8;
                *G<u32>(r4 + 8) = r8;
                *G<u32>(r4 + 0xc) = r8;
            }
            t29 = (u32)sub_305CCC(r4, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            r0 = t29;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<u32>(r9 + 4) = r8;
        *G<u32>(0x5b1d1c) = r8;
        r0 = 0x5b1d1c;
    }
    r0 = (u32)(s32)(s8)r7;
    if ((u32)(s32)(s8)r7 != 0) {
        t30 = *G<u8>(r6 + 0x2c);
        r1 = t30;
        r0 = r6;
        if (t30 != 2) {
            t31 = *G<u8>(r0 + 0x2c);
            r1 = t31;
            if (t31 != 1) goto L_343f44;
            t32 = *G<u32>(r0 + 0x28);
            r1 = t32;
            if (t32 == 0) goto L_343f44;
            t33 = *G<u32>(r10);
            cnd_343f30 = (r1 & ~t33) != 0;
            r2 = t33;
            r1 = r1 & ~t33;
            if (cnd_343f30) goto L_343f44;
        }
        return sub_303398(r0);
    }
L_343f44:
    return r0;
}

// 0x343f58: machine-generated draft
// not decompiled yet: sub_2A74F4, sub_2A754C
GFUNC(0x343f58, u32, sub_343F58, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f2{}, f3{};
    u32 t10{}, t12{}, t13{}, t15{}, t16{}, t17{}, t19{}, t2{}, t20{}, t21{}, t22{}, t25{}, t26{}, t27{}, t28{}, t3{}, t30{}, t31{}, t33{}, t34{}, t4{}, t6{}, t7{}, t9{};
    float t35{}, t36{}, t37{}, t38{}, t39{}, t40{}, t41{}, t42{};
    const Frame fr(32);   // 32 bytes of locals
    r6 = 0x5aec44;
L_343f64:
    t2 = *G<u32>(*G<u32>(r6 + 4) + 0x10);
    t3 = *G<u32>(t2);
    r0 = t2;
    r1 = t3;
    if (t3 != t2) {
        t4 = *G<u32>(r1 + 8);
        t6 = *G<u32>(*G<u32>(t4) + 0xc);
        t7 = fcall(t6, fr + 0, t4, t6, r3);
        t38 = xr.s3;
        t37 = xr.s2;
        t36 = xr.s1;
        t35 = xr.s0;
        t9 = *G<u32>(*G<u32>(r6 + 4) + 0x10);
        t10 = *G<u32>(t9);
        r1 = 0;
        r0 = t9;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t35;
        f1 = t36;
        f2 = t37;
        f3 = t38;
        r4 = t10;
    L_343f98:
        t12 = *G<u32>(*G<u32>(r6 + 4) + 0x10);
        r0 = t12;
        if (r4 != t12) {
            t13 = *G<u32>(r4 + 8);
            t15 = *G<u32>(*G<u32>(t13) + 0xc);
            t16 = fcall(t15, fr + 8, t13, t15, r3);
            t17 = *G<u32>(fr + 0xc);
            t19 = (u32)sub_2A754C(t17, *G<u32>(fr + 4), 0, 0);
            t20 = (u32)sub_2A74F4(fr + 8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            if (t19 == 0) { t21 = *G<u32>(r4); }
            r1 = 0;
            r0 = t20;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r5 = t19;
            r4 = ((t19 == 0) ? t21 : r4);
            if (t19 == 0) goto L_343f98;
            t22 = *G<u32>(r4 + 8);
            r0 = t22;
            if (t22 != 0) {
                t25 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
                t42 = xr.s3;
                t41 = xr.s2;
                t40 = xr.s1;
                t39 = xr.s0;
                r1 = 0;
                r0 = t25;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                f0 = t39;
                f1 = t40;
                f2 = t41;
                f3 = t42;
            }
            t26 = *G<u32>(r6 + 4);
            t27 = *G<u32>(t26 + 0x10);
            r0 = t26;
            r1 = t27;
            if (r4 != t27) {
                t28 = *G<u32>(r4);
                *G<u32>(*G<u32>(r4 + 4)) = t28;
                t30 = *G<u32>(r4);
                t31 = *G<u32>(r4 + 4);
                *G<u32>(t30 + 4) = t31;
                *G<u32>(r0 + 0x14) = *G<u32>(r0 + 0x14) - 1;
                t33 = *G<u32>(r0 + 4);
                *G<u32>(r4) = t33;
                *G<u32>(r0 + 4) = r4;
                r1 = t33;
                r2 = t31;
            }
        }
        t34 = (u32)sub_2A74F4(fr + 0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        r0 = t34;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_343f64;
    }
    return r0;
}

// 0x344050: machine-generated draft
// not decompiled yet: sub_2FF778, sub_2FF77C, sub_303398, sub_3033BC
GFUNC(0x344050, u32, sub_344050, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t15{}, t16{}, t17{}, t18{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_34408c{}, cnd_34417c{};
    t1 = *G<u8>(0x608510);
    r0 = 0x6084e4;
    r6 = 0x6084e4;
    r8 = (r2 & 0xffffff00) | 1;
    r1 = t1;
    r10 = 0x5410cc;
    r2 = r2 & 0xffffff00;
    if (t1 != 2) {
        t2 = *G<u8>(r0 + 0x2c);
        r1 = t2;
        if (t2 != 1) goto L_3440a0;
        t3 = *G<u32>(r0 + 0x28);
        r1 = t3;
        if (t3 == 0) goto L_3440a0;
        t4 = *G<u32>(r10);
        cnd_34408c = (r1 & ~t4) != 0;
        r2 = t4;
        r1 = r1 & ~t4;
        if (cnd_34408c) goto L_3440a0;
    }
    t5 = (u32)sub_3033BC(r0, 0, 0, r3);
    t6 = xr.r1;
    r0 = t5;
    r1 = t6;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_3440a0:
    t7 = *G<u32>(0x5aec44);
    r9 = 0x5aec44;
    r5 = 0;
    r0 = t7;
    if (t7 == 0) {
        t8 = (u32)sub_2FF778(0x18, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        r0 = t8;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t8;
        if (t8 != 0) {
            *G<u32>(r4) = r5;
            *G<u32>(r4 + 4) = r5;
            *G<u32>(r4 + 8) = r5;
            *G<u32>(r4 + 0xc) = r5;
            *G<u32>(r4 + 0x10) = r5;
            *G<u32>(r4 + 0x14) = r5;
            t9 = (u32)sub_2FF77C(0xc, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t10 = (u32)sub_2FF77C(0xc, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            *G<u32>(t9 + 8) = t10;
            *G<u32>(t9) = *G<u32>(r4);
            *G<u32>(t9 + 4) = 1;
            *G<u32>(r4) = t9;
            t12 = *G<u32>(t9 + 8);
            *G<u32>(r4 + 0xc) = t12 + 0xc;
            *G<u32>(r4 + 0x10) = t12;
            *G<u32>(r4 + 8) = t12 + 0xc;
            *G<u32>(t12) = t12;
            t13 = *G<u32>(r4 + 0x10);
            *G<u32>(t13 + 4) = t13;
            r7 = 1;
            r0 = t13;
            r1 = 0;
            r2 = t12 + 0xc;
            r3 = 0;
            r14 = 0;
            r5 = t9;
        }
        *G<u32>(r9 + 4) = r4;
    }
    *G<u32>(r9) = *G<u32>(r9) + 1;
    *G<u32>(0x5b1d1c) = 0x5aec4c;
    r0 = (u32)(s32)(s8)r8;
    r1 = 0x5b1d1c;
    if ((u32)(s32)(s8)r8 != 0) {
        t15 = *G<u8>(r6 + 0x2c);
        r1 = t15;
        r0 = r6;
        if (t15 != 2) {
            t16 = *G<u8>(r0 + 0x2c);
            r1 = t16;
            if (t16 != 1) goto L_344190;
            t17 = *G<u32>(r0 + 0x28);
            r1 = t17;
            if (t17 == 0) goto L_344190;
            t18 = *G<u32>(r10);
            cnd_34417c = (r1 & ~t18) != 0;
            r2 = t18;
            r1 = r1 & ~t18;
            if (cnd_34417c) goto L_344190;
        }
        return sub_303398(r0);
    }
L_344190:
    return r0;
}

// 0x3441a8: machine-generated draft
// not decompiled yet: sub_343F58
GFUNC(0x3441a8, u32, sub_3441A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    *G<u32>(r0) = 0x4ce284;
    t1 = (u32)sub_343F58(0, 0, 0, r3, f0, f1);
    return r0;
}

// 0x3441cc: machine-generated draft
// not decompiled yet: sub_29D720, sub_29D764, sub_2A580C, sub_2A7838, sub_2CD318, sub_301278, sub_3720D4, sub_372180
GFUNC(0x3441cc, u32, sub_3441CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t11{}, t13{}, t14{}, t15{}, t17{}, t2{}, t3{}, t4{}, t5{}, t8{}, t9{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = (u32)sub_29D720(r0, r2);
    t2 = (u32)sub_2CD318(fr + 8);
    t3 = (u32)sub_3720D4(r1, fr + 8, 0, 0, f0, f1, 0, 0, f2, f3);
    t4 = (u32)sub_372180(r1, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r6 = r1;
    r5 = r0;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    r4 = t4;
    r1 = 0;
    r0 = t4;
    if (t4 != 0) {
        t5 = (u32)sub_301278(fr + 8);
        r0 = t5;
        r14 = 0;
        if (t5 == 0) goto L_34426c;
        t8 = vcall(r5, 20, r6, r4);
        *G<u32>(fr + 0x20) = 0x10001;
        t9 = (u32)sub_2A7838(fr + 0x14, fr + 0x20);
        *G<u32>(fr + 4) = 1;
        *G<u32>(fr + 0) = *G<u32>(t9 + 8);
        t11 = *G<u32>(t9);
        t13 = (u32)sub_2A580C(r4, 2, t11, *G<u32>(t9 + 4), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f);
        r0 = t13;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
L_34426c:
    t14 = *G<u32>(fr + 8);
    t15 = *G<u32>(fr + 0xc);
    t17 = (u32)sub_29D764(r4, t14, t15, *G<u32>(fr + 0x10), f0, f1, 0, 0, f2, f3);
    return t17;
}

// 0x344288: machine-generated draft
// not decompiled yet: sub_29D6EC, sub_305CCC
GFUNC(0x344288, u32, sub_344288, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_29D6EC(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return sub_305CCC(t1, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x344298: machine-generated draft
// not decompiled yet: sub_2A4550
GFUNC(0x344298, u32, sub_344298, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    *G<u32>(r0) = 0x4ceae0;
    t1 = (u32)sub_2A4550(r0 + 4, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return t1 - 4;
}

// 0x3442b4: machine-generated draft
// not decompiled yet: sub_2FF778, sub_34D614
GFUNC(0x3442b4, u32, sub_3442B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t4{}, t6{};
    float t10{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(0x5aec58);
    r4 = 0x5aec54;
    r0 = t1;
    if (t1 != 0) {
        t4 = vcallx(r0, 2, *G<u32>(*G<u32>(r0) + 8), r2, r3, f0, f1, 0, 0, f2, f3);
        t10 = xr.s3;
        t9 = xr.s2;
        t8 = xr.s1;
        t7 = xr.s0;
        r1 = 0;
        r0 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t7;
        f1 = t8;
        f2 = t9;
        f3 = t10;
    }
    *G<u32>(r4) = *G<u32>(r4) + 1;
    t6 = (u32)sub_2FF778(0x10b0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    r0 = t6;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t6 != 0) {
        return sub_34D614(r0);
    }
    return r0;
}

// 0x344308: machine-generated draft
GFUNC(0x344308, u32, sub_344308, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r14{};
    u32 t3{}, t4{}, t5{};
    if (r0 == 0) return r0;
    t3 = vcallx(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3, f0, f1, 0, 0, f2, f3);
    t4 = *G<u32>(0x5aec54);
    *G<u32>(0x5aec54) = t4 - 1;
    t5 = *G<u32>(0x5aec58);
    r1 = t4 - 1;
    r0 = t5;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t5 != 0) {
        return vcall(r0, 3, 0, r2, r3);
    }
    return r0;
}

// 0x344354: machine-generated draft
// not decompiled yet: sub_305CCC
GFUNC(0x344354, u32, sub_344354, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    return sub_305CCC(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
}

// 0x344358: machine-generated draft
// not decompiled yet: sub_2A5B00, sub_2A7644, sub_31F1A0, sub_3370F0, sub_33C418, sub_391C90

// 0x344420: machine-generated draft
GFUNC(0x344420, u32, sub_344420, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    return r0;
}

// 0x344430: machine-generated draft
GFUNC(0x344430, u32, sub_344430, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0x4ce358;
    return r0;
}

// 0x344440: machine-generated draft
// not decompiled yet: sub_2A786C, sub_2A78DC, sub_2FF778, sub_303398, sub_3033BC, sub_350D10, sub_351C84
GFUNC(0x344440, u32, sub_344440, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_3444a4{}, cnd_34457c{}, cnd_3445a4{};
    t1 = *G<u32>(0x5d4c54);
    if (t1 != 0) { t2 = *G<u32>(t1 + 0xc); }
    if ((t1 != 0) && (((t1 != 0) ? t2 : t1) != 0)) { t3 = *G<u32>(((t1 != 0) ? t2 : t1) + 8); }
    t4 = (((t1 != 0) && (((t1 != 0) ? t2 : t1) != 0)) ? t3 : ((t1 != 0) ? t2 : t1));
    t5 = (((t1 == 0) || (((t1 != 0) ? t2 : t1) == 0)) ? 0 : t4) + 0x58;
    t6 = *G<u8>(t5 + 0x2c);
    r6 = r0;
    r8 = 0;
    r7 = r1;
    r10 = 0x5d4c40;
    r5 = (r1 & 0xffffff00) | 1;
    r4 = t5;
    r9 = 0x5410cc;
    r1 = t6;
    r0 = t5;
    if (t6 != 2) {
        t7 = *G<u8>(r0 + 0x2c);
        r1 = t7;
        if (t7 != 1) goto L_3444b8;
        t8 = *G<u32>(r0 + 0x28);
        r1 = t8;
        if (t8 == 0) goto L_3444b8;
        t9 = *G<u32>(r9);
        cnd_3444a4 = (r1 & ~t9) != 0;
        r2 = t9;
        r1 = r1 & ~t9;
        if (cnd_3444a4) goto L_3444b8;
    }
    t10 = (u32)sub_3033BC(r0, 0, 0, r3);
    t11 = xr.r1;
    r0 = t10;
    r1 = t11;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_3444b8:
    t12 = (u32)sub_2A78DC(r7, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    r0 = t12;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t12 != 0) {
        t13 = (u32)sub_2FF778(0x3a8, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        r0 = t13;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = ((t13 == 0) ? 0 : r6);
        if (t13 != 0) {
            t14 = (u32)sub_351C84(r0, r7, r6 + 4, 0, f0, f1, 0, 0, f2, f3);
            r2 = 0;
            r1 = 0;
            r0 = t14;
            r3 = 0;
            r14 = 0;
            r6 = t14;
        }
        t15 = (u32)sub_350D10(r6);
        t16 = *G<u32>(r10 + 0x14);
        if (t16 != 0) { t17 = *G<u32>(t16 + 0xc); }
        if ((t16 != 0) && (((t16 != 0) ? t17 : t16) != 0)) { t18 = *G<u32>(((t16 != 0) ? t17 : t16) + 8); }
        t19 = (u32)sub_2A786C((((t16 != 0) && (((t16 != 0) ? t17 : t16) != 0)) ? t18 : r8), r6, 0, r3, f0, f1, 0, 0, f2, f3);
        t20 = xr.r1;
        r0 = (u32)(s32)(s8)r5;
        r1 = t20;
        r14 = 0;
        r2 = 0;
        r8 = (((t16 != 0) && (((t16 != 0) ? t17 : t16) != 0)) ? t18 : r8);
        r3 = 0;
        if ((u32)(s32)(s8)r5 == 0) goto L_3445b8;
        t21 = *G<u8>(r4 + 0x2c);
        r1 = t21;
        r0 = r4;
        if (t21 == 2) goto L_3445b0;
        t22 = *G<u8>(r0 + 0x2c);
        r1 = t22;
        if (t22 == 1) goto L_344598;
        goto L_3445b8;
    }
    r0 = (u32)(s32)(s8)r5;
    if ((u32)(s32)(s8)r5 != 0) {
        t23 = *G<u8>(r4 + 0x2c);
        r1 = t23;
        r0 = r4;
        if (t23 != 2) {
            t24 = *G<u8>(r0 + 0x2c);
            r1 = t24;
            if (t24 != 1) goto L_344590;
            t25 = *G<u32>(r0 + 0x28);
            r1 = t25;
            if (t25 == 0) goto L_344590;
            t26 = *G<u32>(r9);
            cnd_34457c = (r1 & ~t26) != 0;
            r2 = t26;
            r1 = r1 & ~t26;
            if (cnd_34457c) goto L_344590;
        }
        t27 = (u32)sub_303398(r0);
        t28 = xr.r1;
        r0 = t27;
        r1 = t28;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_344590:
    return 0;
L_344598:
    t29 = *G<u32>(r0 + 0x28);
    r1 = t29;
    if (t29 == 0) goto L_3445b8;
    t30 = *G<u32>(r9);
    cnd_3445a4 = (r1 & ~t30) != 0;
    r2 = t30;
    r1 = r1 & ~t30;
    if (cnd_3445a4) goto L_3445b8;
L_3445b0:
    t31 = (u32)sub_303398(r0);
    t32 = xr.r1;
    r0 = t31;
    r1 = t32;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_3445b8:
    return 1;
}

// 0x3445c8: machine-generated draft
// not decompiled yet: sub_2A5B00, sub_2A6FD8
GFUNC(0x3445c8, u32, sub_3445C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = (u32)sub_2A5B00(r0 + 4);
    t2 = (u32)sub_2A6FD8(t1, r1);
    return t1 - 4;
}

// 0x3445ec: machine-generated draft
GFUNC(0x3445ec, u32, sub_3445EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x344600: machine-generated draft
GFUNC(0x344600, u32, sub_344600, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 0x88);
    r0 = t1;
    if (t1 != 0) {
        return vcallx(r0, 4, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    }
    return r0;
}

// 0x34461c: machine-generated draft
// not decompiled yet: sub_29D6D4, sub_2A4C64, sub_2A4CC0, sub_2A7838, sub_2CD2FC
GFUNC(0x34461c, u32, sub_34461C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f16{};
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t26{}, t28{}, t29{}, t30{}, t33{}, t4{}, t7{}, t8{}, t9{};
    float t1{};
    bool cnd_34461c{};
    const Frame fr(84, 4);   // 80 bytes of locals, 1 stack arguments
    *G<u32>(fr + 80) = a4;
    t1 = *G<float>(fr + 0x50);
    *G<u32>(fr + 0x24) = 0x10001;
    t2 = (u32)sub_2A7838(fr + 4, fr + 0x24);
    cnd_34461c = r2 == 0;
    r4 = r1;
    r7 = r0;
    r5 = r2;
    r6 = r3;
    f16 = t1;
    r14 = 0;
    r0 = t2;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    if (cnd_34461c) goto L_3446bc;
    *G<u32>(r4 + 0x8c) = r5;
    *G<u32>(r4 + 0x90) = *G<u32>(r6);
    t4 = *G<u32>(r4 + 0x88);
    *G<u32>(fr + 0x10) = r4;
    *G<float>(fr + 0) = f16;
    t7 = fcallx(*G<u32>(*G<u32>(t4) + 0x50), fr + 0x14, t4, 0x3447c0, fr + 0x10, 0.0f, 0.0f, *G<u32>(fr + 0));
    t8 = *G<u32>(fr + 0x14);
    t9 = *G<u32>(fr + 0x18);
    t10 = *G<u32>(fr + 0x1c);
    *G<u32>(fr + 0x28) = t8;
    *G<u32>(fr + 0x2c) = t9;
    *G<u32>(fr + 0x30) = t10;
    t11 = (u32)sub_2CD2FC(fr + 4, fr + 0x28);
    t12 = xr.r1;
    r0 = t11;
    r2 = 0;
    r3 = fr + 0x28;
    r1 = t12;
    r14 = 0;
L_3446a4:
    t13 = *G<u32>(fr + 4);
    t14 = *G<u32>(fr + 8);
    t15 = *G<u32>(fr + 0xc);
    *G<u32>(r7) = t13;
    *G<u32>(r7 + 4) = t14;
    *G<u32>(r7 + 8) = t15;
    return t13;
L_3446bc:
    t16 = *G<u32>(r4 + 0x88);
    *G<float>(fr + 0) = f16;
    t19 = fcallx(*G<u32>(*G<u32>(t16) + 0x50), fr + 0x28, t16, r5, r6, 0.0f, 0.0f, *G<u32>(fr + 0));
    t20 = *G<u32>(fr + 0x28);
    t21 = *G<u32>(fr + 0x2c);
    t22 = *G<u32>(fr + 0x30);
    *G<u32>(fr + 0x10) = t20;
    *G<u32>(fr + 0x14) = t21;
    *G<u32>(fr + 0x18) = t22;
    t23 = (u32)sub_2CD2FC(fr + 4, fr + 0x10);
    t26 = (u32)sub_2A4C64(*G<u32>(r4 + 0x88), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t28 = (u32)sub_2A4CC0(*G<u32>(r4 + 0x88), 0, 0, 0, 0.0f);
    t29 = (u32)sub_2A4C64(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t30 = (u32)sub_2A4CC0(r4, 0, 0, 0, 0.0f);
    *G<u32>(*G<u32>(r4 + 0x88) + 0x74) = 0;
    t33 = (u32)sub_29D6D4(*G<u32>(r4 + 0x88), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(r4 + 0x88) = 0;
    r1 = 0;
    r3 = 0;
    r2 = 0;
    r0 = 0;
    r14 = 0;
    goto L_3446a4;
}

// 0x344750: machine-generated draft
GFUNC(0x344750, u32, sub_344750, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 0x88);
    r0 = t1;
    if (t1 != 0) {
        return vcallx(r0, 5, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    }
    return r0;
}

// 0x34476c: machine-generated draft
GFUNC(0x34476c, u32, sub_34476C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 0x88);
    r0 = t1;
    if (t1 != 0) {
        return vcallx(r0, 26, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    }
    return r0;
}

// 0x344788: machine-generated draft
GFUNC(0x344788, u32, sub_344788, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 0x88);
    r0 = t1;
    if (t1 != 0) {
        return vcallx(r0, 25, r1, 0, r3, f0, f1, 0, 0, f2, f3);
    }
    return r0;
}

// 0x3447a4: machine-generated draft
GFUNC(0x3447a4, u32, sub_3447A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 0x88);
    r0 = t1;
    if (t1 != 0) {
        return vcallx(r0, 9, r1, 0, r3, f0, f1, 0, 0, f2, f3);
    }
    return r0;
}

// 0x3447c0: machine-generated draft
// not decompiled yet: sub_29D6D4, sub_2A4C64, sub_2A4CC0, sub_303398, sub_3033BC
GFUNC(0x3447c0, u32, sub_3447C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t16{}, t17{}, t18{}, t2{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_34482c{}, cnd_3448ec{}, cnd_344934{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(0x5d4c54);
    if (t1 != 0) { t2 = *G<u32>(t1 + 0xc); }
    if ((t1 != 0) && (((t1 != 0) ? t2 : t1) != 0)) { t3 = *G<u32>(((t1 != 0) ? t2 : t1) + 8); }
    t4 = (((t1 != 0) && (((t1 != 0) ? t2 : t1) != 0)) ? t3 : ((t1 != 0) ? t2 : t1));
    t5 = (((t1 == 0) || (((t1 != 0) ? t2 : t1) == 0)) ? 0 : t4) + 0x58;
    t6 = *G<u8>(t5 + 0x2c);
    r4 = r0;
    r7 = r1;
    r8 = 0;
    r6 = (r1 & 0xffffff00) | 1;
    r10 = r2;
    r11 = r3;
    r5 = t5;
    r9 = 0x5410cc;
    r1 = t6;
    r0 = t5;
    if (t6 != 2) {
        t7 = *G<u8>(r0 + 0x2c);
        r1 = t7;
        if (t7 != 1) goto L_344840;
        t8 = *G<u32>(r0 + 0x28);
        r1 = t8;
        if (t8 == 0) goto L_344840;
        t9 = *G<u32>(r9);
        cnd_34482c = (r1 & ~t9) != 0;
        r2 = t9;
        r1 = r1 & ~t9;
        if (cnd_34482c) goto L_344840;
    }
    t10 = (u32)sub_3033BC(r0, 0, 0, r3);
    t11 = xr.r1;
    r0 = t10;
    r1 = t11;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_344840:
    t12 = *G<u32>(r4 + 0x74);
    r4 = t12;
    if (t12 == 0) goto L_344900;
    t14 = (u32)sub_2A4C64(*G<u32>(r4 + 0x88), 0, 0, 0, f0, f1, 0, 0, f2, f3);
    t16 = (u32)sub_2A4CC0(*G<u32>(r4 + 0x88), 0, 0, 0, 0.0f);
    t17 = (u32)sub_2A4C64(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t18 = (u32)sub_2A4CC0(r4, 0, 0, 0, 0.0f);
    *G<u32>(*G<u32>(r4 + 0x88) + 0x74) = 0;
    t21 = (u32)sub_29D6D4(*G<u32>(r4 + 0x88), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(r4 + 0x88) = r8;
    t22 = *G<u32>(r4 + 0x8c);
    *G<u32>(r4 + 0x8c) = r8;
    *G<u32>(fr + 0) = r4 + 0x90;
    t23 = fcallx(t22, r4, r7, r10, r11, 0.0f, 0.0f, *G<u32>(fr + 0));
    r0 = (u32)(s32)(s8)r6;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((u32)(s32)(s8)r6 == 0) goto L_344940;
    t24 = *G<u8>(r5 + 0x2c);
    r1 = t24;
    r0 = r5;
    if (t24 != 2) {
        t25 = *G<u8>(r0 + 0x2c);
        r1 = t25;
        if (t25 != 1) goto L_344940;
        t26 = *G<u32>(r0 + 0x28);
        r1 = t26;
        if (t26 == 0) goto L_344940;
        t27 = *G<u32>(r9);
        cnd_3448ec = (r1 & ~t27) != 0;
        r2 = t27;
        r1 = r1 & ~t27;
        if (cnd_3448ec) goto L_344940;
    }
L_3448f8:
    return sub_303398(r0);
L_344900:
    r0 = (u32)(s32)(s8)r6;
    if ((u32)(s32)(s8)r6 != 0) {
        t28 = *G<u8>(r5 + 0x2c);
        r1 = t28;
        r0 = r5;
        if (t28 == 2) goto L_3448f8;
        t29 = *G<u8>(r0 + 0x2c);
        r1 = t29;
        if (t29 == 1) {
            t30 = *G<u32>(r0 + 0x28);
            r1 = t30;
            if (t30 != 0) {
                t31 = *G<u32>(r9);
                cnd_344934 = (r1 & ~t31) == 0;
                r2 = t31;
                r1 = r1 & ~t31;
                if (cnd_344934) goto L_3448f8;
            }
        }
    }
L_344940:
    return r0;
}

// 0x34494c: machine-generated draft
GFUNC(0x34494c, u32, sub_34494C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 0x88);
    r0 = t1;
    if (t1 != 0) {
        return vcallx(r0, 8, r1, 0, r3, f0, f1, 0, 0, f2, f3);
    }
    return r0;
}

// 0x344968: machine-generated draft
// not decompiled yet: sub_2A5EF4, sub_2CD2FC, sub_3700DC
GFUNC(0x344968, u32, sub_344968, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = (u32)sub_3700DC(fr + 0x10, r1, r2);
    t2 = *G<u32>(fr + 0x10);
    t3 = *G<u32>(fr + 0x14);
    t4 = *G<u32>(fr + 0x18);
    *G<u32>(fr + 0) = t2;
    *G<u32>(fr + 4) = t3;
    *G<u32>(fr + 8) = t4;
    *G<u8>(fr + 0xc) = 0;
    t5 = (u32)sub_2A5EF4(fr + 0, fr + 0xc);
    r4 = r0;
    r5 = r1;
    r2 = 0;
    r3 = fr + 0x10;
    r14 = 0;
    r6 = 0;
    r0 = t5;
    r1 = 0;
    if (t5 == 0) {
        t6 = *G<u32>(r5 + 0x88);
        r1 = t6;
        if (t6 != 0) {
            t7 = *G<u32>(r1);
            t8 = *G<u32>(r5 + 0x70);
            t9 = *G<u32>(t7 + 0x40);
            t10 = fcallx(t9, fr + 0x20, r1, t8, t9, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
            t11 = *G<u32>(fr + 0x20);
            t12 = *G<u32>(fr + 0x24);
            t13 = *G<u32>(fr + 0x28);
            *G<u32>(fr + 0x14) = t11;
            *G<u32>(fr + 0x18) = t12;
            *G<u32>(fr + 0x1c) = t13;
            t14 = (u32)sub_2CD2FC(fr + 0, fr + 0x14);
            *G<u8>(fr + 0x10) = r6;
            t16 = (u32)sub_2A5EF4(fr + 0, fr + 0x10);
            r0 = t16;
            r2 = 0;
            r3 = fr + 0x14;
            r1 = 0;
            r14 = 0;
        }
    }
    t17 = *G<u32>(fr + 0);
    t18 = *G<u32>(fr + 4);
    t19 = *G<u32>(fr + 8);
    *G<u32>(r4) = t17;
    *G<u32>(r4 + 4) = t18;
    *G<u32>(r4 + 8) = t19;
    return t17;
}

// 0x344a04: machine-generated draft
GFUNC(0x344a04, u32, sub_344A04, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{}, t4{}, t5{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(r0 + 0x88) = r1;
    *G<u32>(r1 + 0x74) = r0;
    t1 = *G<u32>(r0 + 0x70);
    t2 = *G<u32>(r0 + 0x88);
    t4 = *G<u32>(*G<u32>(t2) + 0x40);
    t5 = fcallx(t4, fr + 0, t2, t1, t4, f0, f1);
    return t5;
}

// 0x344a34: machine-generated draft
GFUNC(0x344a34, u32, sub_344A34, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t4{}, t5{}, t6{}, t7{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u32>(r1 + 0x88);
    t4 = fcallx(*G<u32>(*G<u32>(t1) + 0x54), fr + 0, t1, r2, r3, f0, f1);
    t5 = *G<u32>(fr + 0);
    t6 = *G<u32>(fr + 4);
    t7 = *G<u32>(fr + 8);
    *G<u32>(r0) = t5;
    *G<u32>(r0 + 4) = t6;
    *G<u32>(r0 + 8) = t7;
    return t5;
}

// 0x344a64: machine-generated draft
GFUNC(0x344a64, u32, sub_344A64, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 0x88);
    r0 = t1;
    if (t1 != 0) {
        return vcallx(r0, 3, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    }
    return r0;
}

// 0x344e88: machine-generated draft
// not decompiled yet: sub_370140
GFUNC(0x344e88, u32, sub_344E88, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_370140(r0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(t1) = 0x4ce368;
    *G<u32>(t1 + 0x90) = 0;
    *G<u32>(t1 + 0x88) = 0;
    *G<u32>(t1 + 0x8c) = 0;
    return t1;
}

// 0x344eb0: machine-generated draft
// not decompiled yet: sub_305CCC, sub_370184
GFUNC(0x344eb0, u32, sub_344EB0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    *G<u32>(r0) = 0x4ce368;
    t1 = (u32)sub_370184(r0, 0x4ce368, 0, r3, f0, f1);
    return sub_305CCC(t1, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x344ecc: machine-generated draft
// not decompiled yet: sub_29D4FC, sub_29D558, sub_29D56C, sub_29D650, sub_29D720, sub_303398, sub_3033BC
GFUNC(0x344ecc, u32, sub_344ECC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t39{}, t5{}, t6{}, t7{};
    bool cnd_344fe0{}, cnd_345048{};
    const Frame fr(60, 4);   // 56 bytes of locals, 1 stack arguments
    *G<u32>(fr + 56) = a4;
    *G<u32>(fr + 4) = r0;
    *G<u32>(fr + 8) = r1;
    *G<u32>(fr + 12) = r2;
    *G<u32>(fr + 16) = r3;
    t1 = *G<u32>(fr + 0x38);
    r6 = r0;
    r8 = r3;
    r9 = r1;
    r4 = t1;
    if (t1 == 0) goto L_344f44;
    t2 = (u32)sub_29D650();
    t3 = *G<u32>(r4 + 0x7c);
    t5 = (u32)sub_29D56C(t2, t3, *G<u32>(r4 + 0x78), r3);
    t6 = (u32)sub_29D720(r6, r4);
    r0 = t6;
    r14 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
L_344f08:
    t7 = (u32)sub_29D558(r6, 2);
    r1 = 2;
    r0 = t7;
    r14 = 0;
    r11 = 0;
    if (t7 == 0) goto L_344f7c;
    *G<u32>(fr + 0) = r4;
    t11 = vcallx(r6, 20, r9, *G<u32>(fr + 0xc), r8, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16));
    r0 = t11;
    r2 = 0;
    r3 = 0;
    r1 = 0;
    r14 = 0;
    goto L_34505c;
L_344f44:
    t12 = *G<u32>(r0 + 0x38);
    t13 = *G<u32>(r6 + 0x34);
    t14 = (u32)sub_29D650();
    t15 = (u32)sub_29D56C(t14, t13, t12, r3);
    r0 = t15;
    r7 = t12;
    r5 = t13;
    r14 = 0;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    goto L_344f08;
L_344f7c:
    t16 = *G<u32>(0x5d4c54);
    r0 = t16;
    if (t16 == 0) goto L_344fcc;
    t17 = *G<u32>(r0 + 0xc);
    if (t17 != 0) { t18 = *G<u32>(t17 + 8); }
    r0 = ((t17 != 0) ? t18 : t17);
    if (t17 == 0) goto L_344fcc;
L_344f9c:
    t19 = *G<u8>(r0 + 0x84);
    r7 = (r1 & 0xffffff00) | 1;
    r5 = r0 + 0x58;
    r10 = 0x5410cc;
    r1 = t19;
    r0 = r0 + 0x58;
    if (t19 == 2) goto L_344fec;
    t20 = *G<u8>(r0 + 0x2c);
    r1 = t20;
    if (t20 == 1) goto L_344fd4;
    goto L_344ff4;
L_344fcc:
    r0 = r11;
    goto L_344f9c;
L_344fd4:
    t21 = *G<u32>(r0 + 0x28);
    r1 = t21;
    if (t21 == 0) goto L_344ff4;
    t22 = *G<u32>(r10);
    cnd_344fe0 = (r1 & ~t22) != 0;
    r2 = t22;
    r1 = r1 & ~t22;
    if (cnd_344fe0) goto L_344ff4;
L_344fec:
    t23 = (u32)sub_3033BC(r0, 0, 0, r3);
    t24 = xr.r1;
    r0 = t23;
    r1 = t24;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_344ff4:
    *G<u32>(fr + 0) = r4;
    t28 = vcallx(r6, 20, r9, *G<u32>(fr + 0xc), r8, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16));
    r0 = (u32)(s32)(s8)r7;
    r2 = 0;
    r3 = 0;
    r1 = 0;
    r14 = 0;
    if ((u32)(s32)(s8)r7 != 0) {
        t29 = *G<u8>(r5 + 0x2c);
        r1 = t29;
        r0 = r5;
        if (t29 != 2) {
            t30 = *G<u8>(r0 + 0x2c);
            r1 = t30;
            if (t30 != 1) goto L_34505c;
            t31 = *G<u32>(r0 + 0x28);
            r1 = t31;
            if (t31 == 0) goto L_34505c;
            t32 = *G<u32>(r10);
            cnd_345048 = (r1 & ~t32) != 0;
            r2 = t32;
            r1 = r1 & ~t32;
            if (cnd_345048) goto L_34505c;
        }
        t33 = (u32)sub_303398(r0);
        t34 = xr.r1;
        r0 = t33;
        r1 = t34;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_34505c:
    t35 = (u32)sub_29D720(r6, 0);
    t36 = (u32)sub_29D650();
    t37 = (u32)sub_29D4FC(t36, 0, 0, r3);
    t39 = (u32)sub_29D558(r6, 8);
    if (t39 != 0) { *G<u8>(r8) = r11; }
    return t39;
}

// 0x3450a4: machine-generated draft
// not decompiled yet: sub_29D6E8, sub_305CCC
GFUNC(0x3450a4, u32, sub_3450A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_29D6E8(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return sub_305CCC(t1, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x3450b4: machine-generated draft
// not decompiled yet: sub_2A3E40, sub_303398, sub_3033BC
GFUNC(0x3450b4, u32, sub_3450B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_345100{}, cnd_345148{}, cnd_3451c4{}, cnd_345214{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u8>(r1 + 0x48);
    r4 = r1;
    r7 = 1;
    r8 = (r0 & 0xffffff00) | 1;
    r9 = r0;
    r6 = r1 + 0x1c;
    r10 = 0x5410cc;
    r0 = r1 + 0x1c;
    r1 = t1;
    if (t1 != 2) {
        t2 = *G<u8>(r0 + 0x2c);
        r1 = t2;
        if (t2 != 1) goto L_345114;
        t3 = *G<u32>(r0 + 0x28);
        r1 = t3;
        if (t3 == 0) goto L_345114;
        t4 = *G<u32>(r10);
        cnd_345100 = (r1 & ~t4) != 0;
        r2 = t4;
        r1 = r1 & ~t4;
        if (cnd_345100) goto L_345114;
    }
    t5 = (u32)sub_3033BC(r0, 0, 0, r3);
    t6 = xr.r1;
    r0 = t5;
    r1 = t6;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_345114:
    t7 = *G<u8>(r4 + 0x48);
    r1 = t7;
    r7 = r7 | (r0 & 0xffffff00);
    r5 = r4 + 0x1c;
    r0 = r4 + 0x1c;
    if (t7 != 2) {
        t8 = *G<u8>(r0 + 0x2c);
        r1 = t8;
        if (t8 != 1) goto L_34515c;
        t9 = *G<u32>(r0 + 0x28);
        r1 = t9;
        if (t9 == 0) goto L_34515c;
        t10 = *G<u32>(r10);
        cnd_345148 = (r1 & ~t10) != 0;
        r2 = t10;
        r1 = r1 & ~t10;
        if (cnd_345148) goto L_34515c;
    }
    t11 = (u32)sub_3033BC(r0, 0, 0, r3);
    t12 = xr.r1;
    r0 = t11;
    r1 = t12;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_34515c:
    t13 = (u32)sub_2A3E40(fr + 0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    t14 = *G<u32>(fr + 0);
    t15 = *G<u32>(fr + 4);
    t16 = *G<u32>(r4 + 0x10);
    t17 = *G<u32>(r4 + 8);
    t18 = *G<u32>(r4 + 0x14);
    t19 = t15;
    t20 = t18;
    t21 = ((t14 >= t16) ? 0 : 1);
    t22 = (u32)((s32)t17 >> 0x1f);
    t23 = (t19 - t20) - t21;
    t24 = ((t17 >= (t14 - t16)) ? 0 : 1);
    r0 = t14;
    r1 = t15;
    r2 = (t22 - t23) - t24;
    r3 = (t19 - t20) - t21;
    r12 = t14 - t16;
    r14 = 0;
    r11 = (u32)((s32)t17 >> 0x1f);
    if (!(((s64)(s32)t22 - (s32)t23 - t24) >= 0)) {
        *G<u32>(r4 + 0x10) = r0;
        *G<u32>(r4 + 0x14) = r1;
    }
    r0 = (u32)(s32)(s8)r7;
    if ((u32)(s32)(s8)r7 != 0) {
        t25 = *G<u8>(r5 + 0x2c);
        r1 = t25;
        r0 = r5;
        if (t25 != 2) {
            t26 = *G<u8>(r0 + 0x2c);
            r1 = t26;
            if (t26 != 1) goto L_3451d8;
            t27 = *G<u32>(r0 + 0x28);
            r1 = t27;
            if (t27 == 0) goto L_3451d8;
            t28 = *G<u32>(r10);
            cnd_3451c4 = (r1 & ~t28) != 0;
            r2 = t28;
            r1 = r1 & ~t28;
            if (cnd_3451c4) goto L_3451d8;
        }
        t29 = (u32)sub_303398(r0);
        t30 = xr.r1;
        r0 = t29;
        r1 = t30;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_3451d8:
    t31 = *G<u32>(r4 + 0x10);
    t32 = *G<u32>(r4 + 0x14);
    *G<u32>(r9) = t31;
    *G<u32>(r9 + 4) = t32;
    r0 = (u32)(s32)(s8)r8;
    r1 = t32;
    if ((u32)(s32)(s8)r8 != 0) {
        t33 = *G<u8>(r6 + 0x2c);
        r1 = t33;
        r0 = r6;
        if (t33 != 2) {
            t34 = *G<u8>(r0 + 0x2c);
            r1 = t34;
            if (t34 != 1) goto L_34522c;
            t35 = *G<u32>(r0 + 0x28);
            r1 = t35;
            if (t35 == 0) goto L_34522c;
            t36 = *G<u32>(r10);
            cnd_345214 = (r1 & ~t36) != 0;
            r2 = t36;
            r1 = r1 & ~t36;
            if (cnd_345214) goto L_34522c;
        }
        return sub_303398(r0);
    }
L_34522c:
    return r0;
}

// 0x345238: machine-generated draft
// not decompiled yet: sub_2A3E98
GFUNC(0x345238, u32, sub_345238, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    *G<u32>(r0) = 0x4ce438;
    *G<u32>(r0 + 0x10) = 0;
    *G<u32>(r0 + 0x14) = 0;
    t1 = (u32)sub_2A3E98(r0 + 0x1c, 0x20000000, 0, 0);
    *G<u8>(t1 - 0x18) = 0;
    *G<u32>(t1 - 0x14) = 0;
    *G<u32>(t1 - 0xc) = 0;
    *G<u32>(t1 - 8) = 0;
    *G<u16>(t1 - 4) = 0xffff;
    *G<u16>(t1 - 2) = 0xffff;
    return t1 - 0x1c;
}

// 0x345294: machine-generated draft
// not decompiled yet: sub_2A5ADC
GFUNC(0x345294, u32, sub_345294, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    *G<u32>(r0) = 0x4ce438;
    t1 = (u32)sub_2A5ADC(r0 + 0x1c);
    return t1 - 0x1c;
}

// 0x3452b0: machine-generated draft
// not decompiled yet: sub_2A7838
GFUNC(0x3452b0, u32, sub_3452B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    const Frame fr(8);   // 8 bytes of locals
    *G<u32>(r1 + 0x68) = r2;
    *G<u32>(fr + 0) = 0x10001;
    t1 = (u32)sub_2A7838(r0, fr + 0);
    return t1;
}

// 0x3452d0: machine-generated draft
// not decompiled yet: sub_2A7838
GFUNC(0x3452d0, u32, sub_3452D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    const Frame fr(8);   // 8 bytes of locals
    *G<u32>(r1 + 0x64) = r2;
    *G<u32>(fr + 0) = 0x10001;
    t1 = (u32)sub_2A7838(r0, fr + 0);
    return t1;
}

// 0x3452f0: machine-generated draft
// not decompiled yet: sub_29D420, sub_29D480, sub_29D498, sub_29D4AC, sub_2A2128, sub_2A3480, sub_2A3664, sub_2A4FF0, sub_2A5030, sub_2A7B84, sub_2A7BD4, sub_337DBC, sub_34DE48
GFUNC(0x3452f0, u32, sub_3452F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(120);   // 120 bytes of locals
    t1 = (u32)sub_29D4AC(r1, fr + 0x40, 0, r3, f0, f1);
    t2 = *G<u32>(fr + 0x40);
    t3 = *G<u8>(t2);
    r6 = r1;
    r5 = r0;
    r2 = 0;
    r3 = t2;
    r14 = 0;
    r4 = 0;
    r1 = t3;
    r0 = t2;
    if (t3 != 0) {
    L_345324:
        t4 = *G<u8>(r0);
        t5 = *G<u8>(r0 + 1);
        r1 = t4 + r4;
        r2 = t5;
        r0 = r0 + 1;
        r4 = (t4 + r4) & 0xff;
        if (t5 != 0) goto L_345324;
    }
    t6 = (u32)sub_29D498(r3, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t7 = *G<u32>(r5 + 0x90);
    *G<u8>(r5 + 4) = r4;
    r0 = t7;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t7 != 0) {
        t8 = (u32)sub_29D480(fr + 0x44);
        t9 = (u32)sub_2A7B84(fr + 0x1c, 0, 0, r3, f0, f1, 0, 0, f2, f3);
        t10 = (u32)sub_2A5030(fr + 0, 0x10, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t11 = (u32)sub_29D4AC(r6, fr + 0x38, 0, 0, 0.0f, 0.0f);
        t12 = (u32)sub_2A2128(r6, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t14 = (u32)sub_2A7BD4(fr + 0x1c, *G<u32>(fr + 0x38), t12, 0xffffffff, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t16 = (u32)sub_29D498(*G<u32>(fr + 0x38), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t17 = (u32)sub_337DBC(0, fr + 0x1c, fr + 0, 0, 0.0f, 0.0f);
        t18 = *G<u32>(r5 + 0x90);
        t19 = *G<u32>(fr + 8);
        t21 = (u32)sub_2A3480(fr + 0x50, t19, *G<u32>(fr + 0xc), fr + 8, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t22 = (u32)sub_29D420(t18, t21, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t23 = (u32)sub_2A3664(fr + 0x50, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t24 = (u32)sub_2A4FF0(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t25 = (u32)sub_2A4FF0(fr + 0x1c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t26 = (u32)sub_34DE48(fr + 0x44);
        r0 = t26;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        r3 = 0;
        r4 = t18;
    }
    return r0;
}

// 0x345420: machine-generated draft
// not decompiled yet: sub_29C630, sub_29CDA0, sub_2A0D90, sub_2A1B80, sub_303398, sub_3033BC, sub_4111A0
GFUNC(0x345420, u32, sub_345420, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t48{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t7{}, t71{}, t72{}, t75{}, t78{}, t79{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t9{};
    float t86{}, t87{}, t88{}, t89{};
    bool cnd_3454ac{}, cnd_345508{}, cnd_345550{}, cnd_34557c{}, cnd_3455e0{}, cnd_345680{}, cnd_3456e8{}, cnd_3457b0{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = *G<u8>(0x54cc6b);
    t2 = *G<u32>(0x5d4c54);
    r6 = r0;
    r1 = 0;
    r3 = t1;
    r0 = t2;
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
    t8 = *G<u8>(r0 + 0x2c);
    r1 = t8;
    r9 = (r2 & 0xffffff00) | 1;
    r7 = r0;
    r8 = 0x5410cc;
    if (t8 != 2) {
        t9 = *G<u8>(r0 + 0x2c);
        r1 = t9;
        if (t9 != 1) goto L_3454c0;
        t10 = *G<u32>(r0 + 0x28);
        r1 = t10;
        if (t10 == 0) goto L_3454c0;
        t11 = *G<u32>(r8);
        cnd_3454ac = (r1 & ~t11) != 0;
        r2 = t11;
        r1 = r1 & ~t11;
        if (cnd_3454ac) goto L_3454c0;
    }
    t12 = (u32)sub_3033BC(r0, 0, 0, r3);
    t13 = xr.r1;
    r0 = t12;
    r1 = t13;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_3454c0:
    t14 = *G<u32>(r6 + 0x2c);
    t15 = *G<u32>(t14 + 8);
    r0 = t14;
    r4 = t15;
    goto L_345740;
L_3454cc:
    t16 = *G<u32>(r4 + 0x18);
    t17 = *G<u32>(r4 + 0xc);
    t18 = *G<u32>(t16 + 0x84);
    r5 = t16;
    r0 = t17;
    r1 = r4;
    r8 = t18;
    if (t17 != 0) {
    L_3454e4:
        t19 = *G<u32>(r0 + 8);
        r4 = r0;
        r0 = t19;
        if (t19 != 0) goto L_3454e4;
    } else {
        t20 = *G<u32>(r4 + 4);
        t21 = *G<u32>(t20 + 0xc);
        r0 = t20;
        r3 = t21;
        if (r4 == t21) {
        L_345508:
            t22 = *G<u32>(r0 + 4);
            t23 = *G<u32>(t22 + 0xc);
            cnd_345508 = r0 == t23;
            r4 = r0;
            r2 = t23;
            r0 = t22;
            if (cnd_345508) goto L_345508;
        }
        t24 = *G<u32>(r4 + 0xc);
        r2 = t24;
        r4 = ((t24 != r0) ? r0 : r4);
    }
    *G<u32>(fr + 0xc) = r1;
    t25 = (u32)sub_29CDA0(fr + 0x14, r6 + 0x1c, fr + 0xc);
    t26 = *G<u32>(r6 + 0x10);
    t27 = *G<u32>(t26 + 4);
    r2 = t26;
    r1 = r6 + 0x1c;
    r0 = t27;
    r3 = fr + 0;
    r14 = 0;
    if (t27 != 0) {
    L_345550:
        t28 = *G<u32>(r0 + 0x10);
        if (t28 >= r5) { t29 = *G<u32>(r0 + 8); }
        if (t28 < r5) { t30 = *G<u32>(((t28 >= r5) ? t29 : r0) + 0xc); }
        cnd_345550 = ((t28 < r5) ? t30 : ((t28 >= r5) ? t29 : r0)) != 0;
        r1 = t28;
        r2 = ((t28 >= r5) ? r0 : r2);
        r0 = ((t28 < r5) ? t30 : ((t28 >= r5) ? t29 : r0));
        if (cnd_345550) goto L_345550;
    }
    t31 = *G<u32>(r6 + 0x10);
    t32 = *G<u32>(t31 + 4);
    r0 = t31;
    r1 = t32;
    if (t32 != 0) {
    L_34557c:
        t33 = *G<u32>(r1 + 0x10);
        if (r5 < t33) { t34 = *G<u32>(r1 + 8); }
        if (r5 >= t33) { t35 = *G<u32>(((r5 < t33) ? t34 : r1) + 0xc); }
        cnd_34557c = ((r5 >= t33) ? t35 : ((r5 < t33) ? t34 : r1)) != 0;
        r12 = t33;
        r0 = ((r5 < t33) ? r1 : r0);
        r1 = ((r5 >= t33) ? t35 : ((r5 < t33) ? t34 : r1));
        if (cnd_34557c) goto L_34557c;
    }
    *G<u32>(fr + 0) = r2;
    *G<u32>(r3 + 4) = r0;
    t36 = *G<u32>(fr + 0);
    t37 = *G<u32>(fr + 4);
    r0 = t36;
    r1 = t37;
    r2 = fr + 4;
    if (t36 != t37) {
    L_3455b0:
        t38 = *G<u32>(r0 + 0xc);
        r1 = t38;
        if (t38 != 0) {
        L_3455bc:
            t39 = *G<u32>(r1 + 8);
            r0 = r1;
            r1 = t39;
            if (t39 != 0) goto L_3455bc;
        } else {
            t40 = *G<u32>(r0 + 4);
            t41 = *G<u32>(t40 + 0xc);
            r1 = t40;
            r12 = t41;
            if (r0 == t41) {
            L_3455e0:
                t42 = *G<u32>(r1 + 4);
                t43 = *G<u32>(t42 + 0xc);
                cnd_3455e0 = r1 == t43;
                r0 = r1;
                r3 = t43;
                r1 = t42;
                if (cnd_3455e0) goto L_3455e0;
            }
            t44 = *G<u32>(r0 + 0xc);
            r3 = t44;
            r0 = ((t44 != r1) ? r1 : r0);
        }
        t45 = *G<u32>(r2);
        r1 = t45;
        if (r0 != t45) goto L_3455b0;
    }
    *G<u32>(fr + 8) = *G<u32>(fr + 4);
    *G<u32>(fr + 0x10) = *G<u32>(fr + 0);
    t48 = (u32)sub_29C630(fr + 0x18, r6, fr + 0x10, fr + 8);
    t50 = (u32)sub_2A1B80(r8, r5, 0, fr + 8, f0, f1, 0, 0, f2, f3);
    t51 = xr.r1;
    t52 = *G<u8>(0x54cc54);
    r0 = t52;
    r3 = 0;
    r2 = 0;
    r1 = t51;
    r14 = 0;
    if (t52 != 0) {
        t53 = *G<u8>(0x5fb408);
        r0 = 0x5fb3dc;
        r11 = (r1 & 0xffffff00) | 1;
        r8 = 0x5fb3dc;
        r1 = t53;
        if (t53 != 2) {
            t54 = *G<u8>(r0 + 0x2c);
            r1 = t54;
            if (t54 != 1) goto L_345698;
            t55 = *G<u32>(r0 + 0x28);
            r1 = t55;
            if (t55 == 0) goto L_345698;
            t56 = *G<u32>(0x5410cc);
            cnd_345680 = (r1 & ~t56) != 0;
            r2 = t56;
            r1 = r1 & ~t56;
            if (cnd_345680) goto L_345698;
        }
        t57 = (u32)sub_3033BC(r0, 0, 0, r3);
        t58 = xr.r1;
        r0 = t57;
        r1 = t58;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_345698:
        t59 = *G<u16>(r5 + 4);
        *G<u16>(r5 + 4) = ((t59 - 1) << 0x10) >> 0x10;
        t60 = (((((t59 - 1) << 0x10) >> 0x10) != 0) ? 0 : (((((t59 - 1) << 0x10) >> 0x10) == 0) ? 1 : r10));
        r0 = (u32)(s32)(s8)r11;
        r10 = t60;
        if ((u32)(s32)(s8)r11 != 0) {
            t61 = *G<u8>(r8 + 0x2c);
            r1 = t61;
            r0 = r8;
            if (t61 != 2) {
                t62 = *G<u8>(r0 + 0x2c);
                r1 = t62;
                if (t62 != 1) goto L_345700;
                t63 = *G<u32>(r0 + 0x28);
                r1 = t63;
                if (t63 == 0) goto L_345700;
                t64 = *G<u32>(0x5410cc);
                cnd_3456e8 = (r1 & ~t64) != 0;
                r2 = t64;
                r1 = r1 & ~t64;
                if (cnd_3456e8) goto L_345700;
            }
            t65 = (u32)sub_303398(r0);
            t66 = xr.r1;
            r0 = t65;
            r1 = t66;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    L_345700:
        if (r10 == 0) goto L_345740;
    } else {
        t67 = *G<u16>(r5 + 4);
        *G<u16>(r5 + 4) = ((t67 - 1) << 0x10) >> 0x10;
        r0 = ((t67 - 1) << 0x10) >> 0x10;
        if ((((t67 - 1) << 0x10) >> 0x10) != 0) goto L_345740;
    }
    *G<u16>(r5 + 4) = *G<u16>(r5 + 4) + 1;
    t71 = vcallx(r5, 1, *G<u32>(*G<u32>(r5) + 4), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
    t89 = xr.s3;
    t88 = xr.s2;
    t87 = xr.s1;
    t86 = xr.s0;
    r0 = t71;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t86;
    f1 = t87;
    f2 = t88;
    f3 = t89;
L_345740:
    t72 = *G<u32>(r6 + 0x2c);
    r0 = t72;
    if (r4 != t72) {
        t75 = (u32)sub_4111A0(*G<u32>(*G<u32>(r4 + 0x18) + 0x80));
        r0 = t75;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t75 != 0) goto L_3454cc;
        t78 = (u32)sub_2A0D90(*G<u32>(*G<u32>(r4 + 0x18) + 0x80), 0, 0, r3, f0, f1, 0, 0, f2, f3);
        t79 = xr.r1;
        r0 = t78;
        r1 = t79;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t78 != 0) goto L_3454cc;
    }
    r0 = (u32)(s32)(s8)r9;
    if ((u32)(s32)(s8)r9 != 0) {
        t80 = *G<u8>(r7 + 0x2c);
        r1 = t80;
        r0 = r7;
        if (t80 != 2) {
            t81 = *G<u8>(r0 + 0x2c);
            r1 = t81;
            if (t81 != 1) goto L_3457c8;
            t82 = *G<u32>(r0 + 0x28);
            r1 = t82;
            if (t82 == 0) goto L_3457c8;
            t83 = *G<u32>(0x5410cc);
            cnd_3457b0 = (r1 & ~t83) != 0;
            r2 = t83;
            r1 = r1 & ~t83;
            if (cnd_3457b0) goto L_3457c8;
        }
        t84 = (u32)sub_303398(r0);
        t85 = xr.r1;
        r0 = t84;
        r1 = t85;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_3457c8:
    return r0;
}

// 0x3459a8: machine-generated draft
// not decompiled yet: sub_2FF77C
GFUNC(0x3459a8, u32, sub_3459A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t10{}, t11{}, t12{}, t2{}, t4{}, t5{}, t6{}, t7{}, t8{};
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 0x10) = 0;
    *G<u32>(r0 + 0x14) = 0;
    *G<u8>(r0 + 0x18) = 0;
    *G<u8>(r0 + 0x19) = r0;
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 4) = 0;
    t1 = (u32)sub_2FF77C(0xc, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t2 = (u32)sub_2FF77C(0x280, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t1 + 8) = t2;
    *G<u32>(t1) = *G<u32>(r0);
    *G<u32>(t1 + 4) = 0x20;
    *G<u32>(r0) = t1;
    t4 = *G<u32>(t1 + 8);
    *G<u32>(r0 + 0xc) = t4 + 0x280;
    *G<u32>(r0 + 8) = t4 + 0x14;
    *G<u32>(t4 + 8) = 0;
    *G<u32>(t4 + 0xc) = 0;
    *G<u8>(t4) = 0;
    *G<u32>(r0 + 0x10) = t4;
    *G<u32>(t4 + 4) = 0;
    t5 = *G<u32>(r0 + 0x10);
    *G<u32>(t5 + 8) = t5;
    t6 = *G<u32>(r0 + 0x10);
    *G<u32>(t6 + 0xc) = t6;
    *G<u32>(r0 + 0x1c) = 0;
    *G<u32>(r0 + 0x2c) = 0;
    *G<u32>(r0 + 0x30) = 0;
    *G<u8>(r0 + 0x34) = 1;
    *G<u8>(r0 + 0x35) = 1;
    *G<u32>(r0 + 0x28) = 0;
    *G<u32>(r0 + 0x24) = 0;
    *G<u32>(r0 + 0x20) = 0;
    t7 = (u32)sub_2FF77C(0xc, 0, t4 + 0x14, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t8 = (u32)sub_2FF77C(0x400, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t7 + 8) = t8;
    *G<u32>(t7) = *G<u32>(r0 + 0x1c);
    *G<u32>(t7 + 4) = 0x20;
    *G<u32>(r0 + 0x1c) = t7;
    t10 = *G<u32>(t7 + 8);
    *G<u32>(r0 + 0x24) = t10;
    *G<u32>(r0 + 0x28) = t10 + 0x400;
    *G<u32>(r0 + 0x24) = t10 + 0x20;
    *G<u32>(t10 + 8) = 0;
    *G<u32>(t10 + 0xc) = 0;
    *G<u8>(t10) = 0;
    *G<u32>(r0 + 0x2c) = t10;
    *G<u32>(t10 + 4) = 0;
    t11 = *G<u32>(r0 + 0x2c);
    *G<u32>(t11 + 8) = t11;
    t12 = *G<u32>(r0 + 0x2c);
    *G<u32>(t12 + 0xc) = t12;
    return r0;
}

// 0x345ac4: machine-generated draft
// not decompiled yet: sub_29C630, sub_29CDA0, sub_305CD0, sub_483580
GFUNC(0x345ac4, u32, sub_345AC4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t25{}, t27{}, t28{}, t29{}, t3{}, t30{}, t32{}, t34{}, t35{}, t36{}, t39{}, t4{}, t41{}, t42{}, t43{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_345b80{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(r0 + 0x2c);
    r5 = r0 + 0x1c;
    r6 = t1;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r5 + 0x14);
        t3 = *G<u32>(r0 + 8);
        r1 = t2;
        r4 = t3;
        if (t2 != 0) {
            t4 = *G<u32>(r0 + 4);
            r4 = t4;
            r6 = r5;
            if (t4 != 0) {
            L_345afc:
                t6 = (u32)sub_483580(r6, *G<u32>(r4 + 0xc));
                t7 = *G<u32>(r6 + 4);
                t8 = *G<u32>(r4 + 8);
                *G<u32>(r4 + 0xc) = t7;
                *G<u32>(r6 + 4) = r4;
                r1 = t7;
                r0 = t8;
                r14 = 0;
                r4 = t8;
                if (t8 != 0) goto L_345afc;
            }
            t9 = *G<u32>(r5 + 0x10);
            *G<u32>(t9 + 8) = t9;
            *G<u32>(*G<u32>(r5 + 0x10) + 4) = 0;
            t11 = *G<u32>(r5 + 0x10);
            *G<u32>(t11 + 0xc) = t11;
            *G<u32>(r5 + 0x14) = 0;
            r0 = t11;
            r1 = 0;
        } else {
        L_345b44:
            r1 = r4;
            if (r4 != r6) {
                t12 = *G<u32>(r4 + 0xc);
                r0 = t12;
                if (t12 != 0) {
                L_345b5c:
                    t13 = *G<u32>(r0 + 8);
                    r4 = r0;
                    r0 = t13;
                    if (t13 != 0) goto L_345b5c;
                } else {
                    t14 = *G<u32>(r1 + 4);
                    t15 = *G<u32>(t14 + 0xc);
                    r0 = t14;
                    r3 = t15;
                    if (r1 == t15) {
                    L_345b80:
                        t16 = *G<u32>(r0 + 4);
                        t17 = *G<u32>(t16 + 0xc);
                        cnd_345b80 = r0 == t17;
                        r4 = r0;
                        r2 = t17;
                        r0 = t16;
                        if (cnd_345b80) goto L_345b80;
                    }
                    t18 = *G<u32>(r4 + 0xc);
                    r2 = t18;
                    r4 = ((t18 != r0) ? r0 : r4);
                }
                *G<u32>(fr + 0) = r1;
                t19 = (u32)sub_29CDA0(fr + 4, r5, fr + 0);
                r2 = 0;
                r1 = r5;
                r0 = t19;
                r3 = 0;
                r14 = 0;
                goto L_345b44;
            }
        }
        t20 = *G<u32>(r5 + 0x10);
        t21 = *G<u32>(r5 + 4);
        *G<u32>(t20 + 0xc) = t21;
        *G<u32>(r5 + 4) = t20;
        t22 = *G<u32>(r5);
        r0 = t22;
        r1 = t21;
        if (t22 != 0) {
        L_345bdc:
            *G<u32>(r5) = *G<u32>(r0);
            t25 = (u32)sub_305CD0(*G<u32>(r0 + 8), 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t27 = (u32)sub_305CD0(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t28 = xr.r1;
            t29 = *G<u32>(r5);
            r4 = r0;
            r1 = t28;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r0 = t29;
            if (t29 != 0) goto L_345bdc;
        }
    }
    t30 = *G<u32>(r5 - 0xc);
    r0 = t30;
    r4 = r5 - 0x1c;
    r1 = t30;
    if (t30 != 0) {
        *G<u32>(fr + 4) = r0;
        *G<u32>(fr + 0) = *G<u32>(r1 + 8);
        t32 = (u32)sub_29C630(fr + 8, r4, fr + 0, fr + 4);
        t34 = *G<u32>(r4 + 0x10);
        t35 = *G<u32>(r4 + 4);
        *G<u32>(t34 + 0xc) = t35;
        *G<u32>(r4 + 4) = t34;
        t36 = *G<u32>(r4);
        r0 = t36;
        r3 = fr + 4;
        r2 = 0;
        r1 = t35;
        r14 = 0;
        if (t36 != 0) {
        L_345c54:
            *G<u32>(r4) = *G<u32>(r0);
            t39 = (u32)sub_305CD0(*G<u32>(r0 + 8), 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t41 = (u32)sub_305CD0(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t42 = xr.r1;
            t43 = *G<u32>(r4);
            r5 = r0;
            r1 = t42;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r0 = t43;
            if (t43 != 0) goto L_345c54;
        }
    }
    return r4;
}

// 0x345c8c: machine-generated draft
GFUNC(0x345c8c, u32, sub_345C8C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0x4ce4a0;
    *G<u8>(r0 + 4) = 0;
    *G<u16>(r0 + 6) = 0;
    return r0;
}

// 0x345ca8: machine-generated draft
// not decompiled yet: sub_3216CC, sub_3227A0
GFUNC(0x345ca8, u32, sub_345CA8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t16{}, t18{}, t2{}, t3{}, t4{}, t6{}, t7{}, t8{};
    bool cnd_345ca8{}, cnd_345cfc{};
    t1 = *G<u32>(r0 + 0x1c);
    t2 = *G<u32>(r0 + 0x10);
    t3 = *G<u32>(r0 + 4);
    cnd_345ca8 = (t1 - t2) <= r2;
    r6 = r2;
    r4 = r0;
    r7 = r1;
    r5 = t1 - t2;
    r2 = t1;
    r0 = t2 + t3;
    r1 = t3;
    if (cnd_345ca8) goto L_345cfc;
    t4 = (u32)sub_3216CC(r0, r7, r6, r3);
    t6 = *G<u32>(r4 + 0x10);
    t7 = *G<u32>(r4 + 0x18);
    *G<u32>(r4 + 0x10) = t6 + r6;
    *G<u32>(r4 + 0x18) = t7 + r6;
    r2 = 0;
    r1 = t7 + r6;
    r0 = t6 + r6;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 0x10;
L_345cf8:
    return r0;
L_345cfc:
    t8 = (u32)sub_3216CC(r0, r7, r5, r3);
    t10 = *G<u32>(r4 + 0x18);
    t11 = *G<u32>(r4 + 0x10);
    *G<u32>(r4 + 0x18) = t10 + r5;
    t13 = (u32)sub_3227A0(t11 + r5, *G<u32>(r4 + 0x1c));
    t14 = xr.r1;
    *G<u32>(r4 + 0x10) = t14;
    cnd_345cfc = r6 == r5;
    r2 = 0;
    r1 = t14;
    r0 = t13;
    r3 = 0;
    r14 = 0;
    r6 = r6 - r5;
    if (cnd_345cfc) goto L_345cf8;
    t16 = (u32)sub_3216CC(*G<u32>(r4 + 4), r7 + r5, r6, r3);
    t18 = *G<u32>(r4 + 0x18);
    *G<u32>(r4 + 0x10) = r6;
    *G<u32>(r4 + 0x18) = t18 + r6;
    return t18 + r6;
}

// 0x345d54: machine-generated draft
// not decompiled yet: sub_3216CC
GFUNC(0x345d54, u32, sub_345D54, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    bool cnd_345d54{};
    t1 = *G<u32>(r0 + 0x1c);
    t2 = *G<u32>(r0 + 0x14);
    t3 = *G<u32>(r0 + 4);
    cnd_345d54 = (t1 - t2) <= r2;
    r6 = r2;
    r4 = r0;
    r7 = r1;
    r5 = t1 - t2;
    r2 = t1;
    r0 = t2;
    r1 = t3 + t2;
    if (!(cnd_345d54)) {
        return sub_3216CC(r7, r1, r6, r3);
    }
    t4 = (u32)sub_3216CC(r7, r1, r5, r3);
    t5 = xr.r1;
    r2 = r6 - r5;
    r0 = t4;
    r1 = t5;
    r3 = 0;
    r14 = 0;
    if (r6 != r5) {
        return sub_3216CC(r7 + r5, *G<u32>(r4 + 4), r2, r3);
    }
    return r0;
}

// 0x345dbc: machine-generated draft
// not decompiled yet: sub_2A4BA0, sub_2A786C, sub_2FF778, sub_301214, sub_3033BC, sub_366C6C
GFUNC(0x345dbc, u32, sub_345DBC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t17{}, t18{}, t2{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t39{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_345e30{}, cnd_345ef0{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = *G<u32>(r1);
    t2 = *G<u32>(0x5d4c54);
    if (t2 != 0) { t3 = *G<u32>(t2 + 0xc); }
    if ((t2 != 0) && (((t2 != 0) ? t3 : t2) != 0)) { t4 = *G<u32>(((t2 != 0) ? t3 : t2) + 8); }
    t5 = (((t2 != 0) && (((t2 != 0) ? t3 : t2) != 0)) ? t4 : ((t2 != 0) ? t3 : t2));
    *G<u32>(fr + 0) = 0x4cfcb4;
    t6 = (((t2 == 0) || (((t2 != 0) ? t3 : t2) == 0)) ? 0 : t5) + 0x58;
    *G<u8>(fr + 4) = 1;
    *G<u32>(fr + 8) = t6;
    t7 = *G<u8>(t6 + 0x2c);
    r0 = t6;
    r4 = t1;
    r7 = 0;
    r8 = 0x5d4c40;
    r6 = 0x4cfcb4;
    r9 = 1;
    r1 = t7;
    r10 = 0x5410cc;
    if (t7 != 2) {
        t8 = *G<u8>(r0 + 0x2c);
        r1 = t8;
        if (t8 != 1) goto L_345e44;
        t9 = *G<u32>(r0 + 0x28);
        r1 = t9;
        if (t9 == 0) goto L_345e44;
        t10 = *G<u32>(r10);
        cnd_345e30 = (r1 & ~t10) != 0;
        r2 = t10;
        r1 = r1 & ~t10;
        if (cnd_345e30) goto L_345e44;
    }
    t11 = (u32)sub_3033BC(r0, 0, 0, r3);
    t12 = xr.r1;
    r0 = t11;
    r1 = t12;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_345e44:
    t13 = *G<u32>(r4 + 0x98);
    r0 = t13;
    if (t13 != 0) {
        t14 = *G<u8>(r0 + 0x1d);
        r1 = t14;
        if (t14 != 5) {
            *G<u32>(fr + 0) = r6;
            t15 = (u32)sub_301214(fr + 0);
            return 0;
        }
        t17 = (u32)sub_2A4BA0(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        *G<u32>(r4 + 0x98) = r7;
        r0 = t17;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t18 = (u32)sub_2FF778(0xc0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    r0 = t18;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t18 != 0) {
        t21 = (u32)sub_366C6C(r0, *G<u32>(*G<u32>(r4 + 0x68) + 0x40), r4, 0, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r2 = 0;
        r0 = t21;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4 + 0x98) = r0;
    t22 = *G<u8>(0x54cc54);
    r5 = r0;
    r0 = t22;
    if (t22 != 0) {
        *G<u32>(fr + 0xc) = r6;
        *G<u8>(fr + 0x10) = r9;
        *G<u32>(fr + 0x14) = 0x5fb3dc;
        t23 = *G<u8>(0x5fb408);
        r0 = 0x5fb3dc;
        r1 = t23;
        if (t23 != 2) {
            t24 = *G<u8>(r0 + 0x2c);
            r1 = t24;
            if (t24 != 1) goto L_345f04;
            t25 = *G<u32>(r0 + 0x28);
            r1 = t25;
            if (t25 == 0) goto L_345f04;
            t26 = *G<u32>(r10);
            cnd_345ef0 = (r1 & ~t26) != 0;
            r2 = t26;
            r1 = r1 & ~t26;
            if (cnd_345ef0) goto L_345f04;
        }
        t27 = (u32)sub_3033BC(r0, 0, 0, r3);
        t28 = xr.r1;
        r0 = t27;
        r1 = t28;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_345f04:
        *G<u16>(r5 + 4) = *G<u16>(r5 + 4) + 1;
        *G<u32>(fr + 0xc) = r6;
        t30 = (u32)sub_301214(fr + 0xc);
        t31 = xr.r1;
        r0 = t30;
        r1 = t31;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t32 = *G<u16>(r5 + 4);
        *G<u16>(r5 + 4) = t32 + 1;
        r0 = t32 + 1;
    }
    t33 = *G<u32>(r8 + 0x14);
    t34 = *G<u32>(r4 + 0x98);
    if (t33 != 0) { t35 = *G<u32>(t33 + 0xc); }
    if ((t33 != 0) && (((t33 != 0) ? t35 : t33) != 0)) { t36 = *G<u32>(((t33 != 0) ? t35 : t33) + 8); }
    t37 = (u32)sub_2A786C((((t33 != 0) && (((t33 != 0) ? t35 : t33) != 0)) ? t36 : r7), t34, 0, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0) = r6;
    t39 = (u32)sub_301214(fr + 0);
    return 1;
}

// 0x345dc4: machine-generated draft
// not decompiled yet: sub_2A4BA0, sub_2A786C, sub_2FF778, sub_301214, sub_3033BC, sub_366C6C
GFUNC(0x345dc4, u32, sub_345DC4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t17{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t38{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_345e30{}, cnd_345ef0{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = *G<u32>(0x5d4c54);
    if (t1 != 0) { t2 = *G<u32>(t1 + 0xc); }
    if ((t1 != 0) && (((t1 != 0) ? t2 : t1) != 0)) { t3 = *G<u32>(((t1 != 0) ? t2 : t1) + 8); }
    t4 = (((t1 != 0) && (((t1 != 0) ? t2 : t1) != 0)) ? t3 : ((t1 != 0) ? t2 : t1));
    *G<u32>(fr + 0) = 0x4cfcb4;
    t5 = (((t1 == 0) || (((t1 != 0) ? t2 : t1) == 0)) ? 0 : t4) + 0x58;
    *G<u8>(fr + 4) = 1;
    *G<u32>(fr + 8) = t5;
    t6 = *G<u8>(t5 + 0x2c);
    r4 = r0;
    r7 = 0;
    r8 = 0x5d4c40;
    r6 = 0x4cfcb4;
    r9 = 1;
    r1 = t6;
    r10 = 0x5410cc;
    r0 = t5;
    if (t6 != 2) {
        t7 = *G<u8>(r0 + 0x2c);
        r1 = t7;
        if (t7 != 1) goto L_345e44;
        t8 = *G<u32>(r0 + 0x28);
        r1 = t8;
        if (t8 == 0) goto L_345e44;
        t9 = *G<u32>(r10);
        cnd_345e30 = (r1 & ~t9) != 0;
        r2 = t9;
        r1 = r1 & ~t9;
        if (cnd_345e30) goto L_345e44;
    }
    t10 = (u32)sub_3033BC(r0, 0, 0, r3);
    t11 = xr.r1;
    r0 = t10;
    r1 = t11;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_345e44:
    t12 = *G<u32>(r4 + 0x98);
    r0 = t12;
    if (t12 != 0) {
        t13 = *G<u8>(r0 + 0x1d);
        r1 = t13;
        if (t13 != 5) {
            *G<u32>(fr + 0) = r6;
            t14 = (u32)sub_301214(fr + 0);
            return 0;
        }
        t16 = (u32)sub_2A4BA0(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        *G<u32>(r4 + 0x98) = r7;
        r0 = t16;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t17 = (u32)sub_2FF778(0xc0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    r0 = t17;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t17 != 0) {
        t20 = (u32)sub_366C6C(r0, *G<u32>(*G<u32>(r4 + 0x68) + 0x40), r4, 0, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r2 = 0;
        r0 = t20;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4 + 0x98) = r0;
    t21 = *G<u8>(0x54cc54);
    r5 = r0;
    r0 = t21;
    if (t21 != 0) {
        *G<u32>(fr + 0xc) = r6;
        *G<u8>(fr + 0x10) = r9;
        *G<u32>(fr + 0x14) = 0x5fb3dc;
        t22 = *G<u8>(0x5fb408);
        r0 = 0x5fb3dc;
        r1 = t22;
        if (t22 != 2) {
            t23 = *G<u8>(r0 + 0x2c);
            r1 = t23;
            if (t23 != 1) goto L_345f04;
            t24 = *G<u32>(r0 + 0x28);
            r1 = t24;
            if (t24 == 0) goto L_345f04;
            t25 = *G<u32>(r10);
            cnd_345ef0 = (r1 & ~t25) != 0;
            r2 = t25;
            r1 = r1 & ~t25;
            if (cnd_345ef0) goto L_345f04;
        }
        t26 = (u32)sub_3033BC(r0, 0, 0, r3);
        t27 = xr.r1;
        r0 = t26;
        r1 = t27;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_345f04:
        *G<u16>(r5 + 4) = *G<u16>(r5 + 4) + 1;
        *G<u32>(fr + 0xc) = r6;
        t29 = (u32)sub_301214(fr + 0xc);
        t30 = xr.r1;
        r0 = t29;
        r1 = t30;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t31 = *G<u16>(r5 + 4);
        *G<u16>(r5 + 4) = t31 + 1;
        r0 = t31 + 1;
    }
    t32 = *G<u32>(r8 + 0x14);
    t33 = *G<u32>(r4 + 0x98);
    if (t32 != 0) { t34 = *G<u32>(t32 + 0xc); }
    if ((t32 != 0) && (((t32 != 0) ? t34 : t32) != 0)) { t35 = *G<u32>(((t32 != 0) ? t34 : t32) + 8); }
    t36 = (u32)sub_2A786C((((t32 != 0) && (((t32 != 0) ? t34 : t32) != 0)) ? t35 : r7), t33, 0, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0) = r6;
    t38 = (u32)sub_301214(fr + 0);
    return 1;
}

// 0x345f84: machine-generated draft
// not decompiled yet: sub_2A4BA0
GFUNC(0x345f84, u32, sub_345F84, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r0 + 0x70);
    if (t1 != 0) { t2 = (u32)sub_2A4BA0(t1, 0, r2, r3, f0, f1, 0, 0, f2, f3); }
    *G<u32>(r0 + 0x70) = 0;
    return 0;
}

// 0x345fa4: machine-generated draft
// not decompiled yet: sub_29E8B0, sub_29E9E8, sub_2FF778, sub_3642D8, sub_36ACA8
GFUNC(0x345fa4, u32, sub_345FA4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t17{}, t18{}, t19{}, t2{}, t20{}, t22{}, t23{}, t26{}, t27{}, t28{}, t29{}, t3{}, t31{}, t32{}, t35{}, t36{}, t39{}, t4{}, t5{}, t6{}, t7{}, t8{};
    u32 fl_346090a{}, fl_346090b{};
    t1 = *G<u32>(r0 + 0x80);
    if (t1 != 0) { t2 = *G<u32>(r0 + 0x84); }
    t3 = (((t1 != 0) && (((t1 != 0) ? t2 : t1) != 0)) ? 0 : ((t1 != 0) ? t2 : t1));
    r4 = r0;
    r0 = t3;
    if (!((t1 != 0) && (((t1 != 0) ? t2 : t1) != 0))) {
        t4 = (u32)sub_2FF778(0x5c, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        if (t4 != 0) { t5 = (u32)sub_3642D8(t4, 0, 0, 0, 0.0f, 0.0f); }
        *G<u32>(r4 + 0x80) = ((t4 != 0) ? t5 : t4);
        *G<u8>(((t4 != 0) ? t5 : t4) + 0x1c) = 0xe;
        t6 = *G<u32>(r4 + 0x70);
        t7 = *G<u32>(r4 + 0x80);
        if (t6 != 0) { t8 = *G<u32>(t6 + 0x20); }
        t10 = (u32)sub_29E9E8(*G<u32>(((t6 != 0) ? t8 : t6) + 0x10), t7, 0, 0);
        r0 = t10;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = 0;
        if (t10 == 0) goto L_3460c8;
        t11 = (u32)sub_2FF778(0x5c, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        if (t11 != 0) { t12 = (u32)sub_36ACA8(t11, 0, 0, 0, 0.0f, 0.0f); }
        *G<u32>(r4 + 0x84) = ((t11 != 0) ? t12 : t11);
        *G<u8>(((t11 != 0) ? t12 : t11) + 0x1c) = 0x64;
        t13 = *G<u32>(r4 + 0x70);
        t14 = *G<u32>(r4 + 0x84);
        if (t13 != 0) { t15 = *G<u32>(t13 + 0x20); }
        t17 = (u32)sub_29E9E8(*G<u32>(((t13 != 0) ? t15 : t13) + 0x10), t14, 0, 0);
        r0 = t17;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t17 == 0) {
            t18 = *G<u32>(r4 + 0x80);
            r1 = t18;
            if (t18 != 0) {
                t19 = *G<u32>(r4 + 0x70);
                if (t19 != 0) { t20 = *G<u32>(t19 + 0x20); }
                t22 = (u32)sub_29E8B0(*G<u32>(((t19 != 0) ? t20 : t19) + 0x10), r1, 0, r3);
                t23 = *G<u32>(r4 + 0x80);
                r0 = t23;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t23 != 0) {
                    t26 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
                    r1 = 0;
                    r0 = t26;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
                *G<u32>(r4 + 0x80) = r5;
            }
            t27 = *G<u32>(r4 + 0x84);
            r1 = t27;
            if (t27 != 0) {
                t28 = *G<u32>(r4 + 0x70);
                if (t28 != 0) { t29 = *G<u32>(t28 + 0x20); }
                t31 = (u32)sub_29E8B0(*G<u32>(((t28 != 0) ? t29 : t28) + 0x10), r1, 0, r3);
                t32 = *G<u32>(r4 + 0x84);
                fl_346090a = t32;
                fl_346090b = 0;
                r0 = t32;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t32 != 0) {
                    t35 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
                    r1 = 0;
                    r0 = t35;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
                *G<u32>(r4 + 0x84) = r5;
            }
            r0 = r5;
        }
    }
    return r0;
L_3460c8:
    t36 = *G<u32>(r4 + 0x80);
    r0 = t36;
    if (t36 != 0) {
        t39 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
        r1 = 0;
        r0 = t39;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4 + 0x80) = r5;
    return r5;
}

// 0x3460ec: machine-generated draft
// not decompiled yet: sub_29E8B0
GFUNC(0x3460ec, u32, sub_3460EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t18{}, t2{}, t3{}, t5{}, t6{}, t9{};
    t1 = *G<u32>(r0 + 0x80);
    r4 = r0;
    r1 = t1;
    r5 = 0;
    if (t1 != 0) {
        t2 = *G<u32>(r4 + 0x70);
        if (t2 != 0) { t3 = *G<u32>(t2 + 0x20); }
        t5 = (u32)sub_29E8B0(*G<u32>(((t2 != 0) ? t3 : t2) + 0x10), r1, 0, r3);
        t6 = *G<u32>(r4 + 0x80);
        r0 = t6;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t6 != 0) {
            t9 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
            r1 = 0;
            r0 = t9;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<u32>(r4 + 0x80) = r5;
    }
    t10 = *G<u32>(r4 + 0x84);
    r1 = t10;
    if (t10 != 0) {
        t11 = *G<u32>(r4 + 0x70);
        if (t11 != 0) { t12 = *G<u32>(t11 + 0x20); }
        t14 = (u32)sub_29E8B0(*G<u32>(((t11 != 0) ? t12 : t11) + 0x10), r1, 0, r3);
        t15 = *G<u32>(r4 + 0x84);
        r0 = t15;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t15 != 0) {
            t18 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
            r1 = 0;
            r0 = t18;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<u32>(r4 + 0x84) = r5;
    }
    return r0;
}

// 0x346174: machine-generated draft
// not decompiled yet: sub_2FF778, sub_301214, sub_3033BC, sub_35B64C
GFUNC(0x346174, u32, sub_346174, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t20{}, t21{}, t22{}, t25{}, t26{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_3461e8{};
    const Frame fr(32);   // 32 bytes of locals
    *G<u8>(r0 + 0x88) = 0;
    t1 = *G<u32>(0x5d4c54);
    if (t1 != 0) { t2 = *G<u32>(t1 + 0xc); }
    if ((t1 != 0) && (((t1 != 0) ? t2 : t1) != 0)) { t3 = *G<u32>(((t1 != 0) ? t2 : t1) + 8); }
    t4 = (((t1 != 0) && (((t1 != 0) ? t2 : t1) != 0)) ? t3 : ((t1 != 0) ? t2 : t1));
    *G<u32>(fr + 0) = 0x4cfcb4;
    t5 = (((t1 == 0) || (((t1 != 0) ? t2 : t1) == 0)) ? 0 : t4) + 0x58;
    *G<u8>(fr + 4) = 1;
    *G<u32>(fr + 8) = t5;
    t6 = *G<u8>(t5 + 0x2c);
    r1 = t6;
    r4 = r0;
    r5 = 0x4cfcb4;
    r6 = 0;
    r0 = t5;
    if (t6 != 2) {
        t7 = *G<u8>(r0 + 0x2c);
        r1 = t7;
        if (t7 != 1) goto L_346200;
        t8 = *G<u32>(r0 + 0x28);
        r1 = t8;
        if (t8 == 0) goto L_346200;
        t9 = *G<u32>(0x5410cc);
        cnd_3461e8 = (r1 & ~t9) != 0;
        r2 = t9;
        r1 = r1 & ~t9;
        if (cnd_3461e8) goto L_346200;
    }
    t10 = (u32)sub_3033BC(r0, 0, 0, r3);
    t11 = xr.r1;
    r0 = t10;
    r1 = t11;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_346200:
    t12 = *G<u8>(r4 + 0x88);
    r0 = t12;
    if (t12 != 0) {
        t13 = *G<u32>(r4 + 0x7c);
        r0 = t13;
        if (t13 != 0) goto L_346288;
        t14 = *G<u32>(r4 + 0x70);
        r0 = t14;
        if (t14 == 0) goto L_346288;
        t15 = *G<u32>(r0 + 0x20);
        r0 = t15;
        if (t15 == 0) goto L_346288;
        t16 = (u32)sub_2FF778(0x44, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        r0 = t16;
        r1 = 0;
        r2 = t16;
        r3 = 0;
        r14 = 0;
        if (t16 != 0) {
            t17 = *G<u32>(r4 + 0x70);
            if (t17 != 0) { t18 = *G<u32>(t17 + 0x20); }
            t20 = (u32)sub_35B64C(r2, *G<u32>(((t17 != 0) ? t18 : t17) + 0x10), 0, r3, f0, f1);
            r0 = t20;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<u32>(r4 + 0x7c) = r0;
        t21 = *G<u8>(r4 + 0x88);
        r0 = t21;
        if (t21 != 0) goto L_346288;
    }
    t22 = *G<u32>(r4 + 0x7c);
    r0 = t22;
    if (t22 != 0) {
        t25 = vcallx(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
        *G<u32>(r4 + 0x7c) = r6;
        r1 = 0;
        r0 = t25;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_346288:
    *G<u32>(fr + 0) = r5;
    t26 = (u32)sub_301214(fr + 0);
    return t26;
}

// 0x346180: machine-generated draft
// not decompiled yet: sub_2FF778, sub_301214, sub_3033BC, sub_35B64C
GFUNC(0x346180, u32, sub_346180, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t20{}, t21{}, t22{}, t25{}, t26{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_3461e8{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(0x5d4c54);
    if (t1 != 0) { t2 = *G<u32>(t1 + 0xc); }
    if ((t1 != 0) && (((t1 != 0) ? t2 : t1) != 0)) { t3 = *G<u32>(((t1 != 0) ? t2 : t1) + 8); }
    t4 = (((t1 != 0) && (((t1 != 0) ? t2 : t1) != 0)) ? t3 : ((t1 != 0) ? t2 : t1));
    *G<u32>(fr + 0) = 0x4cfcb4;
    t5 = (((t1 == 0) || (((t1 != 0) ? t2 : t1) == 0)) ? 0 : t4) + 0x58;
    *G<u8>(fr + 4) = 1;
    *G<u32>(fr + 8) = t5;
    t6 = *G<u8>(t5 + 0x2c);
    r4 = r0;
    r5 = 0x4cfcb4;
    r6 = 0;
    r1 = t6;
    r0 = t5;
    if (t6 != 2) {
        t7 = *G<u8>(r0 + 0x2c);
        r1 = t7;
        if (t7 != 1) goto L_346200;
        t8 = *G<u32>(r0 + 0x28);
        r1 = t8;
        if (t8 == 0) goto L_346200;
        t9 = *G<u32>(0x5410cc);
        cnd_3461e8 = (r1 & ~t9) != 0;
        r2 = t9;
        r1 = r1 & ~t9;
        if (cnd_3461e8) goto L_346200;
    }
    t10 = (u32)sub_3033BC(r0, 0, 0, r3);
    t11 = xr.r1;
    r0 = t10;
    r1 = t11;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_346200:
    t12 = *G<u8>(r4 + 0x88);
    r0 = t12;
    if (t12 != 0) {
        t13 = *G<u32>(r4 + 0x7c);
        r0 = t13;
        if (t13 != 0) goto L_346288;
        t14 = *G<u32>(r4 + 0x70);
        r0 = t14;
        if (t14 == 0) goto L_346288;
        t15 = *G<u32>(r0 + 0x20);
        r0 = t15;
        if (t15 == 0) goto L_346288;
        t16 = (u32)sub_2FF778(0x44, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        r0 = t16;
        r1 = 0;
        r2 = t16;
        r3 = 0;
        r14 = 0;
        if (t16 != 0) {
            t17 = *G<u32>(r4 + 0x70);
            if (t17 != 0) { t18 = *G<u32>(t17 + 0x20); }
            t20 = (u32)sub_35B64C(r2, *G<u32>(((t17 != 0) ? t18 : t17) + 0x10), 0, r3, f0, f1);
            r0 = t20;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<u32>(r4 + 0x7c) = r0;
        t21 = *G<u8>(r4 + 0x88);
        r0 = t21;
        if (t21 != 0) goto L_346288;
    }
    t22 = *G<u32>(r4 + 0x7c);
    r0 = t22;
    if (t22 != 0) {
        t25 = vcallx(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
        *G<u32>(r4 + 0x7c) = r6;
        r1 = 0;
        r0 = t25;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_346288:
    *G<u32>(fr + 0) = r5;
    t26 = (u32)sub_301214(fr + 0);
    return t26;
}

// 0x3462a8: machine-generated draft
GFUNC(0x3462a8, u32, sub_3462A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 4) = r1;
    *G<u32>(r0 + 8) = *G<u32>(r2);
    *G<u8>(r0 + 0xc) = 1;
    return r0;
}

// 0x3462c0: machine-generated draft
// not decompiled yet: sub_29C488, sub_2A4BA0, sub_301214, sub_3033BC
GFUNC(0x3462c0, u32, sub_3462C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t19{}, t2{}, t20{}, t21{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_346334{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(0x5d4c54);
    if (t1 != 0) { t2 = *G<u32>(t1 + 0xc); }
    if ((t1 != 0) && (((t1 != 0) ? t2 : t1) != 0)) { t3 = *G<u32>(((t1 != 0) ? t2 : t1) + 8); }
    t4 = (((t1 != 0) && (((t1 != 0) ? t2 : t1) != 0)) ? t3 : ((t1 != 0) ? t2 : t1));
    *G<u32>(fr + 0) = 0x4cfcb4;
    t5 = (((t1 == 0) || (((t1 != 0) ? t2 : t1) == 0)) ? 0 : t4) + 0x58;
    *G<u8>(fr + 4) = 1;
    *G<u32>(fr + 8) = t5;
    t6 = *G<u8>(t5 + 0x2c);
    r4 = r0;
    r5 = 0x4cfcb4;
    r8 = 0;
    r6 = r1;
    r7 = r2;
    r0 = t5;
    r1 = t6;
    if (t6 != 2) {
        t7 = *G<u8>(r0 + 0x2c);
        r1 = t7;
        if (t7 != 1) goto L_34634c;
        t8 = *G<u32>(r0 + 0x28);
        r1 = t8;
        if (t8 == 0) goto L_34634c;
        t9 = *G<u32>(0x5410cc);
        cnd_346334 = (r1 & ~t9) != 0;
        r2 = t9;
        r1 = r1 & ~t9;
        if (cnd_346334) goto L_34634c;
    }
    t10 = (u32)sub_3033BC(r0, 0, 0, r3);
    t11 = xr.r1;
    r0 = t10;
    r1 = t11;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_34634c:
    t12 = *G<u32>(r4 + 0x98);
    r0 = t12;
    if (t12 != 0) {
        t13 = *G<u8>(r0 + 0x1d);
        r1 = t13;
        if (t13 != 5) goto L_346384;
        t14 = (u32)sub_2A4BA0(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        *G<u32>(r4 + 0x98) = r8;
        r0 = t14;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t15 = *G<u32>(r4 + 0x90);
    r0 = t15;
    if (t15 == 0) goto L_3463a8;
    t16 = *G<u8>(r0 + 0x1d);
    r1 = t16;
    if (t16 == 5) goto L_34639c;
L_346384:
    *G<u32>(fr + 0) = r5;
    t17 = (u32)sub_301214(fr + 0);
    return 0;
L_34639c:
    t19 = (u32)sub_2A4BA0(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(r4 + 0x90) = r8;
    r0 = t19;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_3463a8:
    t20 = (u32)sub_29C488(r4, r6, r7, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0) = r5;
    t21 = (u32)sub_301214(fr + 0);
    return t20;
}

// 0x3463e0: machine-generated draft
// not decompiled yet: sub_2A4BA0, sub_2A74F4, sub_2A759C, sub_2A786C, sub_2A78DC, sub_2FF778, sub_301214, sub_3033BC, sub_337B88, sub_36195C
GFUNC(0x3463e0, u32, sub_3463E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{}, f21{};
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t30{}, t31{}, t32{}, t33{}, t35{}, t37{}, t40{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t50{}, t51{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t60{}, t61{}, t63{}, t64{}, t7{}, t8{}, t9{};
    float t1{}, t2{}, t3{}, t34{}, t38{}, t39{}, t4{}, t5{}, t6{};
    bool cnd_346460{}, cnd_3465f8{};
    const Frame fr(176, 32);   // 144 bytes of locals, 8 stack arguments
    *G<u32>(fr + 144) = a4;
    *G<u32>(fr + 148) = a5;
    *G<u32>(fr + 152) = a6;
    *G<u32>(fr + 156) = a7;
    *G<u32>(fr + 160) = a8;
    *G<u32>(fr + 164) = a9;
    *G<u32>(fr + 168) = a10;
    *G<u32>(fr + 172) = a11;
    *G<u32>(fr + 92) = r0;
    *G<u32>(fr + 96) = r1;
    *G<u32>(fr + 100) = r2;
    *G<u32>(fr + 104) = r3;
    t1 = *G<float>(fr + 0x90);
    t2 = *G<float>(fr + 0x94);
    t3 = *G<float>(fr + 0x98);
    t4 = *G<float>(fr + 0x9c);
    t5 = *G<float>(fr + 0xa0);
    t6 = *G<float>(fr + 0xa4);
    t7 = *G<u32>(0x5d4c54);
    if (t7 != 0) { t8 = *G<u32>(t7 + 0xc); }
    if ((t7 != 0) && (((t7 != 0) ? t8 : t7) != 0)) { t9 = *G<u32>(((t7 != 0) ? t8 : t7) + 8); }
    t10 = (((t7 != 0) && (((t7 != 0) ? t8 : t7) != 0)) ? t9 : ((t7 != 0) ? t8 : t7));
    *G<u32>(fr + 0x24) = 0x4cfcb4;
    t11 = (((t7 == 0) || (((t7 != 0) ? t8 : t7) == 0)) ? 0 : t10) + 0x58;
    *G<u8>(fr + 0x28) = 1;
    *G<u32>(fr + 0x2c) = t11;
    t12 = *G<u8>(t11 + 0x2c);
    r4 = r0;
    r6 = r1;
    r7 = 0;
    r9 = 1;
    r11 = r2;
    r8 = 0x5d4c40;
    r5 = 0x4cfcb4;
    f16 = t1;
    f17 = t2;
    f18 = t3;
    f19 = t4;
    f20 = t5;
    f21 = t6;
    r10 = 0x5410cc;
    r0 = t11;
    r1 = t12;
    if (t12 != 2) {
        t13 = *G<u8>(r0 + 0x2c);
        r1 = t13;
        if (t13 != 1) goto L_346474;
        t14 = *G<u32>(r0 + 0x28);
        r1 = t14;
        if (t14 == 0) goto L_346474;
        t15 = *G<u32>(r10);
        cnd_346460 = (r1 & ~t15) != 0;
        r2 = t15;
        r1 = r1 & ~t15;
        if (cnd_346460) goto L_346474;
    }
    t16 = (u32)sub_3033BC(r0, 0, 0, r3);
    t17 = xr.r1;
    r0 = t16;
    r1 = t17;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_346474:
    t18 = *G<u32>(r4 + 0x98);
    r0 = t18;
    if (t18 != 0) {
        t19 = *G<u8>(r0 + 0x1d);
        r1 = t19;
        if (t19 != 5) goto L_3464f8;
        t20 = (u32)sub_2A4BA0(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        *G<u32>(r4 + 0x98) = r7;
        r0 = t20;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t21 = *G<u32>(r4 + 0x90);
    r0 = t21;
    if (t21 != 0) {
        t22 = *G<u8>(r0 + 0x1d);
        r1 = t22;
        if (t22 != 5) goto L_3464f8;
        t23 = (u32)sub_2A4BA0(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        *G<u32>(r4 + 0x90) = r7;
        r0 = t23;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t24 = *G<u32>(r4 + 0x94);
    r0 = t24;
    if (t24 != 0) {
        t25 = *G<u8>(r0 + 0x1d);
        r1 = t25;
        if (t25 != 5) goto L_3464f8;
        t26 = (u32)sub_2A4BA0(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        *G<u32>(r4 + 0x94) = r7;
        r0 = t26;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t27 = (u32)sub_2A78DC(r6, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    r0 = t27;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t27 != 0) {
        t28 = *G<u32>(r4 + 0x70);
        r0 = t28;
        if (t28 == 0) goto L_346518;
        goto L_34653c;
    }
L_3464f8:
    *G<u32>(fr + 0x24) = r5;
    t29 = (u32)sub_301214(fr + 0x24);
    t30 = xr.r1;
    r0 = 0;
    r1 = t30;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_346508:
    return r0;
L_346518:
    t31 = (u32)sub_2FF778(0x48, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    r0 = t31;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t31 != 0) {
        t32 = (u32)sub_337B88(r0, 0, 0, r3, f0, f1);
        r2 = 0;
        r1 = 0;
        r0 = t32;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4 + 0x70) = r0;
L_34653c:
    t33 = *G<u32>(r4 + 0x9c);
    if (t33 == 0) { t34 = *G<float>(r4 + 0x6c); }
    if (t33 == 0) { *G<float>(r4 + 0x9c) = ((t33 == 0) ? t34 : f0); }
    t35 = (u32)sub_2FF778(0x3d8, 0, r2, r3, ((t33 == 0) ? t34 : f0), f1, 0, 0, f2, f3);
    *G<u32>(fr + 0x34) = t35;
    if (t35 == 0) { *G<u32>(r4 + 0x90) = t35; }
    r0 = t35;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t35 != 0) {
        t37 = (u32)sub_2A759C(fr + 0x38, *G<u32>(fr + 0x68), 0, r3, f0, f1);
        t38 = *G<float>(r4 + 0x9c);
        t39 = *G<float>(r4 + 0x8c);
        *G<float>(fr + 0x1c) = t38;
        *G<float>(fr + 0x20) = t39;
        *G<float>(fr + 4) = f16;
        *G<float>(fr + 8) = f17;
        *G<float>(fr + 0xc) = f18;
        *G<float>(fr + 0x10) = f19;
        *G<float>(fr + 0x14) = f20;
        *G<float>(fr + 0x18) = f21;
        *G<u32>(fr + 0) = fr + 0x38;
        t40 = *G<u32>(r6 + 0x40);
        t42 = (u32)sub_36195C(*G<u32>(fr + 0x34), t40, r4, r11, t39, t38, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28), *G<u32>(fr + 32));
        *G<u32>(r4 + 0x90) = t42;
        t43 = (u32)sub_2A74F4(fr + 0x38, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r1 = 0;
        r0 = t43;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t44 = *G<u32>(r4 + 0x90);
    t45 = *G<u8>(0x54cc54);
    r0 = t45;
    r6 = t44;
    if (t45 != 0) {
        *G<u32>(fr + 0) = r5;
        *G<u8>(fr + 4) = r9;
        *G<u32>(fr + 8) = 0x5fb3dc;
        t46 = *G<u8>(0x5fb408);
        r0 = 0x5fb3dc;
        r1 = t46;
        if (t46 != 2) {
            t47 = *G<u8>(r0 + 0x2c);
            r1 = t47;
            if (t47 != 1) goto L_34660c;
            t48 = *G<u32>(r0 + 0x28);
            r1 = t48;
            if (t48 == 0) goto L_34660c;
            t49 = *G<u32>(r10);
            cnd_3465f8 = (r1 & ~t49) != 0;
            r2 = t49;
            r1 = r1 & ~t49;
            if (cnd_3465f8) goto L_34660c;
        }
        t50 = (u32)sub_3033BC(r0, 0, 0, r3);
        t51 = xr.r1;
        r0 = t50;
        r1 = t51;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_34660c:
        *G<u16>(r6 + 4) = *G<u16>(r6 + 4) + 1;
        *G<u32>(fr + 0) = r5;
        t53 = (u32)sub_301214(fr + 0);
        t54 = xr.r1;
        r0 = t53;
        r1 = t54;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t55 = *G<u16>(r6 + 4);
        *G<u16>(r6 + 4) = t55 + 1;
        r0 = t55 + 1;
    }
    t56 = *G<u32>(r8 + 0x14);
    t57 = *G<u32>(r4 + 0x90);
    if (t56 != 0) { t58 = *G<u32>(t56 + 0xc); }
    if ((t56 != 0) && (((t56 != 0) ? t58 : t56) != 0)) { t59 = *G<u32>(((t56 != 0) ? t58 : t56) + 8); }
    t60 = (((t56 != 0) && (((t56 != 0) ? t58 : t56) != 0)) ? t59 : ((t56 != 0) ? t58 : t56));
    t61 = (u32)sub_2A786C((((t56 == 0) || (((t56 != 0) ? t58 : t56) == 0)) ? r7 : t60), t57, 0, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0x24) = r5;
    t63 = (u32)sub_301214(fr + 0x24);
    t64 = xr.r1;
    r0 = 1;
    r1 = t64;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_346508;
}

// 0x346688: machine-generated draft
// not decompiled yet: sub_29C3B8, sub_29C3C8, sub_29DF18, sub_2A332C
GFUNC(0x346688, u32, sub_346688, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t3{}, t4{};
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0) = 0x4ce4d0;
    *G<u8>(r0 + 0xc) = 0;
    t1 = (u32)sub_2A332C(r0 + 0x10, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(t1 + 0x5c) = 0x7530;
    *G<u32>(t1 + 0x8c) = 0;
    *G<u32>(t1 + 0x60) = 0;
    t2 = (u32)sub_29C3C8(0, 0, 0, 0);
    t3 = (u32)sub_29DF18(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t4 = (u32)sub_29C3B8();
    *G<u16>(t1 + 0x64) = t4;
    *G<u8>(t1 + 0x66) = 0;
    *G<u32>(t1 + 0x68) = 1;
    *G<u32>(t1 + 0x6c) = 0;
    *G<u8>(t1 + 0x78) = 0;
    *G<u32>(t1 + 0x70) = 0;
    *G<u32>(t1 + 0x74) = 0;
    *G<u32>(t1 + 0x7c) = 0;
    *G<u32>(t1 + 0x80) = 0;
    *G<u32>(t1 + 0x84) = 0;
    *G<u32>(t1 + 0x88) = 0;
    *G<u32>(t1 + 0x58) = 0;
    return t1 - 0x10;
}
