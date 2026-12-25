// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x40f6d8: machine-generated draft
// not decompiled yet: sub_269078, sub_2A72F4
GFUNC(0x40f6d8, u32, sub_40F6D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{};
    t1 = (u32)sub_2A72F4(0, 0, r2, 0, f0, f1, 0, 0, f2, f3);
    t2 = (u32)sub_269078(r0, t1 + 0x68, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return (u32)(u16)t2;
}

// 0x40f6fc: machine-generated draft
// not decompiled yet: sub_292E70, sub_2A741C
GFUNC(0x40f6fc, u32, sub_40F6FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t2{}, t3{}, t4{}, t5{}, t7{};
    if (*G<u8>(r1 + 0x65) == 0) { t2 = (u32)sub_292E70(r1, 0, r2, r3, f0, f1, 0, 0, f2, f3); }
    t3 = *G<u8>(r0 + 0x65);
    t4 = *G<u32>(r1 + 0x60);
    if (t3 == 0) { t5 = (u32)sub_292E70(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3); }
    t7 = (u32)sub_2A741C(*G<u32>(r0 + 0x60), t4, r2, r3);
    return ((t7 != 0) ? 0 : ((t7 == 0) ? 1 : t7));
}

// 0x40f74c: machine-generated draft
// not decompiled yet: sub_292E70, sub_2A741C
GFUNC(0x40f74c, u32, sub_40F74C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t2{}, t3{}, t4{}, t5{}, t7{};
    if (*G<u8>(r1 + 0x65) == 0) { t2 = (u32)sub_292E70(r1, 0, r2, r3, f0, f1, 0, 0, f2, f3); }
    t3 = *G<u8>(r0 + 0x65);
    t4 = *G<u32>(r1 + 0x60);
    if (t3 == 0) { t5 = (u32)sub_292E70(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3); }
    t7 = (u32)sub_2A741C(*G<u32>(r0 + 0x60), t4, r2, r3);
    return ((t7 != 0) ? 1 : t7);
}

// 0x40f798: machine-generated draft
// not decompiled yet: sub_29A508, sub_29F024, sub_29F150, sub_29F158, sub_29F1F4, sub_2A1F18, sub_2A5C4C, sub_2A74F4, sub_2A759C, sub_2FF2E4
GFUNC(0x40f798, u32, sub_40F798, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t18{}, t19{}, t2{}, t4{}, t5{}, t7{}, t8{}, t9{};
    const Frame fr(1176);   // 1176 bytes of locals
    t1 = (u32)sub_2A1F18(2, r0 + 8, fr + 0x214, 0x14);
    t2 = (u32)sub_29A508(fr + 0x214, fr + 0x318, 0x80);
    t4 = (u32)sub_2A5C4C(fr + 0x420, 0x10, 0x4b8cd4, rev16(*G<u16>(r0 + 6)), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t5 = (u32)sub_29F1F4(fr + 0);
    t7 = (u32)sub_2A5C4C(fr + 0x218, 0x10, 0x4b8cd4, rev16(*G<u16>(r0 + 6)), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t8 = (u32)sub_2A759C(fr + 0x418, fr + 0x218, 0, 0);
    t9 = (u32)sub_2A1F18(2, r0 + 8, fr + 0x448, 0x14);
    t10 = (u32)sub_29A508(fr + 0x448, fr + 0x218, 0x80);
    t11 = (u32)sub_2A759C(fr + 0x440, fr + 0x218, 0, 0);
    t12 = (u32)sub_29F150(fr + 0, fr + 0x440, 0, 0);
    t13 = (u32)sub_29F158(t12, 0x40f8bc, 0, 0);
    t14 = (u32)sub_29F150(t13, fr + 0x418, 0, 0);
    t15 = (u32)sub_2A74F4(fr + 0x440, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t16 = (u32)sub_2A74F4(fr + 0x418, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t18 = (u32)sub_2FF2E4(r1, *G<u32>(fr + 4), 0, 0);
    t19 = (u32)sub_29F024(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t19;
}

// 0x40f8c0: machine-generated draft
// not decompiled yet: sub_40F798
GFUNC(0x40f8c0, u32, sub_40F8C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    const Frame fr(264);   // 264 bytes of locals
    t1 = (u32)sub_40F798(r0, fr + 0);
    return t1;
}

// 0x40f8d8: machine-generated draft
// not decompiled yet: sub_29BB18, sub_2A38A8, sub_2A3E40, sub_2A5688, sub_303398, sub_3033BC, sub_3227A0, sub_33A0F4
GFUNC(0x40f8d8, u32, sub_40F8D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t11{}, t12{}, t15{}, t17{}, t18{}, t19{}, t2{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t53{}, t55{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_40f93c{}, cnd_40fa04{}, cnd_40fa18{}, cnd_40fa6c{};
    const Frame fr(72);   // 72 bytes of locals
    *G<u32>(fr + 20) = r0;
    *G<u32>(fr + 24) = r1;
    *G<u32>(fr + 28) = r2;
    *G<u32>(fr + 32) = 1;
    t1 = (u32)sub_2A3E40(fr + 0, 0, r2, 1, f0, f1, 0, 0, f2, f3);
    r3 = 0;
    r8 = r0;
    r9 = r1;
    r2 = 0;
    r14 = 0;
    r10 = 0x59ea74;
    r11 = 0;
    r0 = 0xffff;
    r1 = 0;
L_40f904:
    t2 = *G<u8>(r8 + 0x30);
    r1 = t2;
    r2 = r0 & 0xffffff00;
    r6 = r8 + 4;
    r4 = r8;
    r7 = (r0 & 0xffffff00) | 1;
    r0 = r8 + 4;
    if (t2 != 2) {
        t3 = *G<u8>(r0 + 0x2c);
        r1 = t3;
        if (t3 != 1) goto L_40f954;
        t4 = *G<u32>(r0 + 0x28);
        r1 = t4;
        if (t4 == 0) goto L_40f954;
        t5 = *G<u32>(0x5410cc);
        cnd_40f93c = (r1 & ~t5) != 0;
        r2 = t5;
        r1 = r1 & ~t5;
        if (cnd_40f93c) goto L_40f954;
    }
    t6 = (u32)sub_3033BC(r0, 0, 0, r3);
    t7 = xr.r1;
    r0 = t6;
    r1 = t7;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_40f954:
    t8 = *G<u32>(r4 + 0x3c);
    r0 = t8;
    r5 = 0;
    if (t8 > 0) {
    L_40f964:
        t9 = *G<u32>(r10);
        t11 = (u32)sub_3227A0(t9 + r5, *G<u32>(r4 + 0x3c));
        t12 = xr.r1;
        t15 = (u32)sub_2A38A8(r4, *G<u32>(*G<u32>(r4 + 0x38) + (t12 << 2)), 0, 0);
        t17 = *G<u32>(*G<u32>(r4 + 0x34));
        t18 = *G<u8>(t17 + t15);
        r0 = t18;
        r1 = t17;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t18 != 0) {
            t19 = *G<u32>(r10);
            t21 = (u32)sub_3227A0(t19 + r5, *G<u32>(r4 + 0x3c));
            t22 = xr.r1;
            r0 = (u32)(s32)(s8)r7;
            r1 = t22;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = (u32)(u16)t22;
            if ((u32)(s32)(s8)r7 == 0) goto L_40fa88;
            t23 = *G<u8>(r6 + 0x2c);
            r1 = ((t23 == 2) ? 1 : t23);
            r0 = r6;
            if (t23 != 2) {
                t24 = *G<u8>(r6 + 0x2c);
                r1 = ((t24 != 1) ? 0 : t24);
                if (t24 == 1) goto L_40f9f8;
            }
            if (r1 == 0) goto L_40fa88;
        L_40f9e4:
            t25 = (u32)sub_303398(r0);
            t26 = xr.r1;
            r0 = t25;
            r1 = t26;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_40fa88;
        L_40f9f8:
            t27 = *G<u32>(r0 + 0x28);
            r1 = t27;
            if (t27 == 0) goto L_40fa88;
            t28 = *G<u32>(0x5410cc);
            cnd_40fa04 = (r1 & ~t28) == 0;
            r2 = t28;
            r1 = r1 & ~t28;
            if (cnd_40fa04) goto L_40f9e4;
            goto L_40fa88;
        }
        t29 = *G<u32>(r4 + 0x3c);
        cnd_40fa18 = t29 > (r5 + 1);
        r0 = t29;
        r5 = r5 + 1;
        if (cnd_40fa18) goto L_40f964;
    }
    *G<u32>(r10) = *G<u32>(r10) + 1;
    r0 = (u32)(s32)(s8)r7;
    r4 = (((u32)(s32)(s8)r7 == 0) ? 0xffff : r4);
    if ((u32)(s32)(s8)r7 == 0) goto L_40fa94;
    t31 = *G<u8>(r6 + 0x2c);
    r1 = t31;
    r0 = r6;
    if (t31 != 2) {
        t32 = *G<u8>(r0 + 0x2c);
        r1 = t32;
        if (t32 != 1) goto L_40fa84;
        t33 = *G<u32>(r0 + 0x28);
        r1 = t33;
        if (t33 == 0) goto L_40fa84;
        t34 = *G<u32>(0x5410cc);
        cnd_40fa6c = (r1 & ~t34) != 0;
        r2 = t34;
        r1 = r1 & ~t34;
        if (cnd_40fa6c) goto L_40fa84;
    }
    t35 = (u32)sub_303398(r0);
    t36 = xr.r1;
    r0 = t35;
    r1 = t36;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_40fa84:
    r4 = 0xffff;
L_40fa88:
    r0 = r4 - 0xffff;
    if ((r4 - 0xff00) != 0xff) goto L_40fb00;
L_40fa94:
    if ((r9 + 1) != 0) {
        t37 = (u32)sub_2A3E40(fr + 8, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        t38 = *G<u32>(fr + 0);
        t39 = *G<u32>(fr + 4);
        t40 = *G<u32>(fr + 8);
        t42 = *G<u32>(fr + 0xc);
        t43 = t39;
        t44 = ((t40 >= t38) ? 0 : 1);
        t45 = (t42 - t43) - t44;
        t46 = (((t40 - t38) >= r9) ? 0 : 1);
        r0 = (t45 - 0) - t46;
        r1 = (t42 - t43) - t44;
        r2 = t39;
        r3 = t40;
        r14 = 0;
        if (!(((s64)(s32)t45 - (s32)0 - t46) < 0)) {
            t47 = *G<u32>(fr + 0x20);
            r0 = t47;
            if (t47 == 0) {
                t48 = (u32)sub_2A5688(0, 0, 0xe000000c, 0, f0, f1, 0, 0, f2, f3);
                r1 = 0;
                r3 = 0;
                r2 = 0;
                r0 = t48;
                r14 = 0;
            }
            return 0;
        }
    }
    t49 = (u32)sub_29BB18(1, 0, r2, r3);
    t50 = xr.r1;
    r0 = t49;
    r1 = t50;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (r11 == 0) goto L_40f904;
L_40fb00:
    t53 = (u32)sub_33A0F4(*G<u32>(*G<u32>(r8 + 0x38) + (r4 << 2)), 0, 0, r3);
    t55 = *G<u32>(*G<u32>(r8 + 0x38) + (r4 << 2));
    *G<u32>(*G<u32>(fr + 0x1c)) = t55;
    return 1;
}

// 0x40fb5c: machine-generated draft
GFUNC(0x40fb5c, u32, sub_40FB5C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r0 + 0x3c);
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r0);
        t3 = *G<u32>(r0 + 4);
        r0 = (u32)((s32)(t3 - t2) >> 2) - 1;
        r1 = t3;
    }
    return r0;
}

// 0x40fb7c: machine-generated draft
GFUNC(0x40fb7c, u32, sub_40FB7C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u8>(r0 + 0xa4);
}

// 0x40fb84: machine-generated draft
GFUNC(0x40fb84, u32, sub_40FB84, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 1;
}

// 0x40fb8c: machine-generated draft
GFUNC(0x40fb8c, u32, sub_40FB8C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)(s32)*G<s8>(r0 + 0x10b);
    return t1;
}

// 0x40fb98: machine-generated draft
GFUNC(0x40fb98, u32, sub_40FB98, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0x4ce4a0;
    *G<u8>(r0 + 4) = *G<u8>(r1 + 0x104);
    *G<u16>(r0 + 6) = *G<u16>(r1 + 0x106);
    return r0;
}

// 0x40fbbc: machine-generated draft
GFUNC(0x40fbbc, u32, sub_40FBBC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)(s32)*G<s8>(r0 + 0x108);
    return t1;
}

// 0x40fbc8: machine-generated draft
// not decompiled yet: sub_2A2128
GFUNC(0x40fbc8, u32, sub_40FBC8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t2{}, t4{}, t6{}, t8{};
    t2 = (u32)sub_2A2128(*G<u32>(r0 + 0x110), r1, r2, r3);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t2;
    if (t2 != 0) {
        t4 = (u32)sub_2A2128(*G<u32>(r4 + 0x110) + 8, r1, r2, r3);
        r0 = t4;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t4 != 0) {
            t6 = (u32)sub_2A2128(*G<u32>(r4 + 0x110) + 0x10, r1, r2, r3);
            r0 = t6;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t6 != 0) {
                t8 = (u32)sub_2A2128(*G<u32>(r4 + 0x110) + 0x18, r1, r2, r3);
                r0 = ((t8 != 0) ? 1 : t8);
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t8 != 0) goto L_40fc24;
            }
        }
    }
    r0 = 0;
L_40fc24:
    return r0;
}

// 0x40fc28: machine-generated draft
// not decompiled yet: sub_29E990
GFUNC(0x40fc28, u32, sub_40FC28, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t12{}, t2{}, t3{}, t4{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u8>(r0 + 0x10);
    r5 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r5 + 0x24);
        t3 = *G<u32>(t2);
        r1 = t2;
        r0 = 1;
        r4 = t3;
    L_40fc48:
        t4 = *G<u32>(r5 + 0x24);
        r1 = t4;
        if (r4 != t4) {
            t6 = *G<u8>(*G<u32>(r4 + 8) + 0x1c);
            t7 = *G<u8>(r5 + 0x11);
            r0 = t7;
            r1 = t6;
            if (t7 == 0) {
                t8 = *G<u32>(r5 + 0xc);
                r0 = t8;
                if (t8 != 0) {
                    t9 = (u32)sub_29E990(r0, r1);
                    r0 = t9;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    if (t9 != 0) {
                        t12 = vcall(r0, 4, *G<u32>(*G<u32>(r0) + 0x10), r2, r3);
                        r1 = 0;
                        r0 = ((t12 != 0) ? 1 : t12);
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                        if (t12 != 0) goto L_40fca0;
                    }
                }
            }
            r0 = 0;
        L_40fca0:
            r4 = *G<u32>(r4);
            if (r0 != 0) goto L_40fc48;
        }
    }
    return r0;
}

// 0x40fcb0: machine-generated draft
// not decompiled yet: sub_29E990
GFUNC(0x40fcb0, u32, sub_40FCB0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t12{}, t2{}, t3{}, t4{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u8>(r0 + 0x10);
    r5 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r5 + 0x24);
        t3 = *G<u32>(t2);
        r1 = t2;
        r0 = 1;
        r4 = t3;
    L_40fcd4:
        t4 = *G<u32>(r5 + 0x24);
        r1 = t4;
        if (r4 != t4) {
            t6 = *G<u8>(*G<u32>(r4 + 8) + 0x1c);
            t7 = *G<u8>(r5 + 0x11);
            r0 = t7;
            r1 = t6;
            if (t7 == 0) {
                t8 = *G<u32>(r5 + 0xc);
                r0 = t8;
                if (t8 != 0) {
                    t9 = (u32)sub_29E990(r0, r1);
                    r0 = t9;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    if (t9 != 0) {
                        t12 = vcall(r0, 3, *G<u32>(*G<u32>(r0) + 0xc), r2, r3);
                        r1 = 0;
                        r0 = ((t12 != 0) ? 1 : t12);
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                        if (t12 != 0) goto L_40fd2c;
                    }
                }
            }
            r0 = 0;
        L_40fd2c:
            r4 = *G<u32>(r4);
            if (r0 != 0) goto L_40fcd4;
        }
    }
    return r0;
}

// 0x40fcb4: machine-generated draft
// not decompiled yet: sub_29E990
GFUNC(0x40fcb4, u32, sub_40FCB4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t12{}, t2{}, t3{}, t4{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u8>(r0 + 0x10);
    r5 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r5 + 0x24);
        t3 = *G<u32>(t2);
        r1 = t2;
        r0 = 1;
        r4 = t3;
    L_40fcd4:
        t4 = *G<u32>(r5 + 0x24);
        r1 = t4;
        if (r4 != t4) {
            t6 = *G<u8>(*G<u32>(r4 + 8) + 0x1c);
            t7 = *G<u8>(r5 + 0x11);
            r0 = t7;
            r1 = t6;
            if (t7 == 0) {
                t8 = *G<u32>(r5 + 0xc);
                r0 = t8;
                if (t8 != 0) {
                    t9 = (u32)sub_29E990(r0, r1);
                    r0 = t9;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    if (t9 != 0) {
                        t12 = vcall(r0, 3, *G<u32>(*G<u32>(r0) + 0xc), r2, r3);
                        r1 = 0;
                        r0 = ((t12 != 0) ? 1 : t12);
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                        if (t12 != 0) goto L_40fd2c;
                    }
                }
            }
            r0 = 0;
        L_40fd2c:
            r4 = *G<u32>(r4);
            if (r0 != 0) goto L_40fcd4;
        }
    }
    return r0;
}

// 0x40fd3c: machine-generated draft
// not decompiled yet: sub_2A74F4, sub_2A754C
GFUNC(0x40fd3c, u32, sub_40FD3C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t10{}, t12{}, t13{}, t14{}, t2{}, t3{}, t5{}, t6{}, t8{}, t9{};
    const Frame fr(32);   // 32 bytes of locals
    t2 = *G<u32>(*G<u32>(0x5aec48) + 0x10);
    t3 = *G<u32>(t2);
    r6 = r1;
    r7 = 0x5aec44;
    r0 = t2;
    r4 = t3;
L_40fd58:
    t5 = *G<u32>(*G<u32>(r7 + 4) + 0x10);
    r0 = t5;
    if (r4 != t5) {
        t6 = *G<u32>(r4 + 8);
        t8 = *G<u32>(*G<u32>(t6) + 0xc);
        t9 = fcall(t8, fr + 0, t6, t8, r3);
        t10 = *G<u32>(fr + 4);
        t12 = (u32)sub_2A754C(t10, *G<u32>(r6 + 4), 0, 0);
        t13 = (u32)sub_2A74F4(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        if (t12 == 0) { t14 = *G<u32>(r4); }
        r1 = 0;
        r0 = t13;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = t12;
        r4 = ((t12 == 0) ? t14 : r4);
        if (t12 == 0) goto L_40fd58;
        return *G<u32>(r4 + 8);
    }
    return 0;
}

// 0x40fdbc: machine-generated draft
// not decompiled yet: sub_294F10, sub_29878C, sub_29D794, sub_29D9E4, sub_2A2110, sub_2A74F4
GFUNC(0x40fdbc, u32, sub_40FDBC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t10{}, t13{}, t18{}, t2{}, t20{}, t21{}, t23{}, t24{}, t3{}, t8{}, t9{};
    float t14{}, t15{}, t16{}, t17{}, t4{}, t5{}, t6{}, t7{};
    const Frame fr(80);   // 80 bytes of locals
    t2 = *G<u32>(*G<u32>(r2) + 0xc);
    t3 = fcallx(t2, fr + 0x38, r2, t2, r3, f0, f1);
    t7 = xr.s3;
    t6 = xr.s2;
    t5 = xr.s1;
    t4 = xr.s0;
    t8 = (u32)sub_294F10(r1, fr + 0x38, 0, 0, t4, t5, 0, 0, t6, t7);
    t9 = (u32)sub_2A74F4(fr + 0x38, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t10 = (u32)sub_29878C(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t13 = vcall(r2, 6, fr + 0);
    t17 = xr.s3;
    t16 = xr.s2;
    t15 = xr.s1;
    t14 = xr.s0;
    t18 = (u32)sub_29D9E4(fr + 0, 0, 0, 0, t14, t15, 0, 0, t16, t17);
    *G<u32>(fr + 0x40) = *G<u32>(t18 + 0xc);
    t20 = (u32)sub_2A2110(r1, fr + 0x40, 4, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t21 = *G<u32>(t18 + 8);
    t23 = (u32)sub_2A2110(r1, t21, *G<u32>(t18 + 0xc), 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t24 = (u32)sub_29D794(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t24;
}

// 0x40fe54: machine-generated draft
// not decompiled yet: sub_29A10C, sub_29D794, sub_29D7C0, sub_29D9E4, sub_2A4FF0, sub_2A51B4, sub_2A7440, sub_2A74F4, sub_2A759C, sub_2A79F0, sub_2A7B84, sub_2A7BD4, sub_40FD3C
GFUNC(0x40fe54, u32, sub_40FE54, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t12{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t28{}, t29{}, t3{}, t30{}, t32{}, t33{}, t37{}, t42{}, t43{}, t44{}, t6{}, t7{}, t8{}, t9{};
    float t13{}, t14{}, t15{}, t16{}, t38{}, t39{}, t40{}, t41{}, t45{}, t46{}, t47{}, t48{};
    const Frame fr(152);   // 152 bytes of locals
    t1 = (u32)sub_2A51B4(fr + 0x68, r1, r2, r3);
    t2 = (u32)sub_29A10C(r1, fr + 0x68, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t3 = (u32)sub_40FD3C(0, fr + 0x68, 0, 0, 0.0f);
    r4 = r0;
    r7 = r1;
    r5 = r2;
    r3 = 0;
    r14 = 0;
    r8 = fr + 0x68;
    r9 = 0;
    r0 = t3;
    r1 = 0;
    r2 = 0;
    if (t3 != 0) {
        t6 = vcall(r0, 2, *G<u32>(*G<u32>(r0) + 8), r2, r3);
        t48 = xr.s3;
        t47 = xr.s2;
        t46 = xr.s1;
        t45 = xr.s0;
        r1 = 0;
        r0 = t6;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t45;
        f1 = t46;
        f2 = t47;
        f3 = t48;
        r6 = t6;
    } else {
        t7 = (u32)sub_2A759C(fr + 0x70, 0x4b8bb0, r2, r3);
        t8 = (u32)sub_40FD3C(0, t7, 0, 0, 0.0f);
        t9 = (u32)sub_2A74F4(fr + 0x70, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r1 = 0;
        r0 = t9;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t8;
        r6 = r9;
        if (t8 != 0) {
            t12 = vcall(r4, 2, *G<u32>(*G<u32>(r4) + 8), r2, r3);
            t16 = xr.s3;
            t15 = xr.s2;
            t14 = xr.s1;
            t13 = xr.s0;
            t17 = (u32)sub_2A7440(t12 + 0x20, r8, 0, 0, t13, t14, 0, 0, t15, t16);
            r0 = t17;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r6 = t12;
        }
    }
    *G<u32>(r5) = r6;
    t18 = (u32)sub_2A7B84(fr + 0x48, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 8) = r9;
    t19 = (u32)sub_2A79F0(r7, fr + 8, 4, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r0 = t19;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = fr + 0x48;
    r4 = r7;
    if (t19 != 0) {
        t20 = *G<u32>(fr + 8);
        t21 = *G<u32>(r4 + 8);
        t22 = *G<u32>(r4 + 0xc);
        t23 = *G<u32>(t21 + 0xc);
        if (t20 > (t23 - t22)) { *G<u8>(r4 + 4) = 1; }
        r1 = t23 - t22;
        r0 = t20;
        r3 = t22;
        r2 = 1;
        if (t20 <= (t23 - t22)) {
            t24 = (u32)sub_29D9E4(r4, 0, 0, 0, f0, f1, 0, 0, f2, f3);
            t25 = *G<u32>(t24 + 8);
            t26 = *G<u32>(r4 + 0xc);
            t28 = (u32)sub_2A7BD4(r6, t26 + t25, *G<u32>(fr + 8), 0xffffffff, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t29 = *G<u32>(r4 + 0xc);
            t30 = *G<u32>(fr + 8);
            t32 = *G<u32>(*G<u32>(r4 + 8) + 0xc);
            if (t32 >= (t29 + t30)) { *G<u32>(r4 + 0xc) = t29 + t30; }
            r0 = t29 + t30;
            r1 = t32;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    t33 = (u32)sub_29D7C0(fr + 0x10, fr + 0x48, r2, r3);
    t37 = vcall(*G<u32>(r5), 7, fr + 0x10);
    t41 = xr.s3;
    t40 = xr.s2;
    t39 = xr.s1;
    t38 = xr.s0;
    t42 = (u32)sub_29D794(fr + 0x10, 0, 0, 0, t38, t39, 0, 0, t40, t41);
    t43 = (u32)sub_2A4FF0(fr + 0x48, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t44 = (u32)sub_2A74F4(fr + 0x68, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t44;
}

// 0x40ffe0: machine-generated draft
GFUNC(0x40ffe0, u32, sub_40FFE0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0;
}

// 0x40ffe8: machine-generated draft
GFUNC(0x40ffe8, u32, sub_40FFE8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)(s32)*G<s8>(r0 + 0xc);
    return t1;
}

// 0x40fff0: machine-generated draft
GFUNC(0x40fff0, u32, sub_40FFF0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 1;
}

// 0x40fff8: machine-generated draft
GFUNC(0x40fff8, u32, sub_40FFF8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u32>(r0 + 0x70);
    if (t1 != 0) { t2 = *G<u32>(t1 + 0x20); }
    if ((t1 != 0) && (((t1 != 0) ? t2 : t1) != 0)) { t3 = *G<u32>(((t1 != 0) ? t2 : t1) + 0xc); }
    t4 = (((t1 != 0) && (((t1 != 0) ? t2 : t1) != 0)) ? t3 : ((t1 != 0) ? t2 : t1));
    return (((t1 == 0) || (((t1 != 0) ? t2 : t1) == 0)) ? 0 : t4);
}

// 0x410010: machine-generated draft
GFUNC(0x410010, u32, sub_410010, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x410014: machine-generated draft
GFUNC(0x410014, u32, sub_410014, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r0 + 0x90);
    if (t1 != 0) { t2 = *G<u8>(t1 + 0x1d); }
    t3 = (((t1 == 0) || (((t1 != 0) ? t2 : t1) == 5)) ? 0 : ((t1 != 0) ? t2 : t1));
    return (((t1 != 0) && (((t1 != 0) ? t2 : t1) != 5)) ? 1 : t3);
}

// 0x410030: machine-generated draft
GFUNC(0x410030, u32, sub_410030, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r0 + 0x94);
    if (t1 != 0) { t2 = *G<u8>(t1 + 0x1d); }
    t3 = (((t1 == 0) || (((t1 != 0) ? t2 : t1) == 5)) ? 0 : ((t1 != 0) ? t2 : t1));
    return (((t1 != 0) && (((t1 != 0) ? t2 : t1) != 5)) ? 1 : t3);
}

// 0x410048: machine-generated draft
GFUNC(0x410048, u32, sub_410048, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x41004c: machine-generated draft
GFUNC(0x41004c, u32, sub_41004C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r0 + 0x98);
    if (t1 != 0) { t2 = *G<u8>(t1 + 0x1d); }
    t3 = (((t1 == 0) || (((t1 != 0) ? t2 : t1) == 5)) ? 0 : ((t1 != 0) ? t2 : t1));
    return (((t1 != 0) && (((t1 != 0) ? t2 : t1) != 5)) ? 1 : t3);
}

// 0x410068: machine-generated draft
GFUNC(0x410068, u32, sub_410068, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u8>(0x54cc40);
    r1 = t1;
    if (t1 == 0) {
        t2 = *G<u32>(r0 + 0x28);
        r0 = ((t2 != 0x40000000) ? 1 : t2);
        if (t2 != 0x40000000) goto L_41008c;
    }
    r0 = 0;
L_41008c:
    return r0;
}

// 0x410094: machine-generated draft
// not decompiled yet: sub_301214, sub_301288
GFUNC(0x410094, u32, sub_410094, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t3{}, t4{}, t5{}, t6{}, t7{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = (u32)sub_301288(fr + 0, r0 + 0x105c, 0, r3);
    t3 = *G<u32>(*G<u32>(r0 + 0x109c) + 0x18);
    r1 = t3;
    r4 = r0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = r0 + 0x1000;
    if (t3 == 0) {
        t4 = *G<u32>(r4 + 0x10a0);
        t5 = *G<u32>(r4 + 0x10a4);
        r4 = r4 + 0x10a0;
        r1 = t4;
        r2 = t5;
        if (t4 == t5) {
            t6 = *G<u8>(r0 + 0x8c);
            r0 = t6;
            r4 = ((t6 != 0) ? 1 : r4);
            if (t6 != 0) goto L_4100ec;
        }
    }
    r4 = 0;
L_4100ec:
    *G<u32>(fr + 0) = 0x4cfcb4;
    t7 = (u32)sub_301214(fr + 0);
    return r4;
}

// 0x41010c: machine-generated draft
// not decompiled yet: sub_301214, sub_301278, sub_301288
GFUNC(0x41010c, u32, sub_41010C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t12{}, t4{}, t5{}, t6{}, t7{}, t8{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = (u32)sub_301288(fr + 0, r0 + 0x105c, 0, r3);
    t4 = fcall(*G<u32>(*G<u32>(r0) + 0x44), fr + 0x18, r0);
    t5 = *G<u32>(fr + 0x18);
    t6 = *G<u32>(fr + 0x1c);
    t7 = *G<u32>(fr + 0x20);
    *G<u32>(fr + 0xc) = t5;
    *G<u32>(fr + 0x10) = t6;
    *G<u32>(fr + 0x14) = t7;
    t8 = (u32)sub_301278(fr + 0xc);
    r5 = r1;
    r4 = r0;
    r2 = t7;
    r3 = fr + 0xc;
    r14 = 0;
    r1 = t6;
    r0 = 0x4cfcb4;
    if (t8 != 0) {
        *G<u32>(r5) = *G<u32>(0x1094 + r4);
        *G<u32>(fr + 0) = r0;
        t10 = (u32)sub_301214(fr + 0);
        return 1;
    }
    *G<u32>(fr + 0) = r0;
    t12 = (u32)sub_301214(fr + 0);
    return 0;
}

// 0x4101a8: machine-generated draft
// not decompiled yet: sub_301214, sub_301288
GFUNC(0x4101a8, u32, sub_4101A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t5{}, t6{}, t7{}, t8{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = (u32)sub_301288(fr + 0, r0 + 0x105c, 0, r3);
    t2 = *G<u8>(r0 + 0x108e);
    r1 = r0 + 0x1000;
    r4 = r0;
    r2 = t2;
    r3 = 0;
    r14 = 0;
    r0 = 0x4cfcb4;
    if (t2 != 0) {
        *G<u32>(fr + 0) = r0;
        t3 = (u32)sub_301214(fr + 0);
        return 0;
    }
    t5 = *G<u32>(r1 + 0x9c);
    t6 = *G<u32>(t5 + 0x18);
    t7 = *G<u32>(t5 + 0x1c);
    *G<u32>(fr + 0) = r0;
    t8 = (u32)sub_301214(fr + 0);
    return t7 - t6;
}

// 0x41021c: machine-generated draft
// not decompiled yet: sub_2A5208, sub_2FF77C, sub_301214, sub_301278, sub_301288, sub_305CD0, sub_31F33C, sub_4114EC
GFUNC(0x41021c, u32, sub_41021C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t21{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(80);   // 80 bytes of locals
    t1 = (u32)sub_301288(fr + 0xc, r0 + 0x105c, 0, r3);
    t4 = fcall(*G<u32>(*G<u32>(r0) + 0x44), fr + 0, r0);
    t5 = *G<u32>(fr + 0);
    t6 = *G<u32>(fr + 4);
    t7 = *G<u32>(fr + 8);
    *G<u32>(fr + 0x18) = t5;
    *G<u32>(fr + 0x1c) = t6;
    *G<u32>(fr + 0x20) = t7;
    t8 = (u32)sub_301278(fr + 0x18);
    r8 = r1;
    r5 = r0;
    r7 = r2;
    r3 = fr + 0x18;
    r14 = 0;
    r4 = 0x4cfcb4;
    r1 = t6;
    r0 = t8;
    r2 = t7;
    if (t8 != 0) {
        *G<u32>(fr + 0x28) = 0;
        *G<u32>(fr + 0) = fr + 0x28;
        t9 = (u32)sub_4114EC(r5 + 0x38, r8, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
        t10 = xr.r1;
        r10 = 0;
        r0 = t9 >> 0x1f;
        r3 = 0;
        r2 = 0;
        r1 = t10;
        r14 = 0;
        if ((t9 >> 0x1f) == 0) {
            t11 = *G<u32>(fr + 0x28);
            r0 = t11;
            r6 = t11 + 1;
            if ((t11 + 1) <= 0x1000) goto L_4102c8;
        }
    }
    *G<u32>(fr + 0xc) = r4;
    t12 = (u32)sub_301214(fr + 0xc);
    return 0;
L_4102c8:
    t14 = (u32)sub_2FF77C(r6, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t15 = (u32)sub_31F33C(t14, r6);
    *G<u32>(fr + 0) = r10;
    t16 = (u32)sub_4114EC(r5 + 0x38, r8, t14, r6, 0.0f, 0.0f, *G<u32>(fr + 0));
    t17 = xr.r1;
    r0 = t16 >> 0x1f;
    r1 = t17;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r9 = t14;
    r5 = (t16 >> 0x1f) ^ 1;
    if (((t16 >> 0x1f) ^ 1) != 0) {
        t18 = (u32)sub_2A5208(r7, r9, r2, r3, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r0 = t18;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t19 = (u32)sub_305CD0(r9, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0xc) = r4;
    t21 = (u32)sub_301214(fr + 0xc);
    return r5;
}

// 0x410330: machine-generated draft
// not decompiled yet: sub_301214, sub_301288
GFUNC(0x410330, u32, sub_410330, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = (u32)sub_301288(fr + 0, r0 + 0x105c, 0, r3);
    t2 = (u32)(s32)*G<s8>(0x108e + r0);
    *G<u32>(fr + 0) = 0x4cfcb4;
    t3 = (u32)sub_301214(fr + 0);
    return t2;
}

// 0x410378: machine-generated draft
// not decompiled yet: sub_2A7838, sub_301214, sub_301278, sub_301288
GFUNC(0x410378, u32, sub_410378, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t14{}, t2{}, t3{}, t4{}, t8{};
    float t11{}, t12{}, t13{}, t5{}, t6{}, t7{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = (u32)sub_301288(fr + 0x18, r1 + 0x105c, 0, r3);
    t2 = (u32)sub_301278(r1 + 0x1050);
    r4 = 0x4cfcb4;
    r5 = r0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = r1 + 0x1000;
    r1 = 0;
    if (t2 != 0) {
        t3 = *G<u8>(r0 + 0x90);
        r0 = t3;
        if (t3 == 0) goto L_410400;
        *G<u32>(fr + 0x10) = 0x10001;
        t4 = (u32)sub_2A7838(fr + 4, fr + 0x10);
        r0 = t4;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_410414;
    }
    t5 = *G<float>(r0 + 0x50);
    t6 = *G<float>(r0 + 0x54);
    t7 = *G<float>(r0 + 0x58);
    *G<u32>(fr + 0x18) = r4;
    t8 = (u32)sub_301214(fr + 0x18);
    *G<float>(r5) = t5;
    *G<float>(r5 + 4) = t6;
    *G<float>(r5 + 8) = t7;
    return t8;
L_410400:
    *G<u32>(fr + 0x14) = 0x80010001;
    t10 = (u32)sub_2A7838(fr + 4, fr + 0x14);
    r0 = t10;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_410414:
    t11 = *G<float>(fr + 4);
    t12 = *G<float>(fr + 8);
    t13 = *G<float>(fr + 0xc);
    *G<u32>(fr + 0x18) = r4;
    t14 = (u32)sub_301214(fr + 0x18);
    *G<float>(r5) = t11;
    *G<float>(r5 + 4) = t12;
    *G<float>(r5 + 8) = t13;
    return t14;
}

// 0x410444: machine-generated draft
GFUNC(0x410444, u32, sub_410444, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 1;
}

// 0x41044c: machine-generated draft
GFUNC(0x41044c, u32, sub_41044C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = *G<u16>(*G<u32>(r0 + 0x14) + 0x18);
    return ((t2 != 0x40) ? 0 : ((t2 == 0x40) ? 1 : t2));
}

// 0x410468: machine-generated draft
GFUNC(0x410468, u32, sub_410468, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u16>(r0 + 0x18);
    t2 = (((t1 != 0x10) && (t1 != 0x20)) ? 0 : (((t1 == 0x10) || (t1 == 0x20)) ? 1 : t1));
    return t2;
}

// 0x410480: machine-generated draft
GFUNC(0x410480, u32, sub_410480, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 1;
}

// 0x410488: machine-generated draft
// not decompiled yet: sub_2998EC, sub_29A29C, sub_29A2E0, sub_29A358, sub_2A215C, sub_2A74F4, sub_2A754C, sub_2FF77C, sub_305CD0
GFUNC(0x410488, u32, sub_410488, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t100{}, t101{}, t102{}, t103{}, t104{}, t108{}, t109{}, t110{}, t111{}, t112{}, t115{}, t117{}, t118{}, t119{}, t12{}, t13{}, t14{}, t15{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t35{}, t36{}, t37{}, t4{}, t40{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t64{}, t65{}, t66{}, t69{}, t7{}, t71{}, t72{}, t73{}, t74{}, t75{}, t79{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t89{}, t9{}, t91{}, t92{}, t93{}, t96{}, t97{}, t98{}, t99{};
    float t120{}, t121{}, t122{}, t123{}, t124{}, t125{}, t126{}, t127{};
    bool cnd_4104e0{};
    const Frame fr(80);   // 80 bytes of locals
    t1 = *G<u32>(r1 + 0x18);
    t2 = *G<u32>(t1);
    r6 = r0;
    r5 = 0;
    r9 = r1;
    r10 = 0;
    r11 = 0;
    r8 = t2;
    r0 = t1;
L_4104ac:
    t3 = *G<u32>(r9 + 0x18);
    r0 = ((r8 == t3) ? 0 : ((r8 != t3) ? 1 : t3)) & ~r5;
    if ((((r8 == t3) ? 0 : ((r8 != t3) ? 1 : t3)) & ~r5) != 0) {
        t4 = (u32)sub_2998EC(r8 + 8, 0, r2, 0, f0, f1, 0, 0, f2, f3);
        r0 = t4;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((t4 & 2) != 0) {
            t5 = *G<u32>(r6 + 0x18);
            t6 = *G<u32>(t5);
            r0 = t5;
            r4 = t6;
        L_4104e0:
            t7 = *G<u32>(r6 + 0x18);
            cnd_4104e0 = (((r4 == t7) ? 0 : ((r4 != t7) ? 1 : r1)) & ~r5) == 0;
            r0 = ((r4 == t7) ? 0 : ((r4 != t7) ? 1 : r1)) & ~r5;
            r1 = ((r4 == t7) ? 0 : ((r4 != t7) ? 1 : r1));
            if (!(cnd_4104e0)) {
                t8 = (u32)sub_2A215C(fr + 0x18, r4 + 8, r2, r3, f0, f1, 0, 0, f2, f3);
                t9 = (u32)sub_2A215C(fr + 0x20, r8 + 8, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                t10 = *G<u32>(fr + 0x1c);
                t12 = (u32)sub_2A754C(t10, *G<u32>(fr + 0x24), 0, 0);
                t13 = (u32)sub_2A74F4(fr + 0x20, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                t14 = (u32)sub_2A74F4(fr + 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                t15 = *G<u32>(r4);
                r1 = 0;
                r0 = t14;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r7 = t12;
                r4 = t15;
                r5 = ((t12 != 0) ? 1 : r5);
                goto L_4104e0;
            }
            r10 = r10 + 1;
        }
        r8 = *G<u32>(r8);
        goto L_4104ac;
    }
    if (r10 != 0) {
        *G<u32>(fr + 0) = r11;
        *G<u32>(fr + 4) = r11;
        *G<u32>(fr + 8) = r11;
        *G<u32>(fr + 0xc) = r11;
        *G<u32>(fr + 0x10) = r11;
        *G<u32>(fr + 0x14) = r11;
        t17 = (u32)sub_29A2E0(fr + 0, 1, r2, r3, f0, f1, 0, 0, f2, f3);
        t18 = *G<u32>(fr + 8);
        *G<u32>(fr + 0x10) = t18;
        *G<u32>(fr + 8) = t18 + 0x70;
        *G<u32>(t18) = t18;
        t19 = *G<u32>(fr + 0x10);
        *G<u32>(t19 + 4) = t19;
        if (r5 != 0) { t20 = *G<u32>(r9 + 0x18); }
        if (r5 != 0) { t21 = *G<u32>(((r5 != 0) ? t20 : t19)); }
        r0 = ((r5 != 0) ? t20 : t19);
        r1 = t18 + 0x70;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = ((r5 != 0) ? t21 : r4);
        if (r5 != 0) {
        L_4105ac:
            t22 = *G<u32>(r9 + 0x18);
            r0 = t22;
            if (r4 != t22) {
                t23 = (u32)sub_2998EC(r4 + 8, 0, r2, 0, f0, f1, 0, 0, f2, f3);
                r0 = t23;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if ((t23 & 2) == 0) {
                    t24 = *G<u32>(fr + 4);
                    t25 = *G<u32>(fr + 0x10);
                    r0 = t24;
                    r6 = t25;
                    r8 = r4 + 8;
                    if (t24 != 0) {
                        t26 = *G<u32>(r0);
                        *G<u32>(fr + 4) = t26;
                        r5 = r0;
                        r0 = t26;
                    } else {
                        t27 = *G<u32>(fr + 8);
                        t28 = *G<u32>(fr + 0xc);
                        r0 = t27;
                        r1 = t28;
                        if (t27 == t28) {
                            t29 = *G<u32>(fr + 0);
                            r0 = t29;
                            r5 = ((t29 == 0) ? 0x20 : r5);
                            if (t29 != 0) {
                                t30 = *G<u32>(r0 + 4);
                                t31 = (((t30 + 0x20) > ((t30 + (t30 >> 1)) + (t30 >> 3))) ? (t30 + 0x20) : ((t30 + (t30 >> 1)) + (t30 >> 3)));
                                r0 = t30 + 0x20;
                                r1 = t30 + (t30 >> 1);
                                r5 = t31;
                            }
                            t32 = (u32)sub_2FF77C(0xc, 0, r2, r3, f0, f1, 0, 0, f2, f3);
                            t33 = (u32)sub_2FF77C(((r5 << 3) - r5) << 4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                            *G<u32>(t32 + 8) = t33;
                            *G<u32>(t32) = *G<u32>(fr + 0);
                            *G<u32>(t32 + 4) = r5;
                            *G<u32>(fr + 0) = t32;
                            t35 = *G<u32>(t32 + 8);
                            *G<u32>(fr + 8) = t35;
                            *G<u32>(fr + 0xc) = t35 + (((r5 << 3) - r5) << 4);
                            r0 = t35 + (((r5 << 3) - r5) << 4);
                            r1 = t35;
                            r2 = 0;
                            r3 = 0;
                            r14 = 0;
                            r7 = t32;
                        }
                        t36 = *G<u32>(fr + 8);
                        *G<u32>(fr + 8) = t36 + 0x70;
                        r0 = t36 + 0x70;
                        r5 = t36;
                    }
                    if ((r5 + 8) != 0) { t37 = (u32)sub_29A358(r5 + 8, (((r5 + 8) != 0) ? r8 : r1), r2, r3, f0, f1, 0, 0, f2, f3); }
                    *G<u32>(r5) = r6;
                    *G<u32>(r5 + 4) = *G<u32>(r6 + 4);
                    *G<u32>(*G<u32>(r6 + 4)) = r5;
                    *G<u32>(r6 + 4) = r5;
                    t40 = *G<u32>(fr + 0x14);
                    *G<u32>(fr + 0x14) = t40 + 1;
                    r0 = t40 + 1;
                    r1 = (((r5 + 8) != 0) ? r8 : r1);
                }
                r4 = *G<u32>(r4);
                goto L_4105ac;
            }
        }
        t42 = *G<u32>(r9 + 0x18);
        t43 = *G<u32>(t42);
        r0 = t42;
        r4 = t43;
    L_4106b0:
        t44 = *G<u32>(r9 + 0x18);
        r0 = t44;
        if (r4 != t44) {
            t45 = (u32)sub_2998EC(r4 + 8, 0, r2, 0, f0, f1, 0, 0, f2, f3);
            r0 = t45;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if ((t45 & 2) == 0) goto L_4107ec;
            t46 = *G<u32>(fr + 4);
            t47 = *G<u32>(fr + 0x10);
            r0 = t46;
            r6 = t47;
            r8 = r4 + 8;
            if (t46 == 0) goto L_41073c;
            t48 = *G<u32>(r0);
            *G<u32>(fr + 4) = t48;
            r5 = r0;
            r0 = t48;
            goto L_4107bc;
        }
        r0 = fr + 0;
        r5 = r9 + 8;
        if ((r9 + 8) == (fr + 0)) goto L_410924;
        t49 = *G<u32>(r5 + 0x10);
        t50 = *G<u32>(fr + 0x10);
        t51 = *G<u32>(t49);
        t52 = *G<u32>(t50);
        r6 = t49;
        r0 = t50;
        r4 = t51;
        r7 = t52;
        r8 = t50;
    L_410718:
        if ((r4 == r6) || (r7 == r8)) goto L_4107f4;
        t53 = (u32)sub_29A29C(r4 + 8, r7 + 8, r2, r3, f0, f1, 0, 0, f2, f3);
        t54 = *G<u32>(r4);
        t55 = *G<u32>(r7);
        r1 = 0;
        r0 = t53;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t54;
        r7 = t55;
        goto L_410718;
    L_41073c:
        t56 = *G<u32>(fr + 8);
        t57 = *G<u32>(fr + 0xc);
        r0 = t56;
        r1 = t57;
        if (t56 == t57) {
            t58 = *G<u32>(fr + 0);
            r0 = t58;
            r5 = ((t58 == 0) ? 0x20 : r5);
            if (t58 != 0) {
                t59 = *G<u32>(r0 + 4);
                t60 = (((t59 + 0x20) > ((t59 + (t59 >> 1)) + (t59 >> 3))) ? (t59 + 0x20) : ((t59 + (t59 >> 1)) + (t59 >> 3)));
                r0 = t59 + 0x20;
                r1 = t59 + (t59 >> 1);
                r5 = t60;
            }
            t61 = (u32)sub_2FF77C(0xc, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t62 = (u32)sub_2FF77C(((r5 << 3) - r5) << 4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            *G<u32>(t61 + 8) = t62;
            *G<u32>(t61) = *G<u32>(fr + 0);
            *G<u32>(t61 + 4) = r5;
            *G<u32>(fr + 0) = t61;
            t64 = *G<u32>(t61 + 8);
            *G<u32>(fr + 8) = t64;
            *G<u32>(fr + 0xc) = t64 + (((r5 << 3) - r5) << 4);
            r0 = t64 + (((r5 << 3) - r5) << 4);
            r1 = t64;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r7 = t61;
        }
        t65 = *G<u32>(fr + 8);
        *G<u32>(fr + 8) = t65 + 0x70;
        r0 = t65 + 0x70;
        r5 = t65;
    L_4107bc:
        if ((r5 + 8) != 0) { t66 = (u32)sub_29A358(r5 + 8, (((r5 + 8) != 0) ? r8 : r1), r2, r3, f0, f1, 0, 0, f2, f3); }
        *G<u32>(r5) = r6;
        *G<u32>(r5 + 4) = *G<u32>(r6 + 4);
        *G<u32>(*G<u32>(r6 + 4)) = r5;
        *G<u32>(r6 + 4) = r5;
        t69 = *G<u32>(fr + 0x14);
        *G<u32>(fr + 0x14) = t69 + 1;
        r0 = t69 + 1;
        r1 = (((r5 + 8) != 0) ? r8 : r1);
    L_4107ec:
        r4 = *G<u32>(r4);
        goto L_4106b0;
    L_4107f4:
        if (r7 == r8) {
        L_4107fc:
            if (r4 == r6) goto L_410924;
            t71 = *G<u32>(r5 + 0x10);
            r7 = t71;
            if (r4 != t71) {
                t72 = *G<u32>(r4 + 4);
                t73 = *G<u32>(r4);
                *G<u32>(t72) = t73;
                t74 = *G<u32>(r4);
                t75 = *G<u32>(r4 + 4);
                *G<u32>(t74 + 4) = t75;
                *G<u32>(r5 + 0x14) = *G<u32>(r5 + 0x14) - 1;
                t79 = vcallx(r4 + 8, 0, *G<u32>(*G<u32>(r4 + 8)), t75, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20));
                t123 = xr.s3;
                t122 = xr.s2;
                t121 = xr.s1;
                t120 = xr.s0;
                t80 = *G<u32>(r5 + 4);
                *G<u32>(r4) = t80;
                *G<u32>(r5 + 4) = r4;
                r2 = 0;
                r7 = t73;
                r0 = t80;
                r1 = 0;
                r3 = 0;
                r14 = 0;
                f0 = t120;
                f1 = t121;
                f2 = t122;
                f3 = t123;
            }
            r4 = r7;
            goto L_4107fc;
        }
    L_410854:
        t81 = *G<u32>(r5 + 4);
        if (t81 != 0) { t82 = *G<u32>(t81); }
        if (t81 != 0) { *G<u32>(r5 + 4) = ((t81 != 0) ? t82 : r1); }
        r4 = t81;
        r10 = r7 + 8;
        r1 = ((t81 != 0) ? t82 : r1);
        if (t81 == 0) {
            t83 = *G<u32>(r5 + 8);
            t84 = *G<u32>(r5 + 0xc);
            r0 = t83;
            r1 = t84;
            if (t83 == t84) {
                t85 = *G<u32>(r5);
                r0 = t85;
                r4 = ((t85 == 0) ? 0x20 : r4);
                if (t85 != 0) {
                    t86 = *G<u32>(r0 + 4);
                    t87 = (((t86 + 0x20) > ((t86 + (t86 >> 1)) + (t86 >> 3))) ? (t86 + 0x20) : ((t86 + (t86 >> 1)) + (t86 >> 3)));
                    r0 = t86 + 0x20;
                    r1 = t86 + (t86 >> 1);
                    r4 = t87;
                }
                t88 = (u32)sub_2FF77C(0xc, 0, r2, r3, f0, f1, 0, 0, f2, f3);
                t89 = (u32)sub_2FF77C(((r4 << 3) - r4) << 4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                *G<u32>(t88 + 8) = t89;
                *G<u32>(t88) = *G<u32>(r5);
                *G<u32>(t88 + 4) = r4;
                *G<u32>(r5) = t88;
                t91 = *G<u32>(t88 + 8);
                *G<u32>(r5 + 8) = t91;
                *G<u32>(r5 + 0xc) = t91 + (((r4 << 3) - r4) << 4);
                r0 = t91;
                r1 = (r4 << 3) - r4;
                r2 = t91 + (((r4 << 3) - r4) << 4);
                r3 = 0;
                r14 = 0;
                r9 = t88;
            }
            t92 = *G<u32>(r5 + 8);
            *G<u32>(r5 + 8) = t92 + 0x70;
            r4 = t92;
            r0 = t92 + 0x70;
        }
        if ((r4 + 8) != 0) { t93 = (u32)sub_29A358(r4 + 8, (((r4 + 8) != 0) ? r10 : r1), r2, r3, f0, f1, 0, 0, f2, f3); }
        *G<u32>(r4) = r6;
        *G<u32>(r4 + 4) = *G<u32>(r6 + 4);
        *G<u32>(*G<u32>(r6 + 4)) = r4;
        *G<u32>(r6 + 4) = r4;
        t96 = *G<u32>(r5 + 0x14);
        *G<u32>(r5 + 0x14) = t96 + 1;
        t97 = *G<u32>(r7);
        r0 = t96;
        r1 = t96 + 1;
        r7 = t97;
        if (t97 != r8) goto L_410854;
    L_410924:
        t98 = *G<u32>(fr + 0x10);
        if (t98 != 0) { t99 = *G<u32>(t98); }
        r0 = t98;
        r5 = ((t98 != 0) ? t99 : r5);
        r4 = ((t98 != 0) ? t98 : r4);
        if (t98 != 0) {
        L_410938:
            if (r5 != r4) {
                t100 = *G<u32>(fr + 0x10);
                r6 = t100;
                if (r5 != t100) {
                    t101 = *G<u32>(r5 + 4);
                    t102 = *G<u32>(r5);
                    *G<u32>(t101) = t102;
                    t103 = *G<u32>(r5);
                    t104 = *G<u32>(r5 + 4);
                    *G<u32>(t103 + 4) = t104;
                    *G<u32>(fr + 0x14) = *G<u32>(fr + 0x14) - 1;
                    t108 = vcallx(r5 + 8, 0, *G<u32>(*G<u32>(r5 + 8)), t104, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20));
                    t127 = xr.s3;
                    t126 = xr.s2;
                    t125 = xr.s1;
                    t124 = xr.s0;
                    t109 = *G<u32>(fr + 4);
                    *G<u32>(r5) = t109;
                    *G<u32>(fr + 4) = r5;
                    r2 = 0;
                    r6 = t102;
                    r0 = t109;
                    r1 = 0;
                    r3 = 0;
                    r14 = 0;
                    f0 = t124;
                    f1 = t125;
                    f2 = t126;
                    f3 = t127;
                }
                r5 = r6;
                goto L_410938;
            }
            t110 = *G<u32>(fr + 0x10);
            t111 = *G<u32>(fr + 4);
            *G<u32>(t110) = t111;
            *G<u32>(fr + 4) = t110;
            t112 = *G<u32>(fr + 0);
            r0 = t112;
            r1 = t111;
            if (t112 != 0) {
            L_4109ac:
                *G<u32>(fr + 0) = *G<u32>(r0);
                t115 = (u32)sub_305CD0(*G<u32>(r0 + 8), 0, r2, r3, f0, f1, 0, 0, f2, f3);
                t117 = (u32)sub_305CD0(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                t118 = xr.r1;
                t119 = *G<u32>(fr + 0);
                r4 = r0;
                r1 = t118;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r0 = t119;
                if (t119 != 0) goto L_4109ac;
            }
            *G<u32>(fr + 4) = r11;
            *G<u32>(fr + 8) = r11;
            *G<u32>(fr + 0xc) = r11;
        }
    }
    return r0;
}

// 0x4109ec: machine-generated draft
GFUNC(0x4109ec, u32, sub_4109EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 2;
}

// 0x4109f4: machine-generated draft
// not decompiled yet: sub_2A5078
GFUNC(0x4109f4, u32, sub_4109F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = (u32)sub_2A5078(r0 + 0xc);
    t2 = *G<u32>(r0 + 0x20);
    r4 = r0;
    r1 = t2;
    r14 = 0;
    r0 = t1;
    if (t1 >= t2) {
        t3 = (u32)sub_2A5078(r4 + 0xc);
        t4 = *G<u32>(r4 + 0x24);
        r0 = ((t3 <= t4) ? 1 : t3);
        r1 = t4;
        r14 = 0;
        if (t3 <= t4) goto L_410a2c;
    }
    r0 = 0;
L_410a2c:
    return r0;
}

// 0x410a30: machine-generated draft
EXTRA_RESULTS(0x410a30, 2)
GFUNC(0x410a30, u32, sub_410A30, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_410a50{};
    t1 = *G<u32>(r0 + 0x30);
    t2 = *G<u32>(t1 + 4);
    r5 = t1;
    r12 = t1;
    r3 = t2;
    if (t2 != 0) {
        t3 = *G<u32>(r1 + 8);
        t4 = *G<u16>(r1 + 6);
        r7 = t3;
        r6 = t4;
    L_410a50:
        t5 = *G<u16>(r3 + 0x16);
        t6 = *G<u32>(r3 + 0x18);
        t7 = t6;
        t8 = r7;
        t9 = ((t5 >= r6) ? 0 : 1);
        if ((((s64)(s32)t7 - (s32)t8 - t9) < 0)) { t10 = *G<u32>(r3 + 0xc); }
        if ((((s64)(s32)t7 - (s32)t8 - t9) >= 0)) { t11 = *G<u32>(((((s64)(s32)t7 - (s32)t8 - t9) < 0) ? t10 : r3) + 8); }
        cnd_410a50 = ((((s64)(s32)t7 - (s32)t8 - t9) >= 0) ? t11 : ((((s64)(s32)t7 - (s32)t8 - t9) < 0) ? t10 : r3)) != 0;
        r4 = (t7 - t8) - t9;
        r8 = t6;
        r12 = ((((s64)(s32)t7 - (s32)t8 - t9) >= 0) ? ((((s64)(s32)t7 - (s32)t8 - t9) < 0) ? t10 : r3) : r12);
        r3 = ((((s64)(s32)t7 - (s32)t8 - t9) >= 0) ? t11 : ((((s64)(s32)t7 - (s32)t8 - t9) < 0) ? t10 : r3));
        if (cnd_410a50) goto L_410a50;
    }
    if (r12 != r5) {
        t12 = *G<u32>(r1 + 8);
        t13 = *G<u16>(r1 + 6);
        t14 = *G<u16>(r12 + 0x16);
        t15 = *G<u32>(r12 + 0x18);
        t16 = t12;
        t17 = t15;
        t18 = ((t13 >= t14) ? 0 : 1);
        r4 = t12;
        r6 = t13;
        r1 = (t16 - t17) - t18;
        r3 = t15;
        r5 = ((((s64)(s32)t16 - (s32)t17 - t18) >= 0) ? r12 : r5);
    }
    t19 = *G<u32>(r0 + 0x30);
    if (r5 != t19) { t20 = *G<u16>(r5 + 0x30); }
    if (r5 != t19) { *G<u16>(r2) = ((r5 != t19) ? t20 : t19); }
    return (xr.r1 = r1, ((r5 == t19) ? 0 : ((r5 != t19) ? 1 : ((r5 != t19) ? t20 : t19))));
}

// 0x410ab8: machine-generated draft
// not decompiled yet: sub_2A6FD8
GFUNC(0x410ab8, u32, sub_410AB8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_410ad8{}, cnd_410b10{};
    const Frame fr(24);   // 24 bytes of locals
    *G<u32>(fr + 0) = r0;
    *G<u32>(fr + 4) = r1;
    *G<u32>(fr + 8) = r2;
    t1 = *G<u32>(r0 + 0x14);
    t2 = *G<u16>(fr + 4);
    t3 = *G<u32>(t1 + 4);
    r5 = r0;
    r1 = t1;
    r12 = t2;
    r3 = t1;
    r0 = t3;
    if (t3 != 0) {
    L_410ad8:
        t4 = *G<u16>(r0 + 0x10);
        if (t4 >= r12) { t5 = *G<u32>(r0 + 8); }
        if (t4 < r12) { t6 = *G<u32>(((t4 >= r12) ? t5 : r0) + 0xc); }
        cnd_410ad8 = ((t4 < r12) ? t6 : ((t4 >= r12) ? t5 : r0)) != 0;
        r4 = t4;
        r3 = ((t4 >= r12) ? r0 : r3);
        r0 = ((t4 < r12) ? t6 : ((t4 >= r12) ? t5 : r0));
        if (cnd_410ad8) goto L_410ad8;
    }
    r0 = r3;
    if (r3 != r1) {
        t7 = *G<u16>(r0 + 0x10);
        r3 = t7;
        if (t7 <= r12) goto L_410b10;
    }
    r0 = r1;
L_410b10:
    t8 = *G<u32>(r5 + 0x14);
    cnd_410b10 = r0 == t8;
    r1 = t8;
    r0 = ((r0 == t8) ? 0 : r0);
    if (!(cnd_410b10)) {
        t9 = (u32)sub_2A6FD8(r2, r0 + 0x14);
        r1 = 0;
        r0 = 1;
        r2 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x410b38: machine-generated draft
// not decompiled yet: sub_2A759C
GFUNC(0x410b38, u32, sub_410B38, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_2A759C(r0, 0x410b40, r2, r3);
}

// 0x410b68: machine-generated draft
// not decompiled yet: sub_294224, sub_29F054, sub_2A51B4, sub_2A7440, sub_2FF778
GFUNC(0x410b68, u32, sub_410B68, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = (u32)sub_2FF778(0x10, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    r5 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = ((t1 == 0) ? 0 : r4);
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_294224(r0);
        *G<u32>(t2) = 0x4cf270;
        t3 = (u32)sub_2A51B4(t2 + 4, 0x4cf270, r2, r3);
        *G<u32>(t3 - 4) = 0x4ce8d4;
        t4 = (u32)sub_29F054(t3, 0x410be4, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(t3 + 8) = 2;
        r1 = 0;
        r14 = 0;
        r0 = 2;
        r2 = 0;
        r3 = 0;
        r4 = t3 - 4;
    }
    t5 = (u32)sub_2A7440(r4 + 4, r5 + 4, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(r4 + 0xc) = *G<u32>(r5 + 0xc);
    return r4;
}

// 0x410be8: machine-generated draft
// not decompiled yet: sub_294F10, sub_2A2110
GFUNC(0x410be8, u32, sub_410BE8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_294F10(r1, r0 + 4, r2, r3, f0, f1, 0, 0, f2, f3);
    return sub_2A2110(r1, r0 + 0xc, 4, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x410c20: machine-generated draft
// not decompiled yet: sub_2FF778, sub_3642D8
GFUNC(0x410c20, u32, sub_410C20, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{};
    t1 = (u32)sub_2FF778(0x5c, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 != 0) {
        return sub_3642D8(r0, r4, r2, r3);
    }
    return r0;
}

// 0x410c48: machine-generated draft
GFUNC(0x410c48, u32, sub_410C48, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)(s32)*G<s8>(r0 + 0x13c);
    return t1;
}

// 0x410c54: machine-generated draft
// not decompiled yet: sub_2FF778, sub_36ACA8
GFUNC(0x410c54, u32, sub_410C54, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{};
    t1 = (u32)sub_2FF778(0x5c, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 != 0) {
        return sub_36ACA8(r0, r4, r2, r3);
    }
    return r0;
}

// 0x410c7c: machine-generated draft
// not decompiled yet: sub_2A1F90
GFUNC(0x410c7c, u32, sub_410C7C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    bool cnd_410cc0{};
    t1 = *G<u32>(r0 + 0xc);
    t3 = (u32)sub_2A1F90(r1, 1 + ((t1 - *G<u32>(r0 + 8)) << 1), r2, r3, f0, f1, 0, 0, f2, f3);
    t4 = *G<u32>(r0 + 0xc);
    t5 = *G<u32>(r0 + 8);
    r4 = r0;
    r5 = r1;
    r2 = 0;
    r3 = 2;
    r14 = 0;
    r0 = 0;
    r1 = t4 - t5;
    if ((t4 - t5) > 0) {
    L_410cc0:
        t7 = *G<u8>(*G<u32>(r4 + 8) + r0);
        t8 = *G<u32>(r5 + 4);
        t9 = ((((t7 & 0xf0) >> 4) <= 9) ? (((t7 & 0xf0) >> 4) + 0x30) : ((t7 & 0xf0) >> 4));
        *G<u16>(t8 + (r0 << 2)) = ((((t7 & 0xf0) >> 4) > 9) ? (t9 + 0x57) : t9);
        t10 = *G<u32>(r5 + 4);
        t11 = (((t7 & 0xf) > 9) ? ((((t7 & 0xf) <= 9) ? ((t7 & 0xf) + 0x30) : (t7 & 0xf)) + 0x57) : (((t7 & 0xf) <= 9) ? ((t7 & 0xf) + 0x30) : (t7 & 0xf)));
        *G<u16>(t10 + (r3 + (r0 << 2))) = t11;
        t12 = *G<u32>(r4 + 0xc);
        t13 = *G<u32>(r4 + 8);
        cnd_410cc0 = (t12 - t13) > (r0 + 1);
        r1 = t12 - t13;
        r12 = r3 + (r0 << 2);
        r2 = t13;
        r0 = r0 + 1;
        if (cnd_410cc0) goto L_410cc0;
    }
    t14 = *G<u32>(r5 + 4);
    *G<u16>(t14 + (r0 << 2)) = 0;
    return t14 + (r0 << 2);
}

// 0x410d30: machine-generated draft
// not decompiled yet: sub_2A51B4, sub_2A74F4, sub_410C7C
GFUNC(0x410d30, u32, sub_410D30, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = *G<u32>(r0 + 8);
    t2 = *G<u32>(r0 + 0xc);
    r4 = r0;
    r1 = t2;
    r0 = t1;
    if (t2 != t1) {
        t3 = (u32)sub_2A51B4(fr + 0, r1, r2, r3);
        t4 = (u32)sub_410C7C(r4, fr + 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t5 = (u32)sub_2A74F4(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r0 = t5;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x410d6c: machine-generated draft
// not decompiled yet: sub_2A5688, sub_3216CC
GFUNC(0x410d6c, u32, sub_410D6C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r12{};
    u32 t1{}, t2{}, t4{};
    t1 = *G<u32>(r0 + 0xc);
    r12 = r1;
    r4 = r3 + r2;
    r1 = t1;
    if ((r3 + r2) > t1) {
        t2 = (u32)sub_2A5688(0, 0, 0xe0000019, 0, f0, f1, 0, 0, f2, f3);
        return 0;
    }
    t4 = (u32)sub_3216CC(r12, *G<u32>(r0 + 8) + r3, r2, r3);
    return 1;
}

// 0x410dd4: machine-generated draft
// not decompiled yet: sub_2FF23C
GFUNC(0x410dd4, u32, sub_410DD4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{}, t3{}, t5{};
    t1 = *G<u32>(r0 + 0xc);
    t2 = *G<u32>(r1 + 0xc);
    r2 = t1;
    r3 = t2;
    if (t1 == t2) {
        t3 = *G<u32>(r0 + 8);
        t5 = (u32)sub_2FF23C(*G<u32>(r1 + 8), t3, r2, t3);
        r3 = 0;
        r0 = ((t5 == 0) ? 1 : t5);
        r1 = 0;
        r2 = 0;
        r14 = 0;
        if (t5 == 0) goto L_410e08;
    }
    r0 = 0;
L_410e08:
    return r0;
}

// 0x410e0c: machine-generated draft
// not decompiled yet: sub_2A4C4C, sub_2A4FF0, sub_2A5018, sub_2A5030, sub_2A5078, sub_2A7540, sub_2A7644, sub_2A7BD4, sub_366D0C, sub_410F24
GFUNC(0x410e0c, u32, sub_410E0C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    u32 t10{}, t11{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t24{}, t25{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_410f54{};
    const Frame fr(60, 4);   // 56 bytes of locals, 1 stack arguments
    *G<u32>(fr + 56) = a4;
    r6 = *G<u32>(fr + 0x38);
    r5 = r0;
    r4 = r1;
    r7 = r3;
    if (r2 != 0) {
        if (r2 == 1) goto L_410f08;
        r0 = ((r2 != 2) ? 0 : r0);
        if (r2 == 2) {
            *G<u16>(fr + 0x1c) = *G<u16>(r4 + 0x30);
            *G<u8>(fr + 0x20) = *G<u8>(r4 + 0x38);
            t4 = (u32)sub_2A5078(r3);
            t5 = (u32)sub_2A5030(fr + 0, t4 + 3, 0, r3, f0, f1, 0, 0, f2, f3);
            t6 = (u32)sub_2A5078(r7);
            t7 = (u32)sub_2A5018(r7);
            t8 = (u32)sub_2A7BD4(fr + 0, t7, t6, 0xffffffff, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t9 = (u32)sub_2A7BD4(fr + 0, fr + 0x1c, 2, 0xffffffff, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t10 = (u32)sub_2A7BD4(fr + 0, fr + 0x20, 1, 0xffffffff, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t11 = *G<u32>(fr + 8);
            t13 = (u32)sub_410F24(r4, r6, t11, *G<u32>(fr + 0xc), 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t14 = (u32)sub_2A4FF0(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            r0 = t13;
            r1 = 0;
            r14 = 0;
            r2 = 0;
            r3 = 0;
            r5 = t6;
            r4 = t13;
        }
        return r0;
    }
    t15 = (u32)sub_2A7540(r4 + 0x40);
    t16 = (u32)sub_2A7644(r4 + 0x40);
    return sub_366D0C(r5 + 0x94, t16, t15, 0, f0);
L_410f08:
    t17 = (u32)sub_2A4C4C(r6);
    t18 = *G<u32>(t17 + 0x90);
    r1 = 0;
    r0 = ((t18 == 0) ? 0x9999 : t17);
    r3 = 0;
    r2 = 0;
    r6 = r4;
    r7 = 0x12345678;
    r5 = 0;
    r14 = 0;
    r12 = t18;
    r4 = 0;
    if (t18 != 0) {
        t19 = *G<u32>(r6 + 0x3c);
        if (t19 != 0) { t20 = *G<u32>(t19 + 0xc); }
        cnd_410f54 = (t19 != 0) && (((t19 != 0) ? t20 : r1) != 0);
        r0 = t19;
        r1 = ((t19 != 0) ? t20 : r1);
        if (!(cnd_410f54)) {
            r0 = ((r4 == 0) ? r7 : r0);
            if (r4 == 0) goto L_410fb0;
            if (r0 == 0) goto L_410fb8;
        }
        *G<u32>(fr + 0x18) = r4;
        *G<u32>(fr + 0x10) = r5;
        *G<u32>(fr + 0x14) = *G<u32>(r0 + 8);
        *G<u32>(fr + 0x1c) = *G<u32>(r0 + 0xc);
        t24 = *G<u32>(*G<u32>(r12) + 0x14);
        t25 = vcallx(r12, 5, fr + 0x10, fr + 0x18, 2, 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t25;
        r4 = t24;
        r14 = 0;
    }
L_410fb0:
    return r0;
L_410fb8:
    return vcall(r12, 4, r5, r4, 0);
}

// 0x410f24: machine-generated draft
// not decompiled yet: sub_2A4C4C
GFUNC(0x410f24, u32, sub_410F24, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t8{}, t9{};
    bool cnd_410f54{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)sub_2A4C4C(r1);
    t2 = *G<u32>(t1 + 0x90);
    r6 = r0;
    r7 = 0x12345678;
    r5 = r2;
    r4 = r3;
    r1 = 0;
    r14 = 0;
    r12 = t2;
    r0 = ((t2 == 0) ? 0x9999 : t1);
    if (t2 != 0) {
        t3 = *G<u32>(r6 + 0x3c);
        if (t3 != 0) { t4 = *G<u32>(t3 + 0xc); }
        cnd_410f54 = (t3 != 0) && (((t3 != 0) ? t4 : r1) != 0);
        r0 = t3;
        r1 = ((t3 != 0) ? t4 : r1);
        if (!(cnd_410f54)) {
            r0 = ((r4 == 0) ? r7 : r0);
            if (r4 == 0) goto L_410fb0;
            if (r0 == 0) goto L_410fb8;
        }
        *G<u32>(fr + 8) = r4;
        *G<u32>(fr + 0) = r5;
        *G<u32>(fr + 4) = *G<u32>(r0 + 8);
        *G<u32>(fr + 0xc) = *G<u32>(r0 + 0xc);
        t8 = *G<u32>(*G<u32>(r12) + 0x14);
        t9 = vcallx(r12, 5, fr + 0, fr + 8, 2, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t9;
        r4 = t8;
        r14 = 0;
    }
L_410fb0:
    return r0;
L_410fb8:
    return vcall(r12, 4, r5, r4, 0);
}

// 0x410fe0: machine-generated draft
// not decompiled yet: sub_410D30
GFUNC(0x410fe0, u32, sub_410FE0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(r0 + 8);
    r1 = t1;
    if (t1 != 0) {
        return sub_410D30(r0 + 0x30, 0, r2, r3);
    }
    return r0;
}

// 0x410ff8: machine-generated draft
// not decompiled yet: sub_29A29C, sub_29A358, sub_2FF77C, sub_301214, sub_301288
GFUNC(0x410ff8, u32, sub_410FF8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t29{}, t3{}, t30{}, t31{}, t34{}, t35{}, t36{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_410ff8{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = (u32)sub_301288(fr + 0, r0 + 0x54, 0, r3);
    cnd_410ff8 = r1 == (r0 + 0x84);
    r5 = r1;
    r4 = r0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r1 = 0;
    r0 = r0 + 0x84;
    if (!(cnd_410ff8)) {
        t2 = *G<u32>(r5 + 0x10);
        t3 = *G<u32>(r0 + 0x10);
        t4 = *G<u32>(t2);
        t5 = *G<u32>(t3);
        r6 = t2;
        r8 = t3;
        r4 = t4;
        r7 = t5;
        goto L_411048;
    L_411034:
        t6 = (u32)sub_29A29C(r4 + 8, r7 + 8, r2, r3, f0, f1, 0, 0, f2, f3);
        t7 = *G<u32>(r4);
        t8 = *G<u32>(r7);
        r1 = 0;
        r0 = t6;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t7;
        r7 = t8;
    L_411048:
        if ((r4 != r6) && (r7 != r8)) goto L_411034;
        if (r7 == r8) {
        L_41105c:
            if (r4 == r6) goto L_411184;
            t9 = *G<u32>(r5 + 0x10);
            r7 = t9;
            if (r4 != t9) {
                t10 = *G<u32>(r4 + 4);
                t11 = *G<u32>(r4);
                *G<u32>(t10) = t11;
                t12 = *G<u32>(r4);
                t13 = *G<u32>(r4 + 4);
                *G<u32>(t12 + 4) = t13;
                *G<u32>(r5 + 0x14) = *G<u32>(r5 + 0x14) - 1;
                t17 = vcall(r4 + 8, 0, *G<u32>(*G<u32>(r4 + 8)), t13, r3);
                t18 = *G<u32>(r5 + 4);
                *G<u32>(r4) = t18;
                *G<u32>(r5 + 4) = r4;
                r2 = 0;
                r7 = t11;
                r0 = t18;
                r1 = 0;
                r3 = 0;
                r14 = 0;
            }
            r4 = r7;
            goto L_41105c;
        }
    L_4110b4:
        t19 = *G<u32>(r5 + 4);
        if (t19 != 0) { t20 = *G<u32>(t19); }
        if (t19 != 0) { *G<u32>(r5 + 4) = ((t19 != 0) ? t20 : r1); }
        r4 = t19;
        r10 = r7 + 8;
        r1 = ((t19 != 0) ? t20 : r1);
        if (t19 == 0) {
            t21 = *G<u32>(r5 + 8);
            t22 = *G<u32>(r5 + 0xc);
            r0 = t21;
            r1 = t22;
            if (t21 == t22) {
                t23 = *G<u32>(r5);
                r0 = t23;
                r4 = ((t23 == 0) ? 0x20 : r4);
                if (t23 != 0) {
                    t24 = *G<u32>(r0 + 4);
                    t25 = (((t24 + 0x20) > ((t24 + (t24 >> 1)) + (t24 >> 3))) ? (t24 + 0x20) : ((t24 + (t24 >> 1)) + (t24 >> 3)));
                    r0 = t24 + 0x20;
                    r1 = t24 + (t24 >> 1);
                    r4 = t25;
                }
                t26 = (u32)sub_2FF77C(0xc, 0, r2, r3, f0, f1, 0, 0, f2, f3);
                t27 = (u32)sub_2FF77C(((r4 << 3) - r4) << 4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                *G<u32>(t26 + 8) = t27;
                *G<u32>(t26) = *G<u32>(r5);
                *G<u32>(t26 + 4) = r4;
                *G<u32>(r5) = t26;
                t29 = *G<u32>(t26 + 8);
                *G<u32>(r5 + 8) = t29;
                *G<u32>(r5 + 0xc) = t29 + (((r4 << 3) - r4) << 4);
                r0 = t29;
                r1 = (r4 << 3) - r4;
                r2 = t29 + (((r4 << 3) - r4) << 4);
                r3 = 0;
                r14 = 0;
                r9 = t26;
            }
            t30 = *G<u32>(r5 + 8);
            *G<u32>(r5 + 8) = t30 + 0x70;
            r4 = t30;
            r1 = t30 + 0x70;
        }
        if ((r4 + 8) != 0) { t31 = (u32)sub_29A358(r4 + 8, (((r4 + 8) != 0) ? r10 : r1), r2, r3, f0, f1, 0, 0, f2, f3); }
        *G<u32>(r4) = r6;
        *G<u32>(r4 + 4) = *G<u32>(r6 + 4);
        *G<u32>(*G<u32>(r6 + 4)) = r4;
        *G<u32>(r6 + 4) = r4;
        t34 = *G<u32>(r5 + 0x14);
        *G<u32>(r5 + 0x14) = t34 + 1;
        t35 = *G<u32>(r7);
        r0 = t34;
        r1 = t34 + 1;
        r7 = t35;
        if (t35 != r8) goto L_4110b4;
    }
L_411184:
    *G<u32>(fr + 0) = 0x4cfcb4;
    t36 = (u32)sub_301214(fr + 0);
    return t36;
}

// 0x4111a0: machine-generated draft
GFUNC(0x4111a0, u32, sub_4111A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    t1 = *G<u32>(r0 + 8);
    t2 = *G<u32>(r0 + 0xc);
    t3 = *G<u32>(0x54cc38);
    t4 = *G<u32>(0x54cc3c);
    t5 = t2;
    t6 = t4;
    t7 = ((t1 >= t3) ? 0 : 1);
    return ((((s64)(s32)t5 - (s32)t6 - t7) >= 0) ? 0 : ((((s64)(s32)t5 - (s32)t6 - t7) < 0) ? 1 : ((t5 - t6) - t7)));
}

// 0x4111cc: machine-generated draft
GFUNC(0x4111cc, u32, sub_4111CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return ((*G<u32>(r0) & 0x3e0000) >> 0x11) & 0xff;
}

// 0x4111e8: machine-generated draft
GFUNC(0x4111e8, u32, sub_4111E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0);
    return (u32)(u16)((t1 >> 0x1a) | ((*G<u32>(r0 + 4) << 0x18) >> 0x12));
}

// 0x411204: machine-generated draft
GFUNC(0x411204, u32, sub_411204, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return ((*G<u32>(r0) & 0x3c00000) >> 0x16) & 0xff;
}

// 0x411220: machine-generated draft
GFUNC(0x411220, u32, sub_411220, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0;
}

// 0x411228: machine-generated draft
GFUNC(0x411228, u32, sub_411228, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r0 + 0xa4);
    if (t1 != 0) { t2 = *G<u8>(t1 + 0x1d); }
    t3 = (((t1 == 0) || (((t1 != 0) ? t2 : t1) == 5)) ? 0 : ((t1 != 0) ? t2 : t1));
    return (((t1 != 0) && (((t1 != 0) ? t2 : t1) != 5)) ? 1 : t3);
}

// 0x411244: machine-generated draft
// not decompiled yet: sub_2A7838, sub_2CD000
GFUNC(0x411244, u32, sub_411244, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(24);   // 24 bytes of locals
    *G<u32>(fr + 0xc) = 0x80680001;
    t1 = (u32)sub_2A7838(fr + 0, fr + 0xc);
    t2 = *G<u32>(t1);
    t3 = *G<u32>(r0 + 0xb4);
    r4 = r0;
    r1 = t3;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t2;
    if (t3 == t2) {
        t4 = *G<u32>(r4 + 0xb0);
        if (t4 != 0xc8) { t5 = *G<u32>(0x54cbac); }
        if (t4 == 0xc8) { t6 = *G<u32>(r4 + 0xac); }
        if (t4 == 0xc8) { t7 = *G<u32>(((t4 != 0xc8) ? t5 : 0x54cba8)); }
        t8 = ((t4 == 0xc8) ? t7 : ((t4 != 0xc8) ? t5 : 0x54cba8)) + ((t4 == 0xc8) ? t6 : t4);
        return t8;
    }
    t9 = (u32)sub_2CD000(r4 + 0xb4, 0, r2);
    return t9;
}

// 0x4112b0: machine-generated draft
// not decompiled yet: sub_301214, sub_301288
GFUNC(0x4112b0, u32, sub_4112B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t7{}, t8{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u8>(0x54cc6d);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_301288(fr + 0, r4 + 0xb8, 0, r3);
        t3 = *G<u32>(r4 + 0xf8);
        t4 = *G<u32>(r4 + 0x1e0);
        *G<u32>(fr + 0) = 0x4cfcb4;
        t5 = (u32)sub_301214(fr + 0);
        return ((t4 >= t3) ? 0 : ((t4 < t3) ? 1 : (r4 + 0xf8)));
    }
    t7 = *G<u32>(r4 + 0xf8);
    t8 = *G<u32>(r4 + 0x1e0);
    return ((t8 >= t7) ? 0 : ((t8 < t7) ? 1 : t8));
}

// 0x41132c: machine-generated draft
GFUNC(0x41132c, u32, sub_41132C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u8>(r0 + 0x1e4);
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u8>(0x54cc69);
        r0 = ((t2 == 0) ? 1 : t2);
        if (t2 == 0) goto L_411350;
    }
    r0 = 0;
L_411350:
    return r0;
}

// 0x411358: machine-generated draft
// not decompiled yet: sub_2A759C
GFUNC(0x411358, u32, sub_411358, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_2A759C(r0, 0x411360, r2, r3);
}

// 0x41136c: machine-generated draft
// not decompiled yet: sub_294224, sub_2FF778
GFUNC(0x41136c, u32, sub_41136C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r14{};
    u32 t1{};
    t1 = (u32)sub_2FF778(4, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 != 0) {
        return sub_294224(r0);
    }
    return r0;
}

// 0x41138c: machine-generated draft
GFUNC(0x41138c, u32, sub_41138C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x411390: machine-generated draft
GFUNC(0x411390, u32, sub_411390, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u32>(r1 + 4);
    r2 = t1;
    r3 = t2;
L_41139c:
    if (!((r2 == r0) || (r3 == r1))) {
        t3 = *G<u16>(r2 + 8);
        t4 = *G<u16>(r3 + 8);
        r12 = t3;
        r4 = t4;
        if (t3 > t4) goto L_4113d8;
        t5 = *G<u16>(r2 + 0xa);
        if (r4 > t5) { t6 = *G<u32>(r2 + 4); }
        r12 = t5;
        r2 = ((r4 > t5) ? t6 : r2);
        if (r4 > t5) goto L_41139c;
        goto L_4113e8;
    }
    return 0;
L_4113d8:
    t7 = *G<u16>(r3 + 0xa);
    if (r12 > t7) { t8 = *G<u32>(r3 + 4); }
    r4 = t7;
    r3 = ((r12 > t7) ? t8 : r3);
    if (r12 > t7) goto L_41139c;
L_4113e8:
    return 1;
}

// 0x4113f4: machine-generated draft
GFUNC(0x4113f4, u32, sub_4113F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(*G<u32>(r0 + 0x68) + 8);
}

// 0x411404: machine-generated draft
// not decompiled yet: sub_37EFAC
GFUNC(0x411404, u32, sub_411404, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{};
    r0 = (((r1 == 0) || (r2 == 0)) ? 0xd8e0a002 : r0);
    if (!((r1 == 0) || (r2 == 0))) {
        t1 = *G<u32>(r0 + 4);
        r12 = t1;
        r0 = (((s32)t1 <= (s32)0) ? 0xd8a0a064 : r0);
        if ((s32)t1 > (s32)0) {
            t2 = *G<u8>(0x5d524c);
            r0 = ((t2 == 0) ? 0xd8a0a3f8 : 0x5d5248);
            r3 = t2;
            if (t2 != 0) {
                return sub_37EFAC(r0 + 0x2c, r12, r1, r2);
            }
        }
    }
    return r0;
}

// 0x411460: machine-generated draft
// not decompiled yet: sub_37EFF4
GFUNC(0x411460, u32, sub_411460, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    r0 = ((r1 == 0) ? 0xd8e0a002 : r0);
    if (r1 != 0) {
        t1 = *G<u32>(r0 + 4);
        r3 = t1;
        r0 = (((s32)t1 <= (s32)0) ? 0xd8a0a064 : r0);
        if ((s32)t1 > (s32)0) {
            t2 = *G<u8>(0x5d524c);
            r0 = ((t2 == 0) ? 0xd8a0a3f8 : 0x5d5248);
            r2 = t2;
            if (t2 != 0) {
                return sub_37EFF4(r0 + 0x2c, r3, r1);
            }
        }
    }
    return r0;
}

// 0x4114b4: machine-generated draft
// not decompiled yet: sub_37ECEC
GFUNC(0x4114b4, u32, sub_4114B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    r0 = ((r1 == 0) ? 0xd8e0a002 : r0);
    if (r1 != 0) {
        t1 = *G<u32>(r0 + 4);
        r3 = t1;
        r0 = (((s32)t1 <= (s32)0) ? 0xd8a0a064 : r0);
        if ((s32)t1 > (s32)0) {
            return sub_37ECEC(r0 + 0xc, r3, r1);
        }
    }
    return r0;
}

// 0x4114ec: machine-generated draft
// not decompiled yet: sub_3218EC, sub_37EDB0
EXTRA_RESULTS(0x4114ec, 2)
GFUNC(0x4114ec, u32, sub_4114EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t2{}, t3{}, t5{}, t7{};
    const Frame fr(52, 4);   // 48 bytes of locals, 1 stack arguments
    *G<u32>(fr + 48) = a4;
    t1 = *G<u32>(fr + 0x30);
    r7 = r0;
    r8 = r1;
    r6 = t1;
    r0 = ((r1 == 0) ? 0xd8e0a002 : 0);
    if (r1 != 0) {
        t2 = *G<u32>(r7 + 4);
        r1 = t2;
        r0 = (((s32)t2 <= (s32)0) ? 0xd8a0a064 : r0);
        if ((s32)t2 > (s32)0) {
            *G<u32>(fr + 0xc) = r0;
            *G<u8>(fr + 0x10) = r0;
            t3 = (u32)sub_3218EC(r8, 0, r2);
            *G<u32>(fr + 0) = (((r2 == 0) || (r3 == 0)) ? (fr + 0x10) : r2);
            *G<u32>(fr + 4) = (((r2 == 0) || (r3 == 0)) ? 1 : r3);
            *G<u32>(fr + 8) = fr + 0xc;
            t5 = (u32)sub_37EDB0(r7 + 0xc, *G<u32>(r7 + 4), r8, t3 + 1, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            r4 = (((r2 == 0) || (r3 == 0)) ? (fr + 0x10) : r2);
            r5 = (((r2 == 0) || (r3 == 0)) ? 1 : r3);
            r0 = t5;
            r1 = t5 >> 0x1f;
            r14 = 0;
            r2 = 0;
            r3 = 0;
            if ((t5 >> 0x1f) == 0) {
                if (r6 != 0) { t7 = *G<u32>(fr + 0xc); }
                if (r6 != 0) { *G<u32>(r6) = ((r6 != 0) ? t7 : r0); }
                r0 = 0;
            }
        }
    }
    return (xr.r1 = r1, r0);
}

// 0x411588: machine-generated draft
// not decompiled yet: sub_269000
GFUNC(0x411588, u32, sub_411588, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = *G<u8>(r0 + 4);
    r2 = r1;
    r1 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r0);
        t3 = *G<u8>(t2 + 0x44);
        r1 = t2;
        r0 = t3;
        if (t3 == 0) {
            t4 = (u32)sub_269000(fr + 0, r1, r2);
            if (t4 != 0) { t5 = *G<u32>(fr + 4); }
            r0 = ((t4 != 0) ? t5 : t4);
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t4 != 0) goto L_4115c8;
        }
    }
    r0 = 0;
L_4115c8:
    return r0;
}

// 0x4115d0: machine-generated draft
// not decompiled yet: sub_383364
GFUNC(0x4115d0, u32, sub_4115D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u8>(t1 + 4);
    r0 = t1;
    r1 = t2;
    if (t2 != 0) {
        t3 = *G<u32>(r0);
        t4 = *G<u8>(t3 + 0x44);
        r1 = t3;
        r0 = t4;
        if (t4 == 0) {
            t5 = (u32)sub_383364(fr + 0, r1);
            if (t5 != 0) { t6 = *G<u32>(fr + 0); }
            r0 = ((t5 != 0) ? t6 : t5);
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t5 != 0) goto L_411614;
        }
    }
    r0 = 0;
L_411614:
    return r0;
}

// 0x41161c: machine-generated draft
// not decompiled yet: sub_269000
GFUNC(0x41161c, u32, sub_41161C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u8>(t1 + 4);
    r0 = t1;
    r1 = t2;
    r2 = 0;
    if (t2 != 0) {
        t3 = *G<u32>(r0);
        t4 = *G<u8>(t3 + 0x44);
        r1 = t3;
        r0 = t4;
        if (t4 == 0) {
            t5 = (u32)sub_269000(fr + 0, r1, r2);
            if (t5 != 0) { t6 = *G<u32>(fr + 4); }
            r0 = ((t5 != 0) ? t6 : t5);
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t5 != 0) goto L_411664;
        }
    }
    r0 = 0;
L_411664:
    return r0;
}

// 0x41166c: machine-generated draft
// not decompiled yet: sub_269000
GFUNC(0x41166c, u32, sub_41166C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u8>(t1 + 4);
    r0 = t1;
    r1 = t2;
    r2 = 0;
    if (t2 != 0) {
        t3 = *G<u32>(r0);
        t4 = *G<u8>(t3 + 0x44);
        r1 = t3;
        r0 = t4;
        if (t4 == 0) {
            t5 = (u32)sub_269000(fr + 0, r1, r2);
            if (t5 != 0) { t6 = *G<u32>(fr + 0); }
            r0 = ((t5 != 0) ? t6 : t5);
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t5 != 0) goto L_4116b4;
        }
    }
    r0 = 0;
L_4116b4:
    return r0;
}

// 0x4116bc: machine-generated draft
GFUNC(0x4116bc, u32, sub_4116BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u8>(r0 + 4);
    if (t1 != 0) { t2 = *G<u32>(r0); }
    t3 = ((t1 != 0) ? (((t1 == 0) ? 0xffffffff : ((t1 != 0) ? t2 : r0)) + 0x300) : ((t1 == 0) ? 0xffffffff : ((t1 != 0) ? t2 : r0)));
    if (t1 != 0) { t4 = (u32)(s32)*G<s8>(t3 + 0x24); }
    return ((t1 != 0) ? t4 : t3);
}

// 0x4116d8: machine-generated draft
GFUNC(0x4116d8, float, sub_4116D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float t1{};
    t1 = *G<float>(r0 + 0x5c);
    return t1 / *G<float>(r0 + 0x4c);
}

// 0x4116e8: machine-generated draft
GFUNC(0x4116e8, u32, sub_4116E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{}, t6{}, t7{}, t8{};
    bool cnd_411738{};
    t1 = *G<u32>(r0 + 0x18);
    t2 = *G<u32>(r0 + 0x14);
    r5 = r0;
    r6 = r1;
    r4 = 0;
    r0 = t1 - t2;
    r1 = t2;
    if ((s32)0 < (s32)(u32)((s32)(t1 - t2) >> 2)) {
    L_41170c:
        t3 = *G<u32>(r1 + (r4 << 2));
        r0 = t3;
        if (t3 != 0) {
            t6 = vcall(r0, 7, r6, *G<u32>(*G<u32>(r0) + 0x1c), r3);
            r1 = 0;
            r2 = 0;
            r0 = t6;
            r3 = 0;
            r14 = 0;
            if (t6 != 0) {
                return 1;
            }
        }
        t7 = *G<u32>(r5 + 0x18);
        t8 = *G<u32>(r5 + 0x14);
        cnd_411738 = (s32)(r4 + 1) < (s32)(u32)((s32)(t7 - t8) >> 2);
        r0 = t7 - t8;
        r1 = t8;
        r4 = r4 + 1;
        if (cnd_411738) goto L_41170c;
    }
    return 0;
}

// 0x411758: machine-generated draft
GFUNC(0x411758, u32, sub_411758, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0x54d5d8;
}

// 0x411764: machine-generated draft
GFUNC(0x411764, u32, sub_411764, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0x5ab948;
}

// 0x411770: machine-generated draft
GFUNC(0x411770, u32, sub_411770, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0x54d8c0;
}

// 0x41177c: machine-generated draft
GFUNC(0x41177c, u32, sub_41177C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0x5ab790;
}

// 0x411788: machine-generated draft
GFUNC(0x411788, u32, sub_411788, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_4117a8{};
    t1 = *G<u32>(r1 + 0xec);
    t2 = *G<u32>(r1 + 0xf0);
    t3 = *G<u32>(0x4b7b00);
    t4 = *G<u32>(0x4b7afc);
    r1 = r1 + 0xec;
    r0 = 0x4b7afc;
    r4 = t1;
    r6 = t2;
    r5 = t3;
    r7 = t4;
    if (t1 != t2) {
    L_4117a8:
        t5 = *G<u32>(r4);
        if ((r5 & 1) != 0) { t6 = *G<u32>(t5 + (u32)((s32)r5 >> 1)); }
        if ((r5 & 1) != 0) { t7 = *G<u32>((((r5 & 1) != 0) ? t6 : (((r5 & 1) == 0) ? r7 : r1)) + r7); }
        t8 = (((r5 & 1) != 0) ? t7 : (((r5 & 1) != 0) ? t6 : (((r5 & 1) == 0) ? r7 : r1)));
        t9 = fcall(t8, t5 + (u32)((s32)r5 >> 1), t8, r2, r3);
        cnd_4117a8 = (r4 + 4) != r6;
        r0 = t9;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 4;
        if (cnd_4117a8) goto L_4117a8;
    }
    return r0;
}

// 0x4117d8: machine-generated draft
// not decompiled yet: sub_134E60
GFUNC(0x4117d8, u32, sub_4117D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t5{};
    bool cnd_4117ec{};
    t1 = *G<u32>(r1 + 0xec);
    t2 = *G<u32>(r1 + 0xf0);
    r6 = r2;
    r4 = t1;
    r5 = t2;
    if (t1 != t2) {
    L_4117ec:
        t5 = (u32)sub_134E60(*G<u32>(*G<u32>(r4) + 0x28), r6, 0, 0, f0);
        cnd_4117ec = (r4 + 4) != r5;
        r0 = t5;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 4;
        if (cnd_4117ec) goto L_4117ec;
    }
    return r0;
}

// 0x41180c: machine-generated draft
// not decompiled yet: sub_411B58
GFUNC(0x41180c, u32, sub_41180C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t2{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_411844{}, cnd_41189c{};
    t1 = *G<u32>(r1 + 0x40);
    r7 = r0;
    r5 = t1;
    r8 = 1;
    if (r2 != 0) {
        t2 = *G<u32>(r1 + 0x3c);
        t3 = (((s32)(r8 + (u32)((s32)(r5 - t2) >> 2)) > (s32)1) ? (r8 + (u32)((s32)(r5 - t2) >> 2)) : (r8 + (u32)((s32)(r5 - t2) >> 2)));
        r0 = t2;
        r2 = 1;
        r3 = r5 - t2;
        r12 = t3;
        r4 = (((s32)(r8 + (u32)((s32)(r5 - t2) >> 2)) > (s32)1) ? 0 : r4);
        if ((s32)(r8 + (u32)((s32)(r5 - t2) >> 2)) > (s32)1) {
        L_411844:
            t5 = *G<u32>(*G<u32>(r0) + 0x220);
            *G<u8>(t5 + 0x18) = r4;
            cnd_411844 = (s32)r12 > (s32)(r2 + 1);
            r3 = t5;
            r0 = r0 + 4;
            r2 = r2 + 1;
            if (cnd_411844) goto L_411844;
        }
    }
    t6 = *G<u32>(r1 + 0x3c);
    r4 = t6;
    if (t6 != r5) {
    L_411868:
        t7 = *G<u32>(r4);
        t8 = *G<u8>(t7 + 0x231);
        r0 = t7;
        r1 = t8;
        if (t8 == 0) {
            t9 = *G<u32>(r0 + 0x220);
            t10 = *G<u8>(t9 + 0x18);
            r6 = t9;
            r0 = t10;
            if (t10 == 0) {
                t11 = *G<u32>(r7 + 8);
                t13 = (u32)sub_411B58(t11, r6, *G<u32>(r7 + 0x10), r3, f0);
                *G<u8>(r6 + 0x18) = r8;
                r0 = t13;
                r2 = 0;
                r1 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
        cnd_41189c = (r4 + 4) != r5;
        r4 = r4 + 4;
        if (cnd_41189c) goto L_411868;
    }
    return r0;
}

// 0x4118ac: machine-generated draft
GFUNC(0x4118ac, u32, sub_4118AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t10{}, t11{}, t14{}, t15{}, t19{}, t2{}, t3{}, t4{}, t5{}, t6{};
    bool cnd_4118d8{}, cnd_4118fc{};
    t1 = *G<u32>(r1 + 0xc);
    t2 = *G<u32>(r1 + 0x10);
    r6 = r1;
    r10 = r0;
    r8 = t1;
    r9 = t2;
    if (t1 != t2) {
    L_4118c4:
        t3 = *G<u32>(r8);
        t4 = *G<u32>(t3 + 0x34);
        t5 = *G<u32>(t4 + 8);
        t6 = *G<u32>(t4 + 0xc);
        r7 = t3;
        r0 = t4;
        r4 = t5;
        r5 = t6;
        if (t5 != t6) {
        L_4118d8:
            t10 = vcall(*G<u32>(r4), 0, r7, r6);
            cnd_4118d8 = (r4 + 4) != r5;
            r0 = t10;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
            r4 = r4 + 4;
            if (cnd_4118d8) goto L_4118d8;
        }
        t11 = *G<u32>(r8);
        t14 = vcall(t11, 8, *G<u32>(*G<u32>(t11) + 0x20), r2, r3);
        t15 = *G<u32>(r8);
        t19 = vcall(t15, 3, *G<u32>(r10 + 0x10), r6);
        cnd_4118fc = (r8 + 4) != r9;
        r0 = t19;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r8 = r8 + 4;
        if (cnd_4118fc) goto L_4118c4;
    }
    return r0;
}

// 0x411934: machine-generated draft
GFUNC(0x411934, u32, sub_411934, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t3{};
    t2 = *G<u32>(*G<u32>(r0 + 0x14) + (r1 << 2));
    t3 = *G<u32>(0x4a67d8);
    return ((t2 == t3) ? 0 : ((t2 != t3) ? 1 : t2));
}

// 0x411958: machine-generated draft
GFUNC(0x411958, u32, sub_411958, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0x54d5f0;
}

// 0x411964: machine-generated draft
// not decompiled yet: sub_41A790, sub_41A89C
GFUNC(0x411964, u32, sub_411964, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    float f3{};
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t36{}, t38{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t39{};
    const Frame fr(24);   // 24 bytes of locals
    t3 = vcallx(r0, 7, r2, *G<u32>(*G<u32>(r0) + 0x1c), r3, f0, f1);
    t39 = xr.s3;
    r4 = r0;
    r5 = r2;
    r6 = r1;
    r3 = 0;
    r14 = 0;
    f3 = t39;
    r0 = t3;
    r1 = 0;
    r2 = 0;
    if (t3 != 0) {
        t4 = *G<u32>(r4 + 8);
        t5 = *G<u32>(t4 + 8);
        t6 = *G<u32>(t5 + 0x14);
        t7 = ((t6 != 0) ? (((t6 == 0) ? 0 : (t5 + 0x14)) + t6) : ((t6 == 0) ? 0 : (t5 + 0x14)));
        r3 = t4;
        r0 = 0;
        r1 = t7;
        r2 = t6;
        if (t7 != 0) {
            t8 = *G<u32>((r1 + (r5 << 4)) + 0x28);
            t9 = ((t8 != 0) ? (((t8 == 0) ? r0 : ((r1 + (r5 << 4)) + 0x28)) + t8) : ((t8 == 0) ? r0 : ((r1 + (r5 << 4)) + 0x28)));
            r1 = t9;
            r2 = t8;
        }
        t10 = *G<u32>(r3 + 0x10);
        t11 = *G<u32>(r1 + 0xc);
        t12 = *G<u32>(r4 + 0x5c);
        t13 = *G<u32>(r4 + 0x14);
        t14 = *G<u32>(t10 + (t11 << 2));
        t15 = *G<u32>(t13 + (r5 << 2));
        r2 = t13;
        r1 = t15;
        r12 = t14;
        if (t12 != 0) {
            t16 = *G<u8>(r4 + 0x58);
            r2 = t16;
            if (t16 == 0) goto L_411a6c;
        }
        t17 = *G<u32>(r4 + 0x54);
        t18 = *G<u32>(t17 + 0x1c);
        t19 = ((t18 == 0) ? r0 : ((t18 != 0) ? ((t17 + 0x1c) + t18) : (t17 + 0x1c)));
        r2 = t19;
        r7 = t18;
        r0 = ((t19 == 0) ? 0 : r0);
        if (t19 != 0) {
            t20 = *G<u32>((r2 + (r1 << 4)) + 0x28);
            r0 = ((t20 != 0) ? (t20 + ((r2 + (r1 << 4)) + 0x28)) : r0);
            r1 = (r2 + (r1 << 4)) + 0x28;
            r2 = t20;
        }
        *G<u32>(fr + 0) = r0;
        t21 = *G<u32>(r3 + 0x54);
        t22 = *G<u32>(r3 + 0x58);
        if ((u32)((s32)(t22 - t21) >> 2) != 0) { t23 = *G<u32>(t21 + (r5 << 2)); }
        t24 = (((u32)((s32)(t22 - t21) >> 2) == 0) ? 0 : (((u32)((s32)(t22 - t21) >> 2) != 0) ? t23 : r3));
        r0 = t21;
        r1 = (u32)((s32)(t22 - t21) >> 2);
        r3 = t24;
        if (r12 == 0) goto L_411ad0;
        t25 = *G<u32>(r6 + 4);
        t27 = (u32)sub_41A89C(fr + 0, r6 + 8, t25, r3, *G<float>(r4 + 0x38), 0.0f, 0, 0, 0.0f, f3);
        *G<u32>(r6 + 4) = t27;
        r2 = 0;
        r5 = r6;
        r1 = 0;
        r0 = r6;
        r3 = 0;
        r14 = 0;
    }
L_411a68:
    return r0;
L_411a6c:
    if (r12 != 0) { t28 = *G<u32>(r4 + 0x68); }
    if (r12 != 0) { t29 = *G<u32>(((r12 != 0) ? t28 : r0) + (r1 << 2)); }
    r0 = ((r12 != 0) ? t29 : ((r12 != 0) ? t28 : r0));
    if (r12 != 0) goto L_411a68;
    t30 = *G<u32>(r4 + 0x54);
    t31 = *G<u32>(t30 + 0x1c);
    t32 = ((t31 == 0) ? r0 : ((t31 != 0) ? ((t30 + 0x1c) + t31) : (t30 + 0x1c)));
    r2 = t32;
    r3 = t31;
    r0 = ((t32 == 0) ? 0 : r0);
    if (t32 != 0) {
        t33 = *G<u32>((r2 + (r1 << 4)) + 0x28);
        r3 = t33;
        r0 = ((t33 != 0) ? (t33 + ((r2 + (r1 << 4)) + 0x28)) : r0);
        r2 = (r2 + (r1 << 4)) + 0x28;
    }
    *G<u32>(fr + 0) = r0;
    t36 = (u32)sub_41A790(fr + 0, r6, *G<u32>(*G<u32>(r4 + 0x68) + (r1 << 2)));
    r0 = t36;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    goto L_411ae4;
L_411ad0:
    t38 = (u32)sub_41A89C(fr + 0, r6, 0, r3, *G<float>(r4 + 0x38), 0.0f, 0, 0, 0.0f, f3);
    r2 = 0;
    r1 = 0;
    r0 = t38;
    r3 = 0;
    r14 = 0;
L_411ae4:
    return r6;
}

// 0x411aec: machine-generated draft
GFUNC(0x411aec, u32, sub_411AEC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0x54d688;
}

// 0x411af8: machine-generated draft
GFUNC(0x411af8, u32, sub_411AF8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0x54d7a8;
}

// 0x411b04: machine-generated draft
GFUNC(0x411b04, u32, sub_411B04, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0x5ab960;
}

// 0x411b10: machine-generated draft
GFUNC(0x411b10, u32, sub_411B10, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0x54d850;
}

// 0x411b1c: machine-generated draft
GFUNC(0x411b1c, u32, sub_411B1C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0x54d8a8;
}

// 0x411b28: machine-generated draft
GFUNC(0x411b28, u32, sub_411B28, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0 + 0x8c;
}

// 0x411b30: machine-generated draft
GFUNC(0x411b30, u32, sub_411B30, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0 + 0x4c;
}

// 0x411b38: machine-generated draft
GFUNC(0x411b38, u32, sub_411B38, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0 + 0xbc;
}

// 0x411b40: machine-generated draft
GFUNC(0x411b40, u32, sub_411B40, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0x5ab880;
}

// 0x411b4c: machine-generated draft
GFUNC(0x411b4c, u32, sub_411B4C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0x54d778;
}

// 0x411b58: machine-generated draft
// not decompiled yet: sub_268DAC, sub_2F31AC, sub_2F31E0, sub_4137E8, sub_413980
GFUNC(0x411b58, u32, sub_411B58, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{};
    u32 t1{}, t100{}, t101{}, t102{}, t103{}, t105{}, t110{}, t111{}, t112{}, t113{}, t114{}, t115{}, t116{}, t117{}, t12{}, t121{}, t122{}, t123{}, t124{}, t125{}, t128{}, t129{}, t13{}, t130{}, t131{}, t132{}, t136{}, t137{}, t138{}, t139{}, t14{}, t140{}, t143{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t34{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t73{}, t74{}, t75{}, t76{}, t80{}, t81{}, t82{}, t83{}, t84{}, t87{}, t88{}, t89{}, t9{}, t90{}, t91{}, t94{}, t95{}, t96{}, t97{}, t98{}, t99{};
    float t106{}, t107{}, t108{}, t109{}, t118{}, t119{}, t120{}, t133{}, t134{}, t135{}, t35{}, t36{}, t37{}, t38{}, t39{}, t69{}, t70{}, t71{}, t72{}, t77{}, t78{}, t79{};
    bool cnd_411c10{}, cnd_411d70{}, cnd_411f94{}, cnd_411fb0{}, cnd_411fec{}, cnd_4121c4{}, cnd_4121e8{}, cnd_41228c{}, cnd_4122b0{};
    const Frame fr(168);   // 168 bytes of locals
    *G<u32>(fr + 120) = r0;
    *G<u32>(fr + 124) = r1;
    *G<u32>(fr + 128) = r2;
    t1 = *G<u32>(r1 + 8);
    *G<u32>(fr + 0x28) = t1;
    t2 = *G<u32>(t1 + 0x28);
    t3 = (((1 & ~t2) != 0) ? 0 : (((1 & ~t2) == 0) ? 1 : (1 & ~t2)));
    *G<u32>(fr + 0x58) = t3;
    t6 = vcallx(r1, 3, *G<u32>(*G<u32>(r1) + 0xc), r2, r3, f0);
    t9 = vcall(r1, 5);
    t12 = vcall(r1, 7);
    t13 = *G<u32>(t12 + 4);
    t14 = *G<u32>(t12 + 8);
    t15 = *G<u32>(fr + 0x28);
    t16 = *G<u32>(t15 + 0x24);
    r6 = r1;
    r0 = t15;
    r2 = t16 & 0xff;
    r3 = 0;
    r14 = 0;
    r8 = t6;
    r11 = t9;
    r5 = 0;
    f18 = 0.0f;
    r9 = t13;
    r10 = t14;
    f17 = -1.0000001111620804e-06f;
    f16 = 1.0000001111620804e-06f;
    r1 = t16;
    if ((t16 & 0xff) == 1) goto L_411d54;
    if (r2 == 0) goto L_411fd0;
    if (r10 == r9) goto L_411fc0;
L_411bfc:
    t17 = *G<u32>(r6 + 0x10);
    t18 = *G<u32>(t17 + 8);
    t19 = *G<u32>(t17 + 0xc);
    r0 = t17 + 8;
    r4 = t18;
    r7 = t19;
    if (t18 != t19) {
    L_411c10:
        t23 = vcall(*G<u32>(r4), 0, r6, r5);
        cnd_411c10 = (r4 + 4) != r7;
        r0 = t23;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 4;
        if (cnd_411c10) goto L_411c10;
    }
    t24 = *G<u32>(r8 + 4);
    t25 = *G<u32>((t24 + (r5 << 6)) + 0x3c);
    r2 = t24;
    r0 = t25;
    if ((t25 & 1) == 0) goto L_412278;
    t26 = *G<u32>(fr + 0x28);
    t27 = *G<u32>(t26 + 0x1c);
    r1 = t26 + 0x1c;
    r0 = ((t27 != 0) ? (t27 + (t26 + 0x1c)) : t27);
    if (((t27 != 0) ? (t27 + (t26 + 0x1c)) : t27) != 0) {
        t28 = *G<u32>((r0 + (r5 << 4)) + 0x28);
        r1 = (r0 + (r5 << 4)) + 0x28;
        r0 = ((t28 != 0) ? (t28 + ((r0 + (r5 << 4)) + 0x28)) : t28);
    }
    t29 = *G<u32>(r0 + 0xc);
    r1 = t29;
    if ((t29 + 1) == 0) goto L_4121fc;
    t30 = *G<u32>(r11 + 4);
    r0 = t30;
    r2 = r2 + (r1 << 6);
    r7 = t30 + (r1 << 6);
L_411c88:
    t31 = *G<u32>(r11 + 4);
    t32 = *G<u32>(r8 + 4);
    *G<u32>(fr + 4) = r2;
    *G<u32>(fr + 0) = r7;
    t34 = (u32)sub_4137E8(0, t31 + (r5 << 6), fr + 0x2c, t32 + (r5 << 6), 0.0f, 0.0f, *G<u32>(fr + 0));
    t35 = *G<float>(fr + 0x34);
    t36 = *G<float>(fr + 0x2c);
    t37 = *G<float>(fr + 0x30);
    r0 = 0x358637be;
    r1 = f2u((((t36 * t36) + t37 * t37) + t35 * t35));
    r4 = t31 + (r5 << 6);
    r3 = 0;
    r2 = 0;
    r14 = 0;
    f0 = ((t36 * t36) + t37 * t37) + t35 * t35;
    f1 = t35;
    f2 = t36;
    f3 = t37;
    if ((s32)f2u((((t36 * t36) + t37 * t37) + t35 * t35)) < (s32)0x358637be) {
        *G<float>(fr + 0x2c) = (!(f2 < f18) ? f16 : ((f2 < f18) ? f17 : f0));
        t38 = ((f3 < f18) ? f17 : (!(f2 < f18) ? f16 : ((f2 < f18) ? f17 : f0)));
        *G<float>(fr + 0x30) = (!(f3 < f18) ? f16 : t38);
        t39 = (!(f1 < f18) ? f16 : ((f1 < f18) ? f17 : (!(f3 < f18) ? f16 : t38)));
        *G<float>(fr + 0x34) = t39;
        f0 = t39;
    }
    t40 = *G<u32>(fr + 0x2c);
    t41 = *G<u32>(fr + 0x30);
    t42 = *G<u32>(fr + 0x34);
    *G<u32>(r4 + 0x30) = t40;
    *G<u32>(r4 + 0x34) = t41;
    *G<u32>(r4 + 0x38) = t42;
    t43 = (u32)sub_2F31AC(r9, r4, r4 + 0x30);
    t44 = *G<u32>(r4 + 0x3c);
    *G<u32>(r4 + 0x3c) = t44 & 0xfffff81f;
    r3 = r4 + 0x30;
    r0 = t44 & 0xfffff81f;
    r1 = ((t44 & 0xfffff81f) & 8) >> 3;
    r2 = r4 + 0x30;
    r14 = 0;
    if ((((t44 & 0xfffff81f) & 8) >> 3) != 0) goto L_412278;
    goto L_412234;
L_411d54:
    if (r10 != r9) {
    L_411d5c:
        t45 = *G<u32>(r6 + 0x10);
        t46 = *G<u32>(t45 + 8);
        t47 = *G<u32>(t45 + 0xc);
        r0 = t45 + 8;
        r4 = t46;
        r7 = t47;
        if (t46 != t47) {
        L_411d70:
            t48 = *G<u32>(r4);
            t51 = vcallx(t48, 0, r6, r5, *G<u32>(*G<u32>(t48)), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
            cnd_411d70 = (r4 + 4) != r7;
            r0 = t51;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
            r4 = r4 + 4;
            if (cnd_411d70) goto L_411d70;
        }
        t52 = *G<u32>(r8 + 4);
        t53 = *G<u32>((t52 + (r5 << 6)) + 0x3c);
        r2 = t52;
        r0 = t53;
        if ((t53 & 1) != 0) {
            t54 = *G<u32>(fr + 0x28);
            t55 = *G<u32>(t54 + 0x1c);
            r1 = t54 + 0x1c;
            r0 = ((t55 != 0) ? (t55 + (t54 + 0x1c)) : t55);
            if (((t55 != 0) ? (t55 + (t54 + 0x1c)) : t55) != 0) {
                t56 = *G<u32>((r0 + (r5 << 4)) + 0x28);
                r1 = (r0 + (r5 << 4)) + 0x28;
                r4 = ((t56 != 0) ? (t56 + ((r0 + (r5 << 4)) + 0x28)) : r4);
                r0 = t56;
                if (t56 != 0) goto L_411dd8;
            }
            r4 = 0;
        L_411dd8:
            t57 = *G<u32>(r4 + 0xc);
            r1 = t57;
            if ((t57 + 1) == 0) goto L_411e3c;
            t58 = *G<u32>(r11 + 4);
            *G<u32>(fr + 0) = t58 + (r1 << 6);
            r0 = t58 + (r1 << 6);
            r3 = r2 + (r1 << 6);
        L_411df4:
            t59 = *G<u32>(r4 + 4);
            t60 = *G<u32>(r11 + 4);
            t61 = *G<u32>(r8 + 4);
            t62 = *G<u32>(fr + 0x80);
            *G<u32>(fr + 4) = r3;
            r2 = fr + 0x1c;
            r0 = t62;
            r1 = t60 + (r5 << 6);
            r12 = t62;
            r4 = t60 + (r5 << 6);
            r7 = t61 + (r5 << 6);
            r3 = t61 + (r5 << 6);
            if (((t59 & 0x20) >> 5) == 0) goto L_411e78;
            t63 = (u32)sub_413980(0, r1, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
            r0 = t63;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_411e80;
        L_411e3c:
            t64 = *G<u32>(fr + 0x58);
            r0 = t64;
            if (t64 != 0) {
                t65 = (u32)sub_268DAC(0, r1, r2, r3);
                *G<u32>(fr + 0) = t65;
                t66 = (u32)sub_268DAC(0, 0, 0, 0);
                r0 = t66;
                r1 = 0;
                r2 = 0;
                r3 = t66;
                r14 = 0;
                goto L_411df4;
            }
            t67 = *G<u32>(r6 + 0xc);
            *G<u32>(fr + 0) = t67 + 0xbc;
            r0 = t67;
            r1 = t67 + 0xbc;
            r3 = t67 + 0x4c;
            goto L_411df4;
        L_411e78:
            t68 = (u32)sub_2F31E0(0, r1, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
            r0 = t68;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        L_411e80:
            t69 = *G<float>(fr + 0x1c);
            t70 = *G<float>(fr + 0x20);
            t71 = *G<float>(fr + 0x24);
            f1 = t69;
            f0 = t70;
            f2 = t71;
            f3 = ((t69 * t69) + t70 * t70) + t71 * t71;
            r0 = 0x358637be;
            r1 = f2u((((t69 * t69) + t70 * t70) + t71 * t71));
            if ((s32)f2u((((t69 * t69) + t70 * t70) + t71 * t71)) < (s32)0x358637be) {
                *G<float>(fr + 0x1c) = (!(f1 < f18) ? f16 : ((f1 < f18) ? f17 : f1));
                *G<float>(fr + 0x20) = (!(f0 < f18) ? f16 : ((f0 < f18) ? f17 : f0));
                t72 = ((f2 < f18) ? f17 : (!(f0 < f18) ? f16 : ((f0 < f18) ? f17 : f0)));
                *G<float>(fr + 0x24) = (!(f2 < f18) ? f16 : t72);
                f1 = (!(f1 < f18) ? f16 : ((f1 < f18) ? f17 : f1));
                f0 = (!(f2 < f18) ? f16 : t72);
            }
            t73 = *G<u32>(fr + 0x20);
            t74 = *G<u32>(fr + 0x24);
            *G<float>(r4 + 0x30) = f1;
            *G<u32>(r4 + 0x34) = t73;
            *G<u32>(r4 + 0x38) = t74;
            t75 = (u32)sub_2F31AC(r9, r4, r7 + 0x30);
            t76 = *G<u32>(r4 + 0x3c);
            *G<u32>(r4 + 0x3c) = t76 & 0xfffff81f;
            r0 = t76 & 0xfffff81f;
            r1 = ((t76 & 0xfffff81f) & 8) >> 3;
            r2 = r7 + 0x30;
            r14 = 0;
            if ((((t76 & 0xfffff81f) & 8) >> 3) == 0) {
                *G<u32>(r4 + 0x3c) = r0 & 0xfffff9ff;
                t77 = *G<float>(r4 + 0x34);
                t78 = *G<float>(r4 + 0x30);
                if (t78 == t77) { t79 = *G<float>(r4 + 0x38); }
                r1 = r0 & 0xfffff9ff;
                f1 = ((t78 == t77) ? t79 : t77);
                f0 = t78;
                r0 = r4 + 0x30;
                if (!((t78 != t77) || ((t78 != t77) || (t78 != ((t78 == t77) ? t79 : t77))))) {
                    *G<u32>(r4 + 0x3c) = r1 | 0x400;
                    t80 = *G<u32>(r0);
                    if (t80 == 0x3f800000) { *G<u32>(r4 + 0x3c) = ((t80 == 0x3f800000) ? ((r1 | 0x400) | 0x200) : t80); }
                    r0 = ((t80 == 0x3f800000) ? ((r1 | 0x400) | 0x200) : t80);
                    r1 = r1 | 0x400;
                }
            }
        }
        t81 = *G<u32>(r6 + 0x14);
        t82 = *G<u32>(t81 + 8);
        t83 = *G<u32>(t81 + 0xc);
        r0 = t81 + 8;
        r4 = t82;
        r7 = t83;
        if (t82 != t83) {
        L_411f78:
            r2 = r5;
            r1 = r6;
            goto L_411f94;
        L_411f94:
            t84 = *G<u32>(r4);
            t87 = vcallx(t84, 0, r1, r2, *G<u32>(*G<u32>(t84)), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
            cnd_411f94 = (r4 + 4) != r7;
            r0 = t87;
            r3 = 0;
            r1 = 0;
            r2 = 0;
            r14 = 0;
            r4 = r4 + 4;
            if (cnd_411f94) goto L_411f78;
        }
        cnd_411fb0 = r10 != (r9 + 0x30);
        r9 = r9 + 0x30;
        r5 = r5 + 1;
        if (cnd_411fb0) goto L_411d5c;
    }
L_411fc0:
    return r0;
L_411fd0:
    if (r10 == r9) goto L_411fc0;
L_411fd8:
    t88 = *G<u32>(r6 + 0x10);
    t89 = *G<u32>(t88 + 8);
    t90 = *G<u32>(t88 + 0xc);
    r0 = t88 + 8;
    r4 = t89;
    r7 = t90;
    if (t89 != t90) {
    L_411fec:
        t91 = *G<u32>(r4);
        t94 = vcallx(t91, 0, r6, r5, *G<u32>(*G<u32>(t91)), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        cnd_411fec = (r4 + 4) != r7;
        r0 = t94;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 4;
        if (cnd_411fec) goto L_411fec;
    }
    t95 = *G<u32>(r8 + 4);
    t96 = *G<u32>((t95 + (r5 << 6)) + 0x3c);
    r2 = t95;
    r0 = t96;
    if ((t96 & 1) != 0) {
        t97 = *G<u32>(fr + 0x28);
        t98 = *G<u32>(t97 + 0x1c);
        r1 = t97 + 0x1c;
        r0 = ((t98 != 0) ? (t98 + (t97 + 0x1c)) : t98);
        if (((t98 != 0) ? (t98 + (t97 + 0x1c)) : t98) != 0) {
            t99 = *G<u32>((r0 + (r5 << 4)) + 0x28);
            r1 = (r0 + (r5 << 4)) + 0x28;
            r0 = ((t99 != 0) ? (t99 + ((r0 + (r5 << 4)) + 0x28)) : t99);
        }
        t100 = *G<u32>(r0 + 0xc);
        r1 = t100;
        if ((t100 + 1) == 0) goto L_412134;
        t101 = *G<u32>(r11 + 4);
        r0 = t101;
        r3 = r2 + (r1 << 6);
        r4 = t101 + (r1 << 6);
    L_412064:
        t102 = *G<u32>(r11 + 4);
        t103 = *G<u32>(r8 + 4);
        *G<u32>(fr + 0) = r4;
        *G<u32>(fr + 4) = r3;
        t105 = (u32)sub_2F31E0(0, t102 + (r5 << 6), fr + 8, t103 + (r5 << 6), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        t106 = *G<float>(fr + 0x10);
        t107 = *G<float>(fr + 8);
        t108 = *G<float>(fr + 0xc);
        r0 = 0x358637be;
        r2 = 0;
        r1 = f2u((((t107 * t107) + t108 * t108) + t106 * t106));
        r4 = t102 + (r5 << 6);
        r7 = t103 + (r5 << 6);
        r3 = 0;
        r14 = 0;
        f0 = t106;
        f1 = t107;
        f2 = t108;
        f3 = ((t107 * t107) + t108 * t108) + t106 * t106;
        if ((s32)f2u((((t107 * t107) + t108 * t108) + t106 * t106)) < (s32)0x358637be) {
            *G<float>(fr + 8) = (!(f1 < f18) ? f16 : ((f1 < f18) ? f17 : f1));
            t109 = ((f2 < f18) ? f17 : (!(f1 < f18) ? f16 : ((f1 < f18) ? f17 : f1)));
            *G<float>(fr + 0xc) = (!(f2 < f18) ? f16 : t109);
            *G<float>(fr + 0x10) = (!(f0 < f18) ? f16 : ((f0 < f18) ? f17 : f0));
            f1 = (!(f2 < f18) ? f16 : t109);
            f0 = (!(f0 < f18) ? f16 : ((f0 < f18) ? f17 : f0));
        }
        t110 = *G<u32>(fr + 8);
        t111 = *G<u32>(fr + 0xc);
        *G<u32>(r4 + 0x30) = t110;
        *G<u32>(r4 + 0x34) = t111;
        *G<u32>(r4 + 0x38) = f2u(f0);
        t112 = (u32)sub_2F31AC(r9, r4, r7 + 0x30);
        t113 = *G<u32>(r4 + 0x3c);
        *G<u32>(r4 + 0x3c) = t113 & 0xfffff81f;
        r2 = r7 + 0x30;
        r0 = t113 & 0xfffff81f;
        r1 = ((t113 & 0xfffff81f) & 8) >> 3;
        r3 = r4 + 0x30;
        r14 = 0;
        if ((((t113 & 0xfffff81f) & 8) >> 3) != 0) goto L_4121b0;
        goto L_41216c;
    L_412134:
        t114 = *G<u32>(fr + 0x58);
        r0 = t114;
        if (t114 != 0) {
            t115 = (u32)sub_268DAC(0, r1, r2, r3);
            t116 = (u32)sub_268DAC(0, 0, 0, 0);
            r0 = t116;
            r1 = 0;
            r2 = 0;
            r3 = t116;
            r14 = 0;
            r4 = t115;
            goto L_412064;
        }
        t117 = *G<u32>(r6 + 0xc);
        r0 = t117;
        r4 = t117 + 0xbc;
        r3 = t117 + 0x4c;
        goto L_412064;
    L_41216c:
        *G<u32>(r4 + 0x3c) = r0 & 0xfffff9ff;
        t118 = *G<float>(r4 + 0x34);
        t119 = *G<float>(r4 + 0x30);
        if (t119 == t118) { t120 = *G<float>(r4 + 0x38); }
        r1 = r0 & 0xfffff9ff;
        f1 = ((t119 == t118) ? t120 : t118);
        f0 = t119;
        r0 = r4 + 0x30;
        if (!((t119 != t118) || ((t119 != t118) || (t119 != ((t119 == t118) ? t120 : t118))))) {
            *G<u32>(r4 + 0x3c) = r1 | 0x400;
            t121 = *G<u32>(r0);
            if (t121 == 0x3f800000) { *G<u32>(r4 + 0x3c) = ((t121 == 0x3f800000) ? ((r1 | 0x400) | 0x200) : t121); }
            r0 = ((t121 == 0x3f800000) ? ((r1 | 0x400) | 0x200) : t121);
            r1 = r1 | 0x400;
        }
    }
L_4121b0:
    t122 = *G<u32>(r6 + 0x14);
    t123 = *G<u32>(t122 + 8);
    t124 = *G<u32>(t122 + 0xc);
    r0 = t122 + 8;
    r4 = t123;
    r7 = t124;
    if (t123 != t124) {
    L_4121c4:
        t125 = *G<u32>(r4);
        t128 = vcallx(t125, 0, r6, r5, *G<u32>(*G<u32>(t125)), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16));
        cnd_4121c4 = (r4 + 4) != r7;
        r0 = t128;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 4;
        if (cnd_4121c4) goto L_4121c4;
    }
    cnd_4121e8 = r10 != (r9 + 0x30);
    r9 = r9 + 0x30;
    r5 = r5 + 1;
    if (cnd_4121e8) goto L_411fd8;
    goto L_411fc0;
L_4121fc:
    t129 = *G<u32>(fr + 0x58);
    r0 = t129;
    if (t129 != 0) {
        t130 = (u32)sub_268DAC(0, r1, r2, r3);
        t131 = (u32)sub_268DAC(0, 0, 0, 0);
        r0 = t131;
        r1 = 0;
        r2 = t131;
        r3 = 0;
        r14 = 0;
        r7 = t130;
        goto L_411c88;
    }
    t132 = *G<u32>(r6 + 0xc);
    r0 = t132;
    r7 = t132 + 0xbc;
    r2 = t132 + 0x4c;
    goto L_411c88;
L_412234:
    *G<u32>(r4 + 0x3c) = r0 & 0xfffff9ff;
    t133 = *G<float>(r4 + 0x34);
    t134 = *G<float>(r4 + 0x30);
    if (t134 == t133) { t135 = *G<float>(r4 + 0x38); }
    r1 = r0 & 0xfffff9ff;
    f1 = ((t134 == t133) ? t135 : t133);
    f0 = t134;
    r0 = r4 + 0x30;
    if (!((t134 != t133) || ((t134 != t133) || (t134 != ((t134 == t133) ? t135 : t133))))) {
        *G<u32>(r4 + 0x3c) = r1 | 0x400;
        t136 = *G<u32>(r0);
        if (t136 == 0x3f800000) { *G<u32>(r4 + 0x3c) = ((t136 == 0x3f800000) ? ((r1 | 0x400) | 0x200) : t136); }
        r0 = ((t136 == 0x3f800000) ? ((r1 | 0x400) | 0x200) : t136);
        r1 = r1 | 0x400;
    }
L_412278:
    t137 = *G<u32>(r6 + 0x14);
    t138 = *G<u32>(t137 + 8);
    t139 = *G<u32>(t137 + 0xc);
    r0 = t137 + 8;
    r4 = t138;
    r7 = t139;
    if (t138 != t139) {
    L_41228c:
        t140 = *G<u32>(r4);
        t143 = vcallx(t140, 0, r6, r5, *G<u32>(*G<u32>(t140)), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16));
        cnd_41228c = (r4 + 4) != r7;
        r0 = t143;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 4;
        if (cnd_41228c) goto L_41228c;
    }
    cnd_4122b0 = r10 != (r9 + 0x30);
    r9 = r9 + 0x30;
    r5 = r5 + 1;
    if (cnd_4122b0) goto L_411bfc;
    goto L_411fc0;
}

// 0x4122c4: machine-generated draft
GFUNC(0x4122c4, u32, sub_4122C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0x54d608;
}

// 0x4122d0: machine-generated draft
GFUNC(0x4122d0, u32, sub_4122D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t101{}, t11{}, t12{}, t13{}, t15{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t31{}, t34{}, t35{}, t37{}, t4{}, t40{}, t43{}, t45{}, t47{}, t49{}, t5{}, t50{}, t51{}, t53{}, t54{}, t55{}, t58{}, t6{}, t60{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t7{}, t70{}, t71{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t82{}, t83{}, t85{}, t88{}, t89{}, t9{}, t90{}, t93{}, t96{}, t99{};
    float t17{}, t33{}, t69{}, t72{}, t81{};
    bool cnd_4123c8{}, cnd_4124f8{}, cnd_412544{}, cnd_412624{}, cnd_412674{}, cnd_412778{}, cnd_4127e0{};
    const Frame fr(160);   // 160 bytes of locals
    *G<u32>(fr + 112) = r0;
    *G<u32>(fr + 116) = r1;
    *G<u32>(fr + 120) = r2;
    t1 = *G<u32>(r0 + 8);
    t2 = *G<u32>(t1 + 8);
    t3 = *G<u32>(t2 + 0x14);
    t4 = ((t3 == 0) ? 0 : ((t3 != 0) ? ((t2 + 0x14) + t3) : (t2 + 0x14)));
    r4 = r0;
    r9 = r2;
    r1 = t1;
    r0 = t4;
    r2 = t3;
    if (t4 != 0) {
        t5 = *G<u32>((r0 + (r9 << 4)) + 0x28);
        t6 = ((t5 != 0) ? (((t5 == 0) ? 0 : ((r0 + (r9 << 4)) + 0x28)) + t5) : ((t5 == 0) ? 0 : ((r0 + (r9 << 4)) + 0x28)));
        r0 = t6;
        r2 = t5;
    }
    t7 = *G<u32>(r1 + 0x10);
    t8 = *G<u32>(r0 + 0xc);
    t9 = *G<u32>(r4 + 0x14);
    t10 = *G<u32>(t7 + (t8 << 2));
    t11 = *G<u32>(r4 + 0x18);
    if (t10 != 0) { t12 = *G<u8>(t10 + 4); }
    r1 = ((t10 != 0) ? t12 : t9);
    r0 = t11 - t9;
    r6 = t10;
    if (!((t10 == 0) || (((t10 != 0) ? t12 : t9) == 0))) {
        t13 = *G<u8>(r4 + 0x40);
        r1 = t13;
        r11 = 0x3a83126f;
        r10 = 0x4d10a0;
        f17 = 0.0f;
        f16 = 1.0f;
        if (t13 == 0) goto L_4125bc;
        r8 = 0;
        r7 = 0;
        r5 = 0;
        if ((s32)0 >= (s32)(u32)((s32)r0 >> 2)) goto L_412790;
    L_412374:
        t15 = *G<u32>(*G<u32>(r4 + 0x14) + (r5 << 2));
        r0 = t15;
        if (t15 != 0) {
            t17 = *G<float>(*G<u32>(r4 + 0x24) + (r5 << 2));
            r1 = f2u(fabsf(t17));
            f18 = t17;
            f0 = fabsf(t17);
            if ((s32)f2u(fabsf(t17)) > (s32)r11) {
                t20 = vcallx(r0, 7, r9, *G<u32>(*G<u32>(r0) + 0x1c), r3, f0);
                r1 = 0;
                r2 = 0;
                r0 = t20;
                r3 = 0;
                r14 = 0;
                if (t20 != 0) {
                    t21 = *G<u32>(r4 + 0x14);
                    t22 = *G<u32>(t21 + (r5 << 2));
                    f17 = f17 + f18;
                    r0 = t21;
                    r7 = r7 + 1;
                    r8 = t22;
                }
            }
        }
        t23 = *G<u32>(r4 + 0x14);
        t24 = *G<u32>(r4 + 0x18);
        cnd_4123c8 = (s32)(r5 + 1) < (s32)(u32)((s32)(t24 - t23) >> 2);
        r0 = t24 - t23;
        r1 = t24;
        r5 = r5 + 1;
        if (cnd_4123c8) goto L_412374;
        if (r7 == 0) goto L_412790;
        if (r7 == 1) goto L_412550;
        f0 = fabsf((f17 - f16));
        r0 = f2u(fabsf((f17 - f16)));
        if ((s32)f2u(fabsf((f17 - f16))) > (s32)r11) {
            f0 = fabsf(f17);
            r0 = f2u(fabsf(f17));
            if ((s32)f2u(fabsf(f17)) > (s32)r11) {
                f0 = f16 / f17;
                f16 = f16 / f17;
            }
        }
        t25 = *G<u32>(fr + 0x74);
        t26 = *G<u32>(t25 + 4);
        *G<u32>(t25 + 4) = t26 | 0x40000000;
        *G<u32>(fr + 0xc) = 0;
        *G<u32>(fr + 8) = r10;
        t27 = *G<u32>(r4 + 0x18);
        t28 = *G<u32>(r4 + 0x14);
        t29 = (((0x40000000 & ~t26) != 0) ? 0 : (((0x40000000 & ~t26) == 0) ? 1 : r8));
        r7 = t25;
        r0 = 0xffffffff;
        r1 = t27 - t28;
        r2 = t28;
        r10 = 0;
        r8 = t29;
        r5 = 0xffffffff + (u32)((s32)(t27 - t28) >> 2);
        if (!((s32)(0xffffffff + (u32)((s32)(t27 - t28) >> 2)) < 0)) {
        L_412460:
            t31 = *G<u32>(*G<u32>(r4 + 0x14) + (r5 << 2));
            r0 = t31;
            if (t31 != 0) {
                t33 = *G<float>(*G<u32>(r4 + 0x24) + (r5 << 2));
                *G<float>(fr + 4) = t33 * f16;
                r0 = f2u(fabsf((t33 * f16)));
                f0 = fabsf((t33 * f16));
                if ((s32)f2u(fabsf((t33 * f16))) > (s32)r11) {
                    t34 = *G<u32>(fr + 0xc);
                    t35 = ((r8 == 0) ? (((r8 != 0) ? (t34 | 0x40000000) : t34) & 0xbfffffff) : ((r8 != 0) ? (t34 | 0x40000000) : t34));
                    *G<u32>(fr + 0xc) = t35;
                    t37 = *G<u32>(*G<u32>(r4 + 0x14) + (r5 << 2));
                    t40 = vcallx(t37, 6, fr + 8, r9, *G<u32>(*G<u32>(t37) + 0x18), f0);
                    r0 = t40;
                    r2 = 0;
                    r1 = 0;
                    r3 = t40;
                    r14 = 0;
                    if (t40 != 0) {
                        *G<u32>(fr + 0) = fr + 4;
                        t43 = vcallx(r6, 2, r7, fr + 0x50, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
                        r0 = t43;
                        r10 = 1;
                        r2 = 0;
                        r1 = 0;
                        r3 = 0;
                        r14 = 0;
                        if (t43 == 0) goto L_412500;
                    }
                }
            }
            cnd_4124f8 = !((s32)(r5 - 1) < 0);
            r5 = r5 - 1;
            if (cnd_4124f8) goto L_412460;
        }
    L_412500:
        if (r8 != 0) goto L_412584;
        goto L_412578;
    }
    r1 = 0xffffffff;
    r5 = 0xffffffff + (u32)((s32)r0 >> 2);
    if (((s32)(0xffffffff + (u32)((s32)r0 >> 2)) < 0)) goto L_412790;
L_412518:
    t45 = *G<u32>(*G<u32>(r4 + 0x14) + (r5 << 2));
    r0 = t45;
    if (t45 != 0) {
        t47 = *G<u32>(*G<u32>(r0) + 0x18);
        t49 = vcallx(r0, 6, *G<u32>(fr + 0x74), r9, t47, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r0 = t49;
        r14 = 0;
        if (t49 != 0) goto L_412568;
    }
    cnd_412544 = !((s32)(r5 - 1) < 0);
    r5 = r5 - 1;
    if (cnd_412544) goto L_412518;
    goto L_412790;
L_412550:
    t50 = *G<u32>(r8);
    t51 = *G<u32>(fr + 0x74);
    t53 = vcallx(r8, 6, t51, r9, *G<u32>(t50 + 0x18), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    r0 = t53;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_412568:
    return r0;
L_412578:
    t54 = *G<u32>(r7 + 4);
    *G<u32>(r7 + 4) = t54 & 0xbfffffff;
    r0 = t54 & 0xbfffffff;
L_412584:
    if (r10 == 0) goto L_412790;
    if (r8 != 0) goto L_4127f0;
    t55 = *G<u8>(r6 + 5);
    r0 = t55;
    if (t55 == 0) goto L_4127f0;
L_4125a0:
    t58 = vcallx(r6, 3, r7, fr + 0x50, *G<u32>(*G<u32>(r6) + 0xc), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    r0 = t58;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    goto L_4127f0;
L_4125bc:
    r5 = 0;
    if ((s32)0 >= (s32)(u32)((s32)r0 >> 2)) goto L_412790;
L_4125c8:
    t60 = *G<u32>(*G<u32>(r4 + 0x14) + (r5 << 2));
    r0 = t60;
    if (t60 == 0) goto L_412778;
    t63 = vcallx(r0, 7, r9, *G<u32>(*G<u32>(r0) + 0x1c), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    r1 = 0;
    r2 = 0;
    r0 = t63;
    r3 = 0;
    r14 = 0;
    if (t63 == 0) goto L_412778;
    t64 = *G<u8>(r4 + 0x41);
    if (t64 != 0) { t65 = *G<u8>(r4 + 0x42); }
    r0 = ((t64 != 0) ? t65 : t64);
    if (!((t64 == 0) || (((t64 != 0) ? t65 : t64) == 0))) {
        t66 = *G<u32>(r4 + 0x24);
        t67 = *G<u32>(r4 + 0x28);
        r1 = t67 - t66;
        r0 = 0;
        r3 = t67;
        if ((s32)0 < (s32)(u32)((s32)(t67 - t66) >> 2)) {
            t68 = *G<u32>(r4 + 0x24);
            r2 = t68;
            r3 = r3 - t68;
        L_412624:
            t69 = *G<float>(r2 + (r0 << 2));
            cnd_412624 = (s32)(r0 + 1) < (s32)(u32)((s32)r3 >> 2);
            r12 = r2 + (r0 << 2);
            f0 = t69;
            f17 = t69 + f17;
            r0 = r0 + 1;
            if (cnd_412624) goto L_412624;
        }
        f0 = fabsf((f17 - f16));
        r0 = f2u(fabsf((f17 - f16)));
        if ((s32)f2u(fabsf((f17 - f16))) > (s32)r11) {
            f0 = fabsf(f17);
            r0 = f2u(fabsf(f17));
            if ((s32)f2u(fabsf(f17)) > (s32)r11) {
                f0 = f16 / f17;
                f16 = f16 / f17;
            }
        }
        r0 = 0;
        if ((s32)0 < (s32)(u32)((s32)r1 >> 2)) {
        L_412674:
            t70 = *G<u32>(r4 + 0x24);
            t71 = *G<u32>(r4 + 0x34);
            t72 = *G<float>(t70 + (r0 << 2));
            *G<float>(t71 + (r0 << 2)) = t72 * f16;
            t73 = *G<u32>(r4 + 0x28);
            t74 = *G<u32>(r4 + 0x24);
            cnd_412674 = (s32)(r0 + 1) < (s32)(u32)((s32)(t73 - t74) >> 2);
            r3 = t70 + (r0 << 2);
            r1 = t73 - t74;
            r2 = t74;
            f0 = t72 * f16;
            r0 = r0 + 1;
            if (cnd_412674) goto L_412674;
        }
        *G<u8>(r4 + 0x41) = 0;
        r0 = 0;
    }
    t75 = *G<u32>(fr + 0x74);
    t76 = *G<u32>(t75 + 4);
    *G<u32>(t75 + 4) = t76 | 0x40000000;
    *G<u32>(fr + 0xc) = 0;
    t77 = (((0x40000000 & ~t76) != 0) ? 0 : (((0x40000000 & ~t76) == 0) ? 1 : r8));
    r7 = t75;
    r1 = 0x40000000 & ~t76;
    r0 = 0xffffffff;
    r8 = t77;
    goto L_4126f4;
L_4126f4:
    *G<u32>(fr + 8) = r10;
    t78 = *G<u32>(r4 + 0x18);
    t79 = *G<u32>(r4 + 0x14);
    r1 = t78 - t79;
    r2 = t79;
    r5 = r0 + (u32)((s32)(t78 - t79) >> 2);
    r10 = (((s32)(r0 + (u32)((s32)(t78 - t79) >> 2)) >= (s32)0) ? (fr + 4) : r10);
    if ((s32)(r0 + (u32)((s32)(t78 - t79) >> 2)) < (s32)0) goto L_4127e8;
L_412714:
    t81 = *G<float>(*G<u32>(r4 + 0x34) + (r5 << 2));
    *G<float>(fr + 4) = t81;
    r0 = f2u(fabsf(t81));
    f0 = fabsf(t81);
    if ((s32)f2u(fabsf(t81)) <= (s32)r11) goto L_4127e0;
    t82 = *G<u32>(fr + 0xc);
    t83 = ((r8 == 0) ? (((r8 != 0) ? (t82 | 0x40000000) : t82) & 0xbfffffff) : ((r8 != 0) ? (t82 | 0x40000000) : t82));
    *G<u32>(fr + 0xc) = t83;
    t85 = *G<u32>(*G<u32>(r4 + 0x14) + (r5 << 2));
    r0 = t85;
    if (t85 == 0) goto L_412798;
    t88 = vcallx(r0, 6, fr + 8, r9, *G<u32>(*G<u32>(r0) + 0x18), f0, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    r1 = 0;
    r2 = 0;
    r3 = t88;
    r0 = t88;
    r14 = 0;
    if (t88 != 0) goto L_4127bc;
    goto L_412798;
L_412778:
    t89 = *G<u32>(r4 + 0x18);
    t90 = *G<u32>(r4 + 0x14);
    cnd_412778 = (s32)(r5 + 1) < (s32)(u32)((s32)(t89 - t90) >> 2);
    r0 = t89 - t90;
    r1 = t90;
    r5 = r5 + 1;
    if (cnd_412778) goto L_4125c8;
L_412790:
    r0 = 0;
    goto L_412568;
L_412798:
    t93 = *G<u32>(*G<u32>(*G<u32>(r4 + 8) + 0x54) + (r9 << 2));
    t96 = vcallx(r6, 6, fr + 8, t93, *G<u32>(*G<u32>(r6) + 0x18), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    r1 = 0;
    r0 = t96;
    r2 = 0;
    r3 = fr + 8;
    r14 = 0;
L_4127bc:
    *G<u32>(fr + 0) = r10;
    t99 = vcallx(r6, 2, r7, fr + 0x50, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    r0 = t99;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    if (t99 == 0) goto L_4127e8;
L_4127e0:
    cnd_4127e0 = !((s32)(r5 - 1) < 0);
    r5 = r5 - 1;
    if (cnd_4127e0) goto L_412714;
L_4127e8:
    if (r8 == 0) goto L_4127f8;
L_4127f0:
    r0 = r7;
    goto L_412568;
L_4127f8:
    *G<u32>(r7 + 4) = *G<u32>(r7 + 4) & 0xbfffffff;
    t101 = *G<u8>(r6 + 5);
    r0 = t101;
    if (t101 != 0) goto L_4125a0;
    goto L_4127f0;
}

// 0x412814: machine-generated draft
// not decompiled yet: sub_268D10, sub_268E8C
GFUNC(0x412814, u32, sub_412814, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t10{}, t2{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t31{}, t40{}, t6{};
    float t28{}, t29{}, t3{}, t30{}, t4{}, t5{}, t7{}, t8{}, t9{};
    const Frame fr(92, 4);   // 88 bytes of locals, 1 stack arguments
    *G<u32>(fr + 88) = a4;
    *G<u32>(fr + 48) = r0;
    *G<u32>(fr + 52) = r1;
    *G<u32>(fr + 56) = r2;
    *G<u32>(fr + 60) = r3;
    *G<float>(fr + 32) = f0;
    *G<float>(fr + 36) = f1;
    *G<float>(fr + 40) = f2;
    *G<float>(fr + 44) = f3;
    t1 = *G<u32>(r2 + 0x3c);
    t2 = *G<u32>(fr + 0x58);
    r0 = 0x20 & ~t1;
    r4 = r1;
    r6 = r2;
    r7 = r3;
    r5 = t2;
    f16 = 1.0f;
    r1 = t1;
    if ((0x20 & ~t1) == 0) goto L_412970;
    t3 = *G<float>(fr + 0x20);
    t4 = *G<float>(fr + 0x24);
    t5 = *G<float>(fr + 0x28);
    *G<float>(fr + 0x20) = t3 * (f16 / sqrtf((((t3 * t3) + t4 * t4) + t5 * t5)));
    *G<float>(fr + 0x24) = t4 * (f16 / sqrtf((((t3 * t3) + t4 * t4) + t5 * t5)));
    *G<float>(fr + 0x28) = t5 * (f16 / sqrtf((((t3 * t3) + t4 * t4) + t5 * t5)));
    t6 = (u32)sub_268D10(fr + 0, fr + 0x20, r5);
    t7 = *G<float>(t6);
    t8 = *G<float>(t6 + 4);
    t9 = *G<float>(t6 + 8);
    *G<float>(t6) = t7 * (f16 / sqrtf((((t7 * t7) + t8 * t8) + t9 * t9)));
    *G<float>(t6 + 4) = t8 * (f16 / sqrtf((((t7 * t7) + t8 * t8) + t9 * t9)));
    *G<float>(t6 + 8) = t9 * (f16 / sqrtf((((t7 * t7) + t8 * t8) + t9 * t9)));
    t10 = (u32)sub_268D10(fr + 0x20, r5, fr + 0);
    *G<u32>(r4) = *G<u32>(fr + 0);
    *G<u32>(r4 + 4) = *G<u32>(fr + 0x20);
    *G<u32>(r4 + 8) = *G<u32>(r5);
    *G<u32>(r4 + 0xc) = *G<u32>(r6 + 0xc);
    *G<u32>(r4 + 0x10) = *G<u32>(fr + 4);
    *G<u32>(r4 + 0x14) = *G<u32>(fr + 0x24);
    *G<u32>(r4 + 0x18) = *G<u32>(r5 + 4);
    *G<u32>(r4 + 0x1c) = *G<u32>(r6 + 0x1c);
    *G<u32>(r4 + 0x20) = *G<u32>(fr + 8);
    *G<u32>(r4 + 0x24) = *G<u32>(fr + 0x28);
    *G<u32>(r4 + 0x28) = *G<u32>(r5 + 8);
    t22 = *G<u32>(r6 + 0x2c);
    *G<u32>(r4 + 0x2c) = t22;
    r8 = fr + 0x20;
    r2 = fr + 0;
    r1 = t22;
    r0 = r4;
    r14 = 0;
L_41293c:
    t23 = (u32)sub_268E8C(r0, r7, r4);
    t24 = *G<u32>(r6 + 0xc);
    t25 = *G<u32>(r6 + 0x1c);
    t26 = *G<u32>(r6 + 0x2c);
    *G<u32>(r4 + 0xc) = t24;
    *G<u32>(r4 + 0x1c) = t25;
    *G<u32>(r4 + 0x2c) = t26;
    return t25;
L_412970:
    *G<float>(fr + 0) = 0.0f;
    *G<float>(fr + 4) = f16;
    *G<float>(fr + 8) = 0.0f;
    t27 = (u32)sub_268D10(fr + 0xc, fr + 0, r5);
    t28 = *G<float>(t27);
    t29 = *G<float>(t27 + 4);
    t30 = *G<float>(t27 + 8);
    *G<float>(t27) = t28 * (f16 / sqrtf((((t28 * t28) + t29 * t29) + t30 * t30)));
    *G<float>(t27 + 4) = t29 * (f16 / sqrtf((((t28 * t28) + t29 * t29) + t30 * t30)));
    *G<float>(t27 + 8) = t30 * (f16 / sqrtf((((t28 * t28) + t29 * t29) + t30 * t30)));
    t31 = (u32)sub_268D10(fr + 0, r5, fr + 0xc);
    *G<u32>(r4) = *G<u32>(fr + 0xc);
    *G<u32>(r4 + 4) = *G<u32>(fr + 0);
    *G<u32>(r4 + 8) = *G<u32>(r5);
    *G<float>(r4 + 0xc) = 0.0f;
    *G<u32>(r4 + 0x10) = *G<u32>(fr + 0x10);
    *G<u32>(r4 + 0x14) = *G<u32>(fr + 4);
    *G<u32>(r4 + 0x18) = *G<u32>(r5 + 4);
    *G<float>(r4 + 0x1c) = 0.0f;
    *G<u32>(r4 + 0x20) = *G<u32>(fr + 0x14);
    *G<u32>(r4 + 0x24) = *G<u32>(fr + 8);
    t40 = *G<u32>(r5 + 8);
    *G<u32>(r4 + 0x28) = t40;
    *G<float>(r4 + 0x2c) = 0.0f;
    f17 = 0.0f;
    r3 = fr + 4;
    r2 = fr + 0xc;
    r1 = t40;
    r0 = r4;
    r14 = 0;
    goto L_41293c;
}

// 0x412a3c: machine-generated draft
// not decompiled yet: sub_268AF8, sub_268D44, sub_412814
GFUNC(0x412a3c, u32, sub_412A3C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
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
        case 0: goto L_412b1c;
        case 1: goto L_412a8c;
        case 2: goto L_412ab4;
        case 3: goto L_412aec;
        case 4: goto L_412b24;
        case 5: goto L_412bf4;
        case 6: goto L_412c1c;
    }
    goto L_412b1c;
L_412a8c:
    t5 = *G<float>(r6 + 8);
    t6 = *G<float>(r6 + 0x18);
    return sub_268AF8(r7, r8, r4, 1, t5, t6, 0, 0, *G<float>(r3 + 0x28), f3);
L_412ab4:
    t8 = *G<float>(r0);
    t9 = *G<float>(r0 + 4);
    t10 = *G<float>(r0 + 8);
    t11 = *G<float>(r4 + 0xc);
    t12 = *G<float>(r4 + 0x1c);
    return sub_268AF8(r7, r8, r4, 1, t8 - t11, t9 - t12, 0, 0, t10 - *G<float>(r4 + 0x2c), t8);
L_412aec:
    *G<float>(fr + 4) = f0;
    *G<float>(fr + 8) = f0;
    *G<float>(fr + 0xc) = f4;
    t14 = *G<float>(r5 + 4);
    t15 = *G<float>(r5 + 0x14);
    t16 = *G<float>(r5 + 0x24);
    *G<u32>(fr + 0) = fr + 4;
    t17 = (u32)sub_412814(r7, r8, r4, r3, t14, t15, *G<u32>(fr + 0), 0, t16, f3);
    r0 = t17;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
L_412b1c:
    return r0;
L_412b24:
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
    t33 = (u32)sub_268D44(fr + 4, fr + 4, fr + 0x10);
    t34 = *G<float>(r5 + 4);
    t35 = *G<float>(r5 + 0x14);
    t36 = *G<float>(r5 + 0x24);
    *G<u32>(fr + 0) = fr + 4;
    t37 = (u32)sub_412814(r7, r8, r4, r6, t34, t35, *G<u32>(fr + 0), 0, t36, 0.0f);
    return t37;
L_412bf4:
    t38 = *G<float>(r6 + 8);
    t39 = *G<float>(r6 + 0x18);
    return sub_268AF8(r7, r8, r4, 0, t38, t39, 0, 0, *G<float>(r3 + 0x28), f3);
L_412c1c:
    t41 = *G<float>(r0);
    t42 = *G<float>(r0 + 4);
    t43 = *G<float>(r0 + 8);
    t44 = *G<float>(r4 + 0xc);
    t45 = *G<float>(r4 + 0x1c);
    return sub_268AF8(r7, r8, r4, 0, t41 - t44, t42 - t45, 0, 0, t43 - *G<float>(r4 + 0x2c), t41);
}
