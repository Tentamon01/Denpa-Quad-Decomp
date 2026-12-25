// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x1ceab4: machine-generated draft
// not decompiled yet: sub_1B8FB8, sub_1B9014, sub_1B9120, sub_1B9F5C, sub_1BA650, sub_1D515C, sub_1DC024, sub_1DE8A8, sub_20BDE8, sub_23698C, sub_236FA0, sub_2731EC
GFUNC(0x1ceab4, u32, sub_1CEAB4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f2{}, f3{}, f16{};
    u32 t10{}, t11{}, t12{}, t13{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t42{}, t43{}, t44{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t6{}, t8{}, t9{};
    bool cnd_1cee44{}, cnd_1ceee8{};
    u32 fl_1ceb10a{}, fl_1ceb10b{}, fl_1cec10a{}, fl_1cec10b{}, fl_1ceda0a{}, fl_1ceda0b{};
    const Frame fr(100, 4);   // 96 bytes of locals, 1 stack arguments
    *G<u32>(fr + 96) = a4;
    *G<u32>(fr + 44) = r0;
    *G<u32>(fr + 48) = r1;
    *G<u32>(fr + 52) = r2;
    *G<u32>(fr + 56) = r3;
    t2 = (u32)HAND(Party_Member(*G<u32>(0x2efa10), 0));
    HAND(Ptr_Destroy(t2));
    *G<u32>(r0 + 0x6178) = 0;
    *G<u32>(r0 + 0x617c) = 0;
    t3 = *G<u32>(fr + 0x30);
    r1 = 0;
    r5 = r0;
    r6 = r2;
    r7 = r3;
    r11 = 0x2efa10;
    r14 = 0;
    r4 = r0 + 0x6000;
    r10 = 0;
    r8 = 0x2ec8d0;
    f16 = 0.0f;
    r9 = 1;
    r0 = t3;
    r2 = 0;
    r3 = 0;
    if (t3 != 0) {
        if (r0 != 1) goto L_1cee1c;
        t4 = (u32)sub_1DE8A8(r5, 0, r6);
        t5 = *G<u16>(t4 + 0x8a);
        t6 = *G<u32>(r8);
        t8 = *G<u32>(*G<u32>(t6 + 0x49c));
        if (t8 > (t5 & 0xff)) { *G<u32>(t6 + 0x4a4) = t5 & 0xff; }
        if (t8 > (t5 & 0xff)) { *G<u8>(t6 + 0x4ac) = r9; }
        t9 = (u32)HAND(Cursor_ElementAddr(t6 + 0x498, ((t8 <= (t5 & 0xff)) ? 0xffffffff : (t5 & 0xff))));
        *G<u32>(t6 + 0x4a8) = t9;
        t10 = *G<u8>(t9 + 0x2a);
        fl_1ceb10a = t10;
        fl_1ceb10b = 8;
        r0 = t10;
        r2 = 0;
        r1 = ((t10 == 8) ? 0x1fbd2400 : 0xd1fe7800);
        r3 = 0;
        r14 = 0;
        r6 = t6 + 0x498;
        if (t10 != 8) {
            if ((s32)fl_1ceb10a >= (s32)fl_1ceb10b) goto L_1cebf4;
            if (r0 != 1) {
                r1 = ((r0 == 2) ? 0xdb509c00 : r1);
                if (r0 != 2) {
                    r1 = ((r0 == 4) ? 0xe79bac00 : r1);
                    if (r0 != 4) {
                        r1 = ((r0 == 6) ? 0xf93ba400 : r1);
                    }
                }
            }
        }
    L_1ceb98:
        *G<u32>(fr + 4) = r1;
        t11 = (u32)HAND(Game_Alloc_B(0x30));
        r0 = t11;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t11 != 0) {
            *G<u32>(fr + 0) = r9;
            t12 = (u32)sub_1B9F5C(r0, fr + 4, 1, 0xe6e37a88, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r0 = t12;
            r14 = 0;
        }
        *G<u32>(r4 + 0x17c) = r0;
        *G<u32>(r0 + 0x28) = r7;
        t13 = (u32)sub_1B9120(0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        t15 = (u32)HAND(Party_Member(*G<u32>(r11), 0));
        t16 = *G<u32>(r4 + 0x17c);
        r0 = t15;
        r1 = t16;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = f16;
        goto L_1cee18;
    L_1cebf4:
        r1 = ((r0 == 0xa) ? 0x8626c00 : r1);
        if (r0 == 0xa) goto L_1ceb98;
        r1 = (((r0 == 0x10) || (r0 == 0x14)) ? 0x956a1000 : r1);
        goto L_1ceb98;
    }
    t17 = (u32)sub_1DE8A8(r5, 0, r6);
    t18 = *G<u16>(t17 + 0x8a);
    t19 = *G<u32>(r8);
    t21 = *G<u32>(*G<u32>(t19 + 0x49c));
    if (t21 > (t18 & 0xff)) { *G<u32>(t19 + 0x4a4) = t18 & 0xff; }
    if (t21 > (t18 & 0xff)) { *G<u8>(t19 + 0x4ac) = r9; }
    t22 = (u32)HAND(Cursor_ElementAddr(t19 + 0x498, ((t21 <= (t18 & 0xff)) ? 0xffffffff : (t18 & 0xff))));
    *G<u32>(t19 + 0x4a8) = t22;
    t23 = *G<u8>(t22 + 0x2a);
    fl_1cec10a = t23;
    fl_1cec10b = 8;
    r0 = ((t23 == 8) ? 0xf9221c00 : 0xd6e36c00);
    r2 = 0;
    r1 = t23;
    r3 = 0;
    r14 = 0;
    r6 = t19 + 0x498;
    r8 = t22;
    if (t23 != 8) {
        if ((s32)fl_1cec10a >= (s32)fl_1cec10b) goto L_1cecd8;
        if (!((r1 == 1) || (r1 == 2))) {
            r0 = ((r1 == 4) ? 0xf1220400 : r0);
            if (r1 != 4) {
                r0 = ((r1 == 6) ? 0xda4fe400 : r0);
            }
        }
    }
L_1cec94:
    *G<u32>(fr + 0x10) = r0;
    t24 = (u32)HAND(Game_Alloc_B(0x30));
    r1 = 0;
    r0 = t24;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t24 != 0) {
        *G<u32>(fr + 0) = r9;
        t25 = (u32)sub_1B9F5C(r0, fr + 0x10, 1, 0xe6e37a88, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t25;
        r14 = 0;
    }
    *G<u32>(r4 + 0x17c) = r0;
    if (r7 != 0) { *G<u32>(r0 + 0x28) = r7; }
    if (r7 != 0) goto L_1ced44;
    goto L_1cecf4;
L_1cecd8:
    r0 = ((r1 == 0xa) ? 0xf6448c00 : r0);
    if (r1 == 0xa) goto L_1cec94;
    r0 = (((r1 == 0x10) || (r1 == 0x14)) ? 0xee6cf000 : r0);
    goto L_1cec94;
L_1cecf4:
    t26 = *G<u8>(0x1ead + r5);
    r0 = t26;
    if ((s32)t26 <= (s32)0) goto L_1cef24;
    t27 = *G<u32>(0x1ee0 + r5);
    if (t27 != 0) { t28 = *G<u32>(t27 + 4); }
    r0 = ((t27 != 0) ? t28 : t27);
    if (t27 == 0) goto L_1cef24;
L_1ced18:
    t29 = *G<u32>(r0 + 0x10);
    *G<u32>(fr + 0x18) = *G<u32>(t29 + 0x18);
    *G<u32>(fr + 0x1c) = *G<u32>(t29 + 0x1c);
    *G<float>(fr + 0x14) = f16;
    t33 = (u32)sub_20BDE8(*G<u32>(r4 + 0x17c) + 0x1c, fr + 0x14);
    t34 = xr.r1;
    f0 = f16;
    r0 = t33;
    r1 = t34;
    r2 = 0;
    r14 = 0;
L_1ced44:
    t35 = *G<u32>(r8 + 0x18);
    *G<float>(fr + 4) = f16;
    *G<float>(fr + 8) = (float)((t35 << 0x16) >> 0x16);
    *G<float>(fr + 0xc) = (float)((t35 << 0xc) >> 0x16);
    t36 = (u32)HAND(Game_Alloc_B(0x18));
    r0 = t36;
    f0 = (float)((t35 << 0x16) >> 0x16);
    r2 = 0;
    r1 = 0;
    f1 = (float)((t35 << 0xc) >> 0x16);
    r3 = 0;
    r14 = 0;
    r7 = ((t36 == 0) ? 0 : r7);
    if (t36 != 0) {
        t37 = *G<u32>(fr + 0x60);
        t38 = (u32)sub_2731EC(r0, t37, fr + 4);
        r1 = t37;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r0 = t38;
        r7 = t38;
    }
    t39 = (u32)HAND(Game_Alloc_B(0x18));
    fl_1ceda0a = t39;
    fl_1ceda0b = 0;
    r1 = 0;
    r0 = t39;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = ((t39 == 0) ? 0 : r6);
    if (t39 != 0) {
        t40 = (u32)sub_236FA0(r0, 2);
        r1 = 0;
        r0 = t40;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = t40;
    }
    *G<u32>(fr + 0) = r10;
    t42 = (u32)sub_23698C(r6, 0, *G<u32>(r4 + 0x17c), 0xf707, 0.0f, 0.0f, *G<u32>(fr + 0));
    *G<u32>(fr + 0) = r10;
    t43 = (u32)sub_23698C(r6, 1, r7, 0x70, 0.0f, 0.0f, *G<u32>(fr + 0));
    t44 = (u32)sub_1B9120(0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    t46 = (u32)HAND(Party_Member(*G<u32>(r11), 0));
    r2 = 0;
    r3 = 0;
    r1 = r6;
    r0 = t46;
    r14 = 0;
    f0 = f16;
L_1cee18:
    t47 = (u32)sub_1DC024(r0, r1, r2, r3, f0);
    r0 = t47;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_1cee1c:
    t48 = (u32)sub_1B9014(r5, 1, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
    t49 = *G<u8>(r5 + 0x1ead);
    r1 = 0;
    r0 = t49;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = r5 + 0x1ead;
    r7 = 1;
    r4 = 0;
    if ((s32)t49 > (s32)0) {
    L_1cee44:
        t50 = *G<u32>((r5 + (r4 << 2)) + 0x1ee0);
        if (t50 != 0) { t51 = (u32)sub_1BA650(t50, ((t50 != 0) ? r7 : r1)); }
        t52 = *G<u8>(r6);
        cnd_1cee44 = (s32)t52 > (s32)(r4 + 1);
        r0 = t52;
        r1 = ((t50 != 0) ? r7 : r1);
        r4 = r4 + 1;
        if (cnd_1cee44) goto L_1cee44;
    }
    t53 = *G<u8>(r5 + 0x1eac);
    r7 = r5 + 0x1eac;
    r6 = 1;
    r0 = t53;
    r4 = 0;
    if ((s32)t53 > (s32)0) {
    L_1cee8c:
        r0 = (r5 + (r4 << 2)) + 0x1ec0;
        goto L_1ceee8;
    L_1ceee8:
        t54 = *G<u32>(r0);
        if (t54 != 0) { t55 = (u32)sub_1BA650(t54, ((t54 != 0) ? r6 : r1)); }
        t56 = *G<u8>(r7);
        cnd_1ceee8 = (s32)t56 > (s32)(r4 + 1);
        r0 = t56;
        r1 = ((t54 != 0) ? r6 : r1);
        r4 = r4 + 1;
        if (cnd_1ceee8) goto L_1cee8c;
    }
    t57 = (u32)sub_1D515C(r5);
    return sub_1B8FB8(0, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
L_1cef24:
    r0 = r10;
    goto L_1ced18;
}

// 0x1cef2c: machine-generated draft
// not decompiled yet: sub_1B8FB8, sub_1B9014, sub_1B9120, sub_1BA1BC, sub_1BA650, sub_1BA6A0
GFUNC(0x1cef2c, u32, sub_1CEF2C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_1cefe8{}, cnd_1cf030{};
    const Frame fr(48);   // 48 bytes of locals
    r5 = r0;
    r8 = r1;
    r6 = 0x9c40f000;
    f16 = f0;
    r9 = r0 + 0x1ead;
    r7 = 0;
    r10 = ((r0 + 0x20) + (r1 << 2)) + 0x1ec0;
    r0 = (r0 + 0x20) + (r1 << 2);
    if ((s32)r1 >= (s32)8) goto L_1cf094;
    if ((s32)r8 < (s32)0) goto L_1cf094;
    t1 = *G<u8>(r9);
    r1 = t1;
    if ((s32)t1 <= (s32)r8) goto L_1cf094;
    t2 = *G<u32>(r10);
    if (t2 != 0) { t3 = *G<u32>(t2 + 4); }
    r0 = t2;
    r4 = ((t2 != 0) ? t3 : r4);
    if (t2 == 0) goto L_1cf094;
L_1cef8c:
    t4 = (u32)sub_1B9120(r6, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0) = r7;
    t5 = (u32)sub_1BA6A0(r5, r6, r4, 0, f16, 0.0f, *G<u32>(fr + 0));
    t6 = (u32)sub_1B9014(r5, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t7 = *G<u32>(0x617c + r5);
    if (t7 != 0) { t8 = (u32)sub_1BA1BC(t7, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    t9 = *G<u8>(r5 + 0x1ead);
    r0 = t9;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = r5 + 0x1ead;
    r6 = 0;
    r4 = 0;
    if ((s32)t9 > (s32)0) {
    L_1cefe8:
        t10 = *G<u32>((r5 + (r4 << 2)) + 0x1ee0);
        if (t10 != 0) { t11 = (u32)sub_1BA650(t10, ((t10 != 0) ? r6 : r1)); }
        t12 = *G<u8>(r7);
        cnd_1cefe8 = (s32)t12 > (s32)(r4 + 1);
        r0 = t12;
        r1 = ((t10 != 0) ? r6 : r1);
        r4 = r4 + 1;
        if (cnd_1cefe8) goto L_1cefe8;
    }
    t13 = *G<u8>(r5 + 0x1eac);
    r6 = r5 + 0x1eac;
    r7 = 0;
    r0 = t13;
    r4 = 0;
    if ((s32)t13 > (s32)0) {
    L_1cf030:
        t14 = *G<u32>((r5 + (r4 << 2)) + 0x1ec0);
        if (t14 != 0) { t15 = (u32)sub_1BA650(t14, ((t14 != 0) ? r7 : r1)); }
        t16 = *G<u8>(r6);
        cnd_1cf030 = (s32)t16 > (s32)(r4 + 1);
        r0 = t16;
        r1 = ((t14 != 0) ? r7 : r1);
        r4 = r4 + 1;
        if (cnd_1cf030) goto L_1cf030;
    }
    if ((s32)r8 < (s32)8) {
        if ((s32)r8 >= (s32)0) {
            t17 = *G<u8>(r9);
            if ((s32)t17 > (s32)r8) { t18 = *G<u32>(r10); }
            r0 = (((s32)t17 > (s32)r8) ? t18 : t17);
            if ((s32)t17 > (s32)r8) goto L_1cf07c;
        }
    }
    r0 = 0;
L_1cf07c:
    t19 = (u32)sub_1BA650(r0, 1);
    return sub_1B8FB8(0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
L_1cf094:
    r4 = r7;
    goto L_1cef8c;
}

// 0x1cf0a4: machine-generated draft
// not decompiled yet: sub_1B8FB8, sub_1B9014, sub_1B9120, sub_1BA1BC, sub_1BA650, sub_1BA6A0, sub_20BDE8
GFUNC(0x1cf0a4, u32, sub_1CF0A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t3{}, t7{}, t9{};
    bool cnd_1cf1a4{}, cnd_1cf1ec{};
    u32 fl_1cf0a4a{}, fl_1cf0a4b{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u8>(r0 + 0x618e);
    fl_1cf0a4a = t1;
    fl_1cf0a4b = 0x14;
    r6 = r0 + 0x6000;
    r5 = r0;
    r4 = ((t1 == 0x14) ? 0x2ba1b800 : 0x4520b400);
    f16 = f0;
    r0 = t1;
    if (t1 != 0x14) {
        if ((s32)fl_1cf0a4a <= (s32)fl_1cf0a4b) {
            if (r0 == 2) goto L_1cf114;
            r4 = ((r0 == 8) ? 0x461da400 : r4);
            if (r0 == 8) goto L_1cf114;
            r4 = ((r0 == 0xe) ? 0x6be92000 : r4);
        } else {
            r4 = ((r0 == 0x15) ? 0xbc497000 : r4);
            if (r0 != 0x15) {
                r4 = ((r0 == 0x16) ? 0x38236800 : r4);
                if (r0 != 0x16) {
                    r4 = ((r0 == 0x1a) ? 0x7e01e000 : r4);
                }
            }
        }
    }
L_1cf114:
    t2 = (u32)sub_1B9120(r4, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0) = 0;
    t3 = (u32)sub_1BA6A0(r5, r4, 0, 0, f16, 0.0f, *G<u32>(fr + 0));
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 0.0f;
    *G<float>(fr + 0xc) = -250.0f;
    *G<u32>(fr + 0xc) = *G<u32>(*G<u32>(0x2ec780) + 0x60);
    t7 = (u32)sub_20BDE8(*G<u32>(r6 + 0x17c) + 0x1c, fr + 4);
    t9 = *G<u32>(r6 + 0x17c);
    if (t9 != 0) { t10 = (u32)sub_1BA1BC(t9, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    t11 = (u32)sub_1B9014(r5, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t12 = *G<u8>(r5 + 0x1ead);
    r0 = t12;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = r5 + 0x1ead;
    r7 = 0;
    r4 = 0;
    if ((s32)t12 > (s32)0) {
    L_1cf1a4:
        t13 = *G<u32>((r5 + (r4 << 2)) + 0x1ee0);
        if (t13 != 0) { t14 = (u32)sub_1BA650(t13, ((t13 != 0) ? r7 : r1)); }
        t15 = *G<u8>(r6);
        cnd_1cf1a4 = (s32)t15 > (s32)(r4 + 1);
        r0 = t15;
        r1 = ((t13 != 0) ? r7 : r1);
        r4 = r4 + 1;
        if (cnd_1cf1a4) goto L_1cf1a4;
    }
    t16 = *G<u8>(r5 + 0x1eac);
    r7 = r5 + 0x1eac;
    r6 = 1;
    r0 = t16;
    r4 = 0;
    if ((s32)t16 > (s32)0) {
    L_1cf1ec:
        t17 = *G<u32>((r5 + (r4 << 2)) + 0x1ec0);
        if (t17 != 0) { t18 = (u32)sub_1BA650(t17, ((t17 != 0) ? r6 : r1)); }
        t19 = *G<u8>(r7);
        cnd_1cf1ec = (s32)t19 > (s32)(r4 + 1);
        r0 = t19;
        r1 = ((t17 != 0) ? r6 : r1);
        r4 = r4 + 1;
        if (cnd_1cf1ec) goto L_1cf1ec;
    }
    t20 = (u32)sub_1B8FB8(0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return t20;
}

// 0x1cf250: machine-generated draft
// not decompiled yet: sub_1D5478, sub_20AA5C
GFUNC(0x1cf250, u32, sub_1CF250, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{};
    u32 t1{}, t10{}, t16{}, t17{}, t18{}, t6{}, t8{};
    float t2{}, t3{}, t4{};
    const Frame fr(52, 12);   // 40 bytes of locals, 3 stack arguments
    *G<u32>(fr + 40) = a4;
    *G<u32>(fr + 44) = a5;
    *G<u32>(fr + 48) = a6;
    t1 = *G<u32>(r0 + 4);
    t2 = *G<float>(fr + 0x28);
    t3 = *G<float>(fr + 0x2c);
    t4 = *G<float>(fr + 0x30);
    r4 = r0;
    r5 = r1;
    r6 = r3;
    f19 = t2;
    f18 = t3;
    f20 = t4;
    r0 = t1;
    if (t1 != 0) {
        *G<float>((r4 + ((u32)*G<u8>(r4 + 0x21b) << 2)) + 0x21c) = u2f(ftos((1.0f + (float)(s32)(((s32)r2 < (s32)0) ? 0 : r2) * 0.5f)));
        t6 = *G<u8>(r4 + 0x21b);
        t8 = (u32)sub_20AA5C(*G<u32>(r4 + 0x30c) + (t6 << 3));
        t10 = *G<u8>(r4 + 0x21b);
        *G<u16>(*G<u32>(r4 + 0x30c) + (t10 << 3)) = r5;
        *G<u32>((r4 + ((u32)*G<u8>(r4 + 0x21b) << 2)) + 0x26c) = r6;
        *G<float>((r4 + ((u32)*G<u8>(r4 + 0x21b) << 2)) + 0x294) = f19;
        *G<float>((r4 + ((u32)*G<u8>(r4 + 0x21b) << 2)) + 0x2bc) = f18;
        *G<float>((r4 + ((u32)*G<u8>(r4 + 0x21b) << 2)) + 0x2e4) = f20;
        t16 = (u32)sub_1D5478(r4, 1);
        t17 = *G<u8>(r4 + 0x21b);
        *G<float>((r4 + (t17 << 2)) + 0x244) = u2f(ftos((1.0f + (float)(s32)(t16 + 0xf) * 0.5f)));
        t18 = *G<u8>(r4 + 0x21b);
        *G<u8>(r4 + 0x21b) = (t18 + 1) & 0xff;
        if (((t18 + 1) & 0xff) >= 0xa) { *G<u8>(r4 + 0x21b) = ((((t18 + 1) & 0xff) >= 0xa) ? 0 : ((t18 + 1) & 0xff)); }
        f0 = u2f(ftos((1.0f + (float)(s32)(t16 + 0xf) * 0.5f)));
        f16 = 1.0f + (float)(s32)(t16 + 0xf) * 0.5f;
        f17 = 0.5f;
        r0 = ((((t18 + 1) & 0xff) >= 0xa) ? 0 : ((t18 + 1) & 0xff));
        f1 = (float)(s32)(((s32)r2 < (s32)0) ? 0 : r2);
        r1 = t17;
        r14 = 0;
        r3 = 0;
        r2 = 0;
    }
    return r0;
}

// 0x1cf354: machine-generated draft
// not decompiled yet: sub_1D5478, sub_204FEC
GFUNC(0x1cf354, u32, sub_1CF354, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6)) {
    u32 r4{}, r5{}, r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{};
    u32 t1{}, t13{}, t14{}, t15{}, t6{}, t8{};
    float t2{}, t3{}, t4{};
    const Frame fr(52, 12);   // 40 bytes of locals, 3 stack arguments
    *G<u32>(fr + 40) = a4;
    *G<u32>(fr + 44) = a5;
    *G<u32>(fr + 48) = a6;
    t1 = *G<u32>(r0 + 4);
    t2 = *G<float>(fr + 0x28);
    t3 = *G<float>(fr + 0x2c);
    t4 = *G<float>(fr + 0x30);
    r4 = r0;
    r5 = r3;
    f19 = t2;
    f18 = t3;
    f20 = t4;
    r0 = t1;
    if (t1 != 0) {
        *G<float>((r4 + ((u32)*G<u8>(r4 + 0x21b) << 2)) + 0x21c) = u2f(ftos((1.0f + (float)(s32)(((s32)r2 < (s32)0) ? 0 : r2) * 0.5f)));
        t6 = *G<u8>(r4 + 0x21b);
        t8 = (u32)sub_204FEC(*G<u32>(r4 + 0x30c) + (t6 << 3), r1);
        *G<u32>((r4 + ((u32)*G<u8>(r4 + 0x21b) << 2)) + 0x26c) = r5;
        *G<float>((r4 + ((u32)*G<u8>(r4 + 0x21b) << 2)) + 0x294) = f19;
        *G<float>((r4 + ((u32)*G<u8>(r4 + 0x21b) << 2)) + 0x2bc) = f18;
        *G<float>((r4 + ((u32)*G<u8>(r4 + 0x21b) << 2)) + 0x2e4) = f20;
        t13 = (u32)sub_1D5478(r4, 1);
        t14 = *G<u8>(r4 + 0x21b);
        *G<float>((r4 + (t14 << 2)) + 0x244) = u2f(ftos((1.0f + (float)(s32)(t13 + 0xf) * 0.5f)));
        t15 = *G<u8>(r4 + 0x21b);
        *G<u8>(r4 + 0x21b) = (t15 + 1) & 0xff;
        if (((t15 + 1) & 0xff) >= 0xa) { *G<u8>(r4 + 0x21b) = ((((t15 + 1) & 0xff) >= 0xa) ? 0 : ((t15 + 1) & 0xff)); }
        f0 = u2f(ftos((1.0f + (float)(s32)(t13 + 0xf) * 0.5f)));
        f16 = 1.0f + (float)(s32)(t13 + 0xf) * 0.5f;
        f17 = 0.5f;
        r0 = ((((t15 + 1) & 0xff) >= 0xa) ? 0 : ((t15 + 1) & 0xff));
        f1 = (float)(s32)(((s32)r2 < (s32)0) ? 0 : r2);
        r3 = 0;
        r14 = 0;
        r1 = t14;
        r2 = 0;
    }
    return r0;
}

// 0x1cf444: machine-generated draft
// not decompiled yet: sub_1B8FB8, sub_1B9014, sub_1B9120, sub_1BA1BC, sub_1BA54C, sub_1BA650, sub_1BA6A0, sub_1D515C, sub_1DE8A8
GFUNC(0x1cf444, u32, sub_1CF444, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_1cf57c{}, cnd_1cf5bc{};
    u32 fl_1cf444a{}, fl_1cf444b{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = (u32)sub_1DE8A8(r0, 0, r1);
    t2 = *G<u16>(t1 + 0x8a);
    t3 = *G<u32>(0x2ec8d0);
    t5 = *G<u32>(*G<u32>(t3 + 0x49c));
    if (t5 > (t2 & 0xff)) { *G<u32>(t3 + 0x4a4) = t2 & 0xff; }
    if (t5 > (t2 & 0xff)) { *G<u8>(t3 + 0x4ac) = ((t5 > (t2 & 0xff)) ? 1 : t5); }
    t6 = (u32)HAND(Cursor_ElementAddr(t3 + 0x498, ((t5 <= (t2 & 0xff)) ? 0xffffffff : (t2 & 0xff))));
    *G<u32>(t3 + 0x4a8) = t6;
    t7 = *G<u8>(t6 + 0x2a);
    fl_1cf444a = t7;
    fl_1cf444b = 8;
    r2 = 0;
    r8 = r1;
    r5 = r0;
    f16 = f0;
    r3 = 0;
    r14 = 0;
    r4 = ((t7 == 8) ? 0x8de3bc00 : 0xf597c800);
    r1 = 0;
    r0 = t7;
    if (t7 != 8) {
        if ((s32)fl_1cf444a > (s32)fl_1cf444b) goto L_1cf63c;
        if (!((r0 == 1) || (r0 == 2))) {
            r4 = ((r0 == 4) ? 0xf4f94800 : r4);
            if (r0 != 4) {
                r4 = ((r0 == 6) ? 0x3ee77400 : r4);
            }
        }
    }
L_1cf4e0:
    r0 = r5 + (r8 << 2);
    r7 = r5 + 0x1eac;
    r10 = 0;
    r9 = (r5 + (r8 << 2)) + 0x1ec0;
    if ((s32)r8 >= (s32)8) goto L_1cf658;
    if ((s32)r8 < (s32)0) goto L_1cf658;
    t8 = *G<u8>(r7);
    r1 = t8;
    if ((s32)t8 <= (s32)r8) goto L_1cf658;
    t9 = *G<u32>(r9);
    if (t9 != 0) { t10 = *G<u32>(t9 + 4); }
    r0 = t9;
    r6 = ((t9 != 0) ? t10 : r6);
    if (t9 == 0) goto L_1cf658;
L_1cf520:
    t11 = (u32)sub_1B9120(r4, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0) = r10;
    t12 = (u32)sub_1BA6A0(r5, r4, r6, 0, f16, 0.0f, *G<u32>(fr + 0));
    t13 = (u32)sub_1B9014(r5, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t14 = *G<u32>(0x617c + r5);
    if (t14 != 0) { t15 = (u32)sub_1BA1BC(t14, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    t16 = *G<u8>(r5 + 0x1ead);
    r0 = t16;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = r5 + 0x1ead;
    r10 = 0;
    r4 = 0;
    if ((s32)t16 > (s32)0) {
    L_1cf57c:
        t17 = *G<u32>((r5 + (r4 << 2)) + 0x1ee0);
        if (t17 != 0) { t18 = (u32)sub_1BA650(t17, ((t17 != 0) ? r10 : r1)); }
        t19 = *G<u8>(r6);
        cnd_1cf57c = (s32)t19 > (s32)(r4 + 1);
        r0 = t19;
        r1 = ((t17 != 0) ? r10 : r1);
        r4 = r4 + 1;
        if (cnd_1cf57c) goto L_1cf57c;
    }
    t20 = *G<u8>(r7);
    r0 = t20;
    r6 = 0;
    r4 = 0;
    if ((s32)t20 > (s32)0) {
    L_1cf5bc:
        t21 = *G<u32>((r5 + (r4 << 2)) + 0x1ec0);
        if (t21 != 0) { t22 = (u32)sub_1BA650(t21, ((t21 != 0) ? r6 : r1)); }
        t23 = *G<u8>(r7);
        cnd_1cf5bc = (s32)t23 > (s32)(r4 + 1);
        r0 = t23;
        r1 = ((t21 != 0) ? r6 : r1);
        r4 = r4 + 1;
        if (cnd_1cf5bc) goto L_1cf5bc;
    }
    if ((s32)r8 < (s32)8) {
        if ((s32)r8 >= (s32)0) {
            t24 = *G<u8>(r7);
            if ((s32)t24 > (s32)r8) { t25 = *G<u32>(r9); }
            r0 = t24;
            r4 = (((s32)t24 > (s32)r8) ? t25 : r4);
            if ((s32)t24 > (s32)r8) goto L_1cf608;
        }
    }
    r4 = 0;
L_1cf608:
    t26 = (u32)sub_1BA650(r4, 1);
    t27 = (u32)sub_1BA54C(r4, 0);
    t28 = (u32)sub_1D515C(r5);
    return sub_1B8FB8(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
L_1cf63c:
    r4 = ((r0 == 0xa) ? 0xd32d7000 : r4);
    if (r0 == 0xa) goto L_1cf4e0;
    r4 = (((r0 == 0x10) || (r0 == 0x14)) ? 0xe1fb0c00 : r4);
    goto L_1cf4e0;
L_1cf658:
    r6 = r10;
    goto L_1cf520;
}

// 0x1cf680: machine-generated draft
// not decompiled yet: sub_18B014, sub_1CA3A0, sub_1CF728
GFUNC(0x1cf680, u32, sub_1CF680, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = (u32)sub_18B014(r0 + 8, 0, 0, r3, 0.0f, f1, 0, 0, f2, f3);
    t2 = (u32)sub_1CA3A0(r0 + 8);
    t3 = *G<u16>(r0 + 0x1b2);
    r4 = r0;
    r1 = t3;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = r0 + 0x108;
    if (t3 != 0) {
        t4 = *G<u16>(r0 + 0xb4);
        r2 = t4;
        if (r1 <= t4) goto L_1cf720;
    }
    t5 = *G<u16>(r0 + 0xac);
    r1 = t5;
    if (t5 != 0) {
        t6 = *G<u16>(r0 + 0xb6);
        r2 = t6;
        if (r1 <= t6) goto L_1cf720;
    }
    t7 = *G<u16>(r0 + 0xae);
    r1 = t7;
    if (t7 != 0) {
        t8 = *G<u16>(r0 + 0xb8);
        r2 = t8;
        if (r1 <= t8) goto L_1cf720;
    }
    t9 = *G<u16>(r0 + 0xb0);
    r1 = t9;
    if (t9 != 0) {
        t10 = *G<u16>(r0 + 0xba);
        r2 = t10;
        if (r1 <= t10) goto L_1cf720;
    }
    t11 = *G<u16>(r0 + 0xb2);
    if (t11 == 0) return sub_1CF728();
    r1 = t11;
    t12 = *G<u16>(r0 + 0xbc);
    if (r1 > t12) return sub_1CF728();
    r0 = t12;
L_1cf720:
    return 1;
}

// 0x1cf730: machine-generated draft
// not decompiled yet: sub_1B7E78, sub_1B8FB8, sub_1B9014, sub_1B9120, sub_1BA1BC, sub_1BA650, sub_1BA6A0, sub_1DE8A8, sub_20BDE8
GFUNC(0x1cf730, u32, sub_1CF730, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t2{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_1cf8a8{}, cnd_1cf8e8{};
    u32 fl_1cf730a{}, fl_1cf730b{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = (u32)sub_1DE8A8(r0, 0, r1);
    t2 = *G<u16>(t1 + 0x8a);
    t3 = *G<u32>(0x2ec8d0);
    t5 = *G<u32>(*G<u32>(t3 + 0x49c));
    if (t5 > (t2 & 0xff)) { *G<u32>(t3 + 0x4a4) = t2 & 0xff; }
    if (t5 > (t2 & 0xff)) { *G<u8>(t3 + 0x4ac) = ((t5 > (t2 & 0xff)) ? 1 : t5); }
    t6 = (u32)HAND(Cursor_ElementAddr(t3 + 0x498, ((t5 <= (t2 & 0xff)) ? 0xffffffff : (t2 & 0xff))));
    *G<u32>(t3 + 0x4a8) = t6;
    t7 = *G<u8>(t6 + 0x2a);
    fl_1cf730a = t7;
    fl_1cf730b = 8;
    r6 = r2;
    r8 = r1;
    r5 = r0;
    f16 = f0;
    r3 = 0;
    r14 = 0;
    r4 = ((t7 == 8) ? 0x38f07400 : 0xde6a5400);
    r2 = 0;
    r1 = 0;
    r0 = t7;
    if (t7 != 8) {
        if ((s32)fl_1cf730a > (s32)fl_1cf730b) goto L_1cf954;
        if (r0 != 1) {
            r4 = ((r0 == 2) ? 0xa46dec00 : r4);
            if (r0 != 2) {
                r4 = ((r0 == 4) ? 0xc7144c00 : r4);
                if (r0 != 4) {
                    r4 = ((r0 == 6) ? 0x9d5a4c00 : r4);
                }
            }
        }
    }
L_1cf7d8:
    t8 = (u32)sub_1B9120(r4, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0) = 0;
    t9 = (u32)sub_1BA6A0(r5, r4, 0, 0, f16, 0.0f, *G<u32>(fr + 0));
    if (r6 != 0) { t10 = (u32)sub_1B7E78(((r6 != 0) ? r5 : t9), 0, 0, 0); }
    t11 = (u32)sub_1B9014(r5, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t12 = *G<u32>(r5 + 0x617c);
    if (t12 != 0) { t13 = (u32)sub_1BA1BC(t12, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    r0 = r5 + (r8 << 2);
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r10 = 0;
    r4 = r5 + 0x6000;
    r7 = r5 + 0x1eac;
    r9 = (r5 + (r8 << 2)) + 0x1ec0;
    if ((s32)r8 < (s32)8) {
        if ((s32)r8 >= (s32)0) {
            t14 = *G<u8>(r7);
            r1 = t14;
            if ((s32)t14 > (s32)r8) {
                t15 = *G<u32>(r9);
                if (t15 != 0) { t16 = *G<u32>(t15 + 4); }
                r0 = t15;
                r10 = ((t15 != 0) ? t16 : r10);
            }
        }
    }
    t17 = *G<u32>(r10 + 0x10);
    *G<u32>(fr + 4) = *G<u32>(t17 + 0x14);
    *G<u32>(fr + 8) = *G<u32>(t17 + 0x18);
    *G<u32>(fr + 0xc) = *G<u32>(t17 + 0x1c);
    t22 = (u32)sub_20BDE8(*G<u32>(r4 + 0x17c) + 0x1c, fr + 4);
    t23 = xr.r1;
    t24 = *G<u8>(r5 + 0x1ead);
    r0 = t24;
    r1 = t23;
    r2 = 0;
    r14 = 0;
    r6 = r5 + 0x1ead;
    r10 = 0;
    r4 = 0;
    if ((s32)t24 > (s32)0) {
    L_1cf8a8:
        t25 = *G<u32>((r5 + (r4 << 2)) + 0x1ee0);
        if (t25 != 0) { t26 = (u32)sub_1BA650(t25, ((t25 != 0) ? r10 : r1)); }
        t27 = *G<u8>(r6);
        cnd_1cf8a8 = (s32)t27 > (s32)(r4 + 1);
        r0 = t27;
        r1 = ((t25 != 0) ? r10 : r1);
        r4 = r4 + 1;
        if (cnd_1cf8a8) goto L_1cf8a8;
    }
    t28 = *G<u8>(r7);
    r0 = t28;
    r6 = 0;
    r4 = 0;
    if ((s32)t28 > (s32)0) {
    L_1cf8e8:
        t29 = *G<u32>((r5 + (r4 << 2)) + 0x1ec0);
        if (t29 != 0) { t30 = (u32)sub_1BA650(t29, ((t29 != 0) ? r6 : r1)); }
        t31 = *G<u8>(r7);
        cnd_1cf8e8 = (s32)t31 > (s32)(r4 + 1);
        r0 = t31;
        r1 = ((t29 != 0) ? r6 : r1);
        r4 = r4 + 1;
        if (cnd_1cf8e8) goto L_1cf8e8;
    }
    if ((s32)r8 < (s32)8) {
        if ((s32)r8 >= (s32)0) {
            t32 = *G<u8>(r7);
            if ((s32)t32 > (s32)r8) { t33 = *G<u32>(r9); }
            r0 = (((s32)t32 > (s32)r8) ? t33 : t32);
            if ((s32)t32 > (s32)r8) goto L_1cf934;
        }
    }
    r0 = 0;
L_1cf934:
    t34 = (u32)sub_1BA650(r0, 1);
    t35 = (u32)sub_1B8FB8(0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    return t35;
L_1cf954:
    r4 = ((r0 == 0xa) ? 0xf2eacc00 : r4);
    if (r0 == 0xa) goto L_1cf7d8;
    r4 = (((r0 == 0x10) || (r0 == 0x14)) ? 0xf9e7cc00 : r4);
    goto L_1cf7d8;
}

// 0x1cf990: machine-generated draft
GFUNC(0x1cf990, u32, sub_1CF990, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t4{}, t5{};
    bool cnd_1cf9ac{};
    t1 = *G<u32>(r1);
    r1 = t1;
    r0 = 0;
    if ((t1 & 1) == 0) goto L_1cf9d8;
    if ((r1 & 0x1000000) == 0) {
        cnd_1cf9ac = 0x74 == ((r1 << 0xb) >> 0x17);
        r2 = 0x74;
        r0 = ((0x74 == ((r1 << 0xb) >> 0x17)) ? 0x11 : r0);
        r1 = r1 << 0xb;
        if (!(cnd_1cf9ac)) {
            r2 = 0x75;
            r0 = ((0x75 == (r1 >> 0x17)) ? 0xc : r0);
        }
        return r0;
    }
L_1cf9d0:
    return 4;
L_1cf9d8:
    if ((r1 & 0x1000000) != 0) goto L_1cf9d0;
    t2 = *G<u32>(0x2ec8d0);
    t4 = *G<u32>(*G<u32>(t2 + 0x4f0));
    if (t4 > ((r1 << 0xb) >> 0x17)) { *G<u32>(t2 + 0x4f8) = (r1 << 0xb) >> 0x17; }
    if (t4 > ((r1 << 0xb) >> 0x17)) { *G<u8>(t2 + 0x500) = ((t4 > ((r1 << 0xb) >> 0x17)) ? 1 : t4); }
    t5 = (u32)HAND(Cursor_ElementAddr(t2 + 0x4ec, ((t4 <= ((r1 << 0xb) >> 0x17)) ? 0xffffffff : ((r1 << 0xb) >> 0x17))));
    *G<u32>(t2 + 0x4fc) = t5;
    return *G<u8>(t5 + 0x20);
}

// 0x1d039c: machine-generated draft
GFUNC(0x1d039c, u32, sub_1D039C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r0);
    t2 = *G<u32>(t1 + 0x300);
    t3 = *G<u32>(t1 + 0x304);
    return ((t2 == t3) ? 0 : ((t2 != t3) ? 1 : t3));
}

// 0x1d083c: machine-generated draft
// not decompiled yet: sub_238724
GFUNC(0x1d083c, u32, sub_1D083C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t10{}, t11{}, t12{}, t2{}, t5{}, t8{}, t9{};
    t2 = (u32)sub_238724();
    t5 = (u32)HAND(Game_Free_B(*G<u32>(*G<u32>(r0) + 0x1bf4)));
    *G<u32>(*G<u32>(r0) + 0x1bf4) = 0;
    t8 = *G<u32>(*G<u32>(r0) + 0x1bf8);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0;
    r0 = t8;
    if (t8 != 0) {
        t9 = (u32)HAND(Game_Free_B(r0));
        t10 = *G<u32>(r4);
        *G<u32>(t10 + 0x1bf8) = r5;
        r0 = t10 + 0x1bf8;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t11 = *G<u32>(r4);
    r0 = t11;
    if (t11 != 0) {
        t12 = (u32)HAND(Game_Free(r0));
        r0 = t12;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4) = r5;
    return r0;
}

// 0x1d08c4: machine-generated draft
GFUNC(0x1d08c4, u32, sub_1D08C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x32) = 0;
    return r0;
}

// 0x1d105c: machine-generated draft
// not decompiled yet: sub_1EAAAC
GFUNC(0x1d105c, u32, sub_1D105C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = (u32)sub_1EAAAC(r0 + 0xc, r1);
    t2 = (u32)sub_1EAAAC(r0 + 0x1c, r1);
    t3 = (u32)sub_1EAAAC(r0 + 0x3c, r1);
    t4 = (u32)sub_1EAAAC(r0 + 0x4c, r1);
    t5 = *G<u8>(0x1f23 + r0);
    r4 = r0;
    r5 = r1;
    r14 = 0;
    r0 = t5;
    r1 = 0;
    if (t5 == 0) {
        return sub_1EAAAC(r4 + 0x4c, 0);
    }
    return r0;
}

// 0x1d10bc: machine-generated draft
// not decompiled yet: sub_1D7008
GFUNC(0x1d10bc, u32, sub_1D10BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t11{}, t2{}, t4{}, t6{}, t8{}, t9{};
    t2 = (u32)sub_1D7008(*G<u32>(r0 + 0xc), r1);
    t4 = (u32)sub_1D7008(*G<u32>(r0 + 0x1c), r1);
    t6 = (u32)sub_1D7008(*G<u32>(r0 + 0x3c), r1);
    t8 = (u32)sub_1D7008(*G<u32>(r0 + 0x4c), r1);
    t9 = *G<u8>(0x1f23 + r0);
    r4 = r0;
    r5 = r1;
    r2 = 0;
    r14 = 0;
    r0 = t9;
    r1 = 0;
    if (t9 == 0) {
        t11 = (u32)sub_1D7008(*G<u32>(r4 + 0x4c), 0);
        r0 = t11;
        r1 = 0;
        r2 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x1d15bc: machine-generated draft
// not decompiled yet: sub_1EAD4C, sub_2054A8
GFUNC(0x1d15bc, u32, sub_1D15BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    t1 = (u32)sub_1EAD4C(r0 + 0x3c, r2 + 0x1c5);
    t2 = *G<u32>(t1 + 0x5a8);
    t3 = ((r1 == 0) ? (((r1 != 0) ? (t2 | 8) : t2) & 0xfffffff7) : ((r1 != 0) ? (t2 | 8) : t2));
    *G<u32>(t1 + 0x5a8) = t3;
    t4 = (u32)sub_1EAD4C(r0 + 0x3c, r2 + 0x1c5);
    t5 = (u32)sub_2054A8(t4, r1);
    t7 = (u32)sub_1EAD4C(r0 + 0x3c, r2 + 0x1c5);
    t8 = *G<u32>(t7 + 0x5a8);
    t9 = ((r1 == 0) ? (((r1 != 0) ? (t8 | 0x10) : t8) & 0xffffffef) : ((r1 != 0) ? (t8 | 0x10) : t8));
    *G<u32>(t7 + 0x5a8) = t9;
    t10 = (u32)sub_1EAD4C(r0 + 0x3c, r2 + 0x1cd);
    t11 = *G<u32>(t10 + 0x5a8);
    t12 = ((r1 == 0) ? (((r1 != 0) ? (t11 | 8) : t11) & 0xfffffff7) : ((r1 != 0) ? (t11 | 8) : t11));
    *G<u32>(t10 + 0x5a8) = t12;
    t13 = (u32)sub_1EAD4C(r0 + 0x3c, r2 + 0x1cd);
    t14 = (u32)sub_2054A8(t13, r1);
    t16 = (u32)sub_1EAD4C(r0 + 0x3c, r2 + 0x1d5);
    t17 = *G<u32>(t16 + 0x5a8);
    t18 = ((r1 == 0) ? (((r1 != 0) ? (t17 | 8) : t17) & 0xfffffff7) : ((r1 != 0) ? (t17 | 8) : t17));
    *G<u32>(t16 + 0x5a8) = t18;
    t19 = (u32)sub_1EAD4C(r0 + 0x3c, r2 + 0x1d5);
    return sub_2054A8(t19, r1);
}

// 0x1d18d8: machine-generated draft
// not decompiled yet: sub_1E811C, sub_1EDCA8
GFUNC(0x1d18d8, u32, sub_1D18D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t2{}, t3{}, t5{}, t6{};
    t2 = (u32)sub_1E811C(0, r0);
    t3 = xr.r1;
    r5 = r1;
    r6 = 0x2ef478;
    r4 = r0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r1 = t3;
    r0 = ((t2 != 0) ? 0xff : t2);
    if (t2 == 0) {
        t5 = (u32)sub_1EDCA8(*G<u32>(r6));
        t6 = xr.r1;
        r0 = ((t5 != r4) ? r5 : ((t5 == r4) ? 0xfe : t5));
        r1 = t6;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x1d191c: machine-generated draft
// not decompiled yet: sub_1E33D0, sub_291AB8
GFUNC(0x1d191c, u32, sub_1D191C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r5{};
    u32 t1{}, t10{}, t11{}, t14{}, t15{}, t16{}, t17{}, t2{}, t4{}, t5{}, t6{}, t7{}, t9{};
    t1 = *G<u32>(r0);
    r5 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(0x2ec8d0);
        t4 = *G<u32>(*G<u32>(t2 + 0x138));
        if (t4 > r1) { *G<u32>(t2 + 0x140) = r1; }
        if (t4 > r1) { *G<u8>(t2 + 0x148) = ((t4 > r1) ? 1 : t4); }
        t5 = (u32)HAND(Cursor_ElementAddr(t2 + 0x134, ((t4 <= r1) ? 0xffffffff : r1)));
        *G<u32>(t2 + 0x144) = t5;
        t6 = *G<u8>(t5 + 0x19);
        t7 = *G<u32>(r5);
        t9 = (u32)sub_291AB8(t7, (((s32)t6 >= (s32)*G<u8>(0x2d0138)) ? 0 : t6) & 0xff, 0, r3, f0, f1);
        t10 = *G<u32>(r5);
        t11 = *G<u32>(t10 + 0x90);
        t14 = (u32)sub_1E33D0(*G<u32>(*G<u32>(t10 + 0x78) + 0x10), t11, 0xffffffff);
        t15 = *G<u32>(r5);
        t16 = *G<u32>(t15 + 0x98);
        if (t16 == 0) { t17 = *G<u32>(t15 + 0x90); }
        return sub_1E33D0(*G<u32>(t15 + 0x10), ((t16 == 0) ? t17 : t16), 0xffffffff);
    }
    return r0;
}

// 0x1d19cc: machine-generated draft
GFUNC(0x1d19cc, u32, sub_1D19CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    r0 = ((r1 >= 0x9e) ? 0 : r0);
    if (r1 < 0x9e) {
        t1 = *G<u32>(r0 + 0x484);
        if (t1 == r1) { t2 = *G<u32>(r0 + 0x480); }
        t3 = ((t1 != r1) ? (((t1 == r1) ? t2 : r0) + (r1 << 2)) : ((t1 == r1) ? t2 : r0));
        if (t1 != r1) { t4 = *G<u32>(t3 + 0x88); }
        r2 = t1;
        r0 = ((t1 != r1) ? t4 : t3);
    }
    return r0;
}

// 0x1d1f74: machine-generated draft
GFUNC(0x1d1f74, u32, sub_1D1F74, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{};
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_1d1fb0{};
    t1 = *G<u16>(r0 + 0x80);
    r3 = 0;
    r4 = t1;
    if (t1 > 0) {
    L_1d1f88:
        t2 = *G<u32>(r0 + (r3 << 2));
        t3 = *G<u8>(t2 + 0x11);
        r12 = t2;
        r5 = t3;
        if (t3 != 0) {
            t4 = *G<u8>(r12 + 0x12);
            r6 = t4;
            if (t4 == r1) {
                t5 = *G<u8>(r12 + 0x13);
                r5 = t5;
                if (t5 == r2) goto L_1d2020;
            }
        }
        cnd_1d1fb0 = r4 > (r3 + 1);
        r3 = r3 + 1;
        if (cnd_1d1fb0) goto L_1d1f88;
    }
    t6 = *G<u32>(r0 + 0x88);
    t7 = *G<u32>(r0 + 0x8c);
    r3 = ((r0 + 0x88) + (((t7 << 3) - t7) << 2)) + 0xc;
    r5 = r0 + 0x94;
    r4 = ((r0 + 0x88) + (((t6 << 3) - t6) << 2)) + 0xc;
    r12 = (r0 + 0x88) + (((t6 << 3) - t6) << 2);
    r6 = (t7 << 3) - t7;
L_1d1fe0:
    t8 = *G<u32>(r0 + 0x90);
    r6 = (t8 << 3) - t8;
    r12 = ((r0 + 0x88) + (((t8 << 3) - t8) << 2)) + 0xc;
    if (r3 == (((r0 + 0x88) + (((t8 << 3) - t8) << 2)) + 0xc)) goto L_1d202c;
    t9 = *G<u8>(r3 + 0x18);
    r12 = t9;
    if (t9 == 0) goto L_1d2038;
    t10 = *G<u8>(r3 + 0x19);
    r12 = t10;
    if (t10 != r1) goto L_1d2038;
    t11 = *G<u8>(r3 + 0x1a);
    r12 = t11;
    if (t11 != r2) goto L_1d2038;
L_1d2020:
    return 1;
L_1d202c:
    return 0;
L_1d2038:
    r3 = (((r3 + 0x1c) == r4) ? r5 : (r3 + 0x1c));
    goto L_1d1fe0;
}

// 0x1d2048: machine-generated draft
GFUNC(0x1d2048, u32, sub_1D2048, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    bool cnd_1d2048{}, cnd_1d2058{};
    if ((s32)r1 >= (s32)0) { t1 = *G<u16>(r0 + 6); }
    cnd_1d2048 = (((s32)r1 >= (s32)0) ? ((s32)(((s32)r1 >= (s32)0) ? t1 : r12) <= (s32)r1) : ((s32)r1 <= (s32)0));
    r12 = (((s32)r1 >= (s32)0) ? t1 : r12);
    if (!(cnd_1d2048)) {
        if ((s32)r2 >= (s32)0) { t2 = *G<u16>(r0 + 4); }
        cnd_1d2058 = (((s32)r2 >= (s32)0) ? ((s32)(((s32)r2 >= (s32)0) ? t2 : r12) > (s32)r2) : ((s32)r2 > (s32)0));
        r12 = (((s32)r2 >= (s32)0) ? t2 : r12);
        if (cnd_1d2058) goto L_1d2070;
    }
    return 0;
L_1d2070:
    t3 = *G<u32>(r0);
    t4 = (((r12 * r1) + r2) + (((r12 * r1) + r2) << 3)) + ((((r12 * r1) + r2) + (((r12 * r1) + r2) << 3)) << 1);
    t5 = *G<u32>((t3 + (t4 << 2)) + (r3 << 2));
    return ((t5 != 0) ? 1 : t5);
}

// 0x1d2094: machine-generated draft
GFUNC(0x1d2094, u32, sub_1D2094, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u16>(r0 + 4);
    t2 = *G<u32>(r0);
    t3 = (((t1 * r1) + r2) + (((t1 * r1) + r2) << 3)) + ((((t1 * r1) + r2) + (((t1 * r1) + r2) << 3)) << 1);
    return (*G<u32>((t2 + (t3 << 2)) + 0x68) & 2) >> 1;
}

// 0x1d20bc: machine-generated draft
// not decompiled yet: sub_22AFFC
GFUNC(0x1d20bc, u32, sub_1D20BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_1d2118{};
    t1 = *G<u32>(r0 + 0x380);
    t2 = *G<u32>(0x2d1b2c);
    r2 = t2;
    r12 = r0;
    r5 = 0xffffffff;
    r3 = t1;
    r4 = ((t1 != t2) ? 0 : r4);
    if (t1 != t2) {
    L_1d20e0:
        t3 = *G<u8>(r0 + (((r4 << 3) - r4) << 2));
        t4 = *G<u8>((r0 + (((r4 << 3) - r4) << 2)) + 1);
        t5 = *G<u8>((r0 + (((r4 << 3) - r4) << 2)) + 2);
        r3 = (t3 | t4) | t5;
        r2 = r0 + (((r4 << 3) - r4) << 2);
        r6 = t4;
        r7 = t5;
        if (((t3 | t4) | t5) == 0) goto L_1d2130;
        t6 = *G<u8>(r2 + 0x1c);
        t7 = *G<u8>(r2 + 0x1d);
        t8 = *G<u8>(r2 + 0x1e);
        r3 = t6 | t7;
        r6 = t7;
        r2 = t8 | (t6 | t7);
        if ((t8 | (t6 | t7)) == 0) goto L_1d212c;
        cnd_1d2118 = (s32)(r4 + 2) < (s32)0x20;
        r4 = r4 + 2;
        if (cnd_1d2118) goto L_1d20e0;
    }
    r4 = r5;
    goto L_1d214c;
L_1d212c:
    r4 = r4 + 1;
L_1d2130:
    if ((r4 + 1) != 0) {
        t9 = (u32)sub_22AFFC(r12 + (((r4 << 3) - r4) << 2), r1);
        return r4;
    }
L_1d214c:
    return r4;
}

// 0x1d2158: machine-generated draft
// not decompiled yet: sub_152C58
GFUNC(0x1d2158, u32, sub_1D2158, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t3{}, t5{}, t6{}, t8{};
    t1 = *G<u32>(r0);
    r4 = r0;
    r1 = t1;
    r5 = 0x2ef708;
    if (t1 != 0) {
        t3 = (u32)HAND(NodeList_Retire(*G<u32>(r5), r1));
        t5 = (u32)sub_152C58(*G<u32>(r4), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r0 = t5;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t6 = *G<u32>(r4 + 4);
    t8 = (u32)HAND(NodeList_Retire(*G<u32>(r5), t6));
    return r4;
}

// 0x1d2198: machine-generated draft
GFUNC(0x1d2198, u32, sub_1D2198, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + (((r1 << 3) - r1) << 2)) = 0;
    *G<u8>((r0 + (((r1 << 3) - r1) << 2)) + 1) = 0;
    *G<u8>((r0 + (((r1 << 3) - r1) << 2)) + 2) = 0;
    *G<u32>((r0 + (((r1 << 3) - r1) << 2)) + 4) = 0;
    return r0 + (((r1 << 3) - r1) << 2);
}

// 0x1d2350: machine-generated draft
// not decompiled yet: sub_1F10A4
GFUNC(0x1d2350, u32, sub_1D2350, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t11{}, t13{}, t14{}, t2{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    t2 = (u32)sub_1F10A4(*G<u32>((r0 + (((r1 << 3) - r1) << 2)) + 4));
    t3 = *G<u8>((r0 + (((r1 << 3) - r1) << 2)) + 1);
    if (t3 != 0) { t4 = *G<u8>(r0 + (((r1 << 3) - r1) << 2)); }
    r4 = r0 + (((r1 << 3) - r1) << 2);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = 0x2ec8d0;
    r5 = 1;
    r1 = ((t3 != 0) ? t4 : t3);
    r0 = ((t3 != 0) ? (t2 + (((t3 != 0) ? t4 : t3) << 2)) : t2);
    if (t3 == 0) {
        t5 = *G<u8>(r4 + 2);
        r1 = t5;
        if (t5 == 0) goto L_1d23c0;
        t6 = *G<u32>(r6);
        t8 = *G<u32>(*G<u32>(t6 + 0x528));
        if (t8 > r1) { *G<u32>(t6 + 0x530) = r1; }
        if (t8 > r1) { *G<u8>(t6 + 0x538) = r5; }
        t9 = (u32)HAND(Cursor_ElementAddr(t6 + 0x524, ((t8 <= r1) ? 0xffffffff : r1)));
        *G<u32>(t6 + 0x534) = t9;
        r0 = t9;
        r4 = t6 + 0x524;
        r1 = 0;
        r2 = 0;
        r14 = 0;
    }
    r1 = *G<u16>(r0);
L_1d23c0:
    t11 = *G<u32>(r6);
    t13 = *G<u32>(*G<u32>(t11 + 0x50c));
    if (t13 > r1) { *G<u32>(t11 + 0x514) = r1; }
    if (t13 > r1) { *G<u8>(t11 + 0x51c) = r5; }
    t14 = (u32)HAND(Cursor_ElementAddr(t11 + 0x508, ((t13 <= r1) ? 0xffffffff : r1)));
    *G<u32>(t11 + 0x518) = t14;
    return *G<u8>(t14 + 0x2c);
}

// 0x1d23fc: machine-generated draft
// not decompiled yet: sub_1DFD60
GFUNC(0x1d23fc, u32, sub_1D23FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 t1{}, t11{}, t3{}, t4{};
    float t2{}, t5{};
    const Frame fr(60, 4);   // 56 bytes of locals, 1 stack arguments
    *G<u32>(fr + 56) = a4;
    t1 = *G<u32>(r0 + 4);
    t2 = *G<float>(r1);
    t3 = *G<u32>(t1 + 0x10);
    t4 = *G<u32>(t1 + 0x30);
    t5 = *G<float>(fr + 0x38);
    *G<float>(fr + 0xc) = t2;
    *G<float>(fr + 0x10) = *G<float>(r1 + 4);
    *G<u32>(fr + 0x14) = *G<u32>(r1 + 8);
    *G<float>(fr + 0x20) = *G<float>(t3 + 0x3c);
    *G<float>(fr + 0x24) = *G<float>(t3 + 0x40);
    *G<u32>(fr + 0x28) = *G<u32>(t3 + 0x44);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = r3;
    t11 = (u32)sub_1DFD60(t4, fr + 0x20, fr + 0xc, r2, f0, (float)f2u(t5), *G<u32>(fr + 0), *G<u32>(fr + 4));
    return t11;
}

// 0x1d2474: machine-generated draft
// not decompiled yet: sub_1D841C
GFUNC(0x1d2474, u32, sub_1D2474, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{}, r14{};
    u32 t1{}, t2{}, t5{};
    *G<u32>(r0 + 4) = 0;
    *G<u8>(r0 + 8) = 0;
    *G<u32>(r0) = 0x2de9d8;
    *G<u8>(r0 + 9) = 0;
    if (r1 != 0) { *G<u32>(r0 + 4) = r1; }
    if (r1 != 0) { *G<u8>(r0 + 8) = 1; }
    *G<u32>(r0) = 0x2debe0;
    if (r2 == 2) { t1 = *G<u8>(r0 + 9); }
    r4 = r0;
    r12 = 0x2de9d8;
    r3 = 1;
    r0 = ((r2 == 2) ? t1 : 0x2debe0);
    if (!((r2 != 2) || (((r2 == 2) ? t1 : 0x2debe0) != 0))) {
        *G<u8>(r4 + 9) = r3;
        t2 = *G<u32>(r4 + 4);
        t5 = (u32)sub_1D841C(*G<u32>(*G<u32>(0x2ef588) + 0x14), t2);
        r0 = t5;
        r1 = 0;
        r2 = 0;
        r14 = 0;
    }
    return r4;
}

// 0x1d24e8: machine-generated draft
// not decompiled yet: sub_1DF808
GFUNC(0x1d24e8, u32, sub_1D24E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    t2 = (u32)HAND(Party_Member(*G<u32>(0x2efa10), 0));
    t3 = *G<u32>(t2);
    t4 = *G<u32>(0x2ef5a4);
    if (r0 == 0) { t5 = *G<u32>(t4); }
    if (r0 == 0) { t6 = *G<u32>(((r0 == 0) ? t5 : t4)); }
    if (r0 != 0) { t7 = (u32)sub_1DF808(((r0 == 0) ? t6 : ((r0 == 0) ? t5 : t4))); }
    *G<u32>(((t3 == 0) ? (t2 + 0x360) : t3) + 8) = ((r0 != 0) ? t7 : ((r0 == 0) ? t6 : ((r0 == 0) ? t5 : t4)));
    t8 = *G<u32>(0x2ef5a4);
    *G<u8>(t8 + 0x2b) = r0;
    return t8;
}

// 0x1d253c: machine-generated draft
// not decompiled yet: sub_1E8864
GFUNC(0x1d253c, u32, sub_1D253C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    return sub_1E8864(*G<u32>(0x2efa88), r0, r2, r3, f0, f1, 0, 0, f2, f3);
}

// 0x1d2550: machine-generated draft
// not decompiled yet: sub_195B50
GFUNC(0x1d2550, u32, sub_1D2550, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    return sub_195B50(*G<u32>(*G<u32>(0x2ef5a4) + 0x20), 0, r2, r3, f0, f1, 0, 0, f2, f3);
}

// 0x1d2564: machine-generated draft
// not decompiled yet: sub_162D44
GFUNC(0x1d2564, u32, sub_1D2564, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = (u32)sub_162D44(*G<u32>(r0 + 0xfdc));
    *G<u8>(r0 + 0xf94) = 1;
    return HAND(Object_SetAndNotify(*G<u32>(0x2ef7a8), 5, 0));
}

// 0x1d2598: machine-generated draft
// not decompiled yet: sub_20A514
GFUNC(0x1d2598, u32, sub_1D2598, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t3{}, t5{}, t6{}, t7{}, t8{};
    t3 = *G<u32>(*G<u32>(*G<u32>(0x2ef858)) + 0x10);
    t5 = (u32)sub_20A514(*G<u32>(0x2efa10), 0);
    t6 = xr.r1;
    *G<u32>(t3 + 0x50) = t5;
    t7 = *G<u32>(r0);
    r4 = r0;
    r1 = t6;
    r5 = t3;
    r2 = 0;
    r14 = 0;
    r0 = t7;
    if (t7 != 0) {
        t8 = (u32)HAND(Game_Free(r0));
        *G<u32>(r4) = 0;
        r0 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r4;
}

// 0x1d2998: machine-generated draft
GFUNC(0x1d2998, u32, sub_1D2998, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t16{}, t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(0x2ec8d0);
    r5 = r1;
    r7 = 0x2ec8d0;
    r6 = 1;
    r1 = t1;
    if (r0 != 0) {
        t3 = *G<u32>(*G<u32>(r1 + 0x138));
        if (t3 > r0) { *G<u32>(r1 + 0x140) = ((t3 <= r0) ? 0xffffffff : r0); }
        if (t3 > r0) { *G<u8>(r1 + 0x148) = r6; }
        t4 = (u32)HAND(Cursor_ElementAddr(r1 + 0x134, ((t3 <= r0) ? 0xffffffff : r0)));
        *G<u32>(r1 + 0x144) = t4;
        t5 = *G<u8>(t4 + 0x19);
        r4 = r1 + 0x134;
        r0 = t4;
        r2 = 0;
        r14 = 0;
        r1 = t5;
        if (r5 == 0) goto L_1d2a28;
        goto L_1d2a58;
    }
    t7 = *G<u32>(*G<u32>(r1 + 0x170));
    r4 = r1 + 0x16c;
    r0 = t7;
    r1 = 0;
    if (t7 > 0) goto L_1d2a10;
L_1d2a08:
    r1 = 0xffffffff;
    goto L_1d2a18;
L_1d2a10:
    *G<u32>(r4 + 0xc) = r1;
    *G<u8>(r4 + 0x14) = r6;
L_1d2a18:
    t8 = (u32)HAND(Cursor_ElementAddr(r4, r1));
    *G<u32>(r4 + 0x10) = t8;
    return t8;
L_1d2a28:
    t9 = *G<u32>(r7);
    t11 = *G<u32>(*G<u32>(t9 + 0x154));
    if (t11 > r1) { *G<u32>(t9 + 0x15c) = r1; }
    if (t11 > r1) { *G<u8>(t9 + 0x164) = r6; }
    t12 = (u32)HAND(Cursor_ElementAddr(t9 + 0x150, ((t11 <= r1) ? 0xffffffff : r1)));
    *G<u32>(t9 + 0x160) = t12;
    t13 = *G<u8>(t12 + 4);
    r0 = t12;
    r4 = t9 + 0x150;
    r1 = t13;
    r2 = 0;
    r14 = 0;
L_1d2a58:
    t14 = *G<u32>(r7);
    t16 = *G<u32>(*G<u32>(t14 + 0x170));
    r0 = t16;
    r4 = t14 + 0x16c;
    if (t16 > r1) goto L_1d2a10;
    goto L_1d2a08;
}

// 0x1d2a78: machine-generated draft
GFUNC(0x1d2a78, u32, sub_1D2A78, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    bool cnd_1d2a90{}, cnd_1d2aac{};
    t1 = *G<u32>(r0);
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r0 + 0x28);
        r2 = t2;
        if ((s32)t2 <= (s32)0) {
            t3 = *G<u32>(r0 + 0x18);
            t4 = ((r1 != 0) ? (((r1 == 0) ? (t3 | 0x10000000) : t3) & 0xefffffff) : ((r1 == 0) ? (t3 | 0x10000000) : t3));
            *G<u32>(r0 + 0x18) = t4;
            cnd_1d2a90 = r1 == 0;
            r1 = t4;
            if (cnd_1d2a90) goto L_1d2ab8;
            goto L_1d2ac0;
        }
        t5 = *G<u32>(r0 + 0x18);
        cnd_1d2aac = r1 != 0;
        r1 = t5;
        if (cnd_1d2aac) goto L_1d2ac0;
    L_1d2ab8:
        r1 = r1 | 0x20000000;
        goto L_1d2ac4;
    L_1d2ac0:
        r1 = r1 & 0xdfffffff;
    L_1d2ac4:
        *G<u32>(r0 + 0x18) = r1;
    }
    return r0;
}

// 0x1d2acc: machine-generated draft
// not decompiled yet: sub_1D2998, sub_1D9BB4, sub_1E4058, sub_1F27E4
GFUNC(0x1d2acc, u32, sub_1D2ACC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t15{}, t17{}, t18{}, t19{}, t2{}, t21{}, t22{}, t24{}, t26{}, t27{}, t29{}, t3{}, t30{}, t32{}, t33{}, t35{}, t37{}, t38{}, t40{}, t5{}, t7{};
    bool cnd_1d2b20{};
    const Frame fr(68, 4);   // 64 bytes of locals, 1 stack arguments
    *G<u32>(fr + 64) = a4;
    t1 = *G<u32>(fr + 0x40);
    *G<u16>(r0 + 0x178) = r2;
    *G<u32>(r0 + 0x17c) = r3;
    *G<u32>(fr + 4) = 0;
    t2 = *G<u32>(0x2ef478);
    r4 = r0;
    r10 = 0;
    r7 = t1;
    r9 = 0x2ef478;
    r11 = r1;
    r6 = r2;
    r8 = r3;
    r5 = ((t1 != 2) ? 0 : ((t1 == 2) ? 1 : r5));
    r0 = t2;
    if (t1 == 2) goto L_1d2c38;
    t3 = (u32)sub_1E4058(0, (u32)(u16)r6);
    *G<u32>(fr + 4) = t3;
    r1 = 0;
    r0 = t3;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_1d2b20:
    t5 = (u32)sub_1E4058(0, (u32)(u16)r6);
    *G<u32>(fr + 0xc) = t5;
    t7 = (u32)sub_1D9BB4(*G<u32>(r9), (u32)(u16)r6, 0);
    HAND(Table_ReadWords(*G<u32>(r9), 0x15, r6, fr + 0x14));
    *G<u32>(fr + 0) = r10;
    HAND(Table_WriteWords(*G<u32>(r9), 0x15, r6, fr + 0));
    *G<u32>(fr + 0) = 1;
    t10 = r4 + ((((r11 << 3) - r11) + (((r11 << 3) - r11) << 1)) << 3);
    t12 = (u32)sub_1F27E4(*G<u32>(r9), (u32)(u16)r6, t10 + 0x28, 0, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    t13 = *G<u32>(fr + 0xc);
    t15 = (u32)sub_1D9BB4(*G<u32>(r9), (u32)(u16)r6, t13);
    HAND(Table_WriteWords(*G<u32>(r9), 0x15, r6, fr + 0x14));
    if (r5 != 0) { t17 = *G<u32>(fr + 0xc); }
    if (r5 == 0) { t18 = *G<u32>(fr + 0x14); }
    *G<u8>(t10 + 0xb4) = r7;
    cnd_1d2b20 = ((r5 == 0) ? t18 : ((r5 != 0) ? t17 : r9)) == 0;
    r1 = 0;
    r0 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r10 = 1;
    r4 = t10;
    r9 = ((r5 == 0) ? t18 : ((r5 != 0) ? t17 : r9));
    r11 = 0x1276;
    if (cnd_1d2b20) goto L_1d2c54;
    t19 = *G<u32>(0x2ec8d0);
    t21 = *G<u32>(*G<u32>(t19 + 0x138));
    if (t21 > r9) { *G<u32>(t19 + 0x140) = r9; }
    if (t21 > r9) { *G<u8>(t19 + 0x148) = r10; }
    t22 = (u32)HAND(Cursor_ElementAddr(t19 + 0x134, ((t21 <= r9) ? 0xffffffff : r9)));
    *G<u32>(t19 + 0x144) = t22;
    *G<u32>(r4 + 0xb0) = *G<u32>(t22);
    t24 = (u32)sub_1D2998(r9, r5);
    *G<u32>(r4 + 0xb8) = t24;
    t26 = (u32)sub_1D2998(*G<u32>(fr + 4), r5 ^ 1);
    *G<u32>(r4 + 0xbc) = t26;
    r0 = t26;
    r1 = 0;
    r6 = t19 + 0x134;
    r2 = 0;
    r14 = 0;
    goto L_1d2c78;
L_1d2c38:
    HAND(Table_ReadWords(r0, 0x15, r6, fr + 4));
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r0 = 0;
    r14 = 0;
    goto L_1d2b20;
L_1d2c54:
    *G<u32>(r4 + 0xb0) = r11;
    t27 = (u32)sub_1D2998(r9, r5);
    *G<u32>(r4 + 0xb8) = t27;
    t29 = (u32)sub_1D2998(*G<u32>(fr + 4), r5 ^ 1);
    *G<u32>(r4 + 0xbc) = t29;
    r1 = 0;
    r0 = t29;
    r2 = 0;
    r14 = 0;
L_1d2c78:
    *G<u8>(r4 + 0xc4) = r7;
    if (r8 != 0) {
        t30 = *G<u32>(0x2ec8d0);
        t32 = *G<u32>(*G<u32>(t30 + 0x138));
        if (t32 > r8) { *G<u32>(t30 + 0x140) = r8; }
        if (t32 > r8) { *G<u8>(t30 + 0x148) = r10; }
        t33 = (u32)HAND(Cursor_ElementAddr(t30 + 0x134, ((t32 <= r8) ? 0xffffffff : r8)));
        *G<u32>(t30 + 0x144) = t33;
        *G<u32>(r4 + 0xc0) = *G<u32>(t33);
        t35 = (u32)sub_1D2998(r8, r5);
        *G<u32>(r4 + 0xc8) = t35;
        t37 = (u32)sub_1D2998(*G<u32>(fr + 4), r5 ^ 1);
        *G<u32>(r4 + 0xcc) = t37;
        return t37;
    }
    *G<u32>(r4 + 0xc0) = r11;
    t38 = (u32)sub_1D2998(r8, r5);
    *G<u32>(r4 + 0xc8) = t38;
    t40 = (u32)sub_1D2998(*G<u32>(fr + 4), r5 ^ 1);
    *G<u32>(r4 + 0xcc) = t40;
    return t40;
}

// 0x1d35b8: machine-generated draft
GFUNC(0x1d35b8, u32, sub_1D35B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    *G<float>(r0 + 8) = f0;
    *G<float>(r0 + 0xc) = f1;
    return r0 + 8;
}

// 0x1d35c4: machine-generated draft
GFUNC(0x1d35c4, u32, sub_1D35C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    *G<float>(r0 + 0x20) = f0;
    *G<float>(r0 + 0x24) = f1;
    return r0 + 0x20;
}

// 0x1d35d0: machine-generated draft
GFUNC(0x1d35d0, u32, sub_1D35D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x2df234;
    *G<u32>(r0 + 4) = 0;
    *G<u8>(r0 + 8) = 0;
    *G<u8>(r0 + 9) = 0;
    t1 = (u32)HAND(Obj_Zero16(r0 + 0xc));
    *G<u32>(t1 + 0x10) = 0;
    *G<float>(t1 + 0x14) = -0.09000000357627869f;
    *G<float>(t1 + 0x18) = -0.09000000357627869f;
    t2 = (u32)HAND(VecCtor(t1 + 0x1c, 0x1937a0, 0xa8, 2));
    *G<u16>(0x178 + (t2 - 0x28)) = 0;
    *G<u32>(t2 + 0x154) = 0;
    *G<u8>(t2 + 0x161) = 0;
    *G<u8>(t2 + 0x162) = 0;
    *G<u8>(t2 + 0x163) = 0;
    *G<u8>(t2 + 0x164) = 0;
    *G<u8>(t2 + 0x165) = 0;
    *G<u8>(t2 + 0x166) = 0;
    *G<u8>(t2 + 0x8c) = 0;
    *G<u8>(t2 + 0x134) = 0;
    *G<u8>(t2 + 0x9c) = 0;
    *G<u8>(t2 + 0x144) = 0;
    return t2 - 0x28;
}

// 0x1d3660: machine-generated draft
// not decompiled yet: sub_1F293C, sub_20DE98
GFUNC(0x1d3660, u32, sub_1D3660, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    *G<u32>(r0) = 0x2de8ac;
    *G<u32>(r0 + 4) = 0;
    *G<float>(r0 + 8) = -0.09000000357627869f;
    *G<float>(r0 + 0xc) = -0.09000000357627869f;
    t1 = (u32)HAND(Obj_Zero16(r0 + 0x10));
    t2 = (u32)sub_20DE98(t1 + 0x10, 0x88);
    t3 = (u32)sub_1F293C(t1 + 0x20);
    *G<u32>(t3 + 0x38) = 0;
    *G<u32>(t3 + 0x3c) = 0;
    *G<u16>(t3 + 0x78) = 0xffff;
    *G<u16>(t3 + 0x7a) = 0xffff;
    *G<u8>(t3 + 0x7c) = 0;
    *G<u8>(t3 + 0x7d) = 0;
    *G<u8>(t3 + 0x7e) = 0;
    return t3 - 0x30;
}

// 0x1d3894: machine-generated draft
// not decompiled yet: sub_1D2ACC, sub_1F27E4
GFUNC(0x1d3894, u32, sub_1D3894, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t2{}, t4{}, t5{}, t7{}, t8{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u8>(r0 + 0x18b);
    r5 = r3;
    r4 = r0;
    r7 = 4;
    r6 = 2;
    r8 = 3;
    r3 = t1;
    r0 = r0 + 0x100;
    if (t1 != 0) {
        *G<u16>(r0 + 0x80) = r1;
        *G<u32>(r4 + 0x184) = r2;
        *G<u8>(r4 + 0x188) = r5;
        if (r5 == 1) { *G<u8>(r4 + 0x18a) = r7; }
        if (r5 == 1) goto L_1d3910;
        if (r5 == 2) goto L_1d39c4;
    } else {
        if (r5 == 1) goto L_1d3914;
        *G<u32>(fr + 0) = r5;
        t2 = (u32)sub_1D2ACC(r4, 0, r1, r2, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t2;
        r14 = 0;
        if (r5 == 2) goto L_1d39c4;
    }
    *G<u8>(r4 + 0x18a) = r8;
L_1d3910:
    return r0;
L_1d3914:
    *G<u16>(r0 + 0x78) = r1;
    *G<u32>(r4 + 0x17c) = r2;
    *G<u32>(fr + 0) = 1;
    t4 = (u32)sub_1F27E4(*G<u32>(0x2ef478), (u32)(u16)r1, r4 + 0x28, 0, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    *G<u8>(r4 + 0xb4) = 1;
    t5 = *G<u32>(0x2ec8d0);
    t7 = *G<u32>(*G<u32>(t5 + 0x138));
    if (t7 > r2) { *G<u32>(t5 + 0x140) = r2; }
    if (t7 > r2) { *G<u8>(t5 + 0x148) = 1; }
    t8 = (u32)HAND(Cursor_ElementAddr(t5 + 0x134, ((t7 <= r2) ? 0xffffffff : r2)));
    *G<u32>(t5 + 0x144) = t8;
    *G<u32>(r4 + 0xb0) = *G<u32>(t8);
    t10 = *G<u8>(t8 + 0x19);
    t11 = *G<u32>(0x2ec8d0);
    t13 = *G<u32>(*G<u32>(t11 + 0xe4));
    if (t13 > t10) { *G<u32>(t11 + 0xec) = t10; }
    if (t13 > t10) { *G<u8>(t11 + 0xf4) = 1; }
    t14 = (u32)HAND(Cursor_ElementAddr(t11 + 0xe0, ((t13 <= t10) ? 0xffffffff : t10)));
    *G<u32>(t11 + 0xf0) = t14;
    *G<u32>(r4 + 0xb8) = t14;
    *G<u8>(r4 + 0xc4) = 0;
    *G<u8>(r4 + 0x18a) = r7;
    return t14;
L_1d39c4:
    *G<u8>(r4 + 0x18a) = r6;
    return r0;
}

// 0x1d39d4: machine-generated draft
GFUNC(0x1d39d4, u32, sub_1D39D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    const Frame fr(8);   // 8 bytes of locals
    *G<u32>(fr + 0) = 0;
    HAND(Table_ReadWords(*G<u32>(0x2ef478), 0x55, 0, fr + 0));
    t2 = *G<u32>(fr + 0);
    return (((t2 & 1) != 0) ? 1 : (t2 & 1));
}

// 0x1d3a0c: machine-generated draft
// not decompiled yet: sub_1E9DB8, sub_1EAAAC
GFUNC(0x1d3a0c, u32, sub_1D3A0C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    HAND(Object_ClearA50(*G<u32>(0x2ef830)));
    t2 = (u32)sub_1EAAAC(r0 + 0x28, 1);
    return sub_1E9DB8(*G<u32>(0x2ef830) + 0xa60, 1);
}

// 0x1d3bf0: machine-generated draft
// not decompiled yet: sub_1E9DB8, sub_1EAAAC
GFUNC(0x1d3bf0, u32, sub_1D3BF0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    HAND(Object_ClearA50(*G<u32>(0x2ef830)));
    t2 = (u32)sub_1EAAAC(r0 + 0x38, 1);
    return sub_1E9DB8(*G<u32>(0x2ef830) + 0xa60, 1);
}

// 0x1d3c28: machine-generated draft
// not decompiled yet: sub_1E9DB8, sub_1EAAAC
GFUNC(0x1d3c28, u32, sub_1D3C28, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = (u32)sub_1EAAAC(r0 + 8, 0);
    *G<u8>(r0 + 0x48) = 0;
    t2 = (u32)sub_1EAAAC(r0 + 0x28, 0);
    return sub_1E9DB8(*G<u32>(0x2ef830) + 0xa60, 0);
}

// 0x1d3c6c: machine-generated draft
GFUNC(0x1d3c6c, u32, sub_1D3C6C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = *G<u32>(*G<u32>(r1 + (r2 << 2)) + 0x10);
    *G<u32>(r0) = *G<u32>(t2 + 0x14);
    *G<u32>(r0 + 4) = *G<u32>(t2 + 0x18);
    *G<u32>(r0 + 8) = *G<u32>(t2 + 0x1c);
    return r0;
}

// 0x1d3cc4: machine-generated draft
// not decompiled yet: sub_1E9DB8, sub_1EAAAC
GFUNC(0x1d3cc4, u32, sub_1D3CC4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = (u32)sub_1EAAAC(r0 + 8, 0);
    *G<u8>(r0 + 0xf4) = 0;
    t2 = (u32)sub_1EAAAC(r0 + 0x38, 0);
    return sub_1E9DB8(*G<u32>(0x2ef830) + 0xa60, 0);
}

// 0x1d4148: machine-generated draft
GFUNC(0x1d4148, u32, sub_1D4148, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 0x34);
    return t1 + ((*G<u32>(r0 + 0x2c) << 0x1e) >> 0x19);
}

// 0x1d4388: machine-generated draft
// not decompiled yet: sub_18635C, sub_1A6574, sub_28D3E8
GFUNC(0x1d4388, u32, sub_1D4388, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t2{}, t4{}, t5{}, t6{}, t7{};
    t2 = (u32)sub_28D3E8(*G<u32>(0x2efab8));
    t4 = (u32)HAND(Game_Free(*G<u32>(r0)));
    t5 = (u32)HAND(VecDtor(r0 + 0x1fc, 0x29138c, 0x7c, 0x1c));
    t6 = (u32)sub_18635C(r0 + 0x194, 0, 0, 0, 0.0f, 0.0f);
    t7 = (u32)sub_1A6574(t6 - 0x190, 0, 0, 0, 0.0f, 0.0f);
    return t7 - 4;
}

// 0x1d43d8: machine-generated draft
// not decompiled yet: sub_105194, sub_16D4FC, sub_186290, sub_2912F4
GFUNC(0x1d43d8, u32, sub_1D43D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t2{}, t3{}, t5{};
    bool cnd_1d4400{};
    t1 = (u32)sub_16D4FC();
    t2 = *G<u8>(r0 + 0xf96);
    r5 = r0 + 4;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = ((t2 == 0) ? 0 : r4);
    r0 = t2;
    if (t2 == 0) {
    L_1d4400:
        t3 = (u32)sub_2912F4((r5 + (((r4 << 5) - r4) << 2)) + 0x1fc, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        cnd_1d4400 = (s32)(r4 + 1) < (s32)0x1c;
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_1d4400) goto L_1d4400;
        t5 = (u32)sub_105194(*G<u32>(0x2efab8));
        r0 = t5;
        r1 = 0;
        r2 = 0;
        r14 = 0;
    }
    return sub_186290(r5 + 0x194, 0, r2, r3, f0, f1, 0, 0, f2, f3);
}

// 0x1d43e0: machine-generated draft
// not decompiled yet: sub_105194, sub_16D4FC, sub_186290, sub_2912F4
GFUNC(0x1d43e0, u32, sub_1D43E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t2{}, t3{}, t5{};
    bool cnd_1d4400{};
    t1 = (u32)sub_16D4FC();
    t2 = *G<u8>(r0 + 0xf92);
    r5 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = ((t2 == 0) ? 0 : r4);
    r0 = t2;
    if (t2 == 0) {
    L_1d4400:
        t3 = (u32)sub_2912F4((r5 + (((r4 << 5) - r4) << 2)) + 0x1fc, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        cnd_1d4400 = (s32)(r4 + 1) < (s32)0x1c;
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_1d4400) goto L_1d4400;
        t5 = (u32)sub_105194(*G<u32>(0x2efab8));
        r0 = t5;
        r1 = 0;
        r2 = 0;
        r14 = 0;
    }
    return sub_186290(r5 + 0x194, 0, r2, r3, f0, f1, 0, 0, f2, f3);
}

// 0x1d4438: machine-generated draft
// not decompiled yet: sub_1633B0, sub_186004, sub_1E54BC, sub_1E5AB4, sub_290ED4
GFUNC(0x1d4438, u32, sub_1D4438, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    float f16{};
    u32 t1{}, t2{}, t3{}, t4{}, t6{}, t7{}, t8{};
    bool cnd_1d449c{};
    t1 = *G<u8>(r0 + 0xf92);
    r5 = r0;
    r4 = r0 + 0xf92;
    f16 = f0;
    r0 = t1;
    if (t1 == 1) {
        t2 = (u32)sub_1E5AB4(r5 + 0x194, 0, 0, 0xff, f0, f1, 0, 0, f2, f3);
        t3 = *G<u8>(r5 + 0xf92);
        *G<u8>(r4) = t3 + 1;
        r2 = 0;
        r3 = 0;
        r1 = 0;
        r0 = t3 + 1;
        r14 = 0;
    }
    t4 = (u32)sub_1633B0(r5, 0, 0, 0, f16, f1, 0, 0, f2, f3);
    t6 = (u32)sub_1E54BC(r5 + 0x12c, *G<u32>(r5 + 0x128), 0, 0, f16);
    r0 = t6;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0;
L_1d449c:
    t7 = (u32)sub_290ED4((r5 + (((r4 << 5) - r4) << 2)) + 0x1fc, 0, 0, 0, f16, f1, 0, 0, f2, f3);
    cnd_1d449c = (s32)(r4 + 1) < (s32)0x1c;
    r0 = t7;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_1d449c) goto L_1d449c;
    t8 = (u32)sub_186004(r5 + 0x194, r5, 0, 0, f16);
    return 0;
}

// 0x1d44d8: machine-generated draft
// not decompiled yet: sub_1FCE94, sub_20A618, sub_20A638
GFUNC(0x1d44d8, u32, sub_1D44D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{};
    u32 t1{}, t2{}, t3{}, t4{};
    *G<u32>(r0) = r1;
    *G<u32>(r0 + 4) = r2;
    t1 = *G<u32>(0x2fd864);
    r4 = r0;
    r6 = r1;
    r5 = r2;
    r0 = t1;
    if ((t1 & 1) == 0) {
        t2 = (u32)sub_20A638(0x2fd864);
        t3 = xr.r1;
        r0 = t2;
        r1 = t3;
        r14 = 0;
        if (t2 != 0) {
            *G<float>(0x347fbc) = 1.0f;
            *G<float>(0x347fc0) = 0.0f;
            *G<float>(0x347fc4) = 0.0f;
            *G<float>(0x347fc8) = 0.0f;
            *G<float>(0x347fcc) = 0.0f;
            *G<float>(0x347fd0) = 1.0f;
            *G<float>(0x347fd4) = 0.0f;
            *G<float>(0x347fd8) = 0.0f;
            *G<float>(0x347fdc) = 0.0f;
            *G<float>(0x347fe0) = 0.0f;
            *G<float>(0x347fe4) = 1.0f;
            *G<float>(0x347fe8) = 0.0f;
            r0 = 0x2fd864;
            f1 = 1.0f;
            f0 = 0.0f;
            r1 = 0x347fe0;
        }
    }
    t4 = (u32)sub_20A618(r4 + 0x78, 0x347fbc);
    *G<float>(r4 + 0x78) = (float)(s32)(u32)((s32)(r6 + (r6 >> 0x1f)) >> 1);
    *G<float>(r4 + 0x8c) = (float)(s32)(u32)((s32)((0 - r5) + ((0 - r5) >> 0x1f)) >> 1);
    *G<float>(r4 + 0x84) = (float)(s32)(u32)((s32)(r6 + (r6 >> 0x1f)) >> 1);
    *G<float>(r4 + 0x94) = (float)(s32)(u32)((s32)(r5 + (r5 >> 0x1f)) >> 1);
    return sub_1FCE94(r4 + 0x78, r4 + 0x78);
}

// 0x1d45c8: machine-generated draft
// not decompiled yet: sub_185E00, sub_1A63EC, sub_1E5C24, sub_1E5DBC, sub_20A514, sub_28D2CC, sub_28D398, sub_28D448, sub_290978
GFUNC(0x1d45c8, u32, sub_1D45C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{}, f2{}, f3{}, f16{};
    u32 t10{}, t12{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_1d469c{};
    *G<u8>(r0 + 0xf92) = r2;
    t2 = (u32)sub_1E5DBC(*G<u32>(0x2efa58) + 0xa08, 0, 2, 0, f0);
    t3 = *G<u32>(0x2efab8);
    t4 = *G<u8>(t3 + 0x2d);
    if (t4 == 0) { t5 = *G<u8>(r0 + 0xf92); }
    r5 = r0;
    r6 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0x2efab8;
    r1 = ((t4 == 0) ? t5 : t4);
    r0 = t3;
    if (!((t4 != 0) || (((t4 == 0) ? t5 : t4) != 0))) {
        t6 = (u32)sub_28D2CC(r0, 0x400, 0x20, r3);
        t7 = *G<u32>(r4);
        *G<float>(t7 + 0x1c) = 20.0f;
        *G<float>(t7 + 0x28) = 10.0f;
        t8 = (u32)sub_28D448(t7, 0);
        t10 = (u32)sub_28D398(*G<u32>(r4));
        r2 = 0;
        r1 = 0;
        r0 = t10;
        r3 = 0;
        r14 = 0;
    }
    t12 = (u32)sub_20A514(*G<u32>(0x2efa10), 0);
    *G<u32>(r5 + 0x128) = t12;
    t14 = *G<u8>(r5 + 0xf92);
    r0 = t14;
    r1 = t12;
    r2 = 0;
    r14 = 0;
    f16 = 0.0f;
    if (t14 != 0) {
        t15 = (u32)sub_1E5C24(r5 + 0x12c, r1, r2, 0, f16, f16);
        *G<float>(r5 + 0x18c) = 0.800000011920929f;
        f0 = 0.800000011920929f;
        r0 = t15;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t16 = (u32)sub_1E5C24(r5 + 0x12c, r1, r2, 0, 0.15000000596046448f, -1.0f);
        r0 = t16;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = 0;
    L_1d469c:
        t17 = (u32)sub_290978((r5 + (((r4 << 5) - r4) << 2)) + 0x1fc, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        cnd_1d469c = (s32)(r4 + 1) < (s32)0x1c;
        r0 = t17;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_1d469c) goto L_1d469c;
        t18 = (u32)sub_1A63EC(r5 + 4, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        r0 = t18;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t19 = (u32)sub_185E00(r5 + 0x194, r6, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<float>(r5 + 0xf8c) = f16;
    return r5 + 0xc00;
}

// 0x1d4700: machine-generated draft
GFUNC(0x1d4700, float, sub_1D4700, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<float>(*G<u32>(0x2ef744));
}

// 0x1d4714: machine-generated draft
// not decompiled yet: sub_1FCB3C
GFUNC(0x1d4714, u32, sub_1D4714, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    float t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = (u32)sub_1FCB3C(r0 + 8, r1, fr + 0);
    t2 = *G<float>(r0 + 0x6c);
    t3 = *G<float>(fr + 4);
    t4 = *G<float>(r0 + 0x74);
    t5 = *G<float>(r0 + 0x68);
    t6 = *G<float>(fr + 0);
    t7 = *G<float>(r0 + 0x3c);
    t8 = *G<float>(r0 + 0x4c);
    t9 = *G<float>(r0 + 0x70);
    t10 = *G<float>(fr + 8);
    t11 = *G<float>(r0 + 0x44);
    t12 = *G<float>(r0 + 0x40);
    t13 = *G<float>(r0 + 0x38);
    t14 = *G<float>(r0 + 0x50);
    t15 = *G<float>(r0 + 0x48);
    t16 = *G<float>(r0);
    t17 = 1.0f + (((t3 * t7) + t10 * t12) + (t11 + t6 * t13)) * (1.0f / (((t3 * t2) + t10 * t9) + (t4 + t6 * t5)));
    t18 = 1.0f + (((t3 * t8) + t10 * t14) + (t11 + t6 * t15)) * (1.0f / (((t3 * t2) + t10 * t9) + (t4 + t6 * t5)));
    *G<float>(r2) = u2f(ftos((0.5f + (t17 * 0.5f) * (float)(s32)f2u(t16))));
    t19 = *G<float>(r0 + 4);
    *G<float>(r3) = u2f(ftos((((float)(s32)f2u(t19) + 0.5f) - (t18 * 0.5f) * (float)(s32)f2u(t19))));
    return t1;
}

// 0x1d4804: machine-generated draft
// not decompiled yet: sub_1E6860, sub_1E6C88, sub_1E6CB0
GFUNC(0x1d4804, u32, sub_1D4804, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t5{}, t6{}, t7{}, t8{};
    u32 fl_1d4824a{}, fl_1d4824b{};
    t1 = *G<u32>(0x2ef5d8);
    r5 = 0x2ef5c8;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_1E6860(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        r0 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t2 != 0) {
            t3 = *G<u32>(r5 + 0x10);
            fl_1d4824a = t3;
            fl_1d4824b = 0;
            r4 = t3;
            if (t3 != 0) {
                t5 = (u32)sub_1E6CB0(*G<u32>(r4 + 0x9c));
                t6 = (u32)HAND(SubObj_Dtor(r4 + 0x9c));
                t7 = (u32)sub_1E6C88(t6 - 0x2c);
                t8 = (u32)HAND(Game_Free(t6 - 0x9c));
                r0 = t8;
                r1 = 0;
                r14 = 0;
                r2 = 0;
                r3 = 0;
                r4 = t6 - 0x9c;
            }
            *G<u32>(r5 + 0x10) = 0;
            r0 = 0;
        }
        r0 = 1;
    }
    return r0;
}

// 0x1d486c: machine-generated draft
// not decompiled yet: sub_1FCB3C
GFUNC(0x1d486c, u32, sub_1D486C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 t1{}, t2{};
    float t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(52, 4);   // 48 bytes of locals, 1 stack arguments
    *G<u32>(fr + 48) = a4;
    t1 = *G<u32>(fr + 0x30);
    *G<float>(fr + 0) = (float)(s32)r1;
    *G<float>(fr + 4) = (float)(s32)r2;
    *G<float>(fr + 8) = 0.0f;
    t2 = (u32)sub_1FCB3C(r0 + 0x78, fr + 0, fr + 0);
    t3 = *G<float>(r0 + 0xd8);
    t4 = *G<float>(fr + 0);
    t5 = *G<float>(r0 + 0xb8);
    t6 = *G<float>(r0 + 0xc8);
    t7 = *G<float>(r0 + 0xa8);
    t8 = *G<float>(r0 + 0xdc);
    t9 = *G<float>(fr + 4);
    t10 = *G<float>(r0 + 0xbc);
    t11 = *G<float>(r0 + 0xcc);
    t12 = *G<float>(r0 + 0xe4);
    t13 = *G<float>(r0 + 0xc4);
    t14 = *G<float>(r0 + 0xd4);
    t15 = *G<float>(r0 + 0xac);
    t16 = *G<float>(r0 + 0xe0);
    t17 = *G<float>(r0 + 0xb4);
    t18 = *G<float>(r0 + 0xb0);
    t19 = *G<float>(r0 + 0xc0);
    t20 = *G<float>(r0 + 0xd0);
    t21 = ((((t4 * t5) + t9 * t10) + t13) - t19) * (1.0f / ((((t4 * t3) + t9 * t8) + t12) - t16));
    t22 = ((((t4 * t7) + t9 * t15) + t17) - t18) * (1.0f / ((((t4 * t3) + t9 * t8) + t12) - t16));
    t23 = ((((t4 * t6) + t9 * t11) + t14) - t20) * (1.0f / ((((t4 * t3) + t9 * t8) + t12) - t16));
    t24 = ((((t4 * t7) + t9 * t15) + t17) + t18) * (1.0f / (t16 + (((t4 * t3) + t9 * t8) + t12)));
    t25 = ((((t4 * t5) + t9 * t10) + t13) + t19) * (1.0f / (t16 + (((t4 * t3) + t9 * t8) + t12)));
    t26 = ((((t4 * t6) + t9 * t11) + t14) + t20) * (1.0f / (t16 + (((t4 * t3) + t9 * t8) + t12)));
    *G<float>(r3) = t22;
    *G<float>(r3 + 4) = t21;
    *G<float>(r3 + 8) = t23;
    *G<float>(t1 + 8) = t26;
    *G<float>(t1) = t24;
    *G<float>(t1 + 4) = t25;
    return t2;
}

// 0x1d4990: machine-generated draft
GFUNC(0x1d4990, u32, sub_1D4990, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t3{};
    t2 = *G<u32>(*G<u32>(r0 + 0x3c) + (r1 << 2));
    r0 = t2;
    if (t2 != 0) {
        t3 = *G<u8>(r0 + 0x14e);
        r1 = t3;
        r0 = ((t3 == 0) ? 0 : r0);
    }
    return r0;
}

// 0x1d49b0: machine-generated draft
// not decompiled yet: sub_1B5E98, sub_1C94EC, sub_1DC2C0, sub_20A618, sub_28B668, sub_28BA24
GFUNC(0x1d49b0, u32, sub_1D49B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(264);   // 264 bytes of locals
    t1 = (u32)sub_20A618(r0 + 8, r1 + 0x80);
    t2 = (u32)sub_1DC2C0(r0 + 0x38, r1 + 0x40);
    t3 = (u32)sub_20A618(fr + 0x80, r1 + 0xb0);
    t4 = (u32)sub_1C94EC(fr + 0, r0 + 0x38);
    t5 = (u32)sub_28B668(fr + 0);
    t6 = (u32)sub_28BA24(fr + 0xb0, fr + 0x80);
    t7 = (u32)sub_1C94EC(fr + 0x40, fr + 0);
    t8 = (u32)sub_1B5E98(t7, t6);
    t9 = (u32)sub_1DC2C0(r0 + 0xa8, fr + 0x40);
    return t9;
}

// 0x1d4a38: machine-generated draft
// not decompiled yet: sub_1FAB28, sub_1FB164, sub_1FCA48, sub_20BDE8
GFUNC(0x1d4a38, u32, sub_1D4A38, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{}, f2{}, f3{}, f16{};
    u32 t2{}, t5{}, t6{}, t7{}, t8{};
    float t1{}, t3{}, t4{};
    bool cnd_1d4a70{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = subf_1FF378(r1 + 0xc, r0);
    r4 = r1;
    r5 = r0;
    r6 = r2;
    r14 = 0;
    f0 = t1;
    f16 = t1;
    r1 = 0x3727c5ac;
    r0 = f2u(t1);
    if ((s32)f2u(t1) < (s32)0x3727c5ac) {
        cnd_1d4a70 = f2u(f16) < (r1 | (r1 << 0x1a));
        r0 = f2u(f16);
        r1 = r1 | (r1 << 0x1a);
        if (cnd_1d4a70) goto L_1d4ad8;
    }
    t2 = (u32)sub_1FB164(fr + 0, r5 + 0xc, r4);
    t3 = subf_1FF378(fr + 0, r5);
    t4 = *G<float>(r4 + 0x18);
    r2 = 0;
    r1 = r5;
    r0 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t3 / f16;
    f1 = t4;
    f2 = 0.0f;
    if (t4 == 0.0f) goto L_1d4ae8;
    f3 = f0;
    if (f2 <= f0) {
        f2 = f0;
        if (f1 >= f0) goto L_1d4ae8;
    }
L_1d4ad8:
    return 0;
L_1d4ae8:
    if (r6 != 0) {
        t5 = (u32)sub_1FAB28(fr + 0x18, r4 + 0xc, 0, 0, f0);
        t6 = (u32)sub_1FCA48(fr + 0xc, r4, fr + 0x18);
        t7 = (u32)sub_20BDE8(r6, fr + 0xc);
        t8 = xr.r1;
        r1 = t8;
        r0 = t7;
        r2 = 0;
        r14 = 0;
        r3 = 0;
    }
    return 1;
}

// 0x1d4b30: machine-generated draft
// not decompiled yet: sub_1FAB28, sub_1FB164
GFUNC(0x1d4b30, u32, sub_1D4B30, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t3{}, t4{};
    float t1{}, t2{}, t5{}, t6{};
    bool cnd_1d4bf8{};
    const Frame fr(72);   // 72 bytes of locals
    r5 = r0;
    r6 = r2;
    r9 = r1;
    r7 = 1;
    f16 = f0;
    r1 = 0x3727c5ac;
    r0 = f2u(f0);
    if ((s32)f2u(f0) > (s32)0x3727c5ac) {
        t1 = *G<float>(r5 + 0x5c);
        f0 = t1;
        r7 = ((t1 < f16) ? 0 : r7);
    }
    f18 = 0.0f;
    r4 = 0;
    r10 = 1;
L_1d4b7c:
    if ((r6 & lslr(r10, r4)) != 0) {
        if (r7 != 0) { t2 = *G<float>(((r7 != 0) ? (r5 + (r4 << 2)) : (r4 + (r4 << 1))) + 0x3c); }
        r0 = ((r7 != 0) ? (r5 + (r4 << 2)) : (r4 + (r4 << 1)));
        r8 = r5 + ((r4 + (r4 << 1)) << 2);
        f17 = ((r7 != 0) ? t2 : f17);
        if (r7 == 0) {
            t3 = (u32)sub_1FAB28(fr + 0, r8, 0, 0, f16);
            t4 = (u32)sub_1FB164(fr + 0xc, r5 + 0x50, fr + 0);
            t5 = subf_1FF378(r8, fr + 0xc);
            f0 = t5;
            r1 = fr + 0xc;
            r0 = 0;
            r2 = 0;
            r14 = 0;
            r3 = 0;
            f17 = -t5;
        }
        t6 = subf_1FF378(r8, r9);
        r1 = r9;
        r0 = 0;
        r14 = 0;
        f0 = t6 + f17;
        if ((t6 + f17) < f18) {
            return 0;
        }
    }
    cnd_1d4bf8 = (s32)(r4 + 1) < (s32)5;
    r4 = r4 + 1;
    if (cnd_1d4bf8) goto L_1d4b7c;
    return 1;
}

// 0x1d4d20: machine-generated draft
// not decompiled yet: sub_20BCE4
GFUNC(0x1d4d20, u32, sub_1D4D20, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = (u32)sub_20BCE4(*G<u32>(r0));
    return r0;
}

// 0x1d4d38: machine-generated draft
// not decompiled yet: sub_20DCD8, sub_29FBC0
GFUNC(0x1d4d38, u32, sub_1D4D38, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t2{}, t4{}, t5{};
    r4 = r0;
    r5 = 0x2ef758;
L_1d4d44:
    t2 = (u32)sub_29FBC0(*G<u32>(r4));
    r0 = t2;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t2 == 0) {
        t4 = (u32)sub_20DCD8(*G<u32>(r5));
        t5 = xr.r1;
        r0 = t4;
        r1 = t5;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_1d4d44;
    }
    return r0;
}

// 0x1d4dcc: machine-generated draft
// not decompiled yet: sub_1ED358
GFUNC(0x1d4dcc, u32, sub_1D4DCC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    return sub_1ED358(*G<u32>(0x2ef478), 0, 0, 0, f0, f1, 0, 0, f2, f3);
}

// 0x1d4de0: machine-generated draft
GFUNC(0x1d4de0, u32, sub_1D4DE0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    return HAND(Channel_Set2(*G<u32>(*G<u32>(0x2ef784)), 0, 0, 2, f0));
}

// 0x1d4e00: machine-generated draft
// not decompiled yet: sub_1E3CCC
GFUNC(0x1d4e00, u32, sub_1D4E00, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u16>(r0 + 4);
    r0 = t1;
    if (t1 < 0xcd) {
        return sub_1E3CCC(r0, 1);
    }
    return r0;
}

// 0x1d4e18: machine-generated draft
// not decompiled yet: sub_20DCD8
GFUNC(0x1d4e18, u32, sub_1D4E18, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t5{}, t6{};
    t1 = *G<u32>(0x2ef784);
    t2 = *G<u32>(t1);
    r0 = t1;
    r5 = 0x2ef758;
    r4 = t2;
L_1d4e2c:
    t3 = (u32)HAND(Range_Valid(r4, 2));
    r1 = 0;
    r0 = t3;
    r14 = 0;
    if (t3 == 0) {
        t5 = (u32)sub_20DCD8(*G<u32>(r5));
        t6 = xr.r1;
        r0 = t5;
        r1 = t6;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_1d4e2c;
    }
    return r0;
}

// 0x1d4e64: machine-generated draft
GFUNC(0x1d4e64, u32, sub_1D4E64, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    return HAND(Channel_Set2(*G<u32>(*G<u32>(0x2ef784)), 0, 1, 2, f0));
}

// 0x1d4e84: machine-generated draft
GFUNC(0x1d4e84, u32, sub_1D4E84, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t5{};
    float t3{};
    t1 = *G<u32>(0x2ef870);
    t2 = *G<u16>(0x2ef60c);
    t3 = *G<float>(t1 + 0x114);
    r0 = t1;
    r4 = 0x2ef608;
    r1 = t2;
    f1 = t3;
    f2 = f0 / t3;
    r2 = ftos((f0 / t3));
    f0 = u2f(ftos((f0 / t3)));
    if (t2 != 0) {
        t5 = (u32)HAND(Sound_FadeOut(*G<u32>(0x2efa88), r1, r2));
        *G<u16>(r4 + 4) = 0;
        r0 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x1d4ed4: machine-generated draft
// not decompiled yet: sub_185204
GFUNC(0x1d4ed4, u32, sub_1D4ED4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_185204(*G<u32>(*G<u32>(0x2ef638) + 0x30) + 4, r0, r1);
}

// 0x1d5014: machine-generated draft
// not decompiled yet: sub_229D60, sub_272920
GFUNC(0x1d5014, u32, sub_1D5014, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    bool cnd_1d5014{};
    if (r1 != 0) { t1 = *G<u8>(r0 + 0x618d); }
    cnd_1d5014 = (r1 != 0) && (((r1 != 0) ? t1 : r0) != r1);
    r4 = r0 + 0x6000;
    r0 = ((r1 != 0) ? t1 : r0);
    if (!(cnd_1d5014)) {
        t2 = *G<u32>(r4 + 0x178);
        r0 = t2;
        if (t2 != 0) {
            t3 = (u32)sub_229D60(r0);
            r0 = t3;
            r1 = 0;
            r14 = 0;
            if (t3 != 0) goto L_1d5060;
        }
        t4 = *G<u32>(r4 + 0x17c);
        r0 = t4;
        if (t4 == 0) goto L_1d5068;
        t5 = (u32)sub_272920(r0);
        r0 = t5;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        if (t5 == 0) goto L_1d5068;
    L_1d5060:
        return 1;
    }
L_1d5068:
    return 0;
}

// 0x1d50cc: machine-generated draft
GFUNC(0x1d50cc, u32, sub_1D50CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t1{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t2{}, t3{};
    const Frame fr(48, 8);   // 40 bytes of locals, 2 stack arguments
    *G<u32>(fr + 40) = a4;
    *G<u32>(fr + 44) = a5;
    t1 = *G<u32>(r0 + 0x6140);
    t2 = *G<float>(fr + 0x28);
    t3 = *G<float>(fr + 0x2c);
    r0 = t1;
    r7 = r1;
    f17 = f0;
    f16 = t2;
    f18 = t3;
    if (t1 != 0) {
        t4 = *G<u32>(r0);
        t5 = (u32)HAND(Game_Alloc_B(0x18));
        r4 = t4;
        r5 = r2;
        r6 = r3;
        r0 = t5;
        r1 = 0;
        r14 = 0;
        r2 = 0;
        r3 = 0;
        if (t5 != 0) {
            *G<u32>(r0) = r7;
            *G<u32>(r0 + 4) = r5;
            *G<u32>(r0 + 8) = r6;
            *G<float>(r0 + 0xc) = f16;
            *G<float>(r0 + 0x10) = f18;
            *G<float>(r0 + 0x14) = f17;
            r1 = r0 + 4;
        }
        t6 = *G<u32>(r4 + 8);
        t7 = *G<u32>(r4);
        t8 = *G<u32>(r4 + 4);
        r2 = t6;
        r3 = t8;
        r1 = (((s32)t7 <= (s32)(t6 + 1)) ? 0 : (t6 + 1));
        if (t8 != (((s32)t7 <= (s32)(t6 + 1)) ? 0 : (t6 + 1))) {
            t9 = *G<u32>(r4 + 0xc);
            *G<u32>(t9 + (r2 << 2)) = r0;
            *G<u32>(r4 + 8) = r1;
            r3 = t9;
        }
    }
    return r0;
}

// 0x1d515c: machine-generated draft
GFUNC(0x1d515c, u32, sub_1D515C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    t1 = *G<u32>(r0 + 0x6140);
    r0 = r0 + 0x6000;
    r4 = t1;
    if (t1 != 0) {
        t2 = (u32)HAND(Game_Alloc_B(0x18));
        r0 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t2 != 0) {
            *G<u32>(r0 + 4) = 0;
            *G<u32>(r0 + 8) = 0;
            *G<u32>(r0 + 0xc) = 0;
            *G<u32>(r0 + 0x10) = 0;
            *G<u32>(r0) = 0xffffffff;
            *G<float>(r0 + 0x14) = 0.0f;
            r2 = 0;
            r3 = 0xffffffff;
            f0 = 0.0f;
        }
        t3 = *G<u32>(r4);
        t4 = *G<u32>(t3 + 8);
        t5 = *G<u32>(t3);
        t6 = *G<u32>(t3 + 4);
        r1 = t3;
        r2 = t4;
        r12 = t6;
        r3 = (((s32)t5 <= (s32)(t4 + 1)) ? 0 : (t4 + 1));
        if (t6 != (((s32)t5 <= (s32)(t4 + 1)) ? 0 : (t4 + 1))) {
            t7 = *G<u32>(r1 + 0xc);
            *G<u32>(t7 + (r2 << 2)) = r0;
            *G<u32>(r1 + 8) = r3;
            r12 = t7;
        }
    }
    return r0;
}

// 0x1d51dc: machine-generated draft
// not decompiled yet: sub_1B9D6C, sub_1B9E24
GFUNC(0x1d51dc, u32, sub_1D51DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    t1 = *G<u8>(r0 + 0x618f);
    t2 = (u32)sub_1B9E24((r0 + (((t1 << 4) - t1) << 2)) + 0x6190, r1, 1, 0, f0, f1, 0, 0, f2, f3);
    t3 = *G<u8>(r0 + 0x618f);
    *G<float>((r0 + (((t3 << 4) - t3) << 2)) + 0x61c4) = 0.0f;
    *G<float>((r0 + (((t3 << 4) - t3) << 2)) + 0x61c8) = f0;
    t4 = *G<u8>(r0 + 0x618f);
    t5 = (u32)sub_1B9D6C((r0 + (((t4 << 4) - t4) << 2)) + 0x6190, r2, 0, 0, 80.0f);
    t6 = *G<u8>(r0 + 0x618f);
    *G<u8>(r0 + 0x618f) = (t6 + 1) & 7;
    return (t6 + 1) & 7;
}

// 0x1d53ec: machine-generated draft
GFUNC(0x1d53ec, float, sub_1D53EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 0x10);
    r0 = t1;
    f0 = ((t1 == 0) ? 0.0f : f0);
    if (t1 != 0) {
        return subf_2068BC(r0, 0, 0, 0, f0);
    }
    return f0;
}

// 0x1d5408: machine-generated draft
// not decompiled yet: sub_15B798
GFUNC(0x1d5408, u32, sub_1D5408, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t3{}, t4{}, t5{}, t6{};
    t1 = *G<u32>(0x2ec8d0);
    t3 = *G<u32>(*G<u32>(t1 + 0x20));
    if (t3 > r1) { *G<u32>(t1 + 0x28) = r1; }
    if (t3 > r1) { *G<u8>(t1 + 0x30) = ((t3 > r1) ? 1 : t3); }
    t4 = (u32)HAND(Cursor_ElementAddr(t1 + 0x1c, ((t3 <= r1) ? 0xffffffff : r1)));
    *G<u32>(t1 + 0x2c) = t4;
    t5 = *G<u8>(t4 + 8);
    r6 = r0;
    r5 = r1;
    r4 = t1 + 0x1c;
    r2 = 0;
    r14 = 0;
    r0 = ((t5 != 0) ? t5 : t4);
    r1 = t5;
    if (t5 == 0) {
        if (r5 != 0) { t6 = *G<u32>(r0); }
        return sub_15B798(*G<u32>(r6 + 0x10), ((r5 == 0) ? 0 : ((r5 != 0) ? t6 : r1)));
    }
    return r0;
}

// 0x1d5594: machine-generated draft
// not decompiled yet: sub_1DEFB8
GFUNC(0x1d5594, u32, sub_1D5594, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_1DEFB8(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    return r0;
}

// 0x1d55a8: machine-generated draft
// not decompiled yet: sub_206974
GFUNC(0x1d55a8, u32, sub_1D55A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_206974(*G<u32>(*G<u32>(r0) + 0x10), 0x3e);
}

// 0x1d5ac8: machine-generated draft
// not decompiled yet: sub_1EE12C
GFUNC(0x1d5ac8, u32, sub_1D5AC8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t4{}, t5{};
    t1 = *G<u32>(r0);
    r4 = r0;
    r5 = r1;
    r0 = t1;
    if (t1 != 0) {
        *G<u16>(r4 + 0x3a) = 0;
        t2 = (u32)sub_1EE12C(r0, 0, r2, r3, 0.0f, f1, 0, 0, f2, f3);
        t4 = (u32)HAND(NodeOwner_SetVisible(*G<u32>(r4), 0));
        t5 = *G<u16>(r4 + 0x16);
        *G<u16>(r4 + 0x3a) = 1;
        *G<u16>(r4 + 0x16) = ftou(((float)t5 + (float)r5 * 0.5f));
        r1 = 1;
        r0 = ftou(((float)t5 + (float)r5 * 0.5f));
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = u2f(ftou(((float)t5 + (float)r5 * 0.5f)));
        f1 = 0.5f;
        f2 = (float)r5;
    }
    return r0;
}

// 0x1d5eac: machine-generated draft
GFUNC(0x1d5eac, u32, sub_1D5EAC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0 + 0x10) = 0;
    *G<u16>(r0 + 0x14) = 0;
    *G<u16>(r0 + 0x16) = 0;
    *G<float>(r0 + 0x18) = 0.0f;
    *G<float>(r0 + 0x1c) = 0.0f;
    *G<float>(r0 + 0x20) = 0.0f;
    *G<float>(r0 + 0x24) = 0.0f;
    *G<float>(r0 + 0x28) = 0.0f;
    *G<float>(r0 + 0x2c) = 0.0f;
    *G<float>(r0 + 0x30) = 1.0f;
    *G<u16>(r0 + 0x36) = 0;
    *G<u8>(r0 + 0x38) = 0;
    *G<u16>(r0 + 0x3a) = 0;
    *G<float>(r0 + 0x3c) = 0.0f;
    *G<float>(r0 + 0x40) = 0.0f;
    *G<float>(r0 + 0x44) = 0.0f;
    return r0;
}

// 0x1d5f14: machine-generated draft
// not decompiled yet: sub_1E6C88, sub_1E6CB0
GFUNC(0x1d5f14, u32, sub_1D5F14, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t3{}, t4{}, t5{}, t6{};
    t1 = *G<u32>(0x2ef5d8);
    r5 = r0;
    r6 = 0x2ef5c8;
    r4 = t1;
    if (t1 != 0) {
        t3 = (u32)sub_1E6CB0(*G<u32>(r4 + 0x9c));
        t4 = (u32)HAND(SubObj_Dtor(r4 + 0x9c));
        t5 = (u32)sub_1E6C88(t4 - 0x2c);
        t6 = (u32)HAND(Game_Free(t4 - 0x9c));
        *G<u32>(r6 + 0x10) = 0;
        r0 = 0;
        r1 = 0;
        r14 = 0;
        r2 = 0;
        r3 = 0;
        r4 = t4 - 0x9c;
    }
    return r5;
}

// 0x1d606c: machine-generated draft
// not decompiled yet: sub_1D8368, sub_1D9B3C, sub_1D9B78, sub_1F4724, sub_1F4740, sub_1F4BF8, sub_1F5184
GFUNC(0x1d606c, u32, sub_1D606C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_1d60a4{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)sub_1F4BF8(r0);
    t2 = (u32)sub_1F5184(r1, 1);
    t3 = (u32)sub_1F4740();
    r4 = 0;
    r6 = r0;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r5 = 0;
    r0 = t3;
    if (t3 > 0) {
    L_1d60a4:
        t4 = (u32)sub_1F4724(r4);
        t5 = (u32)HAND(NodeOwner_SetVisible(t4, r5));
        t6 = (u32)sub_1F4724(r4);
        t7 = (u32)sub_1D8368(t6, r5);
        t8 = (u32)sub_1F4740();
        cnd_1d60a4 = t8 > ((r4 + 1) & 0xff);
        r0 = t8;
        r1 = 0;
        r14 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_1d60a4) goto L_1d60a4;
    }
    *G<float>(fr + 0) = 0.0f;
    *G<float>(fr + 4) = 320.0f;
    *G<float>(fr + 8) = 490.0f;
    t9 = (u32)sub_1D9B3C(r6, fr + 0);
    *G<float>(fr + 0) = 0.0f;
    *G<float>(fr + 4) = 220.0f;
    *G<float>(fr + 8) = -110.0f;
    t10 = (u32)sub_1D9B78(r6, fr + 0);
    return t10;
}

// 0x1d614c: machine-generated draft
// not decompiled yet: sub_1D8368, sub_1D9B3C, sub_1D9B78, sub_1F4724, sub_1F4740, sub_1F4BF8, sub_1F5184
GFUNC(0x1d614c, u32, sub_1D614C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_1d6184{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)sub_1F4BF8(r0);
    t2 = (u32)sub_1F5184(r1, 0);
    t3 = (u32)sub_1F4740();
    r4 = 0;
    r6 = r0;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r5 = 1;
    r0 = t3;
    if (t3 > 0) {
    L_1d6184:
        t4 = (u32)sub_1F4724(r4);
        t5 = (u32)HAND(NodeOwner_SetVisible(t4, r5));
        t6 = (u32)sub_1F4724(r4);
        t7 = (u32)sub_1D8368(t6, r5);
        t8 = (u32)sub_1F4740();
        cnd_1d6184 = t8 > ((r4 + 1) & 0xff);
        r0 = t8;
        r1 = 0;
        r14 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_1d6184) goto L_1d6184;
    }
    *G<float>(fr + 0) = 0.0f;
    *G<float>(fr + 4) = 330.0f;
    *G<float>(fr + 8) = -970.0f;
    t9 = (u32)sub_1D9B3C(r6, fr + 0);
    *G<float>(fr + 0) = 0.0f;
    *G<float>(fr + 4) = 50.0f;
    *G<float>(fr + 8) = 0.0f;
    t10 = (u32)sub_1D9B78(r6, fr + 0);
    return t10;
}

// 0x1d6224: machine-generated draft
// not decompiled yet: sub_28C954
GFUNC(0x1d6224, u32, sub_1D6224, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t3{};
    float t2{};
    t2 = *G<float>(*G<u32>(0x2ef870) + 0x114);
    t3 = *G<u16>(0x2ef60c);
    return sub_28C954(*G<u32>(0x2efa88), t3, ftos((f1 / t2)), r3, f0, u2f(ftos((f1 / t2))), 0, 0, t2, f1 / t2);
}

// 0x1d63ac: machine-generated draft
// not decompiled yet: sub_1E6B60, sub_1E6B70, sub_1E6C00, sub_1EAD4C, sub_1EAD9C
GFUNC(0x1d63ac, u32, sub_1D63AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r8{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    t1 = (u32)HAND(Game_Alloc_B(0xbc));
    r8 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = ((t1 == 0) ? 0 : r4);
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_1E6C00(r0);
        *G<u32>(t2 + 0x60) = 0;
        *G<u32>(t2 + 0x64) = 0;
        *G<u32>(t2 + 0x68) = 0;
        *G<u32>(t2 + 0x6c) = 0;
        *G<u32>(t2 + 0x70) = 0;
        *G<u32>(t2 + 0x94) = 0;
        t3 = (u32)HAND(Obj_Zero16(t2 + 0x9c));
        *G<u8>(t3 + 0x14) = 0;
        *G<u8>(t3 + 0x19) = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r0 = t3;
        r5 = 0;
        r4 = t3 - 0x9c;
    }
    *G<u32>(0x2ef5d8) = r4;
    *G<u8>(r4 + 0xb2) = 0;
    t4 = (u32)sub_1EAD9C(r4 + 0x9c, 5, 0);
    t5 = (u32)sub_1EAD4C(r4 + 0x9c, 0x15);
    *G<u32>(r4 + 0x44) = t5;
    *G<u32>(r4 + 0x34) = 0x14315c;
    t6 = (u32)sub_1EAD4C(r4 + 0x9c, 0x16);
    t7 = (u32)sub_1E6B70(t6, 7, 0xde, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t8 = (u32)sub_1E6B60(r4, t6);
    *G<u32>(0x2ec748) = r4;
    *G<u8>(*G<u32>(0x2ef5d8) + 0xb4) = 1;
    return r8;
}

// 0x1d6498: machine-generated draft
// not decompiled yet: sub_1DF6B8, sub_1DF6F8, sub_1DF758, sub_1DF764, sub_1DF808, sub_1F3C04, sub_2035F4
GFUNC(0x1d6498, u32, sub_1D6498, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{}, f7{}, f16{}, f17{}, f18{}, f19{}, f20{};
    u32 t11{}, t12{}, t13{}, t18{}, t19{}, t2{}, t20{}, t22{}, t23{}, t24{}, t29{}, t30{}, t31{}, t32{}, t33{}, t35{}, t4{}, t6{}, t8{}, t9{};
    float t14{}, t15{}, t16{}, t25{}, t26{}, t27{};
    bool cnd_1d65fc{}, cnd_1d668c{}, cnd_1d6734{};
    const Frame fr(80);   // 80 bytes of locals
    t2 = *G<u32>(*G<u32>(0x2ef5a4) + 8);
    *G<float>(fr + 0) = 0.0f;
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 0.0f;
    r5 = r0;
    r9 = r2;
    r7 = 0x2ef5a0;
    f1 = -100.0f;
    f3 = 50.0f;
    f20 = 0.0f;
    f16 = 0.0f;
    f17 = 0.0f;
    f18 = 0.0f;
    f19 = 0.0f;
    r6 = t2 & 0xff;
    r0 = t2;
    if (r1 != 0) {
        f0 = -50.0f;
        f2 = 100.0f;
        if (r1 == 1) goto L_1d6530;
        if (r1 == 2) goto L_1d6548;
        if (r1 != 3) goto L_1d6584;
        goto L_1d6568;
    }
    *G<float>(fr + 4) = 1.5707963705062866f;
    f0 = (float)r6;
    f16 = f1;
    f19 = f1;
    f17 = (float)r6 * f3;
    f1 = 1.5707963705062866f;
    goto L_1d6584;
L_1d6530:
    f3 = u2f(r6);
    f17 = f1;
    f18 = f2;
    f16 = (float)r6 * f0;
    f1 = (float)r6;
    goto L_1d6584;
L_1d6548:
    *G<float>(fr + 4) = 4.71238899230957f;
    f1 = (float)r6;
    f19 = f2;
    f16 = f2;
    f17 = (float)r6 * f0;
    f2 = 4.71238899230957f;
    goto L_1d6584;
L_1d6568:
    *G<float>(fr + 4) = 3.1415927410125732f;
    f0 = (float)r6;
    f17 = f2;
    f18 = f1;
    f4 = 3.1415927410125732f;
    f16 = (float)r6 * f3;
L_1d6584:
    t4 = (u32)HAND(Object_Lookup(*G<u32>(0x2ef478), 0xd));
    t6 = *G<u32>(*G<u32>(r7 + 4) + 8);
    r0 = t6 & 0xff;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = t4;
    r4 = 0;
    if ((t6 & 0xff) > 0) {
    L_1d65b0:
        t8 = (u32)sub_1DF758(*G<u32>(r7 + 4), r4);
        t9 = *G<u8>(t8 + 4);
        r0 = t9;
        r1 = r4;
        r14 = 0;
        if (t9 == r8) {
            if (r9 == 0) goto L_1d66a8;
            t11 = (u32)sub_1DF808(*G<u32>(r7 + 4));
            t12 = (u32)sub_1F3C04(t11, r5);
            t13 = (u32)sub_2035F4(t11, fr + 0);
            r0 = t13;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r9 = t11;
            r4 = 1;
            if (r6 > 1) {
            L_1d65fc:
                t14 = *G<float>(r5);
                t15 = *G<float>(r5 + 8);
                t16 = *G<float>(r5 + 4);
                *G<float>(fr + 0xc) = (t14 + f16) + f18 * (float)r4;
                *G<float>(fr + 0x10) = (t16 + f20) + f20 * (float)r4;
                *G<float>(fr + 0x14) = (t15 + f17) + f19 * (float)r4;
                t18 = (u32)sub_1DF764(*G<u32>(r7 + 4), r4 - 1);
                t19 = (u32)sub_1F3C04(t18, fr + 0xc);
                t20 = (u32)sub_2035F4(t18, fr + 0);
                cnd_1d65fc = r6 > ((r4 + 1) & 0xff);
                f7 = t16;
                r0 = r4 + 1;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r8 = t18;
                r4 = (r4 + 1) & 0xff;
                if (cnd_1d65fc) goto L_1d65fc;
            }
            t22 = (u32)sub_1DF6F8(*G<u32>(r7 + 4), r9);
            return t22;
        }
        t23 = *G<u32>(r7 + 4);
        t24 = *G<u32>(t23 + 8);
        cnd_1d668c = (t24 & 0xff) > ((r4 + 1) & 0xff);
        r1 = t23;
        r0 = t24 & 0xff;
        r4 = (r4 + 1) & 0xff;
        if (cnd_1d668c) goto L_1d65b0;
    }
L_1d66a8:
    r4 = 0;
    if (r6 > 0) {
    L_1d66b4:
        t25 = *G<float>(r5);
        t26 = *G<float>(r5 + 4);
        t27 = *G<float>(r5 + 8);
        *G<float>(fr + 0x14) = (t27 + f17) + f19 * (float)r4;
        *G<float>(fr + 0xc) = (t25 + f16) + f18 * (float)r4;
        *G<float>(fr + 0x10) = (t26 + f20) + f20 * (float)r4;
        t29 = *G<u32>(*G<u32>(r7 + 4));
        t30 = *G<u32>(t29 + ((r4 + (r4 << 1)) << 6));
        f0 = (t27 + f17) + f19 * (float)r4;
        f1 = (t25 + f16) + f18 * (float)r4;
        f2 = (t26 + f20) + f20 * (float)r4;
        f3 = f20;
        f4 = t27;
        r0 = t29;
        f7 = (float)r4;
        f6 = (float)r4;
        f5 = (float)r4;
        r1 = r4 + (r4 << 1);
        r8 = t30;
        if (r4 != 0) {
            t31 = (u32)sub_1F3C04(r8, fr + 0xc);
            r1 = 0;
            r0 = t31;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t32 = (u32)sub_1F3C04(r8, r5);
            r1 = 0;
            r0 = t32;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t33 = (u32)sub_2035F4(r8, fr + 0);
        cnd_1d6734 = ((r4 + 1) & 0xff) < r6;
        r1 = 0;
        r0 = r4 + 1;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_1d6734) goto L_1d66b4;
    }
    t35 = (u32)sub_1DF6B8(*G<u32>(r7 + 4));
    return t35;
}

// 0x1d678c: machine-generated draft
GFUNC(0x1d678c, u32, sub_1D678C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(*G<u32>(r0) + 4);
}

// 0x1d6798: machine-generated draft
GFUNC(0x1d6798, u32, sub_1D6798, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r0);
    if (t1 != 0) { t2 = *G<u32>(t1 + 4); }
    if (t1 != 0) { t3 = *G<u32>(((t1 != 0) ? t2 : t1) + (r1 << 2)); }
    return ((t1 != 0) ? t3 : ((t1 != 0) ? t2 : t1));
}

// 0x1d67ac: machine-generated draft
GFUNC(0x1d67ac, u32, sub_1D67AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r0);
    if (t1 != 0) { t2 = *G<u32>(t1); }
    if (t1 != 0) { t3 = *G<u32>(((t1 != 0) ? t2 : t1) + 4); }
    return ((t1 != 0) ? t3 : ((t1 != 0) ? t2 : t1));
}

// 0x1d69c8: machine-generated draft
// not decompiled yet: sub_1F3BE0
GFUNC(0x1d69c8, u32, sub_1D69C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t2{}, t4{}, t5{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r0 + 0x4c);
    r4 = r0;
    r5 = 0x2ef708;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)HAND(NodeOwner_SetVisible(r0, 0));
        t4 = (u32)sub_1F3BE0(*G<u32>(r4 + 0x4c));
        t5 = *G<u32>(r4 + 0x4c);
        t7 = (u32)HAND(NodeList_Retire(*G<u32>(r5), t5));
        *G<u32>(r4 + 0x4c) = 0;
        r1 = 0;
        r0 = 0;
        r14 = 0;
        r2 = 0;
        r3 = 0;
    }
    t8 = *G<u32>(r4 + 0x50);
    if (t8 != 0) { t9 = *G<u32>(r5); }
    if (t8 != 0) { t10 = (u32)HAND(NodeList_Retire(((t8 != 0) ? t9 : r0), t8)); }
    t11 = *G<u32>(r4 + 0x54);
    if (t11 != 0) { t12 = *G<u32>(r5); }
    if (t11 != 0) { t13 = (u32)HAND(NodeList_Retire(((t11 != 0) ? t12 : ((t8 != 0) ? t10 : ((t8 != 0) ? t9 : r0))), t11)); }
    t14 = ((t11 != 0) ? t13 : ((t11 != 0) ? t12 : ((t8 != 0) ? t10 : ((t8 != 0) ? t9 : r0))));
    t15 = *G<u32>(r4 + 0x58);
    if (t15 != 0) { t16 = *G<u32>(r5); }
    if (t15 != 0) { t17 = (u32)HAND(NodeList_Retire(((t15 != 0) ? t16 : t14), t15)); }
    return r4;
}

// 0x1d6a40: machine-generated draft
// not decompiled yet: sub_191C8C
GFUNC(0x1d6a40, u32, sub_1D6A40, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t9{};
    bool cnd_1d6ac4{};
    const Frame fr(40);   // 40 bytes of locals
    r7 = r0;
    r9 = r1;
    r8 = r2;
    if (r2 == 0xff) goto L_1d6a88;
    t1 = *G<u32>(r7 + 0x20);
    if (t1 != 0) { t2 = *G<u32>(t1); }
    r0 = t1;
    r5 = r7 + 0x1c;
    r6 = ((t1 == 0) ? 0 : ((t1 != 0) ? t2 : r6));
L_1d6a6c:
    *G<u32>(fr + 0) = r8;
    t3 = (u32)sub_191C8C(r7, r5, r6, r9, 0.0f, 0.0f, *G<u32>(fr + 0));
    return t3;
L_1d6a88:
    t4 = *G<u32>(r0 + 4);
    t5 = *G<u8>(r7 + 0x38);
    if (t4 != 0) { t6 = *G<u32>(t4); }
    r5 = r0;
    r1 = t5;
    r6 = ((t4 == 0) ? 0 : ((t4 != 0) ? t6 : r6));
    r0 = t4;
    if (t5 != 0) goto L_1d6a6c;
    r4 = 0;
    if (r0 == 0) goto L_1d6a6c;
    t7 = *G<u32>(r0);
    r0 = t7;
    r10 = ((t7 > 0) ? 1 : r10);
    if (t7 <= 0) goto L_1d6a6c;
L_1d6ac4:
    t9 = *G<u32>(*G<u32>(r5 + 4));
    if (t9 > r4) { *G<u32>(r5 + 0xc) = r4; }
    if (t9 > r4) { *G<u8>(r5 + 0x14) = r10; }
    t10 = (u32)HAND(Cursor_ElementAddr(r5, ((t9 <= r4) ? 0xffffffff : r4)));
    *G<u32>(r5 + 0x10) = t10;
    t11 = (u32)(s32)*G<s8>(t10);
    t12 = *G<u32>(r5 + 4);
    if (t12 != 0) { t13 = *G<u32>(t12); }
    cnd_1d6ac4 = ((t12 != 0) ? t13 : t12) > (r4 + 1);
    r0 = ((t12 != 0) ? t13 : t12);
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r4 = r4 + 1;
    r6 = (((s32)t11 > (s32)0) ? (r6 - 1) : r6);
    if (cnd_1d6ac4) goto L_1d6ac4;
    goto L_1d6a6c;
}

// 0x1d6b14: machine-generated draft
// not decompiled yet: sub_2054A8, sub_20C2A4
GFUNC(0x1d6b14, u32, sub_1D6B14, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t21{}, t22{}, t23{}, t24{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_1d6b88{}, cnd_1d6c1c{};
    t1 = *G<u32>(r0 + 0x34);
    r4 = r0;
    r8 = 0;
    r9 = 0xffffffff;
    r5 = 0;
    r0 = t1;
    if (t1 > 0) {
    L_1d6b34:
        t2 = *G<u32>(r4 + 0x24);
        t3 = *G<u8>((t2 + (((r5 << 4) - r5) << 3)) + 0x70);
        r0 = t3;
        r7 = (r5 << 4) - r5;
        r6 = t2 + (((r5 << 4) - r5) << 3);
        if (t3 != 0) {
            t5 = (u32)sub_2054A8(*G<u32>(r6 + 4), 0);
            t6 = xr.r1;
            *G<u8>(r6 + 0x70) = r8;
            *G<u32>(r6 + 0x74) = r9;
            r0 = t5;
            r1 = t6;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t7 = *G<u32>(r4 + 0x28);
        t8 = *G<u8>((t7 + (r7 << 3)) + 0x70);
        r0 = t8;
        r6 = t7 + (r7 << 3);
        if (t8 != 0) {
            t10 = (u32)sub_2054A8(*G<u32>(r6 + 4), 0);
            t11 = xr.r1;
            *G<u8>(r6 + 0x70) = r8;
            *G<u32>(r6 + 0x74) = r9;
            r0 = t10;
            r1 = t11;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t12 = *G<u32>(r4 + 0x34);
        cnd_1d6b88 = t12 > (r5 + 1);
        r0 = t12;
        r5 = r5 + 1;
        if (cnd_1d6b88) goto L_1d6b34;
    }
    t13 = *G<u32>(r4 + 0x24);
    if (t13 != 0) { t14 = (u32)sub_20C2A4(t13, ((t13 != 0) ? 0x1a61cc : r1), 0, 0, f0, f1); }
    t15 = *G<u32>(r4 + 0x28);
    if (t15 != 0) { t16 = (u32)sub_20C2A4(t15, ((t15 != 0) ? 0x1a61cc : ((t13 != 0) ? 0x1a61cc : r1)), 0, 0, f0, f1); }
    t17 = *G<u32>(r4 + 0x38);
    r0 = t17;
    r1 = ((t15 != 0) ? 0x1a61cc : ((t13 != 0) ? 0x1a61cc : r1));
    r5 = 0;
    if (t17 > 0) {
    L_1d6bc8:
        t18 = *G<u32>(r4 + 0x2c);
        t19 = *G<u8>((t18 + (((r5 << 4) - r5) << 3)) + 0x70);
        r0 = t19;
        r7 = (r5 << 4) - r5;
        r6 = t18 + (((r5 << 4) - r5) << 3);
        if (t19 != 0) {
            t21 = (u32)sub_2054A8(*G<u32>(r6 + 4), 0);
            t22 = xr.r1;
            *G<u8>(r6 + 0x70) = r8;
            *G<u32>(r6 + 0x74) = r9;
            r0 = t21;
            r1 = t22;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t23 = *G<u32>(r4 + 0x30);
        t24 = *G<u8>((t23 + (r7 << 3)) + 0x70);
        r0 = t24;
        r6 = t23 + (r7 << 3);
        if (t24 != 0) {
            t26 = (u32)sub_2054A8(*G<u32>(r6 + 4), 0);
            t27 = xr.r1;
            *G<u8>(r6 + 0x70) = r8;
            *G<u32>(r6 + 0x74) = r9;
            r0 = t26;
            r1 = t27;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t28 = *G<u32>(r4 + 0x38);
        cnd_1d6c1c = t28 > (r5 + 1);
        r0 = t28;
        r5 = r5 + 1;
        if (cnd_1d6c1c) goto L_1d6bc8;
    }
    t29 = *G<u32>(r4 + 0x2c);
    if (t29 != 0) { t30 = (u32)sub_20C2A4(t29, ((t29 != 0) ? 0x1a61cc : r1), 0, 0, f0, f1); }
    t31 = *G<u32>(r4 + 0x30);
    if (t31 != 0) { t32 = (u32)sub_20C2A4(t31, ((t31 != 0) ? 0x1a61cc : ((t29 != 0) ? 0x1a61cc : r1)), 0, 0, f0, f1); }
    *G<u32>(r4 + 0x24) = r8;
    *G<u32>(r4 + 0x28) = r8;
    *G<u32>(r4 + 0x34) = r8;
    *G<u32>(r4 + 0x2c) = r8;
    *G<u32>(r4 + 0x30) = r8;
    *G<u32>(r4 + 0x38) = r8;
    *G<u32>(r4 + 0x3c) = r8;
    *G<u32>(r4 + 0x40) = r8;
    return ((t31 != 0) ? t32 : t31);
}

// 0x1d6c74: machine-generated draft
// not decompiled yet: sub_18F2D0, sub_1F1EB4
GFUNC(0x1d6c74, u32, sub_1D6C74, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f16{};
    u32 t1{}, t3{}, t4{};
    float t2{};
    const Frame fr(36, 4);   // 32 bytes of locals, 1 stack arguments
    *G<u32>(fr + 32) = a4;
    t1 = *G<u32>(0x2ef850);
    t2 = *G<float>(fr + 0x20);
    t3 = (u32)sub_1F1EB4(t1, r1, 0xffffffff);
    r4 = r0;
    r5 = r2;
    r6 = r3;
    f16 = t2;
    r1 = t3;
    r14 = 0;
    r0 = t3;
    r2 = 0;
    r3 = 0;
    if (t3 != 0) {
        *G<float>(fr + 0) = f16;
        t4 = (u32)sub_18F2D0(r4, r1, r5, r6, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
        r3 = 0;
        r2 = 0;
        r0 = t4;
        r1 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x1d6ccc: machine-generated draft
// not decompiled yet: sub_17DE4C, sub_1B7940
GFUNC(0x1d6ccc, u32, sub_1D6CCC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t2{}, t4{};
    t2 = (u32)sub_17DE4C(*G<u32>(r0 + 4), r1, 0, 0, f0);
    t4 = (u32)sub_1B7940(r0, *G<u8>(r0 + 0x32) & 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t2;
    r0 = ((t4 == 0) ? 0xffffffff : t4);
    if (t4 != 0) {
        *G<u32>(r0 + 8) = r5;
        *G<u32>(r0 + 0xc) = 0;
        *G<u32>(r0 + 0x10) = r5;
        r0 = *G<u32>(r4 + 0xc) - 1;
        r1 = 0;
    }
    return r0;
}

// 0x1d6d18: machine-generated draft
// not decompiled yet: sub_1B739C, sub_1B74C4, sub_1B7940, sub_1D7BF0
GFUNC(0x1d6d18, u32, sub_1D6D18, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t10{}, t2{}, t3{}, t5{}, t6{}, t8{}, t9{};
    const Frame fr(44, 4);   // 40 bytes of locals, 1 stack arguments
    *G<u32>(fr + 40) = a4;
    t1 = *G<u8>(r0 + 0x32);
    t2 = *G<u32>(fr + 0x28);
    t3 = (u32)sub_1B7940(r0, t1 & 1, 0, 0, f0, f1, 0, 0, f2, f3);
    r4 = r0;
    r8 = r1;
    r7 = t2;
    r9 = r2;
    r6 = r3;
    r14 = 0;
    r0 = ((t3 == 0) ? 0xffffffff : t3);
    r1 = 0;
    r2 = 0;
    r3 = 0;
    if (t3 != 0) {
        *G<u32>(fr + 4) = (*G<u32>(r4 + 0x18) & 0x8000000) >> 0x1b;
        *G<u32>(fr + 0) = r6;
        t5 = (u32)sub_1B74C4(r0 + 0x364, r8, r9, r7, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2);
        t6 = *G<u32>(r0 + 0x498);
        t8 = (u32)sub_1D7BF0(*G<u32>(r4 + 4), t6);
        t9 = (u32)sub_1B739C(r0 + 0x364, r6);
        t10 = *G<u32>(r4 + 0xc);
        r1 = 0;
        r5 = r0 + 0x364;
        r3 = 0;
        r2 = 0;
        r14 = 0;
        r0 = t10 - 1;
    }
    return r0;
}

// 0x1d6da4: machine-generated draft
GFUNC(0x1d6da4, u32, sub_1D6DA4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u8>(r0);
    t2 = (((t1 - 1) > 0xe) ? 0 : (((t1 - 1) <= 0xe) ? 1 : (t1 - 1)));
    return t2;
}

// 0x1d6dbc: machine-generated draft
GFUNC(0x1d6dbc, u32, sub_1D6DBC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u8>(r0);
    t2 = ((t1 - 1) <= 0xe) || ((((t1 - 1) > 0xe) ? (t1 - 0x1a) : t1) <= 0x11);
    t3 = ((t1 - 1) > 0xe) && ((((t1 - 1) > 0xe) ? (t1 - 0x1a) : t1) > 0x11);
    t4 = ((t3 != 0) ? 0 : ((t2 != 0) ? 1 : (((t1 - 1) > 0xe) ? (t1 - 0x1a) : t1)));
    return t4;
}

// 0x1d6ddc: machine-generated draft
// not decompiled yet: sub_1269E0, sub_1D25EC, sub_2035F4, sub_2036BC
GFUNC(0x1d6ddc, u32, sub_1D6DDC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{};
    u32 t5{}, t6{}, t7{}, t8{}, t9{};
    float t1{}, t2{}, t4{};
    const Frame fr(88);   // 88 bytes of locals
    t1 = *G<float>(r1 + 4);
    f0 = fabsf(t1);
    r4 = r0;
    r2 = 0x3727c5ac;
    r0 = f2u(fabsf(t1));
    if ((s32)f2u(fabsf(t1)) < (s32)0x3727c5ac) {
        t2 = *G<float>(r1);
        t4 = subf_1FCD28(0, 0, 0, 0, t2, *G<float>(r1 + 8), 0, 0, 0.0f, f3);
        *G<float>(fr + 0) = 0.0f;
        *G<float>(fr + 4) = t4 * 0.02454369328916073f;
        *G<float>(fr + 8) = 0.0f;
        t5 = (u32)sub_2035F4(r4, fr + 0);
        return t5;
    }
    t6 = (u32)sub_1D25EC(fr + 0, 0x2fe9d0, r1, 0);
    t7 = (u32)sub_1269E0(fr + 0x30, fr + 0);
    t8 = (u32)sub_2036BC(fr + 0x40, fr + 0x30);
    t9 = (u32)sub_2035F4(r4, fr + 0x40);
    return t9;
}

// 0x1d6e84: machine-generated draft
GFUNC(0x1d6e84, u32, sub_1D6E84, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{};
    u32 t1{}, t2{}, t3{};
    float t4{}, t5{}, t6{}, t7{};
    t1 = *G<u32>(r0);
    r2 = t1;
    r4 = r0;
    r0 = 0x3727c5ac;
    if ((s32)t1 < (s32)0x3727c5ac) {
        r1 = r0 | (r0 << 0x1a);
        if (r2 < (r0 | (r0 << 0x1a))) {
            t2 = *G<u32>(r4 + 4);
            r2 = t2;
            if ((s32)t2 < (s32)r0) {
                if (r2 < r1) {
                    t3 = *G<u32>(r4 + 8);
                    r2 = t3;
                    if ((s32)t3 < (s32)r0) {
                        r0 = ((r2 < r1) ? 0 : r0);
                        if (r2 < r1) goto L_1d6f1c;
                    }
                }
            }
        }
    }
    t4 = subf_203950(r4);
    t5 = *G<float>(r4);
    t6 = *G<float>(r4 + 4);
    t7 = *G<float>(r4 + 8);
    *G<float>(r4) = t5 * (1.0f / (!(t4 <= 0.0f) ? sqrtf(t4) : 0.0f));
    *G<float>(r4 + 4) = t6 * (1.0f / (!(t4 <= 0.0f) ? sqrtf(t4) : 0.0f));
    *G<float>(r4 + 8) = t7 * (1.0f / (!(t4 <= 0.0f) ? sqrtf(t4) : 0.0f));
    r0 = 1;
    r14 = 0;
    f0 = t7 * (1.0f / (!(t4 <= 0.0f) ? sqrtf(t4) : 0.0f));
    f1 = t5 * (1.0f / (!(t4 <= 0.0f) ? sqrtf(t4) : 0.0f));
    f2 = t7;
    f5 = 1.0f;
    f4 = t5;
    f3 = t6 * (1.0f / (!(t4 <= 0.0f) ? sqrtf(t4) : 0.0f));
L_1d6f1c:
    return r0;
}

// 0x1d6f2c: machine-generated draft
// not decompiled yet: sub_1E7804
GFUNC(0x1d6f2c, u32, sub_1D6F2C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t11{}, t2{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_1d6f50{};
    t1 = (u32)sub_1E7804(r1);
    if (t1 == 0) return t1;
    r4 = r2;
    r0 = t1;
    r1 = r2;
    r3 = 0;
    r14 = 0;
    r2 = 0;
    t2 = *G<u32>(0x2ec8d0);
    t4 = *G<u32>(*G<u32>(t2 + 0x100));
    if (t4 > r0) { *G<u32>(t2 + 0x108) = r0; }
    if (t4 > r0) { *G<u8>(t2 + 0x110) = ((t4 > r0) ? 1 : t4); }
    t5 = (u32)HAND(Cursor_ElementAddr(t2 + 0xfc, ((t4 <= r0) ? 0xffffffff : r0)));
    *G<u32>(t2 + 0x10c) = t5;
    t6 = *G<u8>(t5 + 6);
    cnd_1d6f50 = (s32)t6 > (s32)r1;
    r6 = r1;
    r5 = 1;
    r4 = t2 + 0xfc;
    r0 = t5;
    r2 = 0;
    r14 = 0;
    r1 = t6;
    if (!(cnd_1d6f50)) {
        t7 = *G<u16>(r0 + 4);
        t8 = *G<u8>(r0 + 0xa);
        r1 = t8;
        r5 = t7 & 0xff;
        if ((s32)t8 <= (s32)r6) {
            t9 = *G<u16>(r0 + 8);
            t10 = *G<u8>(r0 + 0xe);
            if ((s32)t10 <= (s32)r6) { t11 = *G<u16>(r0 + 0xc); }
            r1 = t10;
            r5 = (((s32)t10 <= (s32)r6) ? ((((s32)t10 <= (s32)r6) ? t11 : r0) & 0xff) : (t9 & 0xff));
            r0 = (((s32)t10 <= (s32)r6) ? t11 : r0);
        }
    }
    return r5;
}

// 0x1d6fd8: machine-generated draft
GFUNC(0x1d6fd8, u32, sub_1D6FD8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 0x4f8) = r1;
    *G<u32>(r0 + 0x4fc) = r2;
    return r0 + 0x4f8;
}

// 0x1d6fe8: machine-generated draft
GFUNC(0x1d6fe8, u32, sub_1D6FE8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = *G<u32>(r0 + 8);
    if (t1 == 0) { t2 = *G<u32>(r0 + 0x30); }
    if ((t1 == 0) && (((t1 == 0) ? t2 : t1) == 0)) { t3 = *G<u32>(r0 + 0x58); }
    t4 = (((t1 == 0) && (((t1 == 0) ? t2 : t1) == 0)) ? ((((t1 == 0) && (((t1 == 0) ? t2 : t1) == 0)) ? t3 : r0) != 0) : ((t1 != 0) || (((t1 == 0) ? t2 : t1) != 0)));
    t5 = ((t4 != 0) ? 1 : (((t1 == 0) && (((t1 == 0) ? t2 : t1) == 0)) ? t3 : r0));
    return t5;
}

// 0x1d7008: machine-generated draft
GFUNC(0x1d7008, u32, sub_1D7008, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    bool cnd_1d7014{}, cnd_1d7030{};
    t1 = *G<u32>(r0 + 0x28);
    r2 = t1;
    if ((s32)t1 <= (s32)0) {
        t2 = *G<u32>(r0 + 0x18);
        t3 = ((r1 != 0) ? (((r1 == 0) ? (t2 | 0x10000000) : t2) & 0xefffffff) : ((r1 == 0) ? (t2 | 0x10000000) : t2));
        *G<u32>(r0 + 0x18) = t3;
        cnd_1d7014 = r1 == 0;
        r1 = t3;
        if (cnd_1d7014) goto L_1d703c;
        goto L_1d7044;
    }
    t4 = *G<u32>(r0 + 0x18);
    cnd_1d7030 = r1 != 0;
    r1 = t4;
    if (cnd_1d7030) goto L_1d7044;
L_1d703c:
    r1 = r1 | 0x20000000;
    goto L_1d7048;
L_1d7044:
    r1 = r1 & 0xdfffffff;
L_1d7048:
    *G<u32>(r0 + 0x18) = r1;
    return r0;
}

// 0x1d7050: machine-generated draft
GFUNC(0x1d7050, u32, sub_1D7050, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t15{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    t1 = *G<u32>(r0);
    t2 = *G<u32>(t1 + (((r1 << 0x14) >> 0x14) << 2));
    r5 = r0;
    r6 = (r1 << 0x14) >> 0x14;
    r4 = t2;
    r0 = t1;
    if (t2 != 0) {
        t3 = *G<u32>(r4 + 8);
        r0 = t3;
        if (t3 == r1) {
            t4 = *G<u32>(r4 + 0x10);
            t5 = *G<u32>(t4 + 0xdc);
            if (t5 == 0) { t6 = *G<u8>(t4 + 0xe4); }
            if ((t5 != 0) || (((t5 == 0) ? t6 : t5) != 0)) { t7 = (u32)HAND(Node_Detach(t4)); }
            t10 = vcall(r4, 2, *G<u32>(*G<u32>(r4) + 8), r2, r3);
            t11 = (u32)HAND(NodeOwner_SetVisible(r4, 0));
            *G<u32>(r4 + 0xc) = (*G<u32>(r4 + 0xc) & 0xffffff7f) | 0x800;
            t13 = *G<u16>(r5 + 0x10);
            *G<u16>(*G<u32>(r5 + 0xc) + (t13 << 1)) = r6;
            t15 = *G<u16>(r5 + 0x10);
            *G<u16>(r5 + 0x10) = t15 + 1;
            r0 = t15 + 1;
            r1 = t13;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    return r0;
}

// 0x1d72f0: machine-generated draft
// not decompiled yet: sub_191958
GFUNC(0x1d72f0, u32, sub_1D72F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    *G<u32>(r0) = 0x2df354;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0 + 0x10) = 0;
    t1 = (u32)sub_191958(r0 + 0x14);
    *G<u32>(t1 + 0x68) = 0;
    *G<u32>(t1 + 0x6c) = 0;
    *G<u32>(t1 + 0x70) = 0;
    *G<u32>(t1 + 0x74) = 0;
    *G<u32>(t1 + 0x78) = 0;
    return t1 - 0x14;
}

// 0x1d7334: machine-generated draft
// not decompiled yet: sub_191344
GFUNC(0x1d7334, u32, sub_1D7334, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    return sub_191344(r0 + 0x14, 0, 0, r3, 0.0f, 0.0f, 0, 0, 0.0f, f3);
}

// 0x1d733c: machine-generated draft
// not decompiled yet: sub_1918DC
GFUNC(0x1d733c, u32, sub_1D733C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{}, t5{};
    t1 = (u32)sub_1918DC(r0 + 0x14);
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 0xc) = 0;
    t3 = (u32)HAND(Game_Free_B(*G<u32>(r0 + 8)));
    t5 = (u32)HAND(Game_Free_B(*G<u32>(r0 + 0x88)));
    *G<u32>(r0 + 8) = 0;
    return t5;
}

// 0x1d7488: machine-generated draft
// not decompiled yet: sub_1EABF0, sub_1EAD4C
GFUNC(0x1d7488, u32, sub_1D7488, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    u32 t1{}, t10{}, t12{}, t14{}, t16{}, t2{}, t3{}, t4{}, t7{}, t8{};
    bool cnd_1d74e4{};
    r4 = r0;
    r6 = r1;
    r5 = r2;
L_1d7498:
    t1 = *G<u8>(r4 + 9);
    t2 = *G<u32>(0x2ef830);
    t3 = *G<u32>(((r4 + ((r6 + (r6 << 1)) << 4)) + (r5 << 4)) + 0xf0);
    t4 = *G<u32>(t2 + 0xb04);
    r7 = 0x2ef830;
    r0 = (r4 + ((r6 + (r6 << 1)) << 4)) + (r5 << 4);
    r1 = t1;
    r3 = r4 + ((r6 + (r6 << 1)) << 4);
    r2 = t4;
    r12 = t3;
    if (t3 != 0) {
        *G<u8>(r4 + 0xa) = r1;
        *G<u32>(r4 + 0x1dc) = *G<u32>(r0 + 0xf0);
        *G<u32>(r4 + 0x1e0) = *G<u32>(r0 + 0xec);
        *G<u32>(r4 + 0x1e4) = r5;
        t7 = *G<u8>(r0 + 0xf8);
        *G<u32>(r4 + 0x1e8) = t7;
        return t7;
    }
    if (r5 == 2) { t8 = *G<u32>(r3 + 0x100); }
    cnd_1d74e4 = (r5 == 2) && (((r5 == 2) ? t8 : r0) == 0);
    r0 = ((r5 == 2) ? t8 : r0);
    if (!(cnd_1d74e4)) {
        *G<u8>(r4 + 9) = r1 - 1;
        t10 = (u32)sub_1EAD4C(r4 + 0xc, *G<u32>(r2 + 0x598) - 1);
        t12 = (u32)sub_1EABF0(*G<u32>(r7), t10, 1);
        r0 = t12;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = r5 - 1;
        goto L_1d7498;
    }
    *G<u8>(r4 + 9) = r1 - 2;
    t14 = (u32)sub_1EAD4C(r4 + 0xc, *G<u32>(r2 + 0x598) - 2);
    t16 = (u32)sub_1EABF0(*G<u32>(r7), t14, 1);
    r0 = t16;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0;
    goto L_1d7498;
}

// 0x1d7560: machine-generated draft
// not decompiled yet: sub_128D80, sub_129230, sub_129240, sub_202EB8, sub_2060DC, sub_209FA8, sub_20A2A0
GFUNC(0x1d7560, u32, sub_1D7560, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t56{}, t58{}, t59{}, t6{}, t60{}, t62{}, t63{}, t65{}, t67{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t89{}, t9{}, t90{}, t91{}, t92{};
    bool cnd_1d759c{}, cnd_1d76a0{}, cnd_1d7918{}, cnd_1d79fc{};
    const Frame fr(68, 12);   // 56 bytes of locals, 3 stack arguments
    *G<u32>(fr + 56) = a4;
    *G<u32>(fr + 60) = a5;
    *G<u32>(fr + 64) = a6;
    *G<u32>(fr + 4) = r0;
    *G<u32>(fr + 8) = r1;
    *G<u32>(fr + 12) = r2;
    *G<u32>(fr + 16) = r3;
    t1 = *G<u32>(fr + 0x38);
    t2 = *G<u32>(fr + 0x40);
    t3 = *G<u32>(0x3156ec);
    t4 = *G<u32>((0x315650 + ((r0 & 0x1f) << 2)) + 0x1c);
    t5 = *G<u32>(0x2f04cc);
    r2 = 0x315650 + ((r0 & 0x1f) << 2);
    r4 = 0;
    r9 = 1;
    r1 = 0x2f04cc;
    r8 = t1;
    r11 = t2;
    r6 = t3;
    r7 = t4;
    r5 = t5;
    if (t4 != 0) {
    L_1d759c:
        t6 = *G<u32>(r7);
        if (t6 != r0) { t7 = *G<u32>(r7 + 0x40); }
        cnd_1d759c = (t6 != r0) && (((t6 != r0) ? t7 : r7) != 0);
        r1 = t6;
        r7 = ((t6 != r0) ? t7 : r7);
        if (cnd_1d759c) goto L_1d759c;
    }
    t8 = *G<u32>(r6 + 4);
    t9 = *G<u32>(0x2f01a8);
    *G<u32>(r6 + 0xc) = t9 - t8;
    t10 = *G<u32>(r6 + 0x14);
    r0 = t9;
    r1 = t9 - t8;
    r10 = (r3 << 3) - r3;
    r2 = t10;
    if (t10 != (t9 - t8)) {
        if (r11 != 0) {
            if (r8 == 0) goto L_1d75fc;
            t12 = *G<u8>(*G<u32>(r7 + 0x18) + (r10 << 2));
            r2 = t12;
            if (t12 == 1) goto L_1d77ac;
        }
        t13 = (u32)sub_20A2A0();
        r0 = t13;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_1d75fc:
    t14 = *G<u32>(r5 + 8);
    t15 = *G<u32>(fr + 0x3c);
    r1 = t14;
    r0 = t15 & ~t14;
    if (((t15 & ~t14) & 1) != 0) {
        t16 = *G<u32>(r5);
        *G<u32>(r5) = t16 | 0x100000;
        r1 = t16 | 0x100000;
    }
    if ((r0 & 2) != 0) {
        t17 = *G<u32>(r5);
        *G<u32>(r5) = t17 | 0x10000;
        r1 = t17 | 0x10000;
    }
    if ((r0 & 4) != 0) {
        t18 = *G<u32>(r5);
        *G<u32>(r5) = t18 | 0x1800000;
        r1 = t18 | 0x1800000;
    }
    if ((r0 & 8) != 0) {
        t19 = *G<u32>(r5);
        *G<u32>(r5) = t19 | 0x600000;
        r1 = t19 | 0x600000;
    }
    if ((r0 & 0x10) != 0) {
        t20 = *G<u32>(r5);
        *G<u32>(r5) = t20 | 0x10000;
        r1 = t20 | 0x10000;
    }
    if ((r0 & 0x20) != 0) {
        t21 = *G<u32>(r5);
        *G<u32>(r5) = t21 | 0x80000;
        r1 = t21 | 0x80000;
    }
    if ((r0 & 0x40) != 0) {
        *G<u32>(r5) = *G<u32>(r5) | 0x2004038;
        r2 = 0;
        r3 = 0x2004038;
        r1 = 0;
    L_1d76a0:
        *G<u32>((r5 + (r1 << 2)) + 0x10c) = r2;
        *G<u32>((r5 + (r1 << 2)) + 0x190) = r2;
        cnd_1d76a0 = (s32)(r1 + 1) < (s32)0x21;
        r3 = r5 + (r1 << 2);
        r1 = r1 + 1;
        if (cnd_1d76a0) goto L_1d76a0;
    }
    if ((r0 & 0x80) != 0) {
        t23 = *G<u32>(r5);
        *G<u32>(r5) = t23 | 0x1c00;
        r1 = t23 | 0x1c00;
    }
    if ((r0 & 0x100) != 0) {
        t24 = *G<u32>(r5);
        *G<u32>(r5) = t24 | 1;
        r1 = t24 | 1;
    }
    if ((r0 & 0x200) != 0) {
        t25 = *G<u32>(r5);
        *G<u32>(r5) = (t25 | 0x8000) | 0xc2;
        r1 = (t25 | 0x8000) | 0xc2;
    }
    if ((r0 & 0x400) != 0) {
        t26 = *G<u32>(r5);
        *G<u32>(r5) = t26 | 4;
        r1 = t26 | 4;
    }
    if ((r0 & 0x800) != 0) {
        t27 = *G<u32>(r5);
        *G<u32>(r5) = t27 | 0x100;
        r1 = t27 | 0x100;
    }
    if ((r0 & 0x1000) != 0) {
        t28 = *G<u32>(r5);
        *G<u32>(r5) = t28 | 0x200;
        r1 = t28 | 0x200;
    }
    t29 = *G<u32>(r5 + 4);
    *G<u32>(r5 + 4) = r0 | t29;
    r1 = t29;
    r0 = r0 | t29;
    if (r8 != 0) {
        t30 = *G<u32>(r6 + 0x20);
        t31 = *G<u32>(r7 + 0x18);
        t33 = (u32)sub_209FA8(*G<u32>(r6 + 0x18) + (((t30 << 3) - t30) << 2), t31 + (r10 << 2), ((r8 << 3) - r8) << 2, (t30 << 3) - t30);
        t34 = *G<u32>(r6 + 0x20);
        t35 = *G<u32>(r6 + 0x18);
        r2 = 0;
        r1 = t35;
        r0 = (t34 << 3) - t34;
        r3 = 0;
        r14 = 0;
        r4 = t35 + (((t34 << 3) - t34) << 2);
    }
    if (r11 == 0) goto L_1d7990;
    *G<u32>(fr + 0) = 0;
    r10 = 0;
    r5 = 0;
    r11 = 0;
    if ((s32)r8 <= (s32)0) goto L_1d7934;
L_1d779c:
    t36 = *G<u8>(r4);
    r0 = t36;
    if (t36 == 1) goto L_1d77ec;
    goto L_1d7918;
L_1d77ac:
    if ((r1 & 8) == 0) goto L_1d75fc;
    t37 = *G<u32>(0x2f01ac);
    r1 = t37;
    r2 = 0x2f01a8;
    if (r0 < t37) {
        *G<u32>(r0) = 0;
        *G<u32>(r0 + 4) = 0x8025e;
        *G<u32>(r2) = r0 + 8;
        r12 = 0x8025e;
        r3 = 0;
        r14 = r0 + 8;
    }
    t38 = *G<u32>(r6 + 0xc);
    *G<u32>(r6 + 0xc) = t38 + 8;
    r0 = t38 + 8;
    goto L_1d75fc;
L_1d77ec:
    if (r9 != 0) {
        t39 = *G<u32>(r4 + 0xc);
        r0 = t39;
        r9 = 0;
        if ((t39 & 2) == 0) {
            t40 = *G<u32>(r7 + 4);
            t41 = *G<u32>(r4 + 4);
            t42 = *G<u32>(r4 + 8);
            *G<u32>(r4 + 8) = t42 - ((*G<u32>(fr + 8) + t40) - t41);
            t44 = *G<u32>(r7 + 4);
            t45 = *G<u32>(fr + 8);
            *G<u32>(r4 + 4) = t45 + t44;
            r1 = t44;
            r2 = t41;
            r3 = t42;
            r0 = t45 + t44;
        }
        t46 = *G<u32>(r6 + 0xc);
        t47 = *G<u32>(r6 + 0x14);
        t48 = *G<u32>(r4 + 4);
        t49 = *G<u32>(r4 + 8);
        *G<u32>(r4 + 8) = (t46 - t47) + t49;
        t50 = *G<u32>(r6 + 4);
        t51 = *G<u32>(r6 + 0x14);
        *G<u32>(r4 + 4) = t50 + t51;
        r1 = t48;
        r0 = t50 + t51;
        r2 = t51;
        r5 = t49;
    } else {
        t52 = *G<u32>(fr + 0);
        t53 = *G<u32>(r4 + 4);
        *G<u32>(r4 + 4) = t52 + r5;
        t54 = *G<u32>(r4 + 8);
        r0 = t52 + r5;
        r1 = t53;
        r5 = t54;
    }
    t56 = (u32)sub_202EB8(*G<u32>(0x2f01a8), r1, r5, r3);
    *G<u32>(0x2f01a8) = (r5 & 0xfffffffc) + *G<u32>(0x2f01a8);
    t58 = *G<u32>(r4 + 0xc);
    *G<u32>(r4 + 0xc) = t58 & 0xfffffffd;
    t59 = *G<u32>(r4 + 8);
    t60 = *G<u32>(r6 + 0x14);
    *G<u32>(fr + 0) = *G<u32>(r4 + 4);
    *G<u32>(r6 + 0x14) = t60 + t59;
    t62 = *G<u32>(r6 + 0x34);
    r0 = t62;
    r2 = 0;
    r1 = t60 + t59;
    r3 = 0;
    r14 = 0;
    r10 = (((t58 & 2) == 0) ? (r10 + r5) : r10);
    r5 = t59;
    if (t62 != 0) {
        t63 = *G<u32>(r4 + 4);
        *G<u32>(r0 + 8) = (((t63 + *G<u32>(r4 + 8)) - r0) - 0x18) >> 3;
        t65 = *G<u32>(r4 + 4);
        t67 = (u32)sub_128D80(t65, *G<u32>(r4 + 8));
        *G<u32>(r4 + 0xc) = *G<u32>(r4 + 0xc) | 4;
        t69 = *G<u32>(r6 + 0x30);
        *G<u32>(r4 + 8) = t69;
        *G<u32>(r6 + 0x34) = 0;
        *G<u32>(r6 + 0x30) = 0;
        r1 = t69;
        r2 = 0;
        r0 = 0;
        r3 = 0;
        r14 = 0;
    }
L_1d7918:
    *G<u8>(r4 + 1) = 0;
    *G<u8>(r4 + 2) = 0;
    cnd_1d7918 = (s32)(r11 + 1) < (s32)r8;
    r0 = 0;
    r11 = r11 + 1;
    r4 = r4 + 0x1c;
    if (cnd_1d7918) goto L_1d779c;
L_1d7934:
    t70 = *G<u32>(fr + 0xc);
    r0 = t70;
    if ((s32)t70 > (s32)r10) {
        t71 = *G<u32>(fr + 8);
        t72 = *G<u32>(r7 + 4);
        t73 = *G<u32>(fr + 0xc);
        t75 = (u32)sub_202EB8(*G<u32>(0x2f01a8), t72 + (t71 + r10), t73 - r10, r3);
        t76 = *G<u32>(0x2f01a8);
        *G<u32>(0x2f01a8) = t76 + ((t73 - r10) & 0xfffffffc);
        r0 = t76 + ((t73 - r10) & 0xfffffffc);
        r1 = (t73 - r10) & 0xfffffffc;
        r4 = 0x2f01a8;
        r2 = 0;
        r5 = t73 - r10;
        r3 = 0;
        r14 = 0;
    }
    t77 = *G<u32>(r6 + 4);
    t78 = *G<u32>(0x2f01a8);
    *G<u32>(r6 + 0xc) = t78 - t77;
    r0 = t78 - t77;
    r1 = t77;
    goto L_1d7a14;
L_1d7990:
    r0 = 0;
    r1 = (((s32)r8 > (s32)0) ? 0 : r1);
    if ((s32)r8 > (s32)0) {
    L_1d79a0:
        t79 = *G<u8>(r4);
        r2 = t79;
        if (t79 == 1) {
            t80 = *G<u32>(r4 + 0xc);
            r2 = t80;
            if ((t80 & 2) == 0) {
                if (r9 != 0) {
                    t81 = *G<u32>(r7 + 4);
                    t82 = *G<u32>(fr + 8);
                    t83 = *G<u32>(r4 + 4);
                    t84 = *G<u32>(r4 + 8);
                    *G<u32>(r4 + 8) = t84 - ((t82 + t81) - t83);
                    t85 = *G<u32>(r7 + 4);
                    t86 = *G<u32>(fr + 8);
                    *G<u32>(r4 + 4) = t86 + t85;
                    r5 = t83;
                    r12 = t85;
                    r3 = t86 + t85;
                    r10 = t84;
                    r9 = 0;
                }
                *G<u32>(r4 + 0xc) = r2 | 2;
                r2 = r2 | 2;
            }
        }
        *G<u8>(r4 + 1) = r1;
        *G<u8>(r4 + 2) = r1;
        cnd_1d79fc = (s32)(r0 + 1) < (s32)r8;
        r0 = r0 + 1;
        r4 = r4 + 0x1c;
        if (cnd_1d79fc) goto L_1d79a0;
    }
L_1d7a14:
    if (r8 != 0) {
        t87 = (u32)sub_129230(r0, 0, 0, r3);
        *G<u32>(r6 + 0x20) = *G<u32>(r6 + 0x20) + r8;
        t89 = *G<u32>(0x3156f0);
        r0 = 0x315650;
        r1 = t89;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t89 == r6) {
            t90 = *G<u8>(r0 + 0x12);
            r1 = t90;
            if (t90 != 0) {
                t91 = *G<u8>(r0 + 0x11);
                r1 = t91;
                if (t91 == 0) {
                    *G<u8>(r0 + 0x11) = 1;
                    t92 = (u32)sub_2060DC();
                    r1 = 0;
                    r0 = t92;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
            }
        }
        return sub_129240(r0);
    }
    return r0;
}

// 0x1d7bf0: machine-generated draft
GFUNC(0x1d7bf0, u32, sub_1D7BF0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r0 + 0x20);
    t2 = (u32)HAND(List_InsertBefore(t1 + 0x10, t1 + 0x14, r1 + 4));
    *G<u32>(r1 + 0xc) = t1;
    return t2;
}

// 0x1d82f8: machine-generated draft
// not decompiled yet: sub_20A638
GFUNC(0x1d82f8, u32, sub_1D82F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    float f1{};
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(0x2fd85c);
    r0 = t1;
    if ((t1 & 1) == 0) {
        t2 = (u32)sub_20A638(0x2fd85c);
        t3 = xr.r1;
        r0 = t2;
        r1 = t3;
        r14 = 0;
        if (t2 != 0) {
            *G<float>(0x347f80) = 1.0f;
            *G<float>(0x347f84) = 0.0f;
            *G<float>(0x347f88) = 0.0f;
            *G<float>(0x347f8c) = 0.0f;
            *G<float>(0x347f90) = 1.0f;
            *G<float>(0x347f94) = 0.0f;
            r0 = 0x2fd85c;
            f1 = 1.0f;
            f0 = 0.0f;
            r1 = 0x347f8c;
        }
    }
    return 0x347f80;
}

// 0x1d8368: machine-generated draft
GFUNC(0x1d8368, u32, sub_1D8368, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = *G<u32>(r0 + 0xa4);
    if (t1 != 0) { t2 = (u32)HAND(NodeOwner_SetVisible(t1, r1)); }
    t3 = *G<u32>(r0 + 0xac);
    if (t3 != 0) { t4 = (u32)HAND(NodeOwner_SetVisible(t3, ((t3 != 0) ? r1 : r1))); }
    t5 = *G<u32>(r0 + 0xb0);
    r4 = r0;
    r5 = r1;
    r0 = t5;
    r1 = ((t3 != 0) ? r1 : r1);
    if (t5 != 0) {
        return HAND(NodeOwner_SetVisible(r0, r5));
    }
    return r0;
}

// 0x1d83ac: machine-generated draft
// not decompiled yet: sub_28AFEC
GFUNC(0x1d83ac, u32, sub_1D83AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{};
    u32 t1{}, t2{}, t5{};
    bool cnd_1d83e0{};
    const Frame fr(40);   // 40 bytes of locals
    *G<u8>(r0 + 0xb9) = r1;
    t1 = *G<u32>(0x2d013c);
    t2 = *G<u32>(0x2d0140);
    *G<u32>(fr + 0) = t1;
    *G<u32>(fr + 4) = t2;
    r6 = r1;
    r5 = r0;
    r7 = r2;
    f16 = f0;
    r4 = 0;
    r8 = fr + 0;
    r1 = t2;
    r0 = t1;
L_1d83e0:
    t5 = (u32)sub_28AFEC(*G<u32>((r5 + (*G<u32>(r8 + (r4 << 2)) << 2)) + 0x78), r6, 0, r7, f16);
    cnd_1d83e0 = (s32)(r4 + 1) < (s32)2;
    r0 = t5;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_1d83e0) goto L_1d83e0;
    return r0;
}

// 0x1d841c: machine-generated draft
GFUNC(0x1d841c, u32, sub_1D841C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>((r0 + 0xd08) + ((u32)*G<u16>(r0 + 0xd88) << 2)) = r1;
    *G<u16>(r0 + 0xd88) = *G<u16>(r0 + 0xd88) + 1;
    return r0 + 0xd08;
}

// 0x1d843c: machine-generated draft
// not decompiled yet: sub_12687C, sub_1FAB28, sub_1FCA48, sub_1FCB3C, sub_20344C, sub_20A618, sub_20A638, sub_20BDE8, sub_2AD424
GFUNC(0x1d843c, u32, sub_1D843C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f1{}, f16{}, f17{}, f18{};
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t19{}, t2{}, t20{}, t23{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t4{}, t5{}, t6{}, t7{}, t8{};
    float t15{}, t16{}, t17{}, t18{}, t21{}, t22{}, t24{};
    bool cnd_1d85d8{};
    const Frame fr(256);   // 256 bytes of locals
    t2 = (u32)HAND(Party_Member(*G<u32>(0x2efa10), 0));
    t3 = *G<u32>(0x2fd864);
    r6 = r0;
    r5 = r2;
    r1 = t3;
    r14 = 0;
    f17 = 1.0f;
    f16 = 0.0f;
    r4 = t2 + 4;
    r0 = t2;
    r2 = 0;
    if ((t3 & 1) == 0) {
        t4 = (u32)sub_20A638(0x2fd864);
        t5 = xr.r1;
        r0 = t4;
        r1 = t5;
        r14 = 0;
        if (t4 != 0) {
            *G<float>(0x347fbc) = f17;
            *G<float>(0x347fc0) = f16;
            *G<float>(0x347fc4) = f16;
            *G<float>(0x347fc8) = f16;
            *G<float>(0x347fcc) = f16;
            *G<float>(0x347fd0) = f17;
            *G<float>(0x347fd4) = f16;
            *G<float>(0x347fd8) = f16;
            *G<float>(0x347fdc) = f16;
            *G<float>(0x347fe0) = f16;
            *G<float>(0x347fe4) = f17;
            *G<float>(0x347fe8) = f16;
            r0 = 0x2fd864;
            r1 = 0x347fe0;
        }
    }
    t6 = (u32)sub_20A618(fr + 0x18, 0x347fbc);
    t7 = (u32)sub_12687C(fr + 0x58, 0x5a, 0, 0, f16);
    t8 = (u32)sub_20344C(fr + 0x18, fr + 0x18, fr + 0x58);
    t10 = (u32)sub_12687C(fr + 0x88, 0x58, 0, 0, *G<float>(0x2eca40) * -0.01745329238474369f);
    t11 = (u32)sub_20344C(fr + 0x18, fr + 0x18, fr + 0x88);
    t12 = *G<u32>(0x2eca44);
    *G<float>(fr + 0x48) = f16;
    *G<float>(fr + 0x4c) = f16;
    *G<u32>(fr + 0x50) = t12;
    t13 = (u32)sub_1FCB3C(fr + 0x18, fr + 0x48, fr + 0x48);
    t14 = *G<u32>(r5 + 0x10);
    t15 = *G<float>(t14 + 0x14);
    *G<float>(fr + 8) = t15;
    t16 = *G<float>(t14 + 0x18);
    *G<float>(fr + 0xc) = t16;
    t17 = *G<float>(t14 + 0x1c);
    *G<float>(fr + 0x10) = t17;
    t18 = *G<float>(0x2eca48);
    *G<float>(fr + 0xc) = t16 + t18;
    *G<float>(fr + 0xb8) = t15;
    *G<float>(fr + 0xbc) = t16 + t18;
    *G<float>(fr + 0xc0) = t17;
    t19 = (u32)sub_1FCB3C(r4 + 0x80, fr + 0xb8, fr + 0xb8);
    t20 = (u32)sub_2AD424(r4 + 0x40, fr + 0xb8);
    t21 = *G<float>(fr + 0xb8);
    t22 = *G<float>(fr + 0xbc);
    t23 = !(fabsf(t21) < 0.10000000149011612f) || (!(fabsf(t21) < 0.10000000149011612f) || !(fabsf(t22) < 0.10000000149011612f));
    r1 = fr + 0xb8;
    r0 = t20;
    r2 = 0;
    r14 = 0;
    f0 = fabsf(t22);
    f1 = fabsf(t21);
    r3 = 0;
    r7 = 0x2eca40;
    f18 = 0.10000000149011612f;
    if (t23 == 0) {
        t24 = (!(f16 >= ((f1 * f1) + f0 * f0)) ? sqrtf(((f1 * f1) + f0 * f0)) : f16);
        f1 = (f1 * f1) + f0 * f0;
        f16 = t24;
        if (t24 < f18) {
            cnd_1d85d8 = (s32)f2u(((f16 / f18) * f17)) >= (s32)0x3f800000;
            f1 = f16 / f18;
            f0 = f17;
            r0 = f2u(((f16 / f18) * f17));
            f16 = (f16 / f18) * f17;
            if (!(cnd_1d85d8)) {
                t25 = (u32)sub_1FAB28(fr + 0xd0, r4 + 0x28, 0, 0, f17 - f16);
                t26 = (u32)sub_1FAB28(fr + 0xc4, fr + 8, 0, 0, f16);
                t27 = (u32)sub_1FCA48(fr + 0xb8, fr + 0xc4, fr + 0xd0);
                t28 = (u32)sub_20BDE8(fr + 8, fr + 0xb8);
                t29 = xr.r1;
                r1 = t29;
                r0 = t28;
                r2 = 0;
                r14 = 0;
                r3 = 0;
            }
        }
    }
    t30 = (u32)sub_1FCA48(r6, fr + 8, fr + 0x48);
    return t30;
}

// 0x1d8834: machine-generated draft
GFUNC(0x1d8834, u32, sub_1D8834, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r0 + 0xc);
    if (t1 == 0) { t2 = *G<u8>(r0 + 0x24); }
    t3 = (((t1 != 0) || (((t1 == 0) ? t2 : r0) != 0)) ? 1 : ((t1 == 0) ? t2 : r0));
    return t3;
}

// 0x1d884c: machine-generated draft
GFUNC(0x1d884c, u32, sub_1D884C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t11{}, t14{}, t15{}, t2{}, t3{}, t6{}, t7{};
    t1 = *G<u32>(r0 + 0x148);
    r4 = r0;
    r5 = 0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)HAND(Game_Free_B(r0));
        *G<u32>(r4 + 0x148) = r5;
        r0 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t3 = *G<u32>(r4 + 0x194);
    r0 = t3;
    if (t3 != 0) {
        t6 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
        *G<u32>(r4 + 0x194) = r5;
        r1 = 0;
        r0 = t6;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t7 = *G<u32>(r4 + 0x198);
    r0 = t7;
    if (t7 != 0) {
        t10 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
        *G<u32>(r4 + 0x198) = r5;
        r1 = 0;
        r0 = t10;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t11 = *G<u32>(r4 + 0x19c);
    r0 = t11;
    if (t11 != 0) {
        t14 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
        r1 = 0;
        r0 = t14;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4 + 0x19c) = r5;
    t15 = (u32)HAND(VecDtor(r4 + 0x38, 0x296650, 0x44, 4));
    return r4;
}

// 0x1d88e0: machine-generated draft
// not decompiled yet: sub_1DDEBC, sub_208BD0
GFUNC(0x1d88e0, u32, sub_1D88E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r8{}, r9{}, r14{};
    u32 t1{}, t10{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_1d88e0{};
    *G<u32>(r0) = r1;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0 + 0x10) = 0;
    *G<u32>(r0 + 0x14) = 0;
    *G<u32>(r0 + 0x18) = 0;
    *G<u32>(r0 + 0x1c) = 0;
    *G<u32>(r0 + 0x20) = 0xffffffff;
    *G<u32>(r0 + 0x24) = 0xffffffff;
    *G<u32>(r0 + 0x28) = 0xffffffff;
    *G<u8>(r0 + 0x2c) = 1;
    *G<u8>(r0 + 0x2d) = 0;
    *G<u8>(r0 + 0x2e) = 0;
    *G<u8>(r0 + 0x2f) = 0xff;
    *G<u8>(r0 + 0x30) = 0;
    *G<u8>(r0 + 0x31) = 0;
    *G<u8>(r0 + 0x32) = 0;
    *G<u32>(r0 + 0x34) = 0;
    t1 = (u32)HAND(VecCtor(r0 + 0x38, 0x2965f8, 0x44, 4));
    *G<u32>(t1 + 0x110) = 0;
    *G<u32>(t1 + 0x114) = 0xffffffff;
    *G<u32>(t1 + 0x118) = 0xffffffff;
    *G<u32>(t1 + 0x130) = 0x2df0d4;
    *G<u32>(t1 + 0x134) = 0;
    *G<u32>(t1 + 0x154) = 0;
    *G<u32>(t1 + 0x158) = 0;
    *G<u32>(t1 + 0x15c) = 0;
    cnd_1d88e0 = (s32)r1 <= (s32)0;
    r5 = r1;
    r8 = 0;
    r9 = 0xf68;
    r6 = r2;
    r0 = t1 + 0x118;
    r3 = 0;
    r14 = 0;
    r4 = t1 - 0x38;
    r1 = 0x2df0d4;
    r2 = 0;
    if (!(cnd_1d88e0)) {
        t2 = (u32)HAND(Game_Alloc_B(r9));
        if (t2 != 0) { t3 = (u32)sub_208BD0(t2, r5, 0, 0, f0, f1, 0, 0, f2, f3); }
        *G<u32>(r4 + 0x194) = ((t2 != 0) ? t3 : t2);
        t4 = (u32)sub_1DDEBC(((t2 != 0) ? t3 : t2), 1);
        r0 = t4;
        r1 = 1;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4 + 0x198) = r8;
    if ((s32)r6 > (s32)0) {
        t5 = (u32)HAND(Game_Alloc_B(r9));
        if (t5 != 0) { t6 = (u32)sub_208BD0(t5, r6, 0, 0, f0, f1, 0, 0, f2, f3); }
        *G<u32>(r4 + 0x198) = ((t5 != 0) ? t6 : t5);
        t7 = (u32)sub_1DDEBC(((t5 != 0) ? t6 : t5), 1);
        r0 = t7;
        r1 = 1;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t8 = (u32)HAND(Game_Alloc_B(r9));
    if (t8 != 0) { t9 = (u32)sub_208BD0(t8, 1, 0, 0, f0, f1, 0, 0, f2, f3); }
    *G<u32>(r4 + 0x19c) = ((t8 != 0) ? t9 : t8);
    t10 = (u32)sub_1DDEBC(((t8 != 0) ? t9 : t8), 1);
    return r4;
}

// 0x1d8a0c: machine-generated draft
// not decompiled yet: sub_1E40BC, sub_1ED578, sub_1F3F60
GFUNC(0x1d8a0c, u32, sub_1D8A0C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t2{}, t4{}, t6{}, t7{}, t9{};
    t2 = (u32)sub_1F3F60(*G<u32>(0x2ef478), r0);
    r4 = r0;
    r5 = 0x2ef478;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t2;
    if ((s32)t2 < (s32)0) goto L_1d8a70;
    t4 = *G<u32>(*G<u32>(0x2ef7a8) + 8);
    r1 = t4;
    if (t4 != 4) {
        if (r1 == 3) goto L_1d8a78;
        goto L_1d8a70;
    }
    t6 = (u32)sub_1E40BC(*G<u32>(0x2ec77c), r4);
    t7 = *G<u16>(t6 + 0x52);
    r0 = t7;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t7 != 0) goto L_1d8a70;
L_1d8a68:
    return 1;
L_1d8a70:
    return 0;
L_1d8a78:
    t9 = (u32)sub_1ED578(0, (u32)(u16)r0, r2);
    r1 = 0;
    r0 = t9;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t9 == 1) goto L_1d8a70;
    goto L_1d8a68;
}

// 0x1d92fc: machine-generated draft
// not decompiled yet: sub_1EC9BC
GFUNC(0x1d92fc, u32, sub_1D92FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_1EC9BC(r0 + 0x368);
}

// 0x1d9334: machine-generated draft
// not decompiled yet: sub_201E08
GFUNC(0x1d9334, u32, sub_1D9334, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u8>((r0 + ((r1 + (r1 << 2)) << 3)) + 0x38);
    if (t1 != 0) { t2 = *G<u32>((r0 + ((r1 + (r1 << 2)) << 3)) + 0x18); }
    r1 = r0 + ((r1 + (r1 << 2)) << 3);
    r2 = ((t1 != 0) ? t2 : t1);
    if (!((t1 == 0) || (((t1 != 0) ? t2 : t1) == 0))) {
        t3 = *G<u32>(r2 + 8);
        r1 = t3;
        if ((t3 & 8) == 0) {
            t4 = *G<u32>(r0 + 8);
            r1 = t4;
            if (t4 != 0) {
                return sub_201E08(r2, r1, 0, r3, f0, f1, 0, 0, f2, f3);
            }
            return sub_201E08(r2, *G<u32>(r0 + 0x498), 0, r3, f0, f1, 0, 0, f2, f3);
        }
    }
    return r0;
}

// 0x1d9380: machine-generated draft
GFUNC(0x1d9380, u32, sub_1D9380, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u8>((r0 + ((r1 + (r1 << 2)) << 3)) + 0x38);
    if (t1 != 0) { t2 = *G<u32>((r0 + ((r1 + (r1 << 2)) << 3)) + 0x18); }
    t3 = ((t1 == 0) ? 0 : ((t1 != 0) ? t2 : (r0 + ((r1 + (r1 << 2)) << 3))));
    r1 = t1;
    r0 = t3;
    if (!((t1 == 0) || (t3 == 0))) {
        r0 = (*G<u32>(r0 + 8) & 8) >> 3;
    }
    return r0;
}

// 0x1d9550: machine-generated draft
// not decompiled yet: sub_2965C4
GFUNC(0x1d9550, u32, sub_1D9550, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{};
    bool cnd_1d955c{};
    r5 = r0;
    r4 = 0;
L_1d955c:
    t1 = (u32)sub_2965C4((r5 + ((r4 + (r4 << 4)) << 2)) + 0x38);
    cnd_1d955c = (s32)(r4 + 1) < (s32)4;
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_1d955c) goto L_1d955c;
    t2 = *G<u32>(r5 + 0x148);
    r0 = t2;
    r4 = 0;
    if (t2 != 0) {
        t3 = (u32)HAND(Game_Free_B(r0));
        *G<u32>(r5 + 0x148) = r4;
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r5 + 0x10) = r4;
    *G<u32>(r5 + 8) = r4;
    *G<u32>(r5 + 0xc) = r4;
    *G<u32>(r5 + 4) = r4;
    *G<u32>(r5 + 0x1c) = r4;
    *G<u32>(r5 + 0x24) = r4;
    *G<u32>(r5 + 0x28) = r4;
    return r0;
}

// 0x1d9870: machine-generated draft
// not decompiled yet: sub_20AA2C
GFUNC(0x1d9870, u32, sub_1D9870, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t10{}, t4{}, t5{};
    float t2{}, t3{};
    const Frame fr(52, 12);   // 40 bytes of locals, 3 stack arguments
    *G<u32>(fr + 40) = a4;
    *G<u32>(fr + 44) = a5;
    *G<u32>(fr + 48) = a6;
    t1 = *G<u32>(fr + 0x2c);
    t2 = *G<float>(fr + 0x28);
    t3 = *G<float>(fr + 0x30);
    t4 = (u32)HAND(Game_Alloc_B(0x20));
    r6 = r3;
    r7 = r0;
    r8 = r1;
    r9 = r2;
    r5 = t1;
    f16 = t2;
    f17 = t3;
    r14 = 0;
    r4 = ((t4 == 0) ? 0 : r4);
    r0 = t4;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    if (t4 != 0) {
        t5 = (u32)sub_20AA2C(r0, 1);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r0 = t5;
        r4 = t5;
    }
    t10 = vcall(*G<u32>(*G<u32>(r7 + (r8 << 2)) + (r9 << 2)), 4, r4, 0);
    if (r6 != 0) { *G<u32>(r4 + 0x10) = r6; }
    if (r6 != 0) { *G<float>(r4 + 0x18) = f16; }
    if (r5 != 0) { *G<u32>(r4 + 0x14) = r5; }
    if (r5 != 0) { *G<float>(r4 + 0x1c) = f17; }
    *G<u32>((r7 + 0x2478) + ((u32)*G<u16>(r7 + 0x24b8) << 2)) = r4;
    *G<u16>(r7 + 0x24b8) = *G<u16>(r7 + 0x24b8) + 1;
    return r4;
}

// 0x1d9910: machine-generated draft
GFUNC(0x1d9910, u32, sub_1D9910, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r12{};
    u32 t3{}, t4{}, t5{}, t6{}, t7{};
    bool cnd_1d996c{};
    *G<u32>((r0 + 0x24bc) + ((u32)*G<u16>(r0 + 0x24fc) << 2)) = r1;
    *G<u16>(r0 + 0x24fc) = *G<u16>(r0 + 0x24fc) + 1;
    t3 = *G<u16>(r0 + 0x24b8);
    r2 = r0 + 0x2478;
    r3 = t3;
    r0 = 0;
    if ((s32)t3 > (s32)0) {
    L_1d9944:
        t4 = *G<u32>(r2 + (r0 << 2));
        r12 = t4;
        if (t4 == r1) {
            *G<u16>(r2 + 0x40) = (u32)(u16)(r3 - 1);
            if ((s32)(u32)(u16)(r3 - 1) > (s32)r0) { t5 = *G<u32>(r2 + ((u32)(u16)(r3 - 1) << 2)); }
            if ((s32)(u32)(u16)(r3 - 1) > (s32)r0) { *G<u32>(r2 + (r0 << 2)) = (((s32)(u32)(u16)(r3 - 1) > (s32)r0) ? t5 : (u32)(u16)(r3 - 1)); }
            r3 = (((s32)(u32)(u16)(r3 - 1) > (s32)r0) ? t5 : (u32)(u16)(r3 - 1));
        } else {
            cnd_1d996c = (s32)r3 > (s32)(r0 + 1);
            r0 = r0 + 1;
            if (cnd_1d996c) goto L_1d9944;
        }
    }
    t6 = *G<u16>(r1 + 4);
    *G<u16>(r1 + 4) = t6 & 0xfffffffe;
    t7 = *G<u32>(r1 + 8);
    r0 = t7;
    r2 = t6 & 0xfffffffe;
    if (t7 != 0) {
        return vcallx(r0, 5, r1, 0, r3, f0, f1, 0, 0, f2, f3);
    }
    return r0;
}

// 0x1d99a0: machine-generated draft
// not decompiled yet: sub_1E40C8
GFUNC(0x1d99a0, u32, sub_1D99A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_1E40C8(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(t1) = 0x2df518;
    *G<u8>(t1 + 0x1cc) = 0;
    return t1;
}

// 0x1d99c0: machine-generated draft
// not decompiled yet: sub_1DA3C4, sub_1DB760, sub_1F3F60, sub_1F4708
GFUNC(0x1d99c0, u32, sub_1D99C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t2{}, t4{}, t6{}, t8{};
    bool cnd_1d99c0{};
    t2 = (u32)sub_1F3F60(*G<u32>(0x2ef478), r1);
    t4 = (u32)sub_1DA3C4(*G<u32>((r0 + (r1 << 2)) + 0x51c));
    cnd_1d99c0 = t4 == r2;
    r4 = r0 + (r1 << 2);
    r6 = r2;
    r5 = (r0 + (r1 << 2)) + 0x51c;
    r3 = 0;
    r14 = 0;
    r7 = t2;
    r0 = t4;
    r1 = 0;
    r2 = 0;
    if (!(cnd_1d99c0)) {
        t6 = (u32)sub_1DB760(*G<u32>(r4 + 0x51c), 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
        t8 = (u32)sub_1F4708(*G<u32>(r5), 0, r6, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(r4 + 0x4fc) = 0;
        r0 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x1d9a2c: machine-generated draft
// not decompiled yet: sub_1DFE28, sub_206974
GFUNC(0x1d9a2c, u32, sub_1D9A2C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t3{}, t5{};
    t3 = (u32)sub_206974(*G<u32>(*G<u32>(r0 + 4) + 0x10), 0x3e);
    r4 = r0;
    r5 = r1;
    r14 = 0;
    r0 = t3;
    r1 = 0;
    if (t3 != 0) {
        t5 = (u32)sub_1DFE28(*G<u32>(r4 + 4), r5);
        r0 = ((t5 != 0) ? 1 : t5);
        r1 = 0;
        r2 = 0;
        r14 = 0;
        if (t5 != 0) goto L_1d9a6c;
    }
    r0 = 0;
L_1d9a6c:
    return r0;
}

// 0x1d9a70: machine-generated draft
// not decompiled yet: sub_1BADF4
GFUNC(0x1d9a70, u32, sub_1D9A70, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t2{}, t3{}, t5{}, t6{};
    const Frame fr(40);   // 40 bytes of locals
    *G<u32>(fr + 8) = r0;
    *G<u32>(fr + 12) = r1;
    *G<u32>(fr + 16) = r2;
    HAND(Table_ReadWords(*G<u32>(0x2ef478), 0x15, r1, fr + 0));
    t2 = *G<u32>(fr + 0);
    r5 = r1;
    r6 = r0;
    r7 = 0x2ef478;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t2;
    r1 = 0;
    r0 = 0;
    if (t2 != 0) {
        HAND(Table_ReadBytes(r6, 0xb, r4, fr + 0));
        t3 = *G<u8>(fr + 0);
        if (t3 != 0) { *G<u8>(fr + 0) = ((t3 != 0) ? (t3 - 1) : t3); }
        HAND(Table_WriteBytes(r6, 0xb, r4, fr + 0));
        HAND(Inventory_Add(r6, r4, 1));
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = 0;
        r14 = 0;
    }
    t5 = (u32)sub_1BADF4(r6, *G<u32>(fr + 0x10));
    t6 = *G<u32>(fr + 0x10);
    r1 = 0;
    r0 = t6;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t6 != 0) {
        if ((r0 - 0x8b) >= 0x65) { *G<u32>(fr + 0x10) = (((r0 - 0x8b) >= 0x65) ? 0 : (r0 - 0x8b)); }
        r0 = (((r0 - 0x8b) >= 0x65) ? 0 : (r0 - 0x8b));
    }
    HAND(Table_WriteWords(*G<u32>(r7), 0x15, r5, fr + 0x10));
    return 0;
}

// 0x1d9b34: machine-generated draft
// not decompiled yet: sub_20BDE8
GFUNC(0x1d9b34, u32, sub_1D9B34, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_20BDE8(r0 + 0x38, r1);
}

// 0x1d9b3c: machine-generated draft
// not decompiled yet: sub_1D8700, sub_20BDE8
GFUNC(0x1d9b3c, u32, sub_1D9B3C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t5{};
    t1 = *G<u32>(r0 + 4);
    t2 = (u32)sub_20BDE8(t1 + 0x1c, r1);
    t3 = xr.r1;
    *G<u16>(t1) = *G<u16>(t1) | 3;
    t5 = *G<u8>(r0 + 0x1c);
    r5 = r0;
    r4 = t1;
    r1 = t3;
    r2 = 0;
    r14 = 0;
    r0 = t5;
    if (t5 != 0) {
        return sub_1D8700(r5);
    }
    return r0;
}

// 0x1d9b78: machine-generated draft
// not decompiled yet: sub_1D8700, sub_20BDE8
GFUNC(0x1d9b78, u32, sub_1D9B78, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t5{};
    t1 = *G<u32>(r0 + 4);
    t2 = (u32)sub_20BDE8(t1 + 0x28, r1);
    t3 = xr.r1;
    *G<u16>(t1) = *G<u16>(t1) | 3;
    t5 = *G<u8>(r0 + 0x1c);
    r5 = r0;
    r4 = t1;
    r1 = t3;
    r2 = 0;
    r14 = 0;
    r0 = t5;
    if (t5 != 0) {
        return sub_1D8700(r5);
    }
    return r0;
}

// 0x1d9bb4: machine-generated draft
// not decompiled yet: sub_1BADF4
GFUNC(0x1d9bb4, u32, sub_1D9BB4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t10{}, t12{}, t13{}, t14{}, t15{}, t2{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(40);   // 40 bytes of locals
    HAND(Table_ReadBytes(*G<u32>(0x2ef478), 0x16, r1, fr + 4));
    t2 = *G<u8>(fr + 4);
    t3 = *G<u32>(0x2ec8d0);
    t5 = *G<u32>(*G<u32>(t3 + 0x170));
    if (t5 > t2) { *G<u32>(t3 + 0x178) = t2; }
    if (t5 > t2) { *G<u8>(t3 + 0x180) = 1; }
    t6 = (u32)HAND(Cursor_ElementAddr(t3 + 0x16c, ((t5 <= t2) ? 0xffffffff : t2)));
    *G<u32>(t3 + 0x17c) = t6;
    t7 = *G<u16>(t6 + 8);
    r5 = r2;
    r7 = r0;
    r8 = 0x2ef478;
    r6 = r1;
    r3 = 0;
    r14 = 0;
    r10 = 0x2ec8d0;
    r9 = 1;
    r4 = t7;
    r2 = 0;
    r0 = t6;
    r1 = 0;
    if (t7 != 0) {
        HAND(Table_ReadBytes(r7, 0xb, r4, fr + 4));
        t8 = *G<u8>(fr + 4);
        if (t8 != 0) { *G<u8>(fr + 4) = ((t8 != 0) ? (t8 - 1) : t8); }
        HAND(Table_WriteBytes(r7, 0xb, r4, fr + 4));
        HAND(Inventory_Add(r7, r4, 1));
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = 0;
        r14 = 0;
    }
    t9 = (u32)sub_1BADF4(r7, r5);
    r1 = 0;
    r0 = t9;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (r5 == 0) goto L_1d9cec;
    t10 = *G<u32>(r10);
    t12 = *G<u32>(*G<u32>(t10 + 0x138));
    if (t12 > r5) { *G<u32>(t10 + 0x140) = r5; }
    if (t12 > r5) { *G<u8>(t10 + 0x148) = r9; }
    t13 = (u32)HAND(Cursor_ElementAddr(t10 + 0x134, ((t12 <= r5) ? 0xffffffff : r5)));
    *G<u32>(t10 + 0x144) = t13;
    t14 = *G<u8>(t13 + 0x1a);
    r0 = t13;
    r1 = t14;
    r4 = t10 + 0x134;
    r2 = 0;
    r14 = 0;
    if (t14 != 3) goto L_1d9ce4;
    t15 = *G<u8>(r0 + 0x19);
    *G<u8>(fr + 0) = t15;
    r0 = t15;
    if (t15 >= 0xc6) goto L_1d9ce4;
L_1d9cd0:
    HAND(Table_WriteBytes(*G<u32>(r8), 0x16, r6, fr + 0));
    r0 = 0;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r14 = 0;
L_1d9ce4:
    return r0;
L_1d9cec:
    *G<u8>(fr + 0) = 0;
    HAND(Table_WriteBytes(*G<u32>(r8), 0x16, r6, fr + 0));
    r0 = 0;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    goto L_1d9cd0;
}

// 0x1d9d1c: machine-generated draft
GFUNC(0x1d9d1c, u32, sub_1D9D1C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 0x30) = 0xffffffff;
    return r0;
}

// 0x1d9fc8: machine-generated draft
// not decompiled yet: sub_1D9A2C, sub_1DA3C4, sub_1DB760, sub_1ED578, sub_1F3F60, sub_1F4708, sub_1F4740
GFUNC(0x1d9fc8, u32, sub_1D9FC8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f16{};
    u32 t1{}, t11{}, t13{}, t15{}, t2{}, t3{}, t5{}, t7{}, t9{};
    bool cnd_1da090{};
    t1 = (u32)sub_1F4740();
    r8 = r0;
    r14 = 0;
    r6 = t1;
    r10 = ((t1 > 0) ? 0x2ef478 : r10);
    f16 = ((t1 > 0) ? 0.0f : f16);
    r4 = 0;
    r0 = t1;
    if (t1 > 0) {
    L_1d9fec:
        t2 = *G<u32>((r8 + (r4 << 2)) + 0x51c);
        r5 = r8 + (r4 << 2);
        r7 = (r8 + (r4 << 2)) + 0x51c;
        r0 = t2;
        if (t2 != 0) {
            t3 = *G<u32>(r5 + 0x4fc);
            if (t3 != 0) { *G<u32>(r5 + 0x4fc) = ((t3 != 0) ? (t3 - 1) : t3); }
            r1 = ((t3 != 0) ? (t3 - 1) : t3);
            r0 = r5 + 0x4fc;
            if (t3 == 0) {
                t5 = (u32)sub_1F3F60(*G<u32>(r10), r4);
                t7 = (u32)sub_1ED578(0, (u32)(u16)t5, 0);
                r0 = t7;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r9 = t5;
                if (t7 != 0) {
                    t9 = (u32)sub_1D9A2C(*G<u32>(r5 + 0x51c), 1);
                    r0 = t9;
                    r1 = 0;
                    r2 = 0;
                    r14 = 0;
                    if (t9 != 0) {
                        t11 = (u32)sub_1DA3C4(*G<u32>(r5 + 0x51c));
                        r0 = t11;
                        r14 = 0;
                        if (t11 != 6) {
                            t13 = (u32)sub_1DB760(*G<u32>(r5 + 0x51c), 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
                            t15 = (u32)sub_1F4708(*G<u32>(r7), 0, 6, 0, f16, 0.0f, 0, 0, 0.0f, 0.0f);
                            r0 = t15;
                            r1 = 0;
                            r2 = 0;
                            r3 = 0;
                            r14 = 0;
                        }
                    }
                }
            }
        }
        cnd_1da090 = ((r4 + 1) & 0xff) < r6;
        r0 = r4 + 1;
        r4 = (r4 + 1) & 0xff;
        if (cnd_1da090) goto L_1d9fec;
    }
    return r0;
}

// 0x1da0b0: machine-generated draft
// not decompiled yet: sub_1D8700, sub_20BDE8
GFUNC(0x1da0b0, u32, sub_1DA0B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r14{};
    float f2{}, f16{};
    u32 t1{}, t10{}, t11{}, t13{}, t15{}, t16{}, t2{}, t21{}, t22{}, t26{}, t32{}, t33{}, t36{}, t37{}, t40{}, t41{}, t42{}, t44{}, t45{}, t46{}, t6{}, t7{};
    float t12{}, t14{}, t18{}, t19{}, t20{}, t24{}, t28{}, t3{}, t30{}, t31{}, t39{}, t47{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u32>(0x2ef744);
    t2 = *G<u32>(r0 + 0xc);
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
            t7 = *G<u32>(r4 + 0xc);
            r0 = t7;
            if (t7 != 0) {
                t10 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
                r1 = 0;
                r0 = t10;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            *G<u32>(r4 + 0xc) = r5;
        }
    }
    t11 = *G<u8>(r4 + 0x24);
    r0 = t11;
    if (t11 != 0) {
        t12 = *G<float>(r4 + 0x3c);
        t13 = *G<u8>(r4 + 0x25);
        *G<float>(r4 + 0x3c) = t12 + f16;
        f0 = t12 + f16;
        r0 = t13;
        if (t13 == 0) {
            t14 = *G<float>(r4 + 0x40);
            f1 = t14;
            if (f0 > t14) {
                t15 = *G<u32>(r4 + 0x30);
                t16 = *G<u32>(r4 + 0x28);
                *G<u32>(t15) = t16;
                *G<u8>(r4 + 0x24) = r5;
                r1 = t15;
                r0 = t16;
                goto L_1da18c;
            }
        }
        t18 = subf_20BE04(0, 0, 0, 0, ((f0 / *G<float>(r4 + 0x34)) * 6.2831854820251465f) * 40.7436637878418f, 0.0f, 0, 0, 6.2831854820251465f);
        t19 = *G<float>(r4 + 0x28);
        t20 = *G<float>(r4 + 0x2c);
        t21 = *G<u32>(r4 + 0x30);
        *G<float>(t21) = t19 + t20 * t18;
        f2 = t20;
        f1 = t19 + t20 * t18;
        f0 = t18;
        r0 = t21;
        r1 = 0;
        r14 = 0;
    L_1da18c:
        t22 = *G<u32>(r4 + 4);
        *G<u32>(fr + 0) = *G<u32>(t22 + 0x1c);
        t24 = *G<float>(t22 + 0x20);
        *G<float>(fr + 4) = t24;
        *G<u32>(fr + 8) = *G<u32>(t22 + 0x24);
        t26 = *G<u32>(r4 + 4);
        *G<u32>(fr + 0xc) = *G<u32>(t26 + 0x28);
        t28 = *G<float>(t26 + 0x2c);
        *G<float>(fr + 0x10) = t28;
        *G<u32>(fr + 0x14) = *G<u32>(t26 + 0x30);
        t30 = *G<float>(r4 + 0x48);
        *G<float>(fr + 4) = t24 + t30;
        t31 = *G<float>(r4 + 0x48);
        *G<float>(fr + 0x10) = t28 + t31;
        t32 = *G<u32>(r4 + 4);
        t33 = (u32)sub_20BDE8(t32 + 0x1c, fr + 0);
        *G<u16>(t32) = *G<u16>(t32) | 3;
        t36 = *G<u8>(r4 + 0x1c);
        if (t36 != 0) { t37 = (u32)sub_1D8700(((t36 != 0) ? r4 : t36)); }
        if (t36 != 0) { t39 = xr.s1; }
        t40 = *G<u32>(r4 + 4);
        t41 = (u32)sub_20BDE8(t40 + 0x28, fr + 0xc);
        t42 = xr.r1;
        *G<u16>(t40) = *G<u16>(t40) | 3;
        t44 = *G<u8>(r4 + 0x1c);
        if (t44 != 0) { t45 = (u32)sub_1D8700(((t44 != 0) ? r4 : t44)); }
        if (t44 != 0) { t46 = xr.r1; }
        if (t44 != 0) { t47 = xr.s1; }
        r0 = ((t44 != 0) ? t45 : ((t44 != 0) ? r4 : t44));
        r1 = ((t44 != 0) ? t46 : t42);
        f0 = t28 + t31;
        f1 = ((t44 != 0) ? t47 : ((t36 != 0) ? t39 : t28));
        f2 = t30;
        r5 = r4;
        r2 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x1da254: machine-generated draft
// not decompiled yet: sub_1E469C
GFUNC(0x1da254, u32, sub_1DA254, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t10{}, t2{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    *G<u32>(r0 + 0xc) = r2;
    *G<u32>(r0 + 0x10) = *G<u32>(r2 + 0xa4);
    t2 = *G<u32>(0x2ec8d0);
    t4 = *G<u32>(*G<u32>(t2 + 0xe4));
    if (t4 > r1) { *G<u32>(t2 + 0xec) = r1; }
    if (t4 > r1) { *G<u8>(t2 + 0xf4) = ((t4 > r1) ? 1 : t4); }
    t5 = (u32)HAND(Cursor_ElementAddr(t2 + 0xe0, ((t4 <= r1) ? 0xffffffff : r1)));
    *G<u32>(t2 + 0xf0) = t5;
    t6 = *G<u16>(t5 + 0x18);
    t7 = *G<u16>(t5 + 0x1a);
    t8 = *G<u16>(t5 + 0x1c);
    t9 = (u32)sub_1E469C(r0 + 8, 0, t6, r3, f0, f1);
    t10 = (u32)sub_1E469C(r0 + 8, 1, t7, 0, 0.0f, 0.0f);
    return sub_1E469C(r0 + 8, 2, t8, 0, 0.0f, 0.0f);
}

// 0x1da2dc: machine-generated draft
// not decompiled yet: sub_1CA300
GFUNC(0x1da2dc, u32, sub_1DA2DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{};
    bool cnd_1da2e8{};
    r5 = r0;
    r4 = 0;
L_1da2e8:
    t1 = (u32)sub_1CA300(r5 + 8, r4, 0, 0, f0, f1, 0, 0, f2, f3);
    cnd_1da2e8 = ((r4 + 1) & 0xff) < 5;
    r1 = 0;
    r0 = r4 + 1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = (r4 + 1) & 0xff;
    if (cnd_1da2e8) goto L_1da2e8;
    return r0;
}

// 0x1da308: machine-generated draft
// not decompiled yet: sub_17C590, sub_1D8700, sub_20BDE8
GFUNC(0x1da308, u32, sub_1DA308, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f1{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t16{}, t18{}, t2{}, t20{}, t3{}, t6{}, t7{};
    float t17{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(r0 + 8);
    if (t1 == 0) return r0;
    r1 = t1;
    r4 = r0;
    r8 = 0;
    r2 = 0x3727c5ac;
    r0 = f2u(f0);
    if ((s32)0x3727c5ac > (s32)f2u(f0)) {
        t2 = *G<u32>(r4 + 4);
        t3 = (u32)sub_20BDE8(t2 + 0x1c, r1);
        *G<u16>(t2) = *G<u16>(t2) | 3;
        t6 = *G<u32>(r4 + 4);
        t7 = (u32)sub_20BDE8(t6 + 0x28, r1 + 0xc);
        *G<u16>(t6) = *G<u16>(t6) | 3;
        t10 = *G<u32>(r4 + 4);
        t11 = (u32)sub_20BDE8(t10 + 0x34, r1 + 0x18);
        t12 = xr.r1;
        *G<u16>(t10) = *G<u16>(t10) | 2;
        t14 = *G<u8>(r4 + 0x1c);
        if (t14 != 0) { t15 = (u32)sub_1D8700(((t14 != 0) ? r4 : t14)); }
        if (t14 != 0) { t16 = xr.r1; }
        if (t14 != 0) { t17 = xr.s1; }
        r5 = t10;
        r6 = r1 + 0xc;
        r7 = r1 + 0x18;
        r0 = ((t14 != 0) ? t15 : ((t14 != 0) ? r4 : t14));
        r2 = 0;
        r14 = 0;
        f1 = ((t14 != 0) ? t17 : f1);
        r1 = ((t14 != 0) ? t16 : t12);
    } else {
        *G<u32>(fr + 0) = r8;
        t18 = (u32)sub_17C590(r4, r1, r1 + 0xc, r1 + 0x18, f0, 0.0f, *G<u32>(fr + 0));
        r3 = 0;
        r2 = 0;
        r0 = t18;
        r1 = 0;
        r14 = 0;
    }
    t20 = (u32)HAND(Game_Free(*G<u32>(r4 + 8)));
    *G<u32>(r4 + 8) = r8;
    return t20;
}

// 0x1da3c4: machine-generated draft
GFUNC(0x1da3c4, u32, sub_1DA3C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u8>(*G<u32>(r0 + 4) + 0xbb);
}

// 0x1da3d0: machine-generated draft
// not decompiled yet: sub_1DF6B8, sub_1F3C04, sub_2035F4
GFUNC(0x1da3d0, u32, sub_1DA3D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t11{}, t12{}, t3{}, t5{}, t8{}, t9{};
    bool cnd_1da418{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u8>(0x2ef5a0);
    r7 = 0x2ef5a0;
    r0 = t1;
    if (t1 != 0) {
        t3 = (u32)sub_1DF6B8(*G<u32>(r7 + 4));
        t5 = *G<u32>(*G<u32>(r7 + 4) + 8);
        *G<u8>(r7) = t5 & 0xff;
        r0 = t5 & 0xff;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = 0;
        r8 = (((t5 & 0xff) > 0) ? 0x2fe648 : r8);
        f16 = (((t5 & 0xff) > 0) ? 0.0f : f16);
        if ((t5 & 0xff) > 0) {
        L_1da418:
            t8 = *G<u32>(*G<u32>(*G<u32>(r7 + 4)) + ((r4 + (r4 << 1)) << 6));
            t9 = (u32)sub_1F3C04(t8, r8 + (r4 << 4));
            t10 = *G<u32>((r8 + (r4 << 4)) + 0xc);
            *G<float>(fr + 0) = f16;
            *G<u32>(fr + 4) = t10;
            *G<float>(fr + 8) = f16;
            t11 = (u32)sub_2035F4(t8, fr + 0);
            t12 = *G<u8>(r7);
            cnd_1da418 = t12 > ((r4 + 1) & 0xff);
            r0 = t12;
            r1 = r4 + 1;
            r5 = r8 + (r4 << 4);
            r6 = t8;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = (r4 + 1) & 0xff;
            if (cnd_1da418) goto L_1da418;
        }
        *G<u8>(r7) = 0;
        r0 = 0;
    }
    return r0;
}

// 0x1da488: machine-generated draft
// not decompiled yet: sub_1ED66C, sub_20BDE8
GFUNC(0x1da488, u32, sub_1DA488, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t10{}, t11{}, t13{}, t2{}, t5{}, t7{}, t8{}, t9{};
    bool cnd_1da4f0{};
    t2 = *G<u32>(*G<u32>(0x2ef5a4) + 8);
    *G<u8>(0x2ef5a0) = t2 & 0xff;
    r4 = 0;
    r7 = 0x2ef5a0;
    r0 = t2 & 0xff;
    r8 = (((t2 & 0xff) > 0) ? 0x2fe648 : r8);
    if ((t2 & 0xff) > 0) {
    L_1da4b0:
        t5 = *G<u32>(*G<u32>(*G<u32>(r7 + 4)) + ((r4 + (r4 << 1)) << 6));
        t7 = (u32)sub_20BDE8(r8 + (r4 << 4), *G<u32>(t5 + 0x10) + 0x14);
        t8 = xr.r1;
        t9 = *G<u32>(t5 + 0x10);
        t10 = *G<u32>(t9 + 0x10);
        r0 = t10;
        r1 = t8;
        r6 = r8 + (r4 << 4);
        r5 = t9;
        r2 = 0;
        r14 = 0;
        if ((t10 & 8) != 0) {
            t11 = (u32)sub_1ED66C(r5 + 0x30, r5 + 0x20);
            r1 = 0;
            r0 = t11;
            r2 = 0;
            r14 = 0;
        }
        *G<u32>(r6 + 0xc) = *G<u32>(r5 + 0x34);
        t13 = *G<u8>(r7);
        cnd_1da4f0 = ((r4 + 1) & 0xff) < t13;
        r0 = t13;
        r1 = r4 + 1;
        r4 = (r4 + 1) & 0xff;
        if (cnd_1da4f0) goto L_1da4b0;
    }
    return r0;
}

// 0x1da518: machine-generated draft
// not decompiled yet: sub_1D99C0, sub_1D9A2C, sub_1DFF64, sub_1ED578, sub_1F30A8, sub_1F3F60, sub_1F4740, sub_2035EC, sub_28B1B4
GFUNC(0x1da518, u32, sub_1DA518, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t16{}, t18{}, t2{}, t20{}, t21{}, t23{}, t24{}, t26{}, t28{}, t30{}, t32{}, t4{}, t6{}, t8{};
    bool cnd_1da684{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = (u32)sub_1F4740();
    r6 = r0;
    r8 = r1;
    r14 = 0;
    r7 = t1;
    r4 = 0;
    r0 = t1;
    if (t1 <= 0) goto L_1da694;
    r10 = 0x2ef478;
    f17 = 1.0f;
    f16 = 0.0f;
L_1da548:
    t2 = *G<u32>((r6 + (r4 << 2)) + 0x51c);
    r5 = r6 + (r4 << 2);
    r0 = t2;
    if (t2 == 0) goto L_1da684;
    t4 = (u32)sub_1F3F60(*G<u32>(r10), r4);
    r0 = t4;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r9 = t4;
    if (r8 != 0) {
        t6 = (u32)sub_28B1B4(*G<u32>(r5 + 0x51c), 0);
        r0 = t6;
        r1 = 0;
        r14 = 0;
    }
    t8 = (u32)sub_1ED578(0, (u32)(u16)r9, r2);
    r1 = 0;
    r0 = t8;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t8 != 0) {
        *G<u32>(fr + 0xc) = 1;
        t10 = (u32)sub_1F3F60(*G<u32>(r10), r4);
        t11 = *G<u32>(r5 + 0x51c);
        t13 = (u32)sub_1D9A2C(t11, *G<u32>(fr + 0xc));
        r11 = 1;
        r0 = t13;
        r9 = 6;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t13 == 0) goto L_1da5e0;
    L_1da5c4:
        t14 = (u32)sub_1D99C0(r6, r4, r9, 0, 0.0f, f1, 0, 0, f2, f3);
        r2 = 0;
        r1 = 0;
        r0 = t14;
        r3 = 0;
        r14 = 0;
        goto L_1da654;
    L_1da5e0:
        t16 = (u32)sub_1F30A8(*G<u32>(r5 + 0x51c), 1, 0, r3, f17, f16, 0, 0, f2, f3);
        t18 = (u32)sub_1DFF64(*G<u32>(r5 + 0x51c), r11, 0, 0, 0.0f);
        r0 = t18;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_1da5c4;
    }
    *G<u32>(fr + 0xc) = 6;
    t20 = (u32)sub_1F3F60(*G<u32>(r10), r4);
    t21 = *G<u32>(r5 + 0x51c);
    t23 = (u32)sub_1D9A2C(t21, *G<u32>(fr + 0xc));
    r0 = t23;
    r11 = 5;
    r9 = 1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t23 == 0) goto L_1da6a8;
L_1da644:
    t24 = (u32)sub_1D99C0(r6, r4, r11, 0, 0.0f, f1, 0, 0, f2, f3);
    r2 = 0;
    r1 = 0;
    r0 = t24;
    r3 = 0;
    r14 = 0;
L_1da654:
    *G<float>(fr + 0) = f16;
    *G<float>(fr + 4) = f16;
    *G<float>(fr + 8) = f16;
    t26 = (u32)sub_2035EC(*G<u32>(r5 + 0x51c), fr + 0);
    r0 = t26;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (r8 != 0) {
        t28 = (u32)sub_28B1B4(*G<u32>(r5 + 0x51c), 1);
        r0 = t28;
        r1 = 0;
        r14 = 0;
    }
L_1da684:
    cnd_1da684 = ((r4 + 1) & 0xff) < r7;
    r0 = r4 + 1;
    r4 = (r4 + 1) & 0xff;
    if (cnd_1da684) goto L_1da548;
L_1da694:
    *G<u32>(r6 + 0x4f8) = 0x168;
    return 0x168;
L_1da6a8:
    t30 = (u32)sub_1F30A8(*G<u32>(r5 + 0x51c), 6, 0, r3, f17, f16, 0, 0, f2, f3);
    t32 = (u32)sub_1DFF64(*G<u32>(r5 + 0x51c), r9, 0, 0, 0.0f);
    r0 = t32;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1da644;
}

// 0x1da6e4: machine-generated draft
// not decompiled yet: sub_1E2430, sub_1E24A4
GFUNC(0x1da6e4, u32, sub_1DA6E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t3{}, t5{}, t8{}, t9{};
    bool cnd_1da700{};
    t1 = *G<u32>(r0 + 8);
    r5 = r0;
    r4 = 0;
    r7 = (((s32)t1 > (s32)0) ? 0x2ef478 : r7);
    r0 = t1;
    if ((s32)t1 > (s32)0) {
    L_1da700:
        t3 = *G<u32>(*G<u32>(r5 + 4) + (r4 << 2));
        t5 = *G<u32>(*G<u32>(r5) + ((r4 + (r4 << 1)) << 6));
        t8 = (u32)sub_1E24A4(0, *G<u8>(t3 + 4));
        t9 = (u32)sub_1E2430(t5, t8 ^ 1);
        t10 = *G<u32>(r5 + 8);
        cnd_1da700 = (s32)t10 > (s32)(r4 + 1);
        r0 = t10;
        r2 = 0;
        r1 = 0;
        r6 = t5;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_1da700) goto L_1da700;
    }
    return r0;
}

// 0x1da748: machine-generated draft
// not decompiled yet: sub_20D8D0
GFUNC(0x1da748, u32, sub_1DA748, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t2{}, t4{}, t6{}, t7{}, t9{};
    u32 fl_1da7a4a{}, fl_1da7a4b{};
    t1 = *G<u32>(0x2ef870);
    r4 = r0;
    r5 = 0x2ef870;
    r0 = t1;
    if (r1 != 0) {
        t2 = (u32)sub_20D8D0(r0);
        r0 = t2;
        r1 = 0;
        r14 = 0;
        if (t2 != 0x3c) goto L_1da7d8;
        t4 = *G<u8>(*G<u32>(r4 + 0x54) + 0x50);
        r0 = t4;
        if (t4 != 0) goto L_1da7d8;
        t6 = *G<u8>(*G<u32>(r5) + 0x11e);
        r0 = t6;
        if (t6 != 0) {
            t7 = *G<u32>(r5);
            *G<u8>(t7 + 0x11e) = 0;
            r0 = t7;
            r1 = 0;
        }
        r1 = *G<u32>(r4 + 0x54);
        r0 = 3;
    } else {
        t9 = *G<u8>(r0 + 0x11e);
        fl_1da7a4a = t9;
        fl_1da7a4b = 0;
        r0 = t9;
        if (t9 != 0) {
            t10 = *G<u32>(r5);
            *G<u8>(t10 + 0x11e) = 0;
            r0 = t10;
            r1 = 0;
        }
        *G<u8>(*G<u32>(r4 + 0x54) + 0x50) = 0;
        r1 = *G<u32>(r4 + 0x54);
        r0 = 0;
    }
    *G<u8>(r1 + 0x51) = r0;
L_1da7d8:
    return r0;
}

// 0x1da8c4: machine-generated draft
// not decompiled yet: sub_201BF8
GFUNC(0x1da8c4, u32, sub_1DA8C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{};
    bool cnd_1da8c4{};
    t1 = *G<u32>(r0 + 0x5a8);
    t2 = *G<u32>(r0 + 4);
    cnd_1da8c4 = r1 == 0;
    r1 = t1;
    r3 = t2;
    f0 = 0.0f;
    r2 = r0 + 0x5a8;
    if (!(cnd_1da8c4)) {
        *G<u32>(r2) = r1 | 4;
        return sub_201BF8(r3, r0, 0, r3, f0, 0.0f, 0, 0, f2, f3);
    }
    *G<u32>(r2) = r1 & 0xfffffffb;
    return sub_201BF8(r3, r0, 3, r3, f0, 0.0f, 0, 0, f2, f3);
}

// 0x1db3dc: machine-generated draft
// not decompiled yet: sub_1DB6C8
GFUNC(0x1db3dc, u32, sub_1DB3DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{}, t5{}, t7{}, t8{};
    t1 = *G<u16>(r0 + 0x82);
    r4 = r0;
    r6 = r1;
    r5 = r2;
    r0 = t1;
    if (t1 < 6) {
        if (r5 > 0xb) {
            t2 = (u32)sub_1DB6C8(r4, 0, 0, r3, f0, 0.0f, 0, 0, f2, f3);
            r1 = 0;
            r0 = t2;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t3 = *G<u32>((r4 + (r6 << 2)) + 0xa0);
        HAND(HandlePool_Start(*G<u32>(0x2ed2a0), t3, 1));
        t5 = *G<u16>(r4 + 0x82);
        *G<u8>(t5 + (r4 + 0x7c)) = *G<u8>(r4 + 0xc1);
        t7 = *G<u16>(r4 + 0x82);
        t8 = *G<u32>((r4 + (r6 << 2)) + 0xa0);
        *G<u16>(r4 + 0x82) = t7 + 1;
        *G<u32>((r4 + (t7 << 2)) + 0x64) = t8;
        *G<u8>(r4 + 0xc1) = r5;
        r0 = r4 + (t7 << 2);
        r6 = r4 + (r6 << 2);
        r2 = t8;
        r1 = t7 + 1;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x1db588: machine-generated draft
// not decompiled yet: sub_1D9B3C, sub_1D9B78, sub_1F3FDC, sub_1F4724, sub_1FCA48
GFUNC(0x1db588, u32, sub_1DB588, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f16{};
    u32 t10{}, t13{}, t15{}, t18{}, t2{}, t3{}, t4{}, t6{}, t9{};
    bool cnd_1db588{};
    const Frame fr(72);   // 72 bytes of locals
    t2 = (u32)sub_1F4724(*G<u32>(r0 + 0x30));
    *G<float>(fr + 0xc) = 0.0f;
    *G<float>(fr + 0x10) = 80.0f;
    *G<float>(fr + 0x14) = 0.0f;
    cnd_1db588 = r1 == 0;
    r4 = r0;
    r6 = r1;
    f16 = f0;
    r14 = 0;
    f1 = 0.0f;
    r5 = t2;
    r0 = fr + 0x10;
    r1 = 0;
    f0 = 80.0f;
    if (cnd_1db588) goto L_1db640;
    *G<float>(fr + 0) = f1;
    *G<float>(fr + 4) = 100.0f;
    *G<float>(fr + 8) = 500.0f;
    f0 = 100.0f;
    f2 = 500.0f;
L_1db5dc:
    t3 = *G<u32>(r5 + 0x10);
    r0 = t3;
    r2 = fr + 0xc;
    r1 = t3 + 0x14;
    if (!(f16 > f1)) goto L_1db658;
    t4 = (u32)sub_1FCA48(fr + 0x24, r1, r2);
    t6 = (u32)sub_1FCA48(fr + 0x18, *G<u32>(r5 + 0x10) + 0x14, fr + 0);
    t9 = (u32)sub_1F3FDC(*G<u32>(*G<u32>(r4 + 8) + 0x1c) + 0x4ee8, fr + 0x18, fr + 0x24, 2, f16, 0.0f, 0, 0, f2, f3);
    return t9;
L_1db640:
    *G<float>(fr + 0) = f1;
    *G<float>(fr + 4) = 150.0f;
    *G<float>(fr + 8) = 800.0f;
    f0 = 150.0f;
    f2 = 800.0f;
    goto L_1db5dc;
L_1db658:
    t10 = (u32)sub_1FCA48(fr + 0x18, r1, r2);
    t13 = (u32)sub_1D9B78(*G<u32>(*G<u32>(r4 + 8) + 0x1c) + 0x4ee8, fr + 0x18);
    t15 = (u32)sub_1FCA48(fr + 0x18, *G<u32>(r5 + 0x10) + 0x14, fr + 0);
    t18 = (u32)sub_1D9B3C(*G<u32>(*G<u32>(r4 + 8) + 0x1c) + 0x4ee8, fr + 0x18);
    return t18;
}

// 0x1db760: machine-generated draft
// not decompiled yet: sub_1F2EA0
GFUNC(0x1db760, u32, sub_1DB760, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 4);
    r0 = t1;
    if (t1 != 0) {
        return sub_1F2EA0(r0, 6, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    }
    return r0;
}

// 0x1db9d0: machine-generated draft
GFUNC(0x1db9d0, u32, sub_1DB9D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    float f1{}, f2{}, f3{}, f4{};
    u32 t1{};
    float t5{};
    t1 = *G<u16>(r0 + 0x37c);
    *G<u16>(r0 + 0x3b4) = t1;
    *G<u16>(r0 + 0x3b6) = *G<u16>(r0 + 0x37e);
    *G<u16>(r0 + 0x3b8) = *G<u16>(r1);
    *G<u16>(r0 + 0x3ba) = *G<u16>(r1 + 2);
    *G<float>(r0 + 0x3b0) = 0.0f;
    t5 = *G<float>(r0 + 0x388);
    if (t5 == 0.0f) { *G<float>(r0 + 0x3b0) = 1.0f; }
    r3 = 0;
    r2 = 2;
    r12 = t1;
    f0 = 0.0f;
    f2 = 1.0f;
    r1 = r0 + 0x38c;
    f1 = t5;
    r0 = r0 + 0x3b0;
    if (t5 != 0.0f) {
        *G<float>(r1 + 8) = f0;
        *G<float>(r1 + 0xc) = f2;
        *G<float>(r1 + 0x14) = f1;
        *G<float>(r1 + 0x1c) = f0;
        *G<u8>(r1 + 0x20) = r2;
        *G<u32>(r1 + 4) = 1;
        *G<float>(r1 + 0x18) = f0;
        *G<u32>(r1 + 0x10) = r0;
        *G<u8>(r1 + 0x21) = r3;
        f4 = f0;
        f3 = f0;
        r12 = 1;
    }
    return r0;
}

// 0x1dba68: machine-generated draft
// not decompiled yet: sub_205664
GFUNC(0x1dba68, u32, sub_1DBA68, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t4{}, t5{}, t6{}, t7{};
    float t2{}, t3{};
    bool cnd_1dbafc{}, cnd_1dbb38{};
    const Frame fr(32);   // 32 bytes of locals
    if (r1 == 0) return r0;
    t1 = (u32)sub_205664(fr + 0, r1, 1);
    t2 = *G<float>(fr + 0);
    t3 = *G<float>(fr + 4);
    *G<u16>(r0 + 0x37c) = (u32)(u16)ftos((t2 + 160.0f)) | (ftos((120.0f - t3)) << 0x10);
    *G<u16>(r0 + 0x37e) = (u32)((s32)((u32)(u16)ftos((t2 + 160.0f)) | (ftos((120.0f - t3)) << 0x10)) >> 0x10);
    t4 = *G<u32>(r0 + 0x378);
    r4 = r0;
    r6 = r0 + 0x37c;
    r5 = r1;
    r2 = t4;
    r3 = 0;
    r12 = (u32)((s32)((u32)(u16)ftos((t2 + 160.0f)) | (ftos((120.0f - t3)) << 0x10)) >> 0x10);
    r14 = 0;
    f0 = u2f(ftos((t2 + 160.0f)));
    f1 = u2f(ftos((120.0f - t3)));
    f2 = t2 + 160.0f;
    f3 = 160.0f;
    r0 = (u32)(u16)ftos((t2 + 160.0f)) | (ftos((120.0f - t3)) << 0x10);
    r1 = (((s32)t4 <= (s32)0) ? 0 : ftos((120.0f - t3)));
    if ((s32)t4 > (s32)0) {
        r1 = r2 & 1;
        r0 = 0;
        if ((s32)(r2 & 1) > (s32)0) {
        L_1dbaec:
            t5 = *G<u32>((r4 + (r0 << 2)) + 0x24);
            r3 = t5;
            if (t5 == r5) goto L_1dbb48;
            cnd_1dbafc = (s32)r1 > (s32)(r0 + 1);
            r0 = r0 + 1;
            if (cnd_1dbafc) goto L_1dbaec;
        }
    }
    r0 = r1;
    if ((s32)r1 < (s32)r2) {
    L_1dbb14:
        t6 = *G<u32>((r4 + (r0 << 2)) + 0x24);
        r1 = r4 + (r0 << 2);
        r3 = t6;
        if (t6 == r5) goto L_1dbb48;
        t7 = *G<u32>(r1 + 0x28);
        r1 = t7;
        if (t7 == r5) {
            r0 = r0 + 1;
            goto L_1dbb48;
        }
        cnd_1dbb38 = (s32)r2 > (s32)(r0 + 2);
        r0 = r0 + 2;
        if (cnd_1dbb38) goto L_1dbb14;
    }
    r0 = 0xffffffff;
L_1dbb48:
    *G<u32>(r4 + 0x380) = r0;
    *G<u16>(r4 + 0x18) = *G<u16>(0x37c + r4) + 3;
    *G<u16>(r4 + 0x1a) = r12 - 3;
    *G<u32>(r4 + 0x390) = 0;
    return 0;
}

// 0x1dbc30: machine-generated draft
// not decompiled yet: sub_127F08, sub_20206C, sub_205BE8
GFUNC(0x1dbc30, u32, sub_1DBC30, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t6{}, t7{}, t9{};
    t1 = *G<u8>((r0 + ((r1 + (r1 << 2)) << 3)) + 0x38);
    if (t1 != 0) { t2 = *G<u32>((r0 + ((r1 + (r1 << 2)) << 3)) + 0x18); }
    r5 = r0;
    r6 = r2;
    r4 = r0 + ((r1 + (r1 << 2)) << 3);
    r0 = ((t1 != 0) ? t2 : t1);
    if (!((t1 == 0) || (((t1 != 0) ? t2 : t1) == 0))) {
        t3 = *G<u32>(r0 + 8);
        r1 = t3;
        if ((t3 & 8) != 0) {
            t4 = (u32)sub_127F08(r0, 0, 0, 0, f0);
            t6 = (u32)sub_20206C(*G<u32>(r4 + 0x18));
            *G<u8>(r4 + 0x39) = 0;
            r0 = 0;
            r14 = 0;
            r1 = 0;
            if (r6 != 0) {
                t7 = *G<u32>(r5 + 8);
                r1 = t7;
                if (t7 != 0) {
                    return sub_205BE8(*G<u32>(r4 + 0x18), r1, 0, r3, f0, f1, 0, 0, f2, f3);
                }
                t9 = *G<u32>(r5 + 0x498);
                return sub_205BE8(*G<u32>(r4 + 0x18), t9, 0, r3, f0, f1, 0, 0, f2, f3);
            }
        }
    }
    return r0;
}

// 0x1dc8fc: machine-generated draft
GFUNC(0x1dc8fc, u32, sub_1DC8FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return lsrr(*G<u32>(r0 + 0x54), r1) & 1;
}

// 0x1dc90c: machine-generated draft
GFUNC(0x1dc90c, u32, sub_1DC90C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return lsrr(*G<u16>(r0 + 0x60), r1) & 1;
}

// 0x1dc91c: machine-generated draft
GFUNC(0x1dc91c, u32, sub_1DC91C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{}, r14{};
    float f16{}, f17{}, f18{}, f19{};
    u32 t1{}, t3{}, t4{}, t5{}, t6{};
    u32 fl_1dc91ca{}, fl_1dc91cb{};
    t1 = *G<u32>(0x2ec8d0);
    t3 = *G<u32>(*G<u32>(t1 + 0x448));
    if (t3 > r1) { *G<u32>(t1 + 0x450) = r1; }
    if (t3 > r1) { *G<u8>(t1 + 0x458) = ((t3 > r1) ? 1 : t3); }
    t4 = (u32)HAND(Cursor_ElementAddr(t1 + 0x444, ((t3 <= r1) ? 0xffffffff : r1)));
    *G<u32>(t1 + 0x454) = t4;
    t5 = *G<u32>(t4 + 0x10c);
    t6 = (((t5 << 0x1b) >> 0x1f) + ((t5 << 0x1a) >> 0x1f)) + ((t5 << 0x19) >> 0x1f);
    fl_1dc91ca = t6 + ((t5 << 0x18) >> 0x1f);
    fl_1dc91cb = 2;
    r5 = r0;
    f19 = 0.0f;
    f18 = 100.0f;
    r4 = t1 + 0x444;
    f16 = 0.0f;
    f17 = 0.0f;
    r1 = (t5 << 0x19) >> 0x1f;
    r2 = (t5 << 0x1a) >> 0x1f;
    r14 = 0;
    r3 = (t5 << 0x18) >> 0x1f;
    f0 = -100.0f;
    r12 = t6 + ((t5 << 0x18) >> 0x1f);
    r0 = (t5 << 0x1b) >> 0x1f;
    if ((s32)(t6 + ((t5 << 0x18) >> 0x1f)) >= (s32)2) {
        if (fl_1dc91ca == fl_1dc91cb) {
            f17 = (((r0 & r1) != 0) ? f18 : f17);
            if ((r0 & r1) != 0) goto L_1dca1c;
            f17 = (((r2 & r3) != 0) ? f0 : f17);
            if ((r2 & r3) != 0) goto L_1dca1c;
            f16 = (((r0 & r2) != 0) ? f18 : f16);
            if ((r0 & r2) != 0) goto L_1dca1c;
            f16 = (((r1 & r3) != 0) ? f0 : f16);
        } else {
            f16 = ((r0 == 0) ? f0 : f16);
            if (r0 != 0) {
                f16 = ((r1 == 0) ? f18 : f16);
                f17 = ((r1 == 0) ? f0 : f17);
                if (r1 == 0) goto L_1dca1c;
                f16 = ((r2 == 0) ? f0 : f16);
                f17 = ((r2 == 0) ? f18 : f17);
                if (r2 == 0) goto L_1dca1c;
                f16 = ((r3 == 0) ? f18 : f16);
                if (r3 != 0) goto L_1dca1c;
            }
            f17 = f16;
        }
    }
L_1dca1c:
    *G<float>(r5) = f16;
    *G<float>(r5 + 8) = f17;
    *G<float>(r5 + 4) = f19;
    return r0;
}

// 0x1dd208: machine-generated draft
GFUNC(0x1dd208, u32, sub_1DD208, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u8>(*G<u32>(r0) + 0x73);
}

// 0x1dd3c0: machine-generated draft
GFUNC(0x1dd3c0, u32, sub_1DD3C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = (u32)(s32)*G<s16>(*G<u32>(r0) + 0x30);
    return t2;
}

// 0x1dd3cc: machine-generated draft
// not decompiled yet: sub_1E151C, sub_2013B8
GFUNC(0x1dd3cc, u32, sub_1DD3CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    u32 t1{}, t2{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r0);
    r6 = r1;
    r1 = t1;
    if (t1 != 0) {
        t2 = *G<u8>(r6 + 9);
        r4 = t2;
        r1 = r2 & 0xff;
        r12 = r3 & 0xff;
        if (t2 < 4) {
            *G<u8>((r6 + ((r4 + (r4 << 1)) << 2)) + 0x14) = r1;
            t3 = *G<u8>(r6 + 9);
            *G<u8>((r6 + ((t3 + (t3 << 1)) << 2)) + 0x15) = r12;
            *G<u8>(r6 + 9) = *G<u8>(r6 + 9) + 1;
            t5 = *G<u16>(r0 + 4);
            t6 = *G<u32>(r0);
            t7 = (((t5 * r2) + r3) + (((t5 * r2) + r3) << 3)) + ((((t5 * r2) + r3) + (((t5 * r2) + r3) << 3)) << 1);
            t8 = *G<u32>((t6 + (t7 << 2)) + 8);
            if (t8 == 0) { *G<u32>((t6 + (t7 << 2)) + 8) = r6; }
            r5 = t6 + (t7 << 2);
            r4 = t8;
            r1 = t7;
            r12 = r6;
            r0 = t6;
            if (t8 != 0) {
            L_1dd448:
                t9 = (u32)sub_2013B8(r4, r5);
                r1 = r5;
                r0 = t9;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r4 = ((t9 != 0) ? t9 : r4);
                if (t9 != 0) goto L_1dd448;
                return sub_1E151C(r4, r6, r5);
            }
        }
    }
    return r0;
}

// 0x1dd608: machine-generated draft
GFUNC(0x1dd608, u32, sub_1DD608, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 0x3c) = r1;
    *G<u32>(r1 + 0xc) = r0;
    return r0;
}

// 0x1dd9f4: machine-generated draft
GFUNC(0x1dd9f4, u32, sub_1DD9F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 0x14) = 0;
    *G<u32>(r0 + 0x18) = 0;
    *G<u32>(r0 + 0x1c) = 0;
    *G<u32>(r0 + 0x20) = 0;
    *G<u32>(r0 + 0x24) = 0;
    *G<u32>(r0 + 0x28) = 0;
    *G<u32>(r0 + 0x2c) = 0;
    *G<u32>(r0 + 0x30) = 0;
    *G<u32>(r0 + 0x34) = 0;
    *G<u32>(r0 + 0x38) = 0;
    *G<u32>(r0 + 0x3c) = 0;
    *G<u32>(r0 + 0x40) = 0;
    *G<u8>(r0 + 8) = 0;
    *G<u8>(r0 + 9) = 0;
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0 + 0x10) = 0;
    return r0;
}

// 0x1dda44: machine-generated draft
// not decompiled yet: sub_1E2914, sub_1F3C04
GFUNC(0x1dda44, u32, sub_1DDA44, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t4{}, t5{};
    const Frame fr(32);   // 32 bytes of locals
    *G<u8>(fr + 0xc) = 0;
    *G<u8>(fr + 0xd) = 2;
    *G<u8>(fr + 0xe) = 0;
    *G<u32>(fr + 0x10) = 0;
    *G<u32>(fr + 0) = 1;
    *G<u32>(fr + 4) = r1;
    *G<u32>(fr + 8) = r2;
    *G<u8>(fr + 0xe) = ((*G<u8>(*G<u32>(0x2ef478) + 0x3fd) == 2) ? 3 : 1);
    t4 = (u32)sub_1E2914(*G<u32>(0x2ef708), fr + 0, 0, 0, f0, f1, 0, 0, f2, f3);
    t5 = (u32)sub_1F3C04(t4, r3);
    return t4;
}

// 0x1ddb50: machine-generated draft
// not decompiled yet: sub_1B1720, sub_1D6798, sub_1D67AC, sub_2A1880
GFUNC(0x1ddb50, u32, sub_1DDB50, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t6{};
    bool cnd_1ddbbc{};
    t1 = *G<u32>(r0);
    t2 = (u32)sub_1D67AC(t1);
    r6 = r0;
    r5 = r1;
    r7 = t1;
    r4 = 0;
    r14 = 0;
    r0 = t2;
    if (t2 > 0) {
    L_1ddb74:
        t3 = (u32)sub_1D6798(r7, r4);
        r1 = r4;
        r0 = t3;
        r14 = 0;
        if (t3 != 0) {
            t4 = (u32)sub_1B1720(r0);
            r0 = t4;
            r14 = 0;
            if (t4 == r5) {
                if ((r4 + 1) == 0) goto L_1ddbd4;
                return sub_2A1880(*G<u32>(r6) + 0x173ec, (u32)(s32)(s16)r4, r2, r3, f0, f1, 0, 0, f2, f3);
            }
        }
        t6 = (u32)sub_1D67AC(r7);
        cnd_1ddbbc = t6 > (r4 + 1);
        r4 = r4 + 1;
        r0 = t6;
        r14 = 0;
        if (cnd_1ddbbc) goto L_1ddb74;
    }
L_1ddbd4:
    return 0;
}

// 0x1ddd00: machine-generated draft
// not decompiled yet: sub_1E42BC, sub_1F2F44
GFUNC(0x1ddd00, u32, sub_1DDD00, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t2{};
    float t1{}, t3{}, t4{}, t5{};
    t1 = subf_1DFE10(r1, 0, 0, 0, f0);
    r4 = r0;
    r5 = r1;
    f16 = f0;
    r14 = 0;
    f18 = 1.0f;
    r0 = f2u(t1);
    f0 = t1;
    if (f2u(t1) != 0x3f800000) {
        t2 = (u32)sub_1E42BC(r5, 0, 0, 0, f18);
        r0 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u8>(r4 + 1) = 1;
    if (f16 > 0.0f) { *G<float>(r4 + 0x14) = f16; }
    f17 = 0.0f;
    r0 = 1;
    if (!(f16 > 0.0f)) {
        t3 = subf_1F6DA8();
        t4 = *G<float>(r4 + 0x30);
        t5 = *G<float>(r4 + 0x2c);
        *G<float>(r4 + 0x14) = t5 + (t4 - t5) * t3;
        r0 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t5 + (t4 - t5) * t3;
        f1 = t3;
        f2 = t4 - t5;
    }
    *G<float>(r4 + 0x1c) = 0.5f;
    *G<float>(r4 + 0x18) = f17;
    return sub_1F2F44(r5, 1, 0, 0, f18, f17, 0, 0, f2, f3);
}

// 0x1ddda8: machine-generated draft
GFUNC(0x1ddda8, u32, sub_1DDDA8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{}, r14{};
    u32 t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t9{};
    bool cnd_1dde38{};
    t2 = (u32)HAND(NodeTable_Free(*G<u32>(0x2ef858) + 8, r0, r1));
    t3 = *G<u8>(r0 + 0xe4);
    if (t3 > 0) { t4 = *G<u32>(r0 + 0xe0); }
    r5 = r1;
    r2 = t3;
    r4 = r0;
    r3 = t2;
    r14 = 0;
    r1 = t4;
    r0 = 0;
    if (t3 > 0) {
    L_1ddde4:
        t5 = *G<u16>(r1 + (r0 << 1));
        r12 = t5;
        if (t5 == r3) {
            r12 = r2 - 1;
            r3 = 0xfffffffe;
            if ((s32)(r2 - 1) > (s32)r0) {
                t6 = *G<u16>(r1 + (r3 + (r2 << 1)));
                *G<u16>(r1 + (r0 << 1)) = t6;
                r2 = r3 + (r2 << 1);
                r0 = r1 + (r0 << 1);
                r1 = t6;
            }
            t7 = *G<u8>(r4 + 0xe4);
            *G<u16>(*G<u32>(r4 + 0xe0) + (r3 + (t7 << 1))) = 0xffffffff;
            t9 = *G<u8>(r4 + 0xe4);
            *G<u8>(r4 + 0xe4) = t9 - 1;
            r1 = r3 + (t7 << 1);
            r0 = t9 - 1;
            r2 = 0xffffffff;
        } else {
            cnd_1dde38 = r2 > (u32)(u16)(r0 + 1);
            r0 = (u32)(u16)(r0 + 1);
            if (cnd_1dde38) goto L_1ddde4;
        }
    }
    *G<u32>(r5 + 0xdc) = 0;
    return 0;
}

// 0x1ddebc: machine-generated draft
GFUNC(0x1ddebc, u32, sub_1DDEBC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)(s32)*G<s8>(0xf62 + r0);
    r2 = t1;
    if (t1 != r1) {
        *G<u8>(r0 + 0xf62) = r1;
        *G<u8>(r0 + 0xf61) = 1;
        r2 = 1;
    }
    return r0;
}

// 0x1ddfe8: machine-generated draft
// not decompiled yet: sub_1DE058
GFUNC(0x1ddfe8, u32, sub_1DDFE8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{};
    bool cnd_1de028{};
    t1 = *G<u32>(r0 + 0x1c);
    r4 = r0;
    r0 = (((s32)t1 <= (s32)0) ? 1 : t1);
    if ((s32)t1 > (s32)0) {
        if ((s32)r2 > (s32)r1) { t2 = *G<u32>(r4 + 0x148); }
        r0 = (((s32)r2 > (s32)r1) ? t2 : r0);
        r3 = (((s32)r2 > (s32)r1) ? 0x14 : r3);
        if ((s32)r2 > (s32)r1) {
        L_1de010:
            t3 = *G<u8>(r0 + (r3 + ((r1 + (r1 << 1)) << 3)));
            r12 = t3;
            if ((t3 == 1) || (t3 == 2)) goto L_1de03c;
            cnd_1de028 = (s32)r2 > (s32)(r1 + 1);
            r1 = r1 + 1;
            if (cnd_1de028) goto L_1de010;
        }
        r0 = 0;
    }
    return r0;
L_1de03c:
    t4 = (u32)sub_1DE058(r4, r1, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(r4 + 0x1c) = *G<u32>(r4 + 0x1c) - 1;
    return 1;
}

// 0x1de4f0: machine-generated draft
GFUNC(0x1de4f0, u32, sub_1DE4F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    bool cnd_1de504{};
    t1 = (u32)HAND(NodeOwner_SetVisible(r0, r1));
    r5 = r0;
    r6 = r1;
    r14 = 0;
    r4 = 0;
    r0 = t1;
    r1 = 0;
L_1de504:
    t2 = *G<u32>((r5 + (r4 << 2)) + 0x74);
    if (t2 != 0) { t3 = (u32)HAND(NodeOwner_SetVisible(t2, ((t2 != 0) ? r6 : r1))); }
    cnd_1de504 = (s32)(r4 + 1) < (s32)3;
    r0 = ((t2 != 0) ? t3 : t2);
    r1 = ((t2 != 0) ? r6 : r1);
    r4 = r4 + 1;
    if (cnd_1de504) goto L_1de504;
    t4 = *G<u32>(r5 + 0x94);
    r0 = t4;
    if (t4 != 0) {
        return HAND(NodeOwner_SetVisible(r0, r6));
    }
    return r0;
}

// 0x1de684: machine-generated draft
GFUNC(0x1de684, u32, sub_1DE684, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 0x10);
    *G<float>(t1 + 0xbc) = f0;
    return t1;
}

// 0x1de690: machine-generated draft
GFUNC(0x1de690, u32, sub_1DE690, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)HAND(Game_Alloc(r1 << 1));
    *G<u32>(r0 + 0xe0) = t1;
    *G<u8>(r0 + 0xe4) = 0;
    *G<u8>(r0 + 0xe5) = r1;
    return t1;
}

// 0x1de6b8: machine-generated draft
GFUNC(0x1de6b8, u32, sub_1DE6B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f1{}, f2{}, f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    t1 = *G<u32>(0x2ec8d0);
    r6 = r0;
    r7 = r1;
    r9 = 0x2ec8d0;
    r8 = 1;
    r4 = t1 + 0x620;
    r1 = r2;
    r0 = t1;
    if ((s32)r2 >= (s32)0) {
        t3 = *G<u32>(*G<u32>(r4 + 4));
        if (t3 > r1) { *G<u32>(r4 + 0xc) = r1; }
        if (t3 > r1) { *G<u8>(r4 + 0x14) = r8; }
        r0 = t3;
        if (t3 > r1) goto L_1de6fc;
    }
    r1 = 0xffffffff;
L_1de6fc:
    t4 = (u32)HAND(Cursor_ElementAddr(r4, r1));
    *G<u32>(r4 + 0x10) = t4;
    t5 = *G<u32>(r9);
    t6 = *G<u16>(t4 + 4);
    t8 = *G<u32>(*G<u32>(t5 + 0x3c));
    if (t8 > t6) { *G<u32>(t5 + 0x44) = t6; }
    if (t8 > t6) { *G<u8>(t5 + 0x4c) = r8; }
    t9 = (u32)HAND(Cursor_ElementAddr(t5 + 0x38, ((t8 <= t6) ? 0xffffffff : t6)));
    *G<u32>(t5 + 0x48) = t9;
    t10 = *G<u8>(t9 + 0x27);
    r0 = t10;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r4 = t5 + 0x38;
    r5 = t10 & 3;
    if ((t10 & 3) != 0) {
        t11 = *G<u32>(r9);
        t12 = *G<u32>(t11 + 0x49c);
        t13 = *G<u16>(0x3ba + r6);
        t14 = *G<u32>(t12);
        if (t14 > t13) { *G<u32>(t11 + 0x4a4) = t13; }
        if (t14 > t13) { *G<u8>(t11 + 0x4ac) = r8; }
        t15 = (u32)HAND(Cursor_ElementAddr(t11 + 0x498, ((t14 <= t13) ? 0xffffffff : t13)));
        *G<u32>(t11 + 0x4a8) = t15;
        r0 = t15;
        r1 = 0;
        f16 = 0.0f;
        r4 = t11 + 0x498;
        f17 = 0.0f;
        f18 = 0.0f;
        r2 = 0;
        r14 = 0;
        if (r5 != 1) {
            if (r5 == 2) goto L_1de7d8;
            if (r5 != 3) goto L_1de83c;
            goto L_1de80c;
        }
        t16 = *G<u32>(r0 + 0x14);
        r0 = t16 >> 0x14;
        r2 = (t16 << 0xc) >> 0x16;
        r1 = (t16 << 0x16) >> 0x16;
        f2 = u2f(((t16 << 0x16) >> 0x16));
        f0 = u2f(((t16 << 0xc) >> 0x16));
        f1 = u2f((t16 >> 0x14));
        f16 = (float)((t16 << 0x16) >> 0x16);
        f17 = (float)((t16 << 0xc) >> 0x16);
        f18 = (float)(t16 >> 0x14);
        goto L_1de83c;
    L_1de7d8:
        t17 = *G<u32>(r0 + 0x18);
        r0 = (t17 << 0xc) >> 0x16;
        r1 = (t17 << 0x16) >> 0x16;
        r3 = t17 << 0xc;
        r2 = t17 >> 0x14;
        f2 = u2f(((t17 << 0x16) >> 0x16));
        f1 = u2f(((t17 << 0xc) >> 0x16));
        f0 = u2f((t17 >> 0x14));
        f16 = (float)((t17 << 0x16) >> 0x16);
        f17 = (float)((t17 << 0xc) >> 0x16);
        f18 = (float)(t17 >> 0x14);
        goto L_1de83c;
    L_1de80c:
        t18 = *G<u32>(r0 + 0x1c);
        r0 = t18 >> 0x14;
        r2 = (t18 << 0xc) >> 0x16;
        r1 = (t18 << 0x16) >> 0x16;
        f2 = u2f(((t18 << 0x16) >> 0x16));
        f1 = u2f(((t18 << 0xc) >> 0x16));
        f0 = u2f((t18 >> 0x14));
        f16 = (float)((t18 << 0x16) >> 0x16);
        f17 = (float)((t18 << 0xc) >> 0x16);
        f18 = (float)(t18 >> 0x14);
    L_1de83c:
        *G<float>((r6 + ((r7 + (r7 << 3)) << 3)) + 0x4c) = f16;
        *G<float>((r6 + ((r7 + (r7 << 3)) << 3)) + 0x50) = f17;
        *G<float>((r6 + ((r7 + (r7 << 3)) << 3)) + 0x54) = f18;
        r0 = (r6 + ((r7 + (r7 << 3)) << 3)) + 0x4c;
    }
    return r0;
}

// 0x1de89c: machine-generated draft
GFUNC(0x1de89c, u32, sub_1DE89C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    r2 = r1;
    r1 = 0;
    if (0 < 2) {
        if ((s32)r2 < (s32)8) {
            if ((s32)r2 >= (s32)0) {
                t1 = *G<u8>((r0 + r1) + 0x1eac);
                r3 = t1;
                if ((s32)t1 > (s32)r2) {
                    t2 = *G<u32>(((r0 + (r1 << 5)) + (r2 << 2)) + 0x1ec0);
                    r0 = ((t2 != 0) ? (t2 + 0x330) : t2);
                    if (t2 != 0) goto L_1de904;
                }
            }
        }
    }
    *G<u8>(0x2fd958) = 0;
    r1 = 0x2fd958;
    r0 = 0x2fd958;
L_1de904:
    return r0;
}

// 0x1de8a8: machine-generated draft
GFUNC(0x1de8a8, u32, sub_1DE8A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    if (r1 < 2) {
        if ((s32)r2 < (s32)8) {
            if ((s32)r2 >= (s32)0) {
                t1 = *G<u8>((r0 + r1) + 0x1eac);
                r3 = t1;
                if ((s32)t1 > (s32)r2) {
                    t2 = *G<u32>(((r0 + (r1 << 5)) + (r2 << 2)) + 0x1ec0);
                    r0 = ((t2 != 0) ? (t2 + 0x330) : t2);
                    if (t2 != 0) goto L_1de904;
                }
            }
        }
    }
    *G<u8>(0x2fd958) = 0;
    r1 = 0x2fd958;
    r0 = 0x2fd958;
L_1de904:
    return r0;
}

// 0x1de90c: machine-generated draft
// not decompiled yet: sub_1F7C2C, sub_1F7CD0, sub_1F7D3C
GFUNC(0x1de90c, u32, sub_1DE90C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t2{}, t4{};
    r6 = 0x2ef478;
    r5 = r0;
    r4 = r1;
    if (r2 != 0) {
        t2 = (u32)sub_1F7D3C(0, r0);
        r1 = 0;
        r0 = t2;
        r2 = 0;
        r14 = 0;
        if (t2 == 0) goto L_1de96c;
        t4 = (u32)sub_1F7CD0(0, r5);
        r0 = t4;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        if (t4 == 0) goto L_1de96c;
    }
    return sub_1F7C2C(0, r5, r4);
L_1de96c:
    return r0;
}

// 0x1de974: machine-generated draft
GFUNC(0x1de974, u32, sub_1DE974, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    if ((s32)r1 < (s32)8) {
        if ((s32)r1 >= (s32)0) {
            t1 = *G<u8>(0x1ead + r0);
            r2 = t1;
            if ((s32)t1 > (s32)r1) goto L_1de99c;
        }
    }
    return 0;
L_1de99c:
    return *G<u32>(((r0 + 0x20) + (r1 << 2)) + 0x1ec0);
}

// 0x1de9b4: machine-generated draft
// not decompiled yet: sub_1269E0, sub_1E42FC, sub_1FFC44, sub_1FFD64, sub_2036BC, sub_203814, sub_20A514, sub_20BDE8
GFUNC(0x1de9b4, u32, sub_1DE9B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{}, f2{}, f16{}, f17{}, f18{}, f19{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t24{}, t26{}, t6{};
    float t10{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t3{}, t4{}, t8{}, t9{};
    const Frame fr(152);   // 152 bytes of locals
    t1 = *G<u8>(r0 + 0x38);
    r4 = r1;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<float>(r4 + 0x14);
        t3 = *G<float>(r4 + 0x18);
        t4 = *G<float>(r4 + 0x1c);
        t6 = (u32)sub_20A514(*G<u32>(0x2efa10), 0);
        t8 = *G<float>(t6 + 0x1c);
        t9 = *G<float>(t6 + 0x20);
        t10 = *G<float>(t6 + 0x24);
        *G<float>(fr + 0x38) = t8 - t2;
        *G<float>(fr + 0x3c) = t9 - t3;
        *G<float>(fr + 0x40) = t10 - t4;
        t11 = (u32)sub_1E42FC(fr + 0x38);
        r0 = t11;
        r2 = 0;
        f16 = 0.0f;
        r1 = 0;
        f17 = t2;
        f18 = t3;
        f19 = t4;
        r14 = 0;
        f0 = t8 - t2;
        f1 = t9 - t3;
        f2 = t10 - t4;
        r3 = 0;
        if (t11 == 0) {
            *G<float>(fr + 0x50) = f16;
            *G<float>(fr + 0x54) = f16;
            *G<float>(fr + 0x58) = 1.0f;
            t12 = (u32)sub_203814(fr + 8, fr + 0x50, fr + 0x38, 0);
            t13 = (u32)sub_1269E0(fr + 0x60, fr + 8);
            t14 = (u32)sub_2036BC(fr + 0x44, fr + 0x60);
            t15 = *G<u32>(r4 + 0x10);
            r3 = 0;
            r2 = 0;
            r1 = fr + 0x44;
            r0 = t15;
            r14 = 0;
            if ((t15 & 8) == 0) goto L_1dea84;
            t16 = (u32)sub_1FFD64(fr + 0x70, r1);
            t17 = (u32)sub_1FFC44(r4, fr + 0x70);
            r0 = t17;
            r1 = 0;
            r2 = 0;
            r14 = 0;
            r3 = 0;
        }
    }
L_1dea78:
    return r0;
L_1dea84:
    t18 = *G<float>(r4 + 0x30);
    t19 = *G<float>(fr + 0x44);
    f0 = t18 - t19;
    f1 = t19;
    r0 = 0x3727c5ac;
    r2 = f2u((t18 - t19));
    if ((s32)f2u((t18 - t19)) < (s32)0x3727c5ac) {
        r3 = f2u(f0);
        r2 = r0 | (r0 << 0x1a);
        if (f2u(f0) < (r0 | (r0 << 0x1a))) {
            t20 = *G<float>(r4 + 0x34);
            t21 = *G<float>(fr + 0x48);
            f0 = t20 - t21;
            f1 = t21;
            r3 = f2u((t20 - t21));
            if ((s32)f2u((t20 - t21)) < (s32)r0) {
                r3 = f2u(f0);
                if (f2u(f0) < r2) {
                    t22 = *G<float>(r4 + 0x38);
                    t23 = *G<float>(fr + 0x4c);
                    f0 = t22 - t23;
                    f1 = t23;
                    r3 = f2u((t22 - t23));
                    if ((s32)f2u((t22 - t23)) < (s32)r0) {
                        r0 = f2u(f0);
                        if (f2u(f0) < r2) goto L_1dea78;
                    }
                }
            }
        }
    }
    t24 = (u32)sub_20BDE8(r4 + 0x30, r1);
    t26 = *G<u32>(r4 + 0x10);
    *G<u32>(r4 + 0x10) = t26 | 2;
    return t26 | 2;
}

// 0x1deb28: machine-generated draft
// not decompiled yet: sub_1FAB28, sub_1FCA5C, sub_1FF3A4, sub_20A514, sub_20BDE8
GFUNC(0x1deb28, u32, sub_1DEB28, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f1{}, f2{}, f16{};
    u32 t1{}, t16{}, t18{}, t19{}, t26{}, t27{}, t28{}, t6{};
    float t10{}, t11{}, t12{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t8{}, t9{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = *G<u16>(r0 + 0x36);
    r5 = r0;
    r4 = r1;
    r0 = t1;
    if (t1 != 0) {
        *G<u32>(fr + 0xc) = *G<u32>(r4 + 0x14);
        *G<u32>(fr + 0x10) = *G<u32>(r4 + 0x18);
        *G<u32>(fr + 0x14) = *G<u32>(r4 + 0x1c);
        t6 = (u32)sub_20A514(*G<u32>(0x2efa10), 0);
        t8 = *G<float>(t6 + 0x1c);
        t9 = *G<float>(fr + 0xc);
        t10 = *G<float>(t6 + 0x24);
        *G<float>(fr + 0) = t8 - t9;
        t11 = *G<float>(fr + 0x14);
        *G<float>(fr + 8) = t10 - t11;
        *G<float>(fr + 4) = 0.0f;
        r0 = fr + 0;
        r1 = f2u((t8 - t9));
        r2 = 0;
        r14 = 0;
        f0 = t8 - t9;
        f2 = t11;
        f1 = t10 - t11;
        r7 = 0x3727c5ac;
        f16 = 0.0f;
        r6 = 0xb727c5ac;
        if ((s32)f2u((t8 - t9)) < (s32)0x3727c5ac) {
            r1 = f2u(f0);
            if (f2u(f0) < r6) {
                r1 = f2u(f1);
                if ((s32)f2u(f1) < (s32)r7) {
                    r1 = f2u(f1);
                    if (f2u(f1) < r6) goto L_1decc8;
                }
            }
        }
        t12 = subf_203950(r0);
        *G<float>(fr + 0) = *G<float>(fr + 0) * (1.0f / (!(t12 <= f16) ? sqrtf(t12) : f16));
        *G<float>(fr + 4) = *G<float>(fr + 4) * (1.0f / (!(t12 <= f16) ? sqrtf(t12) : f16));
        *G<float>(fr + 8) = *G<float>(fr + 8) * (1.0f / (!(t12 <= f16) ? sqrtf(t12) : f16));
        t16 = (u32)sub_1FF3A4(fr + 0);
        t18 = (u32)sub_1FAB28(fr + 0x18, fr + 0, 0, 0, (float)*G<u16>(r5 + 0x36));
        t19 = (u32)sub_1FCA5C(fr + 0xc, fr + 0x18, fr + 0xc);
        t20 = *G<float>(r4 + 0x14);
        t21 = *G<float>(fr + 0xc);
        r0 = f2u((t20 - t21));
        r14 = 0;
        f0 = t20 - t21;
        f1 = t21;
        f16 = (!(t12 <= f16) ? sqrtf(t12) : f16);
        r1 = fr + 0xc;
        r2 = fr + 0xc;
        if ((s32)f2u((t20 - t21)) < (s32)r7) {
            r0 = f2u(f0);
            if (f2u(f0) < r6) {
                t22 = *G<float>(r4 + 0x18);
                t23 = *G<float>(fr + 0x10);
                f0 = t22 - t23;
                f1 = t23;
                r0 = f2u((t22 - t23));
                if ((s32)f2u((t22 - t23)) < (s32)r7) {
                    r0 = f2u(f0);
                    if (f2u(f0) < r6) {
                        t24 = *G<float>(r4 + 0x1c);
                        t25 = *G<float>(fr + 0x14);
                        f0 = t24 - t25;
                        f1 = t25;
                        r0 = f2u((t24 - t25));
                        if ((s32)f2u((t24 - t25)) < (s32)r7) {
                            r0 = f2u(f0);
                            if (f2u(f0) < r6) goto L_1decc8;
                        }
                    }
                }
            }
        }
        t26 = (u32)sub_20BDE8(r4 + 0x14, r1);
        t27 = xr.r1;
        t28 = *G<u32>(r4 + 0x10);
        *G<u32>(r4 + 0x10) = t28 | 1;
        r0 = t28 | 1;
        r1 = t27;
        r2 = 0;
        r14 = 0;
    }
L_1decc8:
    return r0;
}

// 0x1ded04: machine-generated draft
// not decompiled yet: sub_1EB470, sub_1EB5CC, sub_1ED66C, sub_1FFD64, sub_202490, sub_20344C, sub_20A618
GFUNC(0x1ded04, u32, sub_1DED04, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t23{}, t24{}, t25{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{};
    const Frame fr(80);   // 80 bytes of locals
    t1 = (u32)HAND(Game_Alloc_B(0x30));
    *G<u32>(r0 + 0x120) = t1;
    t2 = (u32)sub_202490();
    t3 = (u32)sub_20A618(t1, t2);
    t4 = *G<u32>(r0 + 0x120);
    t5 = (u32)sub_1EB470(t4, t4, r0 + 0x14);
    t6 = *G<u32>(r0 + 0x10);
    t7 = *G<u32>(r0 + 0x120);
    r4 = r0;
    r1 = t4;
    r2 = r0 + 0x14;
    r3 = 0;
    r14 = 0;
    r5 = t7;
    r6 = fr + 0x30;
    r0 = t6;
    if ((t6 & 8) != 0) {
        t8 = (u32)sub_1ED66C(r4 + 0x30, r4 + 0x20);
        r1 = 0;
        r0 = t8;
        r2 = 0;
        r14 = 0;
    }
    t9 = (u32)sub_1FFD64(r6, r4 + 0x30);
    t10 = *G<float>(fr + 0x38);
    t11 = *G<float>(fr + 0x3c);
    t12 = *G<float>(fr + 0x30);
    t13 = *G<float>(fr + 0x34);
    *G<float>(fr + 0xc) = 0.0f;
    *G<float>(fr + 0x1c) = 0.0f;
    *G<float>(fr + 0x2c) = 0.0f;
    t14 = t13 * (t13 * (2.0f / ((((t12 * t12) + t13 * t13) + t10 * t10) + t11 * t11)));
    t15 = t10 * (t10 * (2.0f / ((((t12 * t12) + t13 * t13) + t10 * t10) + t11 * t11)));
    t16 = t12 * (t12 * (2.0f / ((((t12 * t12) + t13 * t13) + t10 * t10) + t11 * t11)));
    t17 = t13 * (t10 * (2.0f / ((((t12 * t12) + t13 * t13) + t10 * t10) + t11 * t11)));
    t18 = t11 * (t13 * (2.0f / ((((t12 * t12) + t13 * t13) + t10 * t10) + t11 * t11)));
    t19 = t11 * (t12 * (2.0f / ((((t12 * t12) + t13 * t13) + t10 * t10) + t11 * t11)));
    t20 = t11 * (t10 * (2.0f / ((((t12 * t12) + t13 * t13) + t10 * t10) + t11 * t11)));
    t21 = t12 * (t13 * (2.0f / ((((t12 * t12) + t13 * t13) + t10 * t10) + t11 * t11)));
    t22 = t12 * (t10 * (2.0f / ((((t12 * t12) + t13 * t13) + t10 * t10) + t11 * t11)));
    *G<float>(fr + 0) = 1.0f - (t14 + t15);
    *G<float>(fr + 4) = t21 - t20;
    *G<float>(fr + 8) = t22 + t18;
    *G<float>(fr + 0x10) = t21 + t20;
    *G<float>(fr + 0x14) = 1.0f - (t16 + t15);
    *G<float>(fr + 0x18) = t17 - t19;
    *G<float>(fr + 0x20) = t22 - t18;
    *G<float>(fr + 0x24) = t17 + t19;
    *G<float>(fr + 0x28) = 1.0f - (t16 + t14);
    t23 = (u32)sub_20344C(r5, r5, fr + 0);
    t24 = *G<u32>(r4 + 0x120);
    t25 = (u32)sub_1EB5CC(t24, t24, r4 + 0x3c);
    return t25;
}

// 0x1defb8: machine-generated draft
// not decompiled yet: sub_1E707C
GFUNC(0x1defb8, u32, sub_1DEFB8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t11{}, t12{}, t14{}, t2{}, t4{}, t5{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r0);
    r4 = r0;
    r6 = 0x2ef708;
    r5 = 0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r4 + 8);
        t4 = (u32)sub_1E707C(*G<u32>(r6), t2);
        r1 = 0;
        r0 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t4 != 0) {
            t5 = *G<u32>(r4);
            t7 = (u32)HAND(NodeList_Retire(*G<u32>(r6), t5));
            *G<u32>(r4) = r5;
            *G<u32>(r4 + 8) = r5;
            r1 = 0;
            r0 = t7;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    t8 = *G<u32>(r4 + 4);
    r0 = t8;
    if (t8 != 0) {
        t9 = *G<u32>(r4 + 0xc);
        t11 = (u32)sub_1E707C(*G<u32>(r6), t9);
        r1 = 0;
        r0 = t11;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t11 != 0) {
            t12 = *G<u32>(r4 + 4);
            t14 = (u32)HAND(NodeList_Retire(*G<u32>(r6), t12));
            *G<u32>(r4 + 4) = r5;
            *G<u32>(r4 + 0xc) = r5;
            r1 = 0;
            r0 = t14;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    *G<u16>(r4 + 0x16) = r5;
    *G<u16>(r4 + 0x3a) = r5;
    return r0;
}

// 0x1df044: machine-generated draft
// not decompiled yet: sub_1BD29C, sub_264BE0, sub_2669E8
GFUNC(0x1df044, u32, sub_1DF044, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t3{}, t4{}, t5{}, t6{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = (u32)HAND(SoundPlayer_FindVoice(r0, r1));
    r5 = r2;
    r6 = r0;
    r4 = r3;
    r1 = 0;
    r14 = 0;
    r0 = t1;
    r2 = 0;
    r3 = 0;
    if ((s32)t1 >= (s32)0) {
        t3 = (u32)sub_264BE0(fr + 0, *G<u32>(r6 + 0x494) + (r0 << 2), r2, r3, f0);
        t4 = *G<u32>(fr + 0);
        if (t4 != 0) { t5 = (u32)sub_2669E8(t4, r5, r4); }
        t6 = (u32)sub_1BD29C(fr + 0);
        r1 = 0;
        r0 = t6;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x1df6f8: machine-generated draft
GFUNC(0x1df6f8, u32, sub_1DF6F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    bool cnd_1df734{};
    t1 = *G<u32>(r0 + 8);
    if ((s32)t1 <= (s32)0) return r0;
    r12 = t1;
    r3 = 1;
    r2 = 0;
L_1df710:
    t2 = *G<u32>(r0);
    t3 = *G<u32>(t2 + ((r2 + (r2 << 1)) << 6));
    r4 = t2 + ((r2 + (r2 << 1)) << 6);
    r5 = t3;
    r12 = 0;
    if (t3 != r1) {
        r5 = r3 + 1;
        r12 = r3;
        r3 = (r3 + 1) & 0xff;
    }
    t4 = *G<u32>(r0 + 4);
    *G<u32>(t4 + (r12 << 2)) = r4;
    t5 = *G<u32>(r0 + 8);
    cnd_1df734 = (s32)t5 > (s32)((r2 + 1) & 0xff);
    r5 = t4;
    r2 = (r2 + 1) & 0xff;
    r12 = t5;
    if (cnd_1df734) goto L_1df710;
    return r0;
}

// 0x1df758: machine-generated draft
GFUNC(0x1df758, u32, sub_1DF758, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(*G<u32>(r0 + 4) + (r1 << 2));
}

// 0x1df764: machine-generated draft
GFUNC(0x1df764, u32, sub_1DF764, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    u32 t2{}, t3{}, t4{}, t5{}, t7{}, t8{};
    bool cnd_1df7bc{}, cnd_1df7d4{};
    t2 = (u32)HAND(Object_Lookup(*G<u32>(0x2ef478), 0xd));
    t3 = *G<u32>(r0 + 8);
    if ((s32)t3 > (s32)0) { t4 = *G<u32>(r0); }
    r5 = r0;
    r4 = (((s32)r1 >= (s32)7) ? 0 : r1);
    r2 = t4;
    r3 = t2;
    r12 = t3;
    r14 = 0;
    r6 = (((s32)t3 > (s32)0) ? 4 : r6);
    r0 = 0;
    r1 = 0;
    if ((s32)t3 > (s32)0) {
    L_1df7a8:
        t5 = *G<u8>(r2 + (r6 + ((r0 + (r0 << 1)) << 6)));
        r7 = t5;
        if (t5 != r3) {
            cnd_1df7bc = r4 != r1;
            r1 = ((r4 != r1) ? (r1 + 1) : r1);
            if (!(cnd_1df7bc)) {
                return *G<u32>(r2 + ((r0 + (r0 << 1)) << 6));
            }
        }
        cnd_1df7d4 = (s32)r12 > (s32)(r0 + 1);
        r0 = r0 + 1;
        if (cnd_1df7d4) goto L_1df7a8;
    }
    if (r12 == 1) { t7 = *G<u32>(r5); }
    r0 = ((r12 == 1) ? t7 : r0);
    if (r12 != 1) {
        t8 = *G<u32>(r5);
        r0 = t8 + (((r4 + 1) + ((r4 + 1) << 1)) << 6);
        r1 = t8;
    }
    return *G<u32>(r0);
}

// 0x1df808: machine-generated draft
GFUNC(0x1df808, u32, sub_1DF808, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{}, r14{};
    u32 t2{}, t3{}, t4{}, t5{};
    bool cnd_1df85c{};
    t2 = (u32)HAND(Object_Lookup(*G<u32>(0x2ef478), 0xd));
    t3 = *G<u32>(r0 + 8);
    if ((s32)t3 > (s32)0) { t4 = *G<u32>(r0); }
    r4 = r0;
    r1 = t4;
    r2 = t2;
    r3 = t3;
    r12 = 4;
    r14 = 0;
    r0 = 0;
    if ((s32)t3 > (s32)0) {
    L_1df83c:
        t5 = *G<u8>(r1 + (r12 + ((r0 + (r0 << 1)) << 6)));
        r5 = t5;
        if (t5 == r2) {
            r0 = r1 + ((r0 + (r0 << 1)) << 6);
            goto L_1df86c;
        }
        cnd_1df85c = (s32)r3 > (s32)(r0 + 1);
        r0 = r0 + 1;
        if (cnd_1df85c) goto L_1df83c;
    }
    r0 = *G<u32>(r4);
L_1df86c:
    return *G<u32>(r0);
}

// 0x1df888: machine-generated draft
// not decompiled yet: sub_20DCD8
GFUNC(0x1df888, u32, sub_1DF888, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_20DCD8(*G<u32>(0x2ef758));
}

// 0x1dfc04: machine-generated draft
GFUNC(0x1dfc04, u32, sub_1DFC04, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(0x2ef608) = r0;
    return r0;
}

// 0x1dfc1c: machine-generated draft
// not decompiled yet: sub_20BDE8
GFUNC(0x1dfc1c, u32, sub_1DFC1C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{};
    u32 t1{}, t10{}, t8{}, t9{};
    float t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    t1 = *G<u32>(r0 + 0x10);
    t2 = *G<float>(r1);
    t3 = *G<float>(t1 + 0x3c);
    r4 = t1;
    f1 = t2;
    r2 = 0x3727c5ac;
    f0 = t3 - t2;
    r0 = f2u((t3 - t2));
    if ((s32)f2u((t3 - t2)) < (s32)0x3727c5ac) {
        r3 = f2u(f0);
        r0 = r2 | (r2 << 0x1a);
        if (f2u(f0) < (r2 | (r2 << 0x1a))) {
            t4 = *G<float>(r4 + 0x40);
            t5 = *G<float>(r1 + 4);
            f0 = t4 - t5;
            f1 = t5;
            r3 = f2u((t4 - t5));
            if ((s32)f2u((t4 - t5)) < (s32)r2) {
                r3 = f2u(f0);
                if (f2u(f0) < r0) {
                    t6 = *G<float>(r4 + 0x44);
                    t7 = *G<float>(r1 + 8);
                    f0 = t6 - t7;
                    f1 = t7;
                    r3 = f2u((t6 - t7));
                    if ((s32)f2u((t6 - t7)) < (s32)r2) {
                        r2 = f2u(f0);
                        if (f2u(f0) < r0) goto L_1dfcac;
                    }
                }
            }
        }
    }
    t8 = (u32)sub_20BDE8(r4 + 0x3c, r1);
    t9 = xr.r1;
    t10 = *G<u32>(r4 + 0x10);
    *G<u32>(r4 + 0x10) = t10 | 4;
    r0 = t10 | 4;
    r1 = t9;
    r2 = 0;
    r14 = 0;
L_1dfcac:
    return r0;
}

// 0x1dfcb4: machine-generated draft
// not decompiled yet: sub_1D415C
GFUNC(0x1dfcb4, u32, sub_1DFCB4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5)) {
    u32 t1{}, t11{}, t5{}, t8{};
    float t2{}, t3{}, t6{}, t9{};
    const Frame fr(56, 8);   // 48 bytes of locals, 2 stack arguments
    *G<u32>(fr + 48) = a4;
    *G<u32>(fr + 52) = a5;
    t1 = *G<u32>(fr + 0x30);
    t2 = *G<float>(fr + 0x34);
    *G<float>(fr + 0) = t2;
    t3 = *G<float>(r2);
    t5 = (u32)sub_1D415C(r0, 3, r3, t1, *G<float>(r1), t3, *G<u32>(fr + 0), 0, f0, f1);
    *G<float>(fr + 0) = t2;
    t6 = *G<float>(r2 + 4);
    t8 = (u32)sub_1D415C(r0, 4, r3, t1, *G<float>(r1 + 4), t6, *G<u32>(fr + 0), 0, f0, f1);
    *G<float>(fr + 0) = t2;
    t9 = *G<float>(r2 + 8);
    t11 = (u32)sub_1D415C(r0, 5, r3, t1, *G<float>(r1 + 8), t9, *G<u32>(fr + 0), 0, f0, f1);
    return t11;
}

// 0x1dfd60: machine-generated draft
// not decompiled yet: sub_1D415C
GFUNC(0x1dfd60, u32, sub_1DFD60, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5)) {
    u32 t1{}, t11{}, t5{}, t8{};
    float t2{}, t3{}, t6{}, t9{};
    const Frame fr(56, 8);   // 48 bytes of locals, 2 stack arguments
    *G<u32>(fr + 48) = a4;
    *G<u32>(fr + 52) = a5;
    t1 = *G<u32>(fr + 0x30);
    t2 = *G<float>(fr + 0x34);
    *G<float>(fr + 0) = t2;
    t3 = *G<float>(r2);
    t5 = (u32)sub_1D415C(r0, 6, r3, t1, *G<float>(r1), t3, *G<u32>(fr + 0), 0, f0, f1);
    *G<float>(fr + 0) = t2;
    t6 = *G<float>(r2 + 4);
    t8 = (u32)sub_1D415C(r0, 7, r3, t1, *G<float>(r1 + 4), t6, *G<u32>(fr + 0), 0, f0, f1);
    *G<float>(fr + 0) = t2;
    t9 = *G<float>(r2 + 8);
    t11 = (u32)sub_1D415C(r0, 8, r3, t1, *G<float>(r1 + 8), t9, *G<u32>(fr + 0), 0, f0, f1);
    return t11;
}

// 0x1dfe0c: machine-generated draft
GFUNC(0x1dfe0c, float, sub_1DFE0C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    float t2{};
    t1 = *G<u32>(r0 + 0x10);
    if (t1 != 0) { t2 = *G<float>(t1 + 0xc0); }
    return ((t1 == 0) ? 0.0f : ((t1 != 0) ? t2 : f0));
}

// 0x1dfe10: machine-generated draft
GFUNC(0x1dfe10, float, sub_1DFE10, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    float t2{};
    t1 = *G<u32>(r0 + 0x10);
    if (t1 != 0) { t2 = *G<float>(t1 + 0xc0); }
    return ((t1 == 0) ? 0.0f : ((t1 != 0) ? t2 : f0));
}

// 0x1dfe28: machine-generated draft
GFUNC(0x1dfe28, u32, sub_1DFE28, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    r5 = r0;
    r0 = r1 - 0xffff;
    if ((r1 - 0xff00) != 0xff) {
        t1 = *G<u32>(0x2ec8d0);
        t3 = *G<u32>(*G<u32>(t1 + 0x20));
        if (t3 > r1) { *G<u32>(t1 + 0x28) = r1; }
        if (t3 > r1) { *G<u8>(t1 + 0x30) = ((t3 > r1) ? 1 : t3); }
        t4 = (u32)HAND(Cursor_ElementAddr(t1 + 0x1c, ((t3 <= r1) ? 0xffffffff : r1)));
        *G<u32>(t1 + 0x2c) = t4;
        t5 = *G<u32>(t4);
        r0 = t5;
        r4 = t1 + 0x1c;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        if (t5 == 0) goto L_1dfea0;
        t6 = *G<u32>(r5 + 0x28);
        r1 = t6;
        if (t6 != 0) {
            t7 = *G<u32>(r1);
            t8 = *G<u32>(r0);
            r1 = t7;
            r0 = ((t7 == t8) ? 1 : t8);
            if (t7 == t8) goto L_1dfea0;
        }
    }
    r0 = 0;
L_1dfea0:
    return r0;
}

// 0x1dfea8: machine-generated draft
GFUNC(0x1dfea8, u32, sub_1DFEA8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 4);
    *G<u32>(t1 + 0xc) = *G<u32>(t1 + 0xc) & 0xfffffeff;
    return t1;
}

// 0x1dfec8: machine-generated draft
// not decompiled yet: sub_15B89C, sub_20D8D0
GFUNC(0x1dfec8, u32, sub_1DFEC8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    float f16{}, f17{};
    u32 t10{}, t3{}, t5{}, t7{};
    float t1{};
    bool cnd_1dfec8{};
    t1 = *G<float>(r0 + 0x24);
    cnd_1dfec8 = t1 == f0;
    r4 = r0;
    f16 = f0;
    f0 = t1;
    if (!(cnd_1dfec8)) {
        t3 = (u32)HAND(FrameRateIs60(G<App>(*G<u32>(0x2ef870))));
        r5 = 0x2ef870;
        r0 = t3;
        r1 = 0;
        r14 = 0;
        f17 = 60.0f;
        if (t3 != 0) {
            t5 = *G<u8>(*G<u32>(r4 + 0x10) + 6);
            r0 = t5;
            if (t5 == 0) goto L_1dff3c;
        }
        t7 = (u32)sub_20D8D0(*G<u32>(r5));
        r0 = t7;
        r1 = 0;
        r14 = 0;
        f0 = f17 / (float)t7;
        f1 = (float)t7;
    L_1dff24:
        *G<float>(r4 + 0x24) = f0 * f16;
        return sub_15B89C(*G<u32>(r4 + 0x10), 0, r2, r3, f0 * f16, f1, 0, 0, f2, f3);
    L_1dff3c:
        t10 = *G<u8>(*G<u32>(r5) + 0x11d);
        r0 = t10;
        f0 = f17 / (float)t10;
        f1 = (float)t10;
        goto L_1dff24;
    }
    return r0;
}

// 0x1dff64: machine-generated draft
// not decompiled yet: sub_28B268
GFUNC(0x1dff64, u32, sub_1DFF64, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t4{}, t5{}, t6{};
    float t7{};
    t1 = *G<u32>(r0 + 4);
    *G<u16>(t1 + 0x52) = r1;
    t2 = *G<u32>(0x2ec8d0);
    t4 = *G<u32>(*G<u32>(t2 + 0x20));
    if (t4 > r1) { *G<u32>(t2 + 0x28) = r1; }
    if (t4 > r1) { *G<u8>(t2 + 0x30) = ((t4 > r1) ? 1 : t4); }
    t5 = (u32)HAND(Cursor_ElementAddr(t2 + 0x1c, ((t4 <= r1) ? 0xffffffff : r1)));
    *G<u32>(t2 + 0x2c) = t5;
    if (r1 != 0) { t6 = *G<u32>(t5); }
    if (r1 != 0) { t7 = *G<float>(t5 + 4); }
    return sub_28B268(t1, ((r1 == 0) ? 0 : t6), 0, 0, ((r1 == 0) ? 0.0f : ((r1 != 0) ? t7 : f0)));
}

// 0x1dff6c: machine-generated draft
// not decompiled yet: sub_28B268
GFUNC(0x1dff6c, u32, sub_1DFF6C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{}, t4{}, t5{};
    float t6{};
    *G<u16>(r0 + 0x52) = r1;
    t1 = *G<u32>(0x2ec8d0);
    t3 = *G<u32>(*G<u32>(t1 + 0x20));
    if (t3 > r1) { *G<u32>(t1 + 0x28) = r1; }
    if (t3 > r1) { *G<u8>(t1 + 0x30) = ((t3 > r1) ? 1 : t3); }
    t4 = (u32)HAND(Cursor_ElementAddr(t1 + 0x1c, ((t3 <= r1) ? 0xffffffff : r1)));
    *G<u32>(t1 + 0x2c) = t4;
    if (r1 != 0) { t5 = *G<u32>(t4); }
    if (r1 != 0) { t6 = *G<float>(t4 + 4); }
    return sub_28B268(r0, ((r1 == 0) ? 0 : t5), 0, 0, ((r1 == 0) ? 0.0f : ((r1 != 0) ? t6 : f0)));
}

// 0x1e0068: machine-generated draft
// not decompiled yet: sub_1EE12C
GFUNC(0x1e0068, u32, sub_1E0068, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t4{};
    float t3{};
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u32>(t1 + 0x10);
    if (t2 != 0) { t3 = subf_206918(t2, 0, 0, 0, ((t2 == 0) ? 0.0f : f0)); }
    t4 = *G<u16>(t1 + 0x50);
    *G<float>(t1 + 0x5c) = ((t2 != 0) ? t3 : ((t2 == 0) ? 0.0f : f0));
    *G<u16>(t1 + 0x50) = 0xffff;
    *G<u16>(t1 + 0x52) = 0xffff;
    *G<u16>(t1 + 0x58) = t4;
    return sub_1EE12C(t1, 0, r2, r3, 0.0f, f1, 0, 0, f2, f3);
}

// 0x1e0070: machine-generated draft
// not decompiled yet: sub_1EE12C
GFUNC(0x1e0070, u32, sub_1E0070, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t3{};
    float t2{};
    t1 = *G<u32>(r0 + 0x10);
    if (t1 != 0) { t2 = subf_206918(t1, 0, 0, 0, ((t1 == 0) ? 0.0f : f0)); }
    t3 = *G<u16>(r0 + 0x50);
    *G<float>(r0 + 0x5c) = ((t1 != 0) ? t2 : ((t1 == 0) ? 0.0f : f0));
    *G<u16>(r0 + 0x50) = 0xffff;
    *G<u16>(r0 + 0x52) = 0xffff;
    *G<u16>(r0 + 0x58) = t3;
    return sub_1EE12C(r0, 0, r2, r3, 0.0f, f1, 0, 0, f2, f3);
}

// 0x1e00b4: machine-generated draft
// not decompiled yet: sub_1B1EE0
GFUNC(0x1e00b4, u32, sub_1E00B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t4{}, t5{}, t7{};
    t1 = *G<u32>(r0);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r4 + 8);
        t4 = (u32)sub_1B1EE0(*G<u32>(0x2ec890), t2 & 0xff);
        t5 = *G<u32>(r4);
        t7 = (u32)HAND(NodeList_Retire(*G<u32>(0x2ef708), t5));
        *G<u32>(r4) = 0;
        r0 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r4;
}

// 0x1e059c: machine-generated draft
// not decompiled yet: sub_16241C, sub_29EF6C
GFUNC(0x1e059c, u32, sub_1E059C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t3{}, t4{}, t5{}, t7{}, t9{};
    bool cnd_1e05a4{};
    if (r1 >= 0x9e) return r0;
    t1 = *G<u32>(r0 + 0x484);
    if (t1 == r1) { t2 = *G<u32>(r0 + 0x480); }
    if (t1 != r1) { t3 = *G<u32>((r0 + (r1 << 2)) + 0x88); }
    cnd_1e05a4 = ((t1 != r1) ? t3 : ((t1 == r1) ? t2 : r0)) == 0;
    r5 = r1;
    r4 = r0;
    r2 = t1;
    r6 = r0 + (r1 << 2);
    r0 = ((t1 != r1) ? t3 : ((t1 == r1) ? t2 : r0));
    if (!(cnd_1e05a4)) {
        *G<u32>(r4 + 0x304) = r5;
        t4 = *G<u32>(r6 + 0x88);
        if (t4 != 0) { t5 = *G<u32>(t4); }
        t7 = (u32)sub_16241C(*G<u32>(r4 + 0x4c0), ((t4 == 0) ? 0 : ((t4 != 0) ? t5 : r1)), 0, 0, 0.4000000059604645f);
        t9 = *G<u8>(*G<u32>(r4 + 0x4c0) + 0x121);
        r0 = t9;
        r7 = r4 + 0x4c0;
        f0 = 0.4000000059604645f;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t9 != 0) {
            t10 = *G<u32>(r4 + 0x4b8);
            r0 = t10;
            if ((s32)t10 >= (s32)0) {
                t11 = *G<u32>((r4 + (r0 << 2)) + 0x88);
                if (t11 != 0) { *G<u32>(r4 + 0x4b8) = ((t11 != 0) ? 0xffffffff : r1); }
                r0 = t11;
                r1 = ((t11 != 0) ? 0xffffffff : r1);
            }
            t12 = *G<u32>(r4 + 0x484);
            if (t12 == r5) { t13 = *G<u32>(r4 + 0x480); }
            if (t12 != r5) { t14 = *G<u32>(r6 + 0x88); }
            if (((t12 != r5) ? t14 : ((t12 == r5) ? t13 : r0)) != 0) { *G<u32>(r4 + 0x4b8) = r5; }
            r2 = t12;
            r1 = r5;
            r0 = ((t12 != r5) ? t14 : ((t12 == r5) ? t13 : r0));
        }
        t15 = *G<u32>(r4 + 0x304);
        r0 = t15;
        if (t15 < 0x9e) {
            t16 = *G<u32>(r4 + 0x484);
            if (t16 == r0) { t17 = *G<u32>(r4 + 0x480); }
            if (t16 != r0) { t18 = *G<u32>(((t16 == r0) ? t17 : ((t16 != r0) ? (r4 + (r0 << 2)) : r0)) + 0x88); }
            t19 = ((t16 != r0) ? t18 : ((t16 == r0) ? t17 : ((t16 != r0) ? (r4 + (r0 << 2)) : r0)));
            r1 = t16;
            r0 = t19;
            if (t19 != 0) {
                return sub_29EF6C(r0, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
            }
        }
    }
    return r0;
}

// 0x1e0678: machine-generated draft
// not decompiled yet: sub_1D415C
GFUNC(0x1e0678, u32, sub_1E0678, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5)) {
    u32 t1{}, t11{}, t5{}, t8{};
    float t2{}, t3{}, t6{}, t9{};
    const Frame fr(56, 8);   // 48 bytes of locals, 2 stack arguments
    *G<u32>(fr + 48) = a4;
    *G<u32>(fr + 52) = a5;
    t1 = *G<u32>(fr + 0x30);
    t2 = *G<float>(fr + 0x34);
    *G<float>(fr + 0) = t2;
    t3 = *G<float>(r2);
    t5 = (u32)sub_1D415C(r0, 0, r3, t1, *G<float>(r1), t3, *G<u32>(fr + 0), 0, f0, f1);
    *G<float>(fr + 0) = t2;
    t6 = *G<float>(r2 + 4);
    t8 = (u32)sub_1D415C(r0, 1, r3, t1, *G<float>(r1 + 4), t6, *G<u32>(fr + 0), 0, f0, f1);
    *G<float>(fr + 0) = t2;
    t9 = *G<float>(r2 + 8);
    t11 = (u32)sub_1D415C(r0, 2, r3, t1, *G<float>(r1 + 8), t9, *G<u32>(fr + 0), 0, f0, f1);
    return t11;
}

// 0x1e0724: machine-generated draft
// not decompiled yet: sub_1E7140, sub_20BDE8
GFUNC(0x1e0724, u32, sub_1E0724, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f2{}, f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t12{}, t13{}, t15{}, t17{}, t2{}, t3{}, t5{}, t7{}, t8{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = *G<u8>(r0 + 0x120);
    r4 = r0;
    r5 = r1;
    f18 = f0;
    r0 = t1;
    if (t1 != 1) {
        *G<float>(r4 + 0xa0) = 0.0f;
        *G<float>(fr + 8) = 0.0f;
        *G<float>(fr + 0xc) = 1.0f;
        *G<u32>(fr + 0) = r5;
        *G<u32>(fr + 4) = 0;
        t2 = (u32)sub_1E7140(r4 + 4, fr + 8, fr + 0xc, r4 + 0xa0, f18, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f);
        t3 = (u32)sub_20BDE8(r4 + 0xa4, r4 + 0xf8);
        t5 = (u32)sub_20BDE8(r4 + 0xb0, r4 + 0x94);
        *G<float>(r4 + 0xd8) = 0.0f;
        *G<float>(fr + 0xc) = 0.0f;
        *G<float>(fr + 8) = 1.0f;
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 0) = 3;
        t7 = (u32)sub_1E7140(r4 + 0x70, fr + 0xc, fr + 8, r4 + 0xd8, f18, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f);
        t8 = (u32)sub_20BDE8(r4 + 0xdc, r4 + 0x110);
        t10 = (u32)sub_20BDE8(r4 + 0xe8, 0x2fe9dc);
        *G<float>(r4 + 0xbc) = 0.0f;
        *G<float>(fr + 0xc) = 0.0f;
        *G<float>(fr + 8) = 1.0f;
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 0) = 3;
        t12 = (u32)sub_1E7140(r4 + 0x28, fr + 0xc, fr + 8, r4 + 0xbc, f18, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f);
        t13 = (u32)sub_20BDE8(r4 + 0xc0, r4 + 0x104);
        t15 = (u32)sub_20BDE8(r4 + 0xcc, 0x2fe9dc);
        *G<float>(fr + 0x10) = 0.6800000071525574f;
        *G<u32>(fr + 0) = r5;
        *G<u32>(fr + 4) = 0;
        t17 = (u32)sub_1E7140(r4 + 0x4c, r4 + 0xf4, fr + 0x10, r4 + 0xf4, f18, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f);
        *G<u8>(r4 + 0x121) = 0;
        *G<u32>(r4 + 0x11c) = 0xffffffff;
        *G<u8>(r4 + 0x120) = 1;
        r0 = 1;
        f16 = 0.0f;
        f17 = 1.0f;
        f2 = 0.0f;
        f0 = f18;
        r6 = 0;
        r3 = r4 + 0xf4;
        r2 = fr + 0x10;
        r1 = 0xffffffff;
        r14 = 0;
        r7 = 3;
    }
    return r0;
}

// 0x1e0894: machine-generated draft
// not decompiled yet: sub_1B1F50, sub_1B1FC4
GFUNC(0x1e0894, u32, sub_1E0894, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{};
    t1 = *G<u8>(r0 + 0xd4);
    r4 = r0;
    r0 = t1;
    if (t1 == 0) {
        t2 = *G<u8>(r4 + 0xd0);
        *G<u8>(r4 + 0xd4) = 1;
        r1 = t2;
        r0 = 1;
        if (t2 != 6) {
            t3 = (u32)sub_1B1FC4(r4, 1, 0, 0, 0.0f, f1, 0, 0, f2, f3);
            r1 = 0;
            r0 = t3;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        return sub_1B1F50(r4, 0, 0, 0, 2.0f, 4.0f, 0, 0, 0.0f);
    }
    return r0;
}

// 0x1e08f0: machine-generated draft
// not decompiled yet: sub_1B1EE0, sub_1F2F80, sub_1F34A4, sub_29E4BC
GFUNC(0x1e08f0, u32, sub_1E08F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t12{}, t2{}, t3{}, t5{}, t6{}, t8{};
    bool cnd_1e0928{};
    t1 = *G<u32>(r0);
    r4 = r0;
    f16 = f0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_29E4BC(r4, 0, 0, 0, f0);
        r0 = f2u(f16);
        r1 = 0x3727c5ac;
        r2 = 0;
        r14 = 0;
        r5 = 0;
        if ((s32)0x3727c5ac > (s32)f2u(f16)) {
            cnd_1e0928 = f2u(f16) >= (r1 | (r1 << 0x1a));
            r0 = f2u(f16);
            r1 = r1 | (r1 << 0x1a);
            if (!(cnd_1e0928)) {
                t3 = *G<u32>(r4 + 8);
                t5 = (u32)sub_1B1EE0(*G<u32>(0x2ec890), t3 & 0xff);
                t6 = *G<u32>(r4);
                t8 = (u32)HAND(NodeList_Retire(*G<u32>(0x2ef708), t6));
                *G<u32>(r4) = r5;
                r0 = t8;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                goto L_1e0998;
            }
        }
        t10 = (u32)sub_1F34A4(*G<u32>(r4), 0, 0, 0, 1.0f);
        t12 = (u32)sub_1F2F80(*G<u32>(r4), 1, 0, 0, 0.0f, f16, 0, 0, 0.0f);
        *G<u8>(r4 + 0xd3) = 1;
        r0 = 1;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_1e0998:
        *G<u8>(r4 + 0xd0) = r5;
    }
    return r0;
}

// 0x1e0a60: machine-generated draft
// not decompiled yet: sub_276418
GFUNC(0x1e0a60, u32, sub_1E0A60, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 t2{}, t3{}, t4{}, t5{};
    float t1{};
    const Frame fr(60, 4);   // 56 bytes of locals, 1 stack arguments
    *G<u32>(fr + 56) = a4;
    t1 = *G<float>(fr + 0x38);
    HAND(Table_ReadBytes(r0, 0xa, r1, fr + 4));
    HAND(Table_ReadBytes(r0, 0xb, r1, fr + 8));
    t2 = *G<u8>(fr + 4);
    t3 = *G<u8>(fr + 8);
    *G<float>(fr + 0) = t1;
    t4 = (((s32)(((s32)(t2 - r2) < (s32)0) ? (t3 + (t2 - r2)) : t3) < (s32)0) ? 0 : (((s32)(t2 - r2) < (s32)0) ? (t3 + (t2 - r2)) : t3));
    t5 = (u32)sub_276418(r0, r1, t3 - t4, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
    *G<u8>(fr + 0xc) = (((s32)(t2 - r2) < (s32)0) ? 0 : (t2 - r2));
    *G<u8>(fr + 0x10) = t4;
    HAND(Table_WriteBytes(r0, 0xa, r1, fr + 0xc));
    HAND(Table_WriteBytes(r0, 0xb, r1, fr + 0x10));
    return 0;
}

// 0x1e0c74: machine-generated draft
// not decompiled yet: sub_1E0B50
GFUNC(0x1e0c74, u32, sub_1E0C74, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t17{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    float t18{}, t19{};
    bool cnd_1e0d28{};
    t1 = *G<u32>(r0 + 0xc);
    t2 = *G<u32>(r0 + 8);
    t3 = *G<u32>(r0 + 0x10);
    r4 = r0;
    r8 = r1;
    r9 = t2;
    r7 = t1;
    r1 = t1;
    r0 = t3;
    if (t2 != 0) {
        if (r8 != 0) {
            r7 = (((r1 + r0) <= (r9 + 1)) ? ((r9 + 1) - r0) : (r9 + 1));
            r1 = r1 + r0;
        } else {
            r7 = ((r1 > (r9 - 1)) ? ((r9 - 1) + r0) : (r9 - 1));
        }
    }
    r10 = 0x2ef478;
    r6 = 0;
    if (r0 > 0) {
    L_1e0cd0:
        if (r8 != 0) {
            t4 = *G<u32>(r4 + 0x10);
            t5 = *G<u32>(r4 + 0xc);
            r0 = t4;
            r2 = t5;
            r5 = (((t5 + t4) <= (r7 + r6)) ? ((r7 + r6) - t4) : (r7 + r6));
            r1 = t5 + t4;
        } else {
            t6 = *G<u32>(r4 + 0xc);
            if (t6 > (r7 - r6)) { t7 = *G<u32>(r4 + 0x10); }
            t8 = ((t6 > (r7 - r6)) ? ((r7 - r6) + ((t6 > (r7 - r6)) ? t7 : r0)) : (r7 - r6));
            r1 = t6;
            r5 = t8;
            r0 = ((t6 > (r7 - r6)) ? t7 : r0);
        }
        t10 = (u32)HAND(App_FlagPair(*G<u32>(r10), r5));
        r0 = t10;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((s32)t10 > (s32)0) {
            *G<u32>(r4 + 8) = r5;
        } else {
            t11 = *G<u32>(r4 + 0x10);
            cnd_1e0d28 = t11 > (r6 + 1);
            r0 = t11;
            r6 = r6 + 1;
            if (cnd_1e0d28) goto L_1e0cd0;
        }
    }
    t12 = *G<u32>(r4 + 8);
    r0 = t12;
    if (t12 == r9) {
        if (r0 != 0) {
            t14 = (u32)HAND(App_FlagPair(*G<u32>(r10), r0));
            r1 = 0;
            r0 = t14;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t14 != 0) goto L_1e0d7c;
        }
        *G<u32>(r4 + 8) = 0;
        r0 = 0;
    } else {
        t15 = *G<u32>(r4 + 0x14);
        t17 = fcall(t15, r0, *G<u32>(r4 + 0x18), t15, r3);
        t19 = xr.s3;
        t18 = xr.s2;
        r2 = 0;
        r1 = 0;
        r0 = t17;
        r3 = 0;
        r14 = 0;
        f2 = t18;
        f3 = t19;
    }
L_1e0d7c:
    return sub_1E0B50(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
}

// 0x1e0d8c: machine-generated draft
GFUNC(0x1e0d8c, u32, sub_1E0D8C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>((r0 + r1) + 0x58c) = r2;
    return r0 + r1;
}

// 0x1e0ff8: machine-generated draft
GFUNC(0x1e0ff8, u32, sub_1E0FF8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u16>(r0 + 0x30);
    if (t1 < 0x4000) { *G<u16>(r0 + 0x30) = ((t1 < 0x4000) ? 0x4000 : t1); }
    return r0;
}

// 0x1e100c: machine-generated draft
GFUNC(0x1e100c, u32, sub_1E100C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t10{}, t11{}, t12{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    if ((s32)r1 >= (s32)0) {
        t1 = *G<u32>(r0 + 8);
        if (t1 != 0) { t2 = *G<u32>(t1 + 0x18); }
        if ((t1 != 0) && (((t1 != 0) ? t2 : r3) != 0)) { t3 = *G<u32>(t1 + 0x1c); }
        t4 = (((t1 == 0) || (((t1 != 0) ? t2 : r3) == 0)) ? 0 : (((t1 != 0) && (((t1 != 0) ? t2 : r3) != 0)) ? t3 : t1));
        t5 = (((t1 != 0) && (((t1 != 0) ? t2 : r3) != 0)) ? (t4 - ((t1 != 0) ? t2 : r3)) : t4);
        t6 = (((t1 != 0) && (((t1 != 0) ? t2 : r3) != 0)) ? (t5 + 1) : t5);
        r2 = t6;
        r3 = ((t1 != 0) ? t2 : r3);
        if ((s32)t6 > (s32)r1) goto L_1e1044;
    }
    return 0;
L_1e1044:
    t7 = *G<u32>(r0 + 0xc);
    t8 = *G<u32>(r0);
    t9 = *G<u32>(t7 + (r1 << 2));
    t10 = *G<u32>(t8 + 8);
    r2 = 0;
    r0 = t10;
    r1 = t9;
    if ((s32)t9 > (s32)0) {
    L_1e1064:
        t11 = *G<u32>(r0);
        t12 = ((t11 != 0) ? ((s32)r1 > (s32)((t11 != 0) ? (r2 + 1) : r2)) : ((s32)t11 > (s32)0));
        r0 = t11;
        r2 = ((t11 != 0) ? (r2 + 1) : r2);
        if (t12 != 0) goto L_1e1064;
    }
    return r0;
}

// 0x1e107c: machine-generated draft
GFUNC(0x1e107c, u32, sub_1E107C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = (u32)HAND(Object_Lookup(*G<u32>(0x2ef478), 0x22));
    return t2 & 0xff;
}

// 0x1e1188: machine-generated draft
// not decompiled yet: sub_1AD260
GFUNC(0x1e1188, u32, sub_1E1188, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t11{}, t12{}, t14{}, t15{}, t17{}, t18{}, t2{}, t20{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_1e11e0{};
    t1 = *G<u32>(r0 + 8);
    t2 = *G<u32>(r0 + 0xc);
    r4 = t1;
    r5 = r0;
    r7 = t2;
    if (t1 != t2) {
    L_1e11a0:
        t3 = *G<u32>(r4);
        r6 = t3;
        if (t3 != 0) {
            t4 = (u32)HAND(VecDtor(r6 + 0x3c, 0x2cc214, 0xc, 4));
            t5 = (u32)HAND(VecDtor(r6 + 0xc, 0x2cc214, 0xc, 4));
            t6 = (u32)HAND(Game_Free(r6));
            r1 = 0;
            r3 = 0;
            r2 = 0;
            r0 = t6;
            r14 = 0;
        }
        cnd_1e11e0 = (r4 + 4) != r7;
        r4 = r4 + 4;
        if (cnd_1e11e0) goto L_1e11a0;
    }
    t7 = *G<u32>(r5 + 8);
    t8 = *G<u32>(r5 + 0xc);
    r0 = t7;
    r1 = t8;
    if (t7 != t8) {
        *G<u32>(r5 + 0xc) = r1 - ((r1 - r0) & 0xfffffffc);
        r0 = r1 - ((r1 - r0) & 0xfffffffc);
    }
    t9 = *G<u32>(r5 + 0x14);
    t11 = (u32)sub_1AD260(r5 + 0x14, t9, *G<u32>(r5 + 0x18));
    t12 = *G<u32>(r5 + 0x20);
    t14 = (u32)sub_1AD260(r5 + 0x20, t12, *G<u32>(r5 + 0x24));
    t15 = *G<u32>(r5 + 0x2c);
    t17 = (u32)sub_1AD260(r5 + 0x2c, t15, *G<u32>(r5 + 0x30));
    t18 = *G<u32>(r5 + 0x38);
    t20 = (u32)sub_1AD260(r5 + 0x38, t18, *G<u32>(r5 + 0x3c));
    return t20;
}

// 0x1e12a0: machine-generated draft
// not decompiled yet: sub_1B172C, sub_2013B8
GFUNC(0x1e12a0, u32, sub_1E12A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{};
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t18{}, t19{}, t20{}, t23{}, t24{}, t25{}, t26{}, t29{}, t30{}, t31{}, t7{}, t8{}, t9{};
    float t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    bool cnd_1e1330{}, cnd_1e14e4{}, cnd_1e14f0{};
    const Frame fr(64);   // 64 bytes of locals
    *G<u32>(fr + 12) = r0;
    *G<u32>(fr + 16) = r1;
    *G<u32>(fr + 20) = r2;
    *G<u32>(fr + 24) = r3;
    t1 = *G<float>(r0 + 0x10);
    t2 = *G<float>(r0 + 0x34);
    t3 = *G<float>(r0 + 0x18);
    t4 = *G<float>(r0 + 0x38);
    t5 = *G<float>(r0 + 8);
    t6 = *G<float>(r0 + 0xc);
    t7 = *G<u8>(r0 + 0x2f);
    r7 = r0;
    r10 = r1;
    r11 = r2;
    f5 = t1;
    f1 = (t4 - t3) / t5;
    f4 = t4 - t3;
    f0 = (t2 - t1) / t6;
    f2 = u2f(ftos(((t4 - t3) / t5)));
    f3 = u2f(ftos(((t2 - t1) / t6)));
    r8 = ftos(((t2 - t1) / t6));
    r0 = t7;
    r1 = ftos(((t4 - t3) / t5));
    if (t7 == 3) goto L_1e1508;
    f2 = (float)(s32)r8;
    r0 = f2u((f1 - (float)(s32)r1));
    r12 = (((s32)f2u((f0 - (float)(s32)r8)) < (s32)0x3f000000) ? (r8 - 1) : r8) + 1;
    r3 = (((s32)f2u((f1 - (float)(s32)r1)) < (s32)0x3f000000) ? (r1 - 1) : r1) + 1;
    r8 = (((s32)f2u((f0 - (float)(s32)r8)) < (s32)0x3f000000) ? (r8 - 1) : r8);
    f0 = f1 - (float)(s32)r1;
    r1 = (((s32)f2u((f1 - (float)(s32)r1)) < (s32)0x3f000000) ? (r1 - 1) : r1);
L_1e1330:
    t8 = *G<u16>(r7 + 6);
    cnd_1e1330 = (s32)r8 < (s32)0;
    r0 = t8 - 1;
    r2 = 0;
    r8 = (((s32)r8 < (s32)0) ? 0 : r8);
    if (!(cnd_1e1330)) {
        r4 = r0;
        r8 = (((s32)r0 < (s32)r8) ? r0 : r8);
    }
    if ((s32)r12 < (s32)0) { *G<u32>(fr + 0) = r2; }
    if ((s32)r12 >= (s32)0) {
        *G<u32>(fr + 0) = (((s32)r0 >= (s32)r12) ? r12 : r0);
        r0 = (((s32)r0 >= (s32)r12) ? r12 : r0);
    }
    t9 = *G<u16>(r7 + 4);
    if ((s32)r1 < (s32)0) { *G<u32>(fr + 4) = r2; }
    r0 = t9;
    r9 = t9 - 1;
    if ((s32)r1 >= (s32)0) {
        *G<u32>(fr + 4) = (((s32)r9 < (s32)r1) ? r9 : r1);
        r1 = (((s32)r9 < (s32)r1) ? r9 : r1);
    }
    r9 = (((s32)r3 < (s32)0) ? r2 : r9);
    if ((s32)r3 >= (s32)0) {
        r9 = (((s32)r9 >= (s32)r3) ? r3 : r9);
    }
    t10 = *G<u32>(fr + 0);
    r0 = t10;
    if ((s32)r8 <= (s32)t10) {
    L_1e13ac:
        t11 = *G<u32>(fr + 4);
        r6 = t11;
        if ((s32)t11 <= (s32)r9) {
        L_1e13b8:
            t12 = *G<u16>(r7 + 4);
            t13 = *G<u32>(r7);
            t14 = (((t12 * r8) + r6) + (((t12 * r8) + r6) << 3)) + ((((t12 * r8) + r6) + (((t12 * r8) + r6) << 3)) << 1);
            t15 = *G<u32>(t13 + (t14 << 2));
            r0 = t14;
            r1 = t13;
            r4 = t13 + (t14 << 2);
            r5 = t15;
            if (!((r10 == 0) || (t15 == 0))) {
            L_1e13e0:
                *G<u8>(fr + 8) = 0xff;
                *G<u8>(fr + 9) = 0xc4;
                *G<u8>(fr + 0xa) = 0xc4;
                *G<u8>(fr + 0xb) = 0x80;
                t18 = (u32)sub_1B172C(r7, *G<u32>(*G<u32>(r5) + 4), r4 + 0x38, fr + 8, 0.0f, 0.0f, 0, 0, f2);
                t19 = (u32)sub_2013B8(r5, r4);
                r0 = t19;
                r1 = r4;
                r3 = 0;
                r2 = 0;
                r14 = 0;
                r5 = t19;
                if (t19 != 0) goto L_1e13e0;
            }
            t20 = *G<u32>(r4 + 4);
            r5 = t20;
            if (!((r11 == 0) || (t20 == 0))) {
            L_1e143c:
                *G<u8>(fr + 8) = 0xc4;
                *G<u8>(fr + 9) = 0xff;
                *G<u8>(fr + 0xa) = 0xff;
                *G<u8>(fr + 0xb) = 0x80;
                t23 = (u32)sub_1B172C(r7, *G<u32>(*G<u32>(r5) + 4), r4 + 0x38, fr + 8, 0.0f, 0.0f, 0, 0, f2);
                t24 = (u32)sub_2013B8(r5, r4);
                r0 = t24;
                r1 = r4;
                r3 = 0;
                r2 = 0;
                r14 = 0;
                r5 = t24;
                if (t24 != 0) goto L_1e143c;
            }
            t25 = *G<u32>(fr + 0x18);
            t26 = *G<u32>(r4 + 8);
            r0 = t25;
            r5 = t26;
            if (!((t25 == 0) || (t26 == 0))) {
            L_1e149c:
                *G<u8>(fr + 8) = 0xff;
                *G<u8>(fr + 9) = 0xff;
                *G<u8>(fr + 0xa) = 0xff;
                *G<u8>(fr + 0xb) = 0x80;
                t29 = (u32)sub_1B172C(r7, *G<u32>(*G<u32>(r5) + 4), r4 + 0x38, fr + 8, 0.0f, 0.0f, 0, 0, f2);
                t30 = (u32)sub_2013B8(r5, r4);
                r0 = t30;
                r3 = 0;
                r2 = 0;
                r1 = r4;
                r14 = 0;
                r5 = t30;
                if (t30 != 0) goto L_1e149c;
            }
            cnd_1e14e4 = (s32)(r6 + 1) <= (s32)r9;
            r6 = r6 + 1;
            if (cnd_1e14e4) goto L_1e13b8;
        }
        t31 = *G<u32>(fr + 0);
        cnd_1e14f0 = (s32)(r8 + 1) <= (s32)t31;
        r0 = t31;
        r8 = r8 + 1;
        if (cnd_1e14f0) goto L_1e13ac;
    }
    return r0;
L_1e1508:
    r12 = r8 + 1;
    r3 = r1 + 1;
    r8 = r8 - 1;
    r1 = r1 - 1;
    goto L_1e1330;
}

// 0x1e2430: machine-generated draft
GFUNC(0x1e2430, u32, sub_1E2430, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    t1 = (u32)HAND(NodeOwner_SetVisible(r0, r1));
    t2 = *G<u32>(r0 + 0xa4);
    if (t2 != 0) { t3 = (u32)HAND(NodeOwner_SetVisible(t2, r1)); }
    t4 = *G<u32>(r0 + 0xac);
    if (t4 != 0) { t5 = (u32)HAND(NodeOwner_SetVisible(t4, r1)); }
    t6 = *G<u32>(r0 + 0xb0);
    r4 = r0;
    r5 = r1;
    r14 = 0;
    r0 = t6;
    if (t6 != 0) {
        return HAND(NodeOwner_SetVisible(r0, r5));
    }
    return r0;
}

// 0x1e247c: machine-generated draft
GFUNC(0x1e247c, u32, sub_1E247C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    const Frame fr(8);   // 8 bytes of locals
    *G<u8>(fr + 0) = r2;
    HAND(Table_WriteBytes(*G<u32>(0x2ef478), 0x33, r1, fr + 0));
    return 0;
}

// 0x1e24a4: machine-generated draft
GFUNC(0x1e24a4, u32, sub_1E24A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    const Frame fr(8);   // 8 bytes of locals
    *G<u8>(fr + 0) = 0;
    HAND(Table_ReadBytes(*G<u32>(0x2ef478), 0x33, r1, fr + 0));
    t2 = *G<u8>(fr + 0);
    return ((t2 != 0) ? 1 : t2);
}

// 0x1e2574: machine-generated draft
// not decompiled yet: sub_1EE478, sub_1EED8C, sub_1F3C04, sub_1FAB38, sub_1FCA48
GFUNC(0x1e2574, u32, sub_1E2574, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t27{}, t29{}, t3{}, t30{}, t33{}, t5{}, t7{}, t8{};
    float t16{}, t17{};
    const Frame fr(80);   // 80 bytes of locals
    *G<u32>(r0 + 0xac) = r1;
    t1 = *G<u32>(r0 + 0x10);
    *G<u32>(fr + 0) = *G<u32>(t1 + 0x14);
    t3 = *G<u32>(t1 + 0x18);
    *G<u32>(fr + 4) = t3;
    *G<u32>(fr + 8) = *G<u32>(t1 + 0x1c);
    t5 = *G<u16>(r0 + 0xb4);
    r4 = r0;
    r1 = t3;
    r0 = t5;
    if (t5 != 0) {
        t7 = (u32)sub_1EED8C(*G<u32>(r4 + 0x10), 0, r2, r3, f0, f1, 0, 0, 0.0f, f3);
        t8 = *G<u16>(r4 + 0xb4);
        t10 = (u32)sub_1EE478(*G<u32>(r4 + 0x10), t8, fr + 0xc, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t11 = xr.r1;
        *G<u32>(fr + 0) = *G<u32>(fr + 0xc);
        t13 = *G<u32>(fr + 0x14);
        *G<u32>(fr + 8) = t13;
        r0 = t13;
        r1 = t11;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t14 = *G<u8>(r4 + 0xb8);
    if (t14 != 0) { t15 = *G<u32>(r4 + 0xa8); }
    if (t14 != 0) { *G<u32>(fr + 4) = ((t14 != 0) ? t15 : t14); }
    r0 = ((t14 != 0) ? t15 : t14);
    if (t14 == 0) {
        t16 = *G<float>(r4 + 0xa8);
        t17 = *G<float>(fr + 4);
        *G<float>(fr + 4) = t17 + t16;
        f1 = t16;
        f0 = t17 + t16;
    }
    t19 = (u32)sub_1F3C04(*G<u32>(r4 + 0xa4), fr + 0);
    t20 = *G<u32>(r4 + 0xac);
    if (t20 != 0) { t21 = *G<u32>(r4 + 0x78); }
    r0 = ((t20 != 0) ? t21 : t20);
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (!((t20 == 0) || (((t20 != 0) ? t21 : t20) == 0))) {
        t22 = *G<u32>(r0 + 0x10);
        r5 = t22;
        if (t22 != 0) {
            t23 = (u32)sub_1EED8C(r5, 0, r2, r3, f0, f1, 0, 0, 0.0f, f3);
            t24 = (u32)sub_1EE478(r5, 0, fr + 0x24, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t27 = (u32)sub_1EE478(r5, *G<u16>(r4 + 0x86), fr + 0x30, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t29 = (u32)sub_1FCA48(fr + 0x18, fr + 0x24, fr + 0x30);
            t30 = (u32)sub_1FAB38(fr + 0x18, fr + 0xc, 0, 0, 0.5f);
            *G<float>(fr + 0x10) = *G<float>(fr + 4) + 1.0f;
            t33 = (u32)sub_1F3C04(*G<u32>(r4 + 0xac), fr + 0xc);
            r1 = 0;
            r0 = t33;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r5 = fr + 0xc;
            f16 = 1.0f;
        }
    }
    return r0;
}

// 0x1e257c: machine-generated draft
// not decompiled yet: sub_1EE478, sub_1EED8C, sub_1F3C04, sub_1FAB38, sub_1FCA48
GFUNC(0x1e257c, u32, sub_1E257C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t27{}, t29{}, t3{}, t30{}, t33{}, t5{}, t7{}, t8{};
    float t16{}, t17{};
    const Frame fr(80);   // 80 bytes of locals
    t1 = *G<u32>(r0 + 0x10);
    *G<u32>(fr + 0) = *G<u32>(t1 + 0x14);
    t3 = *G<u32>(t1 + 0x18);
    *G<u32>(fr + 4) = t3;
    *G<u32>(fr + 8) = *G<u32>(t1 + 0x1c);
    t5 = *G<u16>(r0 + 0xb4);
    r4 = r0;
    r1 = t3;
    r0 = t5;
    if (t5 != 0) {
        t7 = (u32)sub_1EED8C(*G<u32>(r4 + 0x10), 0, r2, r3, f0, f1, 0, 0, 0.0f, f3);
        t8 = *G<u16>(r4 + 0xb4);
        t10 = (u32)sub_1EE478(*G<u32>(r4 + 0x10), t8, fr + 0xc, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t11 = xr.r1;
        *G<u32>(fr + 0) = *G<u32>(fr + 0xc);
        t13 = *G<u32>(fr + 0x14);
        *G<u32>(fr + 8) = t13;
        r0 = t13;
        r1 = t11;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t14 = *G<u8>(r4 + 0xb8);
    if (t14 != 0) { t15 = *G<u32>(r4 + 0xa8); }
    if (t14 != 0) { *G<u32>(fr + 4) = ((t14 != 0) ? t15 : t14); }
    r0 = ((t14 != 0) ? t15 : t14);
    if (t14 == 0) {
        t16 = *G<float>(r4 + 0xa8);
        t17 = *G<float>(fr + 4);
        *G<float>(fr + 4) = t17 + t16;
        f1 = t16;
        f0 = t17 + t16;
    }
    t19 = (u32)sub_1F3C04(*G<u32>(r4 + 0xa4), fr + 0);
    t20 = *G<u32>(r4 + 0xac);
    if (t20 != 0) { t21 = *G<u32>(r4 + 0x78); }
    r0 = ((t20 != 0) ? t21 : t20);
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (!((t20 == 0) || (((t20 != 0) ? t21 : t20) == 0))) {
        t22 = *G<u32>(r0 + 0x10);
        r5 = t22;
        if (t22 != 0) {
            t23 = (u32)sub_1EED8C(r5, 0, r2, r3, f0, f1, 0, 0, 0.0f, f3);
            t24 = (u32)sub_1EE478(r5, 0, fr + 0x24, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t27 = (u32)sub_1EE478(r5, *G<u16>(r4 + 0x86), fr + 0x30, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t29 = (u32)sub_1FCA48(fr + 0x18, fr + 0x24, fr + 0x30);
            t30 = (u32)sub_1FAB38(fr + 0x18, fr + 0xc, 0, 0, 0.5f);
            *G<float>(fr + 0x10) = *G<float>(fr + 4) + 1.0f;
            t33 = (u32)sub_1F3C04(*G<u32>(r4 + 0xac), fr + 0xc);
            r1 = 0;
            r0 = t33;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r5 = fr + 0xc;
            f16 = 1.0f;
        }
    }
    return r0;
}

// 0x1e2740: machine-generated draft
GFUNC(0x1e2740, u32, sub_1E2740, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    float f2{}, f3{};
    u32 t5{}, t6{}, t7{}, t8{};
    float t1{}, t2{}, t3{}, t4{};
    bool cnd_1e2740{}, cnd_1e2788{};
    t1 = *G<float>(r0 + 0xc);
    t2 = *G<float>(r0 + 0x10);
    *G<float>(r1) = u2f(ftos(((f0 - t2) / t1)));
    t3 = *G<float>(r0 + 0x18);
    t4 = *G<float>(r0 + 8);
    *G<u32>(r2) = ftos(((f1 - t3) / t4));
    t5 = *G<u32>(r1);
    if ((s32)t5 >= (s32)0) { t6 = *G<u16>(r0 + 6); }
    cnd_1e2740 = (((s32)t5 >= (s32)0) ? ((s32)(((s32)t5 >= (s32)0) ? t6 : r2) <= (s32)t5) : ((s32)t5 <= (s32)0));
    r3 = ftos(((f1 - t3) / t4));
    f2 = (f1 - t3) / t4;
    f3 = (f0 - t2) / t1;
    r1 = t5;
    r2 = (((s32)t5 >= (s32)0) ? t6 : r2);
    f0 = u2f(ftos(((f1 - t3) / t4)));
    f1 = f1 - t3;
    if (!(cnd_1e2740)) {
        if ((s32)r3 >= (s32)0) { t7 = *G<u16>(r0 + 4); }
        t8 = ((((s32)r3 >= (s32)0) ? ((s32)(((s32)r3 >= (s32)0) ? t7 : r0) > (s32)r3) : ((s32)r3 > (s32)0)) ? 1 : (((s32)r3 >= (s32)0) ? t7 : r0));
        cnd_1e2788 = (((s32)r3 >= (s32)0) ? ((s32)(((s32)r3 >= (s32)0) ? t7 : r0) > (s32)r3) : ((s32)r3 > (s32)0));
        r0 = t8;
        if (cnd_1e2788) goto L_1e27a0;
    }
    r0 = 0;
L_1e27a0:
    return r0;
}

// 0x1e27a4: machine-generated draft
// not decompiled yet: sub_167674, sub_1F30B0, sub_206974, sub_29F550
GFUNC(0x1e27a4, u32, sub_1E27A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    float f16{}, f17{}, f18{}, f19{};
    u32 t10{}, t11{}, t13{}, t14{}, t15{}, t17{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t3 = (u32)sub_206974(*G<u32>(*G<u32>(r0) + 0x10), 0x3e);
    r4 = r0;
    r5 = r1;
    f18 = f0;
    f17 = f1;
    r14 = 0;
    f19 = 0.0f;
    f16 = 1.0f;
    r0 = t3;
    r1 = 0;
    if (t3 == 0) {
        t4 = *G<u32>(r4);
        t5 = *G<u16>(t4 + 0x50);
        r0 = t4;
        r1 = t5;
        if (t5 == 5) {
            t6 = (u32)sub_1F30B0(r0, 1, 0, r3, f16, f19, 0, 0, f2, f3);
            t7 = xr.r1;
            r2 = 0;
            r1 = t7;
            r0 = t6;
            r3 = 0;
            r14 = 0;
        }
    }
    t8 = *G<u32>(0x2ef77c);
    t9 = (u32)(s32)*G<s16>(t8 + 0x6a);
    r0 = t8;
    f3 = 0.013793103396892548f;
    f1 = -1.0f;
    r1 = t9;
    f0 = f16;
    f2 = fselect((((float)(s32)t9 * 0.013793103396892548f) < -1.0f), -1.0f, ((float)(s32)t9 * 0.013793103396892548f));
    if (!(((float)(s32)t9 * 0.013793103396892548f) < -1.0f)) {
        f2 = fselect((f2 > f0), f0, f2);
    }
    t10 = (u32)(s32)*G<s16>(r0 + 0x68);
    r0 = t10;
    f0 = (float)(s32)t10 * f3;
    if (!(((float)(s32)t10 * f3) < f1)) {
        f1 = fselect(!(f0 > f16), f0, f16);
    }
    t11 = (u32)sub_167674(r4, r5, 0, 0, f18, f1, 0, 0, f2, f3);
    r1 = 0x3e2aaaaa;
    r0 = f2u(f17);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = (((s32)f2u(f17) > (s32)0x3e2aaaaa) ? 3 : 1);
    if ((s32)f2u(f17) <= (s32)0x3e2aaaaa) {
        t13 = *G<u16>(*G<u32>(r4) + 0x50);
        r0 = t13;
        r5 = ((t13 == 5) ? 5 : r5);
        if (t13 != 5) {
            r5 = ((r0 == 6) ? 6 : r5);
        }
    }
    t14 = *G<u32>(r4);
    t15 = *G<u16>(t14 + 0x50);
    r0 = t14;
    r1 = t15;
    if (t15 != r5) {
        t17 = (u32)sub_29F550(*G<u32>(r0 + 0x10));
        r0 = t17;
        r14 = 0;
        if (t17 == 0) {
            return sub_1F30B0(*G<u32>(r4), r5, 2, r3, f16, f19, 0, 0, f2, f3);
        }
    }
    return r0;
}

// 0x1e2914: machine-generated draft
// not decompiled yet: sub_17D1C8, sub_17D268, sub_1D6884
GFUNC(0x1e2914, u32, sub_1E2914, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r10{}, r12{};
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r1 + 8);
    t2 = *G<u32>(r1);
    t3 = *G<u32>(r1 + 4);
    t4 = *G<u8>(r1 + 0xc);
    t5 = *G<u8>(r1 + 0xd);
    t6 = *G<u8>(r1 + 0xe);
    t7 = *G<u32>(r1 + 0x10);
    r4 = r0;
    r3 = 1;
    r8 = 0;
    r7 = t1;
    r1 = t2;
    r10 = t3;
    r2 = t4;
    r12 = t5;
    r6 = t6;
    r5 = t7;
    if (t3 != 0) {
        *G<u8>(r4 + 0x1c) = r3;
        t8 = (u32)sub_1D6884(r0, r1, r2, r12, f0, f1, 0, 0, f2, f3);
        *G<u32>(fr + 0) = r5;
        t9 = (u32)sub_17D268(t8, r10, r7, r6, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
        *G<u8>(r4 + 0x1c) = r8;
        return t8;
    }
    *G<u8>(r4 + 0x1c) = r3;
    t10 = (u32)sub_1D6884(r0, r1, r2, r12, f0, f1, 0, 0, f2, f3);
    t11 = (u32)sub_17D1C8(t10, r7, r6, r5, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u8>(r4 + 0x1c) = r8;
    return t10;
}

// 0x1e2f64: machine-generated draft
// not decompiled yet: sub_1FD030, sub_24A504, sub_24D118
GFUNC(0x1e2f64, u32, sub_1E2F64, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    *G<u32>(r0 + 0x1c) = 0;
    *G<u32>(r0 + 0x20) = 0;
    *G<u32>(r0 + 0x24) = 0;
    *G<u32>(r0 + 0x28) = 0;
    t1 = (u32)sub_24D118(r0 + 0x40);
    *G<u8>(r0 + 0x12) = 1;
    t2 = *G<u32>(r0 + 8);
    *G<u8>(t2 + 0x10) = 0;
    *G<u32>(t2 + 0xc) = 0;
    *G<u32>(t2 + 8) = 0;
    t3 = (u32)sub_24A504();
    t4 = (u32)sub_1FD030(r0 + 0x100, 0x1fff);
    return t4;
}

// 0x1e2ff8: machine-generated draft
GFUNC(0x1e2ff8, u32, sub_1E2FF8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{}, t4{}, t5{};
    t1 = *G<u32>(0x2ec8d0);
    t3 = *G<u32>(*G<u32>(t1 + 0xe4));
    if (t3 > r0) { *G<u32>(t1 + 0xec) = r0; }
    if (t3 > r0) { *G<u8>(t1 + 0xf4) = ((t3 > r0) ? 1 : t3); }
    t4 = (u32)HAND(Cursor_ElementAddr(t1 + 0xe0, ((t3 <= r0) ? 0xffffffff : r0)));
    *G<u32>(t1 + 0xf0) = t4;
    t5 = *G<u8>(t4 + 0x22);
    return *G<u32>(0x2d02d0 + (((t5 >= 0x31) ? 0 : t5) << 2));
}

// 0x1e3054: machine-generated draft
// not decompiled yet: sub_15BA44, sub_1FEBC0
GFUNC(0x1e3054, u32, sub_1E3054, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 sv_1e30b8_r0{}, t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t2{}, t3{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_1e30b8{}, cnd_1e30e0{}, cnd_1e3134{};
    const Frame fr(48);   // 48 bytes of locals
    *G<u32>(fr + 4) = r0;
    *G<u32>(fr + 8) = r1;
    t1 = (u32)sub_15BA44(r1, 0, r2, r3, f0);
    r0 = t1;
    r9 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r10 = t1;
    r7 = 0;
    r11 = ((t1 > 0) ? 0 : r11);
    r1 = 0;
    if (t1 <= 0) goto L_1e3144;
L_1e3078:
    t2 = *G<u32>(r9 + 0x54);
    r4 = t2;
    r8 = 0;
    if (t2 == 0) goto L_1e3134;
L_1e3088:
    t3 = *G<u32>(r4);
    r5 = t3;
    r6 = 0x2f0b64;
    if (t3 == 0) goto L_1e3158;
    t6 = vcall(r5, 2, *G<u32>(*G<u32>(r5) + 8), r2, r3);
    r0 = t6;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_1e30a8:
    if (r0 != r6) goto L_1e314c;
    if (r5 == 0) goto L_1e3158;
    cnd_1e30b8 = r7 != r8;
    sv_1e30b8_r0 = ((r7 != r8) ? (r8 + 1) : r0);
    r8 = ((r7 != r8) ? (u32)(u16)((r7 != r8) ? (r8 + 1) : r0) : r8);
    r0 = sv_1e30b8_r0;
    if (cnd_1e30b8) goto L_1e3158;
    t7 = *G<u32>(fr + 4);
    *G<u32>(fr + 0) = r5;
    t8 = *G<u32>(t7 + 0x18);
    t9 = *G<u32>(t7 + 0x1c);
    r0 = t8;
    r4 = t7 + 0x14;
    r12 = t9;
    r1 = t9;
L_1e30e0:
    if (r0 != r1) { t10 = *G<u32>(r0); }
    t11 = (((r0 != r1) && (((r0 != r1) ? t10 : r2) != r5)) ? (r0 + 4) : r0);
    cnd_1e30e0 = (r0 != r1) && (((r0 != r1) ? t10 : r2) != r5);
    r2 = ((r0 != r1) ? t10 : r2);
    r0 = t11;
    if (cnd_1e30e0) goto L_1e30e0;
    if (r0 != r12) {
        t12 = (u32)sub_1FEBC0(r0 + 4, r12, r0, fr + 0);
        r5 = r0 + 4;
        r2 = 0;
        r3 = fr + 0;
        r1 = 0;
        r14 = 0;
        r0 = t12;
    }
    t13 = *G<u32>(r4 + 8);
    *G<u32>(r4 + 8) = r0;
    if (((t13 == r0) ? 0 : ((t13 != r0) ? 1 : t13)) != 0) { t14 = *G<u32>(fr + 0); }
    if (((t13 == r0) ? 0 : ((t13 != r0) ? 1 : t13)) != 0) { *G<u32>(((((t13 == r0) ? 0 : ((t13 != r0) ? 1 : t13)) != 0) ? t14 : r0) + 0xc) = r11; }
    r1 = ((t13 == r0) ? 0 : ((t13 != r0) ? 1 : t13));
    r0 = ((((t13 == r0) ? 0 : ((t13 != r0) ? 1 : t13)) != 0) ? t14 : r0);
L_1e3134:
    cnd_1e3134 = (u32)(u16)(r7 + 1) < r10;
    r0 = r7 + 1;
    r7 = (u32)(u16)(r7 + 1);
    if (cnd_1e3134) goto L_1e3078;
L_1e3144:
    return r0;
L_1e314c:
    t15 = *G<u32>(r0);
    r0 = t15;
    if (t15 != 0) goto L_1e30a8;
L_1e3158:
    t16 = *G<u32>(r4 + 4);
    r4 = t16;
    if (t16 != 0) goto L_1e3088;
    goto L_1e3134;
}

// 0x1e3304: machine-generated draft
// not decompiled yet: sub_1E7258
GFUNC(0x1e3304, u32, sub_1E3304, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t14{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(0x2ec8d0);
    t3 = *G<u32>(*G<u32>(t1 + 0xe4));
    if (t3 > r1) { *G<u32>(t1 + 0xec) = r1; }
    if (t3 > r1) { *G<u8>(t1 + 0xf4) = 1; }
    t4 = (u32)HAND(Cursor_ElementAddr(t1 + 0xe0, ((t3 <= r1) ? 0xffffffff : r1)));
    *G<u32>(t1 + 0xf0) = t4;
    t5 = *G<u8>(t4 + 0x22);
    r6 = r0;
    r8 = 0x2ec8d0;
    r5 = r1;
    r7 = 1;
    r4 = t1 + 0xe0;
    r2 = 0;
    r14 = 0;
    r0 = t5;
    r1 = 0;
    if (t5 < 2) {
        t6 = *G<u32>(r8);
        t8 = *G<u32>(*G<u32>(t6 + 0xe4));
        if (r5 < t8) { *G<u32>(t6 + 0xec) = r5; }
        if (r5 < t8) { *G<u8>(t6 + 0xf4) = r7; }
        t9 = (u32)HAND(Cursor_ElementAddr(t6 + 0xe0, ((r5 >= t8) ? 0xffffffff : r5)));
        *G<u32>(t6 + 0xf0) = t9;
        t10 = *G<u8>(t9 + 0x23);
        t11 = 0x2fdf28 + (((((t10 - 1) & 0xff) >= 0x13) ? 0 : ((t10 - 1) & 0xff)) << 3);
        *G<u32>(fr + 0) = *G<u32>(t11);
        *G<u32>(fr + 4) = *G<u32>(t11 + 4);
        t14 = (u32)sub_1E7258(r6, 0, fr + 0);
        r0 = t14;
        r1 = 0;
        r4 = t6 + 0xe0;
        r2 = 0;
        r14 = 0;
        r3 = 0;
    }
    return r0;
}

// 0x1e33d0: machine-generated draft
// not decompiled yet: sub_1F9308
GFUNC(0x1e33d0, u32, sub_1E33D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_1e34e0{}, cnd_1e34ec{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u32>(r1 + 0x28);
    t2 = ((t1 == 0) ? 0 : ((t1 != 0) ? ((r1 + 0x28) + t1) : (r1 + 0x28)));
    t3 = *G<u32>(r1 + 0x28);
    t4 = *G<u32>(r1 + 0x24);
    t5 = ((t3 == 0) ? 0 : ((t3 != 0) ? ((r1 + 0x28) + t3) : (r1 + 0x28)));
    *G<u32>(fr + 4) = ((t5 != 0) ? (t5 + 0x1c) : t5) + (t4 << 4);
    t6 = ((t2 == 0) ? 0 : ((t2 != 0) ? (t2 + 0x1c) : r10)) == (((t5 != 0) ? (t5 + 0x1c) : t5) + (t4 << 4));
    r5 = r2;
    r8 = r0;
    r11 = 0;
    r10 = ((t2 == 0) ? 0 : ((t2 != 0) ? (t2 + 0x1c) : r10));
    r1 = t4;
    r0 = ((t5 != 0) ? (t5 + 0x1c) : t5) + (t4 << 4);
    r2 = t3;
    if (t6 == 0) {
    L_1e3434:
        t7 = *G<u32>(r10 + 0xc);
        t8 = ((t7 == 0) ? r11 : ((t7 != 0) ? (t7 + (r10 + 0xc)) : r9)) == 0;
        r1 = t7;
        r0 = r10 + 0xc;
        r9 = ((t7 == 0) ? r11 : ((t7 != 0) ? (t7 + (r10 + 0xc)) : r9));
        if (t8 == 0) {
            t9 = *G<u32>(r9);
            r1 = t9;
            r0 = 0x20000011 & ~t9;
            r9 = (((0x20000011 & ~t9) != 0) ? 0 : r9);
        }
        if (r9 != 0) {
            t10 = *G<u32>(r8 + 0x58);
            t11 = *G<u32>(t10 + 0x164);
            t12 = *G<u32>(t10 + 0x168);
            r0 = t12 - t11;
            r4 = (((s32)r5 >= (s32)0) ? 0 : r4);
            r1 = t12;
            r7 = (((s32)r5 >= (s32)0) ? 1 : (u32)((s32)(t12 - t11) >> 2));
            if ((s32)r5 < (s32)0) {
                r4 = 0;
                if ((s32)r7 <= (s32)0) goto L_1e34ec;
            }
        L_1e3498:
            t16 = *G<u32>(*G<u32>(*G<u32>(*G<u32>(r8 + 0x58) + 0x164) + ((((s32)r5 >= (s32)0) ? r5 : r4) << 2)) + 0x3c);
            t17 = *G<u32>(t16 + 0x274);
            t18 = ((t17 == 0) ? r11 : ((t17 != 0) ? ((t16 + 0x274) + t17) : (t16 + 0x274)));
            *G<u32>(fr + 0) = t18;
            r0 = t18;
            r4 = (((s32)r5 >= (s32)0) ? r5 : r4);
            r6 = t16;
            r1 = t17;
            if (t18 != 0) {
                t19 = (u32)sub_1F9308(fr + 0, r9);
                *G<u32>(r6 + 0x2b0) = r11;
                r1 = 0;
                r0 = t19;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            cnd_1e34e0 = (s32)(r4 + 1) < (s32)r7;
            r4 = r4 + 1;
            if (cnd_1e34e0) goto L_1e3498;
        }
    L_1e34ec:
        t20 = *G<u32>(fr + 4);
        cnd_1e34ec = (r10 + 0x10) != t20;
        r0 = t20;
        r10 = r10 + 0x10;
        if (cnd_1e34ec) goto L_1e3434;
    }
    return 1;
}

// 0x1d3f2c: machine-generated draft
// not decompiled yet: sub_205430
GFUNC(0x1d3f2c, u32, sub_1D3F2C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t3{}, t4{}, t5{}, t7{}, t9{};
    float t8{};
    t1 = *G<u8>(r0 + 0x54);
    r4 = r0;
    r0 = t1;
    if ((t1 & 0x80) != 0) {
        t3 = *G<u8>(*G<u32>(0x2ef780) + 0x19);
        r0 = t3;
        if (t3 == 0) goto L_1d3f70;
        goto L_1d3fac;
    }
    t4 = *G<u32>(r4 + 0x4c);
    r0 = t4;
    if (t4 == 0) {
        t5 = *G<u8>(r4 + 0x5c);
        r0 = t5;
        if ((t5 & 4) == 0) goto L_1d3fac;
    }
L_1d3f70:
    t7 = (u32)sub_205430(*G<u32>(0x2ef77c));
    t8 = xr.s0;
    t9 = *G<u32>(r4 + 0x4c);
    r0 = t7;
    r1 = t9;
    r14 = 0;
    f0 = t8;
    if ((t7 & t9) == 0) {
        t10 = *G<u8>(r4 + 0x5c);
        r0 = t10;
        if ((t10 & 4) != 0) {
            t11 = *G<u32>(r4 + 0x34);
            t12 = fcallx(t11, t11, r1, r2, r3, f0);
            r0 = t12;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t12 == 0) goto L_1d3fac;
        }
        return 0;
    }
L_1d3fac:
    return 1;
}
