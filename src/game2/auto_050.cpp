// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x29fcf8: machine-generated draft
GFUNC(0x29fcf8, u32, sub_29FCF8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0x4cdda8;
    *G<u32>(r0 + 4) = 0x4cfae8;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0 + 0x10) = 0;
    *G<u32>(r0 + 0x14) = 0;
    *G<u32>(r0 + 0x18) = 0;
    *G<u32>(r0 + 0x1c) = 0;
    return r0;
}

// 0x29fd28: machine-generated draft
// not decompiled yet: sub_29EFF4, sub_2A7314
GFUNC(0x29fd28, u32, sub_29FD28, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t15{}, t18{}, t19{}, t2{}, t3{}, t4{}, t5{}, t9{};
    const Frame fr(48, 8);   // 40 bytes of locals, 2 stack arguments
    *G<u32>(fr + 40) = a4;
    *G<u32>(fr + 44) = a5;
    t1 = *G<u32>(fr + 0x28);
    t2 = *G<u32>(fr + 0x2c);
    t3 = *G<u8>(r0 + 0x40);
    r7 = 2;
    r4 = t1;
    r5 = t2;
    r12 = t3;
    r6 = 0;
    if (t3 != 0) {
        *G<u8>(r4 + 0x15) = 3;
        *G<u32>(r4 + 0x1c) = r0;
        *G<u32>(r4 + 0x10) = r3;
        *G<u32>(r4) = r1;
        *G<u32>(r4 + 4) = r2;
        *G<u32>(r4 + 8) = r6;
        t4 = *G<u32>(r0 + 0x3c);
        r12 = t4;
        if (t4 == 0) goto L_29fdc8;
        *G<u32>(fr + 0x10) = r6;
        t5 = *G<u8>(r0 + 0x2c);
        r3 = t5;
        if (t5 == 0) goto L_29fdd4;
        *G<u32>(fr + 8) = r6;
        *G<u16>(fr + 0xc) = r6;
        *G<u32>(fr + 0) = fr + 0x10;
        *G<u32>(fr + 4) = r5;
        t9 = vcallx(*G<u32>(r0 + 0x3c), 3, r1, r2, fr + 8, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        t10 = *G<u32>(fr + 8);
        t12 = (u32)sub_29EFF4(*G<u32>(r4 + 0x10), t10);
        t13 = *G<u16>(fr + 0xc);
        t15 = (u32)sub_2A7314(*G<u32>(r4 + 0x10), t13);
        r3 = 0;
        r0 = t15;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        r5 = t9;
        goto L_29fdec;
    }
L_29fdbc:
    *G<u32>(r4 + 0xc) = r6;
    *G<u8>(r4 + 0x14) = r7;
    *G<u8>(r4 + 0x15) = r6;
L_29fdc8:
    return 0;
L_29fdd4:
    t18 = vcallx(r12, 7, r1, r2, fr + 0x10, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    r0 = t18;
    r3 = 0;
    r5 = t18;
    r1 = 0;
    r2 = 0;
    r14 = 0;
L_29fdec:
    t19 = *G<u32>(fr + 0x10);
    *G<u32>(r4 + 8) = t19;
    r0 = t19;
    if (r5 == 0) goto L_29fdbc;
    if (r5 != 1) {
        if ((r5 == 2) || (r5 == 3)) { *G<u8>(r4 + 0x14) = 1; }
        r0 = 1;
        if ((r5 == 2) || (r5 == 3)) goto L_29fdc8;
    } else {
        *G<u32>(r4 + 0xc) = 0xffffffff;
        *G<u8>(r4 + 0x14) = r7;
        *G<u8>(r4 + 0x15) = r6;
        r0 = 0xffffffff;
    }
    return 0xffffffff;
}

// 0x29fe38: machine-generated draft
// not decompiled yet: sub_2A6FD8, sub_2A7314, sub_2A7540
GFUNC(0x29fe38, u32, sub_29FE38, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t6{}, t8{}, t9{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = *G<u32>(r0 + 0x3c);
    r4 = r0;
    r5 = r1;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_2A7540(r1);
        *G<u16>(fr + 0) = t2;
        t3 = *G<u32>(r4 + 0x3c);
        t6 = vcall(t3, 2, fr + 0, *G<u32>(*G<u32>(t3) + 8), r3);
        r0 = t6;
        r14 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        if (t6 != 0) {
            t8 = (u32)sub_2A7314(r5, *G<u16>(fr + 0));
            *G<u8>(r4 + 4) = 1;
            t9 = (u32)sub_2A6FD8(r4 + 8, r5);
            return 1;
        }
    }
    return 0;
}

// 0x29fea8: machine-generated draft
GFUNC(0x29fea8, u32, sub_29FEA8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t4{}, t5{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u32>(r0 + 8);
    r5 = r0;
    r4 = r0 + 0x10;
    r0 = t1;
L_29febc:
    t2 = *G<u32>(r4);
    r1 = t2;
    if (r0 != t2) {
        *G<u32>(fr + 0) = r0;
        t4 = *G<u32>(*G<u32>(r5) + 0x14);
        t5 = fcallx(t4, fr + 4, r5, fr + 0, t4, 0.0f, 0.0f, *G<u32>(fr + 0));
        r0 = *G<u32>(fr + 4);
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        goto L_29febc;
    }
    return r0;
}

// 0x29fef4: machine-generated draft
// not decompiled yet: sub_2A4BA0
GFUNC(0x29fef4, u32, sub_29FEF4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t3{}, t6{}, t7{}, t8{};
    t1 = *G<u32>(r2);
    t2 = *G<u32>(t1 + 0x18);
    t3 = *G<u32>(t1 + 0x1c);
    if (t3 != 0) { *G<u32>(t3 + 0x18) = t2; }
    *G<u32>(t1 + 0x1c) = 0;
    if (t2 != 0) { *G<u32>(t2 + 0x1c) = t3; }
    *G<u32>(t1 + 0x18) = 0;
    if (*G<u32>(r1 + 4) == t1) { *G<u32>(r1 + 4) = t2; }
    if (*G<u32>(r1 + 8) == t1) { *G<u32>(r1 + 8) = t3; }
    t6 = *G<u32>(r1 + 0x10);
    *G<u32>(r1 + 0x10) = t6 - 1;
    *G<u32>(r2) = t2;
    t7 = (u32)sub_2A4BA0(t1, 0, t2, t6 - 1, f0, f1, 0, 0, f2, f3);
    t8 = *G<u32>(r2);
    *G<u32>(r0) = t8;
    return t8;
}

// 0x29ff5c: machine-generated draft
// not decompiled yet: sub_2A7BD4
GFUNC(0x29ff5c, u32, sub_29FF5C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t4{};
    t1 = *G<u32>(r1 + 8);
    t2 = *G<u32>(r1 + 0xc);
    t4 = (u32)sub_2A7BD4(*G<u32>(r0 + 8), t1, t2, 0xffffffff, f0, f1, 0, 0, f2, f3);
    return r0;
}

// 0x29ff88: machine-generated draft
GFUNC(0x29ff88, u32, sub_29FF88, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(*G<u32>(r0 + 8) + 0xc) = 0;
    *G<u8>(r0 + 4) = 0;
    *G<u32>(r0 + 0xc) = 0;
    return r0;
}

// 0x29ffa0: machine-generated draft
// not decompiled yet: sub_2A7B84, sub_2FF778
GFUNC(0x29ffa0, u32, sub_29FFA0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4cdc3c;
    t1 = (u32)sub_2FF778(0x1c, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    if (t1 != 0) { t2 = (u32)sub_2A7B84(t1, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    *G<u32>(r0 + 8) = ((t1 != 0) ? t2 : t1);
    *G<u8>(r0 + 4) = 0;
    *G<u32>(r0 + 0xc) = 0;
    return r0;
}

// 0x29ffdc: machine-generated draft
// not decompiled yet: sub_303398, sub_3033BC
GFUNC(0x29ffdc, u32, sub_29FFDC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t9{};
    bool cnd_2a0040{}, cnd_2a0094{};
    *G<u32>(r0 + 8) = r1;
    *G<u32>(r0) = 0x4cdc3c;
    t1 = *G<u8>(0x54cc54);
    r5 = r0;
    r4 = r1;
    r8 = 0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u8>(0x5fb408);
        r0 = 0x5fb3dc;
        r7 = (r2 & 0xffffff00) | 1;
        r6 = 0x5fb3dc;
        r1 = t2;
        r9 = 0x5410cc;
        r2 = r2 & 0xffffff00;
        if (t2 != 2) {
            t3 = *G<u8>(r0 + 0x2c);
            r1 = t3;
            if (t3 != 1) goto L_2a0054;
            t4 = *G<u32>(r0 + 0x28);
            r1 = t4;
            if (t4 == 0) goto L_2a0054;
            t5 = *G<u32>(r9);
            cnd_2a0040 = (r1 & ~t5) != 0;
            r2 = t5;
            r1 = r1 & ~t5;
            if (cnd_2a0040) goto L_2a0054;
        }
        t6 = (u32)sub_3033BC(r0, 0, 0, r3);
        t7 = xr.r1;
        r0 = t6;
        r1 = t7;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_2a0054:
        *G<u16>(r4 + 4) = *G<u16>(r4 + 4) + 1;
        r0 = (u32)(s32)(s8)r7;
        if ((u32)(s32)(s8)r7 == 0) goto L_2a00c0;
        t9 = *G<u8>(r6 + 0x2c);
        r1 = t9;
        r0 = r6;
        if (t9 != 2) {
            t10 = *G<u8>(r0 + 0x2c);
            r1 = t10;
            if (t10 != 1) goto L_2a00c0;
            t11 = *G<u32>(r0 + 0x28);
            r1 = t11;
            if (t11 == 0) goto L_2a00c0;
            t12 = *G<u32>(r9);
            cnd_2a0094 = (r1 & ~t12) != 0;
            r2 = t12;
            r1 = r1 & ~t12;
            if (cnd_2a0094) goto L_2a00c0;
        }
        t13 = (u32)sub_303398(r0);
        t14 = xr.r1;
        r0 = t13;
        r1 = t14;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t15 = *G<u16>(r4 + 4);
        *G<u16>(r1 + 4) = t15 + 1;
        r0 = t15 + 1;
    }
L_2a00c0:
    *G<u8>(r5 + 4) = r8;
    *G<u32>(r5 + 0xc) = r8;
    return r5;
}

// 0x2a00e0: machine-generated draft
// not decompiled yet: sub_303398, sub_3033BC, sub_3227A0
GFUNC(0x2a00e0, u32, sub_2A00E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t3{}, t30{}, t32{}, t33{}, t35{}, t36{}, t37{}, t38{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_2a0174{}, cnd_2a01d8{}, cnd_2a023c{}, cnd_2a02b4{};
    t1 = *G<u8>(0x5b1c58);
    r6 = r0;
    r1 = 1;
    r4 = 0x5b1c58;
    r8 = 0x5410cc;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u8>(0x60acc4);
        r0 = 0x60ac98;
        r7 = (r2 & 0xffffff00) | r1;
        r5 = 0x60ac98;
        r2 = r2 & 0xffffff00;
        r1 = t2;
        if (t2 == 2) goto L_2a0248;
        t3 = *G<u8>(r0 + 0x2c);
        r1 = t3;
        if (t3 == 1) goto L_2a0230;
        goto L_2a0250;
    }
    t4 = *G<u8>(0x54cc54);
    r0 = t4;
    r4 = r6;
    if (t4 == 0) goto L_2a01f8;
    t5 = *G<u8>(0x5fb408);
    r0 = 0x5fb3dc;
    r7 = (r2 & 0xffffff00) | r1;
    r5 = 0x5fb3dc;
    r2 = r2 & 0xffffff00;
    r1 = t5;
    if (t5 != 2) {
        t6 = *G<u8>(r0 + 0x2c);
        r1 = t6;
        if (t6 != 1) goto L_2a0188;
        t7 = *G<u32>(r0 + 0x28);
        r1 = t7;
        if (t7 == 0) goto L_2a0188;
        t8 = *G<u32>(r8);
        cnd_2a0174 = (r1 & ~t8) != 0;
        r2 = t8;
        r1 = r1 & ~t8;
        if (cnd_2a0174) goto L_2a0188;
    }
    t9 = (u32)sub_3033BC(r0, 0, 0, r3);
    t10 = xr.r1;
    r0 = t9;
    r1 = t10;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_2a0188:
    t11 = *G<u16>(r4 + 4);
    *G<u16>(r4 + 4) = ((t11 - 1) << 0x10) >> 0x10;
    t12 = (((((t11 - 1) << 0x10) >> 0x10) != 0) ? 0 : (((((t11 - 1) << 0x10) >> 0x10) == 0) ? 1 : r6));
    r0 = (u32)(s32)(s8)r7;
    r6 = t12;
    if ((u32)(s32)(s8)r7 != 0) {
        t13 = *G<u8>(r5 + 0x2c);
        r1 = t13;
        r0 = r5;
        if (t13 != 2) {
            t14 = *G<u8>(r0 + 0x2c);
            r1 = t14;
            if (t14 != 1) goto L_2a01ec;
            t15 = *G<u32>(r0 + 0x28);
            r1 = t15;
            if (t15 == 0) goto L_2a01ec;
            t16 = *G<u32>(r8);
            cnd_2a01d8 = (r1 & ~t16) != 0;
            r2 = t16;
            r1 = r1 & ~t16;
            if (cnd_2a01d8) goto L_2a01ec;
        }
        t17 = (u32)sub_303398(r0);
        t18 = xr.r1;
        r0 = t17;
        r1 = t18;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_2a01ec:
    if (r6 != 0) goto L_2a0210;
L_2a01f4:
    return r0;
L_2a01f8:
    t19 = *G<u16>(r4 + 4);
    *G<u16>(r4 + 4) = ((t19 - 1) << 0x10) >> 0x10;
    r0 = ((t19 - 1) << 0x10) >> 0x10;
    if ((((t19 - 1) << 0x10) >> 0x10) != 0) goto L_2a01f4;
L_2a0210:
    *G<u16>(r4 + 4) = *G<u16>(r4 + 4) + 1;
    return vcall(r4, 1, 0, r2, r3);
L_2a0230:
    t23 = *G<u32>(r0 + 0x28);
    r1 = t23;
    if (t23 == 0) goto L_2a0250;
    t24 = *G<u32>(r8);
    cnd_2a023c = (r1 & ~t24) != 0;
    r2 = t24;
    r1 = r1 & ~t24;
    if (cnd_2a023c) goto L_2a0250;
L_2a0248:
    t25 = (u32)sub_3033BC(r0, 0, 0, r3);
    t26 = xr.r1;
    r0 = t25;
    r1 = t26;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_2a0250:
    t27 = *G<u32>(r4 + 4);
    t28 = *G<u32>(t27 + 4);
    *G<u32>(t28 + (*G<u32>(t27 + 0x10) << 2)) = r6;
    t30 = *G<u32>(t27 + 0x10);
    t32 = (u32)sub_3227A0(t30 + 1, *G<u32>(t27 + 0x1c));
    t33 = xr.r1;
    *G<u32>(t27 + 0x10) = t33;
    *G<u32>(t27 + 0x18) = *G<u32>(t27 + 0x18) + 1;
    r4 = t27;
    r0 = (u32)(s32)(s8)r7;
    r1 = t33;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((u32)(s32)(s8)r7 == 0) goto L_2a01f4;
    t35 = *G<u8>(r5 + 0x2c);
    r1 = t35;
    r0 = r5;
    if (t35 != 2) {
        t36 = *G<u8>(r0 + 0x2c);
        r1 = t36;
        if (t36 != 1) goto L_2a01f4;
        t37 = *G<u32>(r0 + 0x28);
        r1 = t37;
        if (t37 == 0) goto L_2a01f4;
        t38 = *G<u32>(r8);
        cnd_2a02b4 = (r1 & ~t38) != 0;
        r2 = t38;
        r1 = r1 & ~t38;
        if (cnd_2a02b4) goto L_2a01f4;
    }
    return sub_303398(r0);
}

// 0x2a02dc: machine-generated draft
// not decompiled yet: sub_2A7540, sub_2A7644
GFUNC(0x2a02dc, u32, sub_2A02DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t11{}, t14{}, t15{}, t2{}, t3{}, t4{}, t5{}, t7{};
    const Frame fr(52, 4);   // 48 bytes of locals, 1 stack arguments
    *G<u32>(fr + 48) = a4;
    t1 = *G<u8>(r0 + 0x40);
    t2 = *G<u32>(fr + 0x30);
    r5 = r0;
    r6 = r1;
    r4 = t2;
    r7 = r2;
    r10 = 2;
    r9 = 0;
    r0 = t1;
    if (t1 != 0) {
        *G<u32>(r4 + 0x1c) = r5;
        *G<u8>(r4 + 0x15) = r10;
        *G<u32>(r4 + 0x10) = r3;
        *G<u32>(r4) = r6;
        *G<u32>(r4 + 4) = r7;
        *G<u32>(r4 + 8) = r9;
        t3 = *G<u32>(r5 + 0x3c);
        r0 = t3;
        if (t3 == 0) goto L_2a0388;
        *G<u32>(fr + 4) = r9;
        t4 = *G<u8>(r5 + 0x2c);
        r1 = t4;
        if (t4 == 0) goto L_2a0390;
        t5 = (u32)sub_2A7644(r3);
        t7 = (u32)sub_2A7540(*G<u32>(r4 + 0x10));
        *G<u16>(fr + 0xc) = t7;
        *G<u32>(fr + 8) = t5;
        *G<u32>(fr + 0) = fr + 4;
        t11 = vcallx(*G<u32>(r5 + 0x3c), 4, r6, r7, fr + 8, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        r0 = t11;
        r14 = 0;
        r8 = t5;
        r3 = 0;
        r2 = 0;
        r1 = 0;
        goto L_2a03a8;
    }
L_2a0378:
    *G<u32>(r4 + 0xc) = r9;
    *G<u8>(r4 + 0x14) = r10;
    *G<u8>(r4 + 0x15) = r9;
L_2a0384:
    r0 = 0;
L_2a0388:
    return r0;
L_2a0390:
    t14 = vcallx(r0, 8, r6, r7, fr + 4, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    r1 = 0;
    r3 = 0;
    r2 = 0;
    r0 = t14;
    r14 = 0;
L_2a03a8:
    t15 = *G<u32>(fr + 4);
    *G<u32>(r4 + 8) = t15;
    r1 = t15;
    if (r0 == 0) goto L_2a0378;
    if (r0 != 1) {
        if ((r0 == 2) || (r0 == 3)) { *G<u8>(r4 + 0x14) = 1; }
        r1 = 1;
        if ((r0 == 2) || (r0 == 3)) goto L_2a0384;
    } else {
        *G<u32>(r4 + 0xc) = 0xffffffff;
        *G<u8>(r4 + 0x14) = r10;
        *G<u8>(r4 + 0x15) = r9;
        r0 = 0xffffffff;
    }
    return 0xffffffff;
}

// 0x2a03f4: machine-generated draft
// not decompiled yet: sub_303398, sub_3033BC
GFUNC(0x2a03f4, u32, sub_2A03F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t9{};
    bool cnd_2a0444{}, cnd_2a0498{};
    t1 = *G<u8>(0x54cc54);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u8>(0x5fb408);
        r0 = 0x5fb3dc;
        r6 = (r2 & 0xffffff00) | 1;
        r5 = 0x5fb3dc;
        r1 = t2;
        r7 = 0x5410cc;
        r2 = r2 & 0xffffff00;
        if (t2 != 2) {
            t3 = *G<u8>(r0 + 0x2c);
            r1 = t3;
            if (t3 != 1) goto L_2a0458;
            t4 = *G<u32>(r0 + 0x28);
            r1 = t4;
            if (t4 == 0) goto L_2a0458;
            t5 = *G<u32>(r7);
            cnd_2a0444 = (r1 & ~t5) != 0;
            r2 = t5;
            r1 = r1 & ~t5;
            if (cnd_2a0444) goto L_2a0458;
        }
        t6 = (u32)sub_3033BC(r0, 0, 0, r3);
        t7 = xr.r1;
        r0 = t6;
        r1 = t7;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_2a0458:
        *G<u16>(r4 + 4) = *G<u16>(r4 + 4) + 1;
        r0 = (u32)(s32)(s8)r6;
        if ((u32)(s32)(s8)r6 == 0) goto L_2a04c4;
        t9 = *G<u8>(r5 + 0x2c);
        r1 = t9;
        r0 = r5;
        if (t9 != 2) {
            t10 = *G<u8>(r0 + 0x2c);
            r1 = t10;
            if (t10 != 1) goto L_2a04c4;
            t11 = *G<u32>(r0 + 0x28);
            r1 = t11;
            if (t11 == 0) goto L_2a04c4;
            t12 = *G<u32>(r7);
            cnd_2a0498 = (r1 & ~t12) != 0;
            r2 = t12;
            r1 = r1 & ~t12;
            if (cnd_2a0498) goto L_2a04c4;
        }
        t13 = (u32)sub_303398(r0);
        t14 = xr.r1;
        r0 = t13;
        r1 = t14;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t15 = *G<u16>(r4 + 4);
        *G<u16>(r4 + 4) = t15 + 1;
        r0 = t15 + 1;
    }
L_2a04c4:
    return r4;
}

// 0x2a04d8: machine-generated draft
// not decompiled yet: sub_2A74F4, sub_33E914
GFUNC(0x2a04d8, u32, sub_2A04D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_2a0504{};
    *G<u32>(r0) = 0x4ce140;
    t1 = *G<u32>(0x600e70);
    t2 = *G<u32>(0x600e78);
    r4 = r0;
    r12 = 0x600e6c;
    r1 = r0;
    r2 = t2;
    r14 = ((t1 != t2) ? 0 : r14);
    r0 = t1;
    if (t1 != t2) {
    L_2a0504:
        if ((r0 != r2) && (r0 != r1)) { t3 = *G<u32>(((r0 != r2) ? r0 : r3) + 4); }
        cnd_2a0504 = (r0 != r2) && (r0 != r1);
        r3 = ((r0 != r2) ? r0 : r3);
        r0 = (((r0 != r2) && (r0 != r1)) ? t3 : r0);
        if (cnd_2a0504) goto L_2a0504;
        if (r0 != r2) {
            t4 = *G<u32>(r0 + 4);
            t5 = *G<u32>(r0 + 8);
            if (t5 != 0) { *G<u32>(t5 + 4) = t4; }
            *G<u32>(r0 + 8) = r14;
            if (t4 != 0) { *G<u32>(t4 + 8) = t5; }
            *G<u32>(r0 + 4) = r14;
            t6 = *G<u32>(r12 + 4);
            if (t6 == r0) { *G<u32>(r12 + 4) = t4; }
            t7 = *G<u32>(r12 + 8);
            if (t7 == r0) { *G<u32>(r12 + 8) = t5; }
            t8 = *G<u32>(r12 + 0x10);
            *G<u32>(r12 + 0x10) = t8 - 1;
            r3 = r0;
            r2 = t8 - 1;
            r6 = t6;
            r5 = t7;
            r0 = t4;
        }
        t9 = *G<u32>(r12 + 0xc);
        r2 = t9;
        if (r0 != t9) goto L_2a0504;
    }
    t10 = *G<u8>(r4 + 0x50);
    if (t10 != 0) { t11 = (u32)sub_33E914(((t10 != 0) ? r1 : t10), 0, r2, r3, f0, f1, 0, 0, f2, f3); }
    t13 = (u32)sub_2A74F4(r4 + 0x68, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t14 = (u32)sub_2A74F4(t13 - 8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t15 = (u32)sub_2A74F4(t14 - 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t15 - 0x48;
}

// 0x2a05b4: machine-generated draft
// not decompiled yet: sub_2A3E40, sub_2A51B4, sub_2A759C
GFUNC(0x2a05b4, u32, sub_2A05B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    u32 t1{}, t10{}, t12{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    const Frame fr(32);   // 32 bytes of locals
    *G<u32>(r0) = 0x4ce140;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0x38) = 0;
    *G<u32>(r0 + 0x3c) = 0;
    t1 = (u32)sub_2A759C(r0 + 0x48, r1, r0 + 0x38, 0);
    t2 = (u32)sub_2A51B4(t1 + 0x18, 0, 0, 0);
    t3 = (u32)sub_2A51B4(t2 + 8, 0, 0, 0);
    t4 = (u32)sub_2A3E40(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t3 - 0x28) = 0;
    *G<u32>(t3 - 0x58) = 0;
    *G<u32>(t3 - 0x54) = 0;
    *G<u32>(t3 - 0x50) = 0;
    *G<u32>(t3 - 0x4c) = 0;
    *G<u32>(t3 - 0x48) = 0xffffffff;
    *G<u32>(t3 - 0x34) = 0;
    *G<u32>(t3 - 0x44) = 0xffffffff;
    *G<u32>(t3 - 0x40) = 0;
    *G<u32>(t3 - 0x3c) = 0;
    *G<u32>(t3 - 0x38) = 0;
    t5 = *G<u32>(fr + 0);
    t6 = *G<u32>(fr + 4);
    *G<u32>(t3 - 0x10) = 0;
    *G<u32>(t3 - 0x30) = t5;
    *G<u32>(t3 - 0x2c) = t6;
    *G<u8>(t3 - 0x18) = 0;
    *G<u32>(t3 - 0x24) = r2;
    *G<u16>(t3 - 0x16) = 0;
    *G<u32>(t3 - 0xc) = 0;
    t7 = *G<u32>(0x600e70);
    t8 = *G<u32>(0x600e78);
    r5 = r2;
    r6 = 0;
    r3 = 0;
    r12 = 0xffffffff;
    r0 = 0x600e6c;
    r1 = t7;
    r14 = t3 - 0x40;
    r4 = t3 - 0x68;
    r7 = 0;
    r2 = t8;
    if (t7 != t8) {
        *G<u32>(*G<u32>(r0 + 8) + 4) = r4;
        t10 = *G<u32>(r0 + 8);
        *G<u32>(r4 + 8) = t10;
        *G<u32>(r0 + 8) = r4;
        r2 = t10;
    } else {
        *G<u32>(r0 + 4) = r4;
        *G<u32>(r0 + 8) = r4;
    }
    *G<u32>(r0 + 0x10) = *G<u32>(r0 + 0x10) + 1;
    t12 = *G<u32>(0x59ea7c);
    *G<u32>(r4 + 0x54) = t12;
    *G<u32>(0x59ea7c) = t12 + 1;
    return r4;
}

// 0x2a06bc: machine-generated draft
// not decompiled yet: sub_303398, sub_3033BC
GFUNC(0x2a06bc, u32, sub_2A06BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t4{}, t42{}, t43{}, t44{}, t45{}, t46{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_2a0758{}, cnd_2a07c4{}, cnd_2a0808{}, cnd_2a088c{}, cnd_2a08ec{};
    t1 = *G<u16>(r2 + 0x22);
    t2 = (u32)(s32)*G<s8>(0x54cc6b);
    t3 = *G<u32>(0x5d4c54);
    r6 = r0;
    r7 = r1;
    r3 = t2;
    r12 = t1 & 0x800;
    r8 = 0x5410cc;
    r2 = 1;
    r0 = t3;
    r1 = 0;
    if ((t1 & 0x800) == 0) goto L_2a0818;
    if (r3 != 0) {
        if (r0 != 0) { t4 = *G<u32>(r0 + 0xc); }
        if ((r0 != 0) && (((r0 != 0) ? t4 : r0) != 0)) { t5 = *G<u32>(((r0 != 0) ? t4 : r0) + 8); }
        t6 = (((r0 != 0) && (((r0 != 0) ? t4 : r0) != 0)) ? t5 : r1) + 0x88;
        r1 = (((r0 != 0) && (((r0 != 0) ? t4 : r0) != 0)) ? t5 : r1);
        r0 = t6;
    } else {
        if (r0 != 0) {
            t7 = *G<u32>(r0 + 0xc);
            if (t7 != 0) { t8 = *G<u32>(t7 + 8); }
            r0 = t7;
            r1 = ((t7 != 0) ? t8 : r1);
        }
        r0 = r1 + 0x58;
    }
    t9 = *G<u8>(r0 + 0x2c);
    r1 = t9;
    r5 = (r12 & 0xffffff00) | r2;
    r4 = r0;
    if (t9 != 2) {
        t10 = *G<u8>(r0 + 0x2c);
        r1 = t10;
        if (t10 != 1) goto L_2a076c;
        t11 = *G<u32>(r0 + 0x28);
        r1 = t11;
        if (t11 == 0) goto L_2a076c;
        t12 = *G<u32>(r8);
        cnd_2a0758 = (r1 & ~t12) != 0;
        r2 = t12;
        r1 = r1 & ~t12;
        if (cnd_2a0758) goto L_2a076c;
    }
    t13 = (u32)sub_3033BC(r0, 0, 0, r3);
    t14 = xr.r1;
    r0 = t13;
    r1 = t14;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_2a076c:
    t15 = *G<u32>(0x5b1ca0);
    r0 = t15;
    if (t15 == 0) goto L_2a07d4;
    t18 = vcall(r0, 2, r6, r7);
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r0 = (u32)(s32)(s8)r5;
    r14 = 0;
    if ((u32)(s32)(s8)r5 != 0) {
        t19 = *G<u8>(r4 + 0x2c);
        r1 = t19;
        r0 = r4;
        if (t19 == 2) goto L_2a08f8;
        t20 = *G<u8>(r0 + 0x2c);
        r1 = t20;
        if (t20 == 1) {
            t21 = *G<u32>(r0 + 0x28);
            r1 = t21;
            if (t21 != 0) {
                t22 = *G<u32>(r8);
                cnd_2a07c4 = (r1 & ~t22) == 0;
                r2 = t22;
                r1 = r1 & ~t22;
                if (cnd_2a07c4) goto L_2a08f8;
            }
        }
    }
L_2a07d0:
    return r0;
L_2a07d4:
    r0 = (u32)(s32)(s8)r5;
    if ((u32)(s32)(s8)r5 == 0) goto L_2a07d0;
    t23 = *G<u8>(r4 + 0x2c);
    r1 = t23;
    r0 = r4;
    if (t23 == 2) goto L_2a08f8;
    t24 = *G<u8>(r0 + 0x2c);
    r1 = t24;
    if (t24 != 1) goto L_2a07d0;
    t25 = *G<u32>(r0 + 0x28);
    r1 = t25;
    if (t25 == 0) goto L_2a07d0;
    t26 = *G<u32>(r8);
    cnd_2a0808 = (r1 & ~t26) == 0;
    r2 = t26;
    r1 = r1 & ~t26;
    if (cnd_2a0808) goto L_2a08f8;
    return r0;
L_2a0818:
    t27 = *G<u32>(r6 + 0x70);
    r12 = t27;
    if (t27 == 0) goto L_2a07d0;
    if (r3 != 0) {
        if (r0 != 0) { t28 = *G<u32>(r0 + 0xc); }
        if ((r0 != 0) && (((r0 != 0) ? t28 : r0) != 0)) { t29 = *G<u32>(((r0 != 0) ? t28 : r0) + 8); }
        t30 = (((r0 != 0) && (((r0 != 0) ? t28 : r0) != 0)) ? t29 : r1) + 0x88;
        r1 = (((r0 != 0) && (((r0 != 0) ? t28 : r0) != 0)) ? t29 : r1);
        r0 = t30;
    } else {
        if (r0 != 0) {
            t31 = *G<u32>(r0 + 0xc);
            if (t31 != 0) { t32 = *G<u32>(t31 + 8); }
            r0 = t31;
            r1 = ((t31 != 0) ? t32 : r1);
        }
        r0 = r1 + 0x58;
    }
    t33 = *G<u8>(r0 + 0x2c);
    r1 = t33;
    r5 = (r12 & 0xffffff00) | r2;
    r4 = r0;
    if (t33 != 2) {
        t34 = *G<u8>(r0 + 0x2c);
        r1 = t34;
        if (t34 != 1) goto L_2a08a0;
        t35 = *G<u32>(r0 + 0x28);
        r1 = t35;
        if (t35 == 0) goto L_2a08a0;
        t36 = *G<u32>(r8);
        cnd_2a088c = (r1 & ~t36) != 0;
        r2 = t36;
        r1 = r1 & ~t36;
        if (cnd_2a088c) goto L_2a08a0;
    }
    t37 = (u32)sub_3033BC(r0, 0, 0, r3);
    t38 = xr.r1;
    r0 = t37;
    r1 = t38;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_2a08a0:
    t42 = vcall(*G<u32>(r6 + 0x70), 2, r6, r7);
    r0 = (u32)(s32)(s8)r5;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    if ((u32)(s32)(s8)r5 == 0) goto L_2a07d0;
    t43 = *G<u8>(r4 + 0x2c);
    r1 = t43;
    r0 = r4;
    if (t43 != 2) {
        t44 = *G<u8>(r0 + 0x2c);
        r1 = t44;
        if (t44 != 1) goto L_2a07d0;
        t45 = *G<u32>(r0 + 0x28);
        r1 = t45;
        if (t45 == 0) goto L_2a07d0;
        t46 = *G<u32>(r8);
        cnd_2a08ec = (r1 & ~t46) != 0;
        r2 = t46;
        r1 = r1 & ~t46;
        if (cnd_2a08ec) goto L_2a07d0;
    }
L_2a08f8:
    return sub_303398(r0);
}

// 0x2a0910: machine-generated draft
GFUNC(0x2a0910, u32, sub_2A0910, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r0 + 0x14);
    t2 = *G<u32>(r1);
    if (t2 != t1) { t3 = *G<u32>(t2 + 0x18); }
    return ((t2 == t1) ? 0 : ((t2 != t1) ? t3 : t1));
}

// 0x2a0928: machine-generated draft
// not decompiled yet: sub_29C630, sub_29CDA0, sub_303398, sub_3033BC, sub_36FB64
GFUNC(0x2a0928, u32, sub_2A0928, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t100{}, t101{}, t102{}, t11{}, t12{}, t13{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t81{}, t85{}, t86{}, t87{}, t88{}, t89{}, t9{}, t90{}, t91{}, t92{}, t93{}, t94{}, t95{}, t96{}, t97{}, t98{}, t99{};
    bool cnd_2a09b8{}, cnd_2a09f4{}, cnd_2a0a2c{}, cnd_2a0a98{}, cnd_2a0ac4{}, cnd_2a0b28{}, cnd_2a0bbc{}, cnd_2a0c20{}, cnd_2a0cbc{}, cnd_2a0d00{}, cnd_2a0d60{};
    const Frame fr(104);   // 104 bytes of locals
    t1 = *G<u8>(0x54cc6b);
    t2 = *G<u32>(0x5d4c54);
    r4 = r1;
    r5 = r0;
    r3 = t1;
    r1 = 0;
    r0 = t2;
    if (t1 != 0) {
        if (r0 != 0) { t3 = *G<u32>(r0 + 0xc); }
        if ((r0 != 0) && (((r0 != 0) ? t3 : r0) != 0)) { t4 = *G<u32>(((r0 != 0) ? t3 : r0) + 8); }
        t5 = (((r0 != 0) && (((r0 != 0) ? t3 : r0) != 0)) ? t4 : r1) + 0x88;
        r1 = (((r0 != 0) && (((r0 != 0) ? t3 : r0) != 0)) ? t4 : r1);
        r6 = t5;
        r0 = ((r0 != 0) ? t3 : r0);
    } else {
        if (r0 != 0) {
            t6 = *G<u32>(r0 + 0xc);
            if (t6 != 0) { t7 = *G<u32>(t6 + 8); }
            r0 = t6;
            r1 = ((t6 != 0) ? t7 : r1);
        }
        r6 = r1 + 0x58;
    }
    t8 = *G<u8>(r6 + 0x2c);
    r0 = r6;
    r1 = t8;
    r7 = (r2 & 0xffffff00) | 1;
    r8 = 0x5410cc;
    if (t8 != 2) {
        t9 = *G<u8>(r0 + 0x2c);
        r1 = t9;
        if (t9 != 1) goto L_2a09cc;
        t10 = *G<u32>(r0 + 0x28);
        r1 = t10;
        if (t10 == 0) goto L_2a09cc;
        t11 = *G<u32>(r8);
        cnd_2a09b8 = (r1 & ~t11) != 0;
        r2 = t11;
        r1 = r1 & ~t11;
        if (cnd_2a09b8) goto L_2a09cc;
    }
    t12 = (u32)sub_3033BC(r0, 0, 0, r3);
    t13 = xr.r1;
    r0 = t12;
    r1 = t13;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_2a09cc:
    t15 = (u32)sub_36FB64(fr + 0x20, *G<u32>(r4 + 0x80));
    t16 = *G<u32>(r5 + 0x2c);
    t17 = *G<u32>(t16 + 4);
    if (t17 != 0) { t18 = *G<u32>(((t17 != 0) ? (fr + 0x20) : r3)); }
    if (t17 != 0) { t19 = *G<u32>(((t17 != 0) ? (fr + 0x20) : r3) + 4); }
    r1 = t18;
    r11 = fr + 0x18;
    r0 = t17;
    r2 = t19;
    r14 = 0;
    r10 = t16;
    r3 = ((t17 != 0) ? (fr + 0x20) : r3);
    if (t17 != 0) {
    L_2a09f4:
        t20 = *G<u32>(r0 + 0x10);
        t22 = *G<u32>(r0 + 0x14);
        t23 = r2;
        t24 = ((t20 >= r1) ? 0 : 1);
        if (!((u64)t22 >= (u64)t23 + t24)) { t25 = *G<u32>(r0 + 0xc); }
        if (((u64)t22 >= (u64)t23 + t24)) { t26 = *G<u32>((!((u64)t22 >= (u64)t23 + t24) ? t25 : r0) + 8); }
        cnd_2a09f4 = (((u64)t22 >= (u64)t23 + t24) ? t26 : (!((u64)t22 >= (u64)t23 + t24) ? t25 : r0)) != 0;
        r12 = t20 - r1;
        r3 = (t22 - t23) - t24;
        r10 = (((u64)t22 >= (u64)t23 + t24) ? (!((u64)t22 >= (u64)t23 + t24) ? t25 : r0) : r10);
        r0 = (((u64)t22 >= (u64)t23 + t24) ? t26 : (!((u64)t22 >= (u64)t23 + t24) ? t25 : r0));
        if (cnd_2a09f4) goto L_2a09f4;
    }
    t27 = *G<u32>(r5 + 0x2c);
    t28 = *G<u32>(t27 + 4);
    if (t28 != 0) { t29 = *G<u32>(fr + 0x20); }
    if (t28 != 0) { t30 = *G<u32>(fr + 0x24); }
    r1 = t27;
    r0 = t28;
    r2 = ((t28 != 0) ? t29 : r2);
    r3 = ((t28 != 0) ? t30 : r3);
    if (t28 != 0) {
    L_2a0a2c:
        t31 = *G<u32>(r0 + 0x10);
        t32 = *G<u32>(r0 + 0x14);
        t33 = r3;
        t34 = t32;
        t35 = ((r2 >= t31) ? 0 : 1);
        if (!((u64)t33 >= (u64)t34 + t35)) { t36 = *G<u32>(r0 + 8); }
        if (((u64)t33 >= (u64)t34 + t35)) { t37 = *G<u32>((!((u64)t33 >= (u64)t34 + t35) ? t36 : r0) + 0xc); }
        cnd_2a0a2c = (((u64)t33 >= (u64)t34 + t35) ? t37 : (!((u64)t33 >= (u64)t34 + t35) ? t36 : r0)) != 0;
        r12 = (t33 - t34) - t35;
        r9 = r2 - t31;
        r1 = (!((u64)t33 >= (u64)t34 + t35) ? r0 : r1);
        r0 = (((u64)t33 >= (u64)t34 + t35) ? t37 : (!((u64)t33 >= (u64)t34 + t35) ? t36 : r0));
        if (cnd_2a0a2c) goto L_2a0a2c;
    }
    *G<u32>(fr + 0x18) = r10;
    *G<u32>(r11 + 4) = r1;
    t38 = *G<u32>(fr + 0x18);
    t39 = *G<u32>(fr + 0x1c);
    r0 = t38;
    r1 = t39;
    if (t38 == t39) goto L_2a0d2c;
L_2a0a64:
    t40 = *G<u32>(r0 + 0x18);
    r1 = t40;
    if (t40 != r4) goto L_2a0cd0;
    *G<u32>(fr + 0x2c) = r0;
    t41 = (u32)sub_29CDA0(fr + 0x38, r5 + 0x1c, fr + 0x2c);
    t42 = *G<u32>(r5 + 0x10);
    t43 = *G<u32>(t42 + 4);
    r2 = t42;
    r1 = r5 + 0x1c;
    r0 = t43;
    r3 = fr + 0x30;
    r14 = 0;
    if (t43 != 0) {
    L_2a0a98:
        t44 = *G<u32>(r0 + 0x10);
        if (t44 >= r4) { t45 = *G<u32>(r0 + 8); }
        if (t44 < r4) { t46 = *G<u32>(((t44 >= r4) ? t45 : r0) + 0xc); }
        cnd_2a0a98 = ((t44 < r4) ? t46 : ((t44 >= r4) ? t45 : r0)) != 0;
        r1 = t44;
        r2 = ((t44 >= r4) ? r0 : r2);
        r0 = ((t44 < r4) ? t46 : ((t44 >= r4) ? t45 : r0));
        if (cnd_2a0a98) goto L_2a0a98;
    }
    t47 = *G<u32>(r5 + 0x10);
    t48 = *G<u32>(t47 + 4);
    r0 = t47;
    r1 = t48;
    if (t48 != 0) {
    L_2a0ac4:
        t49 = *G<u32>(r1 + 0x10);
        if (r4 < t49) { t50 = *G<u32>(r1 + 8); }
        if (r4 >= t49) { t51 = *G<u32>(((r4 < t49) ? t50 : r1) + 0xc); }
        cnd_2a0ac4 = ((r4 >= t49) ? t51 : ((r4 < t49) ? t50 : r1)) != 0;
        r12 = t49;
        r0 = ((r4 < t49) ? r1 : r0);
        r1 = ((r4 >= t49) ? t51 : ((r4 < t49) ? t50 : r1));
        if (cnd_2a0ac4) goto L_2a0ac4;
    }
    *G<u32>(fr + 0x30) = r2;
    *G<u32>(r3 + 4) = r0;
    t52 = *G<u32>(fr + 0x30);
    t53 = *G<u32>(fr + 0x34);
    r0 = t52;
    r1 = t53;
    r2 = fr + 0x34;
    if (t52 != t53) {
    L_2a0af8:
        t54 = *G<u32>(r0 + 0xc);
        r1 = t54;
        if (t54 != 0) {
        L_2a0b04:
            t55 = *G<u32>(r1 + 8);
            r0 = r1;
            r1 = t55;
            if (t55 != 0) goto L_2a0b04;
        } else {
            t56 = *G<u32>(r0 + 4);
            t57 = *G<u32>(t56 + 0xc);
            r1 = t56;
            r12 = t57;
            if (r0 == t57) {
            L_2a0b28:
                t58 = *G<u32>(r1 + 4);
                t59 = *G<u32>(t58 + 0xc);
                cnd_2a0b28 = r1 == t59;
                r0 = r1;
                r3 = t59;
                r1 = t58;
                if (cnd_2a0b28) goto L_2a0b28;
            }
            t60 = *G<u32>(r0 + 0xc);
            r3 = t60;
            r0 = ((t60 != r1) ? r1 : r0);
        }
        t61 = *G<u32>(r2);
        r1 = t61;
        if (r0 != t61) goto L_2a0af8;
    }
    *G<u32>(fr + 8) = *G<u32>(fr + 0x34);
    *G<u32>(fr + 0x10) = *G<u32>(fr + 0x30);
    t64 = (u32)sub_29C630(fr + 0x3c, r5, fr + 0x10, fr + 8);
    t65 = xr.r1;
    t66 = *G<u8>(0x54cc54);
    r0 = t66;
    r3 = fr + 8;
    r2 = 0;
    r1 = t65;
    r14 = 0;
    if (t66 != 0) {
        t67 = *G<u8>(0x5fb408);
        r0 = 0x5fb3dc;
        r10 = (r2 & 0xffffff00) | 1;
        r5 = 0x5fb3dc;
        r1 = t67;
        r2 = r2 & 0xffffff00;
        if (t67 != 2) {
            t68 = *G<u8>(r0 + 0x2c);
            r1 = t68;
            if (t68 != 1) goto L_2a0bd0;
            t69 = *G<u32>(r0 + 0x28);
            r1 = t69;
            if (t69 == 0) goto L_2a0bd0;
            t70 = *G<u32>(r8);
            cnd_2a0bbc = (r1 & ~t70) != 0;
            r2 = t70;
            r1 = r1 & ~t70;
            if (cnd_2a0bbc) goto L_2a0bd0;
        }
        t71 = (u32)sub_3033BC(r0, 0, 0, r3);
        t72 = xr.r1;
        r0 = t71;
        r1 = t72;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_2a0bd0:
        t73 = *G<u16>(r4 + 4);
        *G<u16>(r4 + 4) = ((t73 - 1) << 0x10) >> 0x10;
        t74 = (((((t73 - 1) << 0x10) >> 0x10) != 0) ? 0 : (((((t73 - 1) << 0x10) >> 0x10) == 0) ? 1 : r9));
        r0 = (u32)(s32)(s8)r10;
        r9 = t74;
        if ((u32)(s32)(s8)r10 != 0) {
            t75 = *G<u8>(r5 + 0x2c);
            r1 = t75;
            r0 = r5;
            if (t75 != 2) {
                t76 = *G<u8>(r0 + 0x2c);
                r1 = t76;
                if (t76 != 1) goto L_2a0c34;
                t77 = *G<u32>(r0 + 0x28);
                r1 = t77;
                if (t77 == 0) goto L_2a0c34;
                t78 = *G<u32>(r8);
                cnd_2a0c20 = (r1 & ~t78) != 0;
                r2 = t78;
                r1 = r1 & ~t78;
                if (cnd_2a0c20) goto L_2a0c34;
            }
            t79 = (u32)sub_303398(r0);
            t80 = xr.r1;
            r0 = t79;
            r1 = t80;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    L_2a0c34:
        if (r9 != 0) goto L_2a0c58;
        goto L_2a0c74;
    }
    t81 = *G<u16>(r4 + 4);
    *G<u16>(r4 + 4) = ((t81 - 1) << 0x10) >> 0x10;
    r0 = ((t81 - 1) << 0x10) >> 0x10;
    if ((((t81 - 1) << 0x10) >> 0x10) != 0) goto L_2a0c74;
L_2a0c58:
    *G<u16>(r4 + 4) = *G<u16>(r4 + 4) + 1;
    t85 = vcall(r4, 1, *G<u32>(*G<u32>(r4) + 4), r2, r3);
    r0 = t85;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_2a0c74:
    r0 = (u32)(s32)(s8)r7;
    if ((u32)(s32)(s8)r7 != 0) {
        t86 = *G<u8>(r6 + 0x2c);
        r1 = ((t86 == 2) ? 1 : t86);
        r0 = r6;
        if (t86 != 2) {
            t87 = *G<u8>(r6 + 0x2c);
            r1 = ((t87 != 1) ? 0 : t87);
            if (t87 == 1) goto L_2a0cb0;
        }
        if (r1 == 0) goto L_2a0cc8;
        goto L_2a0d6c;
    L_2a0cb0:
        t88 = *G<u32>(r0 + 0x28);
        r1 = t88;
        if (t88 != 0) {
            t89 = *G<u32>(r8);
            cnd_2a0cbc = (r1 & ~t89) == 0;
            r2 = t89;
            r1 = r1 & ~t89;
            if (cnd_2a0cbc) goto L_2a0d6c;
        }
    }
L_2a0cc8:
    return r0;
L_2a0cd0:
    t90 = *G<u32>(r0 + 0xc);
    r1 = t90;
    if (t90 != 0) {
    L_2a0cdc:
        t91 = *G<u32>(r1 + 8);
        r0 = r1;
        r1 = t91;
        if (t91 != 0) goto L_2a0cdc;
    } else {
        t92 = *G<u32>(r0 + 4);
        t93 = *G<u32>(t92 + 0xc);
        r1 = t92;
        r3 = t93;
        if (r0 == t93) {
        L_2a0d00:
            t94 = *G<u32>(r1 + 4);
            t95 = *G<u32>(t94 + 0xc);
            cnd_2a0d00 = r1 == t95;
            r0 = r1;
            r2 = t95;
            r1 = t94;
            if (cnd_2a0d00) goto L_2a0d00;
        }
        t96 = *G<u32>(r0 + 0xc);
        r2 = t96;
        r0 = ((t96 != r1) ? r1 : r0);
    }
    t97 = *G<u32>(fr + 0x1c);
    r1 = t97;
    if (r0 != t97) goto L_2a0a64;
L_2a0d2c:
    r0 = (u32)(s32)(s8)r7;
    if ((u32)(s32)(s8)r7 == 0) goto L_2a0cc8;
    t98 = *G<u8>(r6 + 0x2c);
    r1 = t98;
    r0 = r6;
    if (t98 != 2) {
        t99 = *G<u8>(r0 + 0x2c);
        r1 = t99;
        if (t99 != 1) goto L_2a0cc8;
        t100 = *G<u32>(r0 + 0x28);
        r1 = t100;
        if (t100 == 0) goto L_2a0cc8;
        t101 = *G<u32>(r8);
        cnd_2a0d60 = (r1 & ~t101) != 0;
        r2 = t101;
        r1 = r1 & ~t101;
        if (cnd_2a0d60) goto L_2a0cc8;
    }
L_2a0d6c:
    t102 = (u32)sub_303398(r0);
    return t102;
}

// 0x2a0d90: machine-generated draft
// not decompiled yet: sub_2A3E40
EXTRA_RESULTS(0x2a0d90, 2)
GFUNC(0x2a0d90, u32, sub_2A0D90, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(r0 + 0x10);
    t2 = *G<u32>(r0 + 0x14);
    t3 = t2;
    t4 = ((0 >= t1) ? 0 : 1);
    r4 = r0;
    r1 = t2;
    r2 = 0;
    r0 = (0 - t3) - t4;
    if (!((u64)0 >= (u64)t3 + t4)) {
        t5 = (u32)sub_2A3E40(fr + 0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        t6 = *G<u32>(fr + 0);
        t7 = *G<u32>(fr + 4);
        t8 = *G<u32>(r4 + 0x10);
        t9 = *G<u32>(r4 + 0x14);
        t10 = t9;
        t11 = t7;
        t12 = ((t8 >= t6) ? 0 : 1);
        r0 = (t10 - t11) - t12;
        r1 = t9;
        r2 = t6;
        r3 = t7;
        r14 = 0;
        if ((((s64)(s32)t10 - (s32)t11 - t12) < 0)) goto L_2a0e00;
    }
    t13 = *G<u8>(0x54cc6e);
    r0 = t13;
    if (t13 == 0) goto L_2a0e0c;
    t14 = *G<u32>(0x54cc80);
    t15 = *G<u32>(0x54cc84);
    t16 = (u32)sub_2A3E40(fr + 8, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t17 = *G<u32>(fr + 8);
    t18 = *G<u32>(fr + 0xc);
    t19 = t15;
    t20 = t18;
    t21 = ((t14 >= t17) ? 0 : 1);
    r0 = (t19 - t20) - t21;
    r4 = t14;
    r5 = t15;
    r1 = t14 - t17;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((((s64)(s32)t19 - (s32)t20 - t21) >= 0)) goto L_2a0e0c;
L_2a0e00:
    return (xr.r1 = r1, 1);
L_2a0e0c:
    return (xr.r1 = r1, 0);
}

// 0x2a0e20: machine-generated draft
GFUNC(0x2a0e20, u32, sub_2A0E20, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = *G<u32>(0x54cc48);
    r2 = 0x54cc44;
    r3 = t1;
    if (t1 != 0) {
        return fcallx(r3, r0, r1, r2 + 0xc, 0, f0, f1, 0, 0, f2, f3);
    }
    return r0;
}

// 0x2a0e40: machine-generated draft
// not decompiled yet: sub_293274, sub_293718, sub_293E10, sub_29BB38, sub_34719C
GFUNC(0x2a0e40, u32, sub_2A0E40, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t16{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t9{};
    bool cnd_2a0f40{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u8>(0x54cc5c);
    r8 = 0;
    r0 = t1;
    r9 = 0x5d4c40;
    if (t1 == 0) goto L_2a0ecc;
    t2 = (u32)sub_34719C(0, 0, 0, r3);
    r7 = 0;
    r0 = t2;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t2;
    r4 = 0;
L_2a0e70:
    t3 = (u32)sub_293718(r4, 0, 0, r3);
    r0 = t3;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t3 == 0) goto L_2a0f40;
    t4 = (u32)sub_29BB38();
    t5 = *G<u32>(r9 + 0x14);
    r0 = t5;
    r14 = 0;
    r6 = ((t5 == 0) ? r8 : r6);
    if (t5 != 0) {
        t6 = *G<u32>(r0 + 0xc);
        if (t6 != 0) { t7 = *G<u32>(t6 + 8); }
        r0 = t6;
        r6 = ((t6 != 0) ? t7 : r6);
        if (t6 == 0) goto L_2a0f40;
    }
    if (r6 == 0) goto L_2a0f40;
    t9 = (u32)sub_293E10(*G<u32>(r6 + 0xc));
    r0 = t9;
    r1 = 0;
    r14 = 0;
    if (t9 == 0) goto L_2a0f28;
    goto L_2a0f40;
L_2a0ecc:
    t10 = *G<u32>(r9 + 0x14);
    r0 = t10;
    r6 = ((t10 == 0) ? r8 : r6);
    if (t10 != 0) {
        t11 = *G<u32>(r0 + 0xc);
        if (t11 != 0) { t12 = *G<u32>(t11 + 8); }
        r0 = t11;
        r6 = ((t11 != 0) ? t12 : r6);
        if (t11 == 0) goto L_2a0f20;
    }
    if (r6 != 0) {
        t14 = (u32)sub_293E10(*G<u32>(r6 + 0xc));
        r0 = t14;
        r1 = 0;
        r14 = 0;
        if (t14 == 0) {
            *G<u32>(fr + 0) = 0;
            *G<u32>(fr + 4) = 0;
            t15 = (u32)sub_293274(r6, fr + 0, 0, r3, f0, f1, 0, 0, f2, f3);
            r0 = t15;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
L_2a0f20:
    return r0;
L_2a0f28:
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t16 = (u32)sub_293274(r6, fr + 0, 0, r3, f0, f1, 0, 0, f2, f3);
    r0 = t16;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
L_2a0f40:
    cnd_2a0f40 = (r4 + 1) <= r5;
    r4 = r4 + 1;
    if (cnd_2a0f40) goto L_2a0e70;
    return sub_29BB38();
}

// 0x2a0f64: machine-generated draft
// not decompiled yet: sub_2A3E40
GFUNC(0x2a0f64, u32, sub_2A0F64, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    bool cnd_2a0f64{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = (u32)sub_2A3E40(fr + 0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t2 = *G<u32>(fr + 4);
    t3 = *G<u32>(fr + 0);
    cnd_2a0f64 = (s32)r1 >= (s32)0;
    r5 = r0;
    r4 = r1;
    r2 = 0;
    r3 = t3;
    r14 = 0;
    r0 = t1;
    r1 = t2;
    if (!(cnd_2a0f64)) {
        t4 = r1;
        t5 = (u32)((s32)(0 - r4) >> 0x1f);
        t6 = ((r3 >= (0 - r4)) ? 0 : 1);
        r0 = r3 - (0 - r4);
        r2 = (u32)((s32)(0 - r4) >> 0x1f);
        r1 = (t4 - t5) - t6;
    } else {
        r0 = r3 + r4;
        r1 = (r1 + (u32)((s32)r4 >> 0x1f)) + (((r3 + r4) < r3) ? 1 : 0);
    }
    *G<u32>(r5 + 0x10) = r0;
    *G<u32>(r5 + 0x14) = r1;
    *G<u32>(r5 + 0x18) = r4;
    *G<u32>(r5 + 0x1c) = (u32)((s32)r4 >> 0x1f);
    return (u32)((s32)r4 >> 0x1f);
}

// 0x2a0fc0: machine-generated draft
// not decompiled yet: sub_29C630, sub_29CDA0, sub_303398, sub_3033BC, sub_36FB64, sub_36FB84, sub_4835BC, sub_4852B0
GFUNC(0x2a0fc0, u32, sub_2A0FC0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t100{}, t101{}, t102{}, t103{}, t104{}, t105{}, t106{}, t107{}, t108{}, t109{}, t11{}, t114{}, t115{}, t116{}, t117{}, t118{}, t119{}, t12{}, t120{}, t121{}, t122{}, t123{}, t124{}, t125{}, t126{}, t127{}, t128{}, t129{}, t13{}, t130{}, t131{}, t133{}, t134{}, t135{}, t136{}, t137{}, t138{}, t139{}, t14{}, t140{}, t141{}, t142{}, t143{}, t144{}, t145{}, t146{}, t147{}, t148{}, t149{}, t150{}, t151{}, t152{}, t153{}, t154{}, t155{}, t156{}, t157{}, t158{}, t160{}, t161{}, t162{}, t163{}, t164{}, t165{}, t166{}, t167{}, t168{}, t169{}, t17{}, t170{}, t171{}, t172{}, t173{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t78{}, t79{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t89{}, t9{}, t90{}, t91{}, t92{}, t93{}, t94{}, t95{}, t97{}, t98{}, t99{};
    float t174{}, t175{}, t176{}, t177{};
    bool cnd_2a106c{}, cnd_2a10a4{}, cnd_2a1134{}, cnd_2a1164{}, cnd_2a11cc{}, cnd_2a1264{}, cnd_2a12cc{}, cnd_2a1354{}, cnd_2a13ac{}, cnd_2a1400{}, cnd_2a1454{}, cnd_2a14f4{}, cnd_2a1550{}, cnd_2a15a4{}, cnd_2a163c{}, cnd_2a1690{}, cnd_2a16f4{};
    const Frame fr(144);   // 144 bytes of locals
    *G<u32>(fr + 100) = r0;
    *G<u32>(fr + 104) = r1;
    t1 = *G<u8>(0x54cc6b);
    t2 = *G<u32>(0x5d4c54);
    r4 = r0;
    r11 = 0;
    r2 = t1;
    r0 = t2;
    if (t1 != 0) {
        if (r0 != 0) { t3 = *G<u32>(r0 + 0xc); }
        if ((r0 != 0) && (((r0 != 0) ? t3 : r0) != 0)) { t4 = *G<u32>(((r0 != 0) ? t3 : r0) + 8); }
        t5 = (((r0 != 0) && (((r0 != 0) ? t3 : r0) != 0)) ? t4 : ((r0 != 0) ? t3 : r0));
        t6 = (((r0 == 0) || (((r0 != 0) ? t3 : r0) == 0)) ? r11 : t5) + 0x88;
        r0 = t6;
        goto L_2a1020;
    }
    if (r0 == 0) goto L_2a1058;
    t7 = *G<u32>(r0 + 0xc);
    if (t7 != 0) { t8 = *G<u32>(t7 + 8); }
    r0 = ((t7 != 0) ? t8 : t7);
    if (t7 == 0) goto L_2a1058;
L_2a101c:
    r0 = r0 + 0x58;
L_2a1020:
    *G<u32>(fr + 0x34) = (r1 & 0xffffff00) | 1;
    t9 = *G<u8>(r0 + 0x2c);
    r8 = 1;
    r1 = t9;
    r7 = r0;
    r9 = 0x5410cc;
    if (t9 == 2) goto L_2a1078;
    t10 = *G<u8>(r0 + 0x2c);
    r1 = t10;
    if (t10 == 1) goto L_2a1060;
    goto L_2a1080;
L_2a1058:
    r0 = r11;
    goto L_2a101c;
L_2a1060:
    t11 = *G<u32>(r0 + 0x28);
    r1 = t11;
    if (t11 == 0) goto L_2a1080;
    t12 = *G<u32>(r9);
    cnd_2a106c = (r1 & ~t12) != 0;
    r2 = t12;
    r1 = r1 & ~t12;
    if (cnd_2a106c) goto L_2a1080;
L_2a1078:
    t13 = (u32)sub_3033BC(r0, 0, 0, r3);
    t14 = xr.r1;
    r0 = t13;
    r1 = t14;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_2a1080:
    t17 = (u32)sub_36FB84(*G<u32>(*G<u32>(fr + 0x68) + 0x80), 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t18 = *G<u32>(r4 + 0x10);
    t19 = *G<u32>(t18 + 4);
    if (t19 != 0) { t20 = *G<u32>(fr + 0x68); }
    r0 = t19;
    r1 = t18;
    r2 = t18;
    r3 = t20;
    r14 = 0;
    if (t19 != 0) {
    L_2a10a4:
        t21 = *G<u32>(r0 + 0x10);
        if (t21 >= r3) { t22 = *G<u32>(r0 + 8); }
        if (t21 < r3) { t23 = *G<u32>(((t21 >= r3) ? t22 : r0) + 0xc); }
        cnd_2a10a4 = ((t21 < r3) ? t23 : ((t21 >= r3) ? t22 : r0)) != 0;
        r12 = t21;
        r1 = ((t21 >= r3) ? r0 : r1);
        r0 = ((t21 < r3) ? t23 : ((t21 >= r3) ? t22 : r0));
        if (cnd_2a10a4) goto L_2a10a4;
    }
    if (r1 != r2) {
        t24 = *G<u32>(fr + 0x68);
        t25 = *G<u32>(r1 + 0x10);
        r3 = t24;
        r0 = t25;
        if (t25 <= t24) goto L_2a10dc;
    }
    r1 = r2;
L_2a10dc:
    if (r1 != r2) {
        t26 = *G<u32>(r4 + 0x2c);
        t27 = *G<u32>(t26 + 8);
        r1 = t26;
        r0 = t27;
        if (t27 != t26) {
        L_2a10f4:
            t28 = *G<u32>(r0 + 0x18);
            t29 = *G<u32>(fr + 0x68);
            r2 = t28;
            r1 = t29;
            if (t28 == t29) {
                *G<u32>(fr + 0x3c) = r0;
                t30 = (u32)sub_29CDA0(fr + 0x58, r4 + 0x1c, fr + 0x3c);
                t31 = *G<u32>(r4 + 0x10);
                t32 = *G<u32>(t31 + 4);
                if (t32 != 0) { t33 = *G<u32>(fr + 0x68); }
                r2 = t33;
                r1 = r4;
                r0 = t32;
                r3 = t31;
                r12 = fr + 0x28;
                r14 = 0;
                if (t32 != 0) {
                L_2a1134:
                    t34 = *G<u32>(r0 + 0x10);
                    if (t34 >= r2) { t35 = *G<u32>(r0 + 8); }
                    if (t34 < r2) { t36 = *G<u32>(((t34 >= r2) ? t35 : r0) + 0xc); }
                    cnd_2a1134 = ((t34 < r2) ? t36 : ((t34 >= r2) ? t35 : r0)) != 0;
                    r5 = t34;
                    r3 = ((t34 >= r2) ? r0 : r3);
                    r0 = ((t34 < r2) ? t36 : ((t34 >= r2) ? t35 : r0));
                    if (cnd_2a1134) goto L_2a1134;
                }
                t37 = *G<u32>(r1 + 0x10);
                t38 = *G<u32>(t37 + 4);
                if (t38 != 0) { t39 = *G<u32>(fr + 0x68); }
                r0 = t37;
                r2 = t38;
                r6 = ((t38 != 0) ? t39 : r6);
                if (t38 != 0) {
                L_2a1164:
                    t40 = *G<u32>(r2 + 0x10);
                    if (r6 < t40) { t41 = *G<u32>(r2 + 8); }
                    if (r6 >= t40) { t42 = *G<u32>(((r6 < t40) ? t41 : r2) + 0xc); }
                    cnd_2a1164 = ((r6 >= t40) ? t42 : ((r6 < t40) ? t41 : r2)) != 0;
                    r5 = t40;
                    r0 = ((r6 < t40) ? r2 : r0);
                    r2 = ((r6 >= t40) ? t42 : ((r6 < t40) ? t41 : r2));
                    if (cnd_2a1164) goto L_2a1164;
                }
                *G<u32>(fr + 0x28) = r3;
                *G<u32>(r12 + 4) = r0;
                t43 = *G<u32>(fr + 0x28);
                t44 = *G<u32>(fr + 0x2c);
                r5 = fr + 0x28;
                r0 = t43;
                r2 = t44;
                r3 = fr + 0x2c;
                if (t43 != t44) {
                L_2a119c:
                    t45 = *G<u32>(r0 + 0xc);
                    r2 = t45;
                    if (t45 != 0) {
                    L_2a11a8:
                        t46 = *G<u32>(r2 + 8);
                        r0 = r2;
                        r2 = t46;
                        if (t46 != 0) goto L_2a11a8;
                    } else {
                        t47 = *G<u32>(r0 + 4);
                        t48 = *G<u32>(t47 + 0xc);
                        r2 = t47;
                        r5 = t48;
                        if (r0 == t48) {
                        L_2a11cc:
                            t49 = *G<u32>(r2 + 4);
                            t50 = *G<u32>(t49 + 0xc);
                            cnd_2a11cc = r2 == t50;
                            r0 = r2;
                            r12 = t50;
                            r2 = t49;
                            if (cnd_2a11cc) goto L_2a11cc;
                        }
                        t51 = *G<u32>(r0 + 0xc);
                        r12 = t51;
                        r0 = ((t51 != r2) ? r2 : r0);
                    }
                    t52 = *G<u32>(r3);
                    r2 = t52;
                    if (r0 != t52) goto L_2a119c;
                }
                *G<u32>(fr + 0x20) = *G<u32>(fr + 0x2c);
                *G<u32>(fr + 8) = *G<u32>(fr + 0x28);
                t55 = (u32)sub_29C630(fr + 0x30, r1, fr + 8, fr + 0x20);
                t56 = xr.r1;
                t57 = *G<u32>(fr + 0x68);
                t58 = *G<u8>(0x54cc54);
                r0 = t58;
                r3 = fr + 0x20;
                r2 = 0;
                r1 = t56;
                r14 = 0;
                r5 = t57;
                if (t58 != 0) {
                    *G<u32>(fr + 4) = (r1 & 0xffffff00) | r8;
                    t59 = *G<u8>(0x5fb408);
                    r6 = 0x5fb3dc;
                    r1 = t59;
                    r0 = 0x5fb3dc;
                    if (t59 != 2) {
                        t60 = *G<u8>(r0 + 0x2c);
                        r1 = t60;
                        if (t60 != 1) goto L_2a1278;
                        t61 = *G<u32>(r0 + 0x28);
                        r1 = t61;
                        if (t61 == 0) goto L_2a1278;
                        t62 = *G<u32>(r9);
                        cnd_2a1264 = (r1 & ~t62) != 0;
                        r2 = t62;
                        r1 = r1 & ~t62;
                        if (cnd_2a1264) goto L_2a1278;
                    }
                    t63 = (u32)sub_3033BC(r0, 0, 0, r3);
                    t64 = xr.r1;
                    r0 = t63;
                    r1 = t64;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                L_2a1278:
                    t65 = *G<u16>(r5 + 4);
                    *G<u16>(r5 + 4) = ((t65 - 1) << 0x10) >> 0x10;
                    t66 = *G<u32>(fr + 4);
                    t67 = (((((t65 - 1) << 0x10) >> 0x10) != 0) ? 0 : (((((t65 - 1) << 0x10) >> 0x10) == 0) ? 1 : r10));
                    r0 = (u32)(s32)(s8)t66;
                    r10 = t67;
                    if ((u32)(s32)(s8)t66 != 0) {
                        t68 = *G<u8>(r6 + 0x2c);
                        r1 = t68;
                        r0 = r6;
                        if (t68 != 2) {
                            t69 = *G<u8>(r0 + 0x2c);
                            r1 = t69;
                            if (t69 != 1) goto L_2a12e0;
                            t70 = *G<u32>(r0 + 0x28);
                            r1 = t70;
                            if (t70 == 0) goto L_2a12e0;
                            t71 = *G<u32>(r9);
                            cnd_2a12cc = (r1 & ~t71) != 0;
                            r2 = t71;
                            r1 = r1 & ~t71;
                            if (cnd_2a12cc) goto L_2a12e0;
                        }
                        t72 = (u32)sub_303398(r0);
                        t73 = xr.r1;
                        r0 = t72;
                        r1 = t73;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                    }
                L_2a12e0:
                    if (r10 != 0) goto L_2a1304;
                    goto L_2a1380;
                }
                t74 = *G<u16>(r5 + 4);
                *G<u16>(r5 + 4) = ((t74 - 1) << 0x10) >> 0x10;
                r0 = ((t74 - 1) << 0x10) >> 0x10;
                if ((((t74 - 1) << 0x10) >> 0x10) != 0) goto L_2a1380;
            L_2a1304:
                *G<u16>(r5 + 4) = *G<u16>(r5 + 4) + 1;
                t78 = vcall(r5, 1, *G<u32>(*G<u32>(r5) + 4), r2, r3);
                t177 = xr.s3;
                t176 = xr.s2;
                t175 = xr.s1;
                t174 = xr.s0;
                r0 = t78;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                f0 = t174;
                f1 = t175;
                f2 = t176;
                f3 = t177;
            } else {
                t79 = *G<u32>(r0 + 0xc);
                r1 = t79;
                if (t79 != 0) {
                L_2a1330:
                    t80 = *G<u32>(r1 + 8);
                    r0 = r1;
                    r1 = t80;
                    if (t80 != 0) goto L_2a1330;
                } else {
                    t81 = *G<u32>(r0 + 4);
                    t82 = *G<u32>(t81 + 0xc);
                    r1 = t81;
                    r3 = t82;
                    if (r0 == t82) {
                    L_2a1354:
                        t83 = *G<u32>(r1 + 4);
                        t84 = *G<u32>(t83 + 0xc);
                        cnd_2a1354 = r1 == t84;
                        r0 = r1;
                        r2 = t84;
                        r1 = t83;
                        if (cnd_2a1354) goto L_2a1354;
                    }
                    t85 = *G<u32>(r0 + 0xc);
                    r2 = t85;
                    r0 = ((t85 != r1) ? r1 : r0);
                }
                t86 = *G<u32>(r4 + 0x2c);
                r1 = t86;
                if (r0 != t86) goto L_2a10f4;
            }
        }
    }
L_2a1380:
    t87 = *G<u32>(r4 + 0x10);
    t88 = *G<u32>(t87 + 4);
    if (t88 != 0) { t89 = *G<u32>(fr + 0x68); }
    r3 = t87;
    r6 = fr + 0x50;
    r12 = fr + 0x68;
    r1 = r4;
    r2 = t88;
    r5 = fr + 0x40;
    r14 = t87;
    r0 = ((t88 != 0) ? t89 : r0);
    r10 = 1;
    if (t88 != 0) {
    L_2a13ac:
        t90 = *G<u32>(r2 + 0x10);
        if (r0 < t90) { t91 = *G<u32>(r2 + 8); }
        if (r0 >= t90) { t92 = *G<u32>(r2 + 0xc); }
        cnd_2a13ac = ((r0 >= t90) ? t92 : ((r0 < t90) ? t91 : r2)) != 0;
        r10 = ((r0 >= t90) ? 0 : ((r0 < t90) ? 1 : t90));
        r3 = r2;
        r2 = ((r0 >= t90) ? t92 : ((r0 < t90) ? t91 : r2));
        if (cnd_2a13ac) goto L_2a13ac;
    }
    t93 = *G<u8>(r1 + 0x18);
    r0 = t93;
    if (t93 == 0) {
        r0 = r3;
        if (r10 != 0) {
            t94 = *G<u32>(r14 + 8);
            r10 = t94;
            if (r0 == t94) goto L_2a1480;
            t95 = *G<u8>(r0);
            r10 = t95;
            if (t95 == 0) {
                t97 = *G<u32>(*G<u32>(r0 + 4) + 4);
                if (t97 == r0) { t98 = *G<u32>(r3 + 0xc); }
                cnd_2a1400 = t97 == r0;
                r10 = t97;
                r0 = ((t97 == r0) ? t98 : r0);
                if (cnd_2a1400) goto L_2a1468;
            }
            t99 = *G<u32>(r0 + 8);
            r10 = t99;
            if (t99 != 0) {
                t100 = *G<u32>(r10 + 0xc);
                r0 = t100;
                if (t100 != 0) {
                L_2a142c:
                    t101 = *G<u32>(r0 + 0xc);
                    r10 = r0;
                    r0 = t101;
                    if (t101 != 0) goto L_2a142c;
                }
                r0 = r10;
            } else {
                t102 = *G<u32>(r3 + 4);
                t103 = *G<u32>(t102 + 8);
                r0 = t102;
                r14 = t103;
                if (r3 == t103) {
                L_2a1454:
                    t104 = *G<u32>(r0 + 4);
                    t105 = *G<u32>(t104 + 8);
                    cnd_2a1454 = r0 == t105;
                    r10 = r0;
                    r14 = t105;
                    r0 = t104;
                    if (cnd_2a1454) goto L_2a1454;
                }
            }
        }
    L_2a1468:
        t106 = *G<u32>(fr + 0x68);
        t107 = *G<u32>(r0 + 0x10);
        if (t107 >= t106) { *G<u32>(fr + 0x40) = r0; }
        if (t107 >= t106) { *G<u8>(r5 + 4) = r11; }
        r14 = t106;
        r10 = t107;
        if (t107 >= t106) goto L_2a1498;
    }
L_2a1480:
    *G<u32>(fr + 0) = r12;
    t108 = (u32)sub_4852B0(fr + 0xc, r1, r2, r3, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    t109 = *G<u32>(fr + 0xc);
    *G<u32>(fr + 0x40) = t109;
    *G<u8>(r5 + 4) = r8;
    r0 = t109;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_2a1498:
    *G<u32>(fr + 0x50) = *G<u32>(fr + 0x40);
    *G<u8>(r6 + 4) = *G<u8>(fr + 0x44);
    t114 = (u32)sub_36FB64(fr + 0x48, *G<u32>(*G<u32>(fr + 0x68) + 0x80));
    t115 = *G<u32>(fr + 0x48);
    t116 = *G<u32>(fr + 0x4c);
    *G<u32>(fr + 0x10) = t115;
    *G<u32>(fr + 0x14) = t116;
    t117 = *G<u32>(fr + 0x68);
    *G<u32>(fr + 0x18) = t117;
    t118 = *G<u32>(r4 + 0x2c);
    t119 = *G<u32>(t118 + 4);
    if (t119 != 0) { t120 = *G<u32>(fr + 0x14); }
    if (t119 != 0) { t121 = *G<u32>(fr + 0x10); }
    r0 = ((t119 != 0) ? t120 : t117);
    r1 = r4 + 0x1c;
    r2 = t119;
    r14 = t118;
    r5 = fr + 0x10;
    r12 = 1;
    r3 = t118;
    r6 = ((t119 != 0) ? t121 : r6);
    r4 = fr + 0x40;
    if (t119 != 0) {
    L_2a14f4:
        t122 = *G<u32>(r2 + 0x10);
        t123 = *G<u32>(r2 + 0x14);
        t124 = r0;
        t125 = t123;
        t126 = ((r6 >= t122) ? 0 : 1);
        if (!((u64)t124 >= (u64)t125 + t126)) { t127 = *G<u32>(r2 + 8); }
        if (((u64)t124 >= (u64)t125 + t126)) { t128 = *G<u32>(r2 + 0xc); }
        cnd_2a14f4 = (((u64)t124 >= (u64)t125 + t126) ? t128 : (!((u64)t124 >= (u64)t125 + t126) ? t127 : r2)) != 0;
        r12 = (((u64)t124 >= (u64)t125 + t126) ? 0 : (!((u64)t124 >= (u64)t125 + t126) ? 1 : ((t124 - t125) - t126)));
        r3 = r2;
        r10 = r6 - t122;
        r2 = (((u64)t124 >= (u64)t125 + t126) ? t128 : (!((u64)t124 >= (u64)t125 + t126) ? t127 : r2));
        if (cnd_2a14f4) goto L_2a14f4;
    }
    t129 = *G<u8>(r1 + 0x18);
    r0 = t129;
    if (t129 == 0) {
        r0 = r3;
        if (r12 != 0) {
            t130 = *G<u32>(r14 + 8);
            r12 = t130;
            if (r0 == t130) goto L_2a15dc;
            t131 = *G<u8>(r0);
            r12 = t131;
            if (t131 == 0) {
                t133 = *G<u32>(*G<u32>(r0 + 4) + 4);
                if (t133 == r0) { t134 = *G<u32>(r3 + 0xc); }
                cnd_2a1550 = t133 == r0;
                r12 = t133;
                r0 = ((t133 == r0) ? t134 : r0);
                if (cnd_2a1550) goto L_2a15b8;
            }
            t135 = *G<u32>(r0 + 8);
            r6 = t135;
            if (t135 != 0) {
                t136 = *G<u32>(r6 + 0xc);
                r0 = t136;
                if (t136 != 0) {
                L_2a157c:
                    t137 = *G<u32>(r0 + 0xc);
                    r6 = r0;
                    r0 = t137;
                    if (t137 != 0) goto L_2a157c;
                }
                r0 = r6;
            } else {
                t138 = *G<u32>(r3 + 4);
                t139 = *G<u32>(t138 + 8);
                r0 = t138;
                r6 = t139;
                if (r3 == t139) {
                L_2a15a4:
                    t140 = *G<u32>(r0 + 4);
                    t141 = *G<u32>(t140 + 8);
                    cnd_2a15a4 = r0 == t141;
                    r12 = r0;
                    r6 = t141;
                    r0 = t140;
                    if (cnd_2a15a4) goto L_2a15a4;
                }
            }
        }
    L_2a15b8:
        t142 = *G<u32>(r0 + 0x14);
        t143 = *G<u32>(fr + 0x10);
        t144 = *G<u32>(fr + 0x14);
        t145 = *G<u32>(r0 + 0x10);
        t146 = t142;
        t147 = t144;
        t148 = ((t145 >= t143) ? 0 : 1);
        if (((u64)t146 >= (u64)t147 + t148)) { *G<u32>(fr + 0x40) = r0; }
        if (((u64)t146 >= (u64)t147 + t148)) { *G<u8>(r4 + 4) = r11; }
        r12 = (t146 - t147) - t148;
        r6 = t142;
        r10 = t143;
        r14 = t144;
        if (((u64)t146 >= (u64)t147 + t148)) goto L_2a15f4;
    }
L_2a15dc:
    *G<u32>(fr + 0) = r5;
    t149 = (u32)sub_4835BC(fr + 0x28, r1, r2, r3, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    t150 = *G<u32>(fr + 0x28);
    *G<u32>(fr + 0x40) = t150;
    *G<u8>(r4 + 4) = r8;
    r0 = t150;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_2a15f4:
    t151 = *G<u32>(fr + 0x68);
    t152 = *G<u8>(0x54cc54);
    r0 = t152;
    r4 = t151;
    if (t152 != 0) {
        t153 = *G<u8>(0x5fb408);
        r5 = 0x5fb3dc;
        r6 = (r0 & 0xffffff00) | r8;
        r1 = t153;
        r0 = 0x5fb3dc;
        if (t153 != 2) {
            t154 = *G<u8>(r0 + 0x2c);
            r1 = t154;
            if (t154 != 1) goto L_2a1650;
            t155 = *G<u32>(r0 + 0x28);
            r1 = t155;
            if (t155 == 0) goto L_2a1650;
            t156 = *G<u32>(r9);
            cnd_2a163c = (r1 & ~t156) != 0;
            r2 = t156;
            r1 = r1 & ~t156;
            if (cnd_2a163c) goto L_2a1650;
        }
        t157 = (u32)sub_3033BC(r0, 0, 0, r3);
        t158 = xr.r1;
        r0 = t157;
        r1 = t158;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_2a1650:
        *G<u16>(r4 + 4) = *G<u16>(r4 + 4) + 1;
        r0 = (u32)(s32)(s8)r6;
        if ((u32)(s32)(s8)r6 == 0) goto L_2a16bc;
        t160 = *G<u8>(r5 + 0x2c);
        r1 = t160;
        r0 = r5;
        if (t160 != 2) {
            t161 = *G<u8>(r0 + 0x2c);
            r1 = t161;
            if (t161 != 1) goto L_2a16bc;
            t162 = *G<u32>(r0 + 0x28);
            r1 = t162;
            if (t162 == 0) goto L_2a16bc;
            t163 = *G<u32>(r9);
            cnd_2a1690 = (r1 & ~t163) != 0;
            r2 = t163;
            r1 = r1 & ~t163;
            if (cnd_2a1690) goto L_2a16bc;
        }
        t164 = (u32)sub_303398(r0);
        t165 = xr.r1;
        r0 = t164;
        r1 = t165;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t166 = *G<u16>(r4 + 4);
        *G<u16>(r4 + 4) = t166 + 1;
        r0 = t166 + 1;
    }
L_2a16bc:
    t167 = *G<u32>(fr + 0x34);
    r0 = (u32)(s32)(s8)t167;
    if ((u32)(s32)(s8)t167 != 0) {
        t168 = *G<u8>(r7 + 0x2c);
        r1 = t168;
        r0 = r7;
        if (t168 != 2) {
            t169 = *G<u8>(r0 + 0x2c);
            r1 = t169;
            if (t169 != 1) goto L_2a1708;
            t170 = *G<u32>(r0 + 0x28);
            r1 = t170;
            if (t170 == 0) goto L_2a1708;
            t171 = *G<u32>(r9);
            cnd_2a16f4 = (r1 & ~t171) != 0;
            r2 = t171;
            r1 = r1 & ~t171;
            if (cnd_2a16f4) goto L_2a1708;
        }
        t172 = (u32)sub_303398(r0);
        t173 = xr.r1;
        r0 = t172;
        r1 = t173;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_2a1708:
    return r0;
}

// 0x2a1724: machine-generated draft
// not decompiled yet: sub_2A1B70, sub_2A1CA8, sub_2A3E40, sub_2A47DC, sub_2A4DE8, sub_2A4E04, sub_2A5B00, sub_2A6FD8, sub_2A7314, sub_2A7540, sub_2A7838, sub_33AC88, sub_341E54, sub_3420BC, sub_40F6D8
GFUNC(0x2a1724, u32, sub_2A1724, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t11{}, t13{}, t14{}, t16{}, t17{}, t2{}, t20{}, t22{}, t24{}, t26{}, t29{}, t3{}, t32{}, t33{}, t37{}, t38{}, t40{}, t41{}, t42{}, t45{}, t46{}, t47{}, t49{}, t5{}, t50{}, t52{}, t55{}, t56{}, t57{}, t58{}, t6{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t68{}, t69{}, t7{}, t8{}, t9{};
    float t70{}, t71{}, t72{}, t73{};
    const Frame fr(56);   // 56 bytes of locals
    *G<u32>(r1 + 0x1a8) = *G<u32>(r1 + 0x1a8) + 1;
    t2 = *G<u16>(r2 + 0x22);
    r7 = r0;
    r6 = 0x5aec6c;
    r4 = r1;
    r5 = r2;
    r0 = t2;
    if ((t2 & 0x200) != 0) {
        t3 = (u32)sub_2A5B00(fr + 0);
        t5 = (u32)sub_2A6FD8(fr + 0, *G<u32>(r6) + 8);
        t6 = (u32)sub_2A4DE8(r4 + 8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t7 = (u32)sub_2A7540(t6);
        t8 = (u32)sub_2A7314(fr + 0, t7);
        t9 = (u32)sub_2A6FD8(r5 + 0x40, fr + 0);
        *G<u32>(r4 + 0x1b4) = *G<u32>(r4 + 0x1b4) + 1;
        r0 = fr + 0;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        r3 = 0;
    } else {
        if ((r0 & 0x400) != 0) {
            t11 = (u32)sub_2A5B00(fr + 0);
            t13 = (u32)sub_2A6FD8(fr + 0, *G<u32>(r6) + 0x28);
            t14 = (u32)sub_2A6FD8(r5 + 0x40, fr + 0);
            *G<u32>(r4 + 0x1b8) = *G<u32>(r4 + 0x1b8) + 1;
            r0 = fr + 0;
            r1 = 0;
            r2 = 0;
            r14 = 0;
        } else {
            t16 = (u32)sub_2A4DE8(r4 + 8, 0, 0, 0, f0, f1, 0, 0, f2, f3);
            t17 = (u32)sub_2A6FD8(r5 + 0x40, t16);
            r0 = t17;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    *G<u32>(r5 + 0x28) = *G<u32>(r4 + 0xec);
    *G<u8>(r5 + 0x24) = *G<u8>(r4 + 0xf6);
    t20 = *G<u16>(r5 + 0x22);
    r0 = t20;
    if ((t20 & 0x20) != 0) {
        *G<u32>(r4 + 0x1f4) = *G<u32>(r4 + 0x1f4) + 1;
        t22 = *G<u16>(r5 + 0x88);
        r0 = t22;
        if (t22 == 0) {
            *G<u32>(r4 + 0x208) = *G<u32>(r4 + 0x208) + 1;
            t24 = *G<u32>(r4 + 0x8c);
            t26 = (u32)sub_3420BC(t24, r5, 0, *G<u32>(r4 + 4));
            r0 = t26;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
            if (t26 == 0) goto L_2a18b0;
        }
        t29 = (u32)sub_33AC88(r4 + 0x184, r5, *G<u8>(*G<u32>(r4 + 4) + 4), r3, f0, f1, 0, 0, f2, f3);
        t32 = (u32)sub_341E54(*G<u32>(r4 + 0x8c), 0, 0, 0x8000);
        if (t32 != 0) { t33 = (u32)sub_2A1CA8(((t32 != 0) ? r4 : t32), t32, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
        r0 = ((t32 != 0) ? t33 : ((t32 != 0) ? r4 : t32));
        r1 = t32;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_2a1a30;
    L_2a18b0:
        *G<u32>(r4 + 0x20c) = *G<u32>(r4 + 0x20c) + 1;
        *G<u8>(r4 + 0xf7) = 0xa;
        t37 = vcall(r4, 24, 2, 0);
        t73 = xr.s3;
        t72 = xr.s2;
        t71 = xr.s1;
        t70 = xr.s0;
        t38 = *G<u8>(0x5aec90);
        r1 = 0;
        r0 = t38;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t70;
        f1 = t71;
        f2 = t72;
        f3 = t73;
        r6 = 0x8005001c;
        if (t38 == 1) {
            t40 = *G<u8>(*G<u32>(r4 + 4) + 4);
            r0 = t40;
            if (t40 == 1) goto L_2a1958;
        }
        t41 = (u32)sub_2A1B70();
        r0 = t41;
        r14 = 0;
        if (t41 != 0) {
            t42 = (u32)sub_40F6D8(r4 + 8, 0, r2, 0, f0, f1, 0, 0, f2, f3);
            t45 = vcall(r0, 12, t42);
            r5 = r0;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r0 = t45;
            if (t45 == 0) goto L_2a1958;
        }
        *G<u32>(fr + 0) = 0x8005000d;
        t46 = (u32)sub_2A7838(r7, fr + 0);
        return t46;
    L_2a1958:
        *G<u32>(fr + 0) = r6;
        t47 = (u32)sub_2A7838(r7, fr + 0);
        return t47;
    }
    *G<u32>(r4 + 0x1ac) = *G<u32>(r4 + 0x1ac) + 1;
    t49 = *G<u16>(r5 + 0x22);
    t50 = ((t49 & 0x10) != 0) || ((((t49 & 0x10) == 0) ? (t49 & 0xf) : t49) != 2);
    r0 = (((t49 & 0x10) == 0) ? (t49 & 0xf) : t49);
    if (t50 == 0) {
        *G<u32>(r4 + 0x1b0) = *G<u32>(r4 + 0x1b0) + 1;
        t52 = *G<u16>(r5 + 0x22);
        r0 = t52;
        if ((t52 & 0x600) != 0) {
            *G<u16>(r5 + 0x30) = *G<u16>(*G<u32>(r4 + 0xe0) + 4);
            t55 = *G<u32>(r4 + 0xe0);
            t56 = *G<u16>(t55 + 4);
            *G<u16>(t55 + 4) = t56 + 1;
            r0 = t55;
            r1 = t56 + 1;
        } else {
            t57 = *G<u16>(r4 + 0xd4);
            *G<u16>(r5 + 0x30) = t57;
            t58 = *G<u16>(r4 + 0xd4);
            *G<u16>(r4 + 0xd4) = t58 + 1;
            r0 = t57;
            r1 = t58 + 1;
        }
        t61 = (u32)sub_33AC88(r4 + 0x184, r5, *G<u8>(*G<u32>(r4 + 4) + 4), r3, f0, f1, 0, 0, f2, f3);
        r0 = t61;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t62 = (u32)sub_2A3E40(fr + 8, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t63 = *G<u32>(fr + 8);
    t64 = *G<u32>(fr + 0xc);
    *G<u32>(r4 + 0xc0) = t63;
    *G<u32>(r4 + 0xc4) = t64;
    t65 = (u32)sub_2A4E04(r4 + 8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = r4 + 0x190;
    t66 = *G<u32>(r4 + 4);
    t68 = (u32)sub_2A47DC(t66, *G<u16>(r4 + 0x86), t65, r5, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    r0 = t68;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = r4 + 0x190;
L_2a1a30:
    *G<u32>(fr + 0x20) = 0x10001;
    t69 = (u32)sub_2A7838(r7, fr + 0x20);
    return t69;
}

// 0x2a1a60: machine-generated draft
GFUNC(0x2a1a60, u32, sub_2A1A60, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(r0 + 4);
    return (0x6093b0 + ((t1 + (t1 << 2)) << 6)) + 0x10;
}

// 0x2a1a7c: machine-generated draft
// not decompiled yet: sub_2A0928, sub_2A4BA0, sub_3384D8, sub_3721F0
GFUNC(0x2a1a7c, u32, sub_2A1A7C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t10{}, t11{}, t13{}, t15{}, t16{}, t19{}, t22{}, t26{}, t3{}, t6{}, t7{};
    float t24{}, t25{}, t29{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{};
    t3 = vcallx(r0, 4, *G<u32>(*G<u32>(r0) + 0x10), r2, r3, f0, f1, 0, 0, f2, f3);
    t32 = xr.s3;
    t31 = xr.s2;
    t30 = xr.s1;
    t29 = xr.s0;
    r4 = r0;
    r5 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t29;
    f1 = t30;
    f2 = t31;
    f3 = t32;
    r0 = t3;
    r1 = 0;
    if (t3 == 0) {
        t6 = vcall(r4, 5, *G<u32>(*G<u32>(r4) + 0x14), r2, r3);
        t36 = xr.s3;
        t35 = xr.s2;
        t34 = xr.s1;
        t33 = xr.s0;
        r0 = t6;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t33;
        f1 = t34;
        f2 = t35;
        f3 = t36;
        if (t6 == 0) goto L_2a1b40;
    }
    t7 = (u32)sub_3721F0(0, 0, r2, 0, f0, f1, 0, 0, f2, f3);
    t10 = vcall(r4, 15, 4);
    t38 = xr.s1;
    t37 = xr.s0;
    t11 = *G<u32>(r4 + 0x90);
    r0 = t10;
    r1 = t11;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t37;
    f1 = t38;
    r6 = 0;
    if (t11 != 0) {
        t13 = (u32)sub_2A0928(*G<u32>(r4 + 4) + 0x14, r1, r2, 0, f0, f1);
        t15 = (u32)sub_2A4BA0(*G<u32>(r4 + 0x90), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(r4 + 0x90) = r6;
        r0 = t15;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t16 = *G<u32>(r4 + 0x70);
    r0 = t16;
    if (t16 != 0) {
        t19 = vcall(r0, 3, r4, r5);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r0 = t19;
        r14 = 0;
    }
    t22 = vcall(r4, 13, *G<u32>(*G<u32>(r4) + 0x34), r2, r3);
    t25 = xr.s1;
    t24 = xr.s0;
    return sub_3384D8(*G<u32>(r4 + 4), r4, 0, 0, t24, t25);
L_2a1b40:
    t26 = *G<u8>(r4 + 0xa4);
    r0 = t26;
    if (t26 != 1) {
        if (r0 != 3) goto L_2a1b6c;
    }
    return vcall(r4, 15, 0, 0, r3);
L_2a1b6c:
    return r0;
}

// 0x2a1b70: machine-generated draft
GFUNC(0x2a1b70, u32, sub_2A1B70, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(0x5b1b08);
}

// 0x2a1b80: machine-generated draft
// not decompiled yet: sub_2A0D90, sub_2A0E20, sub_2A0FC0, sub_2A1A60, sub_2A1B70, sub_2A3E40, sub_2A47DC, sub_2A4E04, sub_2A7838, sub_33C5F0, sub_341C94, sub_40F6D8
EXTRA_RESULTS(0x2a1b80, 2)
GFUNC(0x2a1b80, u32, sub_2A1B80, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{};
    u32 t1{}, t12{}, t15{}, t16{}, t19{}, t22{}, t24{}, t25{}, t26{}, t29{}, t3{}, t31{}, t32{}, t33{}, t35{}, t36{}, t37{}, t38{}, t4{}, t40{}, t41{}, t42{}, t43{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t59{}, t61{}, t63{}, t64{}, t65{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t8{}, t9{};
    float t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t89{}, t90{}, t91{}, t92{}, t93{}, t94{}, t95{}, t96{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = *G<u16>(r1 + 0x22);
    r4 = r0;
    r5 = r1;
    r0 = t1 & 0xf;
    if ((t1 & 0xf) != 4) {
        t3 = (u32)sub_2A1A60(*G<u32>(r4 + 4));
        t4 = *G<u32>(t3 + 0x60);
        t5 = *G<u16>(r5 + 0x88);
        r0 = t4;
        r1 = t5;
        r14 = 0;
        if (t4 > t5) {
            t7 = (u32)sub_2A0D90(*G<u32>(r5 + 0x80), 0, 0, r3, f0, f1, 0, 0, f2, f3);
            t8 = xr.r1;
            r0 = t7;
            r1 = t8;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t7 == 0) goto L_2a1c98;
        }
        t9 = *G<u16>(r5 + 0x22);
        r0 = t9 & 0xf;
        if ((t9 & 0xf) != 3) goto L_2a1c10;
    } else {
        return sub_33C5F0(r4, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    }
    t12 = vcall(r4, 14, *G<u32>(*G<u32>(r4) + 0x38), r2, r3);
    t76 = xr.s3;
    t75 = xr.s2;
    t74 = xr.s1;
    t73 = xr.s0;
    r0 = t12;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t73;
    f1 = t74;
    f2 = t75;
    f3 = t76;
    if (t12 == 3) {
        t15 = vcall(r4, 15, 0, *G<u32>(*G<u32>(r4) + 0x3c), r3);
        t80 = xr.s3;
        t79 = xr.s2;
        t78 = xr.s1;
        t77 = xr.s0;
        r0 = t15;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t77;
        f1 = t78;
        f2 = t79;
        f3 = t80;
    }
L_2a1c10:
    t16 = *G<u16>(r5 + 0x22);
    r0 = t16;
    r1 = t16 & 0xf;
    if (!(((t16 & 0xf) != 1) && ((t16 & 0xf) != 0))) {
        t19 = vcall(r4, 14, *G<u32>(*G<u32>(r4) + 0x38), r2, r3);
        t84 = xr.s3;
        t83 = xr.s2;
        t82 = xr.s1;
        t81 = xr.s0;
        r0 = t19;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t81;
        f1 = t82;
        f2 = t83;
        f3 = t84;
        if (t19 == 1) {
            t22 = vcall(r4, 15, 0, *G<u32>(*G<u32>(r4) + 0x3c), r3);
            t88 = xr.s3;
            t87 = xr.s2;
            t86 = xr.s1;
            t85 = xr.s0;
            r0 = t22;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t85;
            f1 = t86;
            f2 = t87;
            f3 = t88;
        }
    }
    t24 = (u32)sub_2A0D90(*G<u32>(r5 + 0x80), 0, 0, r3, f0, f1, 0, 0, f2, f3);
    t25 = xr.r1;
    if (t24 == 0) { *G<u8>(r4 + 0xf7) = ((t24 == 0) ? 0xd : t24); }
    r0 = ((t24 == 0) ? 0xd : t24);
    r1 = t25;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t24 != 0) {
        t26 = *G<u32>(r4 + 0x1c0);
        *G<u8>(r4 + 0xf7) = 0xc;
        *G<u32>(r4 + 0x1c0) = t26 + 1;
        r0 = t26 + 1;
        r1 = 0xc;
    }
    return vcall(r4, 24, 2, 0, 0);
L_2a1c98:
    t29 = *G<u16>(r5 + 0x22);
    r1 = r5;
    r0 = t29 & 0xf;
    if ((t29 & 0xf) == 3) {
        t31 = (u32)sub_341C94(*G<u32>(r4 + 0x8c));
        r0 = t31;
        r14 = 0;
        if (t31 != 0) {
            t32 = *G<u32>(r4 + 0x1c4);
            t33 = *G<u32>(r4 + 4);
            *G<u32>(r4 + 0x1c4) = t32 + 1;
            return sub_2A0FC0(t33 + 0x14, r5, 0, r3, f0, f1, 0, 0, f2, f3);
        }
    }
    t35 = (u32)sub_2A1A60(*G<u32>(r4 + 4));
    t36 = *G<u16>(r5 + 0x88);
    *G<u16>(r5 + 0x88) = (u32)(u16)(t36 + 1);
    t37 = *G<u32>(r5 + 0x80);
    t38 = *G<u32>(0x5b1bec);
    r0 = *G<u32>(r4 + 0xb0) >> 3;
    r1 = (u32)(u16)(t36 + 1);
    r14 = 0;
    r7 = t35;
    r8 = t37;
    r2 = t38;
    if (t38 != 0) {
        t40 = *G<u32>(r4 + 0xb4);
        t41 = fcall(r2, r0 + ((t40 >> 2) << 2), r1, r2, t40 >> 2);
        t92 = xr.s3;
        t91 = xr.s2;
        t90 = xr.s1;
        t89 = xr.s0;
        r3 = 0;
        r0 = t41;
        r1 = t41;
        r2 = 0;
        r14 = 0;
        f0 = t89;
        f1 = t90;
        f2 = t91;
        f3 = t92;
    } else {
        t42 = *G<u32>(r4 + 0xb4);
        t43 = *G<u32>(r7 + 0x7c);
        r2 = t42 >> 2;
        r6 = r1;
        f0 = u2f(((r0 + ((t42 >> 2) << 2)) * r1));
        f16 = (float)((r0 + ((t42 >> 2) << 2)) * r1);
        r0 = r7;
        if (t43 > r1) {
            f0 = *G<float>(r0 + 0x74);
        } else {
            f0 = *G<float>(r0 + 0x78);
        }
        t46 = *G<u32>(r7 + 0x88);
        r0 = t46;
        r1 = ((ftou((f16 * f0)) > t46) ? t46 : ftou((f16 * f0)));
        f0 = u2f(ftou((f16 * f0)));
    }
    t47 = *G<u16>(r5 + 0x88);
    t48 = *G<u32>(r4 + 0x204);
    *G<u32>(r4 + 0x204) = ((t47 <= t48) ? t48 : t47);
    t49 = *G<u16>(r5 + 0x88);
    r0 = t49;
    r2 = t48;
    if (t49 > 1) {
        t50 = *G<u32>(r4 + 0x200);
        *G<u32>(r4 + 0x200) = t50 + 1;
        r0 = t50 + 1;
    }
    *G<u32>(r8) = r1;
    t52 = (u32)sub_2A0FC0(*G<u32>(r4 + 4) + 0x14, r5, 0, r3, f0, f1, 0, 0, f2, f3);
    t53 = (u32)sub_2A3E40(fr + 0x10, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t54 = *G<u32>(fr + 0x10);
    t55 = *G<u32>(fr + 0x14);
    *G<u32>(r4 + 0xc0) = t54;
    *G<u32>(r4 + 0xc4) = t55;
    t56 = (u32)sub_2A4E04(r4 + 8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = r4 + 0x190;
    t57 = *G<u32>(r4 + 4);
    t59 = (u32)sub_2A47DC(t57, *G<u16>(r4 + 0x86), t56, r5, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    r0 = t59;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = r4 + 0x190;
    if (t59 == 0) {
        *G<u32>(r4 + 0x1fc) = *G<u32>(r4 + 0x1fc) + 1;
        t61 = *G<u8>(0x5aec90);
        r0 = t61;
        if (t61 == 1) {
            t63 = *G<u8>(*G<u32>(r4 + 4) + 4);
            r0 = t63;
            if (t63 == 1) goto L_2a1edc;
        }
        t64 = (u32)sub_2A1B70();
        r0 = t64;
        r14 = 0;
        if (t64 != 0) {
            t65 = (u32)sub_40F6D8(r4 + 8, 0, r2, 0, f0, f1, 0, 0, f2, f3);
            t68 = vcallx(r0, 12, t65, *G<u32>(*G<u32>(r0) + 0x30), 0, 0.0f, 0.0f, *G<u32>(fr + 0));
            t96 = xr.s3;
            t95 = xr.s2;
            t94 = xr.s1;
            t93 = xr.s0;
            r5 = r0;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t93;
            f1 = t94;
            f2 = t95;
            f3 = t96;
            r0 = t68;
            if (t68 == 0) goto L_2a1edc;
        }
        *G<u32>(fr + 0xc) = 0x8005000d;
        t69 = (u32)sub_2A7838(fr + 0, fr + 0xc);
        t70 = (u32)sub_2A0E20(t69, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        r0 = t70;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return (xr.r1 = r1, r0);
L_2a1edc:
    *G<u32>(fr + 0xc) = 0x8005001c;
    t71 = (u32)sub_2A7838(fr + 0, fr + 0xc);
    t72 = (u32)sub_2A0E20(t71, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    return t72;
}

// 0x2a1ca8: machine-generated draft
// not decompiled yet: sub_2A0E20, sub_2A0FC0, sub_2A1A60, sub_2A1B70, sub_2A3E40, sub_2A47DC, sub_2A4E04, sub_2A7838, sub_341C94, sub_40F6D8
GFUNC(0x2a1ca8, u32, sub_2A1CA8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t15{}, t18{}, t19{}, t20{}, t21{}, t22{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t31{}, t33{}, t35{}, t36{}, t37{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t5{}, t7{}, t8{}, t9{};
    float t45{}, t46{}, t47{}, t48{}, t49{}, t50{}, t51{}, t52{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = *G<u16>(r1 + 0x22);
    r4 = r0;
    r5 = r1;
    r0 = t1 & 0xf;
    if ((t1 & 0xf) == 3) {
        t3 = (u32)sub_341C94(*G<u32>(r4 + 0x8c));
        r0 = t3;
        r14 = 0;
        if (t3 != 0) {
            t4 = *G<u32>(r4 + 0x1c4);
            t5 = *G<u32>(r4 + 4);
            *G<u32>(r4 + 0x1c4) = t4 + 1;
            return sub_2A0FC0(t5 + 0x14, r5, 0, r3, f0, f1, 0, 0, f2, f3);
        }
    }
    t7 = (u32)sub_2A1A60(*G<u32>(r4 + 4));
    t8 = *G<u16>(r5 + 0x88);
    *G<u16>(r5 + 0x88) = (u32)(u16)(t8 + 1);
    t9 = *G<u32>(r5 + 0x80);
    t10 = *G<u32>(0x5b1bec);
    r0 = *G<u32>(r4 + 0xb0) >> 3;
    r1 = (u32)(u16)(t8 + 1);
    r14 = 0;
    r7 = t7;
    r8 = t9;
    r2 = t10;
    if (t10 != 0) {
        t12 = *G<u32>(r4 + 0xb4);
        t13 = fcall(r2, r0 + ((t12 >> 2) << 2), r1, r2, t12 >> 2);
        t48 = xr.s3;
        t47 = xr.s2;
        t46 = xr.s1;
        t45 = xr.s0;
        r3 = 0;
        r0 = t13;
        r1 = t13;
        r2 = 0;
        r14 = 0;
        f0 = t45;
        f1 = t46;
        f2 = t47;
        f3 = t48;
    } else {
        t14 = *G<u32>(r4 + 0xb4);
        t15 = *G<u32>(r7 + 0x7c);
        r2 = t14 >> 2;
        r6 = r1;
        f0 = u2f(((r0 + ((t14 >> 2) << 2)) * r1));
        f16 = (float)((r0 + ((t14 >> 2) << 2)) * r1);
        r0 = r7;
        if (t15 > r1) {
            f0 = *G<float>(r0 + 0x74);
        } else {
            f0 = *G<float>(r0 + 0x78);
        }
        t18 = *G<u32>(r7 + 0x88);
        r0 = t18;
        r1 = ((ftou((f16 * f0)) > t18) ? t18 : ftou((f16 * f0)));
        f0 = u2f(ftou((f16 * f0)));
    }
    t19 = *G<u16>(r5 + 0x88);
    t20 = *G<u32>(r4 + 0x204);
    *G<u32>(r4 + 0x204) = ((t19 <= t20) ? t20 : t19);
    t21 = *G<u16>(r5 + 0x88);
    r0 = t21;
    r2 = t20;
    if (t21 > 1) {
        t22 = *G<u32>(r4 + 0x200);
        *G<u32>(r4 + 0x200) = t22 + 1;
        r0 = t22 + 1;
    }
    *G<u32>(r8) = r1;
    t24 = (u32)sub_2A0FC0(*G<u32>(r4 + 4) + 0x14, r5, 0, r3, f0, f1, 0, 0, f2, f3);
    t25 = (u32)sub_2A3E40(fr + 0x10, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t26 = *G<u32>(fr + 0x10);
    t27 = *G<u32>(fr + 0x14);
    *G<u32>(r4 + 0xc0) = t26;
    *G<u32>(r4 + 0xc4) = t27;
    t28 = (u32)sub_2A4E04(r4 + 8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = r4 + 0x190;
    t29 = *G<u32>(r4 + 4);
    t31 = (u32)sub_2A47DC(t29, *G<u16>(r4 + 0x86), t28, r5, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    r0 = t31;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = r4 + 0x190;
    if (t31 == 0) {
        *G<u32>(r4 + 0x1fc) = *G<u32>(r4 + 0x1fc) + 1;
        t33 = *G<u8>(0x5aec90);
        r0 = t33;
        if (t33 == 1) {
            t35 = *G<u8>(*G<u32>(r4 + 4) + 4);
            r0 = t35;
            if (t35 == 1) goto L_2a1edc;
        }
        t36 = (u32)sub_2A1B70();
        r0 = t36;
        r14 = 0;
        if (t36 != 0) {
            t37 = (u32)sub_40F6D8(r4 + 8, 0, r2, 0, f0, f1, 0, 0, f2, f3);
            t40 = vcallx(r0, 12, t37, *G<u32>(*G<u32>(r0) + 0x30), 0, 0.0f, 0.0f, *G<u32>(fr + 0));
            t52 = xr.s3;
            t51 = xr.s2;
            t50 = xr.s1;
            t49 = xr.s0;
            r5 = r0;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t49;
            f1 = t50;
            f2 = t51;
            f3 = t52;
            r0 = t40;
            if (t40 == 0) goto L_2a1edc;
        }
        *G<u32>(fr + 0xc) = 0x8005000d;
        t41 = (u32)sub_2A7838(fr + 0, fr + 0xc);
        t42 = (u32)sub_2A0E20(t41, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        r0 = t42;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
L_2a1edc:
    *G<u32>(fr + 0xc) = 0x8005001c;
    t43 = (u32)sub_2A7838(fr + 0, fr + 0xc);
    t44 = (u32)sub_2A0E20(t43, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    return t44;
}

// 0x2a1f18: machine-generated draft
// not decompiled yet: sub_46E1AC
GFUNC(0x2a1f18, u32, sub_2A1F18, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{};
    u32 t1{}, t2{}, t5{};
    const Frame fr(24);   // 24 bytes of locals
    r12 = r0;
    r4 = r2;
    r0 = r3;
    if (!((r1 == 0) || (r2 == 0))) {
        if (r12 == 2) {
            if (r0 >= 0x10) {
                t1 = *G<u8>(r1 + 3);
                t2 = *G<u8>(r1 + 2);
                *G<u32>(fr + 0) = *G<u8>(r1 + 1);
                *G<u32>(fr + 4) = t2;
                *G<u32>(fr + 8) = t1;
                t5 = (u32)sub_46E1AC(r4, r0, 0x2a1f84, *G<u8>(r1));
                return r4;
            }
        }
    }
    return 0;
}

// 0x2a1f90: machine-generated draft
// not decompiled yet: sub_2FF77C, sub_305CD0
GFUNC(0x2a1f90, u32, sub_2A1F90, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t4{};
    t1 = *G<u32>(r0 + 4);
    if (t1 != 0) { t2 = (u32)sub_305CD0(((t1 != 0) ? (t1 - 4) : t1), 0, r2, r3, f0, f1, 0, 0, f2, f3); }
    t4 = (u32)sub_2FF77C(4 + (r1 << 1), 0, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(t4) = r1;
    *G<u32>(r0 + 4) = t4 + 4;
    *G<u16>(t4 + 4) = 0;
    return 0;
}

// 0x2a1fd0: machine-generated draft
// not decompiled yet: sub_305CD0
GFUNC(0x2a1fd0, u32, sub_2A1FD0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r0);
    if (t1 != 0) { t2 = (u32)sub_305CD0(((t1 != 0) ? (t1 - 4) : t1), 0, r2, r3, f0, f1, 0, 0, f2, f3); }
    return r0;
}

// 0x2a1ff0: machine-generated draft
// not decompiled yet: sub_2FF77C, sub_305CD0, sub_34B7D4, sub_34B820
GFUNC(0x2a1ff0, u32, sub_2A1FF0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t2{}, t4{}, t5{}, t7{}, t8{}, t9{};
    bool cnd_2a1ff0{};
    t1 = *G<u32>(r0);
    if (t1 != 0) { t2 = (u32)sub_305CD0(((t1 != 0) ? (t1 - 4) : t1), 0, r2, r3, f0, f1, 0, 0, f2, f3); }
    t4 = (u32)sub_34B7D4(r1);
    *G<u32>(r0 + 4) = t4;
    t5 = (u32)sub_2FF77C(t4 + 4, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(t5) = t4;
    *G<u32>(r0) = t5 + 4;
    t7 = (u32)sub_34B820(r1, t5 + 4, *G<u32>(r0 + 4));
    cnd_2a1ff0 = r2 == 0;
    r4 = r0;
    r7 = r1;
    r6 = r2;
    r3 = 0;
    r14 = 0;
    r5 = t4;
    r0 = t7;
    r1 = 0;
    r2 = 0;
    if (!(cnd_2a1ff0)) {
        t8 = *G<u32>(r4);
        t9 = *G<u32>(r4 + 4);
        *G<u8>((t8 + t9) - 1) = 0;
        r0 = t8 + t9;
        r2 = t9;
        r1 = 0;
    }
    return r0;
}

// 0x2a205c: machine-generated draft
// not decompiled yet: sub_2FF77C
GFUNC(0x2a205c, u32, sub_2A205C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{};
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = r1 + (r1 << 1);
    r4 = r0;
    r5 = r1 + (r1 << 1);
    r0 = 0;
    if ((s32)(r1 + (r1 << 1)) > (s32)0) {
        t1 = (u32)sub_2FF77C(r5 + 4, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        *G<u32>(t1) = r5;
        *G<u32>(r4) = t1 + 4;
        r0 = t1;
        r1 = t1 + 4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r4;
}

// 0x2a2094: machine-generated draft
// not decompiled yet: sub_2A2110, sub_2A7BD4
GFUNC(0x2a2094, u32, sub_2A2094, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t8{};
    t1 = (u32)sub_2A2110(r0, r1 + 4, 1, 0, f0, f1, 0, 0, f2, f3);
    t2 = (u32)sub_2A2110(r0, r1 + 5, 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t3 = (u32)sub_2A2110(r0, r1 + 6, 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t4 = (u32)sub_2A2110(r0, r1 + 7, 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t5 = (u32)sub_2A2110(r0, r1 + 8, 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t6 = (u32)sub_2A2110(r0, r1 + 9, 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t8 = (u32)sub_2A7BD4(*G<u32>(r0 + 8), r1 + 0xc, 4, 0xffffffff, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return 1;
}

// 0x2a2110: machine-generated draft
// not decompiled yet: sub_2A7BD4
GFUNC(0x2a2110, u32, sub_2A2110, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t2{};
    t2 = (u32)sub_2A7BD4(*G<u32>(r0 + 8), r1, r2, 0xffffffff, f0, f1, 0, 0, f2, f3);
    return 1;
}

// 0x2a2128: machine-generated draft
// not decompiled yet: sub_316FD8
GFUNC(0x2a2128, u32, sub_2A2128, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 4);
    r0 = t1;
    if (t1 != 0) {
        return sub_316FD8(r0, r1, r2, r3);
    }
    return r0;
}

// 0x2a213c: machine-generated draft
// not decompiled yet: sub_269078, sub_2A72F4
GFUNC(0x2a213c, u32, sub_2A213C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_2A72F4(0, 0, r2, 0, f0, f1, 0, 0, f2, f3);
    return sub_269078(r0, t1 + 0x38, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x2a215c: machine-generated draft
// not decompiled yet: sub_2A759C, sub_2A75F8, sub_2A7644, sub_2A7650
GFUNC(0x2a215c, u32, sub_2A215C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t4{}, t6{}, t7{};
    const Frame fr(272);   // 272 bytes of locals
    *G<u16>(fr + 0) = 0;
    t1 = *G<u8>(r1 + 0x64);
    if (t1 == 0) { t2 = (u32)sub_2A7650(r1, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
    t4 = (u32)sub_2A7644(*G<u32>(r1 + 4));
    r5 = r0;
    r4 = r1;
    r14 = 0;
    r0 = t4;
    r1 = t1;
    if (t4 != 0) {
        t6 = (u32)sub_2A75F8(*G<u32>(r4 + 4), fr + 0, 0x80);
        r0 = t6;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    t7 = (u32)sub_2A759C(r5, fr + 0, r2, r3);
    return t7;
}

// 0x2a21d4: machine-generated draft
// not decompiled yet: sub_2FF77C, sub_305CD0, sub_3216CC
GFUNC(0x2a21d4, u32, sub_2A21D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t6{}, t8{};
    bool cnd_2a21d4{}, cnd_2a21f4{}, cnd_2a2200{};
    t1 = *G<u32>(r0 + 0xc);
    t2 = *G<u32>(r0 + 4);
    t3 = *G<u32>(r0 + 8);
    cnd_2a21d4 = (r1 + (u32)((s32)(t1 - t2) >> 1)) <= t3;
    r2 = t1 - t2;
    r7 = t2;
    r5 = t3;
    r1 = r1 + (u32)((s32)(t1 - t2) >> 1);
    if (!(cnd_2a21d4)) {
    L_2a21f4:
        cnd_2a21f4 = r1 > r5;
        r5 = ((r1 > r5) ? (r5 + (r5 >> 1)) : r5);
        if (cnd_2a21f4) goto L_2a21f4;
        t4 = (u32)sub_2FF77C(4 + (r5 << 1), 0, r2, r3, f0, f1, 0, 0, f2, f3);
        *G<u32>(t4) = r5;
        *G<u32>(r0 + 4) = t4 + 4;
        *G<u32>(r0 + 8) = r5;
        t6 = (u32)sub_3216CC(*G<u32>(r0 + 4), r7, ((u32)((s32)r2 >> 1) << 1) + 2, r0 + 4);
        t8 = *G<u32>(r0 + 4);
        *G<u32>(r0 + 0xc) = t8 + ((u32)((s32)r2 >> 1) << 1);
        cnd_2a2200 = r7 == (r0 + 0x10);
        r4 = r0;
        r6 = (u32)((s32)r2 >> 1);
        r1 = t8 + ((u32)((s32)r2 >> 1) << 1);
        r3 = 0;
        r14 = 0;
        r0 = r0 + 0x10;
        r2 = 0;
        if (!(cnd_2a2200)) {
            return sub_305CD0(r7 - 4, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        }
    }
    return r0;
}

// 0x2a2260: machine-generated draft
// not decompiled yet: sub_303398, sub_3033BC
GFUNC(0x2a2260, u32, sub_2A2260, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t2{}, t21{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_2a22c0{}, cnd_2a2324{};
    *G<u32>(r0) = 0x4cfcf0;
    t1 = *G<u32>(r0 + 8);
    t2 = *G<u8>(0x54cc54);
    r5 = r0;
    r10 = 0;
    r4 = t1;
    r0 = t2;
    if (t2 != 0) {
        t3 = *G<u8>(0x5fb408);
        r0 = 0x5fb3dc;
        r8 = (r2 & 0xffffff00) | 1;
        r6 = 0x5fb3dc;
        r1 = t3;
        r9 = 0x5410cc;
        r2 = r2 & 0xffffff00;
        if (t3 != 2) {
            t4 = *G<u8>(r0 + 0x2c);
            r1 = t4;
            if (t4 != 1) goto L_2a22d4;
            t5 = *G<u32>(r0 + 0x28);
            r1 = t5;
            if (t5 == 0) goto L_2a22d4;
            t6 = *G<u32>(r9);
            cnd_2a22c0 = (r1 & ~t6) != 0;
            r2 = t6;
            r1 = r1 & ~t6;
            if (cnd_2a22c0) goto L_2a22d4;
        }
        t7 = (u32)sub_3033BC(r0, 0, 0, r3);
        t8 = xr.r1;
        r0 = t7;
        r1 = t8;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_2a22d4:
        t9 = *G<u16>(r4 + 4);
        *G<u16>(r4 + 4) = ((t9 - 1) << 0x10) >> 0x10;
        t10 = (((((t9 - 1) << 0x10) >> 0x10) != 0) ? 0 : (((((t9 - 1) << 0x10) >> 0x10) == 0) ? 1 : r7));
        r0 = (u32)(s32)(s8)r8;
        r7 = t10;
        if ((u32)(s32)(s8)r8 != 0) {
            t11 = *G<u8>(r6 + 0x2c);
            r1 = t11;
            r0 = r6;
            if (t11 != 2) {
                t12 = *G<u8>(r0 + 0x2c);
                r1 = t12;
                if (t12 != 1) goto L_2a2338;
                t13 = *G<u32>(r0 + 0x28);
                r1 = t13;
                if (t13 == 0) goto L_2a2338;
                t14 = *G<u32>(r9);
                cnd_2a2324 = (r1 & ~t14) != 0;
                r2 = t14;
                r1 = r1 & ~t14;
                if (cnd_2a2324) goto L_2a2338;
            }
            t15 = (u32)sub_303398(r0);
            t16 = xr.r1;
            r0 = t15;
            r1 = t16;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    L_2a2338:
        if (r7 != 0) goto L_2a235c;
        goto L_2a2378;
    }
    t17 = *G<u16>(r4 + 4);
    *G<u16>(r4 + 4) = ((t17 - 1) << 0x10) >> 0x10;
    r0 = ((t17 - 1) << 0x10) >> 0x10;
    if ((((t17 - 1) << 0x10) >> 0x10) != 0) goto L_2a2378;
L_2a235c:
    *G<u16>(r4 + 4) = *G<u16>(r4 + 4) + 1;
    t21 = vcall(r4, 1, *G<u32>(*G<u32>(r4) + 4), r2, r3);
    r0 = t21;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_2a2378:
    *G<u32>(r5 + 8) = r10;
    return r5;
}

// 0x2a2394: machine-generated draft
// not decompiled yet: sub_303398, sub_3033BC
GFUNC(0x2a2394, u32, sub_2A2394, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t9{};
    bool cnd_2a23f8{}, cnd_2a244c{};
    *G<u32>(r0 + 8) = r1;
    *G<u32>(r0) = 0x4cfcf0;
    t1 = *G<u8>(0x54cc54);
    r4 = r0;
    r5 = r1;
    r8 = 0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u8>(0x5fb408);
        r0 = 0x5fb3dc;
        r7 = (r2 & 0xffffff00) | 1;
        r6 = 0x5fb3dc;
        r1 = t2;
        r9 = 0x5410cc;
        r2 = r2 & 0xffffff00;
        if (t2 != 2) {
            t3 = *G<u8>(r0 + 0x2c);
            r1 = t3;
            if (t3 != 1) goto L_2a240c;
            t4 = *G<u32>(r0 + 0x28);
            r1 = t4;
            if (t4 == 0) goto L_2a240c;
            t5 = *G<u32>(r9);
            cnd_2a23f8 = (r1 & ~t5) != 0;
            r2 = t5;
            r1 = r1 & ~t5;
            if (cnd_2a23f8) goto L_2a240c;
        }
        t6 = (u32)sub_3033BC(r0, 0, 0, r3);
        t7 = xr.r1;
        r0 = t6;
        r1 = t7;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_2a240c:
        *G<u16>(r5 + 4) = *G<u16>(r5 + 4) + 1;
        r0 = (u32)(s32)(s8)r7;
        if ((u32)(s32)(s8)r7 == 0) goto L_2a2478;
        t9 = *G<u8>(r6 + 0x2c);
        r1 = t9;
        r0 = r6;
        if (t9 != 2) {
            t10 = *G<u8>(r0 + 0x2c);
            r1 = t10;
            if (t10 != 1) goto L_2a2478;
            t11 = *G<u32>(r0 + 0x28);
            r1 = t11;
            if (t11 == 0) goto L_2a2478;
            t12 = *G<u32>(r9);
            cnd_2a244c = (r1 & ~t12) != 0;
            r2 = t12;
            r1 = r1 & ~t12;
            if (cnd_2a244c) goto L_2a2478;
        }
        t13 = (u32)sub_303398(r0);
        t14 = xr.r1;
        r0 = t13;
        r1 = t14;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t15 = *G<u16>(r5 + 4);
        *G<u16>(r1 + 4) = t15 + 1;
        r0 = t15 + 1;
    }
L_2a2478:
    *G<u8>(r4 + 4) = r8;
    *G<u32>(r4 + 0x14) = r8;
    *G<u32>(r4 + 0x10) = 7;
    *G<u32>(r4 + 0xc) = r8;
    *G<u32>(r4 + 0x14) = *G<u32>(*G<u32>(r4 + 8) + 0xc) << 3;
    return r4;
}

// 0x2a24b4: machine-generated draft
// not decompiled yet: sub_2A24B4
GFUNC(0x2a24b4, u32, sub_2A24B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t2{}, t3{}, t4{};
    if (r1 == 0) return r0;
    r6 = r0;
    r4 = r1;
L_2a24c8:
    t2 = (u32)sub_2A24B4(r6, *G<u32>(r4 + 0xc));
    t3 = *G<u32>(r6 + 4);
    t4 = *G<u32>(r4 + 8);
    *G<u32>(r4 + 0xc) = t3;
    *G<u32>(r6 + 4) = r4;
    r0 = r4 + 0x10;
    r1 = 0;
    r14 = 0;
    r5 = r4;
    r4 = t4;
    if (t4 != 0) goto L_2a24c8;
    return r0;
}

// 0x2a2508: machine-generated draft
// not decompiled yet: sub_2A3068, sub_2A6FEC, sub_2A70BC, sub_2FF77C
GFUNC(0x2a2508, u32, sub_2A2508, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t3{}, t30{}, t32{}, t33{}, t34{}, t35{}, t4{}, t40{}, t41{}, t43{}, t45{}, t46{}, t47{}, t48{}, t5{}, t50{}, t52{}, t53{}, t54{}, t56{}, t58{}, t59{}, t6{}, t60{}, t61{}, t66{}, t67{}, t69{}, t7{}, t71{}, t72{}, t73{}, t74{}, t76{}, t77{}, t78{}, t8{}, t80{}, t9{};
    bool cnd_2a26a4{}, cnd_2a27a8{};
    const Frame fr(60, 4);   // 56 bytes of locals, 1 stack arguments
    *G<u32>(fr + 56) = a4;
    *G<u32>(fr + 0) = r0;
    *G<u32>(fr + 4) = r1;
    *G<u32>(fr + 8) = r2;
    *G<u32>(fr + 12) = r3;
    t1 = *G<u32>(r1 + 4);
    t2 = *G<u32>(fr + 0x38);
    if (t1 != 0) { t3 = *G<u32>(t1 + 0xc); }
    if (t1 != 0) { *G<u32>(r1 + 4) = ((t1 != 0) ? t3 : r0); }
    r4 = r1;
    r6 = r3;
    r10 = 0;
    r11 = r0;
    r5 = t1;
    r9 = t2;
    r8 = t2;
    r0 = ((t1 != 0) ? t3 : r0);
    if (t1 == 0) {
        t4 = *G<u32>(r4 + 0xc);
        t5 = *G<u32>(r4 + 8);
        if (t5 != t4) { *G<u32>(r4 + 8) = ((t5 != t4) ? (t5 + 0x24) : t4); }
        r0 = ((t5 != t4) ? (t5 + 0x24) : t4);
        r5 = t5;
        if (t5 == t4) {
            t6 = *G<u32>(r4);
            r0 = t6;
            r5 = ((t6 == 0) ? 0x20 : r5);
            if (t6 != 0) {
                t7 = *G<u32>(r0 + 4);
                t8 = (((t7 + 0x20) > ((t7 + (t7 >> 1)) + (t7 >> 3))) ? (t7 + 0x20) : ((t7 + (t7 >> 1)) + (t7 >> 3)));
                r0 = t7 + 0x20;
                r1 = t7 + (t7 >> 1);
                r5 = t8;
            }
            t9 = (u32)sub_2FF77C(0xc, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t10 = (u32)sub_2FF77C((r5 + (r5 << 3)) << 2, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            *G<u32>(t9 + 8) = t10;
            *G<u32>(t9) = *G<u32>(r4);
            *G<u32>(t9 + 4) = r5;
            *G<u32>(r4) = t9;
            t12 = *G<u32>(t9 + 8);
            *G<u32>(r4 + 0xc) = t12 + ((r5 + (r5 << 3)) << 2);
            *G<u32>(r4 + 8) = t12 + 0x24;
            r0 = t12 + 0x24;
            r1 = r5 + (r5 << 3);
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r7 = t9;
            r5 = t12;
        }
    }
    *G<u32>(r5 + 4) = r10;
    *G<u32>(r5 + 8) = r10;
    *G<u32>(r5 + 0xc) = r10;
    *G<u8>(r5) = r10;
    r0 = r5 + 0x10;
    if ((r5 + 0x10) != 0) {
        t13 = (u32)sub_2A70BC(r0, r8, r2, r3);
        t14 = (u32)sub_2A3068(t13 + 8, r8 + 8, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r1 = 0;
        r0 = t14;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t15 = *G<u32>(r4 + 0x10);
    t16 = *G<u32>(r4 + 0x14);
    *G<u32>(r4 + 0x14) = t16 + 1;
    r0 = t15;
    r1 = t16 + 1;
    if (t15 != r6) {
        t17 = *G<u32>(fr + 8);
        r0 = t17;
        if (t17 == 0) {
            t18 = (u32)sub_2A6FEC(r9, r6 + 0x10, r2, r3);
            r1 = 0;
            r0 = t18;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t18 == 0) goto L_2a264c;
        }
    }
    *G<u32>(r6 + 8) = r5;
    t19 = *G<u32>(r4 + 0x10);
    r0 = t19;
    if (t19 == r6) {
        *G<u32>(r0 + 4) = r5;
        t20 = *G<u32>(r4 + 0x10);
        *G<u32>(t20 + 0xc) = r5;
        r0 = t20;
        goto L_2a2660;
    }
    t21 = *G<u32>(r0 + 8);
    if (t21 == r6) { *G<u32>(r0 + 8) = r5; }
    r1 = t21;
    goto L_2a2660;
L_2a264c:
    *G<u32>(r6 + 0xc) = r5;
    t22 = *G<u32>(r4 + 0x10);
    t23 = *G<u32>(t22 + 0xc);
    if (t23 == r6) { *G<u32>(t22 + 0xc) = r5; }
    r0 = t22;
    r1 = t23;
L_2a2660:
    *G<u32>(r5 + 4) = r6;
    r0 = r5;
    r3 = 1;
    goto L_2a2868;
L_2a2670:
    t24 = *G<u32>(r1 + 4);
    t25 = *G<u32>(t24 + 8);
    r12 = t24;
    r2 = t25;
    if (r1 != t25) goto L_2a2788;
    t26 = *G<u32>(r12 + 0xc);
    r2 = t26;
    if (t26 != 0) {
        t27 = *G<u8>(r2);
        r12 = t27;
        if (t27 == 0) goto L_2a2768;
    }
    t28 = *G<u32>(r1 + 0xc);
    r2 = t28;
    if (t28 == r0) {
        *G<u32>(r1 + 0xc) = *G<u32>(r2 + 8);
        t30 = *G<u32>(r2 + 8);
        if (t30 != 0) { *G<u32>(t30 + 4) = r1; }
        *G<u32>(r2 + 4) = *G<u32>(r1 + 4);
        t32 = *G<u32>(r4 + 0x10);
        t33 = *G<u32>(t32 + 4);
        if (t33 == r1) { *G<u32>(t32 + 4) = r2; }
        cnd_2a26a4 = t33 == r1;
        r0 = r1;
        r12 = r1;
        r6 = t33;
        r1 = t32;
        if (!(cnd_2a26a4)) {
            t34 = *G<u32>(r12 + 4);
            t35 = *G<u32>(t34 + 8);
            if (t35 == r0) { *G<u32>(t34 + 8) = r2; }
            if (t35 != r0) { *G<u32>(t34 + 0xc) = r2; }
            r1 = t34;
            r12 = r0;
            r6 = t35;
        }
        *G<u32>(r2 + 8) = r12;
        *G<u32>(r0 + 4) = r2;
    }
    *G<u8>(*G<u32>(r0 + 4)) = r3;
    *G<u8>(*G<u32>(*G<u32>(r0 + 4) + 4)) = r10;
    t40 = *G<u32>(*G<u32>(r0 + 4) + 4);
    t41 = *G<u32>(t40 + 8);
    *G<u32>(t40 + 8) = *G<u32>(t41 + 0xc);
    t43 = *G<u32>(t41 + 0xc);
    if (t43 != 0) { *G<u32>(t43 + 4) = t40; }
    *G<u32>(t41 + 4) = *G<u32>(t40 + 4);
    t45 = *G<u32>(r4 + 0x10);
    t46 = *G<u32>(t45 + 4);
    if (t46 == t40) { *G<u32>(t45 + 4) = t41; }
    r1 = t40;
    r2 = t41;
    r12 = t45;
    r6 = t46;
    if (t46 != t40) {
        t47 = *G<u32>(r1 + 4);
        t48 = *G<u32>(t47 + 0xc);
        if (t48 == r1) { *G<u32>(t47 + 0xc) = r2; }
        if (t48 != r1) { *G<u32>(t47 + 8) = r2; }
        r12 = t47;
        r6 = t48;
    }
    *G<u32>(r2 + 0xc) = r1;
    goto L_2a2864;
L_2a2768:
    *G<u8>(r1) = r3;
    *G<u8>(r2) = r3;
    t50 = *G<u32>(*G<u32>(r0 + 4) + 4);
    *G<u8>(t50) = r10;
    t52 = *G<u32>(*G<u32>(r0 + 4) + 4);
    r1 = t50;
    r0 = t52;
    goto L_2a2868;
L_2a2788:
    if (r2 != 0) {
        t53 = *G<u8>(r2);
        r12 = t53;
        if (t53 == 0) goto L_2a2768;
    }
    t54 = *G<u32>(r1 + 8);
    r2 = t54;
    if (t54 == r0) {
        *G<u32>(r1 + 8) = *G<u32>(r2 + 0xc);
        t56 = *G<u32>(r2 + 0xc);
        if (t56 != 0) { *G<u32>(t56 + 4) = r1; }
        *G<u32>(r2 + 4) = *G<u32>(r1 + 4);
        t58 = *G<u32>(r4 + 0x10);
        t59 = *G<u32>(t58 + 4);
        if (t59 == r1) { *G<u32>(t58 + 4) = r2; }
        cnd_2a27a8 = t59 == r1;
        r0 = r1;
        r6 = r1;
        r12 = t59;
        r1 = t58;
        if (!(cnd_2a27a8)) {
            t60 = *G<u32>(r6 + 4);
            t61 = *G<u32>(t60 + 0xc);
            if (t61 == r0) { *G<u32>(t60 + 0xc) = r2; }
            if (t61 != r0) { *G<u32>(t60 + 8) = r2; }
            r1 = t60;
            r6 = t61;
        }
        *G<u32>(r2 + 0xc) = r0;
        *G<u32>(r0 + 4) = r2;
    }
    *G<u8>(*G<u32>(r0 + 4)) = r3;
    *G<u8>(*G<u32>(*G<u32>(r0 + 4) + 4)) = r10;
    t66 = *G<u32>(*G<u32>(r0 + 4) + 4);
    t67 = *G<u32>(t66 + 0xc);
    *G<u32>(t66 + 0xc) = *G<u32>(t67 + 8);
    t69 = *G<u32>(t67 + 8);
    if (t69 != 0) { *G<u32>(t69 + 4) = t66; }
    *G<u32>(t67 + 4) = *G<u32>(t66 + 4);
    t71 = *G<u32>(r4 + 0x10);
    t72 = *G<u32>(t71 + 4);
    if (t72 == t66) { *G<u32>(t71 + 4) = t67; }
    r1 = t66;
    r2 = t67;
    r12 = t71;
    r6 = t72;
    if (t72 != t66) {
        t73 = *G<u32>(r1 + 4);
        t74 = *G<u32>(t73 + 8);
        if (t74 == r1) { *G<u32>(t73 + 8) = r2; }
        if (t74 != r1) { *G<u32>(t73 + 0xc) = r2; }
        r12 = t73;
        r6 = t74;
    }
    *G<u32>(r2 + 8) = r1;
L_2a2864:
    *G<u32>(r1 + 4) = r2;
L_2a2868:
    t76 = *G<u32>(*G<u32>(r4 + 0x10) + 4);
    r1 = t76;
    if (t76 != r0) {
        t77 = *G<u32>(r0 + 4);
        t78 = *G<u8>(t77);
        r1 = t77;
        r2 = t78;
        if (t78 == 0) goto L_2a2670;
    }
    t80 = *G<u32>(*G<u32>(r4 + 0x10) + 4);
    *G<u8>(t80) = r3;
    *G<u32>(r11) = r5;
    return t80;
}

// 0x2a28d0: machine-generated draft
// not decompiled yet: sub_2A74F4, sub_305CD0, sub_483960
GFUNC(0x2a28d0, u32, sub_2A28D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t10{}, t100{}, t102{}, t103{}, t104{}, t105{}, t107{}, t108{}, t11{}, t110{}, t112{}, t113{}, t114{}, t115{}, t116{}, t117{}, t118{}, t119{}, t122{}, t123{}, t126{}, t128{}, t13{}, t130{}, t132{}, t134{}, t135{}, t136{}, t137{}, t139{}, t140{}, t141{}, t142{}, t143{}, t144{}, t148{}, t149{}, t15{}, t150{}, t152{}, t154{}, t155{}, t156{}, t157{}, t159{}, t16{}, t160{}, t162{}, t164{}, t165{}, t166{}, t167{}, t168{}, t169{}, t170{}, t171{}, t172{}, t174{}, t176{}, t177{}, t178{}, t179{}, t18{}, t181{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t45{}, t46{}, t49{}, t5{}, t50{}, t51{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t64{}, t65{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t89{}, t9{}, t90{}, t91{}, t92{}, t96{}, t97{}, t98{};
    bool cnd_2a29cc{}, cnd_2a29e0{}, cnd_2a2a48{}, cnd_2a2a7c{}, cnd_2a2cb8{}, cnd_2a2ecc{};
    *G<u32>(r0) = *G<u32>(r1 + 0x10);
    t2 = *G<u32>(r1 + 0x10);
    t3 = *G<u32>(r2);
    t4 = *G<u32>(t2 + 8);
    if (t3 == t4) { t5 = *G<u32>(r3); }
    r5 = r1;
    r6 = r2;
    r9 = r0;
    r7 = r3;
    r10 = 0;
    r0 = ((t3 == t4) ? t5 : t4);
    r1 = t2;
    r2 = t3;
    if ((t3 != t4) || (((t3 == t4) ? t5 : t4) != t2)) goto L_2a298c;
    t6 = *G<u32>(r5 + 0x14);
    r0 = t6;
    if (t6 == 0) goto L_2a298c;
    t7 = *G<u32>(r1 + 4);
    r4 = t7;
    if (t7 != 0) {
    L_2a2924:
        t9 = (u32)sub_483960(r5, *G<u32>(r4 + 0xc));
        t10 = *G<u32>(r5 + 4);
        t11 = *G<u32>(r4 + 8);
        *G<u32>(r4 + 0xc) = t10;
        t13 = (u32)sub_305CD0(*G<u32>(r4 + 0x18), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t15 = (u32)sub_2A74F4(r4 + 0x10, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(r5 + 4) = r4;
        r1 = 0;
        r0 = t15;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = r4;
        r7 = r5;
        r4 = t11;
        if (t11 != 0) goto L_2a2924;
    }
    t16 = *G<u32>(r5 + 0x10);
    *G<u32>(t16 + 8) = t16;
    *G<u32>(*G<u32>(r5 + 0x10) + 4) = r10;
    t18 = *G<u32>(r5 + 0x10);
    *G<u32>(t18 + 0xc) = t18;
    *G<u32>(r5 + 0x14) = r10;
    t19 = *G<u32>(r5 + 0x10);
    *G<u32>(r9) = t19;
    r0 = t19;
L_2a2988:
    return r0;
L_2a298c:
    r11 = 1;
L_2a2990:
    t20 = *G<u32>(r7);
    t21 = *G<u32>(r6);
    r0 = t20;
    r4 = t21;
    if (t21 == t20) goto L_2a2988;
    t22 = *G<u32>(r4 + 0xc);
    if (t22 != 0) { *G<u32>(r6) = t22; }
    r1 = t22;
    r0 = ((t22 != 0) ? t22 : r4);
    if (t22 != 0) {
    L_2a29b8:
        t23 = *G<u32>(r0 + 8);
        if (t23 != 0) { *G<u32>(r6) = t23; }
        r0 = t23;
        if (t23 != 0) goto L_2a29b8;
    } else {
        t24 = *G<u32>(r4 + 4);
        t25 = *G<u32>(t24 + 0xc);
        cnd_2a29cc = r0 != t25;
        r1 = r0;
        r2 = t25;
        r0 = t24;
        if (!(cnd_2a29cc)) {
        L_2a29e0:
            *G<u32>(r6) = r0;
            t26 = *G<u32>(r0 + 4);
            t27 = *G<u32>(t26 + 0xc);
            cnd_2a29e0 = r0 == t27;
            r1 = r0;
            r2 = t27;
            r0 = t26;
            if (cnd_2a29e0) goto L_2a29e0;
        }
        t29 = *G<u32>(*G<u32>(r6) + 0xc);
        if (t29 != r0) { *G<u32>(r6) = r0; }
        r1 = t29;
    }
    t30 = *G<u32>(r5 + 0x10);
    r0 = t30;
    r8 = r4;
    if (r4 == t30) goto L_2a2e40;
    t31 = *G<u32>(r8 + 0xc);
    r0 = t31;
    if (t31 != 0) {
    L_2a2a24:
        t32 = *G<u32>(r0 + 8);
        r4 = r0;
        r0 = t32;
        if (t32 != 0) goto L_2a2a24;
    } else {
        t33 = *G<u32>(r4 + 4);
        t34 = *G<u32>(t33 + 0xc);
        r0 = t33;
        r2 = t34;
        if (r4 == t34) {
        L_2a2a48:
            t35 = *G<u32>(r0 + 4);
            t36 = *G<u32>(t35 + 0xc);
            cnd_2a2a48 = r0 == t36;
            r4 = r0;
            r1 = t36;
            r0 = t35;
            if (cnd_2a2a48) goto L_2a2a48;
        }
        t37 = *G<u32>(r4 + 0xc);
        r1 = t37;
        r4 = ((t37 != r0) ? r0 : r4);
    }
    t38 = *G<u32>(r8 + 8);
    t39 = *G<u32>(r8 + 0xc);
    r1 = t38;
    r0 = t39;
    r2 = r8;
    if (t38 == 0) goto L_2a2af4;
    cnd_2a2a7c = r0 == 0;
    r0 = ((r0 == 0) ? r1 : r0);
    if (!(cnd_2a2a7c)) {
        t40 = *G<u32>(r0 + 8);
        r8 = r0;
        r0 = t40;
        if (t40 != 0) {
        L_2a2a98:
            t41 = *G<u32>(r8 + 8);
            t42 = *G<u32>(t41 + 8);
            r8 = t41;
            r0 = t42;
            if (t42 != 0) goto L_2a2a98;
        }
        r0 = *G<u32>(r8 + 0xc);
    }
L_2a2aac:
    if (r8 == r2) goto L_2a2bb8;
    *G<u32>(r1 + 4) = r8;
    *G<u32>(r8 + 8) = *G<u32>(r2 + 8);
    t45 = *G<u32>(r2 + 0xc);
    r1 = t45;
    if (t45 == r8) goto L_2a2b60;
    if (r0 != 0) { t46 = *G<u32>(r8 + 4); }
    if (r0 != 0) { *G<u32>(r0 + 4) = ((r0 != 0) ? t46 : r1); }
    *G<u32>(*G<u32>(r8 + 4) + 8) = r0;
    *G<u32>(r8 + 0xc) = *G<u32>(r2 + 0xc);
    t49 = *G<u32>(r2 + 0xc);
    *G<u32>(t49 + 4) = r8;
    r1 = t49;
    goto L_2a2b68;
L_2a2af4:
    if (r0 != 0) goto L_2a2aac;
    t50 = *G<u32>(r8 + 4);
    t51 = *G<u32>(r5 + 0x10);
    r0 = t50;
    r1 = t51;
    if (t51 == t50) {
        *G<u32>(r1 + 0xc) = r0;
        *G<u32>(*G<u32>(r5 + 0x10) + 8) = r0;
        t53 = *G<u32>(r5 + 0x10);
        *G<u32>(t53 + 4) = r10;
        r1 = t53;
        goto L_2a2c78;
    }
    t54 = *G<u32>(r0 + 8);
    r2 = t54;
    if (t54 == r8) {
        *G<u32>(r0 + 8) = r10;
        t55 = *G<u32>(r5 + 0x10);
        t56 = *G<u32>(t55 + 8);
        if (t56 == r8) { *G<u32>(t55 + 8) = r0; }
        r1 = t55;
        r3 = t56;
        goto L_2a2c78;
    }
    *G<u32>(r0 + 0xc) = r10;
    t57 = *G<u32>(r5 + 0x10);
    t58 = *G<u32>(t57 + 0xc);
    if (t58 == r8) { *G<u32>(t57 + 0xc) = r0; }
    r1 = t57;
    r3 = t58;
    goto L_2a2c78;
L_2a2b60:
    if (r0 != 0) { *G<u32>(r0 + 4) = r8; }
L_2a2b68:
    t59 = *G<u32>(r5 + 0x10);
    t60 = *G<u32>(t59 + 4);
    if (t60 == r2) { *G<u32>(t59 + 4) = r8; }
    r1 = t59;
    r3 = t60;
    if (t60 != r2) {
        t61 = *G<u32>(r2 + 4);
        t62 = *G<u32>(t61 + 8);
        if (t62 == r2) { *G<u32>(t61 + 8) = r8; }
        if (t62 != r2) { *G<u32>(t61 + 0xc) = r8; }
        r1 = t61;
        r3 = t62;
    }
    *G<u32>(r8 + 4) = *G<u32>(r2 + 4);
    t64 = *G<u8>(r2);
    t65 = *G<u8>(r8);
    *G<u8>(r8) = t64;
    *G<u8>(r2) = t65;
    r1 = t65;
    r0 = ((r0 == 0) ? r8 : r0);
    r3 = t64;
    r8 = r2;
    goto L_2a2c78;
L_2a2bb8:
    *G<u32>(r0 + 4) = *G<u32>(r8 + 4);
    t67 = *G<u32>(r5 + 0x10);
    t68 = *G<u32>(t67 + 4);
    if (t68 == r2) { *G<u32>(t67 + 4) = r0; }
    r1 = t67;
    r3 = t68;
    if (t68 != r2) {
        t69 = *G<u32>(r2 + 4);
        t70 = *G<u32>(t69 + 8);
        if (t70 == r2) { *G<u32>(t69 + 8) = r0; }
        if (t70 != r2) { *G<u32>(t69 + 0xc) = r0; }
        r1 = t69;
        r3 = t70;
    }
    t71 = *G<u32>(r5 + 0x10);
    t72 = *G<u32>(t71 + 8);
    r3 = t71;
    r1 = t72;
    if (t72 == r2) {
        t73 = *G<u32>(r2 + 0xc);
        if (t73 == 0) { t74 = *G<u32>(r2 + 4); }
        if (t73 == 0) { *G<u32>(r3 + 8) = ((t73 == 0) ? t74 : t73); }
        r1 = ((t73 == 0) ? t74 : t73);
        if (t73 != 0) {
            t75 = *G<u32>(r0 + 8);
            r12 = t75;
            r1 = r0;
            if (t75 != 0) {
            L_2a2c1c:
                t76 = *G<u32>(r12 + 8);
                r1 = r12;
                r12 = t76;
                if (t76 != 0) goto L_2a2c1c;
            }
            *G<u32>(r3 + 8) = r1;
        }
    }
    t77 = *G<u32>(r5 + 0x10);
    t78 = *G<u32>(t77 + 0xc);
    r3 = t77;
    r1 = t78;
    if (t78 == r2) {
        t79 = *G<u32>(r2 + 8);
        if (t79 == 0) { t80 = *G<u32>(r2 + 4); }
        if (t79 == 0) { *G<u32>(r3 + 0xc) = ((t79 == 0) ? t80 : t79); }
        r1 = ((t79 == 0) ? t80 : t79);
        if (t79 != 0) {
            t81 = *G<u32>(r0 + 0xc);
            r2 = t81;
            r1 = r0;
            if (t81 != 0) {
            L_2a2c64:
                t82 = *G<u32>(r2 + 0xc);
                r1 = r2;
                r2 = t82;
                if (t82 != 0) goto L_2a2c64;
            }
            *G<u32>(r3 + 0xc) = r1;
        }
    }
L_2a2c78:
    t83 = *G<u32>(r5 + 0x10);
    if (t83 != r0) { t84 = *G<u8>(r8); }
    r1 = ((t83 != r0) ? t84 : t83);
    if ((t83 == r0) || (((t83 != r0) ? t84 : t83) == 0)) goto L_2a2e10;
    goto L_2a2df0;
L_2a2c90:
    t85 = *G<u32>(r0 + 4);
    t86 = *G<u32>(t85 + 8);
    r2 = t85;
    r1 = t86;
    if (t86 != r0) goto L_2a2eb8;
    t87 = *G<u32>(r2 + 0xc);
    r1 = t87;
    if (t87 == 0) goto L_2a2dc8;
    t88 = *G<u8>(r1);
    r2 = t88;
    if (t88 == 0) goto L_2a2d58;
L_2a2cb8:
    t89 = *G<u32>(r1 + 8);
    if (t89 != 0) { t90 = *G<u8>(t89); }
    cnd_2a2cb8 = (t89 == 0) || (((t89 != 0) ? t90 : r2) == 1);
    r3 = t89;
    r2 = ((t89 != 0) ? t90 : r2);
    if (cnd_2a2cb8) goto L_2a2dd4;
L_2a2ccc:
    t91 = *G<u32>(r1 + 0xc);
    if (t91 != 0) { t92 = *G<u8>(t91); }
    r2 = ((t91 != 0) ? t92 : t91);
    if ((t91 == 0) || (((t91 != 0) ? t92 : t91) == 1)) goto L_2a2e48;
L_2a2ce0:
    *G<u8>(r1) = *G<u8>(*G<u32>(r0 + 4));
    *G<u8>(*G<u32>(r0 + 4)) = r11;
    t96 = *G<u32>(r1 + 0xc);
    if (t96 != 0) { *G<u8>(t96) = r11; }
    t97 = *G<u32>(r0 + 4);
    t98 = *G<u32>(t97 + 0xc);
    *G<u32>(t97 + 0xc) = *G<u32>(t98 + 8);
    t100 = *G<u32>(t98 + 8);
    if (t100 != 0) { *G<u32>(t100 + 4) = t97; }
    *G<u32>(t98 + 4) = *G<u32>(t97 + 4);
    t102 = *G<u32>(r5 + 0x10);
    t103 = *G<u32>(t102 + 4);
    if (t103 == t97) { *G<u32>(t102 + 4) = t98; }
    r2 = t98;
    r1 = t102;
    r3 = t97;
    r12 = t103;
    if (t103 != t97) {
        t104 = *G<u32>(r3 + 4);
        t105 = *G<u32>(t104 + 8);
        if (t105 == r3) { *G<u32>(t104 + 8) = r2; }
        if (t105 != r3) { *G<u32>(t104 + 0xc) = r2; }
        r1 = t104;
        r12 = t105;
    }
    *G<u32>(r2 + 8) = r3;
    *G<u32>(r3 + 4) = r2;
    goto L_2a2e0c;
L_2a2d58:
    *G<u8>(r1) = r11;
    *G<u8>(*G<u32>(r0 + 4)) = r10;
    t107 = *G<u32>(r0 + 4);
    t108 = *G<u32>(t107 + 0xc);
    *G<u32>(t107 + 0xc) = *G<u32>(t108 + 8);
    t110 = *G<u32>(t108 + 8);
    if (t110 != 0) { *G<u32>(t110 + 4) = t107; }
    *G<u32>(t108 + 4) = *G<u32>(t107 + 4);
    t112 = *G<u32>(r5 + 0x10);
    t113 = *G<u32>(t112 + 4);
    if (t113 == t107) { *G<u32>(t112 + 4) = t108; }
    r1 = t107;
    r2 = t108;
    r3 = t112;
    r12 = t113;
    if (t113 != t107) {
        t114 = *G<u32>(r1 + 4);
        t115 = *G<u32>(t114 + 8);
        if (t115 == r1) { *G<u32>(t114 + 8) = r2; }
        if (t115 != r1) { *G<u32>(t114 + 0xc) = r2; }
        r3 = t114;
        r12 = t115;
    }
    *G<u32>(r2 + 8) = r1;
    *G<u32>(r1 + 4) = r2;
    t116 = *G<u32>(r0 + 4);
    t117 = *G<u32>(t116 + 0xc);
    r2 = t116;
    r1 = t117;
    if (t117 != 0) goto L_2a2cb8;
L_2a2dc8:
    *G<u8>(r0) = r10;
    r0 = r2;
    goto L_2a2df0;
L_2a2dd4:
    t118 = *G<u32>(r1 + 0xc);
    if (t118 != 0) { t119 = *G<u8>(t118); }
    r2 = ((t118 != 0) ? t119 : t118);
    if ((t118 != 0) && (((t118 != 0) ? t119 : t118) != 1)) goto L_2a2ccc;
L_2a2de8:
    *G<u8>(r1) = r10;
    r0 = *G<u32>(r0 + 4);
L_2a2df0:
    t122 = *G<u32>(*G<u32>(r5 + 0x10) + 4);
    r1 = t122;
    if (t122 != r0) {
        t123 = *G<u8>(r0);
        r1 = t123;
        if (t123 == 1) goto L_2a2c90;
    }
L_2a2e0c:
    *G<u8>(r0) = r11;
L_2a2e10:
    *G<u32>(r8 + 0xc) = *G<u32>(r5 + 4);
    t126 = (u32)sub_305CD0(*G<u32>(r8 + 0x18), 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t128 = (u32)sub_2A74F4(r8 + 0x10, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(r5 + 4) = r8;
    *G<u32>(r5 + 0x14) = *G<u32>(r5 + 0x14) - 1;
    r0 = r4;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_2a2e40:
    *G<u32>(r9) = r0;
    goto L_2a2990;
L_2a2e48:
    if (r3 != 0) { *G<u8>(r3) = r11; }
    *G<u8>(r1) = r10;
    t130 = *G<u32>(r1 + 8);
    *G<u32>(r1 + 8) = *G<u32>(t130 + 0xc);
    t132 = *G<u32>(t130 + 0xc);
    if (t132 != 0) { *G<u32>(t132 + 4) = r1; }
    *G<u32>(t130 + 4) = *G<u32>(r1 + 4);
    t134 = *G<u32>(r5 + 0x10);
    t135 = *G<u32>(t134 + 4);
    if (t135 == r1) { *G<u32>(t134 + 4) = t130; }
    r2 = t130;
    r3 = t134;
    r12 = t135;
    if (t135 != r1) {
        t136 = *G<u32>(r1 + 4);
        t137 = *G<u32>(t136 + 0xc);
        if (t137 == r1) { *G<u32>(t136 + 0xc) = r2; }
        if (t137 != r1) { *G<u32>(t136 + 8) = r2; }
        r3 = t136;
        r12 = t137;
    }
    *G<u32>(r2 + 0xc) = r1;
    *G<u32>(r1 + 4) = r2;
    t139 = *G<u32>(*G<u32>(r0 + 4) + 0xc);
    r1 = t139;
    if (t139 != 0) goto L_2a2ce0;
    goto L_2a2e0c;
L_2a2eb8:
    if (r1 == 0) goto L_2a2dc8;
    t140 = *G<u8>(r1);
    r2 = t140;
    if (t140 == 0) goto L_2a2f6c;
L_2a2ecc:
    t141 = *G<u32>(r1 + 0xc);
    if (t141 != 0) { t142 = *G<u8>(t141); }
    cnd_2a2ecc = (t141 == 0) || (((t141 != 0) ? t142 : r3) == 1);
    r2 = t141;
    r3 = ((t141 != 0) ? t142 : r3);
    if (cnd_2a2ecc) goto L_2a2fe0;
L_2a2ee0:
    t143 = *G<u32>(r1 + 8);
    if (t143 != 0) { t144 = *G<u8>(t143); }
    r3 = ((t143 != 0) ? t144 : t143);
    if ((t143 == 0) || (((t143 != 0) ? t144 : t143) == 1)) goto L_2a2ff8;
L_2a2ef4:
    *G<u8>(r1) = *G<u8>(*G<u32>(r0 + 4));
    *G<u8>(*G<u32>(r0 + 4)) = r11;
    t148 = *G<u32>(r1 + 8);
    if (t148 != 0) { *G<u8>(t148) = r11; }
    t149 = *G<u32>(r0 + 4);
    t150 = *G<u32>(t149 + 8);
    *G<u32>(t149 + 8) = *G<u32>(t150 + 0xc);
    t152 = *G<u32>(t150 + 0xc);
    if (t152 != 0) { *G<u32>(t152 + 4) = t149; }
    *G<u32>(t150 + 4) = *G<u32>(t149 + 4);
    t154 = *G<u32>(r5 + 0x10);
    t155 = *G<u32>(t154 + 4);
    if (t155 == t149) { *G<u32>(t154 + 4) = t150; }
    r2 = t150;
    r1 = t149;
    r3 = t154;
    r12 = t155;
    if (t155 != t149) {
        t156 = *G<u32>(r1 + 4);
        t157 = *G<u32>(t156 + 0xc);
        if (t157 == r1) { *G<u32>(t156 + 0xc) = r2; }
        if (t157 != r1) { *G<u32>(t156 + 8) = r2; }
        r3 = t156;
        r12 = t157;
    }
    *G<u32>(r2 + 0xc) = r1;
    *G<u32>(r1 + 4) = r2;
    goto L_2a2e0c;
L_2a2f6c:
    *G<u8>(r1) = r11;
    *G<u8>(*G<u32>(r0 + 4)) = r10;
    t159 = *G<u32>(r0 + 4);
    t160 = *G<u32>(t159 + 8);
    *G<u32>(t159 + 8) = *G<u32>(t160 + 0xc);
    t162 = *G<u32>(t160 + 0xc);
    if (t162 != 0) { *G<u32>(t162 + 4) = t159; }
    *G<u32>(t160 + 4) = *G<u32>(t159 + 4);
    t164 = *G<u32>(r5 + 0x10);
    t165 = *G<u32>(t164 + 4);
    if (t165 == t159) { *G<u32>(t164 + 4) = t160; }
    r1 = t159;
    r2 = t160;
    r3 = t164;
    r12 = t165;
    if (t165 != t159) {
        t166 = *G<u32>(r1 + 4);
        t167 = *G<u32>(t166 + 0xc);
        if (t167 == r1) { *G<u32>(t166 + 0xc) = r2; }
        if (t167 != r1) { *G<u32>(t166 + 8) = r2; }
        r3 = t166;
        r12 = t167;
    }
    *G<u32>(r2 + 0xc) = r1;
    *G<u32>(r1 + 4) = r2;
    t168 = *G<u32>(r0 + 4);
    t169 = *G<u32>(t168 + 8);
    r2 = t168;
    r1 = t169;
    if (t169 == 0) goto L_2a2dc8;
    goto L_2a2ecc;
L_2a2fe0:
    t170 = *G<u32>(r1 + 8);
    if (t170 != 0) { t171 = *G<u8>(t170); }
    r3 = ((t170 != 0) ? t171 : t170);
    if ((t170 != 0) && (((t170 != 0) ? t171 : t170) != 1)) goto L_2a2ee0;
    goto L_2a2de8;
L_2a2ff8:
    if (r2 != 0) { *G<u8>(r2) = r11; }
    *G<u8>(r1) = r10;
    t172 = *G<u32>(r1 + 0xc);
    *G<u32>(r1 + 0xc) = *G<u32>(t172 + 8);
    t174 = *G<u32>(t172 + 8);
    if (t174 != 0) { *G<u32>(t174 + 4) = r1; }
    *G<u32>(t172 + 4) = *G<u32>(r1 + 4);
    t176 = *G<u32>(r5 + 0x10);
    t177 = *G<u32>(t176 + 4);
    if (t177 == r1) { *G<u32>(t176 + 4) = t172; }
    r2 = t172;
    r3 = t176;
    r12 = t177;
    if (t177 != r1) {
        t178 = *G<u32>(r1 + 4);
        t179 = *G<u32>(t178 + 8);
        if (t179 == r1) { *G<u32>(t178 + 8) = r2; }
        if (t179 != r1) { *G<u32>(t178 + 0xc) = r2; }
        r3 = t178;
        r12 = t179;
    }
    *G<u32>(r2 + 8) = r1;
    *G<u32>(r1 + 4) = r2;
    t181 = *G<u32>(*G<u32>(r0 + 4) + 8);
    r1 = t181;
    if (t181 != 0) goto L_2a2ef4;
    goto L_2a2e0c;
}

// 0x2a3068: machine-generated draft
// not decompiled yet: sub_2FF77C
GFUNC(0x2a3068, u32, sub_2A3068, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_2a30b4{};
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    t1 = *G<u32>(r1 + 4);
    t2 = *G<u32>(r1);
    t3 = (u32)sub_2FF77C((((t1 - t2) >= 0x20) ? (t1 - t2) : 0x20), 0, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(r0) = t3;
    t4 = *G<u32>(r1);
    t5 = *G<u32>(r1 + 4);
    r5 = r1;
    r4 = r0;
    r6 = (((t1 - t2) >= 0x20) ? (t1 - t2) : 0x20);
    r2 = t5;
    r3 = 0;
    r14 = 0;
    r1 = t4;
    r0 = t3;
    if (t4 != t5) {
    L_2a30b4:
        if (r0 != 0) { t6 = *G<u8>(r1); }
        if (r0 != 0) { *G<u8>(r0) = ((r0 != 0) ? t6 : r12); }
        cnd_2a30b4 = (r1 + 1) != r2;
        r12 = ((r0 != 0) ? t6 : r12);
        r1 = r1 + 1;
        r0 = r0 + 1;
        if (cnd_2a30b4) goto L_2a30b4;
    }
    t7 = *G<u32>(r5 + 4);
    t8 = *G<u32>(r5);
    t9 = *G<u32>(r4);
    *G<u32>(r4 + 4) = t9 + (t7 - t8);
    *G<u32>(r4 + 8) = t9 + r6;
    return r4;
}

// 0x2a30f8: machine-generated draft
// not decompiled yet: sub_303398, sub_3033BC
GFUNC(0x2a30f8, u32, sub_2A30F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_2a313c{}, cnd_2a3188{};
    t1 = *G<u32>(r0 + 0x228);
    t2 = *G<u8>(t1 + 0x2c);
    r5 = r0;
    r7 = r1;
    r4 = t1;
    r6 = (r1 & 0xffffff00) | 1;
    r8 = 0x5410cc;
    r1 = t2;
    r0 = t1;
    if (t2 != 2) {
        t3 = *G<u8>(r0 + 0x2c);
        r1 = t3;
        if (t3 != 1) goto L_2a3150;
        t4 = *G<u32>(r0 + 0x28);
        r1 = t4;
        if (t4 == 0) goto L_2a3150;
        t5 = *G<u32>(r8);
        cnd_2a313c = (r1 & ~t5) != 0;
        r2 = t5;
        r1 = r1 & ~t5;
        if (cnd_2a313c) goto L_2a3150;
    }
    t6 = (u32)sub_3033BC(r0, 0, 0, r3);
    t7 = xr.r1;
    r0 = t6;
    r1 = t7;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_2a3150:
    *G<u8>(r5 + 0x226) = r7;
    r0 = (u32)(s32)(s8)r6;
    if ((u32)(s32)(s8)r6 != 0) {
        t8 = *G<u8>(r4 + 0x2c);
        r1 = t8;
        r0 = r4;
        if (t8 != 2) {
            t9 = *G<u8>(r0 + 0x2c);
            r1 = t9;
            if (t9 != 1) goto L_2a319c;
            t10 = *G<u32>(r0 + 0x28);
            r1 = t10;
            if (t10 == 0) goto L_2a319c;
            t11 = *G<u32>(r8);
            cnd_2a3188 = (r1 & ~t11) != 0;
            r2 = t11;
            r1 = r1 & ~t11;
            if (cnd_2a3188) goto L_2a319c;
        }
        return sub_303398(r0);
    }
L_2a319c:
    return r0;
}

// 0x2a31a4: machine-generated draft
// not decompiled yet: sub_2A327C, sub_2A3480, sub_2A3664, sub_2A3E98, sub_2FF778, sub_355244
GFUNC(0x2a31a4, u32, sub_2A31A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)sub_355244(r0, 5, 0x40);
    *G<u32>(t1) = 0x4ce170;
    *G<u8>(t1 + 0x226) = 1;
    t2 = (u32)sub_2FF778(0x30, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    if (t2 != 0) { t3 = (u32)sub_2A3E98(t2, 0x20000000, 0, 0); }
    *G<u32>(t1 + 0x228) = ((t2 != 0) ? t3 : t2);
    *G<u8>(fr + 0x14) = 0x43;
    *G<u8>(fr + 0x15) = 0x44;
    *G<u8>(fr + 0x16) = 0x26;
    *G<u8>(fr + 0x17) = 0x4d;
    *G<u8>(fr + 0x18) = 0x4c;
    t4 = (u32)sub_2A3480(fr + 0, fr + 0x14, 5, 0x26, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t5 = (u32)sub_2A327C(t1, fr + 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t6 = (u32)sub_2A3664(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t1;
}

// 0x2a3240: machine-generated draft
// not decompiled yet: sub_2A327C, sub_2A368C, sub_2A5078
GFUNC(0x2a3240, u32, sub_2A3240, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t11{}, t14{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = (u32)sub_2A368C(r0 + 0xc, r1, 0, 0, f0, f1, 0, 0, f2, f3);
    t3 = (u32)sub_2A327C(*G<u32>(r0), r1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t5 = (u32)sub_2A327C(*G<u32>(r0 + 4), r1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t6 = *G<u32>(r0 + 8);
    t7 = (u32)sub_2A5078(r1);
    t8 = *G<u32>(t6 + 0x1c);
    r4 = t6;
    r5 = r1;
    r0 = t7;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r1 = t8;
    if (t7 >= t8) {
        t9 = (u32)sub_2A5078(r5);
        t10 = *G<u32>(r4 + 0x20);
        r0 = t9;
        r1 = t10;
        r14 = 0;
        if (t10 >= t9) {
            t11 = (u32)sub_2A368C(r4 + 8, r5, 0, 0, f0, f1, 0, 0, f2, f3);
            t14 = vcall(r4, 7);
            return 1;
        }
    }
    return 0;
}

// 0x2a327c: machine-generated draft
// not decompiled yet: sub_2A368C, sub_2A5078
GFUNC(0x2a327c, u32, sub_2A327C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t8{};
    t1 = (u32)sub_2A5078(r1);
    t2 = *G<u32>(r0 + 0x1c);
    r4 = r0;
    r5 = r1;
    r14 = 0;
    r0 = t1;
    r1 = t2;
    if (t1 >= t2) {
        t3 = (u32)sub_2A5078(r5);
        t4 = *G<u32>(r4 + 0x20);
        r0 = t3;
        r1 = t4;
        r14 = 0;
        if (t4 >= t3) {
            t5 = (u32)sub_2A368C(r4 + 8, r5, 0, 0, f0, f1, 0, 0, f2, f3);
            t8 = vcall(r4, 7);
            return 1;
        }
    }
    return 0;
}

// 0x2a32dc: machine-generated draft
// not decompiled yet: sub_2A3D8C
GFUNC(0x2a32dc, u32, sub_2A32DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0x4ce5cc;
    return sub_2A3D8C(r0);
}

// 0x2a32ec: machine-generated draft
// not decompiled yet: sub_2A3E40
EXTRA_RESULTS(0x2a32ec, 2)
GFUNC(0x2a32ec, u32, sub_2A32EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = (u32)sub_2A3E40(fr + 0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t2 = *G<u32>(fr + 0);
    t3 = *G<u32>(fr + 4);
    *G<u32>(r0 + 0x38) = t2;
    *G<u32>(r0 + 0x3c) = t3;
    t4 = *G<u32>(r1 + 4);
    t5 = *G<u32>(r1 + 8);
    *G<u32>(r0 + 0x48) = t4;
    *G<u32>(r0 + 0x4c) = t5;
    t6 = *G<u32>(r1 + 0xc);
    *G<u32>(r0 + 0x50) = t6;
    return (xr.r1 = t6, t2);
}

// 0x2a332c: machine-generated draft
// not decompiled yet: sub_2A546C, sub_2A7838, sub_2CD2FC, sub_2CD318, sub_2FF77C
GFUNC(0x2a332c, u32, sub_2A332C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)sub_2A546C(r0);
    *G<u32>(t1) = 0x4cdcb0;
    *G<u8>(t1 + 0xc) = 0;
    *G<u32>(t1 + 0x10) = 0;
    *G<u32>(t1 + 0x14) = 0;
    *G<u32>(t1 + 0x18) = 0;
    *G<u32>(t1 + 0x1c) = 0;
    *G<u32>(t1 + 0x20) = 0;
    *G<u32>(t1 + 0x24) = 0;
    t2 = (u32)sub_2FF77C(0xc, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    t3 = (u32)sub_2FF77C(0x10, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t2 + 8) = t3;
    *G<u32>(t2) = *G<u32>(t1 + 0x10);
    *G<u32>(t2 + 4) = 1;
    *G<u32>(t1 + 0x10) = t2;
    t5 = *G<u32>(t2 + 8);
    *G<u32>(t1 + 0x18) = t5;
    *G<u32>(t1 + 0x1c) = t5 + 0x10;
    *G<u32>(t1 + 0x20) = t5;
    *G<u32>(t1 + 0x18) = t5 + 0x10;
    *G<u32>(t5) = t5;
    t6 = *G<u32>(t1 + 0x20);
    *G<u32>(t6 + 4) = t6;
    *G<u32>(t1 + 0x28) = 0;
    *G<u32>(t1 + 0x2c) = 0;
    *G<u32>(t1 + 0x30) = 0;
    t7 = (u32)sub_2CD318(t1 + 0x34);
    *G<u32>(t7 + 0x1c) = 0;
    *G<u32>(t7 + 0x20) = 0;
    *G<u32>(t7 + 0xc) = 0;
    *G<u32>(t7 + 0x10) = 0;
    *G<u32>(t7 + 0x18) = 0;
    *G<u32>(fr + 0xc) = 0x80010001;
    t8 = (u32)sub_2A7838(fr + 0, fr + 0xc);
    t9 = (u32)sub_2CD2FC(t7, t8);
    *G<u32>(t7 + 0x1c) = 0;
    *G<u32>(t7 - 0x2c) = 0;
    *G<u32>(t7 + 0x20) = 0;
    return t7 - 0x34;
}

// 0x2a3428: machine-generated draft
// not decompiled yet: sub_2A3D9C
GFUNC(0x2a3428, u32, sub_2A3428, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = (u32)sub_2A3D9C(r0, r1);
    *G<u32>(t1) = 0x4ce5cc;
    *G<u32>(t1 + 0x38) = 0;
    *G<u32>(t1 + 0x3c) = 0;
    *G<u32>(t1 + 0x44) = 0x4ce5bc;
    t2 = *G<u32>(0x4b6d74);
    t3 = *G<u32>(0x4b6d78);
    *G<u32>(t1 + 0x50) = 0;
    *G<u32>(t1 + 0x48) = t2;
    *G<u32>(t1 + 0x4c) = t3;
    *G<u32>(t1 + 0x40) = 0;
    *G<u32>(t1 + 0x58) = 0;
    *G<u32>(t1 + 0x5c) = 0;
    return t1;
}

// 0x2a3480: machine-generated draft
// not decompiled yet: sub_2A546C, sub_2FF77C
GFUNC(0x2a3480, u32, sub_2A3480, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_2a3480{}, cnd_2a34d0{}, cnd_2a352c{};
    t1 = (u32)sub_2A546C(r0);
    *G<u32>(t1) = 0x4cf974;
    *G<u32>(t1 + 8) = 0;
    *G<u32>(t1 + 0xc) = 0;
    *G<u32>(t1 + 0x10) = 0;
    t2 = (u32)sub_2FF77C(((r2 >= 0x20) ? r2 : 0x20), 0, 0, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(t1 + 8) = t2;
    cnd_2a3480 = r2 == 0;
    r5 = r2;
    r8 = r1;
    r14 = 0;
    r0 = t2;
    r6 = 0;
    r4 = t1 + 8;
    r7 = ((r2 >= 0x20) ? r2 : 0x20);
    r3 = 0;
    r1 = r2;
    r2 = 0;
    if (!(cnd_2a3480)) {
    L_2a34d0:
        if (r0 != 0) { *G<u8>(r0) = r6; }
        cnd_2a34d0 = r1 != 1;
        r1 = r1 - 1;
        r0 = r0 + 1;
        if (cnd_2a34d0) goto L_2a34d0;
    }
    t3 = *G<u32>(r4);
    *G<u32>(r4 + 8) = t3 + r7;
    *G<u32>(r4 + 4) = t3 + r5;
    r0 = r4 - 8;
    r1 = t3 + r5;
    if (r5 != 0) {
        r1 = 0;
        r2 = r8 - 1;
        if ((r5 & 1) != 0) {
            t4 = *G<u32>(r0 + 8);
            t5 = *G<u8>(r2 + 1);
            *G<u8>(t4) = t5;
            r3 = t4;
            r12 = t5;
            r2 = r2 + 1;
            r1 = 1;
        }
        r3 = r5 >> 1;
        if ((r5 >> 1) != 0) {
        L_2a352c:
            t6 = *G<u32>(r0 + 8);
            t7 = *G<u8>(r2 + 1);
            *G<u8>(t6 + r1) = t7;
            t8 = *G<u32>(r0 + 8);
            t9 = *G<u8>(r2 + 2);
            *G<u8>(t8 + (r1 + 1)) = t9;
            cnd_2a352c = r3 != 1;
            r4 = t9;
            r5 = t7;
            r6 = r1 + 1;
            r3 = r3 - 1;
            r12 = t8;
            r2 = r2 + 2;
            r1 = r1 + 2;
            if (cnd_2a352c) goto L_2a352c;
        }
    }
    return r0;
}

// 0x2a355c: machine-generated draft
// not decompiled yet: sub_2A39D0, sub_2A3AC4
GFUNC(0x2a355c, u32, sub_2A355C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = *G<u32>(r0);
    t2 = *G<u32>(r0 + 4);
    r1 = t1;
    r4 = r0;
    r0 = (((t2 | t1) == 0) ? 0xffffffff : (t2 | t1));
    if ((t2 | t1) != 0) {
        t3 = *G<u8>(0x59ea81);
        r0 = t3;
        if (t3 != 0) {
            t4 = (u32)sub_2A3AC4(fr + 0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            r1 = 0;
            r0 = t4;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t5 = (u32)sub_2A39D0(fr + 0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
            r0 = t5;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t6 = *G<u32>(fr + 0);
        t7 = *G<u32>(fr + 4);
        *G<u32>(0x54cc38) = t6;
        *G<u32>(0x54cc3c) = t7;
        t8 = *G<u32>(fr + 0);
        t9 = *G<u32>(fr + 4);
        t10 = *G<u32>(r4);
        t11 = *G<u32>(r4 + 4);
        t12 = t9;
        t13 = t11;
        t14 = ((t8 >= t10) ? 0 : 1);
        t15 = (!((u64)t12 >= (u64)t13 + t14) ? (t10 - (((u64)t12 >= (u64)t13 + t14) ? 0 : t8)) : (((u64)t12 >= (u64)t13 + t14) ? 0 : t8));
        r2 = (t12 - t13) - t14;
        r0 = t15;
        r1 = t10;
        r3 = t11;
        r12 = t8 - t10;
    }
    return r0;
}

// 0x2a35d8: machine-generated draft
// not decompiled yet: sub_2A7BD4, sub_2FF77C, sub_305CD0, sub_3216CC
GFUNC(0x2a35d8, u32, sub_2A35D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t2{}, t3{}, t4{}, t5{}, t7{};
    if (r0 == r1) return r0;
    t1 = *G<u32>(r1 + 0xc);
    *G<u32>(r0 + 0xc) = 0;
    t2 = *G<u32>(r1 + 0xc);
    t3 = *G<u32>(r0 + 0x10);
    r4 = r0;
    r8 = t1;
    r6 = t2;
    r5 = r1;
    r0 = t3;
    if (t3 < t2) {
        t4 = (u32)sub_2FF77C(r6, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        t5 = *G<u32>(r4 + 0x10);
        t7 = (u32)sub_3216CC(t4, *G<u32>(r4 + 8), ((r6 <= t5) ? r6 : t5), 0);
        t10 = (u32)sub_305CD0(*G<u32>(r4 + 8), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t11 = xr.r1;
        *G<u32>(r4 + 0x10) = r6;
        *G<u32>(r4 + 8) = t4;
        r0 = t10;
        r1 = t11;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r7 = t4;
    }
    t13 = (u32)sub_2A7BD4(r4, *G<u32>(r5 + 8), r8, 0xffffffff, f0, f1, 0, 0, f2, f3);
    *G<u8>(r4 + 0x14) = *G<u8>(r5 + 0x14);
    *G<u8>(r4 + 0x18) = *G<u8>(r5 + 0x18);
    return r4;
}

// 0x2a3664: machine-generated draft
// not decompiled yet: sub_2A526C, sub_305CD0
GFUNC(0x2a3664, u32, sub_2A3664, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t2{};
    *G<u32>(r0) = 0x4cf974;
    t2 = (u32)sub_305CD0(*G<u32>(r0 + 8), 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return sub_2A526C(r0);
}

// 0x2a368c: machine-generated draft
// not decompiled yet: sub_2FF77C, sub_305CD0
GFUNC(0x2a368c, u32, sub_2A368C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t15{}, t16{}, t17{}, t18{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_2a3700{}, cnd_2a377c{}, cnd_2a37c4{}, cnd_2a37dc{}, cnd_2a37e8{}, cnd_2a3830{};
    r4 = r0 + 8;
    r5 = r1 + 8;
    r8 = r0;
    if ((r1 + 8) != (r0 + 8)) {
        t1 = *G<u32>(r5 + 4);
        t2 = *G<u32>(r5);
        t3 = *G<u32>(r4);
        t4 = *G<u32>(r4 + 8);
        r0 = t4 - t3;
        r2 = t2;
        r1 = t3;
        r3 = t4;
        r6 = t1 - t2;
        if ((t1 - t2) > (t4 - t3)) {
            t5 = *G<u32>(r4 + 4);
            t6 = ((t5 - r1) + 0x20) > (((t5 - r1) + ((t5 - r1) >> 1)) + ((t5 - r1) >> 3));
            t7 = ((t6 != 0) ? ((t5 - r1) + 0x20) : (((t5 - r1) + ((t5 - r1) >> 1)) + ((t5 - r1) >> 3)));
            t8 = (u32)sub_2FF77C(((r6 < t7) ? t7 : r6), 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t9 = *G<u32>(r5);
            t10 = *G<u32>(r5 + 4);
            r0 = t8;
            r1 = t9;
            r6 = ((r6 < t7) ? t7 : r6);
            r2 = t10;
            r3 = 0;
            r14 = 0;
            r7 = t8;
            if (t9 != t10) {
            L_2a3700:
                if (r0 != 0) { t11 = *G<u8>(r1); }
                if (r0 != 0) { *G<u8>(r0) = ((r0 != 0) ? t11 : r12); }
                cnd_2a3700 = (r1 + 1) != r2;
                r12 = ((r0 != 0) ? t11 : r12);
                r1 = r1 + 1;
                r0 = r0 + 1;
                if (cnd_2a3700) goto L_2a3700;
            }
            t13 = (u32)sub_305CD0(*G<u32>(r4), 0, r2, r3, f0, f1, 0, 0, f2, f3);
            *G<u32>(r4) = r7;
            t15 = *G<u32>(r5 + 4);
            t16 = *G<u32>(r5);
            *G<u32>(r4 + 4) = (t15 - t16) + r7;
            *G<u32>(r4 + 8) = r7 + r6;
            r0 = (t15 - t16) + r7;
            r1 = r7 + r6;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t17 = *G<u32>(r4 + 4);
            r3 = t17;
            r12 = t17 - r1;
            if ((t17 - r1) >= r6) {
                if ((s32)r6 > (s32)0) {
                    r0 = r2 - 1;
                    r1 = r1 - 1;
                    if ((r6 & 1) != 0) {
                        t18 = *G<u8>(r0 + 1);
                        *G<u8>(r1 + 1) = t18;
                        r2 = t18;
                        r0 = r0 + 1;
                        r1 = r1 + 1;
                    }
                    r2 = (u32)((s32)r6 >> 1);
                    if ((u32)((s32)r6 >> 1) != 0) {
                    L_2a377c:
                        *G<u8>(r1 + 1) = *G<u8>(r0 + 1);
                        t20 = *G<u8>(r0 + 2);
                        *G<u8>(r1 + 2) = t20;
                        cnd_2a377c = r2 != 1;
                        r3 = t20;
                        r2 = r2 - 1;
                        r0 = r0 + 2;
                        r1 = r1 + 2;
                        if (cnd_2a377c) goto L_2a377c;
                    }
                }
                t21 = *G<u32>(r5 + 4);
                t22 = *G<u32>(r5);
                t23 = *G<u32>(r4);
                *G<u32>(r4 + 4) = (t21 - t22) + t23;
                *G<u32>(r4 + 8) = (t21 - t22) + t23;
                r0 = (t21 - t22) + t23;
                r1 = t23;
            } else {
                r3 = r2 + r12;
                r0 = (r2 + r12) - r2;
                if ((s32)((r2 + r12) - r2) > (s32)0) {
                    cnd_2a37c4 = (r0 & 1) == 0;
                    r0 = r2 - 1;
                    r1 = r1 - 1;
                    if (!(cnd_2a37c4)) {
                        t24 = *G<u8>(r0 + 1);
                        *G<u8>(r1 + 1) = t24;
                        r14 = t24;
                        r0 = r0 + 1;
                        r1 = r1 + 1;
                    }
                    cnd_2a37dc = (u32)((s32)(r3 - r2) >> 1) == 0;
                    r2 = (u32)((s32)(r3 - r2) >> 1);
                    if (!(cnd_2a37dc)) {
                    L_2a37e8:
                        *G<u8>(r1 + 1) = *G<u8>(r0 + 1);
                        t26 = *G<u8>(r0 + 2);
                        *G<u8>(r1 + 2) = t26;
                        cnd_2a37e8 = r2 != 1;
                        r3 = t26;
                        r2 = r2 - 1;
                        r0 = r0 + 2;
                        r1 = r1 + 2;
                        if (cnd_2a37e8) goto L_2a37e8;
                    }
                }
                t27 = *G<u32>(r5 + 4);
                t28 = *G<u32>(r5);
                t29 = *G<u32>(r4);
                *G<u32>(r4 + 4) = (t27 - t28) + t29;
                t30 = *G<u32>(r5);
                t31 = *G<u32>(r5 + 4);
                r0 = t30 + r12;
                r1 = t29 + r12;
                r3 = t30;
                r2 = t31;
                if ((t30 + r12) != t31) {
                L_2a3830:
                    if (r1 != 0) { t32 = *G<u8>(r0); }
                    if (r1 != 0) { *G<u8>(r1) = ((r1 != 0) ? t32 : r12); }
                    cnd_2a3830 = (r0 + 1) != r2;
                    r12 = ((r1 != 0) ? t32 : r12);
                    r0 = r0 + 1;
                    r1 = r1 + 1;
                    if (cnd_2a3830) goto L_2a3830;
                }
            }
        }
    }
    return r8;
}

// 0x2a3854: machine-generated draft
// not decompiled yet: sub_2A546C
GFUNC(0x2a3854, u32, sub_2A3854, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_2A546C(r0);
    *G<u32>(t1) = 0x4cf974;
    *G<u32>(t1 + 8) = 0;
    *G<u32>(t1 + 0xc) = 0;
    *G<u32>(t1 + 0x10) = 0;
    return t1;
}

// 0x2a3884: machine-generated draft
// not decompiled yet: sub_2A3664, sub_34DE4C
GFUNC(0x2a3884, u32, sub_2A3884, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    *G<u32>(r0) = 0x4cef8c;
    t1 = (u32)sub_2A3664(r0 + 0xc, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return sub_34DE4C(t1 - 0xc);
}

// 0x2a3888: machine-generated draft
// not decompiled yet: sub_2A3664, sub_34DE4C
GFUNC(0x2a3888, u32, sub_2A3888, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    *G<u32>(r0) = 0x4cef8c;
    t1 = (u32)sub_2A3664(r0 + 0xc, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return sub_34DE4C(t1 - 0xc);
}

// 0x2a38a8: machine-generated draft
// not decompiled yet: sub_303398, sub_3033BC
GFUNC(0x2a38a8, u32, sub_2A38A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t3{}, t4{}, t5{}, t6{}, t9{};
    bool cnd_2a38ec{}, cnd_2a3928{}, cnd_2a3964{}, cnd_2a39b0{};
    t1 = *G<u8>(r0 + 0x30);
    r6 = r0 + 4;
    r5 = r1;
    r2 = r0 & 0xffffff00;
    r4 = r0;
    r7 = (r0 & 0xffffff00) | 1;
    r9 = 0x5410cc;
    r1 = t1;
    r0 = r0 + 4;
    if (t1 != 2) {
        t2 = *G<u8>(r0 + 0x2c);
        r1 = t2;
        if (t2 != 1) goto L_2a3900;
        t3 = *G<u32>(r0 + 0x28);
        r1 = t3;
        if (t3 == 0) goto L_2a3900;
        t4 = *G<u32>(r9);
        cnd_2a38ec = (r1 & ~t4) != 0;
        r2 = t4;
        r1 = r1 & ~t4;
        if (cnd_2a38ec) goto L_2a3900;
    }
    t5 = (u32)sub_3033BC(r0, 0, 0, r3);
    t6 = xr.r1;
    r0 = t5;
    r1 = t6;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_2a3900:
    r0 = *G<u16>(r4 + 0x40);
    r8 = 0;
L_2a3908:
    if (r0 > r8) {
        t9 = *G<u32>(*G<u32>(r4 + 0x38) + (r8 << 2));
        r1 = ((t9 != r5) ? (r8 + 1) : t9);
        r8 = ((t9 != r5) ? (u32)(u16)((t9 != r5) ? (r8 + 1) : t9) : r8);
        if (t9 != r5) goto L_2a3908;
    }
    cnd_2a3928 = r0 != r8;
    r0 = (u32)(s32)(s8)r7;
    if (!(cnd_2a3928)) {
        if (r0 != 0) {
            t10 = *G<u8>(r6 + 0x2c);
            r1 = t10;
            r0 = r6;
            if (t10 != 2) {
                t11 = *G<u8>(r0 + 0x2c);
                r1 = t11;
                if (t11 != 1) goto L_2a3978;
                t12 = *G<u32>(r0 + 0x28);
                r1 = t12;
                if (t12 == 0) goto L_2a3978;
                t13 = *G<u32>(r9);
                cnd_2a3964 = (r1 & ~t13) != 0;
                r2 = t13;
                r1 = r1 & ~t13;
                if (cnd_2a3964) goto L_2a3978;
            }
            t14 = (u32)sub_303398(r0);
            t15 = xr.r1;
            r0 = t14;
            r1 = t15;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    L_2a3978:
        return 0;
    }
    if (r0 != 0) {
        t16 = *G<u8>(r6 + 0x2c);
        r1 = t16;
        r0 = r6;
        if (t16 != 2) {
            t17 = *G<u8>(r0 + 0x2c);
            r1 = t17;
            if (t17 != 1) goto L_2a39c4;
            t18 = *G<u32>(r0 + 0x28);
            r1 = t18;
            if (t18 == 0) goto L_2a39c4;
            t19 = *G<u32>(r9);
            cnd_2a39b0 = (r1 & ~t19) != 0;
            r2 = t19;
            r1 = r1 & ~t19;
            if (cnd_2a39b0) goto L_2a39c4;
        }
        t20 = (u32)sub_303398(r0);
        t21 = xr.r1;
        r0 = t20;
        r1 = t21;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_2a39c4:
    return r8;
}

// 0x2a39d0: machine-generated draft
// not decompiled yet: sub_2A3C40, sub_2A3C7C
GFUNC(0x2a39d0, u32, sub_2A39D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u8>(0x59ea80);
    t2 = (u32)(s32)*G<s8>(0x59ea82);
    t3 = *G<u32>(0x59ea84);
    r4 = r0;
    r5 = 0x59ea80;
    r3 = t1;
    r2 = t2;
    r1 = t3;
    r0 = 0x59ea80;
    if (t1 != 0) {
        r0 = fr + 0;
        if (r1 != 0) {
            t5 = *G<u32>(*G<u32>(r1) + 8);
            t6 = fcallx(t5, r0, r1, t5, r3, f0, f1, 0, 0, f2, f3);
            r2 = 0;
            r0 = t6;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            if (r2 != 0) {
                t7 = (u32)sub_2A3C7C(r0);
                r0 = t7;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            } else {
                t8 = (u32)sub_2A3C40(r0);
                r0 = t8;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
        t9 = *G<u32>(r5 + 0x10);
        t10 = *G<u32>(r5 + 0x14);
        t11 = *G<u32>(fr + 0);
        t12 = *G<u32>(fr + 4);
        *G<u32>(r4 + 4) = (t12 + t10) + (((t11 + t9) < t11) ? 1 : 0);
        *G<u32>(r4) = t11 + t9;
        return (t12 + t10) + (((t11 + t9) < t11) ? 1 : 0);
    }
    *G<u8>(r5) = 1;
    r0 = fr + 0;
    if (r1 != 0) {
        t14 = *G<u32>(*G<u32>(r1) + 8);
        t15 = fcallx(t14, r0, r1, t14, r3, f0, f1, 0, 0, f2, f3);
        r2 = 0;
        r0 = t15;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        if (r2 != 0) {
            t16 = (u32)sub_2A3C7C(r0);
            r0 = t16;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t17 = (u32)sub_2A3C40(r0);
            r0 = t17;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    t18 = *G<u32>(fr + 0);
    t19 = *G<u32>(fr + 4);
    *G<u32>(r5 + 0x10) = 1 - t18;
    t20 = t19;
    t21 = ((1 >= t18) ? 0 : 1);
    *G<u32>(r5 + 0x14) = (0 - t20) - t21;
    *G<u32>(r4) = 1;
    *G<u32>(r4 + 4) = 0;
    return 1;
}

// 0x2a3ac4: machine-generated draft
// not decompiled yet: sub_2A3C40, sub_2A3C7C, sub_321408, sub_339FAC
GFUNC(0x2a3ac4, u32, sub_2A3AC4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t25{}, t26{}, t27{}, t28{}, t29{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t4{}, t5{}, t6{}, t7{}, t8{};
    float t3{}, t38{}, t39{}, t40{}, t41{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(0x59ea88);
    r4 = r0;
    r9 = r1;
    r10 = 0x59ea80;
    r0 = t1;
    if ((t1 & 1) == 0) {
        t2 = (u32)sub_321408(r10 + 8, r1, r2, r3);
        t3 = xr.s0;
        r0 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t3;
        if (t2 != 0) {
            *G<u32>(r10 + 0x18) = 0;
            *G<u32>(r10 + 0x1c) = 0;
            r1 = 0;
            r0 = r10 + 8;
            r2 = 0;
        }
    }
    t4 = *G<u32>(r10 + 4);
    t5 = *G<u32>(r10 + 0x14);
    t6 = *G<u32>(r10 + 0x18);
    t7 = *G<u32>(r10 + 0x1c);
    t8 = *G<u32>(r10 + 0x10);
    r5 = t5;
    r1 = t4;
    r7 = t6;
    r8 = t7;
    r0 = fr + 0;
    r6 = t8;
    if (t4 != 0) {
        t10 = *G<u32>(*G<u32>(r1) + 8);
        t11 = fcallx(t10, r0, r1, t10, r3, f0);
        t41 = xr.s3;
        t40 = xr.s2;
        t39 = xr.s1;
        t38 = xr.s0;
        r2 = 0;
        r0 = t11;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t38;
        f1 = t39;
        f2 = t40;
        f3 = t41;
    } else {
        t12 = *G<u8>(r10 + 2);
        r1 = t12;
        if (t12 != 0) {
            t13 = (u32)sub_2A3C7C(r0);
            r0 = t13;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t14 = (u32)sub_2A3C40(r0);
            r0 = t14;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    t15 = *G<u8>(r10);
    r0 = t15;
    r2 = 0x59ea98;
    if (t15 != 0) {
        if ((s32)r5 >= (s32)0) goto L_2a3bd0;
        t16 = *G<u32>(fr + 0);
        t17 = *G<u32>(fr + 4);
        t18 = r5;
        t19 = ((0 >= r6) ? 0 : 1);
        t20 = t17;
        t21 = (0 - t18) - t19;
        t22 = ((t16 >= (0 - r6)) ? 0 : 1);
        r3 = t16;
        r12 = t17;
        r1 = t16 - (0 - r6);
        r0 = (t20 - t21) - t22;
        if (((u64)t20 >= (u64)t21 + t22)) goto L_2a3bd0;
        if (r9 == 0) goto L_2a3c28;
        goto L_2a3bf4;
    }
    *G<u32>(r2) = 1;
    *G<u32>(r2 + 4) = 0;
    *G<u8>(r10) = 1;
    t23 = *G<u32>(fr + 0);
    t25 = *G<u32>(fr + 4);
    t26 = ((1 >= t23) ? 0 : 1);
    *G<u32>(r10 + 0x10) = 1 - t23;
    *G<u32>(r10 + 0x14) = (0 - t25) - t26;
    r0 = 1;
    r1 = 0;
    r2 = 1 - t23;
    r10 = r10 + 0x10;
L_2a3bc4:
    *G<u32>(r4) = r0;
    *G<u32>(r4 + 4) = r1;
    return r0;
L_2a3bd0:
    t27 = *G<u32>(fr + 0);
    t28 = *G<u32>(fr + 4);
    t29 = (t28 + r5) + (((t27 + r6) < t27) ? 1 : 0);
    t30 = r8;
    t31 = (((t27 + r6) >= r7) ? 0 : 1);
    if (((u64)t29 >= (u64)t30 + t31)) { *G<u32>(r2) = t27 + r6; }
    if (((u64)t29 >= (u64)t30 + t31)) { *G<u32>(r2 + 4) = (t28 + r5) + (((t27 + r6) < t27) ? 1 : 0); }
    r0 = t27 + r6;
    r1 = (t28 + r5) + (((t27 + r6) < t27) ? 1 : 0);
    r3 = (t29 - t30) - t31;
    if (((u64)t29 >= (u64)t30 + t31)) goto L_2a3bc4;
    if (r9 == 0) goto L_2a3c28;
L_2a3bf4:
    t32 = *G<u32>(fr + 0);
    t33 = *G<u32>(fr + 4);
    *G<u32>(r10 + 0x10) = (1 + r7) - t32;
    t34 = ((u32)((s32)1 >> 0x1f) + r8) + (((1 + r7) < 1) ? 1 : 0);
    t35 = t33;
    t36 = (((1 + r7) >= t32) ? 0 : 1);
    *G<u32>(r10 + 0x14) = (t34 - t35) - t36;
    *G<u32>(r2) = 1 + r7;
    *G<u32>(r2 + 4) = ((u32)((s32)1 >> 0x1f) + r8) + (((1 + r7) < 1) ? 1 : 0);
    *G<u32>(r4) = 1 + r7;
    *G<u32>(r4 + 4) = ((u32)((s32)1 >> 0x1f) + r8) + (((1 + r7) < 1) ? 1 : 0);
    return 1 + r7;
L_2a3c28:
    t37 = (u32)sub_339FAC(r4, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return t37;
}

// 0x2a3c40: machine-generated draft
// not decompiled yet: sub_121088, sub_313E98
GFUNC(0x2a3c40, u32, sub_2A3C40, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t4{}, t5{};
    u64 t3{};
    t1 = (u32)sub_121088(r0);
    t2 = xr.r1;
    t3 = (u64)t1 * (u64)0x3e8;
    t4 = (u32)sub_313E98((u32)t3, (t1 * 0) + ((t2 * 0x3e8) + (u32)(t3 >> 32)), 0xffb0ff0, 0);
    t5 = xr.r1;
    *G<u32>(r0) = t4;
    *G<u32>(r0 + 4) = t5;
    return t4;
}

// 0x2a3c7c: machine-generated draft
// not decompiled yet: sub_121088, sub_313E98
GFUNC(0x2a3c7c, u32, sub_2A3C7C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t4{}, t5{};
    u64 t3{};
    t1 = (u32)sub_121088(r0);
    t2 = xr.r1;
    t3 = (u64)t1 * (u64)0x3e8;
    t4 = (u32)sub_313E98((u32)t3, (t1 * 0) + ((t2 * 0x3e8) + (u32)(t3 >> 32)), 0xffb0ff0, 0);
    t5 = xr.r1;
    *G<u32>(r0) = t4;
    *G<u32>(r0 + 4) = t5;
    return t4;
}

// 0x2a3cb4: machine-generated draft
// not decompiled yet: sub_2A546C, sub_2A7BD4, sub_2FF77C, sub_305CD0, sub_3216CC
GFUNC(0x2a3cb4, u32, sub_2A3CB4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t17{}, t19{}, t2{}, t21{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_2a3cb4{};
    t1 = (u32)sub_2A546C(r0);
    *G<u32>(t1) = 0x4cf9f8;
    t2 = *G<u32>(r1 + 0x10);
    *G<u32>(t1 + 0x10) = t2;
    t3 = (u32)sub_2FF77C(t2, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(t1 + 8) = t3;
    t4 = *G<u32>(r1 + 0xc);
    *G<u32>(t1 + 0xc) = t4;
    cnd_2a3cb4 = t1 == r1;
    r5 = r1;
    r2 = 0;
    r14 = 0;
    r0 = t4;
    r4 = t1;
    r3 = 0;
    r1 = 0;
    if (!(cnd_2a3cb4)) {
        t5 = *G<u32>(r5 + 0xc);
        *G<u32>(r4 + 0xc) = 0;
        t6 = *G<u32>(r5 + 0xc);
        t7 = *G<u32>(r4 + 0x10);
        r8 = t5;
        r1 = 0;
        r6 = t6;
        r0 = t7;
        if (t7 < t6) {
            t8 = (u32)sub_2FF77C(r6, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t9 = *G<u32>(r4 + 0x10);
            t10 = *G<u32>(r4 + 8);
            r0 = t8;
            r1 = t10;
            r2 = t9;
            r3 = 0;
            r14 = 0;
            r7 = t8;
            if (r6 > t9) {
                t11 = (u32)sub_3216CC(r7, r1, r2, r3);
                t12 = xr.r1;
                r0 = t11;
                r1 = t12;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            } else {
                t13 = (u32)sub_3216CC(r7, r1, r6, r3);
                t14 = xr.r1;
                r2 = 0;
                r0 = t13;
                r1 = t14;
                r3 = 0;
                r14 = 0;
            }
            t16 = (u32)sub_305CD0(*G<u32>(r4 + 8), 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t17 = xr.r1;
            *G<u32>(r4 + 0x10) = r6;
            *G<u32>(r4 + 8) = r7;
            r0 = t16;
            r1 = t17;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t19 = (u32)sub_2A7BD4(r4, *G<u32>(r5 + 8), r8, 0xffffffff, f0, f1, 0, 0, f2, f3);
        *G<u8>(r4 + 0x14) = *G<u8>(r5 + 0x14);
        t21 = *G<u8>(r5 + 0x18);
        *G<u8>(r4 + 0x18) = t21;
        r1 = t21;
        r3 = 0;
        r2 = 0;
        r0 = t19;
        r14 = 0;
    }
    *G<u8>(r4 + 0x14) = *G<u8>(r5 + 0x14);
    *G<u8>(r4 + 0x18) = *G<u8>(r5 + 0x18);
    return r4;
}

// 0x2a3d8c: machine-generated draft
// not decompiled yet: sub_2A526C
GFUNC(0x2a3d8c, u32, sub_2A3D8C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0x4cf944;
    return sub_2A526C(r0);
}

// 0x2a3d9c: machine-generated draft
// not decompiled yet: sub_2A546C
GFUNC(0x2a3d9c, u32, sub_2A3D9C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_2A546C(r0);
    *G<u32>(t1) = 0x4cf944;
    *G<u32>(t1 + 8) = 0;
    *G<u32>(t1 + 0xc) = 0;
    *G<u32>(t1 + 0x18) = 0;
    *G<u8>(t1 + 0x1c) = *G<u8>(r1);
    *G<u32>(t1 + 0x28) = 0;
    *G<u32>(t1 + 0x2c) = 0;
    *G<u8>(t1 + 0x1d) = 0;
    *G<u32>(t1 + 0x20) = 0;
    *G<u32>(t1 + 0x24) = 0;
    *G<u32>(t1 + 0x14) = 0;
    *G<u8>(t1 + 0x31) = 0;
    *G<u8>(t1 + 0x32) = 0;
    *G<u8>(t1 + 0x10) = 0;
    *G<u8>(t1 + 0x30) = 1;
    return t1;
}

// 0x2a3e04: machine-generated draft
// not decompiled yet: sub_294A20, sub_2A3E24
GFUNC(0x2a3e04, u32, sub_2A3E04, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 0x34);
    r1 = t1;
    if ((s32)t1 > (s32)0) {
        return sub_2A3E24(r0, r1, 0, r3, f0, f1, 0, 0, f2, f3);
    }
    return sub_294A20(r0, 5, 0, r3, f0, f1, 0, 0, f2, f3);
}

// 0x2a3e1c: machine-generated draft
// not decompiled yet: sub_294A20
GFUNC(0x2a3e1c, u32, sub_2A3E1C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    return sub_294A20(r0, 5, 0, r3, f0, f1, 0, 0, f2, f3);
}

// 0x2a3e24: machine-generated draft
// not decompiled yet: sub_294A20
GFUNC(0x2a3e24, u32, sub_2A3E24, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_294A20(r0, 1, 0, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(r0 + 0x20) = r1;
    return t1;
}

// 0x2a3e40: machine-generated draft
// not decompiled yet: sub_2A39D0, sub_2A3AC4
GFUNC(0x2a3e40, u32, sub_2A3E40, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = *G<u8>(0x59ea81);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_2A3AC4(fr + 0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r0 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t3 = (u32)sub_2A39D0(fr + 0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t4 = *G<u32>(fr + 0);
    t5 = *G<u32>(fr + 4);
    *G<u32>(0x54cc38) = t4;
    *G<u32>(0x54cc3c) = t5;
    t6 = *G<u32>(fr + 0);
    t7 = *G<u32>(fr + 4);
    *G<u32>(r4) = t6;
    *G<u32>(r4 + 4) = t7;
    return t6;
}

// 0x2a3e98: machine-generated draft
// not decompiled yet: sub_29C2A4, sub_337D98
GFUNC(0x2a3e98, u32, sub_2A3E98, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    *G<u32>(r0) = 0x4ce4e4;
    t1 = (u32)sub_29C2A4(r0 + 4, 0, 0, r3);
    t2 = (u32)sub_337D98(t1 + 0x10, r1);
    *G<u32>(t2 + 0x14) = r1;
    t3 = *G<u8>(0x54cc40);
    r4 = r1;
    r0 = t2 - 0x14;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    r1 = t3;
    if (t3 == 0) {
        t4 = *G<u32>(r0 + 0x28);
        r1 = ((t4 != 0x40000000) ? 1 : t4);
        if (t4 != 0x40000000) goto L_2a3ee4;
    }
    r1 = 0;
L_2a3ee4:
    *G<u8>(r0 + 0x2c) = r1;
    return r0;
}

// 0x2a3ef4: machine-generated draft
GFUNC(0x2a3ef4, u32, sub_2A3EF4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{};
    u32 t1{}, t10{}, t101{}, t103{}, t104{}, t105{}, t106{}, t108{}, t109{}, t11{}, t110{}, t111{}, t112{}, t113{}, t117{}, t118{}, t119{}, t12{}, t121{}, t123{}, t124{}, t125{}, t126{}, t128{}, t129{}, t13{}, t131{}, t133{}, t134{}, t135{}, t136{}, t137{}, t138{}, t139{}, t14{}, t140{}, t141{}, t143{}, t145{}, t146{}, t147{}, t148{}, t15{}, t150{}, t18{}, t19{}, t2{}, t22{}, t23{}, t24{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t37{}, t38{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t69{}, t7{}, t70{}, t71{}, t73{}, t75{}, t76{}, t77{}, t78{}, t8{}, t80{}, t81{}, t83{}, t85{}, t86{}, t87{}, t88{}, t89{}, t9{}, t90{}, t91{}, t92{}, t95{}, t96{}, t98{}, t99{};
    bool cnd_2a3f3c{}, cnd_2a3f78{}, cnd_2a41b8{}, cnd_2a43b4{};
    t1 = *G<u32>(r2);
    t2 = *G<u32>(r1 + 0x10);
    if (t1 == t2) { *G<u32>(r0) = t2; }
    r12 = t1;
    r3 = t2;
    if (t1 == t2) goto L_2a4328;
    t3 = *G<u32>(r12 + 0xc);
    r3 = t3;
    if (t3 != 0) {
    L_2a3f18:
        t4 = *G<u32>(r3 + 8);
        r12 = r3;
        r3 = t4;
        if (t4 != 0) goto L_2a3f18;
    } else {
        t5 = *G<u32>(r12 + 4);
        t6 = *G<u32>(t5 + 0xc);
        r3 = t5;
        r5 = t6;
        if (r12 == t6) {
        L_2a3f3c:
            t7 = *G<u32>(r3 + 4);
            t8 = *G<u32>(t7 + 0xc);
            cnd_2a3f3c = r3 == t8;
            r12 = r3;
            r4 = t8;
            r3 = t7;
            if (cnd_2a3f3c) goto L_2a3f3c;
        }
        t9 = *G<u32>(r12 + 0xc);
        r4 = t9;
        r12 = ((t9 != r3) ? r3 : r12);
    }
    t10 = *G<u32>(r2);
    t11 = *G<u32>(t10 + 8);
    t12 = *G<u32>(t10 + 0xc);
    r4 = t10;
    r6 = 0;
    r3 = t10;
    r5 = t11;
    r2 = t12;
    if (t11 == 0) goto L_2a3ff0;
    cnd_2a3f78 = r2 == 0;
    r2 = ((r2 == 0) ? r5 : r2);
    if (!(cnd_2a3f78)) {
        t13 = *G<u32>(r2 + 8);
        r3 = r2;
        r2 = t13;
        if (t13 != 0) {
        L_2a3f94:
            t14 = *G<u32>(r3 + 8);
            t15 = *G<u32>(t14 + 8);
            r3 = t14;
            r2 = t15;
            if (t15 != 0) goto L_2a3f94;
        }
        r2 = *G<u32>(r3 + 0xc);
    }
L_2a3fa8:
    if (r3 == r4) goto L_2a40b4;
    *G<u32>(r5 + 4) = r3;
    *G<u32>(r3 + 8) = *G<u32>(r4 + 8);
    t18 = *G<u32>(r4 + 0xc);
    r5 = t18;
    if (t18 == r3) goto L_2a405c;
    if (r2 != 0) { t19 = *G<u32>(r3 + 4); }
    if (r2 != 0) { *G<u32>(r2 + 4) = ((r2 != 0) ? t19 : r5); }
    *G<u32>(*G<u32>(r3 + 4) + 8) = r2;
    *G<u32>(r3 + 0xc) = *G<u32>(r4 + 0xc);
    t22 = *G<u32>(r4 + 0xc);
    *G<u32>(t22 + 4) = r3;
    r5 = t22;
    goto L_2a4064;
L_2a3ff0:
    if (r2 != 0) goto L_2a3fa8;
    t23 = *G<u32>(r3 + 4);
    t24 = *G<u32>(r1 + 0x10);
    r2 = t23;
    r4 = t24;
    if (t24 == t23) {
        *G<u32>(r4 + 0xc) = r2;
        *G<u32>(*G<u32>(r1 + 0x10) + 8) = r2;
        t26 = *G<u32>(r1 + 0x10);
        *G<u32>(t26 + 4) = r6;
        r4 = t26;
        goto L_2a4174;
    }
    t27 = *G<u32>(r2 + 8);
    r4 = t27;
    if (t27 == r3) {
        *G<u32>(r2 + 8) = r6;
        t28 = *G<u32>(r1 + 0x10);
        t29 = *G<u32>(t28 + 8);
        if (t29 == r3) { *G<u32>(t28 + 8) = r2; }
        r4 = t28;
        r5 = t29;
        goto L_2a4174;
    }
    *G<u32>(r2 + 0xc) = r6;
    t30 = *G<u32>(r1 + 0x10);
    t31 = *G<u32>(t30 + 0xc);
    if (t31 == r3) { *G<u32>(t30 + 0xc) = r2; }
    r4 = t30;
    r7 = t31;
    goto L_2a4174;
L_2a405c:
    if (r2 != 0) { *G<u32>(r2 + 4) = r3; }
L_2a4064:
    t32 = *G<u32>(r1 + 0x10);
    t33 = *G<u32>(t32 + 4);
    if (t33 == r4) { *G<u32>(t32 + 4) = r3; }
    r5 = t32;
    r7 = t33;
    if (t33 != r4) {
        t34 = *G<u32>(r4 + 4);
        t35 = *G<u32>(t34 + 8);
        if (t35 == r4) { *G<u32>(t34 + 8) = r3; }
        if (t35 != r4) { *G<u32>(t34 + 0xc) = r3; }
        r5 = t34;
        r7 = t35;
    }
    *G<u32>(r3 + 4) = *G<u32>(r4 + 4);
    t37 = *G<u8>(r4);
    t38 = *G<u8>(r3);
    *G<u8>(r3) = t37;
    *G<u8>(r4) = t38;
    r5 = t38;
    r2 = ((r2 == 0) ? r3 : r2);
    r7 = t37;
    r3 = r4;
    goto L_2a4174;
L_2a40b4:
    *G<u32>(r2 + 4) = *G<u32>(r3 + 4);
    t40 = *G<u32>(r1 + 0x10);
    t41 = *G<u32>(t40 + 4);
    if (t41 == r4) { *G<u32>(t40 + 4) = r2; }
    r5 = t40;
    r7 = t41;
    if (t41 != r4) {
        t42 = *G<u32>(r4 + 4);
        t43 = *G<u32>(t42 + 8);
        if (t43 == r4) { *G<u32>(t42 + 8) = r2; }
        if (t43 != r4) { *G<u32>(t42 + 0xc) = r2; }
        r5 = t42;
        r7 = t43;
    }
    t44 = *G<u32>(r1 + 0x10);
    t45 = *G<u32>(t44 + 8);
    r7 = t44;
    r5 = t45;
    if (t45 == r4) {
        t46 = *G<u32>(r4 + 0xc);
        if (t46 == 0) { t47 = *G<u32>(r4 + 4); }
        if (t46 == 0) { *G<u32>(r7 + 8) = ((t46 == 0) ? t47 : t46); }
        r5 = ((t46 == 0) ? t47 : t46);
        if (t46 != 0) {
            t48 = *G<u32>(r2 + 8);
            r8 = t48;
            r5 = r2;
            if (t48 != 0) {
            L_2a4118:
                t49 = *G<u32>(r8 + 8);
                r5 = r8;
                r8 = t49;
                if (t49 != 0) goto L_2a4118;
            }
            *G<u32>(r7 + 8) = r5;
        }
    }
    t50 = *G<u32>(r1 + 0x10);
    t51 = *G<u32>(t50 + 0xc);
    r7 = t50;
    r5 = t51;
    if (t51 == r4) {
        t52 = *G<u32>(r4 + 8);
        if (t52 == 0) { t53 = *G<u32>(r4 + 4); }
        if (t52 == 0) { *G<u32>(r7 + 0xc) = ((t52 == 0) ? t53 : r4); }
        r5 = t52;
        r4 = ((t52 == 0) ? t53 : r4);
        if (t52 != 0) {
            t54 = *G<u32>(r2 + 0xc);
            r5 = t54;
            r4 = r2;
            if (t54 != 0) {
            L_2a4160:
                t55 = *G<u32>(r5 + 0xc);
                r4 = r5;
                r5 = t55;
                if (t55 != 0) goto L_2a4160;
            }
            *G<u32>(r7 + 0xc) = r4;
        }
    }
L_2a4174:
    t56 = *G<u32>(r1 + 0x10);
    if (t56 != r2) { t57 = *G<u8>(r3); }
    r4 = ((t56 != r2) ? t57 : t56);
    r5 = (((t56 != r2) && (((t56 != r2) ? t57 : t56) != 0)) ? 1 : r5);
    if ((t56 == r2) || (((t56 != r2) ? t57 : t56) == 0)) goto L_2a430c;
    goto L_2a42ec;
L_2a4190:
    t58 = *G<u32>(r2 + 4);
    t59 = *G<u32>(t58 + 8);
    r7 = t58;
    r4 = t59;
    if (t59 != r2) goto L_2a43a0;
    t60 = *G<u32>(r7 + 0xc);
    r4 = t60;
    if (t60 == 0) goto L_2a42c4;
    t61 = *G<u8>(r4);
    r7 = t61;
    if (t61 == 0) goto L_2a4254;
L_2a41b8:
    t62 = *G<u32>(r4 + 8);
    if (t62 != 0) { t63 = *G<u8>(t62); }
    cnd_2a41b8 = (t62 == 0) || (((t62 != 0) ? t63 : r8) == 1);
    r7 = t62;
    r8 = ((t62 != 0) ? t63 : r8);
    if (cnd_2a41b8) goto L_2a42d0;
L_2a41cc:
    t64 = *G<u32>(r4 + 0xc);
    if (t64 != 0) { t65 = *G<u8>(t64); }
    r8 = ((t64 != 0) ? t65 : t64);
    if ((t64 == 0) || (((t64 != 0) ? t65 : t64) == 1)) goto L_2a4330;
L_2a41e0:
    *G<u8>(r4) = *G<u8>(*G<u32>(r2 + 4));
    *G<u8>(*G<u32>(r2 + 4)) = r5;
    t69 = *G<u32>(r4 + 0xc);
    if (t69 != 0) { *G<u8>(t69) = r5; }
    t70 = *G<u32>(r2 + 4);
    t71 = *G<u32>(t70 + 0xc);
    *G<u32>(t70 + 0xc) = *G<u32>(t71 + 8);
    t73 = *G<u32>(t71 + 8);
    if (t73 != 0) { *G<u32>(t73 + 4) = t70; }
    *G<u32>(t71 + 4) = *G<u32>(t70 + 4);
    t75 = *G<u32>(r1 + 0x10);
    t76 = *G<u32>(t75 + 4);
    if (t76 == t70) { *G<u32>(t75 + 4) = t71; }
    r6 = t71;
    r4 = t70;
    r7 = t75;
    r8 = t76;
    if (t76 != t70) {
        t77 = *G<u32>(r4 + 4);
        t78 = *G<u32>(t77 + 8);
        if (t78 == r4) { *G<u32>(t77 + 8) = r6; }
        if (t78 != r4) { *G<u32>(t77 + 0xc) = r6; }
        r7 = t77;
        r8 = t78;
    }
    *G<u32>(r6 + 8) = r4;
    goto L_2a444c;
L_2a4254:
    *G<u8>(r4) = r5;
    *G<u8>(*G<u32>(r2 + 4)) = r6;
    t80 = *G<u32>(r2 + 4);
    t81 = *G<u32>(t80 + 0xc);
    *G<u32>(t80 + 0xc) = *G<u32>(t81 + 8);
    t83 = *G<u32>(t81 + 8);
    if (t83 != 0) { *G<u32>(t83 + 4) = t80; }
    *G<u32>(t81 + 4) = *G<u32>(t80 + 4);
    t85 = *G<u32>(r1 + 0x10);
    t86 = *G<u32>(t85 + 4);
    if (t86 == t80) { *G<u32>(t85 + 4) = t81; }
    r4 = t80;
    r7 = t81;
    r8 = t85;
    r9 = t86;
    if (t86 != t80) {
        t87 = *G<u32>(r4 + 4);
        t88 = *G<u32>(t87 + 8);
        if (t88 == r4) { *G<u32>(t87 + 8) = r7; }
        if (t88 != r4) { *G<u32>(t87 + 0xc) = r7; }
        r8 = t87;
        r9 = t88;
    }
    *G<u32>(r7 + 8) = r4;
    *G<u32>(r4 + 4) = r7;
    t89 = *G<u32>(r2 + 4);
    t90 = *G<u32>(t89 + 0xc);
    r7 = t89;
    r4 = t90;
    if (t90 != 0) goto L_2a41b8;
L_2a42c4:
    *G<u8>(r2) = r6;
    r2 = r7;
    goto L_2a42ec;
L_2a42d0:
    t91 = *G<u32>(r4 + 0xc);
    if (t91 != 0) { t92 = *G<u8>(t91); }
    r8 = ((t91 != 0) ? t92 : t91);
    if ((t91 != 0) && (((t91 != 0) ? t92 : t91) != 1)) goto L_2a41cc;
L_2a42e4:
    *G<u8>(r4) = r6;
    r2 = *G<u32>(r2 + 4);
L_2a42ec:
    t95 = *G<u32>(*G<u32>(r1 + 0x10) + 4);
    r4 = t95;
    if (t95 != r2) {
        t96 = *G<u8>(r2);
        r4 = t96;
        if (t96 == 1) goto L_2a4190;
    }
L_2a4308:
    *G<u8>(r2) = r5;
L_2a430c:
    *G<u32>(r3 + 0xc) = *G<u32>(r1 + 4);
    *G<u32>(r1 + 4) = r3;
    t98 = *G<u32>(r1 + 0x14);
    *G<u32>(r1 + 0x14) = t98 - 1;
    *G<u32>(r0) = r12;
    r2 = t98 - 1;
L_2a4328:
    return r0;
L_2a4330:
    if (r7 != 0) { *G<u8>(r7) = r5; }
    *G<u8>(r4) = r6;
    t99 = *G<u32>(r4 + 8);
    *G<u32>(r4 + 8) = *G<u32>(t99 + 0xc);
    t101 = *G<u32>(t99 + 0xc);
    if (t101 != 0) { *G<u32>(t101 + 4) = r4; }
    *G<u32>(t99 + 4) = *G<u32>(r4 + 4);
    t103 = *G<u32>(r1 + 0x10);
    t104 = *G<u32>(t103 + 4);
    if (t104 == r4) { *G<u32>(t103 + 4) = t99; }
    r6 = t99;
    r7 = t103;
    r8 = t104;
    if (t104 != r4) {
        t105 = *G<u32>(r4 + 4);
        t106 = *G<u32>(t105 + 0xc);
        if (t106 == r4) { *G<u32>(t105 + 0xc) = r6; }
        if (t106 != r4) { *G<u32>(t105 + 8) = r6; }
        r7 = t105;
        r8 = t106;
    }
    *G<u32>(r6 + 0xc) = r4;
    *G<u32>(r4 + 4) = r6;
    t108 = *G<u32>(*G<u32>(r2 + 4) + 0xc);
    r4 = t108;
    if (t108 != 0) goto L_2a41e0;
    goto L_2a4308;
L_2a43a0:
    if (r4 == 0) goto L_2a42c4;
    t109 = *G<u8>(r4);
    r7 = t109;
    if (t109 == 0) goto L_2a4454;
L_2a43b4:
    t110 = *G<u32>(r4 + 0xc);
    if (t110 != 0) { t111 = *G<u8>(t110); }
    cnd_2a43b4 = (t110 == 0) || (((t110 != 0) ? t111 : r7) == 1);
    r8 = t110;
    r7 = ((t110 != 0) ? t111 : r7);
    if (cnd_2a43b4) goto L_2a44c8;
L_2a43c8:
    t112 = *G<u32>(r4 + 8);
    if (t112 != 0) { t113 = *G<u8>(t112); }
    r7 = ((t112 != 0) ? t113 : t112);
    if ((t112 == 0) || (((t112 != 0) ? t113 : t112) == 1)) goto L_2a44e0;
L_2a43dc:
    *G<u8>(r4) = *G<u8>(*G<u32>(r2 + 4));
    *G<u8>(*G<u32>(r2 + 4)) = r5;
    t117 = *G<u32>(r4 + 8);
    if (t117 != 0) { *G<u8>(t117) = r5; }
    t118 = *G<u32>(r2 + 4);
    t119 = *G<u32>(t118 + 8);
    *G<u32>(t118 + 8) = *G<u32>(t119 + 0xc);
    t121 = *G<u32>(t119 + 0xc);
    if (t121 != 0) { *G<u32>(t121 + 4) = t118; }
    *G<u32>(t119 + 4) = *G<u32>(t118 + 4);
    t123 = *G<u32>(r1 + 0x10);
    t124 = *G<u32>(t123 + 4);
    if (t124 == t118) { *G<u32>(t123 + 4) = t119; }
    r6 = t119;
    r4 = t118;
    r7 = t123;
    r8 = t124;
    if (t124 != t118) {
        t125 = *G<u32>(r4 + 4);
        t126 = *G<u32>(t125 + 0xc);
        if (t126 == r4) { *G<u32>(t125 + 0xc) = r6; }
        if (t126 != r4) { *G<u32>(t125 + 8) = r6; }
        r7 = t125;
        r8 = t126;
    }
    *G<u32>(r6 + 0xc) = r4;
L_2a444c:
    *G<u32>(r4 + 4) = r6;
    goto L_2a4308;
L_2a4454:
    *G<u8>(r4) = r5;
    *G<u8>(*G<u32>(r2 + 4)) = r6;
    t128 = *G<u32>(r2 + 4);
    t129 = *G<u32>(t128 + 8);
    *G<u32>(t128 + 8) = *G<u32>(t129 + 0xc);
    t131 = *G<u32>(t129 + 0xc);
    if (t131 != 0) { *G<u32>(t131 + 4) = t128; }
    *G<u32>(t129 + 4) = *G<u32>(t128 + 4);
    t133 = *G<u32>(r1 + 0x10);
    t134 = *G<u32>(t133 + 4);
    if (t134 == t128) { *G<u32>(t133 + 4) = t129; }
    r4 = t129;
    r7 = t128;
    r8 = t133;
    r9 = t134;
    if (t134 != t128) {
        t135 = *G<u32>(r7 + 4);
        t136 = *G<u32>(t135 + 0xc);
        if (t136 == r7) { *G<u32>(t135 + 0xc) = r4; }
        if (t136 != r7) { *G<u32>(t135 + 8) = r4; }
        r8 = t135;
        r9 = t136;
    }
    *G<u32>(r4 + 0xc) = r7;
    *G<u32>(r7 + 4) = r4;
    t137 = *G<u32>(r2 + 4);
    t138 = *G<u32>(t137 + 8);
    r7 = t137;
    r4 = t138;
    if (t138 == 0) goto L_2a42c4;
    goto L_2a43b4;
L_2a44c8:
    t139 = *G<u32>(r4 + 8);
    if (t139 != 0) { t140 = *G<u8>(t139); }
    r7 = ((t139 != 0) ? t140 : t139);
    if ((t139 != 0) && (((t139 != 0) ? t140 : t139) != 1)) goto L_2a43c8;
    goto L_2a42e4;
L_2a44e0:
    if (r8 != 0) { *G<u8>(r8) = r5; }
    *G<u8>(r4) = r6;
    t141 = *G<u32>(r4 + 0xc);
    *G<u32>(r4 + 0xc) = *G<u32>(t141 + 8);
    t143 = *G<u32>(t141 + 8);
    if (t143 != 0) { *G<u32>(t143 + 4) = r4; }
    *G<u32>(t141 + 4) = *G<u32>(r4 + 4);
    t145 = *G<u32>(r1 + 0x10);
    t146 = *G<u32>(t145 + 4);
    if (t146 == r4) { *G<u32>(t145 + 4) = t141; }
    r6 = t141;
    r7 = t145;
    r8 = t146;
    if (t146 != r4) {
        t147 = *G<u32>(r4 + 4);
        t148 = *G<u32>(t147 + 8);
        if (t148 == r4) { *G<u32>(t147 + 8) = r6; }
        if (t148 != r4) { *G<u32>(t147 + 0xc) = r6; }
        r7 = t147;
        r8 = t148;
    }
    *G<u32>(r6 + 8) = r4;
    *G<u32>(r4 + 4) = r6;
    t150 = *G<u32>(*G<u32>(r2 + 4) + 8);
    r4 = t150;
    if (t150 != 0) goto L_2a43dc;
    goto L_2a4308;
}

// 0x2a4550: machine-generated draft
// not decompiled yet: sub_2A6034, sub_2A67CC, sub_2A6F4C, sub_305CD0
EXTRA_RESULTS(0x2a4550, 2)
GFUNC(0x2a4550, u32, sub_2A4550, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t11{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t21{}, t22{}, t23{}, t24{}, t27{}, t29{}, t30{}, t31{}, t32{}, t34{}, t35{}, t36{}, t37{}, t40{}, t42{}, t43{}, t44{}, t5{}, t6{}, t8{}, t9{};
    float t45{}, t46{}, t47{}, t48{};
    const Frame fr(24);   // 24 bytes of locals
    *G<u32>(r0) = 0x4cdc70;
    t1 = (u32)sub_2A6F4C(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t2 = *G<u32>(r0 + 4);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t2;
    if (t2 != 0) {
        t5 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
        t48 = xr.s3;
        t47 = xr.s2;
        t46 = xr.s1;
        t45 = xr.s0;
        r1 = 0;
        r0 = t5;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t45;
        f1 = t46;
        f2 = t47;
        f3 = t48;
    }
    t6 = *G<u32>(r4 + 0x54);
    r4 = r4 + 0x44;
    r0 = t6;
    r1 = t6;
    if (t6 != 0) {
        *G<u32>(fr + 4) = r0;
        *G<u32>(fr + 0) = *G<u32>(r1 + 8);
        t8 = (u32)sub_2A6034(fr + 8, r4, fr + 0, fr + 4, f0, f1, 0, 0, f2, f3);
        t9 = *G<u32>(r4 + 0x10);
        t10 = *G<u32>(r4 + 4);
        *G<u32>(t9 + 0xc) = t10;
        *G<u32>(r4 + 4) = t9;
        t11 = *G<u32>(r4);
        r0 = t11;
        r3 = 0;
        r2 = 0;
        r1 = t10;
        r14 = 0;
        if (t11 != 0) {
        L_2a45d4:
            *G<u32>(r4) = *G<u32>(r0);
            t14 = (u32)sub_305CD0(*G<u32>(r0 + 8), 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t16 = (u32)sub_305CD0(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t17 = xr.r1;
            t18 = *G<u32>(r4);
            r5 = r0;
            r1 = t17;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r0 = t18;
            if (t18 != 0) goto L_2a45d4;
        }
    }
    t19 = *G<u32>(r4 - 0xc);
    r4 = r4 - 0x1c;
    r0 = t19;
    if (t19 != 0) {
        *G<u32>(fr + 4) = r0;
        *G<u32>(fr + 0) = *G<u32>(r0 + 8);
        t21 = (u32)sub_2A6034(fr + 8, r4, fr + 0, fr + 4, f0, f1, 0, 0, f2, f3);
        t22 = *G<u32>(r4 + 0x10);
        t23 = *G<u32>(r4 + 4);
        *G<u32>(t22 + 0xc) = t23;
        *G<u32>(r4 + 4) = t22;
        t24 = *G<u32>(r4);
        r0 = t24;
        r3 = 0;
        r2 = 0;
        r1 = t23;
        r14 = 0;
        if (t24 != 0) {
        L_2a464c:
            *G<u32>(r4) = *G<u32>(r0);
            t27 = (u32)sub_305CD0(*G<u32>(r0 + 8), 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t29 = (u32)sub_305CD0(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t30 = xr.r1;
            t31 = *G<u32>(r4);
            r5 = r0;
            r1 = t30;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r0 = t31;
            if (t31 != 0) goto L_2a464c;
        }
    }
    t32 = *G<u32>(r4 - 0xc);
    r4 = r4 - 0x1c;
    r0 = t32;
    r1 = t32;
    if (t32 != 0) {
        *G<u32>(fr + 0) = r0;
        *G<u32>(fr + 4) = *G<u32>(r1 + 8);
        t34 = (u32)sub_2A67CC(fr + 8, r4, fr + 4, fr + 0, f0, f1, 0, 0, f2, f3);
        t35 = *G<u32>(r4 + 0x10);
        t36 = *G<u32>(r4 + 4);
        *G<u32>(t35 + 0xc) = t36;
        *G<u32>(r4 + 4) = t35;
        t37 = *G<u32>(r4);
        r0 = t37;
        r3 = 0;
        r2 = 0;
        r1 = t36;
        r14 = 0;
        if (t37 != 0) {
        L_2a46c4:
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
            if (t44 != 0) goto L_2a46c4;
        }
    }
    return (xr.r1 = r1, r4 - 0xc);
}

// 0x2a4700: machine-generated draft
// not decompiled yet: sub_2A711C, sub_2A72F4
GFUNC(0x2a4700, u32, sub_2A4700, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = (u32)sub_2A72F4(0, 0, r2, 0, f0, f1, 0, 0, f2, f3);
    t2 = (u32)sub_2A711C(fr + 0, r0, t1 + 0x10, r1, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t2;
}

// 0x2a4730: machine-generated draft
// not decompiled yet: sub_2A6FD8, sub_2A7650
GFUNC(0x2a4730, u32, sub_2A4730, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t2{}, t4{};
    if (*G<u8>(r0 + 0x64) == 0) { t2 = (u32)sub_2A7650(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
    t4 = (u32)sub_2A6FD8(*G<u32>(r0 + 4), r1);
    *G<u8>(r0 + 0x65) = 0;
    return 1;
}

// 0x2a4764: machine-generated draft
// not decompiled yet: sub_2A5B00, sub_2A5B24, sub_2A5BB8, sub_2A7650, sub_2FF778
GFUNC(0x2a4764, u32, sub_2A4764, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t7{};
    *G<u32>(r0) = 0x4cdc70;
    t1 = (u32)sub_2A5BB8(r0 + 0xc, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t2 = (u32)sub_2A5B24(t1 + 0x1c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t3 = (u32)sub_2A5B24(t2 + 0x1c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t3 + 0x1c) = 0;
    *G<u8>(t3 + 0x20) = 1;
    *G<u8>(t3 + 0x21) = 0;
    *G<u8>(t3 + 0x22) = 1;
    t4 = (u32)sub_2FF778(0x20, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    if (t4 != 0) { t5 = (u32)sub_2A5B00(t4); }
    *G<u32>(t3 - 0x40) = ((t4 != 0) ? t5 : t4);
    if (*G<u8>(t3 + 0x20) == 0) { t7 = (u32)sub_2A7650(t3 - 0x44, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    *G<u8>(t3 - 0x3c) = 1;
    *G<u8>(t3 + 0x21) = 0;
    return t3 - 0x44;
}

// 0x2a47dc: machine-generated draft
// not decompiled yet: sub_2A4C4C, sub_410E0C
GFUNC(0x2a47dc, u32, sub_2A47DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t16{}, t3{}, t4{}, t5{}, t6{}, t7{}, t9{};
    bool cnd_2a4858{};
    const Frame fr(44, 4);   // 40 bytes of locals, 1 stack arguments
    *G<u32>(fr + 40) = a4;
    t1 = *G<u32>(fr + 0x28);
    t3 = (u32)sub_2A4C4C(*G<u8>(r0 + 4));
    t4 = *G<u32>(t3 + 0x90);
    r5 = r0;
    r9 = r1;
    r7 = t1;
    r8 = r2;
    r4 = r3;
    r6 = ((t1 == 0) ? 0 : ((t1 != 0) ? 1 : r6));
    r14 = 0;
    r0 = t4;
    r1 = 0;
    if (t4 != 0) {
        t5 = *G<u8>(r4 + 0x7f);
        r0 = t5;
        if (t5 == 0) {
            t6 = *G<u8>(r5 + 4);
            r0 = t6;
            if (!((t6 == 0xa) || (t6 == 2))) {
                t7 = *G<u16>(r4 + 0x22);
                r1 = t7 & 0xf;
                r2 = (((t7 & 0xf) == 2) ? 1 : r2);
                if ((t7 & 0xf) == 2) goto L_2a4888;
                goto L_2a48a0;
            }
            r1 = *G<u16>(r4 + 0x22);
            if (r6 != 0) {
                cnd_2a4858 = ((r1 & 0xf) != 2) && ((r1 & 0xf) != 3);
                r1 = r1 & 0xf;
                r2 = 2;
                if (cnd_2a4858) goto L_2a48a0;
            } else {
                r2 = r1 & 0xf;
                if ((r1 & 0xf) != 3) goto L_2a48a0;
                r2 = (((r1 & 0x10) != 0) ? 3 : r2);
                if ((r1 & 0x10) == 0) goto L_2a48a0;
            }
        L_2a4888:
            *G<u32>(fr + 0) = r0;
            t9 = (u32)sub_410E0C(r5, r4, r2, r7, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
            *G<u32>(r4 + 0x28) = t9;
            r3 = 0;
            r1 = 0;
            r0 = t9;
            r2 = 0;
            r14 = 0;
        }
    }
L_2a48a0:
    t10 = (u32)(s32)*G<s8>(0x5b1b0c);
    *G<u32>(fr + 4) = r4;
    *G<u32>(fr + 0) = r8;
    *G<u32>(fr + 8) = t10;
    t11 = *G<u32>(r5 + 0xc);
    t12 = *G<u8>(r5 + 0x10);
    t16 = vcallx(t11, 7, r9, *G<u8>(r5 + 4), t12, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    return t16;
}

// 0x2a48dc: machine-generated draft
// not decompiled yet: sub_2FF778, sub_303398, sub_3033BC, sub_36C058, sub_36FBD8
GFUNC(0x2a48dc, u32, sub_2A48DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_2a498c{}, cnd_2a49e0{};
    const Frame fr(36, 4);   // 32 bytes of locals, 1 stack arguments
    *G<u32>(fr + 32) = a4;
    t1 = *G<u32>(fr + 0x20);
    t2 = (u32)sub_36C058(r0);
    *G<u32>(t2) = 0x4cfd44;
    *G<u32>(t2 + 0x90) = 0;
    *G<u32>(t2 + 0x94) = 0;
    *G<u32>(t2 + 0xa8) = 0;
    *G<u32>(t2 + 0xac) = 0;
    t3 = *G<u16>(t2 + 0x22);
    *G<u16>(t2 + 0x22) = ((r2 & 0xf) | t3) | (r3 & 0xfffffff0);
    *G<u16>(t2 + 0x88) = 0;
    *G<u16>(t2 + 0x8a) = 0;
    *G<u32>(t2 + 0x84) = r1;
    r6 = r2;
    r7 = r3;
    r9 = r1;
    r5 = t1;
    r0 = t3;
    r14 = 0;
    r4 = t2;
    r8 = 0;
    r1 = ((r2 & 0xf) | t3) | (r3 & 0xfffffff0);
    r2 = r3 & 0xfffffff0;
    r3 = 0;
    if (t1 != 0) {
        t4 = *G<u8>(0x54cc54);
        r0 = t4;
        if (t4 != 0) {
            t5 = *G<u8>(0x5fb408);
            r0 = 0x5fb3dc;
            r7 = (r2 & 0xffffff00) | 1;
            r6 = 0x5fb3dc;
            r1 = t5;
            r9 = 0x5410cc;
            r2 = r2 & 0xffffff00;
            if (t5 != 2) {
                t6 = *G<u8>(r0 + 0x2c);
                r1 = t6;
                if (t6 != 1) goto L_2a49a0;
                t7 = *G<u32>(r0 + 0x28);
                r1 = t7;
                if (t7 == 0) goto L_2a49a0;
                t8 = *G<u32>(r9);
                cnd_2a498c = (r1 & ~t8) != 0;
                r2 = t8;
                r1 = r1 & ~t8;
                if (cnd_2a498c) goto L_2a49a0;
            }
            t9 = (u32)sub_3033BC(r0, 0, 0, r3);
            t10 = xr.r1;
            r0 = t9;
            r1 = t10;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        L_2a49a0:
            *G<u16>(r5 + 4) = *G<u16>(r5 + 4) + 1;
            r0 = (u32)(s32)(s8)r7;
            if ((u32)(s32)(s8)r7 == 0) goto L_2a4a0c;
            t12 = *G<u8>(r6 + 0x2c);
            r1 = t12;
            r0 = r6;
            if (t12 != 2) {
                t13 = *G<u8>(r0 + 0x2c);
                r1 = t13;
                if (t13 != 1) goto L_2a4a0c;
                t14 = *G<u32>(r0 + 0x28);
                r1 = t14;
                if (t14 == 0) goto L_2a4a0c;
                t15 = *G<u32>(r9);
                cnd_2a49e0 = (r1 & ~t15) != 0;
                r2 = t15;
                r1 = r1 & ~t15;
                if (cnd_2a49e0) goto L_2a4a0c;
            }
            t16 = (u32)sub_303398(r0);
            t17 = xr.r1;
            r0 = t16;
            r1 = t17;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t18 = *G<u16>(r5 + 4);
            *G<u16>(r5 + 4) = t18 + 1;
            r0 = t18 + 1;
        }
    L_2a4a0c:
        *G<u32>(r4 + 0x3c) = r5;
    }
    t19 = *G<u16>(r4 + 0x22);
    r0 = t19 & 0x40;
    if ((t19 & 0x40) != 0) {
        t20 = (u32)sub_2FF778(0x20, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        if (t20 != 0) { t21 = (u32)sub_36FBD8(t20); }
        r0 = ((t20 != 0) ? t21 : t20);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4 + 0x80) = r0;
    *G<u8>(r4 + 0x98) = r8;
    *G<u32>(r4 + 0x9c) = r8;
    *G<u8>(r4 + 0x99) = r8;
    *G<u8>(r4 + 0xa0) = r8;
    return r4;
}

// 0x2a4a5c: machine-generated draft
// not decompiled yet: sub_2A4BA0, sub_2A4C4C, sub_2A4D58, sub_410E0C
GFUNC(0x2a4a5c, u32, sub_2A4A5C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t11{}, t13{}, t14{}, t15{}, t16{}, t17{}, t19{}, t21{}, t4{}, t5{}, t8{};
    float t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{};
    bool cnd_2a4b30{};
    const Frame fr(44, 4);   // 40 bytes of locals, 1 stack arguments
    *G<u32>(fr + 40) = a4;
    t1 = *G<u32>(fr + 0x28);
    *G<u32>(t1) = 0;
    t4 = vcallx(r0, 20, *G<u32>(*G<u32>(r0) + 0x50), r2, r3, f0);
    *G<u8>(fr + 4) = r2;
    t5 = (u32)sub_2A4D58(r0 + 0x4c, r1, fr + 4);
    t8 = vcall(r0, 21);
    t25 = xr.s3;
    t24 = xr.s2;
    t23 = xr.s1;
    t22 = xr.s0;
    r4 = r0;
    r9 = 0;
    r7 = t1;
    r8 = r1;
    r6 = t5;
    r5 = r3;
    r2 = 0;
    r14 = 0;
    f0 = t22;
    f1 = t23;
    f2 = t24;
    f3 = t25;
    r0 = t8;
    r1 = 0;
    r3 = 0;
    if (t5 != 0) {
        t11 = vcall(r6, 26, *G<u32>(*G<u32>(r6) + 0x68), r2, r3);
        t29 = xr.s3;
        t28 = xr.s2;
        t27 = xr.s1;
        t26 = xr.s0;
        r0 = t11;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t26;
        f1 = t27;
        f2 = t28;
        f3 = t29;
        r6 = t11;
        r8 = ((t11 != 0) ? 1 : r8);
        if (t11 != 0) goto L_2a4ae0;
    }
    r8 = 0;
L_2a4ae0:
    t13 = (u32)sub_2A4C4C(*G<u8>(r4 + 4));
    t14 = *G<u32>(t13 + 0x90);
    r0 = t14;
    r1 = 0;
    r14 = 0;
    if (t14 != 0) {
        t15 = *G<u8>(r5 + 0x7f);
        r0 = t15;
        if (t15 == 0) {
            t16 = *G<u8>(r4 + 4);
            r0 = t16;
            if (!((t16 == 0xa) || (t16 == 2))) {
                t17 = *G<u16>(r5 + 0x22);
                r0 = t17 & 0xf;
                r9 = (((t17 & 0xf) == 2) ? 1 : r9);
            } else {
                r0 = *G<u16>(r5 + 0x22);
                if (r8 != 0) {
                    cnd_2a4b30 = ((r0 & 0xf) == 2) || ((r0 & 0xf) == 3);
                    r1 = 2;
                    r2 = ((((r0 & 0xf) == 2) || ((r0 & 0xf) == 3)) ? 2 : r2);
                    r0 = r0 & 0xf;
                    if (cnd_2a4b30) goto L_2a4b78;
                } else {
                    r1 = r0 & 0xf;
                    if ((r0 & 0xf) == 3) {
                        if ((r0 & 0x10) != 0) {
                            t19 = (u32)sub_2A4BA0(r5, 0, r2, r3, f0, f1, 0, 0, f2, f3);
                            return 3;
                        }
                    }
                }
            }
        }
    }
    r2 = r9;
L_2a4b78:
    *G<u32>(fr + 0) = *G<u8>(r4 + 4);
    t21 = (u32)sub_410E0C(r4, r5, r2, r6, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    *G<u32>(r7) = t21;
    return 0;
}

// 0x2a4ba0: machine-generated draft
// not decompiled yet: sub_301214, sub_301288
GFUNC(0x2a4ba0, u32, sub_2A4BA0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u8>(0x54cc54);
    r4 = r0;
    r0 = t1;
    if (t1 == 0) goto L_2a4c04;
    t2 = (u32)sub_301288(fr + 0, 0x5fb3dc, 0, r3);
    t3 = *G<u16>(r4 + 4);
    *G<u16>(r4 + 4) = ((t3 - 1) << 0x10) >> 0x10;
    t4 = (((((t3 - 1) << 0x10) >> 0x10) != 0) ? 0 : (((((t3 - 1) << 0x10) >> 0x10) == 0) ? 1 : r5));
    *G<u32>(fr + 0) = 0x4cfcb4;
    t5 = (u32)sub_301214(fr + 0);
    t6 = xr.r1;
    r1 = t6;
    r0 = t5;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t4;
    if (t4 != 0) goto L_2a4c1c;
L_2a4bfc:
    return r0;
L_2a4c04:
    t7 = *G<u16>(r4 + 4);
    *G<u16>(r4 + 4) = ((t7 - 1) << 0x10) >> 0x10;
    r0 = ((t7 - 1) << 0x10) >> 0x10;
    if ((((t7 - 1) << 0x10) >> 0x10) != 0) goto L_2a4bfc;
L_2a4c1c:
    *G<u16>(r4 + 4) = *G<u16>(r4 + 4) + 1;
    return vcall(r4, 1, 0, r2, r3);
}

// 0x2a4c4c: machine-generated draft
GFUNC(0x2a4c4c, u32, sub_2A4C4C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return (0x6093b0 + ((r0 + (r0 << 2)) << 6)) + 0x10;
}

// 0x2a4c64: machine-generated draft
GFUNC(0x2a4c64, u32, sub_2A4C64, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t5{}, t9{};
    t1 = *G<u32>(r0 + 4);
    r4 = r0;
    r5 = r1;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r4 + 0x7c);
        r1 = t2;
        if (t2 != 0) {
            t5 = vcallx(r0, 13, r1, r4, *G<u32>(*G<u32>(r0) + 0x34), f0, f1, 0, 0, f2, f3);
            r2 = 0;
            r3 = 0;
            r0 = t5;
            r1 = 0;
            r14 = 0;
        }
        if (r5 != 0) {
            t9 = vcall(*G<u32>(r4 + 4), 12, r5, r4);
            r0 = t9;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    *G<u32>(r4 + 0x7c) = r5;
    return r0;
}

// 0x2a4cc0: machine-generated draft
GFUNC(0x2a4cc0, u32, sub_2A4CC0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t5{}, t9{};
    t1 = *G<u32>(r0 + 4);
    r4 = r0;
    r5 = r1;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r4 + 0x78);
        r1 = t2;
        if (t2 != 0) {
            t5 = vcallx(r0, 17, r1, r4, *G<u32>(*G<u32>(r0) + 0x44), f0);
            r2 = 0;
            r3 = 0;
            r0 = t5;
            r1 = 0;
            r14 = 0;
        }
        if (r5 != 0) {
            t9 = vcall(*G<u32>(r4 + 4), 16, r5, r4);
            r0 = t9;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    *G<u32>(r4 + 0x78) = r5;
    return r0;
}

// 0x2a4d1c: machine-generated draft
// not decompiled yet: sub_2A7650
GFUNC(0x2a4d1c, u32, sub_2A4D1C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t2{};
    if (*G<u8>(r0 + 0x64) == 0) { t2 = (u32)sub_2A7650(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
    return *G<u8>(r0 + 8);
}

// 0x2a4d38: machine-generated draft
GFUNC(0x2a4d38, u32, sub_2A4D38, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    *G<u32>(r0) = 0x4cdcdc;
    t1 = *G<float>(r1 + 4);
    t2 = *G<float>(r1 + 8);
    t3 = *G<float>(r1 + 0xc);
    t4 = *G<float>(r1 + 0x10);
    t5 = *G<float>(r1 + 0x14);
    t6 = *G<float>(r1 + 0x18);
    t7 = *G<float>(r1 + 0x1c);
    *G<float>(r0 + 4) = t1;
    *G<float>(r0 + 8) = t2;
    *G<float>(r0 + 0xc) = t3;
    *G<float>(r0 + 0x10) = t4;
    *G<float>(r0 + 0x14) = t5;
    *G<float>(r0 + 0x18) = t6;
    *G<float>(r0 + 0x1c) = t7;
    return r0;
}

// 0x2a4d58: machine-generated draft
// not decompiled yet: sub_2A4D38, sub_2A5B00, sub_2A6FD8, sub_48C264
GFUNC(0x2a4d58, u32, sub_2A4D58, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    const Frame fr(96);   // 96 bytes of locals
    t1 = (u32)sub_2A4D38(fr + 0x28, r1);
    t2 = *G<u8>(r2);
    t3 = (u32)sub_2A5B00(fr + 0);
    t4 = (u32)sub_2A6FD8(t3, t1);
    *G<u8>(t3 + 0x20) = t2;
    t5 = (u32)sub_48C264(fr + 0x24, r0, fr + 0);
    t6 = *G<u32>(r0 + 0x10);
    t7 = *G<u32>(fr + 0x24);
    r5 = r0;
    r4 = t2;
    r6 = t3;
    r1 = t7;
    r2 = 0;
    r14 = 0;
    r7 = t1;
    r3 = 0;
    r0 = t6;
    if (t7 == t6) {
        return 0;
    }
    return *G<u32>(r1 + 0x34);
}

// 0x2a4de8: machine-generated draft
// not decompiled yet: sub_2A7650
GFUNC(0x2a4de8, u32, sub_2A4DE8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t2{};
    if (*G<u8>(r0 + 0x64) == 0) { t2 = (u32)sub_2A7650(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
    return *G<u32>(r0 + 4);
}

// 0x2a4e04: machine-generated draft
// not decompiled yet: sub_269078, sub_2A72F4
GFUNC(0x2a4e04, u32, sub_2A4E04, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{};
    t1 = (u32)sub_2A72F4(0, 0, r2, 0, f0, f1, 0, 0, f2, f3);
    t2 = (u32)sub_269078(r0, t1 + 0x10, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t2 & 0xff;
}

// 0x2a4e28: machine-generated draft
// not decompiled yet: sub_2A4C64, sub_2A4CC0, sub_2A4D38, sub_2A4D58, sub_2A4DE8, sub_2A4E04, sub_2A5B00, sub_2A6FD8, sub_2FF77C, sub_481658, sub_48C264
GFUNC(0x2a4e28, u32, sub_2A4E28, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t30{}, t32{}, t33{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t34{};
    const Frame fr(120);   // 120 bytes of locals
    t1 = *G<u32>(r1 + 0x80);
    r4 = r0;
    r5 = r1;
    r0 = t1;
    if (t1 == 0) {
        t4 = vcallx(r5, 5, *G<u32>(*G<u32>(r5) + 0x14), r2, r3, f0, f1);
        t34 = xr.s0;
        r0 = t4;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t34;
        if (t4 == 0) {
            t5 = (u32)sub_2A4CC0(r5, 0, 0, 0, f0);
            t6 = (u32)sub_2A4C64(r5, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t7 = (u32)sub_2A4E04(r5 + 8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            *G<u8>(fr + 0x50) = t7;
            t8 = (u32)sub_2A4DE8(r5 + 8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t9 = (u32)sub_2A4D58(r4 + 0x4c, t8, fr + 0x50);
            r1 = 0;
            r0 = t9;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r6 = fr + 0x50;
            if (t9 != 0) {
                t10 = (u32)sub_2A4DE8(r5 + 8, 0, 0, 0, f0, f1, 0, 0, f2, f3);
                t11 = (u32)sub_2A4E04(r5 + 8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                t12 = (u32)sub_2A4D38(fr + 0x30, t10);
                t13 = (u32)sub_2A5B00(fr + 0xc);
                t14 = (u32)sub_2A6FD8(t13, t12);
                *G<u8>(t13 + 0x20) = t11;
                t15 = (u32)sub_48C264(fr + 0x54, r4 + 0x4c, fr + 0xc);
                t16 = *G<u32>(r4 + 0x5c);
                t17 = *G<u32>(fr + 0x54);
                r6 = r4 + 0x4c;
                r0 = t16;
                r1 = 0;
                r2 = 0;
                r3 = t17;
                r14 = 0;
                r9 = t12;
                r7 = t11;
                r8 = t13;
                if (t17 != t16) {
                    *G<u32>(fr + 0) = r3;
                    t18 = (u32)sub_481658(fr + 4, r6, fr + 0);
                    r1 = 0;
                    r2 = 0;
                    r0 = t18;
                    r3 = 0;
                    r14 = 0;
                }
                t19 = *G<u32>(r4 + 0x6c);
                t20 = *G<u32>(r4 + 0x78);
                if (t19 != 0) { t21 = *G<u32>(t19); }
                if (t19 != 0) { *G<u32>(r4 + 0x6c) = ((t19 != 0) ? t21 : r1); }
                r0 = t19;
                r8 = t20;
                r1 = ((t19 != 0) ? t21 : r1);
                if (t19 == 0) {
                    t22 = *G<u32>(r4 + 0x70);
                    t23 = *G<u32>(r4 + 0x74);
                    r0 = t22;
                    r1 = t23;
                    if (t22 == t23) {
                        t24 = *G<u32>(r4 + 0x68);
                        r0 = t24;
                        r6 = ((t24 == 0) ? 0x20 : r6);
                        if (t24 != 0) {
                            t25 = *G<u32>(r0 + 4);
                            t26 = (((t25 + 0x20) > ((t25 + (t25 >> 1)) + (t25 >> 3))) ? (t25 + 0x20) : ((t25 + (t25 >> 1)) + (t25 >> 3)));
                            r0 = t25 + 0x20;
                            r1 = t25 + (t25 >> 1);
                            r6 = t26;
                        }
                        t27 = (u32)sub_2FF77C(0xc, 0, r2, r3, f0, f1, 0, 0, f2, f3);
                        t28 = (u32)sub_2FF77C((r6 + (r6 << 1)) << 2, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                        *G<u32>(t27 + 8) = t28;
                        *G<u32>(t27) = *G<u32>(r4 + 0x68);
                        *G<u32>(t27 + 4) = r6;
                        *G<u32>(r4 + 0x68) = t27;
                        t30 = *G<u32>(t27 + 8);
                        *G<u32>(r4 + 0x70) = t30;
                        *G<u32>(r4 + 0x74) = t30 + ((r6 + (r6 << 1)) << 2);
                        r0 = t30;
                        r1 = t30 + ((r6 + (r6 << 1)) << 2);
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                        r7 = t27;
                    }
                    *G<u32>(r4 + 0x70) = r0 + 0xc;
                    r1 = r0 + 0xc;
                }
                if ((r0 + 8) != 0) { *G<u32>(r0 + 8) = r5; }
                *G<u32>(r0) = r8;
                *G<u32>(r0 + 4) = *G<u32>(r8 + 4);
                t32 = *G<u32>(r8 + 4);
                *G<u32>(t32) = r0;
                *G<u32>(r8 + 4) = r0;
                t33 = *G<u32>(r4 + 0x7c);
                *G<u32>(r4 + 0x7c) = t33 + 1;
                r1 = t32;
                r0 = t33 + 1;
            }
        }
    }
    return r0;
}

// 0x2a4ff0: machine-generated draft
// not decompiled yet: sub_2A526C, sub_305CD0
GFUNC(0x2a4ff0, u32, sub_2A4FF0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t2{};
    *G<u32>(r0) = 0x4cf9f8;
    t2 = (u32)sub_305CD0(*G<u32>(r0 + 8), 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return sub_2A526C(r0);
}

// 0x2a5018: machine-generated draft
GFUNC(0x2a5018, u32, sub_2A5018, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r0 + 8);
    t2 = *G<u32>(r0 + 0xc);
    return ((t1 == t2) ? 0 : ((t1 != t2) ? t1 : t2));
}

// 0x2a5030: machine-generated draft
// not decompiled yet: sub_2A546C, sub_2FF77C
GFUNC(0x2a5030, u32, sub_2A5030, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{};
    t1 = (u32)sub_2A546C(r0);
    *G<u32>(t1) = 0x4cf9f8;
    *G<u32>(t1 + 0xc) = 0;
    *G<u32>(t1 + 0x10) = r1;
    t2 = (u32)sub_2FF77C(r1, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(t1 + 8) = t2;
    *G<u8>(t1 + 0x14) = 0;
    *G<u8>(t1 + 0x18) = 0;
    return t1;
}

// 0x2a5078: machine-generated draft
GFUNC(0x2a5078, u32, sub_2A5078, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 8);
    return *G<u32>(r0 + 0xc) - t1;
}

// 0x2a5084: machine-generated draft
GFUNC(0x2a5084, u32, sub_2A5084, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 0x80) = *G<u32>(r0 + 0x80) + 1;
    return r0;
}

// 0x2a5094: machine-generated draft
GFUNC(0x2a5094, u32, sub_2A5094, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    t1 = *G<u8>(0x54cc6b);
    t2 = *G<u32>(0x5d4c54);
    r1 = 0;
    r0 = t2;
    r2 = t1;
    if (t1 != 0) {
        if (r0 != 0) { t3 = *G<u32>(r0 + 0xc); }
        if ((r0 != 0) && (((r0 != 0) ? t3 : r0) != 0)) { t4 = *G<u32>(((r0 != 0) ? t3 : r0) + 8); }
        t5 = (((r0 != 0) && (((r0 != 0) ? t3 : r0) != 0)) ? t4 : r1) + 0x88;
        return t5;
    }
    if (r0 != 0) {
        t6 = *G<u32>(r0 + 0xc);
        if (t6 != 0) { t7 = *G<u32>(t6 + 8); }
        r0 = t6;
        r1 = ((t6 != 0) ? t7 : r1);
    }
    return r1 + 0x58;
}

// 0x2a50ec: machine-generated draft
// not decompiled yet: sub_38CD58
GFUNC(0x2a50ec, u32, sub_2A50EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{};
    t1 = *G<u8>(r0 + 0x68);
    r4 = r0;
    r0 = t1;
    if (t1 == 0) {
        t2 = (u32)sub_38CD58(r4, r4 + 0x58, 0, 0, f0, f1);
        *G<u8>(r4 + 0x68) = 1;
        r1 = 0;
        r0 = 1;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x2a5118: machine-generated draft
// not decompiled yet: sub_38CC8C
GFUNC(0x2a5118, u32, sub_2A5118, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    t1 = *G<u8>(r0 + 0x68);
    r3 = t1;
    if (t1 == 0) {
        return sub_38CC8C(r0, r1, r2, r3, f0, f1);
    }
    return r0;
}

// 0x2a512c: machine-generated draft
// not decompiled yet: sub_38C924
GFUNC(0x2a512c, u32, sub_2A512C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    *G<u32>(r0) = 0x4cfdd8;
    *G<u8>(r0 + 0x68) = 0;
    t1 = (u32)sub_38C924(r0);
    return r0;
}

// 0x2a5158: machine-generated draft
// not decompiled yet: sub_2FF77C, sub_3218EC, sub_34B7D0
GFUNC(0x2a5158, u32, sub_2A5158, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{};
    *G<u32>(r0) = 0x4cfa58;
    if (r1 == 0) { *G<u32>(r0 + 4) = ((r1 == 0) ? 0 : 0x4cfa58); }
    r4 = r0;
    r6 = r1;
    r0 = ((r1 == 0) ? 0 : 0x4cfa58);
    if (r1 != 0) {
        t1 = (u32)sub_3218EC(r1, 0, r2);
        t2 = (u32)sub_2FF77C(4 + ((t1 + 1) << 1), 0, 0, 0, f0, f1, 0, 0, f2, f3);
        *G<u32>(t2) = t1 + 1;
        *G<u32>(r4 + 4) = t2 + 4;
        t3 = (u32)sub_34B7D0(r6, t2 + 4, t1 + 1);
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = t1 + 1;
    }
    return r4;
}

// 0x2a51b4: machine-generated draft
// not decompiled yet: sub_2FF2E4, sub_2FF77C, sub_316FE0
GFUNC(0x2a51b4, u32, sub_2A51B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    *G<u32>(r0) = 0x4cfa58;
    t1 = (u32)sub_316FE0(0x4a15c4, r1, r2, r3);
    t2 = (u32)sub_2FF77C(4 + ((t1 + 1) << 1), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t2) = t1 + 1;
    *G<u32>(r0 + 4) = t2 + 4;
    t3 = (u32)sub_2FF2E4(t2 + 4, 0x4a15c4, t2 + 4, 0);
    return r0;
}

// 0x2a5208: machine-generated draft
// not decompiled yet: sub_2FF77C, sub_305CD0, sub_3218EC, sub_34B7D0
GFUNC(0x2a5208, u32, sub_2A5208, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    bool cnd_2a5208{};
    t1 = *G<u32>(r0 + 4);
    if (t1 != 0) { t2 = (u32)sub_305CD0(((t1 != 0) ? (t1 - 4) : t1), 0, r2, r3, f0, f1, 0, 0, f2, f3); }
    if (t1 != 0) { t3 = xr.r1; }
    t4 = ((r1 == 0) ? 0 : ((t1 != 0) ? t2 : ((t1 != 0) ? (t1 - 4) : t1)));
    if (r1 == 0) { *G<u32>(r0 + 4) = t4; }
    cnd_2a5208 = r1 == 0;
    r4 = r0;
    r6 = r1;
    r0 = t4;
    r1 = ((t1 != 0) ? t3 : r1);
    if (!(cnd_2a5208)) {
        t5 = (u32)sub_3218EC(r6, 0, r2);
        t6 = (u32)sub_2FF77C(4 + ((t5 + 1) << 1), 0, 0, 0, f0, f1, 0, 0, f2, f3);
        *G<u32>(t6) = t5 + 1;
        *G<u32>(r4 + 4) = t6 + 4;
        t7 = (u32)sub_34B7D0(r6, t6 + 4, t5 + 1);
        r0 = t7;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = t5 + 1;
    }
    return r4;
}

// 0x2a526c: machine-generated draft
EXTRA_RESULTS(0x2a526c, 2)
GFUNC(0x2a526c, u32, sub_2A526C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0x4ce740;
    return (xr.r1 = 0x4ce740, r0);
}

// 0x2a527c: machine-generated draft
// not decompiled yet: sub_2A526C, sub_2A5484, sub_301214, sub_3033BC, sub_305CD0, sub_353CC8
GFUNC(0x2a527c, u32, sub_2A527C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t22{}, t23{}, t24{}, t25{}, t28{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t38{}, t39{}, t4{}, t41{}, t42{}, t43{}, t44{}, t47{}, t49{}, t5{}, t50{}, t51{}, t6{}, t7{}, t8{}, t9{};
    float t52{}, t53{}, t54{}, t55{};
    bool cnd_2a5304{}, cnd_2a53b4{};
    const Frame fr(32);   // 32 bytes of locals
    *G<u32>(r0) = 0x4cdcb0;
    t1 = *G<u32>(0x5d4c54);
    if (t1 != 0) { t2 = *G<u32>(t1 + 0xc); }
    if ((t1 != 0) && (((t1 != 0) ? t2 : r1) != 0)) { t3 = *G<u32>(((t1 != 0) ? t2 : r1) + 8); }
    t4 = (((t1 != 0) && (((t1 != 0) ? t2 : r1) != 0)) ? t3 : ((t1 != 0) ? t2 : r1));
    t5 = (((t1 != 0) && (((t1 != 0) ? t2 : r1) != 0)) ? (t4 == 0) : ((t1 == 0) || (((t1 != 0) ? t2 : r1) == 0)));
    r4 = r0;
    r7 = 0x5d4c40;
    r6 = 0;
    r1 = t4;
    r0 = t1;
    if (t5 == 0) {
        if (r0 != 0) { t6 = *G<u32>(r0 + 0xc); }
        if ((r0 != 0) && (((r0 != 0) ? t6 : r0) != 0)) { t7 = *G<u32>(((r0 != 0) ? t6 : r0) + 8); }
        t8 = (((r0 != 0) && (((r0 != 0) ? t6 : r0) != 0)) ? t7 : ((r0 != 0) ? t6 : r0));
        *G<u32>(fr + 0) = 0x4cfcb4;
        t9 = (((r0 == 0) || (((r0 != 0) ? t6 : r0) == 0)) ? r6 : t8) + 0x58;
        *G<u8>(fr + 4) = 1;
        *G<u32>(fr + 8) = t9;
        t10 = *G<u8>(t9 + 0x2c);
        r0 = t9;
        r5 = 0x4cfcb4;
        r1 = t10;
        if (t10 != 2) {
            t11 = *G<u8>(r0 + 0x2c);
            r1 = t11;
            if (t11 != 1) goto L_2a531c;
            t12 = *G<u32>(r0 + 0x28);
            r1 = t12;
            if (t12 == 0) goto L_2a531c;
            t13 = *G<u32>(0x5410cc);
            cnd_2a5304 = (r1 & ~t13) != 0;
            r2 = t13;
            r1 = r1 & ~t13;
            if (cnd_2a5304) goto L_2a531c;
        }
        t14 = (u32)sub_3033BC(r0, 0, 0, r3);
        t15 = xr.r1;
        r0 = t14;
        r1 = t15;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_2a531c:
        t16 = *G<u8>(r4 + 0xc);
        r0 = t16;
        if (t16 == 1) {
            t17 = (u32)sub_2A5484(r4, 4, 0, r3, f0, f1, 0, 0, f2, f3);
            r1 = 0;
            r0 = t17;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t18 = *G<u32>(r4 + 0x40);
        r1 = t18;
        if (t18 != 0) {
            t19 = *G<u32>(r7 + 0x14);
            if (t19 != 0) { t20 = *G<u32>(t19 + 0xc); }
            t22 = (u32)sub_353CC8(*G<u32>(((t19 == 0) ? r6 : ((t19 != 0) ? t20 : t19)) + 0xc), r1);
            *G<u32>(r4 + 0x40) = r6;
            r0 = t22;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<u32>(fr + 0) = r5;
        t23 = (u32)sub_301214(fr + 0);
        t24 = xr.r1;
        r0 = t23;
        r1 = t24;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t25 = *G<u32>(r4 + 0x4c);
    r0 = t25;
    if (t25 != 0) {
        t28 = vcallx(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
        t55 = xr.s3;
        t54 = xr.s2;
        t53 = xr.s1;
        t52 = xr.s0;
        *G<u32>(r4 + 0x4c) = r6;
        r1 = 0;
        r0 = t28;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t52;
        f1 = t53;
        f2 = t54;
        f3 = t55;
    }
    *G<u32>(r4 + 0x50) = 0;
    *G<u32>(r4 + 0x54) = 0;
    t30 = (u32)sub_305CD0(*G<u32>(r4 + 0x28), 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t31 = xr.r1;
    t32 = *G<u32>(r4 + 0x20);
    if (t32 != 0) { t33 = *G<u32>(t32); }
    r0 = ((t32 != 0) ? t33 : t30);
    r1 = t31;
    r2 = t32;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 0x10;
    if (t32 != 0) {
    L_2a53ac:
        if (r0 != r2) {
            t34 = *G<u32>(r4 + 0x10);
            cnd_2a53b4 = r0 == t34;
            r3 = t34;
            r1 = r0;
            r0 = ((r0 == t34) ? t34 : r0);
            if (cnd_2a53b4) goto L_2a53ac;
            t35 = *G<u32>(r1);
            t36 = *G<u32>(r1 + 4);
            *G<u32>(t36) = *G<u32>(r1);
            t38 = *G<u32>(r1);
            t39 = *G<u32>(r1 + 4);
            *G<u32>(t38 + 4) = t39;
            *G<u32>(r4 + 0x14) = *G<u32>(r4 + 0x14) - 1;
            t41 = *G<u32>(r4 + 4);
            *G<u32>(r1) = t41;
            *G<u32>(r4 + 4) = r1;
            r0 = t35;
            r3 = t41;
            r12 = t39;
            goto L_2a53ac;
        }
        t42 = *G<u32>(r4 + 0x10);
        t43 = *G<u32>(r4 + 4);
        *G<u32>(t42) = t43;
        *G<u32>(r4 + 4) = t42;
        t44 = *G<u32>(r4);
        r0 = t44;
        r1 = t43;
        if (t44 != 0) {
        L_2a5414:
            *G<u32>(r4) = *G<u32>(r0);
            t47 = (u32)sub_305CD0(*G<u32>(r0 + 8), 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t49 = (u32)sub_305CD0(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t50 = xr.r1;
            t51 = *G<u32>(r4);
            r5 = r0;
            r1 = t50;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r0 = t51;
            if (t51 != 0) goto L_2a5414;
        }
        *G<u32>(r4 + 4) = r6;
        *G<u32>(r4 + 8) = r6;
        *G<u32>(r4 + 0xc) = r6;
    }
    return sub_2A526C(r4 - 0x10);
}

// 0x2a546c: machine-generated draft
GFUNC(0x2a546c, u32, sub_2A546C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u16>(r0 + 4) = 1;
    *G<u32>(r0) = 0x4ce740;
    return r0;
}

// 0x2a5484: machine-generated draft
// not decompiled yet: sub_2A5484, sub_2A5628, sub_2A580C, sub_2A7838, sub_301214, sub_3033BC, sub_305CD0, sub_353DC8
GFUNC(0x2a5484, u32, sub_2A5484, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t21{}, t23{}, t24{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t34{}, t35{}, t36{}, t38{}, t4{}, t40{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t42{}, t43{}, t44{}, t45{};
    bool cnd_2a54f0{}, cnd_2a55c0{};
    const Frame fr(88);   // 88 bytes of locals
    t1 = *G<u32>(0x5d4c54);
    if (t1 != 0) { t2 = *G<u32>(t1 + 0xc); }
    if ((t1 != 0) && (((t1 != 0) ? t2 : t1) != 0)) { t3 = *G<u32>(((t1 != 0) ? t2 : t1) + 8); }
    t4 = (((t1 != 0) && (((t1 != 0) ? t2 : t1) != 0)) ? t3 : ((t1 != 0) ? t2 : t1));
    *G<u32>(fr + 8) = 0x4cfcb4;
    t5 = (((t1 == 0) || (((t1 != 0) ? t2 : t1) == 0)) ? 0 : t4) + 0x58;
    *G<u8>(fr + 0xc) = 1;
    *G<u32>(fr + 0x10) = t5;
    t6 = *G<u8>(t5 + 0x2c);
    r4 = r0;
    r8 = 0;
    r9 = 0x5d4c40;
    r7 = 0x4cfcb4;
    r6 = 1;
    r5 = r1;
    r0 = t5;
    r1 = t6;
    if (t6 != 2) {
        t7 = *G<u8>(r0 + 0x2c);
        r1 = t7;
        if (t7 != 1) goto L_2a5508;
        t8 = *G<u32>(r0 + 0x28);
        r1 = t8;
        if (t8 == 0) goto L_2a5508;
        t9 = *G<u32>(0x5410cc);
        cnd_2a54f0 = (r1 & ~t9) != 0;
        r2 = t9;
        r1 = r1 & ~t9;
        if (cnd_2a54f0) goto L_2a5508;
    }
    t10 = (u32)sub_3033BC(r0, 0, 0, r3);
    t11 = xr.r1;
    r0 = t10;
    r1 = t11;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_2a5508:
    *G<u32>(fr + 0x20) = r8;
    *G<u32>(fr + 0x24) = r8;
    *G<u32>(fr + 0x28) = r8;
    t12 = *G<u32>(r9 + 0x14);
    t13 = *G<u32>(r4 + 0x40);
    if (t12 != 0) { t14 = *G<u32>(t12 + 0xc); }
    t16 = (u32)sub_353DC8(*G<u32>(((t12 == 0) ? r8 : ((t12 != 0) ? t14 : t12)) + 0xc), t13, fr + 0x20, 0, f0, f1, 0, 0, f2, f3);
    t17 = *G<u8>(r4 + 0xc);
    t18 = (((t17 != 2) && (t17 != 3)) ? (t17 == 4) : ((t17 == 2) || (t17 == 3)));
    r0 = t17;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t18 == 0) {
        if (r0 == 1) goto L_2a5558;
    L_2a5550:
        r6 = r8;
        goto L_2a55b0;
    L_2a5558:
        if (((r5 != 2) && (r5 != 3)) && (r5 != 4)) goto L_2a5550;
        *G<u32>(fr + 0x2c) = 0x80010001;
        t19 = (u32)sub_2A7838(fr + 0x30, fr + 0x2c);
        *G<u32>(fr + 4) = r8;
        *G<u32>(fr + 0) = *G<u32>(t19 + 8);
        t21 = *G<u32>(t19);
        t23 = (u32)sub_2A580C(r4, r5, t21, *G<u32>(t19 + 4), f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3);
        t24 = *G<u32>(r4 + 0x4c);
        r0 = t24;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t24 != 0) {
            t27 = vcallx(r0, 2, *G<u32>(*G<u32>(r0) + 8), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
            t45 = xr.s3;
            t44 = xr.s2;
            t43 = xr.s1;
            t42 = xr.s0;
            r1 = 0;
            r0 = t27;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t42;
            f1 = t43;
            f2 = t44;
            f3 = t45;
        }
    }
L_2a55b0:
    t28 = *G<u32>(fr + 0x24);
    t29 = *G<u32>(fr + 0x20);
    r0 = t28;
    r4 = t29;
    if (t28 != t29) {
    L_2a55c0:
        t30 = *G<u32>(r9 + 0x14);
        t31 = *G<u32>(r4);
        if (t30 != 0) { t32 = *G<u32>(t30 + 0xc); }
        t34 = (u32)sub_2A5628(*G<u32>(((t30 == 0) ? r8 : ((t30 != 0) ? t32 : t30)) + 0xc), t31);
        if (t34 != 0) { t35 = (u32)sub_2A5484(t34, ((t34 != 0) ? 4 : t31), 0, 0, f0, f1, 0, 0, f2, f3); }
        t36 = *G<u32>(fr + 0x24);
        cnd_2a55c0 = t36 != (r4 + 4);
        r0 = t36;
        r1 = ((t34 != 0) ? 4 : t31);
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 4;
        if (cnd_2a55c0) goto L_2a55c0;
    }
    t38 = (u32)sub_305CD0(*G<u32>(fr + 0x20), 0, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 8) = r7;
    t40 = (u32)sub_301214(fr + 8);
    return r6;
}

// 0x2a5628: machine-generated draft
GFUNC(0x2a5628, u32, sub_2A5628, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_2a5640{};
    t1 = *G<u32>(r0 + 0x2c);
    t2 = *G<u32>(t1 + 4);
    r3 = t1;
    r12 = t1;
    r2 = t2;
    if (t2 != 0) {
    L_2a5640:
        t3 = *G<u32>(r2 + 0x10);
        if (t3 >= r1) { t4 = *G<u32>(r2 + 8); }
        if (t3 < r1) { t5 = *G<u32>(((t3 >= r1) ? t4 : r2) + 0xc); }
        cnd_2a5640 = ((t3 < r1) ? t5 : ((t3 >= r1) ? t4 : r2)) != 0;
        r4 = t3;
        r12 = ((t3 >= r1) ? r2 : r12);
        r2 = ((t3 < r1) ? t5 : ((t3 >= r1) ? t4 : r2));
        if (cnd_2a5640) goto L_2a5640;
    }
    if (r12 != r3) {
        t6 = *G<u32>(r12 + 0x10);
        r2 = t6;
        r3 = ((t6 <= r1) ? r12 : r3);
    }
    t7 = *G<u32>(r0 + 0x2c);
    if (r3 != t7) { t8 = *G<u32>(r3 + 0x14); }
    return ((r3 == t7) ? 0 : ((r3 != t7) ? t8 : t7));
}

// 0x2a5688: machine-generated draft
// not decompiled yet: sub_299538, sub_2A72F4, sub_303398, sub_3033BC, sub_48C8DC
GFUNC(0x2a5688, u32, sub_2A5688, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 sv_2a5754_r6{}, t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_2a56dc{}, cnd_2a5740{}, cnd_2a578c{}, cnd_2a57f0{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)sub_2A72F4(0, 0, r2, 0, f0, f1, 0, 0, f2, f3);
    t2 = *G<u8>(t1 + 0xb4);
    r9 = r2;
    r11 = r3;
    r0 = t1 + 0x88;
    r1 = t2;
    r14 = 0;
    r10 = 1;
    r4 = t1 + 0x88;
    r7 = (t1 & 0xffffff00) | 1;
    r6 = t1;
    r5 = t1 + 0x78;
    r8 = 0x5410cc;
    r2 = 0;
    r3 = 0;
    if (t2 != 2) {
        t3 = *G<u8>(r0 + 0x2c);
        r1 = t3;
        if (t3 != 1) goto L_2a56f0;
        t4 = *G<u32>(r0 + 0x28);
        r1 = t4;
        if (t4 == 0) goto L_2a56f0;
        t5 = *G<u32>(r8);
        cnd_2a56dc = (r1 & ~t5) != 0;
        r2 = t5;
        r1 = r1 & ~t5;
        if (cnd_2a56dc) goto L_2a56f0;
    }
    t6 = (u32)sub_3033BC(r0, 0, 0, r3);
    t7 = xr.r1;
    r0 = t6;
    r1 = t7;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_2a56f0:
    t8 = (u32)sub_299538(r0);
    *G<u32>(fr + 0) = t8;
    t9 = (u32)sub_48C8DC(r5 + 0x40, fr + 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t9) = r9;
    r0 = (u32)(s32)(s8)r7;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((u32)(s32)(s8)r7 != 0) {
        t10 = *G<u8>(r4 + 0x2c);
        r1 = t10;
        r0 = r4;
        if (t10 != 2) {
            t11 = *G<u8>(r0 + 0x2c);
            r1 = t11;
            if (t11 != 1) goto L_2a5754;
            t12 = *G<u32>(r0 + 0x28);
            r1 = t12;
            if (t12 == 0) goto L_2a5754;
            t13 = *G<u32>(r8);
            cnd_2a5740 = (r1 & ~t13) != 0;
            r2 = t13;
            r1 = r1 & ~t13;
            if (cnd_2a5740) goto L_2a5754;
        }
        t14 = (u32)sub_303398(r0);
        t15 = xr.r1;
        r0 = t14;
        r1 = t15;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_2a5754:
    t16 = *G<u8>(r6 + 0x110);
    r5 = r6 + 0xd4;
    r1 = t16;
    r4 = r6 + 0xe4;
    sv_2a5754_r6 = (r0 & 0xffffff00) | r10;
    r0 = r6 + 0xe4;
    r6 = sv_2a5754_r6;
    if (t16 != 2) {
        t17 = *G<u8>(r0 + 0x2c);
        r1 = t17;
        if (t17 != 1) goto L_2a57a0;
        t18 = *G<u32>(r0 + 0x28);
        r1 = t18;
        if (t18 == 0) goto L_2a57a0;
        t19 = *G<u32>(r8);
        cnd_2a578c = (r1 & ~t19) != 0;
        r2 = t19;
        r1 = r1 & ~t19;
        if (cnd_2a578c) goto L_2a57a0;
    }
    t20 = (u32)sub_3033BC(r0, 0, 0, r3);
    t21 = xr.r1;
    r0 = t20;
    r1 = t21;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_2a57a0:
    t22 = (u32)sub_299538(r0);
    *G<u32>(fr + 0) = t22;
    t23 = (u32)sub_48C8DC(r5 + 0x40, fr + 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t23) = r11;
    r0 = (u32)(s32)(s8)r6;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((u32)(s32)(s8)r6 != 0) {
        t24 = *G<u8>(r4 + 0x2c);
        r1 = t24;
        r0 = r4;
        if (t24 != 2) {
            t25 = *G<u8>(r0 + 0x2c);
            r1 = t25;
            if (t25 != 1) goto L_2a5804;
            t26 = *G<u32>(r0 + 0x28);
            r1 = t26;
            if (t26 == 0) goto L_2a5804;
            t27 = *G<u32>(r8);
            cnd_2a57f0 = (r1 & ~t27) != 0;
            r2 = t27;
            r1 = r1 & ~t27;
            if (cnd_2a57f0) goto L_2a5804;
        }
        t28 = (u32)sub_303398(r0);
        t29 = xr.r1;
        r0 = t28;
        r1 = t29;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_2a5804:
    return r0;
}
