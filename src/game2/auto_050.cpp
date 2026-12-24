// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x2979f0: machine-generated draft
// not decompiled yet: sub_2A74F4, sub_305CCC, sub_305CD0, sub_31C0B4, sub_31EC28, sub_31EC7C, sub_3204C0, sub_33A0BC
GFUNC(0x2979f0, u32, sub_2979F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t3{}, t5{}, t6{}, t8{}, t9{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0 + 0xc);
    *G<u32>(r0) = 0x4ce70c;
    r5 = r0;
    r4 = t1;
    r8 = 0;
    r0 = 0x4ce70c;
    if (t1 != 0) {
        t2 = *G<u32>(r4);
        r0 = t2;
        if (t2 != 0) {
            t3 = *G<u8>(r4 + 0xc);
            r1 = t3;
            if (t3 == 0) {
                t5 = (u32)sub_31C0B4(fr + 0, *G<u32>(r0));
                if ((t5 >> 0x1f) != 0) { t6 = (u32)sub_3204C0(t5, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
                t8 = *G<u32>(r4);
                t9 = *G<u32>(fr + 0);
                t10 = *G<u32>(t8);
                *G<u32>(fr + 0) = 0xffffffff;
                *G<u32>(fr + 4) = 0xffffffff;
                *G<u32>(fr + 8) = t10;
                t11 = (u32)sub_31EC7C(fr + 0xc, fr + 8, 1, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
                if ((t11 >> 0x1f) != 0) { t12 = (u32)sub_3204C0(t11, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
                *G<u8>(t8 + 4) = 1;
                t14 = (u32)sub_33A0BC(t9, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                r1 = 0;
                r0 = t14;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r6 = t8;
                r7 = t9;
            }
            t15 = *G<u32>(r4);
            t16 = (u32)sub_31EC28(t15);
            t17 = *G<u32>(t15);
            r6 = t15;
            r0 = t17;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t17 != 0) {
                t18 = os_close(r0);
                *G<u32>(r6) = r8;
                r0 = t18;
            }
            t19 = (u32)sub_305CD0(r6, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t20 = xr.r1;
            *G<u32>(r4) = r8;
            r0 = t19;
            r1 = t20;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t21 = *G<u32>(r4 + 4);
        r0 = t21;
        if (t21 != 0) {
            t22 = (u32)sub_305CD0(r0 - 4, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t23 = xr.r1;
            *G<u32>(r4 + 4) = r8;
            r0 = t22;
            r1 = t23;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t24 = (u32)sub_305CCC(r4, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        r0 = t24;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r5 + 0xc) = r8;
    t25 = (u32)sub_2A74F4(r5 + 4, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return t25 - 4;
}

// 0x297aec: machine-generated draft
// not decompiled yet: sub_29F3AC
GFUNC(0x297aec, u32, sub_297AEC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    t1 = (u32)sub_29F3AC(r0, r1, 0, r3, f0, f1);
    *G<u32>(t1) = 0x4ce3dc;
    return t1;
}

// 0x297b04: machine-generated draft
// not decompiled yet: sub_2A79F0
GFUNC(0x297b04, u32, sub_297B04, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    const Frame fr(8);   // 8 bytes of locals
    t1 = (u32)sub_2A79F0(r0, fr + 0, 4, 0, f0, f1, 0, 0, f2, f3);
    return *G<u32>(fr + 0);
}

// 0x297b1c: machine-generated draft
// not decompiled yet: sub_2A2110, sub_2A7BD4
GFUNC(0x297b1c, u32, sub_297B1C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t4{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = (u32)sub_2A2110(r0, r1 + 4, 4, 0, f0, f1, 0, 0, f2, f3);
    t2 = *G<u8>(r1 + 8);
    *G<u8>(fr + 0) = ((t2 != 0) ? 1 : t2);
    t4 = (u32)sub_2A7BD4(*G<u32>(r0 + 8), fr + 0, 1, 0xffffffff, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return r0;
}

// 0x297b44: machine-generated draft
// not decompiled yet: sub_2A7BD4
GFUNC(0x297b44, u32, sub_297B44, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t3{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = *G<u8>(r1);
    *G<u8>(fr + 0) = ((t1 != 0) ? 1 : t1);
    t3 = (u32)sub_2A7BD4(*G<u32>(r0 + 8), fr + 0, 1, 0xffffffff, f0, f1, 0, 0, f2, f3);
    return r0;
}

// 0x297b78: machine-generated draft
// not decompiled yet: sub_297D44, sub_2FF77C, sub_305CD0, sub_34C0F4
GFUNC(0x297b78, u32, sub_297B78, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t15{}, t16{}, t17{}, t18{}, t2{}, t20{}, t21{}, t22{}, t23{}, t27{}, t29{}, t3{}, t6{}, t7{}, t8{}, t9{};
    u64 t14{}, t19{}, t24{}, t4{}, t5{};
    float t31{}, t32{}, t33{}, t34{};
    bool cnd_297be8{}, cnd_297c60{}, cnd_297cc4{}, cnd_297cfc{};
    t1 = *G<u32>(r0 + 8);
    t2 = *G<u32>(r0);
    t3 = *G<u32>(r0 + 4);
    t4 = (u64)(s64)(s32)0x78787879 * (s64)(s32)(t1 - t2);
    t5 = (u64)(s64)(s32)0x78787879 * (s64)(s32)(t3 - t2);
    t6 = ((u32)((s32)(u32)(t4 >> 32) >> 5) - (u32)((s32)(u32)(t4 >> 32) >> 0x1f)) <= ((u32)((s32)(u32)(t5 >> 32) >> 5) - (u32)((s32)(u32)(t5 >> 32) >> 0x1f));
    r6 = r0;
    r7 = r1;
    r8 = r2;
    r11 = 0x78787879;
    r5 = t3;
    r1 = (u32)((s32)(u32)(t4 >> 32) >> 5) - (u32)((s32)(u32)(t4 >> 32) >> 0x1f);
    r0 = (u32)((s32)(u32)(t5 >> 32) >> 5) - (u32)((s32)(u32)(t5 >> 32) >> 0x1f);
    r2 = (u32)((s32)(u32)(t5 >> 32) >> 5);
    if (t6 == 0) {
        *G<u32>(r6 + 4) = r5 + 0x44;
        r0 = r5 + 0x44;
        if (r5 != 0) {
            t7 = (u32)sub_297D44(r5, r5 - 0x44, 0, r3, f0, f1, 0, 0, f2, f3);
            r0 = t7;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        r4 = r5 - 0x44;
        if (r7 != (r5 - 0x44)) {
        L_297be8:
            t8 = (u32)sub_34C0F4(r5 - 0x44, r4 - 0x44, r2, r3, f0, f1, 0, 0, f2, f3);
            cnd_297be8 = r7 != (r4 - 0x44);
            r5 = r5 - 0x44;
            r4 = r4 - 0x44;
            r1 = 0;
            r0 = t8;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (cnd_297be8) goto L_297be8;
        }
        return sub_34C0F4(r7, r8, r2, r3, f0, f1, 0, 0, f2, f3);
    }
    t9 = ((((r0 + (r0 >> 1)) + (r0 >> 3)) < (r0 + 0x20)) ? (r0 + 0x20) : ((r0 + (r0 >> 1)) + (r0 >> 3)));
    t10 = (u32)sub_2FF77C((t9 + (t9 << 4)) << 2, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t11 = *G<u32>(r6);
    r1 = 0;
    r10 = t9;
    r0 = t10;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t11;
    r9 = t10;
    r5 = t10;
    if (t11 != r7) {
    L_297c4c:
        if (r5 != 0) {
            t12 = (u32)sub_297D44(r5, r4, 0, r3, f0, f1, 0, 0, f2, f3);
            r1 = 0;
            r0 = t12;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        cnd_297c60 = (r4 + 0x44) != r7;
        r4 = r4 + 0x44;
        r5 = r5 + 0x44;
        if (cnd_297c60) goto L_297c4c;
    }
    t14 = (u64)(s64)(s32)r11 * (s64)(s32)(r7 - *G<u32>(r6));
    t15 = ((u32)((s32)(u32)(t14 >> 32) >> 5) - (u32)((s32)(u32)(t14 >> 32) >> 0x1f)) + (((u32)((s32)(u32)(t14 >> 32) >> 5) - (u32)((s32)(u32)(t14 >> 32) >> 0x1f)) << 4);
    if ((r9 + (t15 << 2)) != 0) { t16 = (u32)sub_297D44(r9 + (t15 << 2), (((r9 + (t15 << 2)) != 0) ? r8 : (u32)((s32)(u32)(t14 >> 32) >> 5)), 0, r3, f0, f1, 0, 0, f2, f3); }
    t17 = *G<u32>(r6);
    t18 = *G<u32>(r6 + 4);
    t19 = (u64)(s64)(s32)r11 * (s64)(s32)(r7 - t17);
    t20 = ((u32)((s32)(u32)(t19 >> 32) >> 5) - (u32)((s32)(u32)(t19 >> 32) >> 0x1f)) + (((u32)((s32)(u32)(t19 >> 32) >> 5) - (u32)((s32)(u32)(t19 >> 32) >> 0x1f)) << 4);
    r0 = r9 + (t20 << 2);
    r1 = (u32)((s32)(u32)(t19 >> 32) >> 5);
    r8 = t18;
    r4 = r7;
    r5 = (r9 + (t20 << 2)) + 0x44;
    if (r7 != t18) {
    L_297cc4:
        if (r5 != 0) { t21 = (u32)sub_297D44(r5, ((r5 != 0) ? r4 : r1), 0, r3, f0, f1, 0, 0, f2, f3); }
        cnd_297cc4 = (r4 + 0x44) != r8;
        r0 = ((r5 != 0) ? t21 : r5);
        r1 = ((r5 != 0) ? r4 : r1);
        r4 = r4 + 0x44;
        r5 = r5 + 0x44;
        if (cnd_297cc4) goto L_297cc4;
    }
    t22 = *G<u32>(r6);
    t23 = *G<u32>(r6 + 4);
    t24 = (u64)(s64)(s32)r11 * (s64)(s32)(t23 - t22);
    r4 = t22;
    r5 = t23;
    r0 = (u32)(t24 >> 32);
    r1 = (u32)((s32)(u32)(t24 >> 32) >> 5);
    r7 = (u32)((s32)(u32)(t24 >> 32) >> 5) - (u32)((s32)(u32)(t24 >> 32) >> 0x1f);
    if (t22 != t23) {
    L_297cfc:
        t27 = vcall(r4, 0, *G<u32>(*G<u32>(r4)), r2, r3);
        t34 = xr.s3;
        t33 = xr.s2;
        t32 = xr.s1;
        t31 = xr.s0;
        cnd_297cfc = (r4 + 0x44) != r5;
        r0 = t27;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t31;
        f1 = t32;
        f2 = t33;
        f3 = t34;
        r4 = r4 + 0x44;
        if (cnd_297cfc) goto L_297cfc;
    }
    t29 = (u32)sub_305CD0(*G<u32>(r6), 0, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(r6) = r9;
    *G<u32>(r6 + 4) = (r9 + ((r7 + (r7 << 4)) << 2)) + 0x44;
    *G<u32>(r6 + 8) = r9 + ((r10 + (r10 << 4)) << 2);
    return (r9 + ((r7 + (r7 << 4)) << 2)) + 0x44;
}

// 0x297d44: machine-generated draft
// not decompiled yet: sub_2A3CB4, sub_2FF77C
GFUNC(0x297d44, u32, sub_297D44, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t10{}, t11{}, t12{}, t13{}, t16{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_297dc0{};
    *G<u32>(r0) = 0x4ce7d4;
    *G<u32>(r0 + 4) = *G<u32>(r1 + 4);
    *G<u32>(r0 + 8) = *G<u32>(r1 + 8);
    *G<u32>(r0 + 0xc) = *G<u32>(r1 + 0xc);
    *G<u32>(r0 + 0x10) = *G<u32>(r1 + 0x10);
    *G<u32>(r0 + 0x14) = 0;
    *G<u32>(r0 + 0x18) = 0;
    *G<u32>(r0 + 0x1c) = 0;
    t5 = *G<u32>(r1 + 0x18);
    t6 = *G<u32>(r1 + 0x14);
    t7 = (u32)sub_2FF77C((((u32)((s32)(t5 - t6) >> 2) >= 0x20) ? (u32)((s32)(t5 - t6) >> 2) : 0x20) << 2, 0, 0x4ce7d4, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(r0 + 0x14) = t7;
    t8 = *G<u32>(r1 + 0x14);
    t9 = *G<u32>(r1 + 0x18);
    r2 = t9;
    r4 = r1;
    r5 = r0 + 0x14;
    r6 = (((u32)((s32)(t5 - t6) >> 2) >= 0x20) ? (u32)((s32)(t5 - t6) >> 2) : 0x20);
    r3 = 0;
    r14 = 0;
    r1 = t8;
    r0 = t7;
    if (t8 != t9) {
    L_297dc0:
        if (r0 != 0) { t10 = *G<u32>(r1); }
        if (r0 != 0) { *G<u32>(r0) = ((r0 != 0) ? t10 : r3); }
        cnd_297dc0 = (r1 + 4) != r2;
        r3 = ((r0 != 0) ? t10 : r3);
        r1 = r1 + 4;
        r0 = r0 + 4;
        if (cnd_297dc0) goto L_297dc0;
    }
    t11 = *G<u32>(r4 + 0x18);
    t12 = *G<u32>(r4 + 0x14);
    t13 = *G<u32>(r5);
    *G<u32>(r5 + 4) = t13 + ((t11 - t12) & 0xfffffffc);
    *G<u32>(r5 + 8) = t13 + (r6 << 2);
    *G<u8>(r5 + 0xc) = *G<u8>(r4 + 0x20);
    *G<u32>(r5 + 0x10) = *G<u32>(r4 + 0x24);
    t16 = (u32)sub_2A3CB4(r5 + 0x14, r4 + 0x28, 0, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(t16 - 0x28) = 0x4cde10;
    return t16 - 0x28;
}

// 0x297e30: machine-generated draft
// not decompiled yet: sub_29D9E4, sub_2A79F0, sub_2A7BD4, sub_2FF77C, sub_305CD0
GFUNC(0x297e30, u32, sub_297E30, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 sv_297e94_r1{}, t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t45{}, t46{}, t47{}, t49{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_297ef4{}, cnd_297f48{}, cnd_297f50{}, cnd_297fa4{}, cnd_297ff8{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = (u32)sub_2A79F0(r0, r1 + 4, 4, 0, f0, f1, 0, 0, f2, f3);
    t2 = (u32)sub_2A79F0(r0, r1 + 8, 4, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t3 = (u32)sub_2A79F0(r0, r1 + 0xc, 4, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t4 = (u32)sub_2A79F0(r0, r1 + 0x10, 4, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t5 = *G<u32>(r1 + 0x18);
    t6 = *G<u32>(r1 + 0x14);
    r6 = r1;
    r7 = r0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r1 + 0x14;
    r11 = 0;
    r1 = t6;
    r0 = t5;
    if (t6 != t5) {
        *G<u32>(r4 + 4) = r0 - ((r0 - r1) & 0xfffffffc);
        sv_297e94_r1 = (r0 - r1) & 0xfffffffc;
        r0 = r0 - ((r0 - r1) & 0xfffffffc);
        r1 = sv_297e94_r1;
    }
    t7 = (u32)sub_2A79F0(r7, fr + 4, 4, 0, f0, f1, 0, 0, f2, f3);
    r2 = 0;
    r1 = 0;
    r0 = t7;
    r3 = 0;
    r14 = 0;
    r5 = 0;
    goto L_298040;
L_297ec0:
    t8 = (u32)sub_2A79F0(r7, fr + 0, 4, 0, f0, f1, 0, 0, f2, f3);
    t9 = *G<u32>(r4 + 4);
    t10 = *G<u32>(r4 + 8);
    r2 = 0;
    r1 = t10;
    r0 = t9;
    r3 = 0;
    r14 = 0;
    if (t9 != t10) {
        *G<u32>(r4 + 4) = r0 + 4;
        if (r0 != 0) { t11 = *G<u32>(fr + 0); }
        if (r0 != 0) { *G<u32>(r0) = ((r0 != 0) ? t11 : (r0 + 4)); }
        r1 = ((r0 != 0) ? t11 : (r0 + 4));
    } else {
        t12 = *G<u32>(r4);
        cnd_297ef4 = (u32)((s32)(r1 - t12) >> 2) <= (u32)((s32)(r0 - t12) >> 2);
        r2 = (u32)((s32)(r1 - t12) >> 2);
        r8 = r0;
        r3 = r1 - t12;
        r1 = r0 - t12;
        if (!(cnd_297ef4)) {
            *G<u32>(r4 + 4) = r0 + 4;
            if (r0 != 0) { t13 = *G<u32>(r0 - 4); }
            if (r0 != 0) { *G<u32>(r0) = ((r0 != 0) ? t13 : (r0 + 4)); }
            r2 = (r0 - 4) - r8;
            r1 = r0 - 4;
            r3 = (u32)((s32)((r0 - 4) - r8) >> 2);
            if ((s32)(u32)((s32)((r0 - 4) - r8) >> 2) > (s32)0) {
                r3 = r2 << 0x1d;
                if (((s32)(r2 << 0x1d) < 0)) {
                    t14 = *G<u32>(r1 - 4);
                    *G<u32>(r0 - 4) = t14;
                    r3 = t14;
                    r1 = r1 - 4;
                    r0 = r0 - 4;
                }
                cnd_297f48 = (u32)((s32)r2 >> 3) == 0;
                r2 = (u32)((s32)r2 >> 3);
                if (!(cnd_297f48)) {
                L_297f50:
                    *G<u32>(r0 - 4) = *G<u32>(r1 - 4);
                    t16 = *G<u32>(r1 - 8);
                    *G<u32>(r0 - 8) = t16;
                    cnd_297f50 = r2 != 1;
                    r3 = t16;
                    r2 = r2 - 1;
                    r1 = r1 - 8;
                    r0 = r0 - 8;
                    if (cnd_297f50) goto L_297f50;
                }
            }
            t17 = *G<u32>(fr + 0);
            *G<u32>(r8) = t17;
            r0 = t17;
        } else {
            t18 = (((u32)((s32)r1 >> 2) + ((u32)((s32)r1 >> 2) >> 1)) + ((u32)((s32)r1 >> 2) >> 3)) < ((u32)((s32)r1 >> 2) + 0x20);
            t19 = ((t18 != 0) ? ((u32)((s32)r1 >> 2) + 0x20) : (((u32)((s32)r1 >> 2) + ((u32)((s32)r1 >> 2) >> 1)) + ((u32)((s32)r1 >> 2) >> 3)));
            t20 = (u32)sub_2FF77C(t19 << 2, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t21 = *G<u32>(r4);
            r0 = t20;
            r1 = t21;
            r10 = t19;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r9 = t20;
            if (t21 != r8) {
            L_297fa4:
                if (r0 != 0) { t22 = *G<u32>(r1); }
                if (r0 != 0) { *G<u32>(r0) = ((r0 != 0) ? t22 : r3); }
                cnd_297fa4 = (r1 + 4) != r8;
                r3 = ((r0 != 0) ? t22 : r3);
                r1 = r1 + 4;
                r0 = r0 + 4;
                if (cnd_297fa4) goto L_297fa4;
            }
            t23 = *G<u32>(r4);
            if ((((r8 - t23) & 0xfffffffc) + r9) != 0) { t24 = *G<u32>(fr + 0); }
            if ((((r8 - t23) & 0xfffffffc) + r9) != 0) { *G<u32>(((r8 - t23) & 0xfffffffc) + r9) = (((((r8 - t23) & 0xfffffffc) + r9) != 0) ? t24 : r1); }
            t25 = *G<u32>(r4);
            t26 = *G<u32>(r4 + 4);
            r0 = (((r8 - t25) & 0xfffffffc) + r9) + 4;
            r1 = t26;
            r2 = r8 - t25;
            if (r8 != t26) {
            L_297ff8:
                if (r0 != 0) { t27 = *G<u32>(r8); }
                if (r0 != 0) { *G<u32>(r0) = ((r0 != 0) ? t27 : r3); }
                cnd_297ff8 = (r8 + 4) != r1;
                r3 = ((r0 != 0) ? t27 : r3);
                r8 = r8 + 4;
                r0 = r0 + 4;
                if (cnd_297ff8) goto L_297ff8;
            }
            t28 = *G<u32>(r4);
            t29 = *G<u32>(r4 + 4);
            t30 = (u32)sub_305CD0(t28, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            *G<u32>(r4 + 8) = r9 + (r10 << 2);
            *G<u32>(r4 + 4) = (r9 + ((u32)((s32)(t29 - t28) >> 2) << 2)) + 4;
            *G<u32>(r4) = r9;
            r0 = r9 + ((u32)((s32)(t29 - t28) >> 2) << 2);
            r1 = r9 + (r10 << 2);
            r8 = (u32)((s32)(t29 - t28) >> 2);
            r2 = (r9 + ((u32)((s32)(t29 - t28) >> 2) << 2)) + 4;
            r3 = 0;
            r14 = 0;
        }
    }
    r5 = r5 + 1;
L_298040:
    t32 = *G<u32>(fr + 4);
    r0 = t32;
    if (r5 < t32) {
        t33 = *G<u8>(r7 + 4);
        r0 = t33;
        if (t33 == 0) goto L_297ec0;
    }
    t34 = (u32)sub_2A79F0(r7, r6 + 0x20, 1, 0, f0, f1, 0, 0, f2, f3);
    t35 = (u32)sub_2A79F0(r7, r6 + 0x24, 4, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = r11;
    t36 = (u32)sub_2A79F0(r7, fr + 0, 4, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r2 = 0;
    r1 = 0;
    r0 = t36;
    r3 = 0;
    r14 = 0;
    r4 = r7;
    r5 = r6 + 0x28;
    if (t36 != 0) {
        t37 = *G<u32>(fr + 0);
        t38 = *G<u32>(r4 + 8);
        t39 = *G<u32>(r4 + 0xc);
        t40 = *G<u32>(t38 + 0xc);
        if (t37 > (t40 - t39)) { *G<u8>(r4 + 4) = 1; }
        r1 = t40 - t39;
        r0 = t37;
        r3 = t39;
        r2 = 1;
        if (t37 <= (t40 - t39)) {
            t41 = (u32)sub_29D9E4(r4, 0, 0, 0, f0, f1, 0, 0, f2, f3);
            t42 = *G<u32>(t41 + 8);
            t43 = *G<u32>(r4 + 0xc);
            t45 = (u32)sub_2A7BD4(r5, t43 + t42, *G<u32>(fr + 0), 0xffffffff, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t46 = *G<u32>(r4 + 0xc);
            t47 = *G<u32>(fr + 0);
            t49 = *G<u32>(*G<u32>(r4 + 8) + 0xc);
            if (t49 >= (t46 + t47)) { *G<u32>(r4 + 0xc) = t46 + t47; }
            r0 = t46 + t47;
            r1 = t49;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    return r0;
}

// 0x29810c: machine-generated draft
GFUNC(0x29810c, u32, sub_29810C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(*G<u32>(r0 + 0x58) + (r1 << 2));
}

// 0x298118: machine-generated draft
// not decompiled yet: sub_29D764, sub_29D794, sub_29D7C0, sub_29D844, sub_29D9E4, sub_2A580C, sub_2A5EF4, sub_2A7838, sub_2A79F0, sub_301278, sub_303398, sub_3033BC, sub_337800, sub_359488
GFUNC(0x298118, u32, sub_298118, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t18{}, t2{}, t20{}, t21{}, t22{}, t23{}, t25{}, t26{}, t27{}, t28{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t56{}, t57{}, t58{}, t59{}, t6{}, t61{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t81{};
    bool cnd_2982cc{}, cnd_2983ec{}, cnd_298418{}, cnd_298488{};
    const Frame fr(144);   // 144 bytes of locals
    r5 = r1;
    r7 = r0;
    r9 = r2;
    if (r1 != 0) {
        t1 = *G<u32>(r7 + 0x24);
        r0 = t1;
        r10 = 0x80010001;
        r8 = 0;
        if (t1 != 0) {
            t2 = *G<u8>(r7 + 0x30);
            r0 = t2;
            r6 = 1;
            if (t2 == 0) goto L_298278;
            t3 = *G<u8>(r7 + 0x1c);
            t5 = (u32)sub_29D844(*G<u32>(r7 + 0x24), t3 ^ 0x80, 0, r3);
            r0 = t5;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
            r4 = t5;
            if (t5 == 0) goto L_29821c;
            t6 = (u32)sub_29D9E4(r9, 0, 0, 0, f0, f1, 0, 0, f2, f3);
            t7 = (u32)sub_29D7C0(fr + 8, t6, 0, 0);
            t8 = (u32)sub_2A79F0(fr + 8, fr + 0x64, 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            *G<u32>(fr + 0) = r4;
            *G<u32>(fr + 4) = r8;
            t10 = (u32)sub_359488(fr + 0x50, *G<u32>(r4 + 0x24), fr + 8, r7, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f);
            t11 = *G<u32>(fr + 0x50);
            t12 = *G<u32>(fr + 0x54);
            t13 = *G<u32>(fr + 0x58);
            *G<u32>(fr + 0x44) = t11;
            *G<u32>(fr + 0x48) = t12;
            *G<u32>(fr + 0x4c) = t13;
            t14 = (u32)sub_301278(fr + 0x44);
            r0 = t14;
            r1 = t12;
            r2 = t13;
            r3 = fr + 0x44;
            r14 = 0;
            if (t14 == 0) goto L_298248;
            t15 = (u32)sub_29D794(fr + 8, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            return r6;
        }
        *G<u32>(fr + 0x18) = r10;
        t16 = (u32)sub_2A7838(fr + 0xc, fr + 0x18);
        *G<u32>(fr + 4) = r8;
        *G<u32>(fr + 0) = *G<u32>(t16 + 8);
        t18 = *G<u32>(t16);
        t20 = (u32)sub_2A580C(r5, 3, t18, *G<u32>(t16 + 4), f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3);
        return 0;
    L_29821c:
        *G<u32>(fr + 0) = 0x80010002;
        t21 = (u32)sub_2A7838(fr + 0x50, fr + 0);
        t22 = *G<u32>(t21);
        t23 = *G<u32>(t21 + 4);
        t25 = (u32)sub_29D764(r5, t22, t23, *G<u32>(t21 + 8), f0, f1, 0, 0, f2, f3);
        r0 = t25;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_29826c;
    L_298248:
        t26 = *G<u8>(r5 + 0xc);
        r0 = t26;
        if (t26 == 1) {
            t27 = *G<u32>(fr + 0x44);
            t28 = *G<u32>(fr + 0x48);
            t30 = (u32)sub_29D764(r5, t27, t28, *G<u32>(fr + 0x4c), f0, f1, 0, 0, f2, f3);
            r4 = fr + 0x44;
            r0 = t30;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t31 = (u32)sub_29D794(fr + 8, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        r0 = t31;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_29826c:
        return r8;
    L_298278:
        t32 = *G<u32>(0x5d4c54);
        if (t32 != 0) { t33 = *G<u32>(t32 + 0xc); }
        if ((t32 != 0) && (((t32 != 0) ? t33 : t32) != 0)) { t34 = *G<u32>(((t32 != 0) ? t33 : t32) + 8); }
        t35 = (((t32 != 0) && (((t32 != 0) ? t33 : t32) != 0)) ? t34 : ((t32 != 0) ? t33 : t32));
        t36 = (((t32 == 0) || (((t32 != 0) ? t33 : t32) == 0)) ? r8 : t35) + 0x58;
        t37 = *G<u8>(t36 + 0x2c);
        r0 = t36;
        r1 = t37;
        r6 = r6 | (r5 & 0xffffff00);
        r4 = t36;
        r11 = 0x5410cc;
        if (t37 != 2) {
            t38 = *G<u8>(r0 + 0x2c);
            r1 = t38;
            if (t38 != 1) goto L_2982e0;
            t39 = *G<u32>(r0 + 0x28);
            r1 = t39;
            if (t39 == 0) goto L_2982e0;
            t40 = *G<u32>(r11);
            cnd_2982cc = (r1 & ~t40) != 0;
            r2 = t40;
            r1 = r1 & ~t40;
            if (cnd_2982cc) goto L_2982e0;
        }
        t41 = (u32)sub_3033BC(r0, 0, 0, r3);
        t42 = xr.r1;
        r0 = t41;
        r1 = t42;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_2982e0:
        t43 = *G<u32>(r7 + 0x20);
        r0 = t43;
        if (t43 != 0) {
            t44 = *G<u32>(r7 + 0x20);
            t45 = (u32)sub_29D9E4(r9, 0, 0, 0, f0, f1, 0, 0, f2, f3);
            t48 = fcallx(*G<u32>(*G<u32>(t44) + 0x54), fr + 0x20, t44, t45, 1, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
            t49 = *G<u32>(fr + 0x20);
            t50 = *G<u32>(fr + 0x24);
            t51 = *G<u32>(fr + 0x28);
            *G<u32>(fr + 0x14) = t49;
            *G<u32>(fr + 0x18) = t50;
            *G<u32>(fr + 0x1c) = t51;
            *G<u8>(fr + 8) = r8;
            t52 = (u32)sub_2A5EF4(fr + 0x14, fr + 8);
            r0 = t52;
            r10 = t44;
            r1 = 0;
            r2 = 0;
            r3 = fr + 0x14;
            r14 = 0;
            if (t52 == 0) goto L_298430;
            t53 = *G<u32>(fr + 0x14);
            t54 = *G<u32>(fr + 0x18);
            t56 = (u32)sub_29D764(r5, t53, t54, *G<u32>(fr + 0x1c), f0, f1, 0, 0, f2, f3);
            r7 = fr + 0x14;
            r0 = (u32)(s32)(s8)r6;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if ((u32)(s32)(s8)r6 == 0) goto L_298424;
            t57 = *G<u8>(r4 + 0x2c);
            r1 = t57;
            r0 = r4;
            if (t57 == 2) goto L_2983f8;
            t58 = *G<u8>(r0 + 0x2c);
            r1 = t58;
            if (t58 == 1) goto L_29840c;
            goto L_298424;
        }
        *G<u32>(fr + 0x30) = r10;
        t59 = (u32)sub_2A7838(fr + 0x24, fr + 0x30);
        *G<u32>(fr + 4) = r8;
        *G<u32>(fr + 0) = *G<u32>(t59 + 8);
        t61 = *G<u32>(t59);
        t63 = (u32)sub_2A580C(r5, 3, t61, *G<u32>(t59 + 4), f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3);
        r1 = 0;
        r0 = (u32)(s32)(s8)r6;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((u32)(s32)(s8)r6 == 0) goto L_298424;
        t64 = *G<u8>(r4 + 0x2c);
        r1 = t64;
        r0 = r4;
        if (t64 != 2) {
            t65 = *G<u8>(r0 + 0x2c);
            r1 = t65;
            if (t65 != 1) goto L_298424;
            t66 = *G<u32>(r0 + 0x28);
            r1 = t66;
            if (t66 == 0) goto L_298424;
            t67 = *G<u32>(r11);
            cnd_2983ec = (r1 & ~t67) != 0;
            r2 = t67;
            r1 = r1 & ~t67;
            if (cnd_2983ec) goto L_298424;
        }
    L_2983f8:
        t68 = (u32)sub_303398(r0);
        t69 = xr.r1;
        r0 = t68;
        r1 = t69;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_298424;
    L_29840c:
        t70 = *G<u32>(r0 + 0x28);
        r1 = t70;
        if (t70 != 0) {
            t71 = *G<u32>(r11);
            cnd_298418 = (r1 & ~t71) == 0;
            r2 = t71;
            r1 = r1 & ~t71;
            if (cnd_298418) goto L_2983f8;
        }
    }
L_298424:
    return 0;
L_298430:
    t72 = *G<u32>(r7 + 0x20);
    t73 = *G<u32>(r7 + 0x20);
    t74 = *G<u32>(t72 + 0x78);
    t75 = (u32)sub_337800(r5, t73, t74);
    r0 = (u32)(s32)(s8)r6;
    r8 = t72;
    r1 = t73;
    r2 = t74;
    r14 = 0;
    if ((u32)(s32)(s8)r6 != 0) {
        t76 = *G<u8>(r4 + 0x2c);
        r1 = t76;
        r0 = r4;
        if (t76 != 2) {
            t77 = *G<u8>(r0 + 0x2c);
            r1 = t77;
            if (t77 != 1) goto L_29849c;
            t78 = *G<u32>(r0 + 0x28);
            r1 = t78;
            if (t78 == 0) goto L_29849c;
            t79 = *G<u32>(r11);
            cnd_298488 = (r1 & ~t79) != 0;
            r2 = t79;
            r1 = r1 & ~t79;
            if (cnd_298488) goto L_29849c;
        }
        t80 = (u32)sub_303398(r0);
        t81 = xr.r1;
        r0 = t80;
        r1 = t81;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_29849c:
    return 1;
}

// 0x2984b8: machine-generated draft
// not decompiled yet: sub_2FF77C, sub_305CD0
GFUNC(0x2984b8, u32, sub_2984B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_2984e4{}, cnd_298538{}, cnd_298540{}, cnd_298590{}, cnd_2985e0{}, cnd_298618{}, cnd_298620{};
    t1 = *G<u32>(r0 + 0x5c);
    t2 = *G<u32>(r0 + 0x60);
    r4 = r0;
    r7 = r1;
    r0 = t1;
    r1 = t2;
    if (t1 != t2) {
        *G<u32>(r4 + 0x5c) = r0 + 4;
        if (r0 != 0) { *G<u32>(r0) = r7; }
        return r0;
    }
    t3 = *G<u32>(r4 + 0x58);
    cnd_2984e4 = (u32)((s32)(r1 - t3) >> 2) <= (u32)((s32)(r0 - t3) >> 2);
    r2 = (u32)((s32)(r1 - t3) >> 2);
    r5 = r0;
    r3 = r1 - t3;
    r1 = r0 - t3;
    if (!(cnd_2984e4)) {
        *G<u32>(r4 + 0x5c) = r0 + 4;
        if (r0 != 0) { t4 = *G<u32>(r5 - 4); }
        if (r0 != 0) { *G<u32>(r0) = ((r0 != 0) ? t4 : r2); }
        r1 = r0 - 4;
        r2 = (r0 - 4) - r5;
        r3 = (u32)((s32)((r0 - 4) - r5) >> 2);
        if ((s32)(u32)((s32)((r0 - 4) - r5) >> 2) > (s32)0) {
            r3 = r2 << 0x1d;
            if (((s32)(r2 << 0x1d) < 0)) {
                t5 = *G<u32>(r1 - 4);
                *G<u32>(r0 - 4) = t5;
                r3 = t5;
                r1 = r1 - 4;
                r0 = r0 - 4;
            }
            cnd_298538 = (u32)((s32)r2 >> 3) == 0;
            r2 = (u32)((s32)r2 >> 3);
            if (!(cnd_298538)) {
            L_298540:
                t6 = *G<u32>(r1 - 4);
                *G<u32>(r0 - 4) = t6;
                t7 = *G<u32>(r1 - 8);
                *G<u32>(r0 - 8) = t7;
                cnd_298540 = r2 != 1;
                r12 = t6;
                r2 = r2 - 1;
                r3 = t7;
                r1 = r1 - 8;
                r0 = r0 - 8;
                if (cnd_298540) goto L_298540;
            }
        }
        *G<u32>(r5) = r7;
        return r0;
    }
    t8 = (((u32)((s32)r1 >> 2) + ((u32)((s32)r1 >> 2) >> 1)) + ((u32)((s32)r1 >> 2) >> 3)) < ((u32)((s32)r1 >> 2) + 0x20);
    t9 = ((t8 != 0) ? ((u32)((s32)r1 >> 2) + 0x20) : (((u32)((s32)r1 >> 2) + ((u32)((s32)r1 >> 2) >> 1)) + ((u32)((s32)r1 >> 2) >> 3)));
    t10 = (u32)sub_2FF77C(t9 << 2, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t11 = *G<u32>(r4 + 0x58);
    r0 = t10;
    r1 = t11;
    r8 = t9;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t10;
    if (t11 != r5) {
    L_298590:
        if (r0 != 0) { t12 = *G<u32>(r1); }
        if (r0 != 0) { *G<u32>(r0) = ((r0 != 0) ? t12 : r3); }
        cnd_298590 = (r1 + 4) != r5;
        r3 = ((r0 != 0) ? t12 : r3);
        r1 = r1 + 4;
        r0 = r0 + 4;
        if (cnd_298590) goto L_298590;
    }
    t13 = *G<u32>(r4 + 0x58);
    if ((((r5 - t13) & 0xfffffffc) + r6) != 0) { *G<u32>(((r5 - t13) & 0xfffffffc) + r6) = r7; }
    t14 = *G<u32>(r4 + 0x58);
    t15 = *G<u32>(r4 + 0x5c);
    r0 = (((r5 - t14) & 0xfffffffc) + r6) + 4;
    r1 = t15;
    if (r5 != t15) {
    L_2985e0:
        if (r0 != 0) { t16 = *G<u32>(r5); }
        if (r0 != 0) { *G<u32>(r0) = ((r0 != 0) ? t16 : r3); }
        cnd_2985e0 = (r5 + 4) != r1;
        r3 = ((r0 != 0) ? t16 : r3);
        r5 = r5 + 4;
        r0 = r0 + 4;
        if (cnd_2985e0) goto L_2985e0;
    }
    t17 = *G<u32>(r4 + 0x5c);
    t18 = *G<u32>(r4 + 0x58);
    r0 = t17 - t18;
    r1 = t18;
    r2 = (u32)((s32)(t17 - t18) >> 2);
    r5 = (u32)((s32)(t17 - t18) >> 2);
    if ((s32)(u32)((s32)(t17 - t18) >> 2) > (s32)0) {
        cnd_298618 = (u32)((s32)r0 >> 3) == 0;
        r0 = (u32)((s32)r0 >> 3);
        if (!(cnd_298618)) {
        L_298620:
            cnd_298620 = r0 != 1;
            r0 = r0 - 1;
            if (cnd_298620) goto L_298620;
        }
    }
    t19 = (u32)sub_305CD0(r1, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(r4 + 0x58) = r6;
    *G<u32>(r4 + 0x5c) = (r6 + (r5 << 2)) + 4;
    *G<u32>(r4 + 0x60) = r6 + (r8 << 2);
    return r6 + (r8 << 2);
}

// 0x29864c: machine-generated draft
// not decompiled yet: sub_2A2110
GFUNC(0x29864c, u32, sub_29864C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(fr + 0) = r0;
    *G<u32>(fr + 4) = r1;
    t1 = (u32)sub_2A2110(r0, fr + 4, 4, 0, f0, f1, 0, 0, f2, f3);
    return t1;
}

// 0x298664: machine-generated draft
// not decompiled yet: sub_2A2110, sub_2A78DC
GFUNC(0x298664, u32, sub_298664, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t3{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = (u32)sub_2A78DC(r1, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    r4 = r0;
    r5 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    r1 = 0;
    if (t1 != 0) {
        *G<u32>(fr + 0) = *G<u32>(r5 + 0x40);
        t3 = (u32)sub_2A2110(r4, fr + 0, 4, 0, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r0 = 1;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x2986a0: machine-generated draft
// not decompiled yet: sub_2A2110
GFUNC(0x2986a0, u32, sub_2986A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    const Frame fr(8);   // 8 bytes of locals
    *G<u8>(fr + 0) = ((r2 == 1) ? (r1 | 0x80) : r1);
    t1 = (u32)sub_2A2110(r0, fr + 0, 1, 0, f0, f1, 0, 0, f2, f3);
    return t1;
}

// 0x2986c4: machine-generated draft
// not decompiled yet: sub_2A21B8, sub_2A21D4, sub_2A5C4C
GFUNC(0x2986c4, u32, sub_2986C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{}, t5{}, t6{}, t7{}, t9{};
    t1 = (u32)sub_2A21D4(r0, 0x20, 0, r3, f0, f1, 0, 0, f2, f3);
    t2 = *G<u8>(r0 + 0x210);
    r6 = r1;
    r4 = r0;
    r2 = 0x298744;
    r3 = 0;
    r14 = 0;
    r5 = r0 + 0x200;
    r1 = 0;
    r0 = t2;
    if (t2 != 0) {
        t3 = *G<u8>(r5 + 0x11);
        r0 = t3;
        if (t3 != 0) {
            t5 = (u32)sub_2A21B8(*G<u32>(r4 + 0xc), 0, r2, r3);
            t6 = *G<u32>(r4 + 0xc);
            *G<u32>(r4 + 0xc) = t6 + 4;
            r1 = t6 + 4;
            r0 = t6;
            r2 = 0;
            r14 = 0;
        }
        t7 = *G<u8>(r5 + 0x13);
        r0 = t7;
        r2 = ((t7 == 0) ? 0x29875c : ((t7 != 0) ? 0x298750 : r2));
    }
    t9 = (u32)sub_2A5C4C(*G<u32>(r4 + 0xc), 0x20, r2, r6);
    *G<u32>(r4 + 0xc) = *G<u32>(r4 + 0xc) + (t9 << 1);
    return r4;
}

// 0x298764: machine-generated draft
GFUNC(0x298764, u32, sub_298764, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    t1 = *G<u32>(r0 + 0x24);
    t2 = *G<u32>(t1 + 0x80);
    if (t2 != 0) { t3 = *G<u32>(t1 + 0x7c); }
    if (t2 != 0) { t4 = *G<u32>(((t2 == 0) ? 0 : ((t2 != 0) ? t3 : (t1 + 0x50))) + 4); }
    t5 = ((t2 != 0) ? t4 : ((t2 == 0) ? 0 : ((t2 != 0) ? t3 : (t1 + 0x50))));
    if (t2 != 0) { t6 = *G<u32>(t5 + 8); }
    return ((t2 != 0) ? t6 : t5);
}

// 0x298770: machine-generated draft
GFUNC(0x298770, u32, sub_298770, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = *G<u32>(r0 + 0x30);
    if (t1 != 0) { t2 = *G<u32>(r0 + 0x2c); }
    if (t1 != 0) { t3 = *G<u32>(((t1 == 0) ? 0 : ((t1 != 0) ? t2 : r0)) + 4); }
    if (t1 != 0) { t4 = *G<u32>(((t1 != 0) ? t3 : ((t1 == 0) ? 0 : ((t1 != 0) ? t2 : r0))) + 8); }
    t5 = ((t1 != 0) ? t4 : ((t1 != 0) ? t3 : ((t1 == 0) ? 0 : ((t1 != 0) ? t2 : r0))));
    return t5;
}

// 0x29878c: machine-generated draft
// not decompiled yet: sub_2946A4, sub_29FF88, sub_29FFA0, sub_2A2110, sub_2A7838, sub_2CD2FC, sub_2CD318
GFUNC(0x29878c, u32, sub_29878C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t12{}, t13{}, t2{}, t3{}, t4{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = (u32)sub_29FFA0(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(t1) = 0x4cfb40;
    t2 = (u32)sub_2CD318(t1 + 0x10);
    *G<u32>(t2 + 0x10) = 0;
    *G<u32>(t2 + 0x14) = 0;
    *G<u32>(t2 + 0x20) = 0;
    *G<u32>(t2 + 0x18) = 0;
    *G<u32>(t2 + 0x1c) = 0;
    *G<u32>(t2 + 0x24) = 0;
    t3 = (u32)sub_29FF88(t2 - 0x10);
    *G<u32>(t2 + 0x10) = 0;
    *G<u32>(t2 + 0x14) = 0;
    t4 = (u32)sub_2946A4(t2 - 0x10, 4);
    t6 = *G<u32>(*G<u32>(t2 - 8) + 0xc);
    t7 = (u32)sub_2946A4(t2 - 0x10, 0);
    *G<u32>(fr + 0) = t6 - 4;
    t8 = (u32)sub_2A2110(t2 - 0x10, fr + 0, 4, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t9 = (u32)sub_2946A4(t2 - 0x10, t6);
    if (*G<u32>(*G<u32>(t2 - 8) + 0xc) >= 4) { *G<u32>(t2 - 4) = 4; }
    *G<u32>(fr + 0xc) = 0x10001;
    t12 = (u32)sub_2A7838(fr + 0, fr + 0xc);
    t13 = (u32)sub_2CD2FC(t2, t12);
    if (*G<u32>(*G<u32>(t2 - 8) + 0xc) >= 4) { *G<u32>(t2 - 4) = 4; }
    return t2 - 0x10;
}

// 0x29887c: machine-generated draft
// not decompiled yet: sub_2A3E1C, sub_2A5628, sub_2A580C
GFUNC(0x29887c, u32, sub_29887C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f16{};
    u32 t2{}, t3{}, t4{}, t5{}, t7{}, t8{};
    float t1{};
    const Frame fr(44, 4);   // 40 bytes of locals, 1 stack arguments
    *G<u32>(fr + 40) = a4;
    t1 = *G<float>(fr + 0x28);
    t2 = (u32)sub_2A3E1C(r0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    t3 = *G<u32>(r0 + 0x60);
    t4 = *G<u32>(0x5d4c54);
    if (t4 != 0) { t5 = *G<u32>(t4 + 0xc); }
    t7 = (u32)sub_2A5628(*G<u32>(((t4 != 0) ? t5 : t4) + 0xc), t3);
    r6 = r0;
    r7 = r1;
    r4 = r2;
    r5 = r3;
    f16 = t1;
    r14 = 0;
    r0 = t7;
    r1 = t3;
    r2 = 0;
    r3 = 0;
    if (t7 != 0) {
        *G<u32>(fr + 4) = 1;
        *G<float>(fr + 0) = f16;
        t8 = (u32)sub_2A580C(r0, r7, r4, r5, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r0 = t8;
        r14 = 0;
    }
    return r0;
}

// 0x2988f0: machine-generated draft
// not decompiled yet: sub_2A3CB4, sub_2A4FF0, sub_33FE6C, sub_34D940
GFUNC(0x2988f0, u32, sub_2988F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)sub_2A3CB4(fr + 0, r1, 0, r3, f0, f1, 0, 0, f2, f3);
    t2 = (u32)sub_34D940(r0 + 0x230, fr + 0, 0, 0, 0.0f);
    r4 = r0;
    r5 = r2;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t2;
    r2 = 0;
    if (t2 != 0) {
        t3 = (u32)sub_33FE6C(r4 + 4, fr + 0, r5, r3, f0, f1, 0, 0, f2, f3);
        t4 = (u32)sub_2A4FF0(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        return ((t3 != 0) ? 0 : ((t3 == 0) ? 1 : r4));
    }
    t5 = (u32)sub_2A4FF0(fr + 0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return 0;
}

// 0x298960: machine-generated draft
// not decompiled yet: sub_2991AC
GFUNC(0x298960, u32, sub_298960, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_298998{}, cnd_298a10{}, cnd_298a64{};
    const Frame fr(56);   // 56 bytes of locals
    *G<u32>(fr + 24) = r0;
    *G<u32>(fr + 28) = r1;
    *G<u32>(fr + 32) = r2;
    t1 = *G<u32>(fr + 0x1c);
    t2 = *G<u32>(fr + 0x20);
    *G<u32>(fr + 8) = t1;
    *G<u32>(fr + 0xc) = t2;
    t3 = *G<u32>(r0 + 0x48);
    t4 = *G<u32>(t3 + 4);
    r3 = t3;
    r1 = r0 + 0x38;
    r2 = t4;
    r6 = fr + 8;
    r4 = fr + 0x10;
    r12 = 1;
    r7 = t3;
    r0 = t1;
    if (t4 != 0) {
    L_298998:
        t5 = *G<u32>(r2 + 0x10);
        if (r0 < t5) { t6 = *G<u32>(r2 + 8); }
        if (r0 >= t5) { t7 = *G<u32>(r2 + 0xc); }
        cnd_298998 = ((r0 >= t5) ? t7 : ((r0 < t5) ? t6 : r2)) != 0;
        r12 = ((r0 >= t5) ? 0 : ((r0 < t5) ? 1 : t5));
        r3 = r2;
        r2 = ((r0 >= t5) ? t7 : ((r0 < t5) ? t6 : r2));
        if (cnd_298998) goto L_298998;
    }
    t8 = *G<u8>(r1 + 0x18);
    r0 = t8;
    r5 = 1;
    if (t8 == 0) goto L_2989ec;
L_2989cc:
    *G<u32>(fr + 0) = r6;
    t9 = (u32)sub_2991AC(fr + 4, r1, r2, r3, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    t10 = *G<u32>(fr + 4);
    *G<u32>(fr + 0x10) = t10;
    *G<u8>(r4 + 4) = r5;
    return t10;
L_2989ec:
    r0 = r3;
    if (r12 != 0) {
        t11 = *G<u32>(r7 + 8);
        r12 = t11;
        if (r0 == t11) goto L_2989cc;
        t12 = *G<u8>(r0);
        r12 = t12;
        if (t12 == 0) {
            t14 = *G<u32>(*G<u32>(r0 + 4) + 4);
            if (t14 == r0) { t15 = *G<u32>(r3 + 0xc); }
            cnd_298a10 = t14 == r0;
            r12 = t14;
            r0 = ((t14 == r0) ? t15 : r0);
            if (cnd_298a10) goto L_298a78;
        }
        t16 = *G<u32>(r0 + 8);
        r12 = t16;
        if (t16 != 0) {
            t17 = *G<u32>(r12 + 0xc);
            r0 = t17;
            if (t17 != 0) {
            L_298a3c:
                t18 = *G<u32>(r0 + 0xc);
                r12 = r0;
                r0 = t18;
                if (t18 != 0) goto L_298a3c;
            }
            r0 = r12;
        } else {
            t19 = *G<u32>(r3 + 4);
            t20 = *G<u32>(t19 + 8);
            r0 = t19;
            r7 = t20;
            if (r3 == t20) {
            L_298a64:
                t21 = *G<u32>(r0 + 4);
                t22 = *G<u32>(t21 + 8);
                cnd_298a64 = r0 == t22;
                r12 = r0;
                r7 = t22;
                r0 = t21;
                if (cnd_298a64) goto L_298a64;
            }
        }
    }
L_298a78:
    t23 = *G<u32>(fr + 8);
    t24 = *G<u32>(r0 + 0x10);
    r7 = t23;
    r12 = t24;
    if (t24 < t23) goto L_2989cc;
    *G<u32>(fr + 0x10) = r0;
    *G<u8>(r4 + 4) = 0;
    return r0;
}

// 0x298a9c: machine-generated draft
// not decompiled yet: sub_2A759C, sub_2FF2DC, sub_2FF77C, sub_316FE0, sub_3C32EC

// 0x298b58: machine-generated draft
// not decompiled yet: sub_100148, sub_2A74C8, sub_2A759C, sub_305CD0

// 0x298c68: machine-generated draft
// not decompiled yet: sub_29A2B0, sub_29D764, sub_2A3E1C, sub_2A5484, sub_2A5628, sub_301278
GFUNC(0x298c68, u32, sub_298C68, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t2{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r0 + 0x64);
    t2 = *G<u32>(0x5d4c54);
    if (t2 != 0) { t3 = *G<u32>(t2 + 0xc); }
    t5 = (u32)sub_2A5628(*G<u32>(((t2 != 0) ? t3 : t2) + 0xc), t1);
    r5 = r0;
    r4 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t5;
    r0 = t5;
    r1 = t1;
    if (t5 != 0) {
        t6 = (u32)sub_301278(r4);
        t7 = *G<u32>(r4);
        t8 = *G<u32>(r4 + 4);
        t9 = *G<u32>(r4 + 8);
        r0 = r6;
        r14 = 0;
        r1 = t7;
        r2 = t8;
        r3 = t9;
        if (t6 != 0) {
            t10 = (u32)sub_29A2B0(r0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
            r0 = t10;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_298cd8;
        }
        t11 = (u32)sub_29D764(r0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
        r0 = t11;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t12 = (u32)sub_2A5484(r5 + 0x90, 4, 0, r3, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r0 = t12;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_298cd8:
    return sub_2A3E1C(r5, 0, 0, r3, f0, f1, 0, 0, f2, f3);
}

// 0x298ce8: machine-generated draft
GFUNC(0x298ce8, u32, sub_298CE8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(r1);
    *G<u32>(r0 + 8) = 0x75;
    *G<u32>(r0 + 4) = 0x298d18;
    *G<u32>(r0) = ((t1 == 0) ? 0x80010001 : ((t1 != 0) ? 0x10001 : r3));
    return r0;
}

// 0x298d30: machine-generated draft
GFUNC(0x298d30, u32, sub_298D30, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0x4cf4b0;
    return r0;
}

// 0x298d40: machine-generated draft
EXTRA_RESULTS(0x298d40, 2)
GFUNC(0x298d40, u32, sub_298D40, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t4{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r0 + 0x2c);
    t2 = *G<u32>(t1);
    r5 = r0;
    r6 = 0;
    r4 = t2;
    r0 = t1;
L_298d54:
    t3 = *G<u32>(r5 + 0x2c);
    r0 = t3;
    if (r4 != t3) {
        t4 = *G<u32>(r4 + 8);
        t7 = vcall(t4, 14, *G<u32>(*G<u32>(t4) + 0x38), r2, r3);
        t8 = *G<u32>(r4);
        r0 = t7;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t8;
        r6 = r6 | t7;
        goto L_298d54;
    }
    t9 = *G<u32>(r5 + 0x14);
    r1 = 2;
    r4 = 1;
    r5 = 0x80;
    r0 = 0x100;
    r12 = 0x40;
    r3 = 4;
    r2 = 0x10;
    if (t9 == 0) goto L_298de4;
    if (!(((r6 & 0x80) != 0) || ((r6 & 0x100) != 0))) {
        if (!((r6 == 1) || (r6 == 0x40))) {
            r0 = (((r6 & 0xfffffff3) == 0) ? 8 : (r6 & 0xfffffff3));
            if ((r6 & 0xfffffff3) == 0) goto L_298de0;
            r0 = r6 & 0xfffffff0;
            if ((r6 & 0xfffffff0) != 0) {
                r0 = (((r6 & 0xffffff83) == 0) ? 0x20 : (r6 & 0xffffff83));
                if ((r6 & 0xffffff83) == 0) goto L_298de0;
            }
        }
    }
    r0 = 0x100;
L_298de0:
    return (xr.r1 = r1, r0);
L_298de4:
    t10 = (((r6 & 0x80) != 0) ? (((r6 & 0x80) == 0) ? (r6 & 0x100) : r5) : r0);
    t11 = ((r6 & 0x80) != 0) || ((((r6 & 0x80) == 0) ? (r6 & 0x100) : r5) != 0);
    r5 = (((r6 & 0x80) == 0) ? (r6 & 0x100) : r5);
    r0 = t10;
    if (t11 != 0) goto L_298de0;
    r0 = ((r6 == 1) ? r4 : r0);
    if (r6 == 1) goto L_298de0;
    r0 = ((r6 == 0x40) ? r12 : r0);
    if (r6 == 0x40) goto L_298de0;
    r12 = r6 & 0xfffffff3;
    r0 = (((r6 & 0xfffffff3) == 0) ? r3 : r0);
    if ((r6 & 0xfffffff3) == 0) goto L_298de0;
    r3 = r6 & 0xfffffff0;
    r0 = (((r6 & 0xfffffff0) == 0) ? r1 : r0);
    if ((r6 & 0xfffffff0) == 0) goto L_298de0;
    return (xr.r1 = r6 & 0xffffff83, (((r6 & 0xffffff83) == 0) ? r2 : r0));
}

// 0x298e34: machine-generated draft
// not decompiled yet: sub_39069C
EXTRA_RESULTS(0x298e34, 2)
GFUNC(0x298e34, u32, sub_298E34, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{}, r14{};
    u32 t1{}, t2{}, t3{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = *G<u8>(0x5ab6bc);
    r12 = r1;
    r4 = r2;
    r0 = ((t1 == 0) ? 0xc8a073f8 : r0);
    r1 = 0x5ab6bc;
    r2 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r1 + 4);
        *G<u32>(fr + 0) = r3;
        *G<u32>(fr + 4) = t2;
        t3 = (u32)sub_39069C(fr + 4, r0, r12, r4, 0.0f, 0.0f, *G<u32>(fr + 0));
        r1 = t3 >> 0x1f;
        r3 = 0;
        r2 = 0;
        r0 = (((t3 >> 0x1f) == 0) ? 0 : t3);
        r14 = 0;
    }
    return (xr.r1 = r1, r0);
}

// 0x298e90: machine-generated draft
GFUNC(0x298e90, u32, sub_298E90, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    bool cnd_298e90{}, cnd_298ea0{}, cnd_298ee8{}, cnd_298f04{}, cnd_298f18{}, cnd_298f28{};
    u32 fl_298ec8a{}, fl_298ec8b{}, fl_298edca{}, fl_298edcb{};
    cnd_298e90 = (s32)(r0 & 0x80000000) >= (s32)0;
    r1 = r0 & 0x80000000;
    r0 = (((s32)(r0 & 0x80000000) >= (s32)0) ? 0 : r0);
    if (!(cnd_298e90)) {
        cnd_298ea0 = ((r0 & 0x3fc00) >> 0xa) == 1;
        r1 = (r0 & 0x3fc00) >> 0xa;
        r0 = (r0 << 0x16) >> 0x16;
        if (!(cnd_298ea0)) {
            if (r1 == 6) {
                if (r0 == 0x1a) goto L_298f80;
            }
        }
        fl_298ec8a = r0;
        fl_298ec8b = 0x3f1;
        r2 = 0x3f1;
        r1 = r0 - 0x3f1;
        if (r0 == 0x3f1) goto L_298f90;
        if ((s32)fl_298ec8a <= (s32)fl_298ec8b) {
            fl_298edca = r0;
            fl_298edcb = 0x3ec;
            if (r0 == 0x3ec) goto L_298f90;
            if ((s32)fl_298edca <= (s32)fl_298edcb) {
                cnd_298ee8 = r0 == 7;
                r0 = ((r0 == 7) ? 0xfffffff8 : r0);
                if (cnd_298ee8) goto L_298f74;
                if (r0 == 8) goto L_298f70;
                if (r0 == 0x3e8) goto L_298f90;
                cnd_298f04 = (r0 - 0x300) == 0xea;
                r0 = (((r0 - 0x300) == 0xea) ? 0xfffffffe : (r0 - 0x3ea));
                if (cnd_298f04) goto L_298f74;
                goto L_298f90;
            }
            cnd_298f18 = ((r0 - 0x300) == 0xed) || ((r0 - 0x3ed) == 1);
            r0 = r0 - 0x3ed;
            if (cnd_298f18) goto L_298f90;
            cnd_298f28 = r0 == 2;
            r0 = ((r0 == 2) ? 0xffffffd5 : r0);
            if (cnd_298f28) goto L_298f74;
            if (r0 == 3) goto L_298f70;
            goto L_298f90;
        }
        switch (r1) {
            case 0: goto L_298f90;
            case 1: goto L_298f90;
            case 2: goto L_298f78;
            case 3: goto L_298f90;
            case 4: goto L_298f90;
            case 5: goto L_298f90;
            case 6: goto L_298f90;
            case 7: goto L_298f80;
            case 8: goto L_298f88;
        }
        goto L_298f90;
    L_298f70:
        r0 = 0xfffffff6;
    }
L_298f74:
    return r0;
L_298f78:
    return 0xffffffcf;
L_298f80:
    return 0xffffffd9;
L_298f88:
    return 0xfffffff9;
L_298f90:
    return 0xffffffe4;
}

// 0x298f78: machine-generated draft
GFUNC(0x298f78, u32, sub_298F78, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0xffffffcf;
}

// 0x298f80: machine-generated draft
GFUNC(0x298f80, u32, sub_298F80, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0xffffffd9;
}

// 0x298f88: machine-generated draft
GFUNC(0x298f88, u32, sub_298F88, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0xfffffff9;
}

// 0x298f90: machine-generated draft
GFUNC(0x298f90, u32, sub_298F90, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0xffffffe4;
}

// 0x298f9c: machine-generated draft
// not decompiled yet: sub_299130, sub_29A10C, sub_2A51B4, sub_2A6F4C, sub_2A74F4, sub_2A79F0, sub_2FF77C
GFUNC(0x298f9c, u32, sub_298F9C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t26{}, t27{}, t28{}, t3{}, t31{}, t32{}, t33{}, t34{}, t36{}, t37{}, t38{}, t4{}, t5{}, t6{}, t8{}, t9{};
    bool cnd_298fc8{}, cnd_2990dc{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)sub_299130(r0, r1 + 4, 0, r3, f0, f1);
    t2 = *G<u32>(r1 + 0x7c);
    t3 = *G<u32>(t2);
    r9 = r1;
    r10 = r0;
    r2 = t2;
    r3 = 0;
    r14 = 0;
    r4 = r1 + 0x6c;
    r1 = 0;
    r0 = t3;
    if (t3 != t2) {
    L_298fc8:
        t4 = *G<u32>(r4 + 0x10);
        cnd_298fc8 = r0 == t4;
        r3 = t4;
        r1 = r0;
        r0 = ((r0 == t4) ? t4 : r0);
        if (!(cnd_298fc8)) {
            t5 = *G<u32>(r1);
            t6 = *G<u32>(r1 + 4);
            *G<u32>(t6) = *G<u32>(r1);
            t8 = *G<u32>(r1);
            t9 = *G<u32>(r1 + 4);
            *G<u32>(t8 + 4) = t9;
            *G<u32>(r4 + 0x14) = *G<u32>(r4 + 0x14) - 1;
            t11 = *G<u32>(r4 + 4);
            *G<u32>(r1) = t11;
            *G<u32>(r4 + 4) = r1;
            r0 = t5;
            r3 = t11;
            r12 = t9;
        }
        if (r0 != r2) goto L_298fc8;
    }
    *G<u32>(fr + 0) = 0;
    t12 = (u32)sub_2A79F0(r10, fr + 0, 4, 0, f0, f1, 0, 0, f2, f3);
    t13 = *G<u32>(fr + 0);
    r0 = t13;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    r6 = 0;
    if (t13 > 0) {
    L_299038:
        t14 = (u32)sub_2A79F0(r10, fr + 4, 1, 0, f0, f1, 0, 0, f2, f3);
        t15 = *G<u32>(r4 + 4);
        t16 = *G<u32>(r4 + 0x10);
        if (t15 != 0) { t17 = *G<u32>(t15); }
        if (t15 != 0) { *G<u32>(r4 + 4) = t17; }
        r2 = t17;
        r1 = 0;
        r0 = t15;
        r3 = 0;
        r14 = 0;
        r5 = t16;
        if (t15 == 0) {
            t18 = *G<u32>(r4 + 8);
            t19 = *G<u32>(r4 + 0xc);
            r0 = t18;
            r1 = t19;
            if (t18 == t19) {
                t20 = *G<u32>(r4);
                r0 = t20;
                r7 = ((t20 == 0) ? 0x20 : r7);
                if (t20 != 0) {
                    t21 = *G<u32>(r0 + 4);
                    t22 = (((t21 + 0x20) > ((t21 + (t21 >> 1)) + (t21 >> 3))) ? (t21 + 0x20) : ((t21 + (t21 >> 1)) + (t21 >> 3)));
                    r0 = t21 + 0x20;
                    r1 = t21 + (t21 >> 1);
                    r7 = t22;
                }
                t23 = (u32)sub_2FF77C(0xc, 0, r2, r3, f0, f1, 0, 0, f2, f3);
                t24 = (u32)sub_2FF77C((r7 + (r7 << 1)) << 2, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                *G<u32>(t23 + 8) = t24;
                *G<u32>(t23) = *G<u32>(r4);
                *G<u32>(t23 + 4) = r7;
                *G<u32>(r4) = t23;
                t26 = *G<u32>(t23 + 8);
                *G<u32>(r4 + 8) = t26;
                *G<u32>(r4 + 0xc) = t26 + ((r7 + (r7 << 1)) << 2);
                r0 = t26;
                r1 = r7 + (r7 << 1);
                r2 = t26 + ((r7 + (r7 << 1)) << 2);
                r3 = 0;
                r14 = 0;
                r8 = t23;
            }
            t27 = *G<u32>(r4 + 8);
            *G<u32>(r4 + 8) = t27 + 0xc;
            r0 = t27;
            r2 = t27 + 0xc;
        }
        if ((r0 + 8) != 0) { t28 = *G<u8>(fr + 4); }
        if ((r0 + 8) != 0) { *G<u8>(r0 + 8) = (((r0 + 8) != 0) ? t28 : r2); }
        *G<u32>(r0) = r5;
        *G<u32>(r0 + 4) = *G<u32>(r5 + 4);
        *G<u32>(*G<u32>(r5 + 4)) = r0;
        *G<u32>(r5 + 4) = r0;
        t31 = *G<u32>(r4 + 0x14);
        *G<u32>(r4 + 0x14) = t31 + 1;
        t32 = *G<u32>(fr + 0);
        cnd_2990dc = (r6 + 1) < t32;
        r1 = t31 + 1;
        r2 = (((r0 + 8) != 0) ? t28 : r2);
        r6 = r6 + 1;
        r0 = t32;
        if (cnd_2990dc) goto L_299038;
    }
    t33 = (u32)sub_2A51B4(fr + 0x10, r9 + 0x84, 0, r3, f0, f1);
    t34 = (u32)sub_29A10C(r10, fr + 0x10, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r1 = 0;
    r0 = t34;
    r5 = r10;
    r4 = r9 + 0x84;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t34 != 0) {
        t36 = (u32)sub_2A6F4C(r4, *G<u32>(fr + 0x14), r2, r3, f0, f1, 0, 0, f2, f3);
        t37 = (u32)sub_2A74F4(fr + 0x10, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        return 1;
    }
    t38 = (u32)sub_2A74F4(fr + 0x10, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return 0;
}

// 0x299130: machine-generated draft
// not decompiled yet: sub_29A10C, sub_2A51B4, sub_2A6F4C, sub_2A74F4
GFUNC(0x299130, u32, sub_299130, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t2{}, t4{}, t5{}, t6{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = (u32)sub_2A51B4(fr + 0, r1, 0, r3, f0, f1);
    t2 = (u32)sub_29A10C(r0, fr + 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r5 = r0;
    r4 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t2;
    r1 = 0;
    if (t2 != 0) {
        t4 = (u32)sub_2A6F4C(r4, *G<u32>(fr + 4), r2, r3, f0, f1, 0, 0, f2, f3);
        t5 = (u32)sub_2A74F4(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        return 1;
    }
    t6 = (u32)sub_2A74F4(fr + 0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return 0;
}

// 0x299190: machine-generated draft
// not decompiled yet: sub_347224
GFUNC(0x299190, u32, sub_299190, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_347224(r0, r1, 0, r3);
    *G<u32>(t1) = 0x4ce52c;
    return t1;
}

// 0x2991ac: machine-generated draft
// not decompiled yet: sub_2FF77C
GFUNC(0x2991ac, u32, sub_2991AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t12{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t3{}, t30{}, t32{}, t33{}, t34{}, t35{}, t4{}, t40{}, t41{}, t43{}, t45{}, t46{}, t47{}, t48{}, t5{}, t50{}, t52{}, t53{}, t54{}, t56{}, t58{}, t59{}, t6{}, t60{}, t61{}, t66{}, t67{}, t69{}, t7{}, t71{}, t72{}, t73{}, t74{}, t76{}, t77{}, t78{}, t8{}, t80{}, t9{};
    bool cnd_299338{}, cnd_299440{};
    const Frame fr(44, 4);   // 40 bytes of locals, 1 stack arguments
    *G<u32>(fr + 40) = a4;
    t1 = *G<u32>(r1 + 4);
    t2 = *G<u32>(fr + 0x28);
    if (t1 != 0) { t3 = *G<u32>(t1 + 0xc); }
    if (t1 != 0) { *G<u32>(r1 + 4) = ((t1 != 0) ? t3 : r0); }
    r4 = r1;
    r5 = r3;
    r10 = r2;
    r9 = r0;
    r8 = t2;
    r11 = 0;
    r2 = t1;
    r0 = ((t1 != 0) ? t3 : r0);
    if (t1 == 0) {
        t4 = *G<u32>(r4 + 0xc);
        t5 = *G<u32>(r4 + 8);
        if (t5 != t4) { *G<u32>(r4 + 8) = ((t5 != t4) ? (t5 + 0x18) : t4); }
        r0 = ((t5 != t4) ? (t5 + 0x18) : t4);
        r2 = t5;
        if (t5 == t4) {
            t6 = *G<u32>(r4);
            r0 = t6;
            r6 = ((t6 == 0) ? 0x20 : r6);
            if (t6 != 0) {
                t7 = *G<u32>(r0 + 4);
                t8 = (((t7 + 0x20) > ((t7 + (t7 >> 1)) + (t7 >> 3))) ? (t7 + 0x20) : ((t7 + (t7 >> 1)) + (t7 >> 3)));
                r0 = t7 + 0x20;
                r1 = t7 + (t7 >> 1);
                r6 = t8;
            }
            t9 = (u32)sub_2FF77C(0xc, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t10 = (u32)sub_2FF77C((r6 + (r6 << 1)) << 3, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            *G<u32>(t9 + 8) = t10;
            *G<u32>(t9) = *G<u32>(r4);
            *G<u32>(t9 + 4) = r6;
            *G<u32>(r4) = t9;
            t12 = *G<u32>(t9 + 8);
            *G<u32>(r4 + 0xc) = t12 + ((r6 + (r6 << 1)) << 3);
            *G<u32>(r4 + 8) = t12 + 0x18;
            r0 = t12 + 0x18;
            r1 = r6 + (r6 << 1);
            r2 = t12;
            r3 = 0;
            r14 = 0;
            r7 = t9;
        }
    }
    *G<u32>(r2 + 4) = r11;
    *G<u32>(r2 + 8) = r11;
    *G<u32>(r2 + 0xc) = r11;
    *G<u8>(r2) = r11;
    r0 = r2 + 0x10;
    if ((r2 + 0x10) != 0) {
        *G<u32>(r0) = *G<u32>(r8);
        t14 = *G<u32>(r8 + 4);
        *G<u32>(r0 + 4) = t14;
        r1 = t14;
    }
    t15 = *G<u32>(r4 + 0x10);
    t16 = *G<u32>(r4 + 0x14);
    *G<u32>(r4 + 0x14) = t16 + 1;
    r0 = t15;
    r1 = t16 + 1;
    if (t15 != r5) {
        if (r10 == 0) {
            t17 = *G<u32>(r8);
            t18 = *G<u32>(r5 + 0x10);
            r0 = t17;
            r1 = t18;
            if (t18 <= t17) goto L_2992e0;
        }
    }
    *G<u32>(r5 + 8) = r2;
    t19 = *G<u32>(r4 + 0x10);
    r0 = t19;
    if (t19 == r5) {
        *G<u32>(r0 + 4) = r2;
        t20 = *G<u32>(r4 + 0x10);
        *G<u32>(t20 + 0xc) = r2;
        r0 = t20;
        goto L_2992f4;
    }
    t21 = *G<u32>(r0 + 8);
    if (t21 == r5) { *G<u32>(r0 + 8) = r2; }
    r1 = t21;
    goto L_2992f4;
L_2992e0:
    *G<u32>(r5 + 0xc) = r2;
    t22 = *G<u32>(r4 + 0x10);
    t23 = *G<u32>(t22 + 0xc);
    if (t23 == r5) { *G<u32>(t22 + 0xc) = r2; }
    r0 = t22;
    r1 = t23;
L_2992f4:
    *G<u32>(r2 + 4) = r5;
    r0 = r2;
    r12 = 1;
    goto L_299504;
L_299304:
    t24 = *G<u32>(r1 + 4);
    t25 = *G<u32>(t24 + 8);
    r5 = t24;
    r3 = t25;
    if (r1 != t25) goto L_299420;
    t26 = *G<u32>(r5 + 0xc);
    r3 = t26;
    if (t26 != 0) {
        t27 = *G<u8>(r3);
        r14 = t27;
        if (t27 == 0) goto L_299400;
    }
    t28 = *G<u32>(r1 + 0xc);
    r3 = t28;
    if (t28 == r0) {
        *G<u32>(r1 + 0xc) = *G<u32>(r3 + 8);
        t30 = *G<u32>(r3 + 8);
        if (t30 != 0) { *G<u32>(t30 + 4) = r1; }
        *G<u32>(r3 + 4) = *G<u32>(r1 + 4);
        t32 = *G<u32>(r4 + 0x10);
        t33 = *G<u32>(t32 + 4);
        if (t33 == r1) { *G<u32>(t32 + 4) = r3; }
        cnd_299338 = t33 == r1;
        r0 = r1;
        r14 = r1;
        r5 = t33;
        r1 = t32;
        if (!(cnd_299338)) {
            t34 = *G<u32>(r14 + 4);
            t35 = *G<u32>(t34 + 8);
            if (t35 == r0) { *G<u32>(t34 + 8) = r3; }
            if (t35 != r0) { *G<u32>(t34 + 0xc) = r3; }
            r1 = t34;
            r14 = r0;
            r5 = t35;
        }
        *G<u32>(r3 + 8) = r14;
        *G<u32>(r0 + 4) = r3;
    }
    *G<u8>(*G<u32>(r0 + 4)) = r12;
    *G<u8>(*G<u32>(*G<u32>(r0 + 4) + 4)) = r11;
    t40 = *G<u32>(*G<u32>(r0 + 4) + 4);
    t41 = *G<u32>(t40 + 8);
    *G<u32>(t40 + 8) = *G<u32>(t41 + 0xc);
    t43 = *G<u32>(t41 + 0xc);
    if (t43 != 0) { *G<u32>(t43 + 4) = t40; }
    *G<u32>(t41 + 4) = *G<u32>(t40 + 4);
    t45 = *G<u32>(r4 + 0x10);
    t46 = *G<u32>(t45 + 4);
    if (t46 == t40) { *G<u32>(t45 + 4) = t41; }
    r1 = t41;
    r3 = t40;
    r14 = t46;
    r5 = t45;
    if (t46 != t40) {
        t47 = *G<u32>(r3 + 4);
        t48 = *G<u32>(t47 + 0xc);
        if (t48 == r3) { *G<u32>(t47 + 0xc) = r1; }
        if (t48 != r3) { *G<u32>(t47 + 8) = r1; }
        r5 = t47;
        r14 = t48;
    }
    *G<u32>(r1 + 0xc) = r3;
    *G<u32>(r3 + 4) = r1;
    goto L_299504;
L_299400:
    *G<u8>(r1) = r12;
    *G<u8>(r3) = r12;
    t50 = *G<u32>(*G<u32>(r0 + 4) + 4);
    *G<u8>(t50) = r11;
    t52 = *G<u32>(*G<u32>(r0 + 4) + 4);
    r1 = t50;
    r0 = t52;
    goto L_299504;
L_299420:
    if (r3 != 0) {
        t53 = *G<u8>(r3);
        r14 = t53;
        if (t53 == 0) goto L_299400;
    }
    t54 = *G<u32>(r1 + 8);
    r3 = t54;
    if (t54 == r0) {
        *G<u32>(r1 + 8) = *G<u32>(r3 + 0xc);
        t56 = *G<u32>(r3 + 0xc);
        if (t56 != 0) { *G<u32>(t56 + 4) = r1; }
        *G<u32>(r3 + 4) = *G<u32>(r1 + 4);
        t58 = *G<u32>(r4 + 0x10);
        t59 = *G<u32>(t58 + 4);
        if (t59 == r1) { *G<u32>(t58 + 4) = r3; }
        cnd_299440 = t59 == r1;
        r0 = r1;
        r14 = r1;
        r5 = t59;
        r1 = t58;
        if (!(cnd_299440)) {
            t60 = *G<u32>(r14 + 4);
            t61 = *G<u32>(t60 + 0xc);
            if (t61 == r0) { *G<u32>(t60 + 0xc) = r3; }
            if (t61 != r0) { *G<u32>(t60 + 8) = r3; }
            r1 = t60;
            r14 = r0;
            r5 = t61;
        }
        *G<u32>(r3 + 0xc) = r14;
        *G<u32>(r0 + 4) = r3;
    }
    *G<u8>(*G<u32>(r0 + 4)) = r12;
    *G<u8>(*G<u32>(*G<u32>(r0 + 4) + 4)) = r11;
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
    r3 = t67;
    r14 = t72;
    r5 = t71;
    if (t72 != t66) {
        t73 = *G<u32>(r1 + 4);
        t74 = *G<u32>(t73 + 8);
        if (t74 == r1) { *G<u32>(t73 + 8) = r3; }
        if (t74 != r1) { *G<u32>(t73 + 0xc) = r3; }
        r5 = t73;
        r14 = t74;
    }
    *G<u32>(r3 + 8) = r1;
    *G<u32>(r1 + 4) = r3;
L_299504:
    t76 = *G<u32>(*G<u32>(r4 + 0x10) + 4);
    r1 = t76;
    if (t76 != r0) {
        t77 = *G<u32>(r0 + 4);
        t78 = *G<u8>(t77);
        r1 = t77;
        r3 = t78;
        if (t78 == 0) goto L_299304;
    }
    t80 = *G<u32>(*G<u32>(r4 + 0x10) + 4);
    *G<u8>(t80) = r12;
    *G<u32>(r9) = r2;
    return t80;
}

// 0x299538: machine-generated draft
// not decompiled yet: sub_31C0B4, sub_3204C0
GFUNC(0x299538, u32, sub_299538, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t3{};
    const Frame fr(8);   // 8 bytes of locals
    t2 = (u32)sub_31C0B4(fr + 0, *G<u32>(0x4b6c7c));
    if ((t2 >> 0x1f) != 0) { t3 = (u32)sub_3204C0(t2, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    return *G<u32>(fr + 0);
}

// 0x29953c: machine-generated draft
// not decompiled yet: sub_31C0B4, sub_3204C0
GFUNC(0x29953c, u32, sub_29953C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t3{};
    const Frame fr(8);   // 8 bytes of locals
    t2 = (u32)sub_31C0B4(fr + 0, *G<u32>(0x4b6c7c));
    if ((t2 >> 0x1f) != 0) { t3 = (u32)sub_3204C0(t2, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    return *G<u32>(fr + 0);
}

// 0x299564: machine-generated draft
// not decompiled yet: sub_2A213C, sub_2A215C, sub_2A74F4, sub_2A754C
GFUNC(0x299564, u32, sub_299564, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t2{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0 + 0x14);
    t2 = *G<u32>(t1);
    r5 = r0;
    r7 = r1;
    r4 = t2;
    r0 = t1;
L_29957c:
    t3 = *G<u32>(r5 + 0x14);
    r0 = t3;
    if (r4 != t3) {
        t4 = (u32)sub_2A215C(fr + 8, r4 + 0xc, 0, r3, f0, f1, 0, 0, f2, f3);
        t5 = (u32)sub_2A215C(fr + 0, r7, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t6 = *G<u32>(fr + 0xc);
        t8 = (u32)sub_2A754C(t6, *G<u32>(fr + 4), 0, 0);
        r1 = 0;
        r0 = t8;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t8 != 0) {
            t9 = (u32)sub_2A213C(r4 + 0xc, 0, r2, 0, f0, f1, 0, 0, f2, f3);
            t10 = (u32)sub_2A213C(r7, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            r0 = t10;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r6 = ((t9 == t10) ? 1 : t9);
            if (t9 == t10) goto L_2995dc;
        }
        r6 = 0;
    L_2995dc:
        t11 = (u32)sub_2A74F4(fr + 0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        t12 = (u32)sub_2A74F4(fr + 8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        if (r6 == 0) { t13 = *G<u32>(r4); }
        r0 = t12;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = ((r6 == 0) ? t13 : r4);
        if (r6 == 0) goto L_29957c;
        return r4 + 8;
    }
    return 0;
}

// 0x299614: machine-generated draft
// not decompiled yet: sub_2A546C, sub_2FF77C
GFUNC(0x299614, u32, sub_299614, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    u32 t1{}, t10{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_299670{};
    t1 = (u32)sub_2A546C(r0);
    *G<u32>(t1) = 0x4cf974;
    *G<u32>(t1 + 8) = 0;
    *G<u32>(t1 + 0xc) = 0;
    *G<u32>(t1 + 0x10) = 0;
    t2 = *G<u32>(r1 + 0xc);
    t3 = *G<u32>(r1 + 8);
    t4 = (u32)sub_2FF77C((((t2 - t3) >= 0x20) ? (t2 - t3) : 0x20), 0, 0, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(t1 + 8) = t4;
    t5 = *G<u32>(r1 + 8);
    t6 = *G<u32>(r1 + 0xc);
    r5 = r1;
    r2 = t6;
    r14 = 0;
    r0 = t4;
    r6 = (((t2 - t3) >= 0x20) ? (t2 - t3) : 0x20);
    r4 = t1 + 8;
    r3 = 0;
    r1 = t5;
    if (t5 != t6) {
    L_299670:
        if (r0 != 0) { t7 = *G<u8>(r1); }
        if (r0 != 0) { *G<u8>(r0) = ((r0 != 0) ? t7 : r12); }
        cnd_299670 = (r1 + 1) != r2;
        r12 = ((r0 != 0) ? t7 : r12);
        r1 = r1 + 1;
        r0 = r0 + 1;
        if (cnd_299670) goto L_299670;
    }
    t8 = *G<u32>(r5 + 8);
    t9 = *G<u32>(r5 + 0xc);
    t10 = *G<u32>(r4);
    *G<u32>(r4 + 8) = t10 + r6;
    *G<u32>(r4 + 4) = (t9 - t8) + t10;
    return r4 - 8;
}

// 0x2996b8: machine-generated draft
// not decompiled yet: sub_355294
GFUNC(0x2996b8, u32, sub_2996B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t4{};
    float t5{}, t6{}, t7{}, t8{};
    t1 = *G<u32>(r0 + 0x228);
    *G<u32>(r0) = 0x4ce170;
    r4 = r0;
    r1 = 0x4ce170;
    r0 = t1;
    if (t1 != 0) {
        t4 = vcallx(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3, f0, f1, 0, 0, f2, f3);
        t8 = xr.s3;
        t7 = xr.s2;
        t6 = xr.s1;
        t5 = xr.s0;
        r1 = 0;
        r0 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t5;
        f1 = t6;
        f2 = t7;
        f3 = t8;
    }
    return sub_355294(r4, 0, r2, r3, f0, f1, 0, 0, f2, f3);
}

// 0x2996f0: machine-generated draft
// not decompiled yet: sub_35DDB8
GFUNC(0x2996f0, u32, sub_2996F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_35DDB8(r0, 8, 0x40);
    *G<u32>(t1) = 0x4cde40;
    return t1;
}

// 0x299710: machine-generated draft
// not decompiled yet: sub_2A4D38, sub_2FF77C
GFUNC(0x299710, u32, sub_299710, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t21{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u32>(r0 + 0x10);
    if (t1 != 0) { t3 = *G<u32>(t1); }
    if (t1 != 0) { *G<u32>(r0 + 4) = ((t1 != 0) ? t3 : (r0 + 4)); }
    r4 = r0;
    r8 = r1;
    r5 = t1;
    r7 = t2;
    r0 = ((t1 != 0) ? t3 : (r0 + 4));
    if (t1 == 0) {
        t4 = *G<u32>(r4 + 8);
        t5 = *G<u32>(r4 + 0xc);
        r0 = t4;
        r1 = t5;
        if (t4 == t5) {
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
            t10 = (u32)sub_2FF77C(((r5 << 3) - r5) << 3, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            *G<u32>(t9 + 8) = t10;
            *G<u32>(t9) = *G<u32>(r4);
            *G<u32>(t9 + 4) = r5;
            *G<u32>(r4) = t9;
            t12 = *G<u32>(t9 + 8);
            *G<u32>(r4 + 8) = t12;
            *G<u32>(r4 + 0xc) = t12 + (((r5 << 3) - r5) << 3);
            r0 = t12;
            r1 = t12 + (((r5 << 3) - r5) << 3);
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r6 = t9;
        }
        t13 = *G<u32>(r4 + 8);
        *G<u32>(r4 + 8) = t13 + 0x38;
        r5 = t13;
        r0 = t13 + 0x38;
    }
    r0 = r5 + 8;
    if ((r5 + 8) != 0) {
        t14 = (u32)sub_2A4D38(r0, r8);
        t15 = *G<u32>(r8 + 0x20);
        t16 = *G<u32>(r8 + 0x24);
        t17 = *G<u32>(r8 + 0x28);
        t18 = *G<u32>(r8 + 0x2c);
        *G<u32>(t14 + 0x20) = t15;
        *G<u32>(t14 + 0x24) = t16;
        *G<u32>(t14 + 0x28) = t17;
        *G<u32>(t14 + 0x2c) = t18;
        r1 = t15;
        r2 = t16;
        r14 = 0;
        r0 = t14 + 0x20;
        r8 = r8 + 0x20;
        r3 = t17;
        r12 = t18;
    }
    *G<u32>(r5) = r7;
    *G<u32>(r5 + 4) = *G<u32>(r7 + 4);
    *G<u32>(*G<u32>(r7 + 4)) = r5;
    *G<u32>(r7 + 4) = r5;
    t21 = *G<u32>(r4 + 0x14);
    *G<u32>(r4 + 0x14) = t21 + 1;
    return t21 + 1;
}

// 0x2997f4: machine-generated draft
GFUNC(0x2997f4, u32, sub_2997F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = rev32(*G<u32>(r0));
    *G<u32>(r0 + 4) = rev32(*G<u32>(r0 + 4));
    *G<u32>(r0 + 8) = rev32(*G<u32>(r0 + 8));
    *G<u32>(r0 + 0xc) = rev32(*G<u32>(r0 + 0xc));
    return r0;
}

// 0x299828: machine-generated draft
// not decompiled yet: sub_2A70BC
GFUNC(0x299828, u32, sub_299828, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t3{};
    *G<u32>(r0) = 0x4ce0bc;
    t1 = (u32)sub_2A70BC(r0 + 4, r1 + 0xe0, 0, r3, f0, f1);
    *G<u16>(t1 + 8) = *G<u16>(r1 + 0xe8);
    t3 = (u32)sub_2A70BC(t1 + 0xc, r1 + 0xec, 0, 0, 0.0f, 0.0f);
    *G<u16>(t3 + 8) = *G<u16>(r1 + 0xf4);
    *G<u8>(t3 + 0xa) = *G<u8>(r1 + 0xf6);
    *G<u8>(t3 + 0xb) = *G<u8>(r1 + 0xf7);
    *G<u32>(t3 + 0xc) = *G<u32>(r1 + 0xf8);
    *G<u8>(t3 + 0x10) = *G<u8>(r1 + 0xfc);
    return t3;
}

// 0x299888: machine-generated draft
GFUNC(0x299888, u32, sub_299888, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0x4cdcdc;
    *G<u32>(r0 + 4) = 0;
    *G<u8>(r0 + 5) = 2;
    *G<u32>(r0 + 8) = rev32(r1);
    *G<u16>(r0 + 6) = rev16(r2);
    return r0;
}

// 0x2998b8: machine-generated draft
GFUNC(0x2998b8, u32, sub_2998B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0xc) = 0;
    return r0;
}

// 0x2998d0: machine-generated draft
// not decompiled yet: sub_29F278
GFUNC(0x2998d0, u32, sub_2998D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_29F278(0x3fff);
    return (u32)(u16)(t1 + 0xc000);
}

// 0x2998ec: machine-generated draft
// not decompiled yet: sub_269078, sub_2A72F4
GFUNC(0x2998ec, u32, sub_2998EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_2A72F4(0, 0, r2, 0, f0, f1, 0, 0, f2, f3);
    return sub_269078(r0, t1 + 0x28, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x29990c: machine-generated draft
// not decompiled yet: sub_2A6FD8
GFUNC(0x29990c, u32, sub_29990C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t21{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_299934{};
    t1 = *G<u32>(r0 + 0x14);
    t2 = *G<u32>(t1 + 4);
    r6 = r0;
    r7 = 0;
    r3 = t1;
    r12 = t1;
    r0 = t2;
    if (t2 != 0) {
        t3 = *G<u32>(r1 + 8);
        t4 = *G<u16>(r1 + 6);
        r5 = t3;
        r4 = t4;
    L_299934:
        t5 = *G<u16>(r0 + 0x16);
        t6 = *G<u32>(r0 + 0x18);
        t7 = t6;
        t8 = r5;
        t9 = ((t5 >= r4) ? 0 : 1);
        if ((((s64)(s32)t7 - (s32)t8 - t9) < 0)) { t10 = *G<u32>(r0 + 0xc); }
        if ((((s64)(s32)t7 - (s32)t8 - t9) >= 0)) { t11 = *G<u32>(((((s64)(s32)t7 - (s32)t8 - t9) < 0) ? t10 : r0) + 8); }
        cnd_299934 = ((((s64)(s32)t7 - (s32)t8 - t9) >= 0) ? t11 : ((((s64)(s32)t7 - (s32)t8 - t9) < 0) ? t10 : r0)) != 0;
        r14 = (t7 - t8) - t9;
        r8 = t6;
        r12 = ((((s64)(s32)t7 - (s32)t8 - t9) >= 0) ? ((((s64)(s32)t7 - (s32)t8 - t9) < 0) ? t10 : r0) : r12);
        r0 = ((((s64)(s32)t7 - (s32)t8 - t9) >= 0) ? t11 : ((((s64)(s32)t7 - (s32)t8 - t9) < 0) ? t10 : r0));
        if (cnd_299934) goto L_299934;
    }
    if (r12 != r3) {
        t12 = *G<u32>(r1 + 8);
        t13 = *G<u16>(r1 + 6);
        t14 = *G<u16>(r12 + 0x16);
        t15 = *G<u32>(r12 + 0x18);
        t16 = t12;
        t17 = t15;
        t18 = ((t13 >= t14) ? 0 : 1);
        r14 = t12;
        r1 = t13;
        r0 = (t16 - t17) - t18;
        r4 = t15;
        r3 = ((((s64)(s32)t16 - (s32)t17 - t18) >= 0) ? r12 : r3);
    }
    t19 = *G<u32>(r6 + 0x14);
    r0 = t19;
    if (r3 != t19) {
        *G<u32>(r3 + 0x50) = *G<u32>(r6 + 0x20);
        t21 = (u32)sub_2A6FD8(r2, r3 + 0x30);
        r0 = t21;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        r7 = 1;
    }
    return r7;
}

// 0x2999a8: machine-generated draft
GFUNC(0x2999a8, u32, sub_2999A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(0x5d4c4c);
    if (t1 != 0) { t2 = *G<u32>(t1 + 0xc); }
    return ((t1 != 0) ? t2 : t1);
}

// 0x2999c0: machine-generated draft
// not decompiled yet: sub_294A20
GFUNC(0x2999c0, u32, sub_2999C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    return sub_294A20(r0, 2, 0, r3, f0, f1, 0, 0, f2, f3);
}

// 0x2999c8: machine-generated draft
// not decompiled yet: sub_2969F4, sub_2A74F4, sub_305CD0
GFUNC(0x2999c8, u32, sub_2999C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t13{}, t15{}, t18{}, t2{}, t21{}, t23{}, t24{}, t5{}, t7{}, t8{}, t9{};
    float t25{}, t26{}, t27{}, t28{}, t29{}, t30{}, t31{}, t32{};
    bool cnd_2999e4{}, cnd_299a18{};
    *G<u32>(r0) = 0x4cf020;
    t1 = *G<u32>(r0 + 0x88);
    t2 = *G<u32>(r0 + 0x8c);
    r1 = 0x4cf020;
    r6 = r0 + 0x88;
    r4 = t1;
    r5 = t2;
    r0 = r0 + 0x88;
    if (t1 != t2) {
    L_2999e4:
        t5 = vcall(r4, 0, *G<u32>(*G<u32>(r4)), r2, r3);
        t28 = xr.s3;
        t27 = xr.s2;
        t26 = xr.s1;
        t25 = xr.s0;
        cnd_2999e4 = (r4 + 0x28) != r5;
        r0 = t5;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t25;
        f1 = t26;
        f2 = t27;
        f3 = t28;
        r4 = r4 + 0x28;
        if (cnd_2999e4) goto L_2999e4;
    }
    t7 = (u32)sub_305CD0(*G<u32>(r6), 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t8 = xr.r1;
    t9 = *G<u32>(r6 - 0xc);
    t10 = *G<u32>(r6 - 8);
    r0 = t7;
    r1 = t8;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = r6 - 0xc;
    r4 = t9;
    r5 = t10;
    if (t9 != t10) {
    L_299a18:
        t13 = vcall(r4, 0, *G<u32>(*G<u32>(r4)), r2, r3);
        t32 = xr.s3;
        t31 = xr.s2;
        t30 = xr.s1;
        t29 = xr.s0;
        cnd_299a18 = (r4 + 8) != r5;
        r0 = t13;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t29;
        f1 = t30;
        f2 = t31;
        f3 = t32;
        r4 = r4 + 8;
        if (cnd_299a18) goto L_299a18;
    }
    t15 = (u32)sub_305CD0(*G<u32>(r6), 0, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(r6 - 0x30) = 0x4cf480;
    t18 = (u32)sub_305CD0(*G<u32>(r6 - 0x28), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(r6 - 0x44) = 0x4cf480;
    t21 = (u32)sub_305CD0(*G<u32>(r6 - 0x3c), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t23 = (u32)sub_2969F4(r6 - 0x60, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t24 = (u32)sub_2A74F4(t23 - 0xc, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t24 - 0x10;
}

// 0x299a84: machine-generated draft
GFUNC(0x299a84, u32, sub_299A84, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t10{}, t13{}, t16{}, t19{}, t22{}, t25{}, t3{}, t4{}, t7{};
    u32 fl_299a84a{}, fl_299a84b{};
    t3 = vcallx(r0, 6, *G<u32>(*G<u32>(r0) + 0x18), r2, r3, f0);
    t4 = *G<u16>(r0 + 0x10);
    fl_299a84a = t4;
    fl_299a84b = 4;
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t4;
    if (t4 != 4) {
        if ((s32)fl_299a84a <= (s32)fl_299a84b) {
            if (r0 == 1) goto L_299b08;
            if (r0 != 2) goto L_299b94;
            t7 = vcall(r4, 9, *G<u32>(*G<u32>(r4) + 0x24), r2, r3);
            r0 = t7;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r5 = ((t7 != 0) ? 4 : r5);
            if (t7 == 0) goto L_299b90;
            t10 = vcall(r4, 12, r5, *G<u32>(*G<u32>(r4) + 0x30), r3);
            r0 = t10;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t10 == 0) goto L_299b90;
            goto L_299b78;
        }
        if (r0 == 8) goto L_299b94;
        if (r0 != 0x40) goto L_299b94;
    L_299b08:
        t13 = vcall(r4, 12, 2, *G<u32>(*G<u32>(r4) + 0x30), r3);
        r0 = t13;
        r5 = 2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t13 != 0) {
            t16 = vcall(r4, 5, r5, *G<u32>(*G<u32>(r4) + 0x14), r3);
            *G<u16>(r4 + 0x10) = r5;
            r0 = t16;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t19 = vcall(r4, 8, *G<u32>(*G<u32>(r4) + 0x20), r2, r3);
        r0 = t19;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = ((t19 != 0) ? 4 : r5);
        if (t19 == 0) goto L_299b90;
        t22 = vcall(r4, 12, r5, *G<u32>(*G<u32>(r4) + 0x30), r3);
        r0 = t22;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t22 == 0) goto L_299b90;
    L_299b78:
        t25 = vcall(r4, 5, r5, *G<u32>(*G<u32>(r4) + 0x14), r3);
        *G<u16>(r4 + 0x10) = r5;
        r0 = t25;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_299b90:
        r0 = *G<u16>(r4 + 0x10);
    }
L_299b94:
    return r0;
}

// 0x299b98: machine-generated draft
// not decompiled yet: sub_2A546C, sub_2A70BC
GFUNC(0x299b98, u32, sub_299B98, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{};
    t1 = (u32)sub_2A546C(r0);
    *G<u32>(t1) = 0x4ce610;
    t2 = (u32)sub_2A70BC(t1 + 8, r1, 0, r3, f0, f1);
    *G<u16>(t2 + 8) = 1;
    *G<u32>(t2 + 0xc) = 0;
    *G<u32>(t2 + 0x10) = 0;
    return t2 - 8;
}

// 0x299bd4: machine-generated draft
GFUNC(0x299bd4, u32, sub_299BD4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u32>(0x5d4c4c);
    if (t1 != 0) { t2 = *G<u32>(t1 + 0xc); }
    if ((t1 != 0) && (((t1 != 0) ? t2 : t1) != 0)) { t3 = *G<u32>(((t1 != 0) ? t2 : t1) + 0x9c); }
    t4 = (((t1 != 0) && (((t1 != 0) ? t2 : t1) != 0)) ? t3 : ((t1 != 0) ? t2 : t1));
    return (((t1 == 0) || (((t1 != 0) ? t2 : t1) == 0)) ? 0 : t4);
}

// 0x299bf8: machine-generated draft
// not decompiled yet: sub_2FF77C, sub_305CD0, sub_3216CC
GFUNC(0x299bf8, u32, sub_299BF8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t11{}, t3{}, t4{}, t6{}, t9{};
    u64 t2{};
    t1 = *G<u32>(r0 + 0x10);
    r4 = r0;
    r5 = r1;
    r0 = t1;
    if (t1 <= r1) {
        t2 = (u64)0xcccccccd * (u64)((r5 << 4) - r5);
        r2 = (u32)t2;
        r1 = (u32)(t2 >> 32);
        r6 = (u32)(t2 >> 32) >> 3;
        if (r0 != ((u32)(t2 >> 32) >> 3)) {
            t3 = (u32)sub_2FF77C(r6, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t4 = *G<u32>(r4 + 0x10);
            t6 = (u32)sub_3216CC(t3, *G<u32>(r4 + 8), ((t4 >= r6) ? r6 : t4), 0);
            t9 = (u32)sub_305CD0(*G<u32>(r4 + 8), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t10 = xr.r1;
            *G<u32>(r4 + 0x10) = r6;
            *G<u32>(r4 + 8) = t3;
            r0 = t9;
            r1 = t10;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r7 = t3;
        }
    }
    t11 = *G<u32>(r4 + 0xc);
    if (t11 <= r5) { *G<u32>(r4 + 0xc) = ((t11 <= r5) ? (r5 + 1) : t11); }
    return *G<u32>(r4 + 8) + r5;
}

// 0x299c78: machine-generated draft
// not decompiled yet: sub_2FF77C, sub_305CD0
GFUNC(0x299c78, u32, sub_299C78, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    bool cnd_299ca0{}, cnd_299ce0{}, cnd_299d18{}, cnd_299d20{}, cnd_299d44{}, cnd_299d58{}, cnd_299d80{}, cnd_299da0{}, cnd_299dd8{}, cnd_299e34{}, cnd_299e64{}, cnd_299e90{}, fc_299ed4_ls{};
    const Frame fr(40);   // 40 bytes of locals
    *G<u32>(fr + 0) = r0;
    *G<u32>(fr + 4) = r1;
    *G<u32>(fr + 8) = r2;
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u32>(r0);
    fc_299ed4_ls = (t1 - t2) <= r1;
    r5 = r0;
    r2 = t2;
    r3 = t1 - t2;
    r0 = t1;
    if ((t1 - t2) >= r1) goto L_299ed4;
    r7 = r1 - r3;
    r6 = r0;
    if (r1 != r3) {
        t3 = *G<u32>(r5 + 8);
        t4 = *G<u8>(fr + 8);
        cnd_299ca0 = (r3 + r7) > (t3 - r2);
        r12 = t3;
        r4 = t4;
        r1 = r3 + r7;
        r2 = t3 - r2;
        if (cnd_299ca0) goto L_299df0;
        *G<u32>(r5 + 4) = r0 + r7;
        r1 = r0 + r7;
        r3 = r6 + r7;
        if (r0 <= (r6 + r7)) goto L_299d70;
        r1 = r0 - r7;
        r12 = r6;
        r2 = r0 - r7;
        if ((r0 - r7) != r0) {
        L_299ce0:
            if (r12 != 0) { t5 = *G<u8>(r2); }
            if (r12 != 0) { *G<u8>(r12) = ((r12 != 0) ? t5 : r5); }
            cnd_299ce0 = (r2 + 1) != r0;
            r5 = ((r12 != 0) ? t5 : r5);
            r2 = r2 + 1;
            r12 = r12 + 1;
            if (cnd_299ce0) goto L_299ce0;
        }
        r2 = r1 - r6;
        if ((s32)(r1 - r6) > (s32)0) {
            if ((r2 & 1) != 0) {
                t6 = *G<u8>(r1 - 1);
                *G<u8>(r0 - 1) = t6;
                r12 = t6;
                r1 = r1 - 1;
                r0 = r0 - 1;
            }
            cnd_299d18 = (u32)((s32)r2 >> 1) == 0;
            r2 = (u32)((s32)r2 >> 1);
            if (!(cnd_299d18)) {
            L_299d20:
                *G<u8>(r0 - 1) = *G<u8>(r1 - 1);
                t8 = *G<u8>(r1 - 2);
                *G<u8>(r0 - 2) = t8;
                cnd_299d20 = r2 != 1;
                r12 = t8;
                r2 = r2 - 1;
                r1 = r1 - 2;
                r0 = r0 - 2;
                if (cnd_299d20) goto L_299d20;
            }
        }
        r1 = r3 - r6;
        if ((s32)(r3 - r6) > (s32)0) {
            if ((r1 & 1) != 0) { *G<u8>(r6) = r4; }
            cnd_299d44 = (u32)((s32)r1 >> 1) == 0;
            r0 = (((r1 & 1) != 0) ? r6 : (r6 - 1));
            r1 = (u32)((s32)r1 >> 1);
            if (!(cnd_299d44)) {
            L_299d58:
                *G<u8>(r0 + 1) = r4;
                *G<u8>(r0 + 2) = r4;
                cnd_299d58 = r1 != 1;
                r1 = r1 - 1;
                r0 = r0 + 2;
                if (cnd_299d58) goto L_299d58;
            }
        }
    }
L_299d68:
    return r0;
L_299d70:
    r12 = r0 - r6;
    r1 = r7 - (r0 - r6);
    r2 = r6;
    if (r7 != (r0 - r6)) {
    L_299d80:
        if (r2 != 0) { *G<u8>(r2) = r4; }
        cnd_299d80 = r1 != 1;
        r1 = r1 - 1;
        r2 = r2 + 1;
        if (cnd_299d80) goto L_299d80;
    }
    r1 = r6;
    if (r6 != r0) {
    L_299da0:
        if (r3 != 0) { t9 = *G<u8>(r1); }
        if (r3 != 0) { *G<u8>(r3) = ((r3 != 0) ? t9 : r14); }
        cnd_299da0 = (r1 + 1) != r0;
        r14 = ((r3 != 0) ? t9 : r14);
        r1 = r1 + 1;
        r3 = r3 + 1;
        if (cnd_299da0) goto L_299da0;
    }
    if ((s32)r12 <= (s32)0) goto L_299d68;
    if ((r12 & 1) != 0) { *G<u8>(r6) = r4; }
    r0 = (((r12 & 1) != 0) ? r6 : (r6 - 1));
    r1 = (u32)((s32)r12 >> 1);
    if ((u32)((s32)r12 >> 1) == 0) goto L_299d68;
L_299dd8:
    *G<u8>(r0 + 1) = r4;
    *G<u8>(r0 + 2) = r4;
    cnd_299dd8 = r1 != 1;
    r1 = r1 - 1;
    r0 = r0 + 2;
    if (cnd_299dd8) goto L_299dd8;
    return r0;
L_299df0:
    t10 = *G<u32>(r5 + 4);
    t11 = *G<u32>(r5);
    t12 = ((t10 - t11) + 0x20) > (((t10 - t11) + ((t10 - t11) >> 1)) + ((t10 - t11) >> 3));
    t13 = ((t12 != 0) ? ((t10 - t11) + 0x20) : (((t10 - t11) + ((t10 - t11) >> 1)) + ((t10 - t11) >> 3)));
    t14 = (u32)sub_2FF77C(((r1 >= t13) ? r1 : t13), 0, (t10 - t11) + ((t10 - t11) >> 1), r3, f0, f1, 0, 0, f2, f3);
    t15 = *G<u32>(r5);
    r0 = t15;
    r2 = 0;
    r9 = ((r1 >= t13) ? r1 : t13);
    r3 = 0;
    r14 = 0;
    r8 = t14;
    r1 = t14;
    if (t15 != r6) {
    L_299e34:
        if (r1 != 0) { t16 = *G<u8>(r0); }
        if (r1 != 0) { *G<u8>(r1) = ((r1 != 0) ? t16 : r3); }
        cnd_299e34 = (r0 + 1) != r6;
        r3 = ((r1 != 0) ? t16 : r3);
        r0 = r0 + 1;
        r1 = r1 + 1;
        if (cnd_299e34) goto L_299e34;
    }
    r1 = (r6 - *G<u32>(r5)) + r8;
    r0 = r7;
    if (r7 != 0) {
    L_299e64:
        if (r1 != 0) { *G<u8>(r1) = r4; }
        cnd_299e64 = r0 != 1;
        r0 = r0 - 1;
        r1 = r1 + 1;
        if (cnd_299e64) goto L_299e64;
    }
    t18 = *G<u32>(r5);
    t19 = *G<u32>(r5 + 4);
    r0 = ((r6 - t18) + r7) + r8;
    r1 = t19;
    if (r6 != t19) {
    L_299e90:
        if (r0 != 0) { t20 = *G<u8>(r6); }
        if (r0 != 0) { *G<u8>(r0) = ((r0 != 0) ? t20 : r3); }
        cnd_299e90 = (r6 + 1) != r1;
        r3 = ((r0 != 0) ? t20 : r3);
        r6 = r6 + 1;
        r0 = r0 + 1;
        if (cnd_299e90) goto L_299e90;
    }
    t21 = *G<u32>(r5);
    t22 = *G<u32>(r5 + 4);
    t23 = (u32)sub_305CD0(t21, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(r5) = r8;
    *G<u32>(r5 + 4) = (r8 + (t22 - t21)) + r7;
    *G<u32>(r5 + 8) = r8 + r9;
    return (r8 + (t22 - t21)) + r7;
L_299ed4:
    if (fc_299ed4_ls) goto L_299d68;
    r1 = r1 + r2;
    if (r2 == r0) goto L_299d68;
    *G<u32>(r5 + 4) = r0 - (r0 - r1);
    return r0 - (r0 - r1);
}

// 0x299efc: machine-generated draft
// not decompiled yet: sub_2A7838
GFUNC(0x299efc, u32, sub_299EFC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    const Frame fr(16);   // 16 bytes of locals
    r2 = r1 & 0x80000000;
    if (!((s32)(r1 & 0x80000000) < 0)) goto L_299f98;
    r2 = 0xd8a0a046;
    if (r1 == 0xd8a0a046) {
        *G<u32>(fr + 8) = 0x80050014;
        t1 = (u32)sub_2A7838(r0, fr + 8);
        return t1;
    }
    r2 = 0xd8a0a050;
    if (r1 == 0xd8a0a050) {
        *G<u32>(fr + 8) = 0x80050015;
        t2 = (u32)sub_2A7838(r0, fr + 8);
        return t2;
    }
    r3 = ((r1 != 0xd8a0a047) ? (0xd8a0a047 - (u32)((s32)0x80050009 >> 0x1f)) : 0xd8a0a047);
    r2 = 0x80050009;
    if (!((r1 != 0xd8a0a047) && (r1 != ((r1 != 0xd8a0a047) ? (0xd8a0a047 - (u32)((s32)0x80050009 >> 0x1f)) : 0xd8a0a047)))) {
        *G<u32>(fr + 8) = r2;
        t3 = (u32)sub_2A7838(r0, fr + 8);
        return t3;
    }
    *G<u32>(fr + 4) = 0x80050001;
    r1 = fr + 4;
L_299f8c:
    t4 = (u32)sub_2A7838(r0, r1);
    return t4;
L_299f98:
    *G<u32>(fr + 0) = 0x10001;
    r1 = fr + 0;
    goto L_299f8c;
}

// 0x299fc8: machine-generated draft
// not decompiled yet: sub_100168, sub_29D480, sub_29D498, sub_29D4AC, sub_2A3E40, sub_2A4FF0, sub_2A5030, sub_2A74F4, sub_2A7BD4, sub_337DBC, sub_34B744, sub_34DE48

// 0x29a0c4: machine-generated draft
// not decompiled yet: sub_37EF48
GFUNC(0x29a0c4, u32, sub_29A0C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 4);
    r2 = r1;
    r0 = (((s32)t1 <= (s32)0) ? 0xd8a0a064 : r0);
    r1 = t1;
    if ((s32)t1 > (s32)0) {
        return sub_37EF48(r0 + 0xc, r1, r2);
    }
    return r0;
}

// 0x29a0e8: machine-generated draft
// not decompiled yet: sub_29A10C, sub_2A1F90, sub_2A1FD0, sub_2A1FF0, sub_2A205C, sub_2A5208, sub_2A79F0, sub_2FF77C, sub_305CD0, sub_349D6C
GFUNC(0x29a0e8, u32, sub_29A0E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t21{}, t22{}, t23{}, t24{}, t26{}, t27{}, t29{}, t3{}, t30{}, t32{}, t4{}, t5{}, t6{}, t7{}, t8{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)sub_29A10C(r0, r1 + 4, 0, 0, f0, f1, 0, 0, f2, f3);
    t2 = (u32)sub_2A79F0(r0, fr + 0, 2, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r4 = r0;
    r5 = r0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = r1 + 0xc;
    r1 = 0;
    r0 = t2;
    if (t2 != 0) {
        t3 = *G<u16>(fr + 0);
        t4 = *G<u32>(r4 + 8);
        t5 = *G<u32>(r4 + 0xc);
        t6 = *G<u32>(t4 + 0xc);
        if ((t6 - t5) < t3) { *G<u8>(r4 + 4) = 1; }
        r1 = t6 - t5;
        r0 = (((t6 - t5) < t3) ? 0 : t3);
        r3 = t5;
        r2 = 1;
        if ((t6 - t5) < t3) goto L_29a208;
        if (r0 != 0) {
            t7 = (u32)sub_2A1F90(r6, r0 + 1, r2, r3, f0, f1, 0, 0, f2, f3);
            t8 = *G<u32>(0x5fb494);
            r1 = 0;
            r0 = t8;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t8 != 1) {
                if (r0 == 0) goto L_29a1e0;
                goto L_29a1f0;
            }
            t10 = (u32)sub_2A205C(fr + 8, *G<u16>(fr + 0) + 1, r2, r3, f0, f1, 0, 0, f2, f3);
            t11 = *G<u32>(fr + 8);
            t13 = (u32)sub_2A79F0(r4, t11, *G<u16>(fr + 0), 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t14 = *G<u32>(r6 + 4);
            t16 = (u32)sub_349D6C(fr + 8, t14, *G<u16>(fr + 0), 0);
            t17 = (u32)sub_2A1FD0(fr + 8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            r0 = t17;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_29a204;
        L_29a1e0:
            t18 = *G<u32>(0x5410c8);
            r0 = t18;
            if (t18 == 1) goto L_29a210;
        L_29a1f0:
            t19 = *G<u16>(fr + 0);
            t21 = (u32)sub_2A79F0(r4, *G<u32>(r6 + 4), t19 << 1, 0, f0, f1, 0, 0, f2, f3);
            r0 = t21;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
L_29a204:
    r0 = 1;
L_29a208:
    return r0;
L_29a210:
    t22 = (u32)sub_2A205C(fr + 8, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t23 = *G<u16>(fr + 0);
    t24 = (u32)sub_2FF77C(4 + (t23 << 1), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t24) = t23;
    t26 = (u32)sub_2A79F0(r4, t24 + 4, *G<u16>(fr + 0) << 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t27 = (u32)sub_2A1FF0(fr + 8, t24 + 4, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t29 = (u32)sub_2A5208(r6, *G<u32>(fr + 8), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t30 = (u32)sub_305CD0(t24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t32 = (u32)sub_2A1FD0(fr + 8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r1 = 0;
    r0 = t32;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t23;
    r7 = t24 + 4;
    goto L_29a204;
}

// 0x29a10c: machine-generated draft
// not decompiled yet: sub_2A1F90, sub_2A1FD0, sub_2A1FF0, sub_2A205C, sub_2A5208, sub_2A79F0, sub_2FF77C, sub_305CD0, sub_349D6C
GFUNC(0x29a10c, u32, sub_29A10C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t15{}, t16{}, t17{}, t18{}, t2{}, t20{}, t21{}, t22{}, t23{}, t25{}, t26{}, t28{}, t29{}, t3{}, t31{}, t4{}, t5{}, t6{}, t7{}, t9{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)sub_2A79F0(r0, fr + 0, 2, 0, f0, f1, 0, 0, f2, f3);
    r6 = r1;
    r4 = r0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r1 = 0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u16>(fr + 0);
        t3 = *G<u32>(r4 + 8);
        t4 = *G<u32>(r4 + 0xc);
        t5 = *G<u32>(t3 + 0xc);
        if ((t5 - t4) < t2) { *G<u8>(r4 + 4) = 1; }
        r1 = t5 - t4;
        r0 = (((t5 - t4) < t2) ? 0 : t2);
        r3 = t4;
        r2 = 1;
        if ((t5 - t4) < t2) goto L_29a208;
        if (r0 != 0) {
            t6 = (u32)sub_2A1F90(r6, r0 + 1, r2, r3, f0, f1, 0, 0, f2, f3);
            t7 = *G<u32>(0x5fb494);
            r1 = 0;
            r0 = t7;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t7 != 1) {
                if (r0 == 0) goto L_29a1e0;
                goto L_29a1f0;
            }
            t9 = (u32)sub_2A205C(fr + 8, *G<u16>(fr + 0) + 1, r2, r3, f0, f1, 0, 0, f2, f3);
            t10 = *G<u32>(fr + 8);
            t12 = (u32)sub_2A79F0(r4, t10, *G<u16>(fr + 0), 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t13 = *G<u32>(r6 + 4);
            t15 = (u32)sub_349D6C(fr + 8, t13, *G<u16>(fr + 0), 0);
            t16 = (u32)sub_2A1FD0(fr + 8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            r0 = t16;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_29a204;
        L_29a1e0:
            t17 = *G<u32>(0x5410c8);
            r0 = t17;
            if (t17 == 1) goto L_29a210;
        L_29a1f0:
            t18 = *G<u16>(fr + 0);
            t20 = (u32)sub_2A79F0(r4, *G<u32>(r6 + 4), t18 << 1, 0, f0, f1, 0, 0, f2, f3);
            r0 = t20;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
L_29a204:
    r0 = 1;
L_29a208:
    return r0;
L_29a210:
    t21 = (u32)sub_2A205C(fr + 8, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t22 = *G<u16>(fr + 0);
    t23 = (u32)sub_2FF77C(4 + (t22 << 1), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t23) = t22;
    t25 = (u32)sub_2A79F0(r4, t23 + 4, *G<u16>(fr + 0) << 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t26 = (u32)sub_2A1FF0(fr + 8, t23 + 4, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t28 = (u32)sub_2A5208(r6, *G<u32>(fr + 8), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t29 = (u32)sub_305CD0(t23, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t31 = (u32)sub_2A1FD0(fr + 8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r1 = 0;
    r0 = t31;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t22;
    r7 = t23 + 4;
    goto L_29a204;
}

// 0x29a29c: machine-generated draft
// not decompiled yet: sub_33735C
GFUNC(0x29a29c, u32, sub_29A29C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_33735C(r0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
    return r0;
}

// 0x29a2b0: machine-generated draft
// not decompiled yet: sub_2A580C
GFUNC(0x29a2b0, u32, sub_29A2B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(fr + 4) = 1;
    *G<u32>(fr + 0) = r3;
    t1 = (u32)sub_2A580C(r0, 2, r1, r2, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3);
    return t1;
}

// 0x29a2e0: machine-generated draft
// not decompiled yet: sub_2FF77C
GFUNC(0x29a2e0, u32, sub_29A2E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t7{};
    t1 = *G<u32>(r0);
    r5 = r0;
    r4 = 1;
    r0 = t1;
    if (r1 == 0) {
        r4 = ((r0 == 0) ? 0x20 : r4);
        if (r0 != 0) {
            t2 = *G<u32>(r0 + 4);
            t3 = (((t2 + 0x20) > ((t2 + (t2 >> 1)) + (t2 >> 3))) ? (t2 + 0x20) : ((t2 + (t2 >> 1)) + (t2 >> 3)));
            r0 = t2 + 0x20;
            r1 = t2 + (t2 >> 1);
            r4 = t3;
        }
    }
    t4 = (u32)sub_2FF77C(0xc, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t5 = (u32)sub_2FF77C(((r4 << 3) - r4) << 4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t4 + 8) = t5;
    *G<u32>(t4) = *G<u32>(r5);
    *G<u32>(t4 + 4) = r4;
    *G<u32>(r5) = t4;
    t7 = *G<u32>(t4 + 8);
    *G<u32>(r5 + 8) = t7;
    *G<u32>(r5 + 0xc) = t7 + (((r4 << 3) - r4) << 4);
    return t7;
}

// 0x29a358: machine-generated draft
// not decompiled yet: sub_2A5B00, sub_2A5B24, sub_2A5BB8, sub_2FF778, sub_33735C
GFUNC(0x29a358, u32, sub_29A358, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    *G<u32>(r0) = 0x4cdc70;
    t1 = (u32)sub_2A5BB8(r0 + 0xc, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t2 = (u32)sub_2A5B24(t1 + 0x1c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t3 = (u32)sub_2A5B24(t2 + 0x1c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t3 + 0x1c) = 0;
    *G<u8>(t3 + 0x20) = 1;
    *G<u8>(t3 + 0x21) = 0;
    *G<u8>(t3 + 0x22) = 0;
    t4 = (u32)sub_2FF778(0x20, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    if (t4 != 0) { t5 = (u32)sub_2A5B00(t4); }
    *G<u32>(t3 - 0x40) = ((t4 != 0) ? t5 : t4);
    t6 = (u32)sub_33735C(t3 - 0x44, r1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t3 - 0x44;
}

// 0x29a3c4: machine-generated draft
// not decompiled yet: sub_2A5B00, sub_2A5B24, sub_2A5BB8, sub_2A6F4C, sub_2FF778
GFUNC(0x29a3c4, u32, sub_29A3C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    *G<u32>(r0) = 0x4cdc70;
    t1 = (u32)sub_2A5BB8(r0 + 0xc, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t2 = (u32)sub_2A5B24(t1 + 0x1c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t3 = (u32)sub_2A5B24(t2 + 0x1c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t3 + 0x1c) = 0;
    *G<u8>(t3 + 0x20) = 0;
    *G<u8>(t3 + 0x21) = 1;
    *G<u8>(t3 + 0x22) = 0;
    t4 = (u32)sub_2FF778(0x20, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    if (t4 != 0) { t5 = (u32)sub_2A5B00(t4); }
    *G<u32>(t3 - 0x40) = ((t4 != 0) ? t5 : t4);
    t6 = (u32)sub_2A6F4C(t3 - 0x44, r1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t3 - 0x44;
}

// 0x29a430: machine-generated draft
GFUNC(0x29a430, u32, sub_29A430, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(r0 + 4) + ((r1 + (r1 << 1)) << 3);
}

// 0x29a440: machine-generated draft
GFUNC(0x29a440, u32, sub_29A440, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{};
    u32 t1{};
    r12 = r0;
    r4 = 0;
    r3 = r2 - 1;
    r5 = 0xc0;
    r6 = 0xe0;
    r7 = 0x80;
    r0 = 0;
    goto L_29a4e0;
L_29a468:
    if (r2 < 0x80) {
        *G<u8>(r1) = r2;
        r3 = r3 - 1;
        r0 = r0 + 1;
        r1 = r1 + 1;
    } else {
        if ((s32)r2 < (s32)0x800) {
            *G<u8>(r1) = r5 | (u32)((s32)r2 >> 6);
            *G<u8>(r1 + 1) = (r2 & 0x3f) | 0x80;
            r8 = r5 | (u32)((s32)r2 >> 6);
            r9 = r2 & 0x3f;
            r1 = r1 + 2;
            r3 = r3 - 2;
            r0 = r0 + 2;
            r2 = (r2 & 0x3f) | 0x80;
        } else {
            r4 = (((s32)r2 >= (s32)0x10000) ? 1 : r4);
            if ((s32)r2 < (s32)0x10000) {
                *G<u8>(r1) = r6 | (u32)((s32)r2 >> 0xc);
                *G<u8>(r1 + 1) = r7 | ((r2 << 0x14) >> 0x1a);
                *G<u8>(r1 + 2) = (r2 & 0x3f) | 0x80;
                r8 = (r2 & 0x3f) | 0x80;
                r9 = r7 | ((r2 << 0x14) >> 0x1a);
                r1 = r1 + 3;
                r3 = r3 - 3;
                r0 = r0 + 3;
                r2 = r2 & 0x3f;
            }
        }
    }
    r12 = r12 + 2;
L_29a4e0:
    t1 = *G<u16>(r12);
    r2 = t1;
    if (!((t1 == 0) || (r3 == 0))) {
        if (r4 == 0) goto L_29a468;
    }
    *G<u8>(r1) = 0;
    return r0;
}

// 0x29a444: machine-generated draft
GFUNC(0x29a444, u32, sub_29A444, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{};
    u32 t1{};
    r12 = r0;
    r4 = 0;
    r3 = r2 - 1;
    r5 = 0xc0;
    r6 = 0xe0;
    r7 = 0x80;
    r0 = 0;
    goto L_29a4e0;
L_29a468:
    if (r2 < 0x80) {
        *G<u8>(r1) = r2;
        r3 = r3 - 1;
        r0 = r0 + 1;
        r1 = r1 + 1;
    } else {
        if ((s32)r2 < (s32)0x800) {
            *G<u8>(r1) = r5 | (u32)((s32)r2 >> 6);
            *G<u8>(r1 + 1) = (r2 & 0x3f) | 0x80;
            r8 = r5 | (u32)((s32)r2 >> 6);
            r9 = r2 & 0x3f;
            r1 = r1 + 2;
            r3 = r3 - 2;
            r0 = r0 + 2;
            r2 = (r2 & 0x3f) | 0x80;
        } else {
            r4 = (((s32)r2 >= (s32)0x10000) ? 1 : r4);
            if ((s32)r2 < (s32)0x10000) {
                *G<u8>(r1) = r6 | (u32)((s32)r2 >> 0xc);
                *G<u8>(r1 + 1) = r7 | ((r2 << 0x14) >> 0x1a);
                *G<u8>(r1 + 2) = (r2 & 0x3f) | 0x80;
                r8 = (r2 & 0x3f) | 0x80;
                r9 = r7 | ((r2 << 0x14) >> 0x1a);
                r1 = r1 + 3;
                r3 = r3 - 3;
                r0 = r0 + 3;
                r2 = r2 & 0x3f;
            }
        }
    }
    r12 = r12 + 2;
L_29a4e0:
    t1 = *G<u16>(r12);
    r2 = t1;
    if (!((t1 == 0) || (r3 == 0))) {
        if (r4 == 0) goto L_29a468;
    }
    *G<u8>(r1) = 0;
    return r0;
}

// 0x29a508: machine-generated draft
GFUNC(0x29a508, u32, sub_29A508, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    r4 = 0;
    r5 = 0;
    r3 = r2 - 1;
    goto L_29a5c4;
L_29a520:
    r12 = r2 & 0xff;
    if ((r2 & 0xff) < 0x80) {
        *G<u16>(r1) = (u32)(s32)(s8)r12;
        r2 = (u32)(s32)(s8)r12;
        r3 = r3 - 1;
        r1 = r1 + 2;
    } else {
        r6 = r12 - 0xc0;
        if ((r12 - 0xc0) <= 0x1f) {
            t1 = *G<u8>(r0 + 1);
            *G<u16>(r1) = ((t1 & 0xff) + (((r2 << 0x18) >> 0x12) - 0x3000)) - 0x80;
            r12 = t1;
            r0 = r0 + 1;
            r6 = ((r2 << 0x18) >> 0x12) - 0x3000;
            r3 = r3 - 1;
            r1 = r1 + 2;
            r2 = ((t1 & 0xff) + (((r2 << 0x18) >> 0x12) - 0x3000)) - 0x80;
        } else {
            r6 = r12 - 0xe0;
            if ((r12 - 0xe0) <= 0xf) {
                t2 = *G<u8>(r0 + 1);
                t3 = *G<u8>(r0 + 2);
                t4 = ((t3 & 0xff) + (((r2 << 0xc) - 0xe0000) + ((t2 & 0xff) << 6))) - 0x2080;
                *G<u16>(r1) = t4;
                r12 = ((r2 << 0xc) - 0xe0000) + ((t2 & 0xff) << 6);
                r7 = (r2 << 0xc) - 0xe0000;
                r6 = t3;
                r0 = r0 + 2;
                r3 = r3 - 1;
                r1 = r1 + 2;
                r2 = t4;
            } else {
                r2 = r12 - 0xf0;
                r5 = (((r12 - 0xf0) <= 7) ? 1 : r5);
                if ((r12 - 0xf0) <= 7) goto L_29a5c0;
            }
        }
    }
    r4 = r4 + 1;
L_29a5c0:
    r0 = r0 + 1;
L_29a5c4:
    t5 = (u32)(s32)*G<s8>(r0);
    r2 = t5;
    if (!((t5 == 0) || (r3 == 0))) {
        if (r5 == 0) goto L_29a520;
    }
    *G<u16>(r1) = 0;
    return r4;
}

// 0x29a50c: machine-generated draft
GFUNC(0x29a50c, u32, sub_29A50C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    r4 = 0;
    r5 = 0;
    r3 = r2 - 1;
    goto L_29a5c4;
L_29a520:
    r12 = r2 & 0xff;
    if ((r2 & 0xff) < 0x80) {
        *G<u16>(r1) = (u32)(s32)(s8)r12;
        r2 = (u32)(s32)(s8)r12;
        r3 = r3 - 1;
        r1 = r1 + 2;
    } else {
        r6 = r12 - 0xc0;
        if ((r12 - 0xc0) <= 0x1f) {
            t1 = *G<u8>(r0 + 1);
            *G<u16>(r1) = ((t1 & 0xff) + (((r2 << 0x18) >> 0x12) - 0x3000)) - 0x80;
            r12 = t1;
            r0 = r0 + 1;
            r6 = ((r2 << 0x18) >> 0x12) - 0x3000;
            r3 = r3 - 1;
            r1 = r1 + 2;
            r2 = ((t1 & 0xff) + (((r2 << 0x18) >> 0x12) - 0x3000)) - 0x80;
        } else {
            r6 = r12 - 0xe0;
            if ((r12 - 0xe0) <= 0xf) {
                t2 = *G<u8>(r0 + 1);
                t3 = *G<u8>(r0 + 2);
                t4 = ((t3 & 0xff) + (((r2 << 0xc) - 0xe0000) + ((t2 & 0xff) << 6))) - 0x2080;
                *G<u16>(r1) = t4;
                r12 = ((r2 << 0xc) - 0xe0000) + ((t2 & 0xff) << 6);
                r7 = (r2 << 0xc) - 0xe0000;
                r6 = t3;
                r0 = r0 + 2;
                r3 = r3 - 1;
                r1 = r1 + 2;
                r2 = t4;
            } else {
                r2 = r12 - 0xf0;
                r5 = (((r12 - 0xf0) <= 7) ? 1 : r5);
                if ((r12 - 0xf0) <= 7) goto L_29a5c0;
            }
        }
    }
    r4 = r4 + 1;
L_29a5c0:
    r0 = r0 + 1;
L_29a5c4:
    t5 = (u32)(s32)*G<s8>(r0);
    r2 = t5;
    if (!((t5 == 0) || (r3 == 0))) {
        if (r5 == 0) goto L_29a520;
    }
    *G<u16>(r1) = 0;
    return r4;
}

// 0x29a5f0: machine-generated draft
// not decompiled yet: sub_2FF77C, sub_305CD0, sub_3216CC
GFUNC(0x29a5f0, u32, sub_29A5F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{}, t5{}, t8{}, t9{};
    t1 = *G<u32>(r0 + 0x10);
    r4 = r0;
    r5 = r1;
    r0 = t1;
    if (t1 != r1) {
        t2 = (u32)sub_2FF77C(r1, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        t3 = *G<u32>(r4 + 0x10);
        t5 = (u32)sub_3216CC(t2, *G<u32>(r4 + 8), ((t3 >= r5) ? r5 : t3), 0);
        t8 = (u32)sub_305CD0(*G<u32>(r4 + 8), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t9 = xr.r1;
        *G<u32>(r4 + 8) = t2;
        *G<u32>(r4 + 0x10) = r5;
        r0 = t8;
        r1 = t9;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = t2;
        r4 = r4 + 8;
    }
    return r0;
}

// 0x29a63c: machine-generated draft
GFUNC(0x29a63c, u32, sub_29A63C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r14{};
    u32 t11{}, t14{}, t17{}, t20{}, t21{}, t24{}, t27{}, t3{}, t30{}, t33{}, t36{}, t39{}, t4{}, t5{}, t8{};
    u32 fl_29a63ca{}, fl_29a63cb{};
    t3 = vcallx(r0, 7, *G<u32>(*G<u32>(r0) + 0x1c), r2, r3, f0, f1);
    t4 = *G<u16>(r0 + 0x10);
    fl_29a63ca = t4;
    fl_29a63cb = 0x10;
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t4;
    if (t4 == 0x10) goto L_29a7ac;
    if ((s32)fl_29a63ca >= (s32)fl_29a63cb) goto L_29a6b8;
    t5 = (((r0 != 1) && (r0 != 2)) ? (r0 == 4) : ((r0 == 1) || (r0 == 2)));
    if (t5 != 0) goto L_29a6d4;
    r5 = ((r0 == 8) ? 0x20 : r5);
    if (r0 != 8) goto L_29a7e8;
    t8 = vcall(r4, 12, r5, *G<u32>(*G<u32>(r4) + 0x30), r3);
    r0 = t8;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t8 == 0) goto L_29a7e4;
L_29a69c:
    t11 = vcall(r4, 5, r5, *G<u32>(*G<u32>(r4) + 0x14), r3);
    *G<u16>(r4 + 0x10) = r5;
    r0 = t11;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_29a7e4;
L_29a6b8:
    if (r0 == 0x20) goto L_29a72c;
    if (r0 == 0x40) goto L_29a7e8;
    if ((r0 != 0x80) && (r0 != 0x100)) goto L_29a7e8;
L_29a6d4:
    t14 = vcall(r4, 5, 0x10, *G<u32>(*G<u32>(r4) + 0x14), r3);
    *G<u16>(r4 + 0x10) = 0x10;
    t17 = vcall(r4, 10);
    r0 = t17;
    r5 = ((t17 != 0) ? 0x40 : 0x10);
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t17 == 0) goto L_29a7e4;
    t20 = vcall(r4, 12, r5, *G<u32>(*G<u32>(r4) + 0x30), r3);
    r0 = t20;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t20 == 0) goto L_29a7e4;
    goto L_29a69c;
L_29a72c:
    t21 = *G<u32>(r4 + 0x14);
    r0 = t21;
    r5 = ((t21 == 0) ? 0x10 : r5);
    if (t21 != 0) goto L_29a7e4;
    t24 = vcall(r4, 12, r5, *G<u32>(*G<u32>(r4) + 0x30), r3);
    r0 = t24;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t24 != 0) {
        t27 = vcall(r4, 5, r5, *G<u32>(*G<u32>(r4) + 0x14), r3);
        *G<u16>(r4 + 0x10) = r5;
        r0 = t27;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t30 = vcall(r4, 10, *G<u32>(*G<u32>(r4) + 0x28), r2, r3);
    r0 = t30;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = ((t30 != 0) ? 0x40 : r5);
    if (t30 == 0) goto L_29a7e4;
    t33 = vcall(r4, 12, r5, *G<u32>(*G<u32>(r4) + 0x30), r3);
    r0 = t33;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t33 == 0) goto L_29a7e4;
    goto L_29a69c;
L_29a7ac:
    t36 = vcall(r4, 11, *G<u32>(*G<u32>(r4) + 0x2c), r2, r3);
    r0 = t36;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = ((t36 != 0) ? 0x40 : r5);
    if (t36 != 0) {
        t39 = vcall(r4, 12, r5, *G<u32>(*G<u32>(r4) + 0x30), r3);
        r0 = t39;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t39 != 0) goto L_29a69c;
    }
L_29a7e4:
    r0 = *G<u16>(r4 + 0x10);
L_29a7e8:
    return r0;
}

// 0x29a7ec: machine-generated draft
// not decompiled yet: sub_294A20
GFUNC(0x29a7ec, u32, sub_29A7EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    return sub_294A20(*G<u32>(r1), 3, 0, r3, f0, f1, 0, 0, f2, f3);
}

// 0x29a7f4: machine-generated draft
// not decompiled yet: sub_294A20
GFUNC(0x29a7f4, u32, sub_29A7F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    return sub_294A20(r0, 3, 0, r3, f0, f1, 0, 0, f2, f3);
}

// 0x29a7fc: machine-generated draft
// not decompiled yet: sub_2A5ADC
GFUNC(0x29a7fc, u32, sub_29A7FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_2A5ADC(r0 + 4);
    return t1 - 4;
}

// 0x29a810: machine-generated draft
// not decompiled yet: sub_100070, sub_3370EC

// 0x29a848: machine-generated draft
// not decompiled yet: sub_2A3E98
GFUNC(0x29a848, u32, sub_29A848, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_2A3E98(r0 + 4, 0x80000, 0, r3);
    *G<u32>(t1 + 0x30) = 0;
    *G<u32>(t1 + 0x34) = 0;
    *G<u32>(t1 + 0x38) = 0;
    *G<u32>(t1 + 0x3c) = 0;
    *G<u32>(t1 + 0x40) = 0;
    *G<u32>(t1 + 0x44) = 0;
    *G<u32>(t1 + 0x48) = 0;
    *G<u32>(t1 + 0x4c) = 0;
    return t1 - 4;
}

// 0x29a884: machine-generated draft
// not decompiled yet: sub_301214, sub_3033BC
EXTRA_RESULTS(0x29a884, 2)
GFUNC(0x29a884, u32, sub_29A884, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_29a93c{}, cnd_29a970{}, cnd_29a9ec{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u8>(0x54cc6d);
    r4 = r0;
    r5 = r1;
    r7 = 0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u8>(0x54cc6b);
        t3 = *G<u32>(0x5d4c54);
        r1 = t2;
        r0 = t3;
        if (t2 != 0) {
            if (r0 != 0) { t4 = *G<u32>(r0 + 0xc); }
            if ((r0 != 0) && (((r0 != 0) ? t4 : r0) != 0)) { t5 = *G<u32>(((r0 != 0) ? t4 : r0) + 8); }
            t6 = (((r0 != 0) && (((r0 != 0) ? t4 : r0) != 0)) ? t5 : ((r0 != 0) ? t4 : r0));
            t7 = (((r0 == 0) || (((r0 != 0) ? t4 : r0) == 0)) ? r7 : t6) + 0x88;
            r0 = t7;
            goto L_29a8f8;
        }
        if (r0 == 0) goto L_29a928;
        t8 = *G<u32>(r0 + 0xc);
        if (t8 != 0) { t9 = *G<u32>(t8 + 8); }
        r0 = ((t8 != 0) ? t9 : t8);
        if (t8 == 0) goto L_29a928;
    L_29a8f4:
        r0 = r0 + 0x58;
    L_29a8f8:
        *G<u8>(fr + 4) = 1;
        *G<u32>(fr + 0) = 0x4cfcb4;
        *G<u32>(fr + 8) = r0;
        t10 = *G<u8>(r0 + 0x2c);
        r6 = 0x4cfcb4;
        r1 = t10;
        if (t10 == 2) goto L_29a94c;
        t11 = *G<u8>(r0 + 0x2c);
        r1 = t11;
        if (t11 == 1) goto L_29a930;
        goto L_29a954;
    L_29a928:
        r0 = r7;
        goto L_29a8f4;
    L_29a930:
        t12 = *G<u32>(r0 + 0x28);
        r1 = t12;
        if (t12 == 0) goto L_29a954;
        t13 = *G<u32>(0x5410cc);
        cnd_29a93c = (r1 & ~t13) != 0;
        r2 = t13;
        r1 = r1 & ~t13;
        if (cnd_29a93c) goto L_29a954;
    L_29a94c:
        t14 = (u32)sub_3033BC(r0, 0, 0, r3);
        t15 = xr.r1;
        r0 = t14;
        r1 = t15;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_29a954:
        t16 = *G<u8>(r5);
        t17 = *G<u32>(r4 + 8);
        t18 = *G<u32>(r4 + 0xc);
        r4 = r4 + 8;
        r3 = t16;
        r1 = t17;
        r5 = t18;
        r0 = (u32)((s32)(t18 - t17) >> 3);
        if ((s32)(u32)((s32)(t18 - t17) >> 3) > (s32)0) {
        L_29a970:
            t19 = *G<u8>(r1 + ((u32)((s32)(r0 + (r0 >> 0x1f)) >> 1) << 3));
            t20 = ((t19 < r3) ? (((t19 < r3) ? (r0 - (u32)((s32)(r0 + (r0 >> 0x1f)) >> 1)) : r0) - 1) : ((t19 < r3) ? (r0 - (u32)((s32)(r0 + (r0 >> 0x1f)) >> 1)) : r0));
            t21 = ((t19 < r3) ? ((r1 + ((u32)((s32)(r0 + (r0 >> 0x1f)) >> 1) << 3)) + 8) : r1);
            cnd_29a970 = (s32)((t19 >= r3) ? (u32)((s32)(r0 + (r0 >> 0x1f)) >> 1) : t20) > (s32)0;
            r2 = (u32)((s32)(r0 + (r0 >> 0x1f)) >> 1);
            r12 = r1 + ((u32)((s32)(r0 + (r0 >> 0x1f)) >> 1) << 3);
            r4 = t19;
            r0 = ((t19 >= r3) ? (u32)((s32)(r0 + (r0 >> 0x1f)) >> 1) : t20);
            r1 = t21;
            if (cnd_29a970) goto L_29a970;
        }
        if (r5 != r1) { t22 = *G<u8>(r1); }
        t23 = (((r5 != r1) ? (((r5 != r1) ? t22 : r0) > r3) : (r5 > r1)) ? r5 : r1);
        if (r5 != t23) { t24 = *G<u32>(t23 + 4); }
        *G<u32>(fr + 0) = r6;
        t25 = (u32)sub_301214(fr + 0);
        t26 = xr.r1;
        return (xr.r1 = t26, ((r5 == t23) ? r7 : ((r5 != t23) ? t24 : r4)));
    }
    t27 = *G<u8>(r1);
    t28 = *G<u32>(r4 + 8);
    t29 = *G<u32>(r4 + 0xc);
    r4 = r4 + 8;
    r3 = t27;
    r1 = t28;
    r5 = t29;
    r0 = (u32)((s32)(t29 - t28) >> 3);
    if ((s32)(u32)((s32)(t29 - t28) >> 3) > (s32)0) {
    L_29a9ec:
        t30 = *G<u8>(r1 + ((u32)((s32)(r0 + (r0 >> 0x1f)) >> 1) << 3));
        t31 = ((t30 < r3) ? (((t30 < r3) ? (r0 - (u32)((s32)(r0 + (r0 >> 0x1f)) >> 1)) : r0) - 1) : ((t30 < r3) ? (r0 - (u32)((s32)(r0 + (r0 >> 0x1f)) >> 1)) : r0));
        t32 = ((t30 < r3) ? ((r1 + ((u32)((s32)(r0 + (r0 >> 0x1f)) >> 1) << 3)) + 8) : r1);
        cnd_29a9ec = (s32)((t30 >= r3) ? (u32)((s32)(r0 + (r0 >> 0x1f)) >> 1) : t31) > (s32)0;
        r2 = (u32)((s32)(r0 + (r0 >> 0x1f)) >> 1);
        r12 = r1 + ((u32)((s32)(r0 + (r0 >> 0x1f)) >> 1) << 3);
        r4 = t30;
        r0 = ((t30 >= r3) ? (u32)((s32)(r0 + (r0 >> 0x1f)) >> 1) : t31);
        r1 = t32;
        if (cnd_29a9ec) goto L_29a9ec;
    }
    if (r5 != r1) { t33 = *G<u8>(r1); }
    t34 = (((r5 != r1) ? (((r5 != r1) ? t33 : r0) > r3) : (r5 > r1)) ? r5 : r1);
    if (r5 != t34) { t35 = *G<u32>(t34 + 4); }
    return (xr.r1 = t34, ((r5 == t34) ? r7 : ((r5 != t34) ? t35 : ((r5 != r1) ? t33 : r0))));
}

// 0x29aa50: machine-generated draft
// not decompiled yet: sub_2A4550, sub_2A4730, sub_2A4764, sub_301214, sub_303398, sub_3033BC
EXTRA_RESULTS(0x29aa50, 2)
GFUNC(0x29aa50, u32, sub_29AA50, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t10{}, t11{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t31{}, t32{}, t33{}, t34{};
    bool cnd_29aaa4{}, cnd_29ab88{};
    const Frame fr(144);   // 144 bytes of locals
    *G<u32>(fr + 0x68) = 0x4cfcb4;
    *G<u8>(fr + 0x6c) = 1;
    *G<u32>(fr + 0x70) = r0 + 4;
    t1 = *G<u8>(r0 + 0x30);
    r4 = r0;
    r8 = r1;
    r6 = 0x4cfcb4;
    r7 = r2;
    r9 = 0x5410cc;
    r1 = t1;
    r0 = r0 + 4;
    if (t1 != 2) {
        t2 = *G<u8>(r0 + 0x2c);
        r1 = t2;
        if (t2 != 1) goto L_29aab8;
        t3 = *G<u32>(r0 + 0x28);
        r1 = t3;
        if (t3 == 0) goto L_29aab8;
        t4 = *G<u32>(r9);
        cnd_29aaa4 = (r1 & ~t4) != 0;
        r2 = t4;
        r1 = r1 & ~t4;
        if (cnd_29aaa4) goto L_29aab8;
    }
    t5 = (u32)sub_3033BC(r0, 0, 0, r3);
    t6 = xr.r1;
    r0 = t5;
    r1 = t6;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_29aab8:
    t7 = *G<u32>(r4 + 0xd4);
    t8 = *G<u32>(t7);
    r0 = t7;
    r5 = r4 + 0xc4;
    r4 = t8;
L_29aac4:
    t9 = *G<u32>(r5 + 0x10);
    r0 = t9;
    if (r4 == t9) goto L_29ab64;
    t10 = (u32)sub_2A4764(fr + 0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t11 = (u32)sub_2A4730(fr + 0, r7, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t15 = vcall(*G<u32>(r4 + 8), 2, r8, fr + 0);
    t34 = xr.s3;
    t33 = xr.s2;
    t32 = xr.s1;
    t31 = xr.s0;
    r0 = t15;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t31;
    f1 = t32;
    f2 = t33;
    f3 = t34;
    if (t15 == 0) goto L_29ab98;
    t16 = (u32)sub_2A4550(fr + 0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t17 = xr.r1;
    t18 = *G<u8>(fr + 0x6c);
    *G<u32>(fr + 0x68) = r6;
    r0 = t18;
    r1 = t17;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t18 == 0) goto L_29ab58;
    t19 = *G<u32>(fr + 0x70);
    t20 = *G<u8>(t19 + 0x2c);
    r0 = t19;
    r1 = ((t20 == 2) ? 1 : t20);
    if (t20 != 2) {
        t21 = *G<u8>(r0 + 0x2c);
        r1 = ((t21 != 1) ? 0 : t21);
        if (t21 == 1) goto L_29ab7c;
    }
    if (r1 == 0) goto L_29ab50;
L_29ab48:
    t22 = (u32)sub_303398(r0);
    t23 = xr.r1;
    r0 = t22;
    r1 = t23;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_29ab50:
    *G<u8>(fr + 0x6c) = 0;
    r0 = 0;
L_29ab58:
    return (xr.r1 = r1, 0);
L_29ab64:
    *G<u32>(fr + 0x68) = r6;
    t24 = (u32)sub_301214(fr + 0x68);
    t25 = xr.r1;
    return (xr.r1 = t25, 1);
L_29ab7c:
    t26 = *G<u32>(r0 + 0x28);
    r1 = t26;
    if (t26 == 0) goto L_29ab50;
    t27 = *G<u32>(r9);
    cnd_29ab88 = (r1 & ~t27) == 0;
    r2 = t27;
    r1 = r1 & ~t27;
    if (cnd_29ab88) goto L_29ab48;
    goto L_29ab50;
L_29ab98:
    t28 = *G<u32>(r4);
    t29 = (u32)sub_2A4550(fr + 0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t30 = xr.r1;
    r4 = t28;
    r0 = t29;
    r1 = t30;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_29aac4;
}

// 0x29abb8: machine-generated draft
// not decompiled yet: sub_29FFDC, sub_2A4BA0, sub_2A6FD8, sub_2A7540, sub_2A7A50, sub_2A7BD4, sub_2FF778, sub_35EAB8, sub_371A9C, sub_371C74, sub_371EF8
EXTRA_RESULTS(0x29abb8, 2)
GFUNC(0x29abb8, u32, sub_29ABB8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t23{}, t24{}, t25{}, t26{}, t28{}, t29{}, t3{}, t30{}, t32{}, t35{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t6{}, t7{}, t8{}, t9{};
    float t44{}, t45{}, t46{}, t47{};
    const Frame fr(76, 4);   // 72 bytes of locals, 1 stack arguments
    *G<u32>(fr + 72) = a4;
    *G<u32>(fr + 20) = r0;
    *G<u32>(fr + 24) = r1;
    *G<u32>(fr + 28) = r2;
    *G<u32>(fr + 32) = r3;
    t1 = *G<u32>(fr + 0x14);
    t2 = *G<u32>(fr + 0x48);
    t3 = *G<u8>(t1 + 0x38);
    r5 = r1;
    r7 = 0;
    r9 = r2;
    r0 = t3;
    r8 = t2;
    if (t3 != 0) {
        t4 = *G<u32>(r5 + 0xc);
        r0 = t4;
        if (t4 <= 2) goto L_29adcc;
        t6 = (u32)sub_2A7BD4(r5, *G<u32>(r5 + 8) + 2, r0 - 2, 0, f0, f1, 0, 0, f2, f3);
        *G<u32>(r5 + 0xc) = r0 - 2;
        r4 = r0 - 2;
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r14 = 0;
        r0 = t6;
    }
    r11 = 0x59ead2;
L_29ac10:
    t7 = (u32)sub_2FF778(0x80, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    r0 = t7;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = ((t7 == 0) ? 0 : r4);
    if (t7 != 0) {
        t8 = (u32)sub_371EF8(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        r0 = t8;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t8;
    }
    t9 = (u32)sub_2A6FD8(r4 + 0x40, r9);
    t10 = (u32)sub_29FFDC(fr + 0, r5, 0, r3);
    t11 = *G<u8>(0x59ead1);
    r1 = 0;
    r0 = t11;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    if (t11 != 0) {
        t12 = (u32)sub_371A9C(r4, fr + 0, fr + 0x10, 0, f0, f1, 0, 0, f2, f3);
        r6 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t12;
        r3 = 0;
        r14 = 0;
        r10 = ((t12 != 0) ? 1 : r10);
        if (t12 != 0) {
        L_29ac74:
            t13 = *G<u16>(r4 + 0x22);
            if ((t13 & 0xf) == 2) { t14 = *G<u8>(r4 + 0x20); }
            t15 = ((t13 & 0xf) != 2) || (r10 != ((((t13 & 0xf) == 2) ? t14 : (t13 & 0xf)) >> 4));
            r0 = t13;
            r1 = (((t13 & 0xf) == 2) ? t14 : (t13 & 0xf));
            if (t15 == 0) {
                t16 = *G<u8>(r11);
                r1 = t16;
                if (!((t16 != 0) && ((r0 & 0x20) != 0))) {
                    t17 = *G<u8>(0x59ead3);
                    r1 = t17;
                    if (t17 == 0) goto L_29acec;
                    if ((r0 & 0x30) != 0) goto L_29acec;
                }
                t18 = (u32)sub_35EAB8(r8, r4, 0, r3);
                if (t18 != 0) { t19 = *G<u32>(fr + 0x10); }
                r1 = 0;
                r0 = ((t18 != 0) ? t19 : t18);
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r6 = ((t18 != 0) ? (r6 + ((t18 != 0) ? t19 : t18)) : r6);
                if (t18 != 0) {
                    t20 = (u32)sub_371A9C(r4, fr + 0, fr + 0x10, 0, f0, f1, 0, 0, f2, f3);
                    r2 = 0;
                    r1 = 0;
                    r0 = t20;
                    r3 = 0;
                    r14 = 0;
                    if (t20 != 0) goto L_29ac74;
                }
            }
        L_29acec:
            if (r6 != 0) {
                t21 = *G<u32>(r5 + 0xc);
                r0 = t21;
                r10 = t21 - r6;
                if (t21 == r6) goto L_29add8;
                t23 = (u32)sub_2A7BD4(r5, *G<u32>(r5 + 8) + r6, r10, 0, f0, f1, 0, 0, f2, f3);
                *G<u32>(r5 + 0xc) = r10;
                r0 = t23;
                r3 = 0;
                r2 = 0;
                r1 = 0;
                r14 = 0;
            }
        }
        *G<u32>(fr + 0xc) = 0;
        r0 = 0;
    }
    t24 = (u32)sub_371C74(r4, fr + 0, fr + 0x10, 0, f0, f1, 0, 0, f2, f3);
    r2 = 0;
    r1 = 0;
    r0 = t24;
    r3 = 0;
    r14 = 0;
    if (t24 == 0) goto L_29ae00;
    t25 = *G<u32>(fr + 0x10);
    t26 = *G<u32>(r5 + 0xc);
    if (t26 == t25) { *G<u32>(r5 + 0xc) = ((t26 == t25) ? 0 : t25); }
    r0 = ((t26 == t25) ? 0 : t25);
    r1 = t26;
    r6 = t26 - t25;
    if (t26 != t25) {
        t28 = (u32)sub_2A7BD4(r5, *G<u32>(r5 + 8) + r0, r6, 0, f0, f1, 0, 0, f2, f3);
        *G<u32>(r5 + 0xc) = r6;
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t28;
        r14 = 0;
    }
L_29ad74:
    t29 = (u32)sub_2A7A50(fr + 0, 0, r2, r3, f0, f1);
    t30 = xr.r1;
    r0 = t29;
    r1 = t30;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (r4 != 0) {
        t32 = (u32)sub_2A7540(*G<u32>(fr + 0x14) + 8);
        *G<u16>(r4 + 0x7c) = t32;
        t35 = *G<u32>(*G<u32>(*G<u32>(fr + 0x20)) + 0xc);
        t37 = fcall(t35, *G<u32>(fr + 0x20), r4, 1);
        t47 = xr.s3;
        t46 = xr.s2;
        t45 = xr.s1;
        t44 = xr.s0;
        t43 = xr.r1;
        t38 = *G<u32>(r5 + 0xc);
        r0 = t38;
        r7 = r7 + 1;
        r14 = 0;
        r2 = 0;
        r1 = t43;
        r3 = 0;
        f0 = t44;
        f1 = t45;
        f2 = t46;
        f3 = t47;
        if (t38 != 0) goto L_29ac10;
    }
L_29adcc:
    return (xr.r1 = r1, r7);
L_29add8:
    *G<u32>(r5 + 0xc) = 0;
    t39 = (u32)sub_2A4BA0(r4, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t40 = (u32)sub_2A7A50(fr + 0, 0, 0, 0, 0.0f, 0.0f);
    t41 = xr.r1;
    r0 = t40;
    r1 = t41;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_29adcc;
L_29ae00:
    t42 = (u32)sub_2A4BA0(r4, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    r0 = t42;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0;
    goto L_29ad74;
}

// 0x29ae20: machine-generated draft
// not decompiled yet: sub_36C58C
GFUNC(0x29ae20, u32, sub_29AE20, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(r0 + 0x100);
    r2 = t1;
    r0 = ((t1 == 0) ? 0 : r0);
    if (t1 != 0) {
        return sub_36C58C(r0, r1, 0, r3);
    }
    return r0;
}

// 0x29ae3c: machine-generated draft
GFUNC(0x29ae3c, u32, sub_29AE3C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    return vcallx(*G<u32>(r0 + 0x3c), 10, r1, 0, r3, f0, f1, 0, 0, f2, f3);
}

// 0x29ae4c: machine-generated draft
// not decompiled yet: sub_2A70BC, sub_2FF778
GFUNC(0x29ae4c, u32, sub_29AE4C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4ce70c;
    t1 = (u32)sub_2A70BC(r0 + 4, r1, 0, r3, f0, f1);
    *G<u32>(t1 + 0xc) = 0;
    *G<u32>(t1 + 0x10) = r2;
    *G<u32>(t1 + 0x14) = 0;
    *G<u8>(t1 + 0x18) = 0;
    *G<u8>(t1 + 0x1a) = 0;
    *G<u32>(t1 + 0x1c) = 0x80000000;
    t2 = (u32)sub_2FF778(0x10, 0, t1 + 0x10, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r5 = r2;
    r0 = t2;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t1 - 4;
    r6 = 0;
    r2 = 0;
    if (t2 != 0) {
        *G<u32>(r0) = r6;
        *G<u32>(r0 + 4) = r6;
        *G<u8>(r0 + 0xc) = r6;
    }
    *G<u32>(r4 + 0xc) = r0;
    return r4;
}

// 0x29aeb0: machine-generated draft
// not decompiled yet: sub_29AE20, sub_29AE3C, sub_29BCF8, sub_2A3E40, sub_2A4D38, sub_2A5B00, sub_301214, sub_301288, sub_303398, sub_3033BC, sub_33EC88, sub_33F84C, sub_33FA34, sub_33FA68, sub_33FAF0, sub_34BC34, sub_355DA0, sub_356B2C, sub_36C10C
GFUNC(0x29aeb0, u32, sub_29AEB0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t100{}, t101{}, t102{}, t103{}, t104{}, t105{}, t106{}, t11{}, t110{}, t111{}, t112{}, t113{}, t114{}, t115{}, t116{}, t117{}, t118{}, t12{}, t120{}, t121{}, t123{}, t124{}, t15{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t33{}, t34{}, t35{}, t36{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t7{}, t70{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t9{}, t92{}, t93{}, t95{}, t96{}, t97{}, t98{}, t99{};
    float t125{}, t126{}, t127{}, t128{}, t129{}, t130{}, t131{}, t132{}, t133{}, t134{}, t135{}, t136{};
    bool cnd_29af9c{}, cnd_29b1ac{}, cnd_29b1cc{}, cnd_29b200{};
    const Frame fr(192);   // 192 bytes of locals
    t1 = (u32)sub_2A3E40(fr + 0x10, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    t2 = *G<u8>(0x59ead1);
    r5 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t2;
    if (t2 != 0) {
        t3 = *G<u32>(r5 + 0x1c8);
        t4 = *G<u32>(t3 + 0x14);
        r0 = t3;
        r1 = t4;
        if (t4 == 0) {
            t5 = *G<u32>(r5 + 0x1dc);
            r1 = t5;
            if (t5 != 0) {
                t6 = *G<u32>(r5 + 0x398);
                t7 = *G<u32>(fr + 0x10);
                t8 = *G<u32>(fr + 0x14);
                t9 = *G<u32>(r5 + 0x39c);
                t10 = t8;
                t11 = t9;
                t12 = ((t7 >= t6) ? 0 : 1);
                r1 = (t10 - t11) - t12;
                r2 = t7 - t6;
                r3 = t7;
                r12 = t8;
                if (!!((u64)t10 >= (u64)t11 + t12)) {
                    t15 = (u32)sub_33F84C(r0, r5 + 0x1cc, *G<u16>(*G<u32>(r5 + 0x1d0) + 0x7c), r3, f0, f1, 0, 0, f2, f3);
                    t17 = *G<u32>(fr + 0x10);
                    t18 = *G<u32>(fr + 0x14);
                    *G<u32>(r5 + 0x398) = 0xf + t17;
                    *G<u32>(r5 + 0x39c) = (t18 + (u32)((s32)0xf >> 0x1f)) + (((0xf + t17) < 0xf) ? 1 : 0);
                    r1 = (t18 + (u32)((s32)0xf >> 0x1f)) + (((0xf + t17) < 0xf) ? 1 : 0);
                    r2 = r5 + 0x398;
                    r0 = 0xf + t17;
                    r3 = t17;
                    r14 = 0;
                }
            }
        }
    }
    *G<u32>(fr + 0x68) = 0;
    *G<u32>(fr + 0x6c) = 0x4cfcb4;
    r11 = 0;
    r0 = 0x4cfcb4;
L_29af4c:
    t19 = *G<u32>(r5 + 0x1c8);
    t20 = *G<u32>(t19 + 0x14);
    r0 = t19;
    r1 = ((t20 != 0) ? 0 : ((t20 == 0) ? 1 : t20)) | r11;
    if ((((t20 != 0) ? 0 : ((t20 == 0) ? 1 : t20)) | r11) != 0) {
        t21 = *G<u8>(r5 + 0x70);
        r0 = t21;
        if (t21 != 0) {
            t22 = *G<u32>(r5 + 0x13c);
            t23 = *G<u32>(r5 + 0x138);
            r0 = t22;
            r4 = t23;
            if (t22 != t23) {
            L_29af84:
                r6 = *G<u32>(r4 + 4);
            L_29af88:
                t25 = (u32)sub_33FA68(r6, 0, 0, r3, f0, f1, 0, 0, f2, f3);
                r0 = t25;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t25 != 0) goto L_29af88;
                t26 = *G<u32>(r5 + 0x13c);
                cnd_29af9c = t26 != (r4 + 8);
                r0 = t26;
                r4 = r4 + 8;
                if (cnd_29af9c) goto L_29af84;
            }
        }
        t27 = *G<u32>(fr + 0x68);
        *G<u8>(r5 + 0x11c) = t27;
        return t27;
    }
    t28 = *G<u32>(r0 + 8);
    t29 = *G<u16>(t28 + 0x7c);
    t30 = (u32)sub_29BCF8(r5, t29, 0, r3);
    *G<u32>(fr + 0) = t30;
    r4 = t28;
    r0 = t30;
    r7 = t29;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t30 != 0) {
        t31 = *G<u8>(r5 + 0x70);
        r0 = t31;
        if (t31 == 0) {
            t33 = *G<u8>(*G<u32>(fr + 0) + 0x50);
            r0 = t33;
            r11 = ((t33 != 0) ? 1 : r11);
            if (t33 != 0) goto L_29af4c;
        }
        t34 = (u32)sub_2A4D38(fr + 0x20, r4 + 0x40);
        t35 = *G<u8>(0x54cc6c);
        t36 = *G<u8>(r4 + 0x7e);
        *G<u32>(fr + 8) = t36;
        r1 = 0;
        r0 = t36;
        r2 = 0;
        r14 = 0;
        if (t35 == 0) {
            if (r0 != 0) {
                t38 = (u32)sub_29AE3C(*G<u32>(fr + 0), r0, 0, r3, f0, f1, 0, 0, f2, f3);
                r1 = 0;
                r0 = t38;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
        t39 = (u32)sub_29AE20(r5 + 0x258, fr + 0x20, 0, r3);
        if (t39 == 0) { t40 = *G<u32>(r5 + 0x64); }
        r1 = 0;
        r0 = t39;
        r2 = 0;
        r3 = t40;
        r14 = 0;
        if (t39 != 0) {
            t41 = *G<u32>(r5 + 0x64);
            r0 = t41 - 0x1e;
            r1 = t41;
            r3 = t41 - 0x24;
        }
        t42 = *G<u32>(r5 + 0x1c8);
        t44 = (u32)sub_33EC88(*G<u32>(fr + 0), t42, r5 + 0x1cc, r3, f0, f1, 0, 0, f2, f3);
        *G<u32>(fr + 4) = t44;
        r1 = 0;
        r0 = t44;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t44 == 0) goto L_29b400;
        t45 = *G<u32>(fr + 4);
        t46 = *G<u32>(fr + 8);
        *G<u8>(t45 + 0x18) = t46;
        t47 = (u32)sub_34BC34(fr + 0x20);
        r0 = t47;
        r1 = t46;
        r14 = 0;
        if (t47 == 0) goto L_29b318;
        t48 = *G<u32>(fr + 4);
        *G<u32>(fr + 0x90) = r7;
        t49 = (u32)sub_301288(fr + 0x70, 0x60ac68, 0, r3);
        t50 = *G<u32>(0x5b1c1c);
        t51 = (u32)sub_2A5B00(fr + 0x40);
        r6 = t48;
        r1 = 0;
        r10 = 1;
        r0 = t51;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r7 = t50;
        r4 = 0;
        if (t50 > 0) {
        L_29b0c8:
            t52 = (u32)sub_356B2C(r4, fr + 0x40);
            t53 = (u32)sub_29AE20(r5 + 0x258, fr + 0x40, 0, r3);
            r1 = 0;
            r0 = t53;
            r14 = 0;
            r2 = 0;
            r3 = 0;
            r10 = ((t53 == 0) ? 0 : r10);
            if (t53 != 0) {
                t54 = *G<u8>(0x54cc54);
                r2 = fr + 0x40;
                r0 = t54;
                r1 = 0x10000;
                if (t54 != 0) {
                    t55 = *G<u8>(0x5fb408);
                    r0 = 0x5fb3dc;
                    r12 = r8 & 0xffffff00;
                    r9 = 0x5fb3dc;
                    r2 = t55;
                    r1 = ((t55 == 2) ? 1 : r1);
                    r8 = (r8 & 0xffffff00) | 1;
                    if (t55 != 2) {
                        t56 = *G<u8>(r9 + 0x2c);
                        r1 = ((t56 != 1) ? 0 : t56);
                        if (t56 == 1) goto L_29b1a0;
                    }
                    if (r1 == 0) goto L_29b14c;
                L_29b144:
                    t57 = (u32)sub_3033BC(r0, 0, 0, r3);
                    t58 = xr.r1;
                    r0 = t57;
                    r1 = t58;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                L_29b14c:
                    t59 = *G<u16>(r6 + 4);
                    *G<u16>(r6 + 4) = t59 + 1;
                    r0 = t59 + 1;
                    r1 = (u32)(s32)(s8)r8;
                    if ((u32)(s32)(s8)r8 == 0) goto L_29b1ec;
                    t60 = *G<u8>(r9 + 0x2c);
                    r0 = ((t60 == 2) ? 1 : t60);
                    if (t60 != 2) {
                        t61 = *G<u8>(r9 + 0x2c);
                        r0 = ((t61 != 1) ? 0 : t61);
                        if (t61 == 1) goto L_29b1c0;
                    }
                    if (r0 == 0) goto L_29b194;
                L_29b18c:
                    t62 = (u32)sub_303398(r9);
                    t63 = xr.r1;
                    r0 = t62;
                    r1 = t63;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                L_29b194:
                    r1 = r8 & 0xffffff00;
                    r8 = r8 & 0xffffff00;
                    goto L_29b1ec;
                L_29b1a0:
                    t64 = *G<u32>(r0 + 0x28);
                    r1 = t64;
                    if (t64 == 0) goto L_29b14c;
                    t65 = *G<u32>(0x5410cc);
                    cnd_29b1ac = (r1 & ~t65) == 0;
                    r2 = t65;
                    r1 = r1 & ~t65;
                    if (cnd_29b1ac) goto L_29b144;
                    goto L_29b14c;
                L_29b1c0:
                    t66 = *G<u32>(r9 + 0x28);
                    r0 = t66;
                    if (t66 == 0) goto L_29b194;
                    t67 = *G<u32>(0x5410cc);
                    cnd_29b1cc = (r0 & ~t67) == 0;
                    r1 = t67;
                    r0 = r0 & ~t67;
                    if (cnd_29b1cc) goto L_29b18c;
                    goto L_29b194;
                }
                t68 = *G<u16>(r6 + 4);
                *G<u16>(r6 + 4) = t68 + 1;
                r0 = t68 + 1;
            L_29b1ec:
                t70 = (u32)sub_36C10C(r5 + 0x258, r6, fr + 0x40, *G<u32>(fr + 0x90));
                r3 = 0;
                r2 = 0;
                r1 = 0;
                r0 = t70;
                r14 = 0;
            }
            cnd_29b200 = (r4 + 1) < r7;
            r4 = r4 + 1;
            if (cnd_29b200) goto L_29b0c8;
        }
        *G<u32>(fr + 0x70) = *G<u32>(fr + 0x6c);
        t72 = (u32)sub_301214(fr + 0x70);
        t73 = xr.r1;
        r0 = t72;
        r1 = t73;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (r10 != 0) {
            t74 = *G<u32>(fr + 4);
            t75 = *G<u8>(0x54cc54);
            r0 = t75;
            r4 = t74;
            if (t75 == 0) goto L_29b2e0;
            t76 = (u32)sub_301288(fr + 0x40, 0x5fb3dc, 0, r3);
            t77 = *G<u16>(r4 + 4);
            *G<u16>(r4 + 4) = ((t77 - 1) << 0x10) >> 0x10;
            t78 = *G<u32>(fr + 0x6c);
            t79 = (((((t77 - 1) << 0x10) >> 0x10) != 0) ? 0 : (((((t77 - 1) << 0x10) >> 0x10) == 0) ? 1 : r6));
            *G<u32>(fr + 0x40) = t78;
            t80 = (u32)sub_301214(fr + 0x40);
            t81 = xr.r1;
            r1 = t81;
            r0 = t80;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r6 = t79;
            if (t79 != 0) goto L_29b2f8;
            goto L_29b438;
        }
        t82 = *G<u32>(r5 + 0x3a0);
        t83 = *G<u8>(r5 + 0x70);
        *G<u32>(r5 + 0x3a0) = t82 + 1;
        t84 = *G<u32>(fr + 0);
        t85 = *G<u32>(fr + 4);
        r0 = t84;
        r1 = t85;
        r2 = fr + 0x20;
        if (t83 != 0) {
            t86 = (u32)sub_33FAF0(r0, r1, r2, r3);
            r0 = t86;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t86 == 0) goto L_29b2d4;
            goto L_29b438;
        }
        t87 = (u32)sub_33FA34(r0, r1, r2, 0, f0);
        r0 = t87;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t87 != 0) goto L_29b438;
    L_29b2d4:
        *G<u32>(fr + 0x68) = 1;
        r11 = 1;
        goto L_29b438;
    L_29b2e0:
        t88 = *G<u16>(r4 + 4);
        *G<u16>(r4 + 4) = ((t88 - 1) << 0x10) >> 0x10;
        r0 = ((t88 - 1) << 0x10) >> 0x10;
        if ((((t88 - 1) << 0x10) >> 0x10) != 0) goto L_29b438;
    L_29b2f8:
        *G<u16>(r4 + 4) = *G<u16>(r4 + 4) + 1;
        t92 = vcallx(r4, 1, *G<u32>(*G<u32>(r4) + 4), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        t128 = xr.s3;
        t127 = xr.s2;
        t126 = xr.s1;
        t125 = xr.s0;
        r0 = t92;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t125;
        f1 = t126;
        f2 = t127;
        f3 = t128;
        goto L_29b438;
    L_29b318:
        t93 = (u32)sub_29AE20(r5 + 0x258, fr + 0x20, 0, r3);
        r1 = 0;
        r0 = t93;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t93 != 0) {
            t95 = (u32)sub_36C10C(r5 + 0x258, *G<u32>(fr + 4), fr + 0x20, r7);
            r1 = 0;
            r3 = 0;
            r2 = 0;
            r0 = t95;
            r14 = 0;
            goto L_29b438;
        }
        t96 = *G<u32>(r5 + 0x10c);
        r0 = t96;
        if (t96 == 0) goto L_29b408;
        t97 = (u32)sub_355DA0(r0, fr + 0x20);
        r1 = 0;
        r0 = t97;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t97 == 0) goto L_29b408;
        t98 = *G<u32>(fr + 4);
        t99 = *G<u8>(0x54cc54);
        r0 = t99;
        r4 = t98;
        if (t99 != 0) {
            t100 = (u32)sub_301288(fr + 0x40, 0x5fb3dc, 0, r3);
            t101 = *G<u16>(r4 + 4);
            *G<u16>(r4 + 4) = ((t101 - 1) << 0x10) >> 0x10;
            t102 = *G<u32>(fr + 0x6c);
            t103 = (((((t101 - 1) << 0x10) >> 0x10) != 0) ? 0 : (((((t101 - 1) << 0x10) >> 0x10) == 0) ? 1 : r6));
            *G<u32>(fr + 0x40) = t102;
            t104 = (u32)sub_301214(fr + 0x40);
            t105 = xr.r1;
            r1 = t105;
            r0 = t104;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r6 = t103;
            if (t103 != 0) goto L_29b3e4;
            goto L_29b400;
        }
        t106 = *G<u16>(r4 + 4);
        *G<u16>(r4 + 4) = ((t106 - 1) << 0x10) >> 0x10;
        r0 = ((t106 - 1) << 0x10) >> 0x10;
        if ((((t106 - 1) << 0x10) >> 0x10) != 0) goto L_29b400;
    L_29b3e4:
        *G<u16>(r4 + 4) = *G<u16>(r4 + 4) + 1;
        t110 = vcallx(r4, 1, *G<u32>(*G<u32>(r4) + 4), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        t132 = xr.s3;
        t131 = xr.s2;
        t130 = xr.s1;
        t129 = xr.s0;
        r0 = t110;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t129;
        f1 = t130;
        f2 = t131;
        f3 = t132;
    L_29b400:
        r11 = 1;
        goto L_29b438;
    L_29b408:
        t111 = *G<u32>(r5 + 0x3a0);
        t112 = *G<u8>(r5 + 0x70);
        *G<u32>(r5 + 0x3a0) = t111 + 1;
        t113 = *G<u32>(fr + 0);
        t114 = *G<u32>(fr + 4);
        r0 = t113;
        r1 = t114;
        r2 = fr + 0x20;
        if (t112 == 0) goto L_29b44c;
        t115 = (u32)sub_33FAF0(r0, r1, r2, r3);
        r0 = t115;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t115 == 0) goto L_29b2d4;
    L_29b438:
        t116 = *G<u8>(0x54cc6c);
        r0 = t116;
        if (t116 != 0) goto L_29b47c;
        goto L_29b464;
    L_29b44c:
        t117 = (u32)sub_33FA34(r0, r1, r2, 0, f0);
        r0 = t117;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t117 != 0) goto L_29b438;
        goto L_29b2d4;
    L_29b464:
        t118 = *G<u32>(fr + 8);
        r0 = t118;
        if (t118 != 0) {
            t120 = (u32)sub_29AE3C(*G<u32>(fr + 0), 0x80, 0, r3, f0, f1, 0, 0, f2, f3);
            r0 = t120;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    L_29b47c:
        r0 = fr + 0x20;
        goto L_29af4c;
    }
    t121 = *G<u32>(r5 + 0x1c8);
    *G<u32>(fr + 8) = r4;
    t123 = *G<u32>(*G<u32>(t121) + 0x14);
    t124 = fcallx(t123, fr + 0xc, t121, fr + 8, t123, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    t136 = xr.s3;
    t135 = xr.s2;
    t134 = xr.s1;
    t133 = xr.s0;
    r1 = 0;
    r2 = 0;
    r0 = t124;
    r3 = 0;
    r14 = 0;
    f0 = t133;
    f1 = t134;
    f2 = t135;
    f3 = t136;
    goto L_29af4c;
}

// 0x29b4d0: machine-generated draft
// not decompiled yet: sub_29BB50, sub_2A3E40, sub_35E778
GFUNC(0x29b4d0, u32, sub_29B4D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = (u32)sub_2A3E40(fr + 0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    t2 = *G<u32>(fr + 0);
    t3 = *G<u32>(fr + 4);
    *G<u32>(0x54cc38) = t2;
    *G<u32>(0x54cc3c) = t3;
    t4 = *G<u32>(r0 + 0x1b0);
    r5 = r0;
    r1 = t3;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = 0x54cc38;
    r6 = r0 + 0x1b8;
    r4 = t4;
    r0 = t2;
L_29b4f8:
    t5 = *G<u32>(r6);
    r0 = t5;
    r1 = r4;
    if (r4 != t5) {
        t6 = *G<u32>(r7);
        t7 = *G<u32>(r7 + 4);
        *G<u32>(r1 + 0x60) = t6;
        *G<u32>(r1 + 0x64) = t7;
        t8 = (u32)sub_35E778(r5 + 0xa4, r1, 0, r1 + 0x60);
        *G<u32>(fr + 0) = r4;
        t9 = (u32)sub_29BB50(fr + 0xc, r5 + 0x1a8, fr + 0, 0, 0.0f, 0.0f);
        t10 = *G<u32>(fr + 0xc);
        r0 = t9;
        r2 = 0;
        r3 = 0;
        r1 = 0;
        r14 = 0;
        r4 = t10;
        goto L_29b4f8;
    }
    return r0;
}

// 0x29b548: machine-generated draft
// not decompiled yet: sub_301214, sub_3033BC
GFUNC(0x29b548, u32, sub_29B548, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t29{}, t3{}, t30{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_29b5e8{}, cnd_29b610{}, cnd_29b654{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u8>(0x54cc6d);
    r5 = r0;
    r0 = t1;
    if (t1 == 0) goto L_29b644;
    t2 = *G<u8>(0x54cc6b);
    t3 = *G<u32>(0x5d4c54);
    r1 = 0;
    r0 = t3;
    r2 = t2;
    if (t2 != 0) {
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
    *G<u8>(fr + 4) = 1;
    *G<u32>(fr + 0) = 0x4cfcb4;
    *G<u32>(fr + 8) = r0;
    t9 = *G<u8>(r0 + 0x2c);
    r6 = 0x4cfcb4;
    r1 = t9;
    if (t9 != 2) {
        t10 = *G<u8>(r0 + 0x2c);
        r1 = t10;
        if (t10 != 1) goto L_29b600;
        t11 = *G<u32>(r0 + 0x28);
        r1 = t11;
        if (t11 == 0) goto L_29b600;
        t12 = *G<u32>(0x5410cc);
        cnd_29b5e8 = (r1 & ~t12) != 0;
        r2 = t12;
        r1 = r1 & ~t12;
        if (cnd_29b5e8) goto L_29b600;
    }
    t13 = (u32)sub_3033BC(r0, 0, 0, r3);
    t14 = xr.r1;
    r0 = t13;
    r1 = t14;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_29b600:
    t15 = *G<u32>(r5 + 0xc);
    t16 = *G<u32>(r5 + 8);
    r0 = t15;
    r4 = t16;
    if (t15 != t16) {
    L_29b610:
        t17 = *G<u32>(r4 + 4);
        t20 = vcallx(t17, 3, *G<u32>(*G<u32>(t17) + 0xc), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
        t21 = *G<u32>(r5 + 0xc);
        cnd_29b610 = t21 != (r4 + 8);
        r0 = t21;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 8;
        if (cnd_29b610) goto L_29b610;
    }
    *G<u32>(fr + 0) = r6;
    t22 = (u32)sub_301214(fr + 0);
    t23 = xr.r1;
    r0 = t22;
    r1 = t23;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_29b63c:
    return r0;
L_29b644:
    t24 = *G<u32>(r5 + 0xc);
    t25 = *G<u32>(r5 + 8);
    r0 = t24;
    r4 = t25;
    if (t24 == t25) goto L_29b63c;
L_29b654:
    t26 = *G<u32>(r4 + 4);
    t29 = vcallx(t26, 3, *G<u32>(*G<u32>(t26) + 0xc), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
    t30 = *G<u32>(r5 + 0xc);
    cnd_29b654 = t30 != (r4 + 8);
    r0 = t30;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 8;
    if (cnd_29b654) goto L_29b654;
    return r0;
}

// 0x29b690: machine-generated draft
// not decompiled yet: sub_29AA50, sub_29ABB8, sub_29AEB0, sub_29BB18, sub_29BB50, sub_2A00E0, sub_2A3E40, sub_2A4D38, sub_2A5B00, sub_301214, sub_301288, sub_33EBA8, sub_33EBEC, sub_34735C, sub_347500, sub_34757C, sub_35E778
GFUNC(0x29b690, u32, sub_29B690, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t10{}, t11{}, t13{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t56{}, t57{}, t58{}, t60{}, t61{}, t62{}, t65{}, t66{}, t67{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t8{}, t9{};
    float t54{}, t55{}, t76{}, t77{}, t78{}, t79{}, t80{}, t81{}, t82{}, t83{};
    bool cnd_29b9b0{};
    u32 fl_29b708a{}, fl_29b708b{};
    const Frame fr(152);   // 152 bytes of locals
    *G<u32>(r0 + 0x130) = *G<u32>(r0 + 0x130) + 1;
    t2 = *G<u32>(r0 + 0x13c);
    t3 = *G<u32>(r0 + 0x138);
    r6 = r0;
    r8 = t3;
    r0 = t2;
    if (t2 != t3) {
        *G<u32>(fr + 0x6c) = 0x4cfcb4;
        *G<u32>(fr + 0x68) = r6 + 0x1b0;
        r0 = r6 + 0x1b0;
        r10 = 0x5aec6c;
        r11 = 0x54cc38;
        r9 = r6 + 0xa4;
    L_29b6d4:
        t4 = *G<u32>(r8 + 4);
        t5 = *G<u8>(t4 + 0x40);
        r4 = t4;
        r0 = t5;
        if (t5 != 0) {
            t7 = *G<u8>(*G<u32>(r4 + 0x44) + 0x14);
            r0 = t7;
            if (t7 != 2) goto L_29b74c;
            t8 = (u32)sub_33EBEC(r4, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            r0 = t8;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r5 = t8;
            if (t8 == 0) goto L_29b72c;
            t9 = *G<u8>(r6 + 0x8c);
            fl_29b708a = t9;
            fl_29b708b = 0;
            r0 = t9;
            if (t9 == 0) goto L_29b798;
            t10 = (u32)sub_34735C(r4 + 0xc8, r5, r4 + 0x54, r3);
            r2 = 0;
            r1 = 0;
            r0 = t10;
            r3 = 0;
            r14 = 0;
        L_29b724:
            t11 = (u32)sub_2A00E0(r5, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            r0 = t11;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        L_29b72c:
            *G<u32>(r6 + 0x3a4) = *G<u32>(r6 + 0x3a4) + 1;
            t13 = *G<u32>(r4);
            t14 = *G<u32>(r6 + 0x64);
            t16 = vcall(r4, 3, t14, *G<u32>(t13 + 0xc), r3);
            t79 = xr.s3;
            t78 = xr.s2;
            t77 = xr.s1;
            t76 = xr.s0;
            r0 = t16;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t76;
            f1 = t77;
            f2 = t78;
            f3 = t79;
        L_29b74c:
            t17 = *G<u8>(r6 + 0x8c);
            r0 = t17;
            if (t17 == 0) goto L_29b8c8;
            t18 = (u32)sub_2A5B00(fr + 0x20);
            r0 = t18;
            r1 = 0;
            r2 = 0;
            r14 = 0;
        L_29b760:
            t19 = (u32)sub_34757C(r4 + 0xc8, fr + 0x14, fr + 0x20, r3, f0, f1, 0, 0, f2, f3);
            t20 = xr.r1;
            r2 = 0;
            r1 = t20;
            r0 = t19;
            r3 = 0;
            r14 = 0;
            if (t19 == 0) goto L_29b8c0;
            t21 = *G<u32>(r10);
            t22 = *G<u32>(fr + 0x14);
            t23 = *G<u8>(t21 + 4);
            r0 = t21;
            r5 = t22;
            r7 = fr + 0x20;
            r1 = t23;
            if (t23 == 1) goto L_29b830;
            goto L_29b850;
        L_29b798:
            t24 = *G<u32>(r10);
            t25 = *G<u8>(t24 + 4);
            r2 = t24;
            r7 = r4 + 0x54;
            r0 = t25;
            if (t25 == 1) {
                t26 = *G<u32>(r7 + 8);
                t27 = *G<u16>(r7 + 6);
                t28 = *G<u32>(r2 + 0x50);
                t29 = *G<u16>(r2 + 0x4e);
                r1 = t26 ^ t28;
                r0 = (t27 ^ t29) | (t26 ^ t28);
                r12 = t28;
                r3 = t29;
                if (((t27 ^ t29) | (t26 ^ t28)) == 0) goto L_29b724;
            }
            *G<u32>(fr + 0) = r9;
            t30 = (u32)sub_29ABB8(r4, r5, r7, r6 + 0x1a8, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
            t31 = xr.r1;
            r3 = 0;
            r2 = 0;
            r1 = t31;
            r0 = t30;
            r14 = 0;
            if (t30 != 0) goto L_29b724;
            t32 = *G<u32>(r5 + 0xc);
            r0 = t32;
            if (t32 == 0) goto L_29b724;
            t33 = (u32)sub_2A4D38(fr + 0x20, r7);
            t34 = (u32)sub_29AA50(r6, r5, fr + 0x20, r3, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t35 = xr.r1;
            r1 = t35;
            r0 = fr + 0x20;
            r2 = 0;
            r14 = 0;
            r3 = 0;
            goto L_29b724;
        L_29b830:
            t36 = *G<u32>(r0 + 0x50);
            t37 = *G<u32>(fr + 0x28);
            t38 = *G<u16>(fr + 0x26);
            t39 = *G<u16>(r0 + 0x4e);
            r3 = t36;
            r1 = t37 ^ t36;
            r2 = t38;
            r0 = (t39 ^ t38) | (t37 ^ t36);
            if (((t39 ^ t38) | (t37 ^ t36)) == 0) goto L_29b8a8;
        L_29b850:
            *G<u32>(fr + 0) = r9;
            t40 = (u32)sub_29ABB8(r4, r5, r7, r6 + 0x1a8, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
            t41 = xr.r1;
            r3 = 0;
            r2 = 0;
            r1 = t41;
            r0 = t40;
            r14 = 0;
            if (t40 == 0) {
                t42 = *G<u32>(r5 + 0xc);
                r0 = t42;
                if (t42 != 0) {
                    t43 = (u32)sub_2A4D38(fr + 0x48, r7);
                    t44 = (u32)sub_29AA50(r6, r5, fr + 0x48, r3, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                    t45 = xr.r1;
                    r1 = t45;
                    r0 = fr + 0x48;
                    r2 = 0;
                    r14 = 0;
                    r3 = 0;
                }
            }
        L_29b8a8:
            t47 = (u32)sub_347500(r4 + 0xc8, 0, 0, r3, f0, f1, 0, 0, f2, f3);
            r1 = 0;
            r0 = t47;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_29b760;
        L_29b8c0:
            r0 = fr + 0x20;
        L_29b8c8:
            t48 = (u32)sub_2A3E40(fr + 8, 0, 0, r3, f0, f1, 0, 0, f2, f3);
            t49 = *G<u32>(fr + 8);
            t50 = *G<u32>(fr + 0xc);
            *G<u32>(r11) = t49;
            *G<u32>(r11 + 4) = t50;
            t51 = *G<u32>(fr + 0x68);
            t52 = *G<u32>(t51);
            r0 = t51;
            r1 = t50;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r7 = r6 + 0x1b8;
            r5 = t52;
        L_29b8e4:
            t53 = *G<u32>(r7);
            r0 = t53;
            r1 = r5;
            if (r5 != t53) {
                t54 = *G<float>(r11);
                t55 = *G<float>(r11 + 4);
                *G<float>(r1 + 0x60) = t54;
                *G<float>(r1 + 0x64) = t55;
                t56 = (u32)sub_35E778(r6 + 0xa4, r1, 0, r3);
                *G<u32>(fr + 0x10) = r5;
                t57 = (u32)sub_29BB50(fr + 0x14, r6 + 0x1a8, fr + 0x10, 0, 0.0f, 0.0f);
                t58 = *G<u32>(fr + 0x14);
                r2 = 0;
                r0 = t57;
                r1 = 0;
                r3 = 0;
                r14 = 0;
                r5 = t58;
                goto L_29b8e4;
            }
            t60 = *G<u8>(*G<u32>(r4 + 0x48) + 0x14);
            r0 = t60;
            if (t60 != 2) goto L_29b9b0;
            t61 = (u32)sub_33EBA8(r4, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t62 = *G<u32>(r6 + 0x1c8);
            t65 = vcallx(t62, 6, *G<u32>(*G<u32>(t62) + 0x18), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
            t83 = xr.s3;
            t82 = xr.s2;
            t81 = xr.s1;
            t80 = xr.s0;
            r0 = t65;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t80;
            f1 = t81;
            f2 = t82;
            f3 = t83;
            if (t65 != 0) {
                t66 = (u32)sub_301288(fr + 0, r0, 0, r3);
                t67 = (u32)sub_29AEB0(r6, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                *G<u32>(fr + 0) = *G<u32>(fr + 0x6c);
                t69 = (u32)sub_301214(fr + 0);
                t70 = xr.r1;
                r1 = t70;
                r0 = t69;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                goto L_29b9b0;
            }
            t71 = (u32)sub_29AEB0(r6, 0, 0, r3, f0, f1, 0, 0, f2, f3);
            r0 = t71;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t72 = *G<u32>(0x59eaf4);
            if (t72 != 0) { t73 = (u32)sub_29BB18(t72, 0, r2, r3); }
            if (t72 != 0) { t74 = xr.r1; }
            r0 = ((t72 != 0) ? t73 : t72);
            r1 = ((t72 != 0) ? t74 : r1);
        }
    L_29b9b0:
        t75 = *G<u32>(r6 + 0x13c);
        cnd_29b9b0 = t75 != (r8 + 8);
        r0 = t75;
        r8 = r8 + 8;
        if (cnd_29b9b0) goto L_29b6d4;
    }
    return r0;
}

// 0x29b9d8: machine-generated draft
// not decompiled yet: sub_301214, sub_303398, sub_3033BC, sub_35715C
GFUNC(0x29b9d8, u32, sub_29B9D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_29ba28{}, cnd_29ba5c{}, cnd_29bafc{};
    u32 fl_29bacca{}, fl_29baccb{};
    const Frame fr(32);   // 32 bytes of locals
    *G<u32>(fr + 0) = 0x4cfcb4;
    *G<u8>(fr + 4) = 1;
    *G<u32>(fr + 8) = r0 + 4;
    t1 = *G<u8>(r0 + 0x30);
    r4 = r0;
    r5 = 0x4cfcb4;
    r6 = r1;
    r7 = 0x5410cc;
    r1 = t1;
    r0 = r0 + 4;
    if (t1 != 2) {
        t2 = *G<u8>(r0 + 0x2c);
        r1 = t2;
        if (t2 != 1) goto L_29ba3c;
        t3 = *G<u32>(r0 + 0x28);
        r1 = t3;
        if (t3 == 0) goto L_29ba3c;
        t4 = *G<u32>(r7);
        cnd_29ba28 = (r1 & ~t4) != 0;
        r2 = t4;
        r1 = r1 & ~t4;
        if (cnd_29ba28) goto L_29ba3c;
    }
    t5 = (u32)sub_3033BC(r0, 0, 0, r3);
    t6 = xr.r1;
    r0 = t5;
    r1 = t6;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_29ba3c:
    r0 = 0;
L_29ba40:
    t7 = *G<u32>((r4 + (r0 << 2)) + 0x34);
    r1 = t7;
    if (t7 != 0) {
        t8 = *G<u8>(r1 + 0x14);
        r1 = t8;
        if (t8 == 2) goto L_29ba98;
    }
    cnd_29ba5c = (r0 + 1) < 8;
    r0 = r0 + 1;
    if (cnd_29ba5c) goto L_29ba40;
    *G<u32>(fr + 0) = r5;
    t9 = (u32)sub_301214(fr + 0);
    t10 = xr.r1;
    t11 = *G<u32>(0x5b1b1c);
    r0 = t11;
    r1 = t10;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t11 == 0) goto L_29bae8;
    return sub_35715C(r4, r6, 0, 0, f0);
L_29ba98:
    t12 = *G<u8>(fr + 4);
    *G<u32>(fr + 0) = r5;
    r0 = t12;
    if (t12 == 0) goto L_29bae4;
    t13 = *G<u32>(fr + 8);
    t14 = *G<u8>(t13 + 0x2c);
    r0 = t13;
    r1 = ((t14 == 2) ? 1 : t14);
    if (t14 != 2) {
        t15 = *G<u8>(r0 + 0x2c);
        r1 = ((t15 != 1) ? 0 : t15);
        if (t15 == 1) goto L_29baf0;
    }
    fl_29bacca = r1;
    fl_29baccb = 0;
    if (r1 == 0) goto L_29badc;
L_29bad4:
    t16 = (u32)sub_303398(r0);
    t17 = xr.r1;
    r0 = t16;
    r1 = t17;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_29badc:
    *G<u8>(fr + 4) = 0;
    r0 = 0;
L_29bae4:
    r0 = 1;
L_29bae8:
    return r0;
L_29baf0:
    t18 = *G<u32>(r0 + 0x28);
    r1 = t18;
    if (t18 == 0) goto L_29badc;
    t19 = *G<u32>(r7);
    cnd_29bafc = (r1 & ~t19) == 0;
    r2 = t19;
    r1 = r1 & ~t19;
    if (cnd_29bafc) goto L_29bad4;
    goto L_29badc;
}

// 0x29bb18: machine-generated draft
// not decompiled yet: sub_31246C, sub_46E28C
EXTRA_RESULTS(0x29bb18, 2)
GFUNC(0x29bb18, u32, sub_29BB18, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u64 t1{};
    if (r0 != 0) {
        t1 = (u64)r0 * (u64)0xf4240;
        return sub_46E28C((u32)t1, (u32)(t1 >> 32), 0, r3);
    }
    return sub_31246C(0, 0, r2, r3);
}

// 0x29bb38: machine-generated draft
GFUNC(0x29bb38, u32, sub_29BB38, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(0x59eac0);
    return ((t1 != 0) ? 1 : t1);
}

// 0x29bb50: machine-generated draft
// not decompiled yet: sub_303398, sub_3033BC
GFUNC(0x29bb50, u32, sub_29BB50, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t26{}, t27{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_29bc00{}, cnd_29bc64{};
    t1 = *G<u32>(r2);
    t2 = *G<u32>(t1 + 0xc);
    t3 = *G<u32>(t1 + 8);
    if (t2 != 0) { *G<u32>(t2 + 8) = t3; }
    *G<u32>(t1 + 0xc) = 0;
    if (t3 != 0) { *G<u32>(t3 + 0xc) = t2; }
    *G<u32>(t1 + 8) = 0;
    if (*G<u32>(r1 + 8) == t1) { *G<u32>(r1 + 8) = t3; }
    t5 = *G<u32>(r1 + 0xc);
    if (t5 == t1) { *G<u32>(r1 + 0xc) = t2; }
    t6 = *G<u32>(r1 + 0x14);
    *G<u32>(r1 + 0x14) = t6 - 1;
    *G<u32>(r2) = t3;
    *G<u32>(t1 + 0x68) = 0;
    *G<u32>(t1 + 0x6c) = 0;
    t7 = *G<u8>(0x54cc54);
    r5 = r2;
    r3 = 0;
    r9 = r0;
    r4 = t1;
    r12 = t5;
    r1 = 0;
    r2 = t6 - 1;
    r0 = t7;
    if (t7 != 0) {
        t8 = *G<u8>(0x5fb408);
        r0 = 0x5fb3dc;
        r8 = (r2 & 0xffffff00) | 1;
        r6 = 0x5fb3dc;
        r1 = t8;
        r10 = 0x5410cc;
        r2 = r2 & 0xffffff00;
        if (t8 != 2) {
            t9 = *G<u8>(r0 + 0x2c);
            r1 = t9;
            if (t9 != 1) goto L_29bc14;
            t10 = *G<u32>(r0 + 0x28);
            r1 = t10;
            if (t10 == 0) goto L_29bc14;
            t11 = *G<u32>(r10);
            cnd_29bc00 = (r1 & ~t11) != 0;
            r2 = t11;
            r1 = r1 & ~t11;
            if (cnd_29bc00) goto L_29bc14;
        }
        t12 = (u32)sub_3033BC(r0, 0, 0, r3);
        t13 = xr.r1;
        r0 = t12;
        r1 = t13;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_29bc14:
        t14 = *G<u16>(r4 + 4);
        *G<u16>(r4 + 4) = ((t14 - 1) << 0x10) >> 0x10;
        t15 = (((((t14 - 1) << 0x10) >> 0x10) != 0) ? 0 : (((((t14 - 1) << 0x10) >> 0x10) == 0) ? 1 : r7));
        r0 = (u32)(s32)(s8)r8;
        r7 = t15;
        if ((u32)(s32)(s8)r8 != 0) {
            t16 = *G<u8>(r6 + 0x2c);
            r1 = t16;
            r0 = r6;
            if (t16 != 2) {
                t17 = *G<u8>(r0 + 0x2c);
                r1 = t17;
                if (t17 != 1) goto L_29bc78;
                t18 = *G<u32>(r0 + 0x28);
                r1 = t18;
                if (t18 == 0) goto L_29bc78;
                t19 = *G<u32>(r10);
                cnd_29bc64 = (r1 & ~t19) != 0;
                r2 = t19;
                r1 = r1 & ~t19;
                if (cnd_29bc64) goto L_29bc78;
            }
            t20 = (u32)sub_303398(r0);
            t21 = xr.r1;
            r0 = t20;
            r1 = t21;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    L_29bc78:
        if (r7 != 0) goto L_29bc9c;
        goto L_29bcb8;
    }
    t22 = *G<u16>(r4 + 4);
    *G<u16>(r4 + 4) = ((t22 - 1) << 0x10) >> 0x10;
    r0 = ((t22 - 1) << 0x10) >> 0x10;
    if ((((t22 - 1) << 0x10) >> 0x10) != 0) goto L_29bcb8;
L_29bc9c:
    *G<u16>(r4 + 4) = *G<u16>(r4 + 4) + 1;
    t26 = vcall(r4, 1, *G<u32>(*G<u32>(r4) + 4), r2, r3);
    r0 = t26;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_29bcb8:
    t27 = *G<u32>(r5);
    *G<u32>(r9) = t27;
    return t27;
}

// 0x29bcd0: machine-generated draft
// not decompiled yet: sub_2A7314, sub_2A74B4
GFUNC(0x29bcd0, u32, sub_29BCD0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t3{};
    t1 = (u32)sub_2A74B4(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    t3 = (u32)sub_2A7314(*G<u32>(r0 + 4), r1);
    *G<u8>(r0 + 0x65) = 0;
    return 0;
}

// 0x29bcf8: machine-generated draft
// not decompiled yet: sub_2A5094, sub_301214, sub_301288
GFUNC(0x29bcf8, u32, sub_29BCF8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_29bd40{}, cnd_29bdd4{};
    const Frame fr(32);   // 32 bytes of locals
    *G<u32>(fr + 12) = r0;
    *G<u32>(fr + 16) = r1;
    t1 = *G<u16>(fr + 0x10);
    t2 = *G<u8>(0x54cc6d);
    r5 = r0;
    r4 = t1;
    r0 = t2;
    if (t2 != 0) {
        t3 = (u32)sub_2A5094();
        t4 = (u32)sub_301288(fr + 0, t3, 0, r3);
        t5 = *G<u32>(r5 + 0x138);
        t6 = *G<u32>(r5 + 0x13c);
        r0 = (u32)((s32)(t6 - t5) >> 3);
        r1 = 0;
        r2 = 0;
        r14 = 0;
        r3 = t5;
        r12 = t6;
        r5 = r5 + 0x138;
        if ((s32)(u32)((s32)(t6 - t5) >> 3) > (s32)0) {
        L_29bd40:
            t7 = *G<u16>(r3 + ((u32)((s32)(r0 + (r0 >> 0x1f)) >> 1) << 3));
            t8 = ((t7 < r4) ? (((t7 < r4) ? (r0 - (u32)((s32)(r0 + (r0 >> 0x1f)) >> 1)) : r0) - 1) : ((t7 < r4) ? (r0 - (u32)((s32)(r0 + (r0 >> 0x1f)) >> 1)) : r0));
            t9 = ((t7 < r4) ? ((r3 + ((u32)((s32)(r0 + (r0 >> 0x1f)) >> 1) << 3)) + 8) : r3);
            cnd_29bd40 = (s32)((t7 >= r4) ? (u32)((s32)(r0 + (r0 >> 0x1f)) >> 1) : t8) > (s32)0;
            r1 = (u32)((s32)(r0 + (r0 >> 0x1f)) >> 1);
            r2 = r3 + ((u32)((s32)(r0 + (r0 >> 0x1f)) >> 1) << 3);
            r5 = t7;
            r0 = ((t7 >= r4) ? (u32)((s32)(r0 + (r0 >> 0x1f)) >> 1) : t8);
            r3 = t9;
            if (cnd_29bd40) goto L_29bd40;
        }
        if (r12 != r3) { t10 = *G<u16>(r3); }
        t11 = (((r12 != r3) ? (((r12 != r3) ? t10 : r0) > r4) : (r12 > r3)) ? r12 : r3);
        r0 = 0x4cfcb4;
        r3 = t11;
        if (r12 == t11) {
            *G<u32>(fr + 0) = r0;
            t12 = (u32)sub_301214(fr + 0);
            return 0;
        }
        t14 = *G<u32>(r3 + 4);
        *G<u32>(fr + 0) = r0;
        t15 = (u32)sub_301214(fr + 0);
        return t14;
    }
    t17 = *G<u32>(r5 + 0x138);
    t18 = *G<u32>(r5 + 0x13c);
    r5 = r5 + 0x138;
    r3 = t17;
    r12 = t18;
    r0 = (u32)((s32)(t18 - t17) >> 3);
    if ((s32)(u32)((s32)(t18 - t17) >> 3) > (s32)0) {
    L_29bdd4:
        t19 = *G<u16>(r3 + ((u32)((s32)(r0 + (r0 >> 0x1f)) >> 1) << 3));
        t20 = ((t19 < r4) ? (((t19 < r4) ? (r0 - (u32)((s32)(r0 + (r0 >> 0x1f)) >> 1)) : r0) - 1) : ((t19 < r4) ? (r0 - (u32)((s32)(r0 + (r0 >> 0x1f)) >> 1)) : r0));
        t21 = ((t19 < r4) ? ((r3 + ((u32)((s32)(r0 + (r0 >> 0x1f)) >> 1) << 3)) + 8) : r3);
        cnd_29bdd4 = (s32)((t19 >= r4) ? (u32)((s32)(r0 + (r0 >> 0x1f)) >> 1) : t20) > (s32)0;
        r1 = (u32)((s32)(r0 + (r0 >> 0x1f)) >> 1);
        r2 = r3 + ((u32)((s32)(r0 + (r0 >> 0x1f)) >> 1) << 3);
        r5 = t19;
        r0 = ((t19 >= r4) ? (u32)((s32)(r0 + (r0 >> 0x1f)) >> 1) : t20);
        r3 = t21;
        if (cnd_29bdd4) goto L_29bdd4;
    }
    if (r12 != r3) { t22 = *G<u16>(r3); }
    t23 = (((r12 != r3) ? (((r12 != r3) ? t22 : r0) > r4) : (r12 > r3)) ? r12 : r3);
    if (r12 != t23) { t24 = *G<u32>(t23 + 4); }
    return ((r12 == t23) ? 0 : ((r12 != t23) ? t24 : ((r12 != r3) ? t22 : r0)));
}

// 0x29be2c: machine-generated draft
GFUNC(0x29be2c, u32, sub_29BE2C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t4{};
    *G<u8>(r0 + 0x2c) = r1;
    t1 = *G<u32>(r0 + 0x3c);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t4 = vcallx(r0, 0, ((r1 != 0) ? 0 : ((r1 == 0) ? 1 : r1)), *G<u32>(*G<u32>(r0)), r3, f0);
        r2 = 0;
        r1 = 0;
        r0 = t4;
        r3 = 0;
        r14 = 0;
        if (t4 != 0) {
            *G<u8>(r4 + 4) = 0;
            return 1;
        }
    }
    return 0;
}

// 0x29be7c: machine-generated draft
// not decompiled yet: sub_2A5B00, sub_2A6FD8, sub_303398, sub_3033BC
GFUNC(0x29be7c, u32, sub_29BE7C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_29bee0{}, cnd_29bf34{};
    t1 = (u32)sub_2A5B00(r0 + 4);
    t2 = *G<u32>(r1);
    *G<u32>(t1 - 4) = t2;
    t3 = *G<u8>(0x54cc54);
    r0 = t3;
    r7 = r1;
    r2 = 0;
    r14 = 0;
    r4 = t2;
    r6 = t1 - 4;
    r1 = 0;
    if (t3 != 0) {
        t4 = *G<u8>(0x5fb408);
        r0 = 0x5fb3dc;
        r8 = (r2 & 0xffffff00) | 1;
        r5 = 0x5fb3dc;
        r1 = t4;
        r9 = 0x5410cc;
        r2 = r2 & 0xffffff00;
        if (t4 != 2) {
            t5 = *G<u8>(r0 + 0x2c);
            r1 = t5;
            if (t5 != 1) goto L_29bef4;
            t6 = *G<u32>(r0 + 0x28);
            r1 = t6;
            if (t6 == 0) goto L_29bef4;
            t7 = *G<u32>(r9);
            cnd_29bee0 = (r1 & ~t7) != 0;
            r2 = t7;
            r1 = r1 & ~t7;
            if (cnd_29bee0) goto L_29bef4;
        }
        t8 = (u32)sub_3033BC(r0, 0, 0, r3);
        t9 = xr.r1;
        r0 = t8;
        r1 = t9;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_29bef4:
        *G<u16>(r4 + 4) = *G<u16>(r4 + 4) + 1;
        r0 = (u32)(s32)(s8)r8;
        if ((u32)(s32)(s8)r8 == 0) goto L_29bf60;
        t11 = *G<u8>(r5 + 0x2c);
        r1 = t11;
        r0 = r5;
        if (t11 != 2) {
            t12 = *G<u8>(r0 + 0x2c);
            r1 = t12;
            if (t12 != 1) goto L_29bf60;
            t13 = *G<u32>(r0 + 0x28);
            r1 = t13;
            if (t13 == 0) goto L_29bf60;
            t14 = *G<u32>(r9);
            cnd_29bf34 = (r1 & ~t14) != 0;
            r2 = t14;
            r1 = r1 & ~t14;
            if (cnd_29bf34) goto L_29bf60;
        }
        t15 = (u32)sub_303398(r0);
        t16 = xr.r1;
        r0 = t15;
        r1 = t16;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t17 = *G<u16>(r4 + 4);
        *G<u16>(r4 + 4) = t17 + 1;
        r0 = t17 + 1;
    }
L_29bf60:
    t18 = (u32)sub_2A6FD8(r6 + 4, r7 + 4);
    return r6;
}

// 0x29bf80: machine-generated draft
// not decompiled yet: sub_303398, sub_3033BC
GFUNC(0x29bf80, u32, sub_29BF80, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t2{}, t21{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_29bfd4{}, cnd_29c038{};
    t1 = *G<u32>(r0);
    t2 = *G<u8>(0x54cc54);
    r6 = r0;
    r4 = t1;
    r0 = t2;
    if (t2 != 0) {
        t3 = *G<u8>(0x5fb408);
        r0 = 0x5fb3dc;
        r8 = (r2 & 0xffffff00) | 1;
        r5 = 0x5fb3dc;
        r1 = t3;
        r9 = 0x5410cc;
        r2 = r2 & 0xffffff00;
        if (t3 != 2) {
            t4 = *G<u8>(r0 + 0x2c);
            r1 = t4;
            if (t4 != 1) goto L_29bfe8;
            t5 = *G<u32>(r0 + 0x28);
            r1 = t5;
            if (t5 == 0) goto L_29bfe8;
            t6 = *G<u32>(r9);
            cnd_29bfd4 = (r1 & ~t6) != 0;
            r2 = t6;
            r1 = r1 & ~t6;
            if (cnd_29bfd4) goto L_29bfe8;
        }
        t7 = (u32)sub_3033BC(r0, 0, 0, r3);
        t8 = xr.r1;
        r0 = t7;
        r1 = t8;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_29bfe8:
        t9 = *G<u16>(r4 + 4);
        *G<u16>(r4 + 4) = ((t9 - 1) << 0x10) >> 0x10;
        t10 = (((((t9 - 1) << 0x10) >> 0x10) != 0) ? 0 : (((((t9 - 1) << 0x10) >> 0x10) == 0) ? 1 : r7));
        r0 = (u32)(s32)(s8)r8;
        r7 = t10;
        if ((u32)(s32)(s8)r8 != 0) {
            t11 = *G<u8>(r5 + 0x2c);
            r1 = t11;
            r0 = r5;
            if (t11 != 2) {
                t12 = *G<u8>(r0 + 0x2c);
                r1 = t12;
                if (t12 != 1) goto L_29c04c;
                t13 = *G<u32>(r0 + 0x28);
                r1 = t13;
                if (t13 == 0) goto L_29c04c;
                t14 = *G<u32>(r9);
                cnd_29c038 = (r1 & ~t14) != 0;
                r2 = t14;
                r1 = r1 & ~t14;
                if (cnd_29c038) goto L_29c04c;
            }
            t15 = (u32)sub_303398(r0);
            t16 = xr.r1;
            r0 = t15;
            r1 = t16;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    L_29c04c:
        if (r7 != 0) goto L_29c070;
        goto L_29c08c;
    }
    t17 = *G<u16>(r4 + 4);
    *G<u16>(r4 + 4) = ((t17 - 1) << 0x10) >> 0x10;
    r0 = ((t17 - 1) << 0x10) >> 0x10;
    if ((((t17 - 1) << 0x10) >> 0x10) != 0) goto L_29c08c;
L_29c070:
    *G<u16>(r4 + 4) = *G<u16>(r4 + 4) + 1;
    t21 = vcall(r4, 1, *G<u32>(*G<u32>(r4) + 4), r2, r3);
    r0 = t21;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_29c08c:
    return r6;
}

// 0x29c0a8: machine-generated draft
// not decompiled yet: sub_29BE7C, sub_29BF80, sub_2FF77C
GFUNC(0x29c0a8, u32, sub_29C0A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f16{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t26{}, t27{}, t28{}, t29{}, t3{}, t33{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t14{};
    const Frame fr(80);   // 80 bytes of locals
    t1 = *G<u32>(r0 + 0x14);
    r4 = r0;
    r6 = t1;
L_29c0bc:
    t3 = *G<u32>(*G<u32>(r4 + 0x14));
    r0 = t3;
    if (r6 != t3) {
        t4 = *G<u32>(r6 + 4);
        t5 = *G<u32>(r2);
        t6 = *G<u32>(r2 + 4);
        t7 = *G<u32>(t4 + 0x30);
        t8 = *G<u32>(t4 + 0x34);
        t9 = t6;
        t10 = t8;
        t11 = ((t5 >= t7) ? 0 : 1);
        if (!((u64)t9 >= (u64)t10 + t11)) { t12 = *G<u32>(r6 + 4); }
        r0 = (t9 - t10) - t11;
        r5 = t5;
        r12 = t6;
        r3 = t5 - t7;
        r6 = (!((u64)t9 >= (u64)t10 + t11) ? t12 : r6);
        if (!((u64)t9 >= (u64)t10 + t11)) goto L_29c0bc;
    }
    t13 = *G<u32>(r2 + 4);
    t14 = *G<float>(r2);
    t15 = (u32)sub_29BE7C(fr + 0, r1, 0, r3);
    *G<float>(t15 + 0x28) = t14;
    *G<u32>(t15 + 0x2c) = t13;
    t16 = *G<u32>(r4 + 8);
    if (t16 != 0) { t17 = *G<u32>(t16); }
    if (t16 != 0) { *G<u32>(r4 + 8) = ((t16 != 0) ? t17 : t15); }
    r5 = t16;
    r0 = ((t16 != 0) ? t17 : t15);
    f16 = t14;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = t15;
    if (t16 == 0) {
        t18 = *G<u32>(r4 + 0xc);
        t19 = *G<u32>(r4 + 0x10);
        r0 = t18;
        r1 = t19;
        if (t18 == t19) {
            t20 = *G<u32>(r4 + 4);
            r0 = t20;
            r5 = ((t20 == 0) ? 0x20 : r5);
            if (t20 != 0) {
                t21 = *G<u32>(r0 + 4);
                t22 = (((t21 + 0x20) > ((t21 + (t21 >> 1)) + (t21 >> 3))) ? (t21 + 0x20) : ((t21 + (t21 >> 1)) + (t21 >> 3)));
                r0 = t21 + 0x20;
                r1 = t21 + (t21 >> 1);
                r5 = t22;
            }
            t23 = (u32)sub_2FF77C(0xc, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t24 = (u32)sub_2FF77C(((r5 << 3) - r5) << 3, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            *G<u32>(t23 + 8) = t24;
            *G<u32>(t23) = *G<u32>(r4 + 4);
            *G<u32>(t23 + 4) = r5;
            *G<u32>(r4 + 4) = t23;
            t26 = *G<u32>(t23 + 8);
            *G<u32>(r4 + 0xc) = t26;
            *G<u32>(r4 + 0x10) = t26 + (((r5 << 3) - r5) << 3);
            r0 = t26;
            r1 = t26 + (((r5 << 3) - r5) << 3);
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r7 = t23;
        }
        *G<u32>(r4 + 0xc) = r0 + 0x38;
        r5 = r0;
        r0 = r0 + 0x38;
    }
    r0 = r5 + 8;
    if ((r5 + 8) != 0) {
        t27 = (u32)sub_29BE7C(r0, r8, 0, r3);
        t28 = *G<u32>(r8 + 0x28);
        t29 = *G<u32>(r8 + 0x2c);
        *G<u32>(t27 + 0x28) = t28;
        *G<u32>(t27 + 0x2c) = t29;
        r1 = t28;
        r0 = t27 + 0x28;
        r2 = t29;
        r3 = 0;
        r14 = 0;
        r8 = r8 + 0x28;
    }
    *G<u32>(r5) = r6;
    *G<u32>(r5 + 4) = *G<u32>(r6 + 4);
    *G<u32>(*G<u32>(r6 + 4)) = r5;
    *G<u32>(r6 + 4) = r5;
    *G<u32>(r4 + 0x18) = *G<u32>(r4 + 0x18) + 1;
    t33 = (u32)sub_29BF80(fr + 0, 0, r2, r3, f0, f1);
    return t33;
}

// 0x29c1ec: machine-generated draft
// not decompiled yet: sub_2A3E98, sub_321408, sub_3530A4

// 0x29c2a4: machine-generated draft
// not decompiled yet: sub_3200BC
GFUNC(0x29c2a4, u32, sub_29C2A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    *G<u32>(r0) = 0x4ce358;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0xc) = 0xffffffff;
    t1 = (u32)sub_3200BC(r0 + 4, 0, 0, r3);
    return r0;
}

// 0x29c2d8: machine-generated draft
// not decompiled yet: sub_301214, sub_301288, sub_346A60
GFUNC(0x29c2d8, u32, sub_29C2D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t14{}, t15{}, t16{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = (u32)sub_301288(fr + 0x18, 0x5fb43c, 0, r3);
    t2 = *G<u32>(0x5d4c54);
    if (t2 != 0) { t3 = *G<u32>(t2 + 0xc); }
    t4 = *G<u8>(0x54cc54);
    r1 = 0;
    r0 = t4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0x4cfcb4;
    r4 = ((t2 == 0) ? 0 : ((t2 != 0) ? t3 : r4));
    if (t4 != 0) {
        t5 = (u32)sub_301288(fr + 4, 0x5fb3dc, 0, r3);
        t6 = *G<u16>(r4 + 4);
        *G<u16>(r4 + 4) = ((t6 - 1) << 0x10) >> 0x10;
        t7 = (((((t6 - 1) << 0x10) >> 0x10) != 0) ? 0 : (((((t6 - 1) << 0x10) >> 0x10) == 0) ? 1 : r6));
        *G<u32>(fr + 4) = r5;
        t8 = (u32)sub_301214(fr + 4);
        t9 = xr.r1;
        r1 = t9;
        r0 = t8;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = t7;
        if (t7 != 0) goto L_29c36c;
        goto L_29c388;
    }
    t10 = *G<u16>(r4 + 4);
    *G<u16>(r4 + 4) = ((t10 - 1) << 0x10) >> 0x10;
    r0 = ((t10 - 1) << 0x10) >> 0x10;
    if ((((t10 - 1) << 0x10) >> 0x10) != 0) goto L_29c388;
L_29c36c:
    *G<u16>(r4 + 4) = *G<u16>(r4 + 4) + 1;
    t14 = vcall(r4, 1, *G<u32>(*G<u32>(r4) + 4), r2, r3);
    r0 = t14;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_29c388:
    t15 = (u32)sub_346A60(0, 0, 0, r3);
    *G<u32>(fr + 0x18) = r5;
    t16 = (u32)sub_301214(fr + 0x18);
    return t16;
}

// 0x29c3b8: machine-generated draft
GFUNC(0x29c3b8, u32, sub_29C3B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u16>(0x600f2c);
}

// 0x29c3c8: machine-generated draft
// not decompiled yet: sub_2FF778, sub_301214, sub_301288, sub_34699C, sub_36B568
GFUNC(0x29c3c8, u32, sub_29C3C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t2{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    bool cnd_29c3c8{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = (u32)sub_301288(fr + 0x10, 0x5fb43c, 0, r3);
    t2 = (u32)sub_34699C(0, 0, 0, 0);
    t3 = *G<u32>(0x5d4c54);
    if (t3 != 0) { t4 = *G<u32>(t3 + 0xc); }
    cnd_29c3c8 = (t3 == 0) || (((t3 != 0) ? t4 : r4) == 0);
    r1 = 0;
    r0 = t3;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0x4cfcb4;
    r4 = ((t3 != 0) ? t4 : r4);
    if (!(cnd_29c3c8)) {
        t5 = *G<u8>(0x54cc54);
        r0 = t5;
        if (t5 == 0) goto L_29c454;
        t6 = (u32)sub_301288(fr + 0, 0x5fb3dc, 0, r3);
        *G<u16>(r4 + 4) = *G<u16>(r4 + 4) + 1;
        *G<u32>(fr + 0) = r5;
        t8 = (u32)sub_301214(fr + 0);
        t9 = xr.r1;
        r1 = t9;
        r0 = t8;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_29c460;
    }
    t10 = (u32)sub_2FF778(0x2c, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    if (t10 != 0) { t11 = (u32)sub_36B568(t10, 0, 0, 0); }
    r0 = ((t10 != 0) ? t11 : t10);
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_29c460;
L_29c454:
    t12 = *G<u16>(r4 + 4);
    *G<u16>(r4 + 4) = t12 + 1;
    r0 = t12 + 1;
L_29c460:
    *G<u32>(fr + 0x10) = r5;
    t13 = (u32)sub_301214(fr + 0x10);
    return t13;
}

// 0x29c488: machine-generated draft
// not decompiled yet: sub_2A4BA0, sub_2A580C, sub_2A7838, sub_2A786C, sub_2A78DC, sub_2FF778, sub_301214, sub_3033BC, sub_362874
GFUNC(0x29c488, u32, sub_29C488, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t4{}, t5{}, t6{}, t8{}, t9{};
    bool cnd_29c59c{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u32>(r0 + 0x94);
    r4 = r0;
    r5 = r1;
    r6 = r2;
    r8 = 0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u8>(r0 + 0x1d);
        r1 = t2;
        r0 = ((t2 != 5) ? 0 : r0);
        if (t2 != 5) goto L_29c610;
        t3 = (u32)sub_2A4BA0(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        *G<u32>(r4 + 0x94) = r8;
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t4 = (u32)sub_2A78DC(r5, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    r0 = t4;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t4 != 0) {
        t5 = *G<u32>(r4 + 0x70);
        r0 = t5;
        r7 = 1;
        if (t5 != 0) {
            t6 = (u32)sub_2FF778(0xc8, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            r0 = t6;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t6 != 0) {
                t8 = (u32)sub_362874(r0, *G<u32>(r5 + 0x40), r4, r6, f0, f1, 0, 0, f2, f3);
                r1 = 0;
                r3 = 0;
                r2 = 0;
                r0 = t8;
                r14 = 0;
            }
            *G<u32>(r4 + 0x94) = r0;
            t9 = *G<u8>(0x54cc54);
            r5 = r0;
            r0 = t9;
            if (t9 == 0) goto L_29c5d8;
            *G<u8>(fr + 4) = r7;
            *G<u32>(fr + 8) = 0x5fb3dc;
            *G<u32>(fr + 0) = 0x4cfcb4;
            t10 = *G<u8>(0x5fb408);
            r0 = 0x5fb3dc;
            r6 = 0x4cfcb4;
            r1 = t10;
            if (t10 == 2) goto L_29c5ac;
            t11 = *G<u8>(r0 + 0x2c);
            r1 = t11;
            if (t11 == 1) goto L_29c590;
            goto L_29c5b4;
        }
        *G<u32>(fr + 0x14) = 0x10001;
        t12 = (u32)sub_2A7838(fr + 8, fr + 0x14);
        *G<u32>(fr + 4) = r7;
        *G<u32>(fr + 0) = *G<u32>(t12 + 8);
        t14 = *G<u32>(t12);
        t16 = (u32)sub_2A580C(r5, 2, t14, *G<u32>(t12 + 4), f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3);
        r0 = t16;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_29c60c;
    L_29c590:
        t17 = *G<u32>(r0 + 0x28);
        r1 = t17;
        if (t17 == 0) goto L_29c5b4;
        t18 = *G<u32>(0x5410cc);
        cnd_29c59c = (r1 & ~t18) != 0;
        r2 = t18;
        r1 = r1 & ~t18;
        if (cnd_29c59c) goto L_29c5b4;
    L_29c5ac:
        t19 = (u32)sub_3033BC(r0, 0, 0, r3);
        t20 = xr.r1;
        r0 = t19;
        r1 = t20;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_29c5b4:
        *G<u16>(r5 + 4) = *G<u16>(r5 + 4) + 1;
        *G<u32>(fr + 0) = r6;
        t22 = (u32)sub_301214(fr + 0);
        t23 = xr.r1;
        r0 = t22;
        r1 = t23;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_29c5e4;
    L_29c5d8:
        t24 = *G<u16>(r5 + 4);
        *G<u16>(r5 + 4) = t24 + 1;
        r0 = t24 + 1;
    L_29c5e4:
        t25 = *G<u32>(r4 + 0x94);
        t26 = *G<u32>(0x5d4c54);
        if (t26 != 0) { t27 = *G<u32>(t26 + 0xc); }
        if ((t26 != 0) && (((t26 != 0) ? t27 : t26) != 0)) { t28 = *G<u32>(((t26 != 0) ? t27 : t26) + 8); }
        t29 = (u32)sub_2A786C((((t26 != 0) && (((t26 != 0) ? t27 : t26) != 0)) ? t28 : r8), t25, 0, r3, f0, f1, 0, 0, f2, f3);
        t30 = xr.r1;
        r0 = t29;
        r1 = t30;
        r2 = 0;
        r8 = (((t26 != 0) && (((t26 != 0) ? t27 : t26) != 0)) ? t28 : r8);
        r3 = 0;
        r14 = 0;
    L_29c60c:
        r0 = 1;
    }
L_29c610:
    return r0;
}

// 0x29c630: machine-generated draft
// not decompiled yet: sub_485274
EXTRA_RESULTS(0x29c630, 2)
GFUNC(0x29c630, u32, sub_29C630, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{}, r14{};
    u32 t10{}, t100{}, t101{}, t103{}, t104{}, t106{}, t108{}, t109{}, t11{}, t110{}, t111{}, t112{}, t113{}, t114{}, t115{}, t118{}, t119{}, t12{}, t120{}, t121{}, t122{}, t123{}, t124{}, t126{}, t128{}, t129{}, t130{}, t131{}, t133{}, t134{}, t135{}, t136{}, t137{}, t138{}, t14{}, t142{}, t143{}, t144{}, t146{}, t148{}, t149{}, t15{}, t150{}, t151{}, t153{}, t154{}, t156{}, t158{}, t159{}, t16{}, t160{}, t161{}, t162{}, t163{}, t164{}, t165{}, t166{}, t168{}, t17{}, t170{}, t171{}, t172{}, t173{}, t175{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t4{}, t41{}, t42{}, t45{}, t46{}, t47{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t6{}, t60{}, t61{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t9{}, t92{}, t93{}, t94{}, t96{}, t98{}, t99{};
    bool cnd_29c708{}, cnd_29c71c{}, cnd_29c788{}, cnd_29c7bc{}, cnd_29c9f8{}, cnd_29cc04{};
    *G<u32>(r0) = *G<u32>(r1 + 0x10);
    t2 = *G<u32>(r1 + 0x10);
    t3 = *G<u32>(r2);
    t4 = *G<u32>(t2 + 8);
    if (t3 == t4) { t5 = *G<u32>(r3); }
    r6 = r0;
    r4 = r1;
    r7 = 0;
    r12 = t3;
    r0 = t2;
    r1 = ((t3 == t4) ? t5 : t4);
    if ((t3 != t4) || (((t3 == t4) ? t5 : t4) != t2)) goto L_29c6c8;
    t6 = *G<u32>(r4 + 0x14);
    r1 = t6;
    if (t6 == 0) goto L_29c6c8;
    t7 = *G<u32>(r0 + 4);
    r5 = t7;
    if (t7 != 0) {
    L_29c67c:
        t9 = (u32)sub_485274(r4, *G<u32>(r5 + 0xc));
        t10 = *G<u32>(r4 + 4);
        t11 = *G<u32>(r5 + 8);
        *G<u32>(r5 + 0xc) = t10;
        *G<u32>(r4 + 4) = r5;
        r1 = t11;
        r0 = t9;
        r14 = 0;
        r2 = t10;
        r5 = t11;
        if (t11 != 0) goto L_29c67c;
    }
    t12 = *G<u32>(r4 + 0x10);
    *G<u32>(t12 + 8) = t12;
    *G<u32>(*G<u32>(r4 + 0x10) + 4) = r7;
    t14 = *G<u32>(r4 + 0x10);
    *G<u32>(t14 + 0xc) = t14;
    *G<u32>(r4 + 0x14) = r7;
    t15 = *G<u32>(r4 + 0x10);
    *G<u32>(r6) = t15;
    r0 = t15;
L_29c6c4:
    return (xr.r1 = r1, r0);
L_29c6c8:
    t16 = *G<u32>(r3);
    r1 = t16;
    r8 = ((r12 != t16) ? 1 : r8);
    if (r12 == t16) goto L_29c6c4;
L_29c6d8:
    t17 = *G<u32>(r2);
    t18 = *G<u32>(t17 + 0xc);
    if (t18 != 0) { *G<u32>(r2) = t18; }
    r0 = t17;
    r1 = ((t18 != 0) ? t18 : t17);
    r12 = t18;
    if (t18 != 0) {
    L_29c6f4:
        t19 = *G<u32>(r1 + 8);
        if (t19 != 0) { *G<u32>(r2) = t19; }
        r1 = t19;
        if (t19 != 0) goto L_29c6f4;
    } else {
        t20 = *G<u32>(r0 + 4);
        t21 = *G<u32>(t20 + 0xc);
        cnd_29c708 = r1 != t21;
        r12 = t20;
        r14 = r1;
        r1 = t21;
        if (!(cnd_29c708)) {
        L_29c71c:
            *G<u32>(r2) = r12;
            t22 = *G<u32>(r12 + 4);
            t23 = *G<u32>(t22 + 0xc);
            cnd_29c71c = r12 == t23;
            r1 = r12;
            r14 = t23;
            r12 = t22;
            if (cnd_29c71c) goto L_29c71c;
        }
        t25 = *G<u32>(*G<u32>(r2) + 0xc);
        if (t25 != r12) { *G<u32>(r2) = r12; }
        r1 = t25;
    }
    t26 = *G<u32>(r4 + 0x10);
    r12 = t26;
    r1 = ((r0 == t26) ? t26 : r0);
    if (r0 == t26) goto L_29cb68;
    t27 = *G<u32>(r1 + 0xc);
    r12 = t27;
    if (t27 != 0) {
    L_29c764:
        t28 = *G<u32>(r12 + 8);
        r1 = r12;
        r12 = t28;
        if (t28 != 0) goto L_29c764;
    } else {
        t29 = *G<u32>(r0 + 4);
        t30 = *G<u32>(t29 + 0xc);
        r12 = t29;
        r5 = t30;
        if (r0 == t30) {
        L_29c788:
            t31 = *G<u32>(r12 + 4);
            t32 = *G<u32>(t31 + 0xc);
            cnd_29c788 = r12 == t32;
            r1 = r12;
            r14 = t32;
            r12 = t31;
            if (cnd_29c788) goto L_29c788;
        }
        t33 = *G<u32>(r1 + 0xc);
        r14 = t33;
        r1 = ((t33 != r12) ? r12 : r1);
    }
    t34 = *G<u32>(r0 + 8);
    t35 = *G<u32>(r0 + 0xc);
    r14 = t34;
    r12 = t35;
    r5 = r0;
    if (t34 == 0) goto L_29c834;
    cnd_29c7bc = r12 == 0;
    r12 = ((r12 == 0) ? r14 : r12);
    if (!(cnd_29c7bc)) {
        t36 = *G<u32>(r12 + 8);
        r0 = r12;
        r12 = t36;
        if (t36 != 0) {
        L_29c7d8:
            t37 = *G<u32>(r0 + 8);
            t38 = *G<u32>(t37 + 8);
            r0 = t37;
            r12 = t38;
            if (t38 != 0) goto L_29c7d8;
        }
        r12 = *G<u32>(r0 + 0xc);
    }
L_29c7ec:
    if (r0 == r5) goto L_29c8f8;
    *G<u32>(r14 + 4) = r0;
    *G<u32>(r0 + 8) = *G<u32>(r5 + 8);
    t41 = *G<u32>(r5 + 0xc);
    r14 = t41;
    if (t41 == r0) goto L_29c8a0;
    if (r12 != 0) { t42 = *G<u32>(r0 + 4); }
    if (r12 != 0) { *G<u32>(r12 + 4) = ((r12 != 0) ? t42 : r14); }
    *G<u32>(*G<u32>(r0 + 4) + 8) = r12;
    *G<u32>(r0 + 0xc) = *G<u32>(r5 + 0xc);
    t45 = *G<u32>(r5 + 0xc);
    *G<u32>(t45 + 4) = r0;
    r14 = t45;
    goto L_29c8a8;
L_29c834:
    if (r12 != 0) goto L_29c7ec;
    t46 = *G<u32>(r0 + 4);
    t47 = *G<u32>(r4 + 0x10);
    r12 = t46;
    r14 = t47;
    if (t47 == t46) {
        *G<u32>(r14 + 0xc) = r12;
        *G<u32>(*G<u32>(r4 + 0x10) + 8) = r12;
        t49 = *G<u32>(r4 + 0x10);
        *G<u32>(t49 + 4) = r7;
        r14 = t49;
        goto L_29c9b8;
    }
    t50 = *G<u32>(r12 + 8);
    r5 = t50;
    if (t50 == r0) {
        *G<u32>(r12 + 8) = r7;
        t51 = *G<u32>(r4 + 0x10);
        t52 = *G<u32>(t51 + 8);
        if (t52 == r0) { *G<u32>(t51 + 8) = r12; }
        r14 = t51;
        r9 = t52;
        goto L_29c9b8;
    }
    *G<u32>(r12 + 0xc) = r7;
    t53 = *G<u32>(r4 + 0x10);
    t54 = *G<u32>(t53 + 0xc);
    if (t54 == r0) { *G<u32>(t53 + 0xc) = r12; }
    r14 = t53;
    r9 = t54;
    goto L_29c9b8;
L_29c8a0:
    if (r12 != 0) { *G<u32>(r12 + 4) = r0; }
L_29c8a8:
    t55 = *G<u32>(r4 + 0x10);
    t56 = *G<u32>(t55 + 4);
    if (t56 == r5) { *G<u32>(t55 + 4) = r0; }
    r14 = t55;
    r9 = t56;
    if (t56 != r5) {
        t57 = *G<u32>(r5 + 4);
        t58 = *G<u32>(t57 + 8);
        if (t58 == r5) { *G<u32>(t57 + 8) = r0; }
        if (t58 != r5) { *G<u32>(t57 + 0xc) = r0; }
        r14 = t57;
        r9 = t58;
    }
    *G<u32>(r0 + 4) = *G<u32>(r5 + 4);
    t60 = *G<u8>(r5);
    t61 = *G<u8>(r0);
    *G<u8>(r0) = t60;
    *G<u8>(r5) = t61;
    r14 = t61;
    r12 = ((r12 == 0) ? r0 : r12);
    r9 = t60;
    r0 = r5;
    goto L_29c9b8;
L_29c8f8:
    *G<u32>(r12 + 4) = *G<u32>(r0 + 4);
    t63 = *G<u32>(r4 + 0x10);
    t64 = *G<u32>(t63 + 4);
    if (t64 == r5) { *G<u32>(t63 + 4) = r12; }
    r14 = t63;
    r9 = t64;
    if (t64 != r5) {
        t65 = *G<u32>(r5 + 4);
        t66 = *G<u32>(t65 + 8);
        if (t66 == r5) { *G<u32>(t65 + 8) = r12; }
        if (t66 != r5) { *G<u32>(t65 + 0xc) = r12; }
        r14 = t65;
        r9 = t66;
    }
    t67 = *G<u32>(r4 + 0x10);
    t68 = *G<u32>(t67 + 8);
    r9 = t67;
    r14 = t68;
    if (t68 == r5) {
        t69 = *G<u32>(r5 + 0xc);
        if (t69 == 0) { t70 = *G<u32>(r5 + 4); }
        if (t69 == 0) { *G<u32>(r9 + 8) = ((t69 == 0) ? t70 : t69); }
        r14 = ((t69 == 0) ? t70 : t69);
        if (t69 != 0) {
            t71 = *G<u32>(r12 + 8);
            r10 = t71;
            r14 = r12;
            if (t71 != 0) {
            L_29c95c:
                t72 = *G<u32>(r10 + 8);
                r14 = r10;
                r10 = t72;
                if (t72 != 0) goto L_29c95c;
            }
            *G<u32>(r9 + 8) = r14;
        }
    }
    t73 = *G<u32>(r4 + 0x10);
    t74 = *G<u32>(t73 + 0xc);
    r9 = t73;
    r14 = t74;
    if (t74 == r5) {
        t75 = *G<u32>(r5 + 8);
        if (t75 == 0) { t76 = *G<u32>(r5 + 4); }
        if (t75 == 0) { *G<u32>(r9 + 0xc) = ((t75 == 0) ? t76 : t75); }
        r14 = ((t75 == 0) ? t76 : t75);
        if (t75 != 0) {
            t77 = *G<u32>(r12 + 0xc);
            r5 = t77;
            r14 = r12;
            if (t77 != 0) {
            L_29c9a4:
                t78 = *G<u32>(r5 + 0xc);
                r14 = r5;
                r5 = t78;
                if (t78 != 0) goto L_29c9a4;
            }
            *G<u32>(r9 + 0xc) = r14;
        }
    }
L_29c9b8:
    t79 = *G<u32>(r4 + 0x10);
    if (t79 != r12) { t80 = *G<u8>(r0); }
    r14 = ((t79 != r12) ? t80 : t79);
    if ((t79 == r12) || (((t79 != r12) ? t80 : t79) == 0)) goto L_29cb50;
    goto L_29cb30;
L_29c9d0:
    t81 = *G<u32>(r12 + 4);
    t82 = *G<u32>(t81 + 8);
    r5 = t81;
    r14 = t82;
    if (t82 != r12) goto L_29cbf0;
    t83 = *G<u32>(r5 + 0xc);
    r14 = t83;
    if (t83 == 0) goto L_29cb08;
    t84 = *G<u8>(r14);
    r5 = t84;
    if (t84 == 0) goto L_29ca98;
L_29c9f8:
    t85 = *G<u32>(r14 + 8);
    if (t85 != 0) { t86 = *G<u8>(t85); }
    cnd_29c9f8 = (t85 == 0) || (((t85 != 0) ? t86 : r5) == 1);
    r9 = t85;
    r5 = ((t85 != 0) ? t86 : r5);
    if (cnd_29c9f8) goto L_29cb14;
L_29ca0c:
    t87 = *G<u32>(r14 + 0xc);
    if (t87 != 0) { t88 = *G<u8>(t87); }
    r5 = ((t87 != 0) ? t88 : t87);
    if ((t87 == 0) || (((t87 != 0) ? t88 : t87) == 1)) goto L_29cb80;
L_29ca20:
    *G<u8>(r14) = *G<u8>(*G<u32>(r12 + 4));
    *G<u8>(*G<u32>(r12 + 4)) = r8;
    t92 = *G<u32>(r14 + 0xc);
    if (t92 != 0) { *G<u8>(t92) = r8; }
    t93 = *G<u32>(r12 + 4);
    t94 = *G<u32>(t93 + 0xc);
    *G<u32>(t93 + 0xc) = *G<u32>(t94 + 8);
    t96 = *G<u32>(t94 + 8);
    if (t96 != 0) { *G<u32>(t96 + 4) = t93; }
    *G<u32>(t94 + 4) = *G<u32>(t93 + 4);
    t98 = *G<u32>(r4 + 0x10);
    t99 = *G<u32>(t98 + 4);
    if (t99 == t93) { *G<u32>(t98 + 4) = t94; }
    r5 = t93;
    r14 = t94;
    r9 = t98;
    r10 = t99;
    if (t99 != t93) {
        t100 = *G<u32>(r5 + 4);
        t101 = *G<u32>(t100 + 8);
        if (t101 == r5) { *G<u32>(t100 + 8) = r14; }
        if (t101 != r5) { *G<u32>(t100 + 0xc) = r14; }
        r9 = t100;
        r10 = t101;
    }
    *G<u32>(r14 + 8) = r5;
    *G<u32>(r5 + 4) = r14;
    goto L_29cb4c;
L_29ca98:
    *G<u8>(r14) = r8;
    *G<u8>(*G<u32>(r12 + 4)) = r7;
    t103 = *G<u32>(r12 + 4);
    t104 = *G<u32>(t103 + 0xc);
    *G<u32>(t103 + 0xc) = *G<u32>(t104 + 8);
    t106 = *G<u32>(t104 + 8);
    if (t106 != 0) { *G<u32>(t106 + 4) = t103; }
    *G<u32>(t104 + 4) = *G<u32>(t103 + 4);
    t108 = *G<u32>(r4 + 0x10);
    t109 = *G<u32>(t108 + 4);
    if (t109 == t103) { *G<u32>(t108 + 4) = t104; }
    r14 = t103;
    r5 = t104;
    r9 = t108;
    r10 = t109;
    if (t109 != t103) {
        t110 = *G<u32>(r14 + 4);
        t111 = *G<u32>(t110 + 8);
        if (t111 == r14) { *G<u32>(t110 + 8) = r5; }
        if (t111 != r14) { *G<u32>(t110 + 0xc) = r5; }
        r9 = t110;
        r10 = t111;
    }
    *G<u32>(r5 + 8) = r14;
    *G<u32>(r14 + 4) = r5;
    t112 = *G<u32>(r12 + 4);
    t113 = *G<u32>(t112 + 0xc);
    r5 = t112;
    r14 = t113;
    if (t113 != 0) goto L_29c9f8;
L_29cb08:
    *G<u8>(r12) = r7;
    r12 = r5;
    goto L_29cb30;
L_29cb14:
    t114 = *G<u32>(r14 + 0xc);
    if (t114 != 0) { t115 = *G<u8>(t114); }
    r5 = ((t114 != 0) ? t115 : t114);
    if ((t114 != 0) && (((t114 != 0) ? t115 : t114) != 1)) goto L_29ca0c;
L_29cb28:
    *G<u8>(r14) = r7;
    r12 = *G<u32>(r12 + 4);
L_29cb30:
    t118 = *G<u32>(*G<u32>(r4 + 0x10) + 4);
    r14 = t118;
    if (t118 != r12) {
        t119 = *G<u8>(r12);
        r14 = t119;
        if (t119 == 1) goto L_29c9d0;
    }
L_29cb4c:
    *G<u8>(r12) = r8;
L_29cb50:
    t120 = *G<u32>(r4 + 4);
    *G<u32>(r0 + 0xc) = t120;
    *G<u32>(r4 + 4) = r0;
    t121 = *G<u32>(r4 + 0x14);
    *G<u32>(r4 + 0x14) = t121 - 1;
    r12 = t120;
    r0 = t121 - 1;
L_29cb68:
    *G<u32>(r6) = r1;
    t122 = *G<u32>(r2);
    t123 = *G<u32>(r3);
    r1 = t122;
    r0 = t123;
    if (t122 != t123) goto L_29c6d8;
    return (xr.r1 = r1, r0);
L_29cb80:
    if (r9 != 0) { *G<u8>(r9) = r8; }
    *G<u8>(r14) = r7;
    t124 = *G<u32>(r14 + 8);
    *G<u32>(r14 + 8) = *G<u32>(t124 + 0xc);
    t126 = *G<u32>(t124 + 0xc);
    if (t126 != 0) { *G<u32>(t126 + 4) = r14; }
    *G<u32>(t124 + 4) = *G<u32>(r14 + 4);
    t128 = *G<u32>(r4 + 0x10);
    t129 = *G<u32>(t128 + 4);
    if (t129 == r14) { *G<u32>(t128 + 4) = t124; }
    r5 = t124;
    r9 = t128;
    r10 = t129;
    if (t129 != r14) {
        t130 = *G<u32>(r14 + 4);
        t131 = *G<u32>(t130 + 0xc);
        if (t131 == r14) { *G<u32>(t130 + 0xc) = r5; }
        if (t131 != r14) { *G<u32>(t130 + 8) = r5; }
        r9 = t130;
        r10 = t131;
    }
    *G<u32>(r5 + 0xc) = r14;
    *G<u32>(r14 + 4) = r5;
    t133 = *G<u32>(*G<u32>(r12 + 4) + 0xc);
    r14 = t133;
    if (t133 != 0) goto L_29ca20;
    goto L_29cb4c;
L_29cbf0:
    if (r14 == 0) goto L_29cb08;
    t134 = *G<u8>(r14);
    r5 = t134;
    if (t134 == 0) goto L_29cca4;
L_29cc04:
    t135 = *G<u32>(r14 + 0xc);
    if (t135 != 0) { t136 = *G<u8>(t135); }
    cnd_29cc04 = (t135 == 0) || (((t135 != 0) ? t136 : r9) == 1);
    r5 = t135;
    r9 = ((t135 != 0) ? t136 : r9);
    if (cnd_29cc04) goto L_29cd18;
L_29cc18:
    t137 = *G<u32>(r14 + 8);
    if (t137 != 0) { t138 = *G<u8>(t137); }
    r9 = ((t137 != 0) ? t138 : t137);
    if ((t137 == 0) || (((t137 != 0) ? t138 : t137) == 1)) goto L_29cd30;
L_29cc2c:
    *G<u8>(r14) = *G<u8>(*G<u32>(r12 + 4));
    *G<u8>(*G<u32>(r12 + 4)) = r8;
    t142 = *G<u32>(r14 + 8);
    if (t142 != 0) { *G<u8>(t142) = r8; }
    t143 = *G<u32>(r12 + 4);
    t144 = *G<u32>(t143 + 8);
    *G<u32>(t143 + 8) = *G<u32>(t144 + 0xc);
    t146 = *G<u32>(t144 + 0xc);
    if (t146 != 0) { *G<u32>(t146 + 4) = t143; }
    *G<u32>(t144 + 4) = *G<u32>(t143 + 4);
    t148 = *G<u32>(r4 + 0x10);
    t149 = *G<u32>(t148 + 4);
    if (t149 == t143) { *G<u32>(t148 + 4) = t144; }
    r5 = t144;
    r14 = t143;
    r9 = t148;
    r10 = t149;
    if (t149 != t143) {
        t150 = *G<u32>(r14 + 4);
        t151 = *G<u32>(t150 + 0xc);
        if (t151 == r14) { *G<u32>(t150 + 0xc) = r5; }
        if (t151 != r14) { *G<u32>(t150 + 8) = r5; }
        r9 = t150;
        r10 = t151;
    }
    *G<u32>(r5 + 0xc) = r14;
    *G<u32>(r14 + 4) = r5;
    goto L_29cb4c;
L_29cca4:
    *G<u8>(r14) = r8;
    *G<u8>(*G<u32>(r12 + 4)) = r7;
    t153 = *G<u32>(r12 + 4);
    t154 = *G<u32>(t153 + 8);
    *G<u32>(t153 + 8) = *G<u32>(t154 + 0xc);
    t156 = *G<u32>(t154 + 0xc);
    if (t156 != 0) { *G<u32>(t156 + 4) = t153; }
    *G<u32>(t154 + 4) = *G<u32>(t153 + 4);
    t158 = *G<u32>(r4 + 0x10);
    t159 = *G<u32>(t158 + 4);
    if (t159 == t153) { *G<u32>(t158 + 4) = t154; }
    r14 = t153;
    r5 = t154;
    r9 = t158;
    r10 = t159;
    if (t159 != t153) {
        t160 = *G<u32>(r14 + 4);
        t161 = *G<u32>(t160 + 0xc);
        if (t161 == r14) { *G<u32>(t160 + 0xc) = r5; }
        if (t161 != r14) { *G<u32>(t160 + 8) = r5; }
        r9 = t160;
        r10 = t161;
    }
    *G<u32>(r5 + 0xc) = r14;
    *G<u32>(r14 + 4) = r5;
    t162 = *G<u32>(r12 + 4);
    t163 = *G<u32>(t162 + 8);
    r5 = t162;
    r14 = t163;
    if (t163 == 0) goto L_29cb08;
    goto L_29cc04;
L_29cd18:
    t164 = *G<u32>(r14 + 8);
    if (t164 != 0) { t165 = *G<u8>(t164); }
    r9 = ((t164 != 0) ? t165 : t164);
    if ((t164 != 0) && (((t164 != 0) ? t165 : t164) != 1)) goto L_29cc18;
    goto L_29cb28;
L_29cd30:
    if (r5 != 0) { *G<u8>(r5) = r8; }
    *G<u8>(r14) = r7;
    t166 = *G<u32>(r14 + 0xc);
    *G<u32>(r14 + 0xc) = *G<u32>(t166 + 8);
    t168 = *G<u32>(t166 + 8);
    if (t168 != 0) { *G<u32>(t168 + 4) = r14; }
    *G<u32>(t166 + 4) = *G<u32>(r14 + 4);
    t170 = *G<u32>(r4 + 0x10);
    t171 = *G<u32>(t170 + 4);
    if (t171 == r14) { *G<u32>(t170 + 4) = t166; }
    r5 = t166;
    r9 = t170;
    r10 = t171;
    if (t171 != r14) {
        t172 = *G<u32>(r14 + 4);
        t173 = *G<u32>(t172 + 8);
        if (t173 == r14) { *G<u32>(t172 + 8) = r5; }
        if (t173 != r14) { *G<u32>(t172 + 0xc) = r5; }
        r9 = t172;
        r10 = t173;
    }
    *G<u32>(r5 + 8) = r14;
    *G<u32>(r14 + 4) = r5;
    t175 = *G<u32>(*G<u32>(r12 + 4) + 8);
    r14 = t175;
    if (t175 != 0) goto L_29cc2c;
    goto L_29cb4c;
}

// 0x29cda0: machine-generated draft
GFUNC(0x29cda0, u32, sub_29CDA0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{};
    u32 t1{}, t10{}, t101{}, t103{}, t104{}, t105{}, t106{}, t108{}, t109{}, t11{}, t110{}, t111{}, t112{}, t113{}, t117{}, t118{}, t119{}, t12{}, t121{}, t123{}, t124{}, t125{}, t126{}, t128{}, t129{}, t13{}, t131{}, t133{}, t134{}, t135{}, t136{}, t137{}, t138{}, t139{}, t14{}, t140{}, t141{}, t143{}, t145{}, t146{}, t147{}, t148{}, t15{}, t150{}, t18{}, t19{}, t2{}, t22{}, t23{}, t24{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t37{}, t38{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t69{}, t7{}, t70{}, t71{}, t73{}, t75{}, t76{}, t77{}, t78{}, t8{}, t80{}, t81{}, t83{}, t85{}, t86{}, t87{}, t88{}, t89{}, t9{}, t90{}, t91{}, t92{}, t95{}, t96{}, t98{}, t99{};
    bool cnd_29cde8{}, cnd_29ce24{}, cnd_29d064{}, cnd_29d260{};
    t1 = *G<u32>(r2);
    t2 = *G<u32>(r1 + 0x10);
    if (t1 == t2) { *G<u32>(r0) = t2; }
    r12 = t1;
    r3 = t2;
    if (t1 == t2) goto L_29d1d4;
    t3 = *G<u32>(r12 + 0xc);
    r3 = t3;
    if (t3 != 0) {
    L_29cdc4:
        t4 = *G<u32>(r3 + 8);
        r12 = r3;
        r3 = t4;
        if (t4 != 0) goto L_29cdc4;
    } else {
        t5 = *G<u32>(r12 + 4);
        t6 = *G<u32>(t5 + 0xc);
        r3 = t5;
        r5 = t6;
        if (r12 == t6) {
        L_29cde8:
            t7 = *G<u32>(r3 + 4);
            t8 = *G<u32>(t7 + 0xc);
            cnd_29cde8 = r3 == t8;
            r12 = r3;
            r4 = t8;
            r3 = t7;
            if (cnd_29cde8) goto L_29cde8;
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
    if (t11 == 0) goto L_29ce9c;
    cnd_29ce24 = r2 == 0;
    r2 = ((r2 == 0) ? r5 : r2);
    if (!(cnd_29ce24)) {
        t13 = *G<u32>(r2 + 8);
        r3 = r2;
        r2 = t13;
        if (t13 != 0) {
        L_29ce40:
            t14 = *G<u32>(r3 + 8);
            t15 = *G<u32>(t14 + 8);
            r3 = t14;
            r2 = t15;
            if (t15 != 0) goto L_29ce40;
        }
        r2 = *G<u32>(r3 + 0xc);
    }
L_29ce54:
    if (r3 == r4) goto L_29cf60;
    *G<u32>(r5 + 4) = r3;
    *G<u32>(r3 + 8) = *G<u32>(r4 + 8);
    t18 = *G<u32>(r4 + 0xc);
    r5 = t18;
    if (t18 == r3) goto L_29cf08;
    if (r2 != 0) { t19 = *G<u32>(r3 + 4); }
    if (r2 != 0) { *G<u32>(r2 + 4) = ((r2 != 0) ? t19 : r5); }
    *G<u32>(*G<u32>(r3 + 4) + 8) = r2;
    *G<u32>(r3 + 0xc) = *G<u32>(r4 + 0xc);
    t22 = *G<u32>(r4 + 0xc);
    *G<u32>(t22 + 4) = r3;
    r5 = t22;
    goto L_29cf10;
L_29ce9c:
    if (r2 != 0) goto L_29ce54;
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
        goto L_29d020;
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
        goto L_29d020;
    }
    *G<u32>(r2 + 0xc) = r6;
    t30 = *G<u32>(r1 + 0x10);
    t31 = *G<u32>(t30 + 0xc);
    if (t31 == r3) { *G<u32>(t30 + 0xc) = r2; }
    r4 = t30;
    r7 = t31;
    goto L_29d020;
L_29cf08:
    if (r2 != 0) { *G<u32>(r2 + 4) = r3; }
L_29cf10:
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
    goto L_29d020;
L_29cf60:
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
            L_29cfc4:
                t49 = *G<u32>(r8 + 8);
                r5 = r8;
                r8 = t49;
                if (t49 != 0) goto L_29cfc4;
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
            L_29d00c:
                t55 = *G<u32>(r5 + 0xc);
                r4 = r5;
                r5 = t55;
                if (t55 != 0) goto L_29d00c;
            }
            *G<u32>(r7 + 0xc) = r4;
        }
    }
L_29d020:
    t56 = *G<u32>(r1 + 0x10);
    if (t56 != r2) { t57 = *G<u8>(r3); }
    r4 = ((t56 != r2) ? t57 : t56);
    r5 = (((t56 != r2) && (((t56 != r2) ? t57 : t56) != 0)) ? 1 : r5);
    if ((t56 == r2) || (((t56 != r2) ? t57 : t56) == 0)) goto L_29d1b8;
    goto L_29d198;
L_29d03c:
    t58 = *G<u32>(r2 + 4);
    t59 = *G<u32>(t58 + 8);
    r7 = t58;
    r4 = t59;
    if (t59 != r2) goto L_29d24c;
    t60 = *G<u32>(r7 + 0xc);
    r4 = t60;
    if (t60 == 0) goto L_29d170;
    t61 = *G<u8>(r4);
    r7 = t61;
    if (t61 == 0) goto L_29d100;
L_29d064:
    t62 = *G<u32>(r4 + 8);
    if (t62 != 0) { t63 = *G<u8>(t62); }
    cnd_29d064 = (t62 == 0) || (((t62 != 0) ? t63 : r8) == 1);
    r7 = t62;
    r8 = ((t62 != 0) ? t63 : r8);
    if (cnd_29d064) goto L_29d17c;
L_29d078:
    t64 = *G<u32>(r4 + 0xc);
    if (t64 != 0) { t65 = *G<u8>(t64); }
    r8 = ((t64 != 0) ? t65 : t64);
    if ((t64 == 0) || (((t64 != 0) ? t65 : t64) == 1)) goto L_29d1dc;
L_29d08c:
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
    goto L_29d2f8;
L_29d100:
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
    if (t90 != 0) goto L_29d064;
L_29d170:
    *G<u8>(r2) = r6;
    r2 = r7;
    goto L_29d198;
L_29d17c:
    t91 = *G<u32>(r4 + 0xc);
    if (t91 != 0) { t92 = *G<u8>(t91); }
    r8 = ((t91 != 0) ? t92 : t91);
    if ((t91 != 0) && (((t91 != 0) ? t92 : t91) != 1)) goto L_29d078;
L_29d190:
    *G<u8>(r4) = r6;
    r2 = *G<u32>(r2 + 4);
L_29d198:
    t95 = *G<u32>(*G<u32>(r1 + 0x10) + 4);
    r4 = t95;
    if (t95 != r2) {
        t96 = *G<u8>(r2);
        r4 = t96;
        if (t96 == 1) goto L_29d03c;
    }
L_29d1b4:
    *G<u8>(r2) = r5;
L_29d1b8:
    *G<u32>(r3 + 0xc) = *G<u32>(r1 + 4);
    *G<u32>(r1 + 4) = r3;
    t98 = *G<u32>(r1 + 0x14);
    *G<u32>(r1 + 0x14) = t98 - 1;
    *G<u32>(r0) = r12;
    r2 = t98 - 1;
L_29d1d4:
    return r0;
L_29d1dc:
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
    if (t108 != 0) goto L_29d08c;
    goto L_29d1b4;
L_29d24c:
    if (r4 == 0) goto L_29d170;
    t109 = *G<u8>(r4);
    r7 = t109;
    if (t109 == 0) goto L_29d300;
L_29d260:
    t110 = *G<u32>(r4 + 0xc);
    if (t110 != 0) { t111 = *G<u8>(t110); }
    cnd_29d260 = (t110 == 0) || (((t110 != 0) ? t111 : r7) == 1);
    r8 = t110;
    r7 = ((t110 != 0) ? t111 : r7);
    if (cnd_29d260) goto L_29d374;
L_29d274:
    t112 = *G<u32>(r4 + 8);
    if (t112 != 0) { t113 = *G<u8>(t112); }
    r7 = ((t112 != 0) ? t113 : t112);
    if ((t112 == 0) || (((t112 != 0) ? t113 : t112) == 1)) goto L_29d38c;
L_29d288:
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
L_29d2f8:
    *G<u32>(r4 + 4) = r6;
    goto L_29d1b4;
L_29d300:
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
    if (t138 == 0) goto L_29d170;
    goto L_29d260;
L_29d374:
    t139 = *G<u32>(r4 + 8);
    if (t139 != 0) { t140 = *G<u8>(t139); }
    r7 = ((t139 != 0) ? t140 : t139);
    if ((t139 != 0) && (((t139 != 0) ? t140 : t139) != 1)) goto L_29d274;
    goto L_29d190;
L_29d38c:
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
    if (t150 != 0) goto L_29d288;
    goto L_29d1b4;
}

// 0x29d3fc: machine-generated draft
// not decompiled yet: sub_2A327C, sub_2A368C, sub_2A5078
GFUNC(0x29d3fc, u32, sub_29D3FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t9{};
    t1 = (u32)sub_2A327C(r0 + 4, r1, 0, 0, f0, f1, 0, 0, f2, f3);
    t2 = (u32)sub_2A5078(r1);
    t3 = *G<u32>(r0 + 0x250);
    r4 = r0 + 0x230;
    r5 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t2;
    r1 = t3;
    if (t2 >= t3) {
        t4 = (u32)sub_2A5078(r5);
        t5 = *G<u32>(r4 + 0x24);
        r0 = t4;
        r1 = t5;
        r14 = 0;
        if (t5 >= t4) {
            t6 = (u32)sub_2A368C(r4 + 0xc, r5, 0, 0, f0, f1, 0, 0, f2, f3);
            t9 = vcall(r4, 7);
            return 1;
        }
    }
    return 0;
}
