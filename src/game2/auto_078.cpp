// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x34afbc: machine-generated draft
// not decompiled yet: sub_299538, sub_2A72F4, sub_303398, sub_3033BC, sub_31C0B4, sub_3204C0, sub_352FBC, sub_353290, sub_48C794
GFUNC(0x34afbc, u32, sub_34AFBC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t17{}, t18{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_34b004{}, cnd_34b068{}, cnd_34b0f0{}, cnd_34b138{}, cnd_34b190{}, cnd_34b1d8{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = (u32)sub_2A72F4(0, 0, r2, 0, f0, f1, 0, 0, f2, f3);
    t2 = *G<u8>(t1 + 0x16c);
    r6 = r0;
    r1 = t2;
    r2 = t1 & 0xffffff00;
    r3 = 0;
    r14 = 0;
    r4 = t1 + 0x140;
    r5 = t1 + 0x130;
    r7 = (t1 & 0xffffff00) | 1;
    r8 = 0x5410cc;
    r0 = t1 + 0x140;
    if (t2 != 2) {
        t3 = *G<u8>(r0 + 0x2c);
        r1 = t3;
        if (t3 != 1) goto L_34b018;
        t4 = *G<u32>(r0 + 0x28);
        r1 = t4;
        if (t4 == 0) goto L_34b018;
        t5 = *G<u32>(r8);
        cnd_34b004 = (r1 & ~t5) != 0;
        r2 = t5;
        r1 = r1 & ~t5;
        if (cnd_34b004) goto L_34b018;
    }
    t6 = (u32)sub_3033BC(r0, 0, 0, r3);
    t7 = xr.r1;
    r0 = t6;
    r1 = t7;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_34b018:
    t8 = (u32)sub_299538(r0);
    *G<u32>(fr + 0) = t8;
    t9 = (u32)sub_48C794(r5 + 0x40, fr + 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t9) = r6;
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
            if (t11 != 1) goto L_34b07c;
            t12 = *G<u32>(r0 + 0x28);
            r1 = t12;
            if (t12 == 0) goto L_34b07c;
            t13 = *G<u32>(r8);
            cnd_34b068 = (r1 & ~t13) != 0;
            r2 = t13;
            r1 = r1 & ~t13;
            if (cnd_34b068) goto L_34b07c;
        }
        t14 = (u32)sub_303398(r0);
        t15 = xr.r1;
        r0 = t14;
        r1 = t15;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_34b07c:
    r0 = r6;
    goto L_34b08c;
L_34b08c:
    t17 = (u32)sub_31C0B4(fr + 8, *G<u32>(0x4b6c7c));
    if ((t17 >> 0x1f) != 0) { t18 = (u32)sub_3204C0(t17, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    t20 = *G<u32>(fr + 8);
    *G<u8>(r0 + 0x1e) = 0;
    *G<u32>(r0 + 0x10) = t20;
    t21 = *G<u8>(0x600e20);
    r5 = r0;
    r1 = t21;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0x600dec;
    r6 = 0x5410cc;
    r0 = 0x600df4;
    if (t21 != 2) {
        t22 = *G<u8>(r0 + 0x2c);
        r1 = t22;
        if (t22 != 1) goto L_34b104;
        t23 = *G<u32>(r0 + 0x28);
        r1 = t23;
        if (t23 == 0) goto L_34b104;
        t24 = *G<u32>(r6);
        cnd_34b0f0 = (r1 & ~t24) != 0;
        r2 = t24;
        r1 = r1 & ~t24;
        if (cnd_34b0f0) goto L_34b104;
    }
    t25 = (u32)sub_3033BC(r0, 0, 0, r3);
    t26 = xr.r1;
    r0 = t25;
    r1 = t26;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_34b104:
    *G<u32>(r4 + 4) = *G<u32>(r4 + 4) + 1;
    t28 = *G<u8>(r4 + 0x34);
    r0 = r4 + 8;
    r1 = t28;
    if (t28 != 2) {
        t29 = *G<u8>(r0 + 0x2c);
        r1 = t29;
        if (t29 != 1) goto L_34b14c;
        t30 = *G<u32>(r0 + 0x28);
        r1 = t30;
        if (t30 == 0) goto L_34b14c;
        t31 = *G<u32>(r6);
        cnd_34b138 = (r1 & ~t31) != 0;
        r2 = t31;
        r1 = r1 & ~t31;
        if (cnd_34b138) goto L_34b14c;
    }
    t32 = (u32)sub_303398(r0);
    t33 = xr.r1;
    r0 = t32;
    r1 = t33;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_34b14c:
    t36 = vcall(r5, 2, *G<u32>(*G<u32>(r5) + 8), r2, r3);
    *G<u8>(r5 + 0x1e) = 1;
    t37 = *G<u8>(0x600e20);
    r1 = t37;
    r0 = 0x600df4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0x600dec;
    if (t37 != 2) {
        t38 = *G<u8>(r0 + 0x2c);
        r1 = t38;
        if (t38 != 1) goto L_34b1a4;
        t39 = *G<u32>(r0 + 0x28);
        r1 = t39;
        if (t39 == 0) goto L_34b1a4;
        t40 = *G<u32>(r6);
        cnd_34b190 = (r1 & ~t40) != 0;
        r2 = t40;
        r1 = r1 & ~t40;
        if (cnd_34b190) goto L_34b1a4;
    }
    t41 = (u32)sub_3033BC(r0, 0, 0, r3);
    t42 = xr.r1;
    r0 = t41;
    r1 = t42;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_34b1a4:
    *G<u32>(r4 + 4) = *G<u32>(r4 + 4) - 1;
    t44 = *G<u8>(r4 + 0x34);
    r0 = r4 + 8;
    r1 = t44;
    if (t44 != 2) {
        t45 = *G<u8>(r0 + 0x2c);
        r1 = t45;
        if (t45 != 1) goto L_34b1ec;
        t46 = *G<u32>(r0 + 0x28);
        r1 = t46;
        if (t46 == 0) goto L_34b1ec;
        t47 = *G<u32>(r6);
        cnd_34b1d8 = (r1 & ~t47) != 0;
        r2 = t47;
        r1 = r1 & ~t47;
        if (cnd_34b1d8) goto L_34b1ec;
    }
    t48 = (u32)sub_303398(r0);
    t49 = xr.r1;
    r0 = t48;
    r1 = t49;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_34b1ec:
    t50 = (u32)sub_353290(0, r1, r2, r3);
    return sub_352FBC(t50, 0, 0, 0, 0.0f);
}

// 0x34b20c: machine-generated draft
// not decompiled yet: sub_2A70BC, sub_2FF778
GFUNC(0x34b20c, u32, sub_34B20C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4ce70c;
    t1 = (u32)sub_2A70BC(r0 + 4, r1, 0x4ce70c, r3);
    *G<u32>(t1 + 0xc) = 0;
    *G<u32>(t1 + 0x14) = 0;
    *G<u8>(t1 + 0x18) = 0;
    *G<u8>(t1 + 0x1a) = 0;
    *G<u32>(t1 + 0x1c) = 0x80000000;
    t2 = (u32)sub_2FF778(0x10, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r2 = 0;
    r0 = t2;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t1 - 4;
    r5 = 0;
    if (t2 != 0) {
        *G<u32>(r0) = r5;
        *G<u32>(r0 + 4) = r5;
        *G<u8>(r0 + 0xc) = r5;
    }
    *G<u32>(r4 + 0xc) = r0;
    *G<u32>(r4 + 0x14) = *G<u32>(0x59ea68);
    return r4;
}

// 0x34b278: machine-generated draft
GFUNC(0x34b278, u32, sub_34B278, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t17{}, t2{}, t3{}, t4{}, t5{}, t8{};
    t1 = *G<u32>(r0 + 0x14);
    t2 = *G<u32>(t1);
    r5 = r0;
    r8 = r1;
    r6 = 1;
    r7 = 0x400;
    r4 = t2;
    r0 = t1;
L_34b294:
    t3 = *G<u32>(r5 + 0x14);
    r0 = t3;
    if (r4 != t3) {
        t4 = *G<u32>(r4 + 8);
        t5 = *G<u32>(t4 + 4);
        r0 = t4;
        r1 = t5;
        if ((s32)t5 >= (s32)r6) {
            if ((s32)r1 > (s32)r7) goto L_34b2d0;
            t8 = vcall(r0, 2, r8, *G<u32>(*G<u32>(r0) + 8), r3);
            r1 = 0;
            r2 = 0;
            r0 = t8;
            r3 = 0;
            r14 = 0;
        }
        r4 = *G<u32>(r4);
        goto L_34b294;
    }
L_34b2d0:
    t10 = *G<u32>(r5 + 0x2c);
    t11 = *G<u32>(t10 + 4);
    r1 = t10;
    r0 = t11;
    if (t11 != t10) {
        t12 = *G<u32>(r0);
        *G<u32>(*G<u32>(r0 + 4)) = t12;
        t14 = *G<u32>(r0);
        t15 = *G<u32>(r0 + 4);
        *G<u32>(t14 + 4) = t15;
        *G<u32>(r5 + 0x30) = *G<u32>(r5 + 0x30) - 1;
        t17 = *G<u32>(r5 + 0x20);
        *G<u32>(r0) = t17;
        *G<u32>(r5 + 0x20) = r0;
        r1 = t17;
        r2 = t15;
    }
    return r0;
}

// 0x34b30c: machine-generated draft
// not decompiled yet: sub_2FF77C
GFUNC(0x34b30c, u32, sub_34B30C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t12{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t23{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r0 + 0x2c);
    t2 = *G<u32>(r0 + 0x20);
    if (t2 != 0) { t3 = *G<u32>(t2); }
    if (t2 != 0) { *G<u32>(r0 + 0x20) = ((t2 != 0) ? t3 : r1); }
    r4 = r0;
    r8 = r1;
    r7 = t1;
    r0 = t2;
    r1 = ((t2 != 0) ? t3 : r1);
    if (t2 == 0) {
        t4 = *G<u32>(r4 + 0x24);
        t5 = *G<u32>(r4 + 0x28);
        r0 = t4;
        r1 = t5;
        if (t4 == t5) {
            t6 = *G<u32>(r4 + 0x1c);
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
            t10 = (u32)sub_2FF77C((r5 + (r5 << 1)) << 2, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            *G<u32>(t9 + 8) = t10;
            *G<u32>(t9) = *G<u32>(r4 + 0x1c);
            *G<u32>(t9 + 4) = r5;
            *G<u32>(r4 + 0x1c) = t9;
            t12 = *G<u32>(t9 + 8);
            *G<u32>(r4 + 0x24) = t12;
            *G<u32>(r4 + 0x28) = t12 + ((r5 + (r5 << 1)) << 2);
            r0 = t12;
            r1 = t12 + ((r5 + (r5 << 1)) << 2);
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r6 = t9;
        }
        *G<u32>(r4 + 0x24) = r0 + 0xc;
        r1 = r0 + 0xc;
    }
    if ((r0 + 8) != 0) { *G<u32>(r0 + 8) = r8; }
    *G<u32>(r0) = r7;
    *G<u32>(r0 + 4) = *G<u32>(r7 + 4);
    t14 = *G<u32>(r7 + 4);
    *G<u32>(t14) = r0;
    *G<u32>(r7 + 4) = r0;
    *G<u32>(r4 + 0x30) = *G<u32>(r4 + 0x30) + 1;
    t16 = *G<u32>(r4 + 0x14);
    t17 = *G<u32>(t16);
    r1 = t14;
    r6 = 0xfffffc00;
    r0 = t16;
    r7 = 0xffffffff;
    r5 = t17;
L_34b3e0:
    t18 = *G<u32>(r4 + 0x14);
    r0 = t18;
    if (r5 != t18) {
        t19 = *G<u32>(r5 + 8);
        t20 = *G<u32>(t19 + 4);
        r0 = t19;
        r1 = t20;
        if ((s32)t20 >= (s32)r6) {
            if ((s32)r1 > (s32)r7) goto L_34b41c;
            t23 = vcall(r0, 2, r8, *G<u32>(*G<u32>(r0) + 8), r3);
            r1 = 0;
            r2 = 0;
            r0 = t23;
            r3 = 0;
            r14 = 0;
        }
        r5 = *G<u32>(r5);
        goto L_34b3e0;
    }
L_34b41c:
    return r0;
}

// 0x34b424: machine-generated draft
// not decompiled yet: sub_2FF77C
GFUNC(0x34b424, u32, sub_34B424, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t10{}, t2{}, t4{}, t5{}, t6{}, t7{}, t9{};
    *G<u32>(r0) = 0x4ce720;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0 + 0x10) = 0;
    *G<u32>(r0 + 0x14) = 0;
    *G<u32>(r0 + 0x18) = 0;
    t1 = (u32)sub_2FF77C(0xc, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t2 = (u32)sub_2FF77C(0xc, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t1 + 8) = t2;
    *G<u32>(t1) = *G<u32>(r0 + 4);
    *G<u32>(t1 + 4) = 1;
    *G<u32>(r0 + 4) = t1;
    t4 = *G<u32>(t1 + 8);
    *G<u32>(r0 + 0xc) = t4;
    *G<u32>(r0 + 0x10) = t4 + 0xc;
    *G<u32>(r0 + 0x14) = t4;
    *G<u32>(r0 + 0xc) = t4 + 0xc;
    *G<u32>(t4) = t4;
    t5 = *G<u32>(r0 + 0x14);
    *G<u32>(t5 + 4) = t5;
    *G<u32>(r0 + 0x1c) = 0;
    *G<u32>(r0 + 0x20) = 0;
    *G<u32>(r0 + 0x24) = 0;
    *G<u32>(r0 + 0x28) = 0;
    *G<u32>(r0 + 0x2c) = 0;
    *G<u32>(r0 + 0x30) = 0;
    t6 = (u32)sub_2FF77C(0xc, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t7 = (u32)sub_2FF77C(0xc, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t6 + 8) = t7;
    *G<u32>(t6) = *G<u32>(r0 + 0x1c);
    *G<u32>(t6 + 4) = 1;
    *G<u32>(r0 + 0x1c) = t6;
    t9 = *G<u32>(t6 + 8);
    *G<u32>(r0 + 0x28) = t9 + 0xc;
    *G<u32>(r0 + 0x2c) = t9;
    *G<u32>(r0 + 0x24) = t9 + 0xc;
    *G<u32>(t9) = t9;
    t10 = *G<u32>(r0 + 0x2c);
    *G<u32>(t10 + 4) = t10;
    return r0;
}

// 0x34b508: machine-generated draft
// not decompiled yet: sub_305CD0
GFUNC(0x34b508, u32, sub_34B508, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t16{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t27{}, t28{}, t3{}, t30{}, t31{}, t32{}, t33{}, t36{}, t38{}, t39{}, t4{}, t40{}, t5{}, t7{}, t8{};
    bool cnd_34b534{}, cnd_34b5e8{};
    *G<u32>(r0) = 0x4ce720;
    t1 = *G<u32>(r0 + 0x2c);
    if (t1 != 0) { t2 = *G<u32>(t1); }
    r1 = 0x4ce720;
    r6 = 0;
    r4 = r0 + 0x1c;
    r3 = t1;
    r0 = ((t1 != 0) ? t2 : (r0 + 0x1c));
    if (t1 != 0) {
    L_34b52c:
        if (r0 != r3) {
            t3 = *G<u32>(r4 + 0x10);
            cnd_34b534 = r0 == t3;
            r2 = t3;
            r1 = r0;
            r0 = ((r0 == t3) ? t3 : r0);
            if (cnd_34b534) goto L_34b52c;
            t4 = *G<u32>(r1);
            t5 = *G<u32>(r1 + 4);
            *G<u32>(t5) = *G<u32>(r1);
            t7 = *G<u32>(r1);
            t8 = *G<u32>(r1 + 4);
            *G<u32>(t7 + 4) = t8;
            *G<u32>(r4 + 0x14) = *G<u32>(r4 + 0x14) - 1;
            t10 = *G<u32>(r4 + 4);
            *G<u32>(r1) = t10;
            *G<u32>(r4 + 4) = r1;
            r0 = t4;
            r2 = t10;
            r12 = t8;
            goto L_34b52c;
        }
        t11 = *G<u32>(r4 + 0x10);
        t12 = *G<u32>(r4 + 4);
        *G<u32>(t11) = t12;
        *G<u32>(r4 + 4) = t11;
        t13 = *G<u32>(r4);
        r0 = t13;
        r1 = t12;
        if (t13 != 0) {
        L_34b594:
            *G<u32>(r4) = *G<u32>(r0);
            t16 = (u32)sub_305CD0(*G<u32>(r0 + 8), 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t18 = (u32)sub_305CD0(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t19 = xr.r1;
            t20 = *G<u32>(r4);
            r5 = r0;
            r1 = t19;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r0 = t20;
            if (t20 != 0) goto L_34b594;
        }
        *G<u32>(r4 + 4) = r6;
        *G<u32>(r4 + 8) = r6;
        *G<u32>(r4 + 0xc) = r6;
    }
    t21 = *G<u32>(r4 - 8);
    if (t21 != 0) { t22 = *G<u32>(t21); }
    r4 = r4 - 0x18;
    r3 = t21;
    r0 = ((t21 != 0) ? t22 : r0);
    if (t21 != 0) {
    L_34b5e0:
        if (r0 != r3) {
            t23 = *G<u32>(r4 + 0x10);
            cnd_34b5e8 = r0 == t23;
            r2 = t23;
            r1 = r0;
            r0 = ((r0 == t23) ? t23 : r0);
            if (cnd_34b5e8) goto L_34b5e0;
            t24 = *G<u32>(r1);
            t25 = *G<u32>(r1 + 4);
            *G<u32>(t25) = *G<u32>(r1);
            t27 = *G<u32>(r1);
            t28 = *G<u32>(r1 + 4);
            *G<u32>(t27 + 4) = t28;
            *G<u32>(r4 + 0x14) = *G<u32>(r4 + 0x14) - 1;
            t30 = *G<u32>(r4 + 4);
            *G<u32>(r1) = t30;
            *G<u32>(r4 + 4) = r1;
            r0 = t24;
            r2 = t30;
            r12 = t28;
            goto L_34b5e0;
        }
        t31 = *G<u32>(r4 + 0x10);
        t32 = *G<u32>(r4 + 4);
        *G<u32>(t31) = t32;
        *G<u32>(r4 + 4) = t31;
        t33 = *G<u32>(r4);
        r0 = t33;
        r1 = t32;
        if (t33 != 0) {
        L_34b648:
            *G<u32>(r4) = *G<u32>(r0);
            t36 = (u32)sub_305CD0(*G<u32>(r0 + 8), 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t38 = (u32)sub_305CD0(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t39 = xr.r1;
            t40 = *G<u32>(r4);
            r5 = r0;
            r1 = t39;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r0 = t40;
            if (t40 != 0) goto L_34b648;
        }
        *G<u32>(r4 + 4) = r6;
        *G<u32>(r4 + 8) = r6;
        *G<u32>(r4 + 0xc) = r6;
    }
    return r4 - 4;
}

// 0x34b68c: machine-generated draft
// not decompiled yet: sub_2A4764, sub_2FF77C
GFUNC(0x34b68c, u32, sub_34B68C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t3{}, t5{}, t6{}, t7{};
    *G<u32>(r0) = 0x4ceecc;
    t1 = (u32)sub_2A4764(r0 + 4, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(t1 + 0x68) = 0;
    *G<u32>(t1 + 0x6c) = 0;
    *G<u32>(t1 + 0x70) = 0;
    *G<u32>(t1 + 0x74) = 0;
    *G<u32>(t1 + 0x78) = 0;
    *G<u32>(t1 + 0x7c) = 0;
    t2 = (u32)sub_2FF77C(0xc, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t3 = (u32)sub_2FF77C(0xc, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t2 + 8) = t3;
    *G<u32>(t2) = *G<u32>(t1 + 0x68);
    *G<u32>(t2 + 4) = 1;
    *G<u32>(t1 + 0x68) = t2;
    t5 = *G<u32>(t2 + 8);
    *G<u32>(t1 + 0x70) = t5;
    *G<u32>(t1 + 0x74) = t5 + 0xc;
    *G<u32>(t1 + 0x78) = t5;
    *G<u32>(t1 + 0x70) = t5 + 0xc;
    *G<u32>(t5) = t5;
    t6 = *G<u32>(t1 + 0x78);
    *G<u32>(t6 + 4) = t6;
    t7 = (u32)sub_2A4764(t1 + 0x80, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t7 - 0x84) = 0x4ce730;
    return t7 - 0x84;
}

// 0x34b728: machine-generated draft
// not decompiled yet: sub_35BE70
GFUNC(0x34b728, u32, sub_34B728, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_35BE70(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return t1;
}

// 0x34b734: machine-generated draft
// not decompiled yet: sub_305CCC
GFUNC(0x34b734, u32, sub_34B734, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    *G<u32>(r0) = 0x4ce740;
    return sub_305CCC(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
}

// 0x34b7d0: machine-generated draft
// not decompiled yet: sub_29A50C
GFUNC(0x34b7d0, u32, sub_34B7D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_29A50C(r0, r1, r2);
}

// 0x34b7d4: machine-generated draft
GFUNC(0x34b7d4, u32, sub_34B7D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u16>(r0);
    r1 = 1;
    if (t1 != 0) {
    L_34b7e4:
        t2 = *G<u16>(r0);
        r2 = t2;
        r1 = ((t2 < 0x80) ? (r1 + 1) : r1);
        if (t2 >= 0x80) {
            r1 = (((s32)r2 < (s32)0x800) ? (r1 + 2) : r1);
            if ((s32)r2 >= (s32)0x800) {
                r1 = (((s32)r2 < (s32)0x10000) ? (r1 + 3) : r1);
            }
        }
        t3 = *G<u16>(r0 + 2);
        r2 = t3;
        r0 = r0 + 2;
        if (t3 != 0) goto L_34b7e4;
    }
    return r1;
}

// 0x34b81c: machine-generated draft
// not decompiled yet: sub_29A444
GFUNC(0x34b81c, u32, sub_34B81C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_29A444(r0, r1, r2);
}

// 0x34b820: machine-generated draft
// not decompiled yet: sub_29A444
GFUNC(0x34b820, u32, sub_34B820, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_29A444(r0, r1, r2);
}

// 0x34b824: machine-generated draft
// not decompiled yet: sub_29A50C
GFUNC(0x34b824, u32, sub_34B824, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_29A50C(r0, r1, r2);
}

// 0x34b828: machine-generated draft
// not decompiled yet: sub_2A74F4, sub_2A759C, sub_2FF778, sub_357958, sub_357CE0
GFUNC(0x34b828, u32, sub_34B828, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t9{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = (u32)sub_2A759C(fr + 0, 0x34b8c0, r2, r3);
    t2 = (u32)sub_357CE0(r0, t1, 0, 0);
    t3 = (u32)sub_2A74F4(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t2 + 0x34) = 0;
    *G<u32>(t2) = 0x4ce750;
    *G<u32>(t2 + 0x38) = 0;
    *G<u32>(t2 + 0x3c) = 0;
    t4 = (u32)sub_2FF778(0x34, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    if (t4 == 0) { *G<u32>(t2 + 0x40) = t4; }
    r4 = t2;
    r1 = 0;
    r0 = t4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t4;
    if (t4 != 0) {
        t5 = (u32)sub_2A759C(fr + 0, 0x34b8e8, r2, r3);
        t6 = (u32)sub_357CE0(r5, fr + 0, 0, 0);
        *G<u32>(r4 + 0x40) = t6;
        t7 = (u32)sub_2A74F4(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r1 = 0;
        r0 = t7;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t9 = (u32)sub_357958(r4, *G<u32>(r4 + 0x40), r2, r3, f0, f1, 0, 0, f2, f3);
    return r4;
}

// 0x34b8f4: machine-generated draft
// not decompiled yet: sub_305CCC, sub_357D7C
GFUNC(0x34b8f4, u32, sub_34B8F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_357D7C(r0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    return sub_305CCC(t1, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x34b904: machine-generated draft
// not decompiled yet: sub_29A2E0, sub_29A358, sub_29A3C4, sub_29A430, sub_29A810, sub_2A4550, sub_2A4730, sub_2A5B00, sub_2FF77C, sub_344358, sub_344420
GFUNC(0x34b904, u32, sub_34B904, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t24{}, t25{}, t26{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t5{}, t50{}, t51{}, t52{}, t55{}, t56{}, t57{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_34ba94{};
    const Frame fr(176);   // 176 bytes of locals
    t1 = (u32)sub_344420(fr + 0);
    t2 = (u32)sub_344358(fr + 0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t4 = *G<u32>(fr + 0);
    r6 = r1;
    r9 = r0;
    r14 = 0;
    r2 = 0;
    r3 = 0;
    r0 = t4;
    r1 = 0;
    if (t4 != 0) {
        t5 = *G<u32>(fr + 0);
        r4 = 0;
        r0 = t5;
        if (t5 > 0) {
        L_34b950:
            t6 = (u32)sub_29A430(fr + 0, r4);
            t7 = *G<u32>(t6 + 0xc);
            r1 = 0;
            r0 = t7;
            r14 = 0;
            if ((t7 & 4) == 0) {
                t8 = (u32)sub_29A3C4(fr + 8, 0x34bbcc, r2, r3, f0, f1, 0, 0, f2, f3);
                t9 = (u32)sub_2A5B00(fr + 0x70);
                t10 = (u32)sub_29A430(fr + 0, r4);
                *G<u32>(fr + 0x78) = *G<u32>(t10);
                t12 = (u32)sub_2A4730(fr + 8, fr + 0x70, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                t13 = *G<u32>(r6 + 4);
                t14 = *G<u32>(r6 + 0x10);
                if (t13 != 0) { t15 = *G<u32>(t13); }
                if (t13 != 0) { *G<u32>(r6 + 4) = t15; }
                r1 = t15;
                r0 = t12;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r5 = t13;
                r7 = t14;
                if (t13 == 0) {
                    t16 = *G<u32>(r6 + 8);
                    t17 = *G<u32>(r6 + 0xc);
                    r0 = t16;
                    r1 = t17;
                    if (t16 == t17) {
                        t18 = *G<u32>(r6);
                        r0 = t18;
                        r5 = ((t18 == 0) ? 0x20 : r5);
                        if (t18 != 0) {
                            t19 = *G<u32>(r0 + 4);
                            t20 = (((t19 + 0x20) > ((t19 + (t19 >> 1)) + (t19 >> 3))) ? (t19 + 0x20) : ((t19 + (t19 >> 1)) + (t19 >> 3)));
                            r0 = t19 + 0x20;
                            r1 = t19 + (t19 >> 1);
                            r5 = t20;
                        }
                        t21 = (u32)sub_2FF77C(0xc, 0, r2, r3, f0, f1, 0, 0, f2, f3);
                        t22 = (u32)sub_2FF77C(((r5 << 3) - r5) << 4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                        *G<u32>(t21 + 8) = t22;
                        *G<u32>(t21) = *G<u32>(r6);
                        *G<u32>(t21 + 4) = r5;
                        *G<u32>(r6) = t21;
                        t24 = *G<u32>(t21 + 8);
                        *G<u32>(r6 + 8) = t24;
                        *G<u32>(r6 + 0xc) = t24 + (((r5 << 3) - r5) << 4);
                        r0 = t24;
                        r1 = (r5 << 3) - r5;
                        r2 = t24 + (((r5 << 3) - r5) << 4);
                        r3 = 0;
                        r14 = 0;
                        r8 = t21;
                    }
                    t25 = *G<u32>(r6 + 8);
                    *G<u32>(r6 + 8) = t25 + 0x70;
                    r5 = t25;
                    r1 = t25 + 0x70;
                }
                if ((r5 + 8) != 0) { t26 = (u32)sub_29A358(r5 + 8, (((r5 + 8) != 0) ? (fr + 8) : r1), r2, r3, f0, f1, 0, 0, f2, f3); }
                *G<u32>(r5) = r7;
                *G<u32>(r5 + 4) = *G<u32>(r7 + 4);
                *G<u32>(*G<u32>(r7 + 4)) = r5;
                *G<u32>(r7 + 4) = r5;
                *G<u32>(r6 + 0x14) = *G<u32>(r6 + 0x14) + 1;
                t30 = (u32)sub_2A4550(fr + 8, 0, r2, r3, f0, f1, 0, 0, f2, f3);
                t31 = xr.r1;
                r0 = t30;
                r1 = t31;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            t32 = *G<u32>(fr + 0);
            cnd_34ba94 = t32 > (r4 + 1);
            r4 = r4 + 1;
            r0 = t32;
            if (cnd_34ba94) goto L_34b950;
        }
        t33 = *G<u32>(r6 + 0x14);
        r0 = t33;
        if (t33 == 0) {
            t34 = (u32)sub_29A3C4(fr + 8, 0x34bbcc, r2, r3, f0, f1, 0, 0, f2, f3);
            t35 = (u32)sub_2A5B00(fr + 0x70);
            t36 = (u32)sub_29A430(fr + 0, 0);
            *G<u32>(fr + 0x78) = *G<u32>(t36);
            t38 = (u32)sub_2A4730(fr + 8, fr + 0x70, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t39 = *G<u32>(r6 + 4);
            t40 = *G<u32>(r6 + 0x10);
            if (t39 != 0) { t41 = *G<u32>(t39); }
            if (t39 != 0) { *G<u32>(r6 + 4) = ((t39 != 0) ? t41 : 0); }
            r1 = ((t39 != 0) ? t41 : 0);
            r0 = t38;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = t39;
            r5 = t40;
            r7 = fr + 8;
            if (t39 == 0) {
                t42 = *G<u32>(r6 + 8);
                t43 = *G<u32>(r6 + 0xc);
                if (t42 == t43) { t44 = (u32)sub_29A2E0(((t42 == t43) ? r6 : t42), r1, t43, r3, f0, f1, 0, 0, f2, f3); }
                t45 = *G<u32>(r6 + 8);
                *G<u32>(r6 + 8) = t45 + 0x70;
                r0 = ((t42 == t43) ? t44 : ((t42 == t43) ? r6 : t42));
                r2 = t43;
                r1 = t45 + 0x70;
                r4 = t45;
            }
            if ((r4 + 8) != 0) { t46 = (u32)sub_29A358(r4 + 8, (((r4 + 8) != 0) ? r7 : r1), r2, r3, f0, f1, 0, 0, f2, f3); }
            *G<u32>(r4) = r5;
            *G<u32>(r4 + 4) = *G<u32>(r5 + 4);
            *G<u32>(*G<u32>(r5 + 4)) = r4;
            *G<u32>(r5 + 4) = r4;
            *G<u32>(r6 + 0x14) = *G<u32>(r6 + 0x14) + 1;
            t50 = (u32)sub_2A4550(fr + 8, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t51 = xr.r1;
            r0 = t50;
            r1 = t51;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t52 = (u32)sub_29A430(fr + 0, 0);
        t55 = vcall(r9, 10, t52, *G<u32>(*G<u32>(r9) + 0x28), r3);
        t56 = (u32)sub_29A810(fr + 0, 0, 0, 0);
        return 1;
    }
    t57 = (u32)sub_29A810(fr + 0, 0, r2, r3);
    return 0;
}

// 0x34bbdc: machine-generated draft
// not decompiled yet: sub_2A7314
GFUNC(0x34bbdc, u32, sub_34BBDC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_2A7314(r0 + 0x48, r1);
    return 1;
}

// 0x34bbf0: machine-generated draft
GFUNC(0x34bbf0, u32, sub_34BBF0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x34bbf4: machine-generated draft
// not decompiled yet: sub_29A2B0, sub_2A7838, sub_2A78DC
GFUNC(0x34bbf4, u32, sub_34BBF4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t3{}, t4{}, t6{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = (u32)sub_2A78DC(r1, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0xc) = 0x10001;
    t2 = (u32)sub_2A7838(fr + 0, fr + 0xc);
    t3 = *G<u32>(t2);
    t4 = *G<u32>(t2 + 4);
    t6 = (u32)sub_29A2B0(r1, t3, t4, *G<u32>(t2 + 8), 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t6;
}

// 0x34bc34: machine-generated draft
// not decompiled yet: sub_2A7540
GFUNC(0x34bc34, u32, sub_34BC34, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_2A7540(r0);
    return ((t1 != 0) ? 0 : ((t1 == 0) ? 1 : 0));
}

// 0x34bc54: machine-generated draft
// not decompiled yet: sub_2A7314, sub_2A7320
GFUNC(0x34bc54, u32, sub_34BC54, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t3{}, t4{};
    *G<u32>(r0 + 0x50) = *G<u32>(r1);
    *G<u32>(r0 + 0x10) = *G<u32>(r1 + 4);
    t3 = (u32)sub_2A7320(r0 + 0x28, 0x34bcac, r2, r3);
    t4 = (u32)sub_2A7314(r0 + 0x28, 0);
    return 1;
}

// 0x34bcbc: machine-generated draft
// not decompiled yet: sub_29A29C, sub_29A2E0, sub_29A358, sub_2FF77C, sub_305CD0, sub_352CE8, sub_352E78, sub_410488
GFUNC(0x34bcbc, u32, sub_34BCBC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t25{}, t26{}, t27{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t55{}, t56{}, t57{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t74{}, t75{}, t76{}, t77{}, t78{}, t8{}, t81{}, t83{}, t84{}, t85{}, t9{};
    float t86{}, t87{}, t88{}, t89{}, t90{}, t91{}, t92{}, t93{};
    const Frame fr(128);   // 128 bytes of locals
    t2 = *G<u32>(*G<u32>(r1 + 0x44));
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = 0;
    *G<u32>(fr + 0x10) = 0;
    *G<u32>(fr + 0x14) = 0;
    t3 = (u32)sub_29A2E0(fr + 0, 1, r2, r3, f0, f1, 0, 0, f2, f3);
    t4 = *G<u32>(fr + 8);
    *G<u32>(fr + 0x10) = t4;
    *G<u32>(fr + 8) = t4 + 0x70;
    *G<u32>(t4) = t4;
    t5 = *G<u32>(fr + 0x10);
    *G<u32>(t5 + 4) = t5;
    r8 = r1;
    r5 = r2;
    r11 = 0;
    r0 = t5;
    r6 = t2;
    r3 = 0;
    r14 = 0;
    r1 = t4 + 0x70;
    r2 = 0;
L_34bd1c:
    t6 = *G<u32>(r8 + 0x44);
    r0 = t6;
    if (r6 != t6) {
        t7 = *G<u32>(fr + 4);
        t8 = *G<u32>(fr + 0x10);
        r0 = t7;
        r7 = t8;
        r10 = r6 + 8;
        if (t7 == 0) goto L_34bd94;
        t9 = *G<u32>(r0);
        *G<u32>(fr + 4) = t9;
        r4 = r0;
        r0 = t9;
        goto L_34be14;
    }
    t10 = (u32)sub_352CE8(fr + 0x38, fr + 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t11 = (u32)sub_352CE8(fr + 0x18, r5, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t12 = (u32)sub_410488(fr + 0x38, fr + 0x18, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r1 = 0;
    r0 = fr + 0x20;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (r5 == (fr + 0x20)) goto L_34bfa4;
    t13 = *G<u32>(r5 + 0x10);
    t14 = *G<u32>(fr + 0x30);
    t15 = *G<u32>(t13);
    t16 = *G<u32>(t14);
    r6 = t13;
    r0 = t14;
    r4 = t15;
    r7 = t16;
    r8 = t14;
    goto L_34be60;
L_34bd94:
    t17 = *G<u32>(fr + 8);
    t18 = *G<u32>(fr + 0xc);
    r0 = t17;
    r1 = t18;
    if (t17 == t18) {
        t19 = *G<u32>(fr + 0);
        r0 = t19;
        r4 = ((t19 == 0) ? 0x20 : r4);
        if (t19 != 0) {
            t20 = *G<u32>(r0 + 4);
            t21 = (((t20 + 0x20) > ((t20 + (t20 >> 1)) + (t20 >> 3))) ? (t20 + 0x20) : ((t20 + (t20 >> 1)) + (t20 >> 3)));
            r0 = t20 + 0x20;
            r1 = t20 + (t20 >> 1);
            r4 = t21;
        }
        t22 = (u32)sub_2FF77C(0xc, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        t23 = (u32)sub_2FF77C(((r4 << 3) - r4) << 4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(t22 + 8) = t23;
        *G<u32>(t22) = *G<u32>(fr + 0);
        *G<u32>(t22 + 4) = r4;
        *G<u32>(fr + 0) = t22;
        t25 = *G<u32>(t22 + 8);
        *G<u32>(fr + 8) = t25;
        *G<u32>(fr + 0xc) = t25 + (((r4 << 3) - r4) << 4);
        r0 = t25 + (((r4 << 3) - r4) << 4);
        r1 = (r4 << 3) - r4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r9 = t22;
    }
    t26 = *G<u32>(fr + 8);
    *G<u32>(fr + 8) = t26 + 0x70;
    r0 = t26 + 0x70;
    r4 = t26;
L_34be14:
    if ((r4 + 8) != 0) { t27 = (u32)sub_29A358(r4 + 8, (((r4 + 8) != 0) ? r10 : r1), r2, r3, f0, f1, 0, 0, f2, f3); }
    *G<u32>(r4) = r7;
    *G<u32>(r4 + 4) = *G<u32>(r7 + 4);
    *G<u32>(*G<u32>(r7 + 4)) = r4;
    *G<u32>(r7 + 4) = r4;
    t30 = *G<u32>(fr + 0x14);
    *G<u32>(fr + 0x14) = t30 + 1;
    t31 = *G<u32>(r6);
    r0 = t30 + 1;
    r1 = (((r4 + 8) != 0) ? r10 : r1);
    r6 = t31;
    goto L_34bd1c;
L_34be4c:
    t32 = (u32)sub_29A29C(r4 + 8, r7 + 8, r2, r3, f0, f1, 0, 0, f2, f3);
    t33 = *G<u32>(r4);
    t34 = *G<u32>(r7);
    r1 = 0;
    r0 = t32;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t33;
    r7 = t34;
L_34be60:
    if ((r4 != r6) && (r7 != r8)) goto L_34be4c;
    if (r7 == r8) {
        if (r4 == r6) goto L_34bfa4;
    L_34be7c:
        t35 = *G<u32>(r5 + 0x10);
        r7 = t35;
        if (r4 != t35) {
            t36 = *G<u32>(r4 + 4);
            t37 = *G<u32>(r4);
            *G<u32>(t36) = t37;
            t38 = *G<u32>(r4);
            t39 = *G<u32>(r4 + 4);
            *G<u32>(t38 + 4) = t39;
            *G<u32>(r5 + 0x14) = *G<u32>(r5 + 0x14) - 1;
            t43 = vcallx(r4 + 8, 0, *G<u32>(*G<u32>(r4 + 8)), t39, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20));
            t89 = xr.s3;
            t88 = xr.s2;
            t87 = xr.s1;
            t86 = xr.s0;
            t44 = *G<u32>(r5 + 4);
            *G<u32>(r4) = t44;
            *G<u32>(r5 + 4) = r4;
            r1 = 0;
            r7 = t37;
            r0 = t44;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t86;
            f1 = t87;
            f2 = t88;
            f3 = t89;
        }
        r4 = r7;
        if (r7 != r6) goto L_34be7c;
    } else {
    L_34bed4:
        t45 = *G<u32>(r5 + 4);
        if (t45 != 0) { t46 = *G<u32>(t45); }
        if (t45 != 0) { *G<u32>(r5 + 4) = ((t45 != 0) ? t46 : r1); }
        r4 = t45;
        r10 = r7 + 8;
        r1 = ((t45 != 0) ? t46 : r1);
        if (t45 == 0) {
            t47 = *G<u32>(r5 + 8);
            t48 = *G<u32>(r5 + 0xc);
            r0 = t47;
            r1 = t48;
            if (t47 == t48) {
                t49 = *G<u32>(r5);
                r0 = t49;
                r4 = ((t49 == 0) ? 0x20 : r4);
                if (t49 != 0) {
                    t50 = *G<u32>(r0 + 4);
                    t51 = (((t50 + 0x20) > ((t50 + (t50 >> 1)) + (t50 >> 3))) ? (t50 + 0x20) : ((t50 + (t50 >> 1)) + (t50 >> 3)));
                    r0 = t50 + 0x20;
                    r1 = t50 + (t50 >> 1);
                    r4 = t51;
                }
                t52 = (u32)sub_2FF77C(0xc, 0, r2, r3, f0, f1, 0, 0, f2, f3);
                t53 = (u32)sub_2FF77C(((r4 << 3) - r4) << 4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                *G<u32>(t52 + 8) = t53;
                *G<u32>(t52) = *G<u32>(r5);
                *G<u32>(t52 + 4) = r4;
                *G<u32>(r5) = t52;
                t55 = *G<u32>(t52 + 8);
                *G<u32>(r5 + 8) = t55;
                *G<u32>(r5 + 0xc) = t55 + (((r4 << 3) - r4) << 4);
                r0 = r5 + 8;
                r1 = t55;
                r2 = t55 + (((r4 << 3) - r4) << 4);
                r3 = 0;
                r14 = 0;
                r9 = t52;
            }
            t56 = *G<u32>(r5 + 8);
            *G<u32>(r5 + 8) = t56 + 0x70;
            r4 = t56;
            r1 = t56 + 0x70;
        }
        if ((r4 + 8) != 0) { t57 = (u32)sub_29A358(r4 + 8, (((r4 + 8) != 0) ? r10 : r1), r2, r3, f0, f1, 0, 0, f2, f3); }
        *G<u32>(r4) = r6;
        *G<u32>(r4 + 4) = *G<u32>(r6 + 4);
        *G<u32>(*G<u32>(r6 + 4)) = r4;
        *G<u32>(r6 + 4) = r4;
        t60 = *G<u32>(r5 + 0x14);
        *G<u32>(r5 + 0x14) = t60 + 1;
        t61 = *G<u32>(r7);
        r0 = t60;
        r1 = t60 + 1;
        r7 = t61;
        if (t61 != r8) goto L_34bed4;
    }
L_34bfa4:
    t62 = (u32)sub_352E78(fr + 0x18, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t63 = (u32)sub_352E78(fr + 0x38, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t64 = *G<u32>(fr + 0x10);
    r0 = t64;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t64 != 0) {
        t65 = *G<u32>(r0);
        r4 = t65;
        r5 = r0;
        if (t65 != r0) {
        L_34bfd4:
            t66 = *G<u32>(fr + 0x10);
            r6 = t66;
            if (r4 != t66) {
                t67 = *G<u32>(r4 + 4);
                t68 = *G<u32>(r4);
                *G<u32>(t67) = t68;
                t69 = *G<u32>(r4);
                t70 = *G<u32>(r4 + 4);
                *G<u32>(t69 + 4) = t70;
                *G<u32>(fr + 0x14) = *G<u32>(fr + 0x14) - 1;
                t74 = vcallx(r4 + 8, 0, *G<u32>(*G<u32>(r4 + 8)), t70, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20));
                t93 = xr.s3;
                t92 = xr.s2;
                t91 = xr.s1;
                t90 = xr.s0;
                t75 = *G<u32>(fr + 4);
                *G<u32>(r4) = t75;
                *G<u32>(fr + 4) = r4;
                r2 = 0;
                r6 = t68;
                r0 = t75;
                r1 = 0;
                r3 = 0;
                r14 = 0;
                f0 = t90;
                f1 = t91;
                f2 = t92;
                f3 = t93;
            }
            r4 = r6;
            if (r6 != r5) goto L_34bfd4;
        }
        t76 = *G<u32>(fr + 0x10);
        t77 = *G<u32>(fr + 4);
        *G<u32>(t76) = t77;
        *G<u32>(fr + 4) = t76;
        t78 = *G<u32>(fr + 0);
        r0 = t78;
        r1 = t77;
        if (t78 != 0) {
        L_34c044:
            *G<u32>(fr + 0) = *G<u32>(r0);
            t81 = (u32)sub_305CD0(*G<u32>(r0 + 8), 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t83 = (u32)sub_305CD0(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t84 = xr.r1;
            t85 = *G<u32>(fr + 0);
            r4 = r0;
            r1 = t84;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r0 = t85;
            if (t85 != 0) goto L_34c044;
        }
        *G<u32>(fr + 4) = r11;
        *G<u32>(fr + 8) = r11;
        *G<u32>(fr + 0xc) = r11;
    }
    return r0;
}

// 0x34c084: machine-generated draft
GFUNC(0x34c084, u32, sub_34C084, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x34c088: machine-generated draft
GFUNC(0x34c088, u32, sub_34C088, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x34c08c: machine-generated draft
// not decompiled yet: sub_2A5B00
GFUNC(0x34c08c, u32, sub_34C08C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    *G<u32>(r0) = 0x4ce798;
    t1 = (u32)sub_2A5B00(r0 + 8);
    t2 = (u32)sub_2A5B00(t1 + 0x20);
    t3 = (u32)sub_2A5B00(t2 + 0x20);
    *G<u32>(t3 + 0x20) = 0;
    *G<u8>(t3 - 0x44) = 2;
    return t3 - 0x48;
}

// 0x34c0c8: machine-generated draft
GFUNC(0x34c0c8, u32, sub_34C0C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0x4ce798;
    return r0;
}

// 0x34c0f4: machine-generated draft
// not decompiled yet: sub_2A35D8, sub_2FF77C, sub_305CD0
GFUNC(0x34c0f4, u32, sub_34C0F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{}, r14{};
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t17{}, t19{}, t20{}, t21{}, t22{}, t24{}, t25{}, t26{}, t27{}, t28{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t39{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_34c0f4{}, cnd_34c194{}, cnd_34c218{}, cnd_34c254{}, cnd_34c26c{}, cnd_34c284{}, cnd_34c290{}, cnd_34c2d8{};
    *G<u32>(r0 + 4) = *G<u32>(r1 + 4);
    *G<u32>(r0 + 8) = *G<u32>(r1 + 8);
    *G<u32>(r0 + 0xc) = *G<u32>(r1 + 0xc);
    t4 = *G<u32>(r1 + 0x10);
    *G<u32>(r0 + 0x10) = t4;
    cnd_34c0f4 = (r1 + 0x14) == (r0 + 0x14);
    r6 = r0;
    r4 = r0 + 0x14;
    r5 = r1 + 0x14;
    r7 = r1;
    r0 = t4;
    if (!(cnd_34c0f4)) {
        t5 = *G<u32>(r5 + 4);
        t6 = *G<u32>(r5);
        t7 = *G<u32>(r4);
        t8 = *G<u32>(r4 + 8);
        r0 = t8 - t7;
        r2 = t6;
        r1 = t7;
        r12 = (u32)((s32)(t5 - t6) >> 2);
        r3 = t5 - t6;
        if ((u32)((s32)(t5 - t6) >> 2) > (u32)((s32)(t8 - t7) >> 2)) {
            t9 = *G<u32>(r4 + 4);
            t10 = ((u32)((s32)(t9 - r1) >> 2) + ((u32)((s32)(t9 - r1) >> 2) >> 1)) + ((u32)((s32)(t9 - r1) >> 2) >> 3);
            t11 = ((((u32)((s32)(t9 - r1) >> 2) + 0x20) > t10) ? ((u32)((s32)(t9 - r1) >> 2) + 0x20) : t10);
            t12 = (u32)sub_2FF77C(((r12 >= t11) ? r12 : t11) << 2, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t13 = *G<u32>(r5);
            t14 = *G<u32>(r5 + 4);
            r0 = t12;
            r1 = t13;
            r8 = ((r12 >= t11) ? r12 : t11);
            r2 = t14;
            r3 = 0;
            r14 = 0;
            r9 = t12;
            if (t13 != t14) {
            L_34c194:
                if (r0 != 0) { t15 = *G<u32>(r1); }
                if (r0 != 0) { *G<u32>(r0) = ((r0 != 0) ? t15 : r12); }
                cnd_34c194 = (r1 + 4) != r2;
                r12 = ((r0 != 0) ? t15 : r12);
                r1 = r1 + 4;
                r0 = r0 + 4;
                if (cnd_34c194) goto L_34c194;
            }
            t17 = (u32)sub_305CD0(*G<u32>(r4), 0, r2, r3, f0, f1, 0, 0, f2, f3);
            *G<u32>(r4) = r9;
            t19 = *G<u32>(r5 + 4);
            t20 = *G<u32>(r5);
            *G<u32>(r4 + 4) = ((t19 - t20) & 0xfffffffc) + r9;
            r0 = r9 + (r8 << 2);
            r1 = ((t19 - t20) & 0xfffffffc) + r9;
            r2 = t20;
            r3 = 0;
            r14 = 0;
        } else {
            t21 = *G<u32>(r4 + 4);
            r8 = (u32)((s32)(t21 - r1) >> 2);
            r0 = t21 - r1;
            if ((u32)((s32)(t21 - r1) >> 2) < (u32)((s32)r3 >> 2)) goto L_34c254;
            if ((s32)r12 > (s32)0) {
                r12 = r3 << 0x1d;
                r0 = r2 - 4;
                r1 = r1 - 4;
                if (((s32)(r3 << 0x1d) < 0)) {
                    t22 = *G<u32>(r0 + 4);
                    *G<u32>(r1 + 4) = t22;
                    r2 = t22;
                    r0 = r0 + 4;
                    r1 = r1 + 4;
                }
                r2 = (u32)((s32)r3 >> 3);
                if ((u32)((s32)r3 >> 3) != 0) {
                L_34c218:
                    *G<u32>(r1 + 4) = *G<u32>(r0 + 4);
                    t24 = *G<u32>(r0 + 8);
                    *G<u32>(r1 + 8) = t24;
                    cnd_34c218 = r2 != 1;
                    r3 = t24;
                    r2 = r2 - 1;
                    r0 = r0 + 8;
                    r1 = r1 + 8;
                    if (cnd_34c218) goto L_34c218;
                }
            }
            t25 = *G<u32>(r5 + 4);
            t26 = *G<u32>(r5);
            t27 = *G<u32>(r4);
            *G<u32>(r4 + 4) = ((t25 - t26) & 0xfffffffc) + t27;
            r0 = ((t25 - t26) & 0xfffffffc) + t27;
            r2 = t26;
            r1 = t27;
        }
        *G<u32>(r4 + 8) = r0;
        goto L_34c2f4;
    L_34c254:
        cnd_34c254 = (s32)(u32)((s32)((r2 + ((u32)((s32)r0 >> 2) << 2)) - r2) >> 2) <= (s32)0;
        r3 = (u32)((s32)r0 >> 2);
        r12 = r2 + ((u32)((s32)r0 >> 2) << 2);
        r8 = (u32)((s32)((r2 + ((u32)((s32)r0 >> 2) << 2)) - r2) >> 2);
        r0 = (r2 + ((u32)((s32)r0 >> 2) << 2)) - r2;
        if (!(cnd_34c254)) {
            cnd_34c26c = !((s32)(r0 << 0x1d) < 0);
            r8 = r0 << 0x1d;
            r1 = r1 - 4;
            r0 = r2 - 4;
            if (!(cnd_34c26c)) {
                t28 = *G<u32>(r0 + 4);
                *G<u32>(r1 + 4) = t28;
                r8 = t28;
                r0 = r0 + 4;
                r1 = r1 + 4;
            }
            cnd_34c284 = (u32)((s32)(r12 - r2) >> 3) == 0;
            r2 = (u32)((s32)(r12 - r2) >> 3);
            if (!(cnd_34c284)) {
            L_34c290:
                *G<u32>(r1 + 4) = *G<u32>(r0 + 4);
                t30 = *G<u32>(r0 + 8);
                *G<u32>(r1 + 8) = t30;
                cnd_34c290 = r2 != 1;
                r12 = t30;
                r2 = r2 - 1;
                r0 = r0 + 8;
                r1 = r1 + 8;
                if (cnd_34c290) goto L_34c290;
            }
        }
        t31 = *G<u32>(r5 + 4);
        t32 = *G<u32>(r5);
        t33 = *G<u32>(r4);
        *G<u32>(r4 + 4) = ((t31 - t32) & 0xfffffffc) + t33;
        t34 = *G<u32>(r5);
        t35 = *G<u32>(r5 + 4);
        r1 = t34 + (r3 << 2);
        r2 = t35;
        r0 = t33 + (r3 << 2);
        if ((t34 + (r3 << 2)) != t35) {
        L_34c2d8:
            if (r0 != 0) { t36 = *G<u32>(r1); }
            if (r0 != 0) { *G<u32>(r0) = ((r0 != 0) ? t36 : r12); }
            cnd_34c2d8 = (r1 + 4) != r2;
            r12 = ((r0 != 0) ? t36 : r12);
            r1 = r1 + 4;
            r0 = r0 + 4;
            if (cnd_34c2d8) goto L_34c2d8;
        }
    }
L_34c2f4:
    *G<u8>(r6 + 0x20) = *G<u8>(r7 + 0x20);
    *G<u32>(r6 + 0x24) = *G<u32>(r7 + 0x24);
    t39 = (u32)sub_2A35D8(r6 + 0x28, r7 + 0x28, r2, r3, f0, f1, 0, 0, f2, f3);
    return r6;
}

// 0x34c318: machine-generated draft
// not decompiled yet: sub_2A1FD0, sub_2A1FF0, sub_2A205C, sub_2A2110, sub_2A2128, sub_2A74F4, sub_2A759C, sub_40F6A0
GFUNC(0x34c318, u32, sub_34C318, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t15{}, t16{}, t17{}, t18{}, t2{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = (u32)sub_40F6A0(r1, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t2 = (u32)sub_2A759C(fr + 8, t1, 0, 0);
    t3 = *G<u32>(fr + 0xc);
    r4 = t3;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = r0;
    r0 = fr + 8;
    if (t3 != 0) {
        t4 = *G<u32>(0x5fb494);
        r1 = t4;
        if (t4 != 1) {
            t5 = (u32)sub_2A2128(r0, r1, r2, r3);
            *G<u16>(fr + 0) = t5 + 1;
            t6 = (u32)sub_2A2110(r5, fr + 0, 2, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t8 = (u32)sub_2A2110(r5, r4, (u32)*G<u16>(fr + 0) << 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            r0 = t8;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_34c424;
        }
        t9 = (u32)sub_2A205C(fr + 0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        t10 = (u32)sub_2A1FF0(fr + 0, r4, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u16>(fr + 0x10) = *G<u32>(fr + 4);
        t12 = (u32)sub_2A2110(r5, fr + 0x10, 2, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t13 = *G<u32>(fr + 0);
        t15 = (u32)sub_2A2110(r5, t13, *G<u32>(fr + 4), 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t16 = (u32)sub_2A1FD0(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r1 = 0;
        r0 = t16;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t13;
    } else {
        *G<u16>(fr + 0) = 0;
        t17 = (u32)sub_2A2110(r5, fr + 0, 2, 0, f0, f1, 0, 0, f2, f3);
        r0 = t17;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_34c424:
    t18 = (u32)sub_2A74F4(fr + 8, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return t18;
}

// 0x34c438: machine-generated draft
// not decompiled yet: sub_29A0C4, sub_2A7838, sub_301214, sub_301288, sub_303398, sub_37E8D0, sub_37EA18
GFUNC(0x34c438, u32, sub_34C438, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t10{}, t100{}, t101{}, t102{}, t103{}, t104{}, t105{}, t107{}, t108{}, t109{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t89{}, t9{}, t90{}, t91{}, t92{}, t93{}, t94{}, t95{}, t96{}, t97{}, t98{}, t99{};
    bool cnd_34c438{}, cnd_34c508{}, cnd_34c590{}, cnd_34c614{}, cnd_34c698{}, cnd_34c71c{}, cnd_34c7a0{}, cnd_34c824{}, cnd_34c8a8{}, cnd_34c92c{}, cnd_34c9b0{}, cnd_34ca34{}, cnd_34cac8{};
    const Frame fr(80);   // 80 bytes of locals
    t1 = (u32)sub_301288(fr + 4, r1 + 0x105c, 0, r3);
    cnd_34c438 = r3 == 0;
    r6 = r1;
    r5 = r0;
    r7 = r2;
    r4 = r3;
    r14 = 0;
    r1 = 0;
    r0 = t1;
    r2 = 0;
    r3 = 0;
    if (!(cnd_34c438)) {
        r2 = ((r4 == 1) ? 3 : r2);
        if (r4 == 1) goto L_34c484;
        r2 = ((r4 == 2) ? 2 : r2);
        if (r4 == 2) goto L_34c484;
    }
    r2 = 1;
L_34c484:
    t2 = (u32)sub_37E8D0(r6 + 0x38, r7, r2, 1);
    t3 = xr.r1;
    r3 = 0;
    r1 = t3;
    r0 = t2 >> 0x1f;
    r2 = 0;
    r14 = 0;
    r9 = 0x80050001;
    r8 = 0x5410cc;
    r4 = 0x4cfcb4;
    r7 = 0;
    if ((t2 >> 0x1f) == 0) goto L_34c51c;
    *G<u32>(fr + 0x2c) = r9;
    t4 = (u32)sub_2A7838(fr + 0x10, fr + 0x2c);
    t5 = *G<u8>(fr + 8);
    *G<u32>(fr + 4) = r4;
    r1 = 0;
    r0 = t5;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t5 == 0) goto L_34cad8;
    t6 = *G<u32>(fr + 0xc);
    t7 = *G<u8>(t6 + 0x2c);
    r0 = t6;
    r1 = ((t7 == 2) ? 1 : t7);
    if (t7 != 2) {
        t8 = *G<u8>(r0 + 0x2c);
        r1 = ((t8 != 1) ? 0 : t8);
        if (t8 == 1) goto L_34c4fc;
    }
    if (r1 == 0) goto L_34c514;
    goto L_34caa8;
L_34c4fc:
    t9 = *G<u32>(r0 + 0x28);
    r1 = t9;
    if (t9 != 0) {
        t10 = *G<u32>(r8);
        cnd_34c508 = (r1 & ~t10) == 0;
        r2 = t10;
        r1 = r1 & ~t10;
        if (cnd_34c508) goto L_34caa8;
    }
L_34c514:
    *G<u8>(fr + 8) = r7;
    goto L_34cad8;
L_34c51c:
    t11 = (u32)sub_29A0C4(r6 + 0x38, 1);
    r1 = 0;
    r0 = t11 >> 0x1f;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((t11 >> 0x1f) != 0) {
        *G<u32>(fr + 0x2c) = r9;
        t12 = (u32)sub_2A7838(fr + 0x10, fr + 0x2c);
        t13 = *G<u8>(fr + 8);
        *G<u32>(fr + 4) = r4;
        r1 = 0;
        r0 = t13;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t13 == 0) goto L_34cad8;
        t14 = *G<u32>(fr + 0xc);
        t15 = *G<u8>(t14 + 0x2c);
        r0 = t14;
        r1 = ((t15 == 2) ? 1 : t15);
        if (t15 != 2) {
            t16 = *G<u8>(r0 + 0x2c);
            r1 = ((t16 != 1) ? 0 : t16);
            if (t16 == 1) goto L_34c584;
        }
        if (r1 == 0) goto L_34c514;
        goto L_34caa8;
    L_34c584:
        t17 = *G<u32>(r0 + 0x28);
        r1 = t17;
        if (t17 == 0) goto L_34c514;
        t18 = *G<u32>(r8);
        cnd_34c590 = (r1 & ~t18) == 0;
        r2 = t18;
        r1 = r1 & ~t18;
        if (cnd_34c590) goto L_34caa8;
        goto L_34c514;
    }
    t19 = (u32)sub_29A0C4(r6 + 0x38, 2);
    r1 = 0;
    r0 = t19 >> 0x1f;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((t19 >> 0x1f) != 0) {
        *G<u32>(fr + 0x2c) = r9;
        t20 = (u32)sub_2A7838(fr + 0x10, fr + 0x2c);
        t21 = *G<u8>(fr + 8);
        *G<u32>(fr + 4) = r4;
        r1 = 0;
        r0 = t21;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t21 == 0) goto L_34cad8;
        t22 = *G<u32>(fr + 0xc);
        t23 = *G<u8>(t22 + 0x2c);
        r0 = t22;
        r1 = ((t23 == 2) ? 1 : t23);
        if (t23 != 2) {
            t24 = *G<u8>(r0 + 0x2c);
            r1 = ((t24 != 1) ? 0 : t24);
            if (t24 == 1) goto L_34c608;
        }
        if (r1 == 0) goto L_34c514;
        goto L_34caa8;
    L_34c608:
        t25 = *G<u32>(r0 + 0x28);
        r1 = t25;
        if (t25 == 0) goto L_34c514;
        t26 = *G<u32>(r8);
        cnd_34c614 = (r1 & ~t26) == 0;
        r2 = t26;
        r1 = r1 & ~t26;
        if (cnd_34c614) goto L_34caa8;
        goto L_34c514;
    }
    t27 = (u32)sub_29A0C4(r6 + 0x38, 3);
    r1 = 0;
    r0 = t27 >> 0x1f;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((t27 >> 0x1f) != 0) {
        *G<u32>(fr + 0x2c) = r9;
        t28 = (u32)sub_2A7838(fr + 0x10, fr + 0x2c);
        t29 = *G<u8>(fr + 8);
        *G<u32>(fr + 4) = r4;
        r1 = 0;
        r0 = t29;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t29 == 0) goto L_34cad8;
        t30 = *G<u32>(fr + 0xc);
        t31 = *G<u8>(t30 + 0x2c);
        r0 = t30;
        r1 = ((t31 == 2) ? 1 : t31);
        if (t31 != 2) {
            t32 = *G<u8>(r0 + 0x2c);
            r1 = ((t32 != 1) ? 0 : t32);
            if (t32 == 1) goto L_34c68c;
        }
        if (r1 == 0) goto L_34c514;
        goto L_34caa8;
    L_34c68c:
        t33 = *G<u32>(r0 + 0x28);
        r1 = t33;
        if (t33 == 0) goto L_34c514;
        t34 = *G<u32>(r8);
        cnd_34c698 = (r1 & ~t34) == 0;
        r2 = t34;
        r1 = r1 & ~t34;
        if (cnd_34c698) goto L_34caa8;
        goto L_34c514;
    }
    t35 = (u32)sub_29A0C4(r6 + 0x38, 4);
    r1 = 0;
    r0 = t35 >> 0x1f;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((t35 >> 0x1f) != 0) {
        *G<u32>(fr + 0x2c) = r9;
        t36 = (u32)sub_2A7838(fr + 0x10, fr + 0x2c);
        t37 = *G<u8>(fr + 8);
        *G<u32>(fr + 4) = r4;
        r1 = 0;
        r0 = t37;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t37 == 0) goto L_34cad8;
        t38 = *G<u32>(fr + 0xc);
        t39 = *G<u8>(t38 + 0x2c);
        r0 = t38;
        r1 = ((t39 == 2) ? 1 : t39);
        if (t39 != 2) {
            t40 = *G<u8>(r0 + 0x2c);
            r1 = ((t40 != 1) ? 0 : t40);
            if (t40 == 1) goto L_34c710;
        }
        if (r1 == 0) goto L_34c514;
        goto L_34caa8;
    L_34c710:
        t41 = *G<u32>(r0 + 0x28);
        r1 = t41;
        if (t41 == 0) goto L_34c514;
        t42 = *G<u32>(r8);
        cnd_34c71c = (r1 & ~t42) == 0;
        r2 = t42;
        r1 = r1 & ~t42;
        if (cnd_34c71c) goto L_34caa8;
        goto L_34c514;
    }
    t43 = (u32)sub_29A0C4(r6 + 0x38, 5);
    r1 = 0;
    r0 = t43 >> 0x1f;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((t43 >> 0x1f) != 0) {
        *G<u32>(fr + 0x2c) = r9;
        t44 = (u32)sub_2A7838(fr + 0x10, fr + 0x2c);
        t45 = *G<u8>(fr + 8);
        *G<u32>(fr + 4) = r4;
        r1 = 0;
        r0 = t45;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t45 == 0) goto L_34cad8;
        t46 = *G<u32>(fr + 0xc);
        t47 = *G<u8>(t46 + 0x2c);
        r0 = t46;
        r1 = ((t47 == 2) ? 1 : t47);
        if (t47 != 2) {
            t48 = *G<u8>(r0 + 0x2c);
            r1 = ((t48 != 1) ? 0 : t48);
            if (t48 == 1) goto L_34c794;
        }
        if (r1 == 0) goto L_34c514;
        goto L_34caa8;
    L_34c794:
        t49 = *G<u32>(r0 + 0x28);
        r1 = t49;
        if (t49 == 0) goto L_34c514;
        t50 = *G<u32>(r8);
        cnd_34c7a0 = (r1 & ~t50) == 0;
        r2 = t50;
        r1 = r1 & ~t50;
        if (cnd_34c7a0) goto L_34caa8;
        goto L_34c514;
    }
    t51 = (u32)sub_29A0C4(r6 + 0x38, 6);
    r1 = 0;
    r0 = t51 >> 0x1f;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((t51 >> 0x1f) != 0) {
        *G<u32>(fr + 0x2c) = r9;
        t52 = (u32)sub_2A7838(fr + 0x10, fr + 0x2c);
        t53 = *G<u8>(fr + 8);
        *G<u32>(fr + 4) = r4;
        r1 = 0;
        r0 = t53;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t53 == 0) goto L_34cad8;
        t54 = *G<u32>(fr + 0xc);
        t55 = *G<u8>(t54 + 0x2c);
        r0 = t54;
        r1 = ((t55 == 2) ? 1 : t55);
        if (t55 != 2) {
            t56 = *G<u8>(r0 + 0x2c);
            r1 = ((t56 != 1) ? 0 : t56);
            if (t56 == 1) goto L_34c818;
        }
        if (r1 == 0) goto L_34c514;
        goto L_34caa8;
    L_34c818:
        t57 = *G<u32>(r0 + 0x28);
        r1 = t57;
        if (t57 == 0) goto L_34c514;
        t58 = *G<u32>(r8);
        cnd_34c824 = (r1 & ~t58) == 0;
        r2 = t58;
        r1 = r1 & ~t58;
        if (cnd_34c824) goto L_34caa8;
        goto L_34c514;
    }
    t59 = (u32)sub_29A0C4(r6 + 0x38, 7);
    r1 = 0;
    r0 = t59 >> 0x1f;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((t59 >> 0x1f) != 0) {
        *G<u32>(fr + 0x2c) = r9;
        t60 = (u32)sub_2A7838(fr + 0x10, fr + 0x2c);
        t61 = *G<u8>(fr + 8);
        *G<u32>(fr + 4) = r4;
        r1 = 0;
        r0 = t61;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t61 == 0) goto L_34cad8;
        t62 = *G<u32>(fr + 0xc);
        t63 = *G<u8>(t62 + 0x2c);
        r0 = t62;
        r1 = ((t63 == 2) ? 1 : t63);
        if (t63 != 2) {
            t64 = *G<u8>(r0 + 0x2c);
            r1 = ((t64 != 1) ? 0 : t64);
            if (t64 == 1) goto L_34c89c;
        }
        if (r1 == 0) goto L_34c514;
        goto L_34caa8;
    L_34c89c:
        t65 = *G<u32>(r0 + 0x28);
        r1 = t65;
        if (t65 == 0) goto L_34c514;
        t66 = *G<u32>(r8);
        cnd_34c8a8 = (r1 & ~t66) == 0;
        r2 = t66;
        r1 = r1 & ~t66;
        if (cnd_34c8a8) goto L_34caa8;
        goto L_34c514;
    }
    t67 = (u32)sub_29A0C4(r6 + 0x38, 8);
    r1 = 0;
    r0 = t67 >> 0x1f;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((t67 >> 0x1f) != 0) {
        *G<u32>(fr + 0x2c) = r9;
        t68 = (u32)sub_2A7838(fr + 0x10, fr + 0x2c);
        t69 = *G<u8>(fr + 8);
        *G<u32>(fr + 4) = r4;
        r1 = 0;
        r0 = t69;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t69 == 0) goto L_34cad8;
        t70 = *G<u32>(fr + 0xc);
        t71 = *G<u8>(t70 + 0x2c);
        r0 = t70;
        r1 = ((t71 == 2) ? 1 : t71);
        if (t71 != 2) {
            t72 = *G<u8>(r0 + 0x2c);
            r1 = ((t72 != 1) ? 0 : t72);
            if (t72 == 1) goto L_34c920;
        }
        if (r1 == 0) goto L_34c514;
        goto L_34caa8;
    L_34c920:
        t73 = *G<u32>(r0 + 0x28);
        r1 = t73;
        if (t73 == 0) goto L_34c514;
        t74 = *G<u32>(r8);
        cnd_34c92c = (r1 & ~t74) == 0;
        r2 = t74;
        r1 = r1 & ~t74;
        if (cnd_34c92c) goto L_34caa8;
        goto L_34c514;
    }
    t75 = (u32)sub_29A0C4(r6 + 0x38, 9);
    r1 = 0;
    r0 = t75 >> 0x1f;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((t75 >> 0x1f) != 0) {
        *G<u32>(fr + 0x2c) = r9;
        t76 = (u32)sub_2A7838(fr + 0x10, fr + 0x2c);
        t77 = *G<u8>(fr + 8);
        *G<u32>(fr + 4) = r4;
        r1 = 0;
        r0 = t77;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t77 == 0) goto L_34cad8;
        t78 = *G<u32>(fr + 0xc);
        t79 = *G<u8>(t78 + 0x2c);
        r0 = t78;
        r1 = ((t79 == 2) ? 1 : t79);
        if (t79 != 2) {
            t80 = *G<u8>(r0 + 0x2c);
            r1 = ((t80 != 1) ? 0 : t80);
            if (t80 == 1) goto L_34c9a4;
        }
        if (r1 == 0) goto L_34c514;
        goto L_34caa8;
    L_34c9a4:
        t81 = *G<u32>(r0 + 0x28);
        r1 = t81;
        if (t81 == 0) goto L_34c514;
        t82 = *G<u32>(r8);
        cnd_34c9b0 = (r1 & ~t82) == 0;
        r2 = t82;
        r1 = r1 & ~t82;
        if (cnd_34c9b0) goto L_34caa8;
        goto L_34c514;
    }
    t83 = (u32)sub_29A0C4(r6 + 0x38, 0xa);
    r1 = 0;
    r0 = t83 >> 0x1f;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((t83 >> 0x1f) != 0) {
        *G<u32>(fr + 0x2c) = r9;
        t84 = (u32)sub_2A7838(fr + 0x10, fr + 0x2c);
        t85 = *G<u8>(fr + 8);
        *G<u32>(fr + 4) = r4;
        r1 = 0;
        r0 = t85;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t85 == 0) goto L_34cad8;
        t86 = *G<u32>(fr + 0xc);
        t87 = *G<u8>(t86 + 0x2c);
        r0 = t86;
        r1 = ((t87 == 2) ? 1 : t87);
        if (t87 != 2) {
            t88 = *G<u8>(r0 + 0x2c);
            r1 = ((t88 != 1) ? 0 : t88);
            if (t88 == 1) goto L_34ca28;
        }
        if (r1 == 0) goto L_34c514;
        goto L_34caa8;
    L_34ca28:
        t89 = *G<u32>(r0 + 0x28);
        r1 = t89;
        if (t89 == 0) goto L_34c514;
        t90 = *G<u32>(r8);
        cnd_34ca34 = (r1 & ~t90) == 0;
        r2 = t90;
        r1 = r1 & ~t90;
        if (cnd_34ca34) goto L_34caa8;
        goto L_34c514;
    }
    t91 = (u32)sub_37EA18(r6 + 0x38, 0x40);
    r1 = 0;
    r0 = t91 >> 0x1f;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((t91 >> 0x1f) == 0) goto L_34caec;
    *G<u32>(fr + 0x2c) = r9;
    t92 = (u32)sub_2A7838(fr + 0x10, fr + 0x2c);
    t93 = *G<u8>(fr + 8);
    *G<u32>(fr + 4) = r4;
    r1 = 0;
    r0 = t93;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t93 == 0) goto L_34cad8;
    t94 = *G<u32>(fr + 0xc);
    t95 = *G<u8>(t94 + 0x2c);
    r0 = t94;
    r1 = ((t95 == 2) ? 1 : t95);
    if (t95 != 2) {
        t96 = *G<u8>(r0 + 0x2c);
        r1 = ((t96 != 1) ? 0 : t96);
        if (t96 == 1) goto L_34cabc;
    }
    if (r1 == 0) goto L_34c514;
L_34caa8:
    t97 = (u32)sub_303398(r0);
    t98 = xr.r1;
    r0 = t97;
    r1 = t98;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_34c514;
L_34cabc:
    t99 = *G<u32>(r0 + 0x28);
    r1 = t99;
    if (t99 == 0) goto L_34c514;
    t100 = *G<u32>(r8);
    cnd_34cac8 = (r1 & ~t100) == 0;
    r2 = t100;
    r1 = r1 & ~t100;
    if (cnd_34cac8) goto L_34caa8;
    goto L_34c514;
L_34cad8:
    t101 = *G<u32>(fr + 0x10);
    t102 = *G<u32>(fr + 0x14);
    t103 = *G<u32>(fr + 0x18);
    *G<u32>(r5) = t101;
    *G<u32>(r5 + 4) = t102;
    *G<u32>(r5 + 8) = t103;
    return t101;
L_34caec:
    *G<u32>(fr + 0x28) = 0x10001;
    t104 = (u32)sub_2A7838(fr + 0x1c, fr + 0x28);
    *G<u32>(fr + 4) = r4;
    t105 = (u32)sub_301214(fr + 4);
    t107 = *G<u32>(fr + 0x1c);
    t108 = *G<u32>(fr + 0x20);
    t109 = *G<u32>(fr + 0x24);
    *G<u32>(r5) = t107;
    *G<u32>(r5 + 4) = t108;
    *G<u32>(r5 + 8) = t109;
    return t107;
}

// 0x34cb30: machine-generated draft
// not decompiled yet: sub_100168, sub_299EFC, sub_299FC8, sub_2A7838, sub_2FF778, sub_2FF77C, sub_301214, sub_301288, sub_305CD0, sub_3204C0, sub_320530, sub_321A40, sub_37E9F8, sub_37EA3C, sub_37EAE8, sub_37EB9C
GFUNC(0x34cb30, u32, sub_34CB30, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t27{}, t29{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t44{}, t45{}, t46{}, t47{}, t48{}, t5{}, t50{}, t51{}, t52{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_34cc54{}, cnd_34cce0{};
    const Frame fr(200);   // 200 bytes of locals
    t1 = (u32)sub_301288(fr + 0x80, r1 + 0x105c, 0, r3);
    t2 = *G<u8>(r1 + 0xc);
    r4 = r1;
    r10 = r0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = r1 + 0x1000;
    r1 = 0;
    r0 = t2;
    if (t2 != 0) {
        t4 = (u32)sub_37EAE8(r4 + 0x38, 2, *G<u32>(r8 + 0xac));
        t5 = (u32)sub_299FC8(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t6 = (u32)sub_100168(fr + 0, 0x80, 0x34ce00, t5, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t7 = (u32)sub_37EA3C(r4 + 0x38, 0x34ce24, fr + 0);
        r2 = 0;
        r1 = 0;
        r0 = t7;
        r3 = 0;
        r14 = 0;
    }
    t8 = (u32)sub_37E9F8(r4 + 0x38);
    r0 = t8;
    r1 = t8 & 0x80000000;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r9 = 0x4cfcb4;
    if (((s32)(t8 & 0x80000000) < 0)) {
        t9 = (u32)sub_299EFC(fr + 0, r0);
        *G<u32>(fr + 0x80) = r9;
        t10 = (u32)sub_301214(fr + 0x80);
        t12 = *G<u32>(fr + 0);
        t13 = *G<u32>(fr + 4);
        t14 = *G<u32>(fr + 8);
        r1 = t13;
        r0 = t12;
        r2 = t14;
        r3 = 0;
        r14 = 0;
    } else {
        t15 = *G<u32>(r8 + 0x98);
        r6 = t15;
        r5 = r4 + 0x10a0;
        r0 = ((((t15 + 1) < t15) && ((t15 + 1) != 0)) ? 0xffffffff : r0);
        if (!(((t15 + 1) >= t15) || ((t15 + 1) == 0))) {
            *G<u32>(fr + 0) = r0;
            t16 = (u32)sub_321A40(8, 0x34ce20, 0x34ce20, r6);
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r0 = t16;
            r14 = 0;
        }
        t17 = *G<u32>(r5);
        t18 = *G<u32>(r5 + 8);
        r0 = t17;
        r1 = t18 - t17;
        if ((t18 - t17) < r6) {
            t19 = *G<u32>(r5 + 4);
            t20 = ((t19 - r0) + 0x20) > (((t19 - r0) + ((t19 - r0) >> 1)) + ((t19 - r0) >> 3));
            t21 = ((t20 != 0) ? ((t19 - r0) + 0x20) : (((t19 - r0) + ((t19 - r0) >> 1)) + ((t19 - r0) >> 3)));
            t22 = (u32)sub_2FF77C(((t21 > r6) ? t21 : r6), 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t23 = *G<u32>(r5);
            t24 = *G<u32>(r5 + 4);
            r1 = t23;
            r0 = t22;
            r6 = ((t21 > r6) ? t21 : r6);
            r2 = t24;
            r3 = 0;
            r14 = 0;
            r7 = t22;
            if (t23 != t24) {
            L_34cc54:
                if (r0 != 0) { t25 = *G<u8>(r1); }
                if (r0 != 0) { *G<u8>(r0) = ((r0 != 0) ? t25 : r3); }
                cnd_34cc54 = (r1 + 1) != r2;
                r3 = ((r0 != 0) ? t25 : r3);
                r1 = r1 + 1;
                r0 = r0 + 1;
                if (cnd_34cc54) goto L_34cc54;
            }
            t27 = (u32)sub_305CD0(*G<u32>(r5), 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t29 = *G<u32>(r5 + 4);
            t30 = *G<u32>(r5);
            *G<u32>(r5) = r7;
            *G<u32>(r5 + 4) = (t29 - t30) + r7;
            *G<u32>(r5 + 8) = r7 + r6;
            r0 = (t29 - t30) + r7;
            r1 = t30;
            r2 = r7 + r6;
            r3 = 0;
            r14 = 0;
            r5 = r5 + 4;
        }
        t31 = (u32)sub_2FF778(0x20, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        r0 = t31;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r7 = 0;
        if (t31 != 0) {
            t32 = *G<u32>(r8 + 0x98);
            *G<u32>(r0 + 4) = r7;
            *G<u32>(r0 + 8) = r7;
            *G<u32>(r0 + 0xc) = r7;
            t33 = (u32)sub_2FF77C(((t32 >= 0x20) ? t32 : 0x20), 0, r2, r3, f0, f1, 0, 0, f2, f3);
            *G<u32>(r0 + 4) = t33;
            r6 = t32;
            r5 = r0 + 4;
            r1 = t32;
            r11 = ((t32 >= 0x20) ? t32 : 0x20);
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r0 = t33;
            if (t32 != 0) {
            L_34cce0:
                if (r0 != 0) { *G<u8>(r0) = r7; }
                cnd_34cce0 = r1 != 1;
                r2 = r0;
                r1 = r1 - 1;
                r0 = r0 + 1;
                if (cnd_34cce0) goto L_34cce0;
            }
            t34 = *G<u32>(r5);
            *G<u32>(r5 + 8) = t34 + r11;
            *G<u32>(r5 + 4) = t34 + r6;
            *G<u32>(r5 + 0xc) = r7;
            *G<u32>(r5 + 0x10) = r7;
            *G<u32>(r5 + 0x14) = r7;
            *G<u32>(r5 + 0x18) = r6;
            r0 = r5 - 4;
            r1 = t34 + r6;
            r5 = r5 + 0x14;
        }
        *G<u32>(r8 + 0x9c) = r0;
        *G<u32>(fr + 0x10) = r4;
        t35 = *G<u32>(r4 + 8);
        *G<u32>(fr + 0x20) = 4;
        *G<u32>(fr + 0x24) = 0x139688;
        *G<u32>(fr + 0x28) = 0x1396a4;
        *G<u32>(fr + 0x2c) = 0x139698;
        *G<u32>(fr + 0) = r4 + 0x1050;
        *G<u32>(fr + 4) = t35;
        *G<u32>(fr + 8) = 0xfffffffe;
        *G<u32>(fr + 0xc) = r7;
        t36 = (u32)sub_320530(r4 + 0x48, fr + 0x20, 0x34d0b4, fr + 0x10, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t37 = xr.r1;
        r1 = t37;
        r5 = t36;
        r3 = 0;
        r2 = 0;
        r0 = t36 & 0x7e00000;
        r14 = 0;
        if ((t36 & 0x7e00000) != 0x600000) {
            if ((r5 >> 0x1f) != 0) { t38 = (u32)sub_3204C0(r5, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
            if ((r5 >> 0x1f) != 0) { t39 = xr.r1; }
            r1 = (((r5 >> 0x1f) != 0) ? t39 : (r5 >> 0x1f));
            r0 = (((r5 >> 0x1f) != 0) ? t38 : r5);
        }
        r0 = r5 & 0x80000000;
        if (((s32)(r5 & 0x80000000) < 0)) {
            t40 = (u32)sub_37EB9C(r4 + 0x38);
            t41 = (u32)sub_299EFC(fr + 4, r5);
            *G<u32>(fr + 0x80) = r9;
            t42 = (u32)sub_301214(fr + 0x80);
            t44 = *G<u32>(fr + 4);
            t45 = *G<u32>(fr + 8);
            t46 = *G<u32>(fr + 0xc);
            *G<u32>(r10) = t44;
            *G<u32>(r10 + 4) = t45;
            *G<u32>(r10 + 8) = t46;
            return t44;
        }
        *G<u32>(fr + 0x98) = 0x10001;
        t47 = (u32)sub_2A7838(fr + 0x8c, fr + 0x98);
        *G<u32>(fr + 0x80) = r9;
        t48 = (u32)sub_301214(fr + 0x80);
        t50 = *G<u32>(fr + 0x8c);
        t51 = *G<u32>(fr + 0x90);
        t52 = *G<u32>(fr + 0x94);
        r0 = t50;
        r1 = t51;
        r2 = t52;
        r3 = fr + 0x8c;
        r14 = 0;
    }
    *G<u32>(r10) = r0;
    *G<u32>(r10 + 4) = r1;
    *G<u32>(r10 + 8) = r2;
    return r0;
}

// 0x34ce4c: machine-generated draft
// not decompiled yet: sub_299EFC, sub_301214, sub_301288, sub_37EA3C
GFUNC(0x34ce4c, u32, sub_34CE4C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t6{}, t7{}, t8{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = (u32)sub_301288(fr + 0, r1 + 0x105c, 0, r3);
    t2 = (u32)sub_37EA3C(r1 + 0x38, r2, r3);
    t3 = (u32)sub_299EFC(fr + 0xc, t2);
    *G<u32>(fr + 0) = 0x4cfcb4;
    t4 = (u32)sub_301214(fr + 0);
    t6 = *G<u32>(fr + 0xc);
    t7 = *G<u32>(fr + 0x10);
    t8 = *G<u32>(fr + 0x14);
    *G<u32>(r0) = t6;
    *G<u32>(r0 + 4) = t7;
    *G<u32>(r0 + 8) = t8;
    return t6;
}

// 0x34ceb8: machine-generated draft
// not decompiled yet: sub_301214, sub_301288
GFUNC(0x34ceb8, u32, sub_34CEB8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = (u32)sub_301288(fr + 0, r0 + 0x105c, 0, r3);
    *G<u8>(r0 + 0xc) = 1;
    *G<u32>(0x10ac + r0) = r1;
    *G<u32>(fr + 0) = 0x4cfcb4;
    t2 = (u32)sub_301214(fr + 0);
    return t2;
}

// 0x34cf08: machine-generated draft
// not decompiled yet: sub_2A7838, sub_301214, sub_301278, sub_301288, sub_345CA8
GFUNC(0x34cf08, u32, sub_34CF08, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t22{}, t23{}, t24{}, t25{}, t26{}, t28{}, t29{}, t3{}, t30{}, t7{}, t9{};
    float t4{}, t5{}, t6{};
    const Frame fr(88);   // 88 bytes of locals
    t1 = (u32)sub_301288(fr + 0, r1 + 0x105c, 0, r3);
    t2 = (u32)sub_301278(r1 + 0x1050);
    r4 = 0x4cfcb4;
    r5 = r0;
    r7 = r2;
    r6 = r3;
    r14 = 0;
    r0 = r1 + 0x1000;
    r2 = 0;
    r3 = 0;
    r1 = 0;
    if (t2 != 0) {
        t3 = *G<u8>(r0 + 0x8e);
        r2 = t3;
        r1 = 0x80050001;
        if (t3 == 0) goto L_34cf88;
        goto L_34cfa0;
    }
    t4 = *G<float>(r0 + 0x50);
    t5 = *G<float>(r0 + 0x54);
    t6 = *G<float>(r0 + 0x58);
    *G<u32>(fr + 0) = r4;
    t7 = (u32)sub_301214(fr + 0);
    *G<float>(r5) = t4;
    *G<float>(r5 + 4) = t5;
    *G<float>(r5 + 8) = t6;
    return t7;
L_34cf88:
    t9 = *G<u32>(r0 + 0x9c);
    t10 = *G<u32>(t9 + 0x1c);
    t11 = *G<u32>(t9 + 0x18);
    r0 = t9;
    r2 = t10 - t11;
    r3 = t11;
    if (r6 <= (t10 - t11)) goto L_34cfd4;
L_34cfa0:
    *G<u32>(fr + 0x2c) = r1;
    t12 = (u32)sub_2A7838(fr + 0x20, fr + 0x2c);
    *G<u32>(fr + 0) = r4;
    t13 = (u32)sub_301214(fr + 0);
    t15 = *G<u32>(fr + 0x20);
    t16 = *G<u32>(fr + 0x24);
    t17 = *G<u32>(fr + 0x28);
    *G<u32>(r5) = t15;
    *G<u32>(r5 + 4) = t16;
    *G<u32>(r5 + 8) = t17;
    return t15;
L_34cfd4:
    r8 = 0x10001;
    if (r6 != 0) {
        t18 = (u32)sub_345CA8(r0, r7, r6, r3);
        *G<u32>(fr + 0x1c) = r8;
        t19 = (u32)sub_2A7838(fr + 0x10, fr + 0x1c);
        *G<u32>(fr + 0) = r4;
        t20 = (u32)sub_301214(fr + 0);
        t22 = *G<u32>(fr + 0x10);
        t23 = *G<u32>(fr + 0x14);
        t24 = *G<u32>(fr + 0x18);
        *G<u32>(r5) = t22;
        *G<u32>(r5 + 4) = t23;
        *G<u32>(r5 + 8) = t24;
        return t22;
    }
    *G<u32>(fr + 0x2c) = r8;
    t25 = (u32)sub_2A7838(fr + 0x20, fr + 0x2c);
    *G<u32>(fr + 0) = r4;
    t26 = (u32)sub_301214(fr + 0);
    t28 = *G<u32>(fr + 0x20);
    t29 = *G<u32>(fr + 0x24);
    t30 = *G<u32>(fr + 0x28);
    *G<u32>(r5) = t28;
    *G<u32>(r5 + 4) = t29;
    *G<u32>(r5 + 8) = t30;
    return t28;
}

// 0x34d060: machine-generated draft
// not decompiled yet: sub_301214, sub_301288
GFUNC(0x34d060, u32, sub_34D060, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = (u32)sub_301288(fr + 0, r0 + 0x105c, 0, r3);
    *G<u8>(0x108e + r0) = 1;
    *G<u32>(fr + 0) = 0x4cfcb4;
    t2 = (u32)sub_301214(fr + 0);
    return t2;
}

// 0x34d0a8: machine-generated draft
GFUNC(0x34d0a8, u32, sub_34D0A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 0x1098) = r1;
    return r0 + 0x1000;
}

// 0x34d0b4: machine-generated draft
// not decompiled yet: sub_299C78, sub_299EFC, sub_29BB18, sub_2CD2FC, sub_301214, sub_301288, sub_3227A0, sub_345CA8, sub_345D54, sub_352FBC, sub_353290, sub_37EAAC, sub_37EB3C, sub_37EB5C, sub_411404, sub_411460, sub_4114B4
GFUNC(0x34d0b4, u32, sub_34D0B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t23{}, t24{}, t26{}, t28{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t6{}, t60{}, t61{}, t63{}, t65{}, t66{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t89{}, t90{}, t91{}, t92{}, t93{}, t94{}, t95{};
    const Frame fr(112);   // 112 bytes of locals
    *G<u32>(fr + 0x30) = r0 + 0x1050;
    *G<u32>(fr + 0x34) = r0 + 0x105c;
    r5 = r0;
    r9 = 0x4cfcb4;
    r11 = 0;
    r6 = r0 + 0x10a0;
    r10 = 0;
    r4 = r0 + 0x1000;
    r0 = r0 + 0x105c;
L_34d0f4:
    t1 = *G<u8>(r4 + 0x8c);
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r6);
        t3 = *G<u32>(r6 + 4);
        r0 = t2;
        r1 = t3;
        if (t2 == t3) goto L_34d370;
    }
    t4 = *G<u8>(r4 + 0x8d);
    r0 = t4;
    if (t4 != 0) goto L_34d370;
    t5 = (u32)sub_29BB18(1, 0, r2, r3);
    t6 = xr.r1;
    t7 = *G<u8>(r5 + 0xc);
    r0 = t7;
    r1 = t6;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t7 != 0) {
        t8 = *G<u8>(r4 + 0x8f);
        r0 = t8;
        if (t8 == 0) {
            t10 = (u32)sub_301288(fr + 0x1c, *G<u32>(fr + 0x34), 0, r3);
            t11 = *G<u32>(r4 + 0x9c);
            t12 = *G<u32>(t11 + 0x18);
            r1 = t12;
            r0 = t11;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t12 != 0) {
                t13 = (u32)sub_299C78(r6, r1, 0, 0, f0, f1, 0, 0, f2, f3);
                t14 = *G<u32>(r6 + 4);
                t15 = *G<u32>(r6);
                t17 = (u32)sub_345D54(*G<u32>(r4 + 0x9c), t15, t14 - t15, 0);
                t18 = *G<u32>(r4 + 0x9c);
                t19 = *G<u32>(r6);
                t20 = *G<u32>(r6 + 4);
                t21 = *G<u32>(t18 + 0x14);
                t23 = (u32)sub_3227A0(t21 + (t20 - t19), *G<u32>(t18 + 0x1c));
                t24 = xr.r1;
                *G<u32>(t18 + 0x14) = t24;
                *G<u32>(t18 + 0x18) = *G<u32>(t18 + 0x18) - (t20 - t19);
                t26 = *G<u32>(r4 + 0x9c);
                *G<u32>(t26 + 0x18) = 0;
                *G<u32>(t26 + 0x10) = 0;
                *G<u32>(t26 + 0x14) = 0;
                r2 = 0;
                r0 = t26;
                r1 = 0;
                r3 = 0;
                r14 = 0;
                r7 = t18;
                r8 = t20 - t19;
            }
            *G<u8>(r4 + 0x8f) = *G<u8>(r4 + 0x8e);
            *G<u32>(fr + 0x1c) = r9;
            t28 = (u32)sub_301214(fr + 0x1c);
            t30 = *G<u32>(r4 + 0xa4);
            t31 = *G<u32>(r4 + 0xa0);
            r0 = t30;
            r1 = t31;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t31 != t30) {
                t32 = (u32)sub_37EAAC(r5 + 0x38, r1, r0 - r1);
                r2 = 0;
                r0 = t32;
                r1 = t32 & 0x80000000;
                r3 = 0;
                r14 = 0;
                if (((s32)(t32 & 0x80000000) < 0)) {
                    t33 = (u32)sub_299EFC(fr + 0xc, r0);
                    t34 = *G<u32>(fr + 0xc);
                    t35 = *G<u32>(fr + 0x10);
                    t36 = *G<u32>(fr + 0x14);
                    *G<u32>(fr + 0) = t34;
                    *G<u32>(fr + 4) = t35;
                    *G<u32>(fr + 8) = t36;
                    t38 = (u32)sub_2CD2FC(*G<u32>(fr + 0x30), fr + 0);
                    t39 = xr.r1;
                    r1 = t39;
                    r0 = t38;
                    r2 = 0;
                    r3 = fr + 0xc;
                    r14 = 0;
                    goto L_34d370;
                }
                t40 = *G<u32>(r6 + 4);
                t41 = *G<u32>(r6);
                r0 = t40;
                r1 = t41;
                if (t41 != t40) {
                    *G<u32>(r6 + 4) = r0 - (r0 - r1);
                    r1 = r0 - (r0 - r1);
                }
            }
            t42 = *G<u8>(r4 + 0x8f);
            r0 = t42;
            if (t42 == 0) goto L_34d0f4;
            t43 = (u32)sub_37EB3C(r5 + 0x38);
            r0 = t43;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    t44 = *G<u8>(r4 + 0x8c);
    if (t44 == 0) { t45 = *G<u32>(r6); }
    if (t44 == 0) { t46 = *G<u32>(r6 + 4); }
    t47 = (t44 != 0) || (((t44 == 0) ? t45 : t44) != ((t44 == 0) ? t46 : r1));
    r8 = 0xe7e3ffff;
    r0 = ((t44 == 0) ? t45 : t44);
    r7 = 0;
    r1 = ((t44 == 0) ? t46 : r1);
    if (t47 == 0) {
        t49 = (u32)sub_299C78(r6, *G<u32>(r4 + 0x98), 0, 0, f0, f1, 0, 0, f2, f3);
        t50 = *G<u32>(r6 + 4);
        t51 = *G<u32>(r6);
        t52 = (u32)sub_37EB5C(r5 + 0x38, t51, t50 - t51);
        r1 = 0;
        r2 = 0;
        r0 = t52;
        r3 = 0;
        r14 = 0;
        r8 = t52;
        r7 = 1;
    }
    r0 = r7 & ~r10;
    if ((r7 & ~r10) != 0) {
        t53 = ((r8 >> 0x1f) != 0) && (r8 != (((r8 >> 0x1f) != 0) ? 0xd840a02b : (r8 >> 0x1f)));
        r0 = (((r8 >> 0x1f) != 0) ? 0xd840a02b : (r8 >> 0x1f));
        if (t53 == 0) {
            *G<u32>(fr + 8) = 0;
            t54 = (u32)sub_4114B4(r5 + 0x38, fr + 8);
            r0 = t54;
            r1 = t54 & 0x80000000;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (((s32)(t54 & 0x80000000) < 0)) {
                t55 = (u32)sub_299EFC(fr + 0x14, r0);
                t56 = *G<u32>(fr + 0x14);
                t57 = *G<u32>(fr + 0x18);
                t58 = *G<u32>(fr + 0x1c);
                *G<u32>(fr + 0x20) = t56;
                *G<u32>(fr + 0x24) = t57;
                *G<u32>(fr + 0x28) = t58;
                t60 = (u32)sub_2CD2FC(*G<u32>(fr + 0x30), fr + 0x20);
                t61 = xr.r1;
                r1 = t61;
                r0 = t60;
                r2 = 0;
                r3 = fr + 0x20;
                r14 = 0;
                goto L_34d370;
            }
            t63 = (u32)sub_301288(fr + 0x18, *G<u32>(fr + 0x34), 0, r3);
            *G<u8>(r4 + 0x90) = 1;
            *G<u32>(r4 + 0x94) = *G<u32>(fr + 8);
            *G<u32>(fr + 0x18) = r9;
            t65 = (u32)sub_301214(fr + 0x18);
            t66 = xr.r1;
            r1 = t66;
            r10 = 1;
            r0 = t65;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    t68 = (u32)sub_301288(fr + 0x20, *G<u32>(fr + 0x34), 0, r3);
    r1 = 0;
    r0 = t68;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (r7 == 0) goto L_34d41c;
    t69 = ((r8 >> 0x1f) == 0) || (r8 == (((r8 >> 0x1f) != 0) ? 0xd840a02b : (r8 >> 0x1f)));
    r0 = (((r8 >> 0x1f) != 0) ? 0xd840a02b : (r8 >> 0x1f));
    if (t69 != 0) goto L_34d3d8;
    t70 = *G<u8>(r4 + 0x8d);
    r0 = t70;
    if (t70 == 0) goto L_34d384;
L_34d364:
    *G<u32>(fr + 0x20) = r9;
    t71 = (u32)sub_301214(fr + 0x20);
    t72 = xr.r1;
    r0 = t71;
    r1 = t72;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_34d370:
    t73 = (u32)sub_353290(0, r1, r2, r3);
    return sub_352FBC(t73, 0, 0, 0, 0.0f);
L_34d384:
    r1 = 0xd8a0a03c;
    r0 = 0;
    if (r8 == 0xd8a0a03c) {
        *G<u32>(fr + 0) = r0;
        t75 = (u32)sub_411460(r5 + 0x38, fr + 0);
        r1 = 0;
        r0 = t75;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t76 = (u32)sub_299EFC(fr + 0x3c, r8);
    t77 = *G<u32>(fr + 0x3c);
    t78 = *G<u32>(fr + 0x40);
    t79 = *G<u32>(fr + 0x44);
    *G<u32>(fr + 8) = t77;
    *G<u32>(fr + 0xc) = t78;
    *G<u32>(fr + 0x10) = t79;
    t81 = (u32)sub_2CD2FC(*G<u32>(fr + 0x30), fr + 8);
    t82 = xr.r1;
    r1 = t82;
    r0 = t81;
    r2 = 0;
    r3 = fr + 8;
    r14 = 0;
    goto L_34d364;
L_34d3d8:
    *G<u32>(fr + 0x18) = 0;
    *G<u32>(fr + 0x14) = 0;
    t83 = (u32)sub_411404(r5 + 0x38, fr + 0x14, fr + 0x18);
    t84 = *G<u32>(fr + 0x14);
    t85 = (u32)sub_299C78(r6, t84 - r11, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    if ((s32)(r8 & 0x80000000) >= (s32)0) { *G<u8>(r4 + 0x8c) = (((s32)(r8 & 0x80000000) >= (s32)0) ? 1 : (r8 & 0x80000000)); }
    r0 = (((s32)(r8 & 0x80000000) >= (s32)0) ? 1 : (r8 & 0x80000000));
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    r11 = t84;
L_34d41c:
    t86 = *G<u32>(r6 + 4);
    t87 = *G<u32>(r6);
    r0 = t86;
    r1 = t87;
    if (t87 != t86) {
        t88 = *G<u32>(r4 + 0x9c);
        t89 = *G<u32>(t88 + 0x1c);
        t90 = *G<u32>(t88 + 0x18);
        r3 = t88;
        r2 = r0 - r1;
        r12 = t89 - t90;
        if ((r0 - r1) <= (t89 - t90)) {
            t91 = (u32)sub_345CA8(r3, r1, r2, r3);
            t92 = *G<u32>(r6 + 4);
            t93 = *G<u32>(r6);
            r0 = t92;
            r1 = t93;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t93 != t92) {
                *G<u32>(r6 + 4) = r0 - (r0 - r1);
                r1 = r0 - (r0 - r1);
            }
        }
    }
    *G<u32>(fr + 0x20) = r9;
    t94 = (u32)sub_301214(fr + 0x20);
    t95 = xr.r1;
    r0 = t94;
    r1 = t95;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_34d0f4;
}

// 0x34d494: machine-generated draft
// not decompiled yet: sub_2A7838, sub_301214, sub_301278, sub_301288, sub_3227A0, sub_345D54
GFUNC(0x34d494, u32, sub_34D494, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t16{}, t18{}, t19{}, t2{}, t21{}, t22{}, t23{}, t24{}, t25{}, t27{}, t28{}, t29{}, t3{}, t33{}, t4{}, t5{}, t6{}, t7{}, t8{};
    float t30{}, t31{}, t32{};
    const Frame fr(136, 32);   // 104 bytes of locals, 8 stack arguments
    *G<u32>(fr + 104) = a4;
    *G<u32>(fr + 108) = a5;
    *G<u32>(fr + 112) = a6;
    *G<u32>(fr + 116) = a7;
    *G<u32>(fr + 120) = a8;
    *G<u32>(fr + 124) = a9;
    *G<u32>(fr + 128) = a10;
    *G<u32>(fr + 132) = a11;
    t1 = (u32)sub_301288(fr + 0, r1 + 0x105c, 0, r3);
    t2 = *G<u8>(r1 + 0xc);
    r6 = r1;
    r7 = r0;
    r10 = r2;
    r8 = r3;
    r14 = 0;
    r9 = 0x10001;
    r5 = 0x4cfcb4;
    r4 = r1 + 0x1000;
    r1 = 0;
    r0 = t2;
    r2 = 0;
    r3 = 0;
    if (t2 != 0) {
        t3 = *G<u8>(r4 + 0x8f);
        if (t3 == 0) { *G<u32>(r8) = ((t3 == 0) ? 0 : t3); }
        r0 = ((t3 == 0) ? 0 : t3);
        if (t3 == 0) goto L_34d59c;
    }
    t4 = (u32)sub_301278(r6 + 0x1050);
    r0 = t4;
    r14 = 0;
    if (t4 == 0) goto L_34d5d0;
    t5 = *G<u32>(r4 + 0x9c);
    t6 = *G<u32>(fr + 0x68);
    t7 = *G<u32>(t5 + 0x18);
    *G<u32>(fr + 0xc) = t7;
    t8 = *G<u32>(((t7 > t6) ? (fr + 0x68) : (fr + 0xc)));
    *G<u32>(r8) = t8;
    r0 = ((t7 > t6) ? (fr + 0x68) : (fr + 0xc));
    r3 = t6;
    r2 = t8;
    r1 = t7;
    if (t8 != 0) {
        t10 = (u32)sub_345D54(*G<u32>(r4 + 0x9c), r10, r2, r3);
        t11 = *G<u32>(r4 + 0x9c);
        t12 = *G<u32>(r8);
        t13 = *G<u32>(t11 + 0x14);
        t15 = (u32)sub_3227A0(t13 + t12, *G<u32>(t11 + 0x1c));
        t16 = xr.r1;
        *G<u32>(t11 + 0x14) = t16;
        *G<u32>(t11 + 0x18) = *G<u32>(t11 + 0x18) - t12;
        *G<u32>(fr + 0x20) = r9;
        t18 = (u32)sub_2A7838(fr + 0x10, fr + 0x20);
        *G<u32>(fr + 0) = r5;
        t19 = (u32)sub_301214(fr + 0);
        t21 = *G<u32>(fr + 0x10);
        t22 = *G<u32>(fr + 0x14);
        t23 = *G<u32>(fr + 0x18);
        *G<u32>(r7) = t21;
        *G<u32>(r7 + 4) = t22;
        *G<u32>(r7 + 8) = t23;
        return t21;
    }
L_34d59c:
    *G<u32>(fr + 0x30) = r9;
    t24 = (u32)sub_2A7838(fr + 0x24, fr + 0x30);
    *G<u32>(fr + 0) = r5;
    t25 = (u32)sub_301214(fr + 0);
    t27 = *G<u32>(fr + 0x24);
    t28 = *G<u32>(fr + 0x28);
    t29 = *G<u32>(fr + 0x2c);
    *G<u32>(r7) = t27;
    *G<u32>(r7 + 4) = t28;
    *G<u32>(r7 + 8) = t29;
    return t27;
L_34d5d0:
    t30 = *G<float>(r4 + 0x50);
    t31 = *G<float>(r4 + 0x54);
    t32 = *G<float>(r4 + 0x58);
    *G<u32>(fr + 0) = r5;
    t33 = (u32)sub_301214(fr + 0);
    *G<float>(r7) = t30;
    *G<float>(r7 + 4) = t31;
    *G<float>(r7 + 8) = t32;
    return t33;
}

// 0x34d5fc: machine-generated draft
// not decompiled yet: sub_37EC34
GFUNC(0x34d5fc, u32, sub_34D5FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_37EC34(r0 + 0x38, r1, r2);
    return (t1 >> 0x1f) ^ 1;
}

// 0x34d614: machine-generated draft
// not decompiled yet: sub_2A3E98, sub_2A7838, sub_31F33C, sub_37EC60
GFUNC(0x34d614, u32, sub_34D614, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    const Frame fr(24);   // 24 bytes of locals
    *G<u32>(r0) = 0x4ce2f4;
    *G<u8>(r0 + 4) = 2;
    *G<u32>(r0 + 8) = 0x10;
    *G<u8>(r0 + 0xc) = 0;
    t1 = (u32)sub_31F33C(r0 + 0xd, 0x29);
    *G<u32>(r0) = 0x4ce7e4;
    t2 = (u32)sub_37EC60(r0 + 0x38);
    *G<u32>(t2 + 0x10) = 0;
    *G<u8>(t2 + 0x14) = 1;
    *G<u32>(fr + 0) = 0x10001;
    t3 = (u32)sub_2A7838(t2 + 0x1018, fr + 0);
    t4 = (u32)sub_2A3E98(t3 + 0xc, 0x20000000, 0, 0);
    *G<u32>(t4) = 0x4cecd4;
    *G<u8>(t4 + 0x2c) = 2;
    *G<u8>(t4 + 0x30) = 0;
    *G<u8>(t4 + 0x31) = 0;
    *G<u8>(t4 + 0x32) = 0;
    *G<u8>(t4 + 0x33) = 0;
    *G<u8>(t4 + 0x34) = 0;
    *G<u32>(t4 + 0x38) = 0;
    *G<u32>(t4 + 0x3c) = 0x1000;
    *G<u32>(t4 + 0x40) = 0;
    *G<u32>(t4 + 0x44) = 0;
    *G<u32>(t4 + 0x48) = 0;
    *G<u32>(t4 + 0x4c) = 0;
    *G<u32>(0x10ac + (t4 - 0x105c)) = 0;
    return t4 - 0x105c;
}

// 0x34d6e8: machine-generated draft
// not decompiled yet: sub_305CCC, sub_34D6F8
GFUNC(0x34d6e8, u32, sub_34D6E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_34D6F8(r0, 0, 0, r3);
    return sub_305CCC(t1, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x34d6f8: machine-generated draft
// not decompiled yet: sub_299EFC, sub_2A5ADC, sub_301214, sub_301288, sub_305CCC, sub_305CD0, sub_31EC28, sub_31EC7C, sub_3204C0, sub_37EB9C, sub_37EBD8, sub_37EC7C
GFUNC(0x34d6f8, u32, sub_34D6F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t12{}, t14{}, t15{}, t17{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(48);   // 48 bytes of locals
    *G<u32>(r0) = 0x4ce7e4;
    t1 = (u32)sub_301288(fr + 0, r0 + 0x105c, 0, r3);
    *G<u8>(r0 + 0x108d) = 1;
    t2 = (u32)sub_37EB9C(r0 + 0x38);
    t3 = (u32)sub_299EFC(fr + 0xc, t2);
    *G<u32>(fr + 0) = 0x4cfcb4;
    t4 = (u32)sub_301214(fr + 0);
    t5 = xr.r1;
    t6 = *G<u32>(r0 + 0x48);
    r4 = r0;
    r1 = t5;
    r6 = r0 + 0x105c;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = r0 + 0x1000;
    r7 = 1;
    r0 = t6;
    if (t6 != 0) {
        *G<u32>(fr + 8) = r0;
        *G<u32>(fr + 0) = 0xffffffff;
        *G<u32>(fr + 4) = 0xffffffff;
        t7 = (u32)sub_31EC7C(fr + 0xc, fr + 8, 1, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        if ((t7 >> 0x1f) != 0) { t8 = (u32)sub_3204C0(t7, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
        if ((t7 >> 0x1f) != 0) { t9 = xr.r1; }
        *G<u8>(r4 + 0x4c) = r7;
        r2 = 0;
        r3 = 0;
        r1 = (((t7 >> 0x1f) != 0) ? t9 : (t7 >> 0x1f));
        r0 = (((t7 >> 0x1f) != 0) ? t8 : t7);
        r14 = 0;
    }
    t10 = *G<u32>(r5 + 0x9c);
    r0 = t10;
    if (t10 != 0) {
        t12 = (u32)sub_305CD0(*G<u32>(r0 + 4), 0, r2, r3, f0, f1, 0, 0, f2, f3);
        t14 = (u32)sub_305CCC(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r5 = r0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r0 = t14;
    }
    t15 = (u32)sub_37EBD8(r4 + 0x38);
    t17 = (u32)sub_305CD0(*G<u32>(r4 + 0x10a0), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t19 = (u32)sub_2A5ADC(r6);
    t20 = (u32)sub_31EC28(t19 - 0x1014);
    t21 = *G<u32>(t19 - 0x1014);
    r0 = t21;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t19 - 0x1014;
    if (t21 != 0) {
        t22 = os_close(r0);
        *G<u32>(r4) = 0;
        r0 = 0;
    }
    t23 = (u32)sub_37EC7C(r4 - 0x10);
    return t23 - 0x38;
}

// 0x34d818: machine-generated draft
// not decompiled yet: sub_299BF8, sub_2A4FF0, sub_2A5030, sub_2A7BD4
GFUNC(0x34d818, u32, sub_34D818, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t10{}, t15{}, t18{}, t21{}, t22{}, t25{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t34{}, t35{}, t4{}, t7{};
    float t11{}, t12{}, t13{}, t14{}, t36{}, t37{}, t38{}, t39{}, t40{}, t41{}, t42{}, t43{};
    bool cnd_34d8d0{};
    const Frame fr(56);   // 56 bytes of locals
    t3 = vcallx(r0, 3, *G<u32>(*G<u32>(r0) + 0xc), r2, r3, f0);
    r6 = r0;
    r9 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t3;
    r1 = 0;
    if (t3 != 0) {
        t4 = *G<u8>(r6 + 8);
        r0 = t4;
        if (t4 == 0) {
            t7 = vcall(r6, 6, *G<u32>(*G<u32>(r6) + 0x18), r2, r3);
            *G<u8>(r6 + 8) = t7;
            r0 = t7;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t10 = vcall(r6, 6, *G<u32>(*G<u32>(r6) + 0x18), r2, r3);
        t14 = xr.s3;
        t13 = xr.s2;
        t12 = xr.s1;
        t11 = xr.s0;
        t15 = (u32)sub_2A5030(fr + 0, t10, 0, 0, t11, t12, 0, 0, t13, t14);
        t18 = vcall(r6, 2, r9, fr + 0);
        t21 = vcall(r6, 6);
        t39 = xr.s3;
        t38 = xr.s2;
        t37 = xr.s1;
        t36 = xr.s0;
        t22 = *G<u8>(r6 + 8);
        r0 = t21;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t36;
        f1 = t37;
        f2 = t38;
        f3 = t39;
        r4 = t22;
        if (t21 > t22) {
            t25 = vcall(r6, 6, *G<u32>(*G<u32>(r6) + 0x18), r2, r3);
            t43 = xr.s3;
            t42 = xr.s2;
            t41 = xr.s1;
            t40 = xr.s0;
            r0 = t25;
            r8 = fr + 0;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t40;
            f1 = t41;
            f2 = t42;
            f3 = t43;
            r7 = t25;
            if (r4 < t25) {
            L_34d8d0:
                t27 = (u32)sub_299BF8(r8, (u32)*G<u8>(r6 + 8) - 1, 0, r3, f0, f1, 0, 0, f2, f3);
                t28 = (u32)sub_299BF8(r8, r4, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                t29 = *G<u8>(t28);
                t30 = *G<u8>(t27);
                *G<u8>(t27) = t29 ^ t30;
                cnd_34d8d0 = (r4 + 1) < r7;
                r0 = t29 ^ t30;
                r1 = t30;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r5 = t27;
                r4 = r4 + 1;
                if (cnd_34d8d0) goto L_34d8d0;
            }
            t31 = *G<u8>(r6 + 8);
            *G<u32>(fr + 0xc) = t31;
            r0 = t31;
        }
        t32 = *G<u32>(fr + 8);
        t34 = (u32)sub_2A7BD4(r9, t32, *G<u32>(fr + 0xc), 0xffffffff, f0, f1, 0, 0, f2, f3);
        t35 = (u32)sub_2A4FF0(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r4 = fr + 8;
        r3 = 0;
        r1 = 0;
        r2 = 0;
        r0 = 1;
        r14 = 0;
    }
    return r0;
}

// 0x34d940: machine-generated draft
// not decompiled yet: sub_299BF8, sub_2A4FF0, sub_2A5030, sub_2A7B84, sub_2A7BD4, sub_410DD4
GFUNC(0x34d940, u32, sub_34D940, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t10{}, t11{}, t12{}, t13{}, t15{}, t18{}, t23{}, t26{}, t29{}, t3{}, t30{}, t33{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t7{}, t8{}, t9{};
    float t19{}, t20{}, t21{}, t22{}, t45{}, t46{}, t47{}, t48{}, t49{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{};
    bool cnd_34da40{};
    const Frame fr(80);   // 80 bytes of locals
    t3 = vcallx(r0, 3, *G<u32>(*G<u32>(r0) + 0xc), r2, r3, f0);
    t48 = xr.s3;
    t47 = xr.s2;
    t46 = xr.s1;
    t45 = xr.s0;
    r5 = r0;
    r4 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t45;
    f1 = t46;
    f2 = t47;
    f3 = t48;
    r0 = t3;
    r1 = 0;
    if (t3 != 0) {
        t4 = *G<u8>(r5 + 8);
        r0 = t4;
        if (t4 == 0) {
            t7 = vcall(r5, 6, *G<u32>(*G<u32>(r5) + 0x18), r2, r3);
            t52 = xr.s3;
            t51 = xr.s2;
            t50 = xr.s1;
            t49 = xr.s0;
            *G<u8>(r5 + 8) = t7;
            r0 = t7;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t49;
            f1 = t50;
            f2 = t51;
            f3 = t52;
        }
        t8 = *G<u32>(r4 + 0xc);
        t9 = *G<u8>(r5 + 8);
        r0 = ((t8 < t9) ? 0 : t8);
        r1 = t9;
        if (t8 >= t9) {
            t10 = (u32)sub_2A7B84(fr + 0x1c, 0, 0, r3, f0, f1, 0, 0, f2, f3);
            t11 = *G<u32>(r4 + 0xc);
            t12 = *G<u8>(r5 + 8);
            *G<u32>(r4 + 0xc) = t11 - t12;
            t13 = *G<u32>(r4 + 8);
            t15 = (u32)sub_2A7BD4(fr + 0x1c, t13 + (t11 - t12), *G<u8>(r5 + 8), 0xffffffff, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t18 = vcall(r5, 6);
            t22 = xr.s3;
            t21 = xr.s2;
            t20 = xr.s1;
            t19 = xr.s0;
            t23 = (u32)sub_2A5030(fr + 0, t18, 0, 0, t19, t20, 0, 0, t21, t22);
            t26 = vcall(r5, 2, r4, fr + 0);
            t29 = vcall(r5, 6);
            t30 = *G<u8>(r5 + 8);
            r0 = t29;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = t30;
            if (t30 < t29) {
                t33 = vcall(r5, 6, *G<u32>(*G<u32>(r5) + 0x18), r2, r3);
                t56 = xr.s3;
                t55 = xr.s2;
                t54 = xr.s1;
                t53 = xr.s0;
                r0 = t33;
                r8 = fr + 0;
                r6 = r5;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                f0 = t53;
                f1 = t54;
                f2 = t55;
                f3 = t56;
                r7 = t33;
                if (r4 < t33) {
                L_34da40:
                    t35 = (u32)sub_299BF8(r8, (u32)*G<u8>(r6 + 8) - 1, 0, r3, f0, f1, 0, 0, f2, f3);
                    t36 = (u32)sub_299BF8(r8, r4, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                    t37 = *G<u8>(t36);
                    t38 = *G<u8>(t35);
                    *G<u8>(t35) = t38 ^ t37;
                    cnd_34da40 = (r4 + 1) < r7;
                    r0 = t38 ^ t37;
                    r1 = t37;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    r5 = t35;
                    r4 = r4 + 1;
                    if (cnd_34da40) goto L_34da40;
                }
                t39 = *G<u8>(r6 + 8);
                *G<u32>(fr + 0xc) = t39;
                r0 = t39;
            }
            t40 = (u32)sub_410DD4(fr + 0x1c, fr + 0);
            r1 = 0;
            r0 = fr + 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t40 == 0) goto L_34dab8;
            t41 = (u32)sub_2A4FF0(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t42 = (u32)sub_2A4FF0(fr + 0x1c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            r0 = 1;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    return r0;
L_34dab8:
    t43 = (u32)sub_2A4FF0(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t44 = (u32)sub_2A4FF0(fr + 0x1c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return 0;
}

// 0x34dad8: machine-generated draft
GFUNC(0x34dad8, u32, sub_34DAD8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t3{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(fr + 0) = r0;
    *G<u32>(fr + 4) = r1;
    *G<u32>(fr + 8) = r2;
    t3 = vcallx(r0, 5, fr + 4, fr + 8, 1, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    return t3;
}

// 0x34dafc: machine-generated draft
// not decompiled yet: sub_2A3480, sub_2A35D8, sub_2A3CB4, sub_2A4FF0, sub_2A5030, sub_2A7B84, sub_2A7BD4, sub_3218EC
GFUNC(0x34dafc, u32, sub_34DAFC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t12{}, t15{}, t2{}, t20{}, t21{}, t23{}, t24{}, t25{}, t26{}, t3{}, t4{}, t7{};
    float t10{}, t11{}, t16{}, t17{}, t18{}, t19{}, t8{}, t9{};
    bool cnd_34dafc{}, cnd_34db74{};
    const Frame fr(112);   // 112 bytes of locals
    t1 = (u32)sub_2A7B84(fr + 0x38, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    t2 = (u32)sub_3218EC(r2, 0, 0);
    t3 = (u32)sub_2A7BD4(fr + 0x38, r2, t2, 0xffffffff, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t4 = (u32)sub_2A3CB4(fr + 0, fr + 0x38, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t7 = vcall(r1, 6);
    t11 = xr.s3;
    t10 = xr.s2;
    t9 = xr.s1;
    t8 = xr.s0;
    t12 = (u32)sub_2A5030(fr + 0x1c, t7, 0, 0, t8, t9, 0, 0, t10, t11);
    cnd_34dafc = r3 <= 0;
    r4 = 0;
    r5 = r1;
    r7 = r0;
    r6 = r3;
    r2 = 0;
    r14 = 0;
    r8 = ((r3 > 0) ? 0 : r8);
    r0 = t12;
    r1 = 0;
    r3 = 0;
    if (!(cnd_34dafc)) {
    L_34db74:
        *G<u32>(fr + 0x28) = r8;
        t15 = vcall(r5, 2, fr + 0, fr + 0x1c);
        t19 = xr.s3;
        t18 = xr.s2;
        t17 = xr.s1;
        t16 = xr.s0;
        t20 = (u32)sub_2A35D8(fr + 0, fr + 0x1c, 0, 0, t16, t17, 0, 0, t18, t19);
        cnd_34db74 = r6 > (r4 + 1);
        r0 = t20;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_34db74) goto L_34db74;
    }
    t21 = *G<u32>(fr + 8);
    t23 = (u32)sub_2A3480(r7, t21, *G<u32>(fr + 0xc), fr + 8, f0, f1, 0, 0, f2, f3);
    t24 = (u32)sub_2A4FF0(fr + 0x1c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t25 = (u32)sub_2A4FF0(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t26 = (u32)sub_2A4FF0(fr + 0x38, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t26;
}

// 0x34dbe4: machine-generated draft
// not decompiled yet: sub_2A4FF0, sub_2A7B84, sub_2A7BD4, sub_3218EC, sub_34DC60
GFUNC(0x34dbe4, u32, sub_34DBE4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 t3{}, t4{}, t5{}, t6{}, t7{};
    float t1{}, t2{};
    const Frame fr(96, 32);   // 64 bytes of locals, 8 stack arguments
    *G<u32>(fr + 64) = a4;
    *G<u32>(fr + 68) = a5;
    *G<u32>(fr + 72) = a6;
    *G<u32>(fr + 76) = a7;
    *G<u32>(fr + 80) = a8;
    *G<u32>(fr + 84) = a9;
    *G<u32>(fr + 88) = a10;
    *G<u32>(fr + 92) = a11;
    t1 = *G<float>(fr + 0x40);
    t2 = *G<float>(fr + 0x44);
    t3 = (u32)sub_2A7B84(fr + 8, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    t4 = (u32)sub_3218EC(r2, 0, 0);
    t5 = (u32)sub_2A7BD4(fr + 8, r2, t4, 0xffffffff, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 0) = t1;
    *G<float>(fr + 4) = t2;
    t6 = (u32)sub_34DC60(r0, r1, fr + 8, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f);
    t7 = (u32)sub_2A4FF0(fr + 8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t6;
}

// 0x34dc60: machine-generated draft
// not decompiled yet: sub_2A3CB4, sub_2A4FF0, sub_2A786C, sub_2A78DC, sub_2FF778, sub_303398, sub_3033BC, sub_33A950
GFUNC(0x34dc60, u32, sub_34DC60, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t19{}, t20{}, t21{}, t22{}, t23{}, t25{}, t26{}, t27{}, t28{}, t29{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t2{}, t3{};
    bool cnd_34dcd8{}, cnd_34ddd0{}, cnd_34de04{};
    const Frame fr(104, 8);   // 96 bytes of locals, 2 stack arguments
    *G<u32>(fr + 96) = a4;
    *G<u32>(fr + 100) = a5;
    *G<u32>(fr + 44) = r0;
    *G<u32>(fr + 48) = r1;
    *G<u32>(fr + 52) = r2;
    *G<u32>(fr + 56) = r3;
    t1 = *G<u32>(0x5d4c54);
    t2 = *G<float>(fr + 0x60);
    t3 = *G<float>(fr + 0x64);
    if (t1 != 0) { t4 = *G<u32>(t1 + 0xc); }
    if ((t1 != 0) && (((t1 != 0) ? t4 : t1) != 0)) { t5 = *G<u32>(((t1 != 0) ? t4 : t1) + 8); }
    t6 = (((t1 != 0) && (((t1 != 0) ? t4 : t1) != 0)) ? t5 : ((t1 != 0) ? t4 : t1));
    t7 = (((t1 == 0) || (((t1 != 0) ? t4 : t1) == 0)) ? 0 : t6) + 0x58;
    t8 = *G<u8>(t7 + 0x2c);
    r5 = (r1 & 0xffffff00) | 1;
    r7 = r0;
    r9 = 0;
    r8 = r2;
    r11 = 0x5d4c40;
    r6 = r3;
    f17 = t2;
    f16 = t3;
    r4 = t7;
    r10 = 0x5410cc;
    r1 = t8;
    r0 = t7;
    if (t8 != 2) {
        t9 = *G<u8>(r0 + 0x2c);
        r1 = t9;
        if (t9 != 1) goto L_34dcec;
        t10 = *G<u32>(r0 + 0x28);
        r1 = t10;
        if (t10 == 0) goto L_34dcec;
        t11 = *G<u32>(r10);
        cnd_34dcd8 = (r1 & ~t11) != 0;
        r2 = t11;
        r1 = r1 & ~t11;
        if (cnd_34dcd8) goto L_34dcec;
    }
    t12 = (u32)sub_3033BC(r0, 0, 0, r3);
    t13 = xr.r1;
    r0 = t12;
    r1 = t13;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_34dcec:
    t14 = (u32)sub_2A78DC(r7, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    r0 = t14;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t14 != 0) {
        t15 = (u32)sub_2A3CB4(fr + 8, r8, 0, r3, f0, f1, 0, 0, f2, f3);
        t16 = (u32)sub_2FF778(0x88, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r1 = 0;
        r0 = t16;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t16 != 0) {
            *G<u32>(fr + 0) = r6;
            *G<float>(fr + 4) = f17;
            t17 = *G<u32>(r7 + 0x40);
            t19 = (u32)sub_33A950(r0, t17, *G<u32>(fr + 0x30), fr + 8, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r0 = t19;
            r14 = 0;
        }
        *G<float>(r0 + 0x80) = f16;
        t20 = *G<u32>(r11 + 0x14);
        if (t20 != 0) { t21 = *G<u32>(t20 + 0xc); }
        if ((t20 != 0) && (((t20 != 0) ? t21 : t20) != 0)) { t22 = *G<u32>(((t20 != 0) ? t21 : t20) + 8); }
        t23 = (u32)sub_2A786C((((t20 != 0) && (((t20 != 0) ? t21 : t20) != 0)) ? t22 : r9), r0, 0, r3, f0, f1, 0, 0, f2, f3);
        t25 = (u32)sub_2A4FF0(fr + 8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r1 = 0;
        r0 = (u32)(s32)(s8)r5;
        r2 = 0;
        r9 = (((t20 != 0) && (((t20 != 0) ? t21 : t20) != 0)) ? t22 : r9);
        r3 = 0;
        r14 = 0;
        if ((u32)(s32)(s8)r5 == 0) goto L_34de18;
        t26 = *G<u8>(r4 + 0x2c);
        r1 = t26;
        r0 = r4;
        if (t26 == 2) goto L_34de10;
        t27 = *G<u8>(r0 + 0x2c);
        r1 = t27;
        if (t27 == 1) goto L_34ddf8;
        goto L_34de18;
    }
    r0 = (u32)(s32)(s8)r5;
    if ((u32)(s32)(s8)r5 != 0) {
        t28 = *G<u8>(r4 + 0x2c);
        r1 = t28;
        r0 = r4;
        if (t28 != 2) {
            t29 = *G<u8>(r0 + 0x2c);
            r1 = t29;
            if (t29 != 1) goto L_34dde4;
            t30 = *G<u32>(r0 + 0x28);
            r1 = t30;
            if (t30 == 0) goto L_34dde4;
            t31 = *G<u32>(r10);
            cnd_34ddd0 = (r1 & ~t31) != 0;
            r2 = t31;
            r1 = r1 & ~t31;
            if (cnd_34ddd0) goto L_34dde4;
        }
        t32 = (u32)sub_303398(r0);
        t33 = xr.r1;
        r0 = t32;
        r1 = t33;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_34dde4:
    r0 = 0;
L_34dde8:
    return r0;
L_34ddf8:
    t34 = *G<u32>(r0 + 0x28);
    r1 = t34;
    if (t34 == 0) goto L_34de18;
    t35 = *G<u32>(r10);
    cnd_34de04 = (r1 & ~t35) != 0;
    r2 = t35;
    r1 = r1 & ~t35;
    if (cnd_34de04) goto L_34de18;
L_34de10:
    t36 = (u32)sub_303398(r0);
    t37 = xr.r1;
    r0 = t36;
    r1 = t37;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_34de18:
    r0 = 1;
    goto L_34dde8;
}

// 0x34de28: machine-generated draft
GFUNC(0x34de28, u32, sub_34DE28, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0) = 0x4ce848;
    *G<u8>(r0 + 8) = 0;
    return r0;
}

// 0x34de44: machine-generated draft
// not decompiled yet: sub_305CCC
GFUNC(0x34de44, u32, sub_34DE44, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    return sub_305CCC(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
}

// 0x34de48: machine-generated draft
GFUNC(0x34de48, u32, sub_34DE48, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x34de4c: machine-generated draft
GFUNC(0x34de4c, u32, sub_34DE4C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x34de50: machine-generated draft
// not decompiled yet: sub_2A786C, sub_2A78DC, sub_2FF778, sub_303398, sub_3033BC, sub_34F5E4
GFUNC(0x34de50, u32, sub_34DE50, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{}, f17{}, f18{}, f19{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t8{}, t9{};
    float t4{}, t5{}, t6{}, t7{};
    bool cnd_34dec8{}, cnd_34dfb0{}, cnd_34dfe4{};
    const Frame fr(120, 32);   // 88 bytes of locals, 8 stack arguments
    *G<u32>(fr + 88) = a4;
    *G<u32>(fr + 92) = a5;
    *G<u32>(fr + 96) = a6;
    *G<u32>(fr + 100) = a7;
    *G<u32>(fr + 104) = a8;
    *G<u32>(fr + 108) = a9;
    *G<u32>(fr + 112) = a10;
    *G<u32>(fr + 116) = a11;
    *G<u32>(fr + 36) = r0;
    *G<u32>(fr + 40) = r1;
    *G<u32>(fr + 44) = r2;
    *G<u32>(fr + 48) = r3;
    t1 = *G<u32>(0x5d4c54);
    t2 = *G<u32>(fr + 0x68);
    if (t1 != 0) { t3 = *G<u32>(t1 + 0xc); }
    t4 = *G<float>(fr + 0x58);
    t5 = *G<float>(fr + 0x5c);
    t6 = *G<float>(fr + 0x60);
    t7 = *G<float>(fr + 0x64);
    t8 = (((t1 == 0) || (((t1 != 0) ? t3 : t1) == 0)) ? 0 : ((t1 != 0) ? t3 : t1));
    if ((t1 != 0) && (((t1 != 0) ? t3 : t1) != 0)) { t9 = *G<u32>(t8 + 8); }
    t10 = (((t1 != 0) && (((t1 != 0) ? t3 : t1) != 0)) ? t9 : t8) + 0x58;
    t11 = *G<u8>(t10 + 0x2c);
    r5 = (r2 & 0xffffff00) | 1;
    r7 = r1;
    r8 = 0;
    r11 = r3;
    r10 = 0x5d4c40;
    r0 = t10;
    r6 = t2;
    f16 = t4;
    f17 = t5;
    f18 = t6;
    f19 = t7;
    r4 = t10;
    r9 = 0x5410cc;
    r2 = r2 & 0xffffff00;
    r1 = t11;
    if (t11 != 2) {
        t12 = *G<u8>(r0 + 0x2c);
        r1 = t12;
        if (t12 != 1) goto L_34dedc;
        t13 = *G<u32>(r0 + 0x28);
        r1 = t13;
        if (t13 == 0) goto L_34dedc;
        t14 = *G<u32>(r9);
        cnd_34dec8 = (r1 & ~t14) != 0;
        r3 = t14;
        r1 = r1 & ~t14;
        if (cnd_34dec8) goto L_34dedc;
    }
    t15 = (u32)sub_3033BC(r0, 0, 0, r3);
    t16 = xr.r1;
    r0 = t15;
    r1 = t16;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_34dedc:
    t17 = (u32)sub_2A78DC(r7, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    r0 = t17;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t17 != 0) {
        t18 = (u32)sub_2FF778(0x1a0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        r0 = t18;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r7 = ((t18 == 0) ? 0 : r7);
        if (t18 != 0) {
            *G<float>(fr + 4) = f16;
            *G<float>(fr + 8) = f17;
            *G<float>(fr + 0xc) = f18;
            *G<float>(fr + 0x10) = f19;
            *G<u32>(fr + 0) = r11;
            t19 = *G<u32>(r7 + 0x40);
            t20 = *G<u32>(fr + 0x24);
            t22 = (u32)sub_34F5E4(r0, t20, t19, *G<u32>(fr + 0x2c), f0, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r0 = t22;
            r14 = 0;
            r7 = t22;
        }
        t23 = *G<u32>(r10 + 0x14);
        if (t23 != 0) { t24 = *G<u32>(t23 + 0xc); }
        if ((t23 != 0) && (((t23 != 0) ? t24 : t23) != 0)) { t25 = *G<u32>(((t23 != 0) ? t24 : t23) + 8); }
        t26 = (u32)sub_2A786C((((t23 != 0) && (((t23 != 0) ? t24 : t23) != 0)) ? t25 : r8), r7, 0, r3, f0, f1, 0, 0, f2, f3);
        t27 = xr.r1;
        if (r6 != 0) { *G<u32>(r6) = r7; }
        r0 = (u32)(s32)(s8)r5;
        r2 = 0;
        r1 = t27;
        r8 = (((t23 != 0) && (((t23 != 0) ? t24 : t23) != 0)) ? t25 : r8);
        r3 = 0;
        r14 = 0;
        if ((u32)(s32)(s8)r5 == 0) goto L_34dff8;
        t28 = *G<u8>(r4 + 0x2c);
        r1 = t28;
        r0 = r4;
        if (t28 == 2) goto L_34dff0;
        t29 = *G<u8>(r0 + 0x2c);
        r1 = t29;
        if (t29 == 1) goto L_34dfd8;
        goto L_34dff8;
    }
    r0 = (u32)(s32)(s8)r5;
    if ((u32)(s32)(s8)r5 != 0) {
        t30 = *G<u8>(r4 + 0x2c);
        r1 = t30;
        r0 = r4;
        if (t30 != 2) {
            t31 = *G<u8>(r0 + 0x2c);
            r1 = t31;
            if (t31 != 1) goto L_34dfc4;
            t32 = *G<u32>(r0 + 0x28);
            r1 = t32;
            if (t32 == 0) goto L_34dfc4;
            t33 = *G<u32>(r9);
            cnd_34dfb0 = (r1 & ~t33) != 0;
            r2 = t33;
            r1 = r1 & ~t33;
            if (cnd_34dfb0) goto L_34dfc4;
        }
        t34 = (u32)sub_303398(r0);
        t35 = xr.r1;
        r0 = t34;
        r1 = t35;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_34dfc4:
    r0 = 0;
L_34dfc8:
    return r0;
L_34dfd8:
    t36 = *G<u32>(r0 + 0x28);
    r1 = t36;
    if (t36 == 0) goto L_34dff8;
    t37 = *G<u32>(r9);
    cnd_34dfe4 = (r1 & ~t37) != 0;
    r2 = t37;
    r1 = r1 & ~t37;
    if (cnd_34dfe4) goto L_34dff8;
L_34dff0:
    t38 = (u32)sub_303398(r0);
    t39 = xr.r1;
    r0 = t38;
    r1 = t39;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_34dff8:
    r0 = 1;
    goto L_34dfc8;
}

// 0x34e008: machine-generated draft
// not decompiled yet: sub_2FF77C
GFUNC(0x34e008, u32, sub_34E008, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t10{}, t11{}, t12{}, t13{}, t15{}, t18{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t19{}, t20{}, t21{}, t22{};
    const Frame fr(40);   // 40 bytes of locals
    t2 = *G<u32>(*G<u32>(r1) + 0x60);
    t3 = fcallx(t2, fr + 0, r1, r0, t2, f0);
    t22 = xr.s3;
    t21 = xr.s2;
    t20 = xr.s1;
    t19 = xr.s0;
    t4 = *G<u32>(r0 + 0x5c);
    t5 = *G<u32>(r0 + 0x68);
    if (t4 != 0) { t6 = *G<u32>(t4); }
    if (t4 != 0) { *G<u32>(r0 + 0x5c) = t6; }
    r4 = r0;
    r5 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t19;
    f1 = t20;
    f2 = t21;
    f3 = t22;
    r7 = t5;
    r8 = r1;
    r0 = t4;
    r1 = t6;
    if (t4 == 0) {
        t7 = *G<u32>(r4 + 0x60);
        t8 = *G<u32>(r4 + 0x64);
        r0 = t7;
        r1 = t8;
        if (t7 == t8) {
            t9 = *G<u32>(r4 + 0x58);
            r0 = t9;
            r5 = ((t9 == 0) ? 0x20 : r5);
            if (t9 != 0) {
                t10 = *G<u32>(r0 + 4);
                t11 = (((t10 + 0x20) > ((t10 + (t10 >> 1)) + (t10 >> 3))) ? (t10 + 0x20) : ((t10 + (t10 >> 1)) + (t10 >> 3)));
                r0 = t10 + 0x20;
                r1 = t10 + (t10 >> 1);
                r5 = t11;
            }
            t12 = (u32)sub_2FF77C(0xc, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t13 = (u32)sub_2FF77C((r5 + (r5 << 1)) << 2, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            *G<u32>(t12 + 8) = t13;
            *G<u32>(t12) = *G<u32>(r4 + 0x58);
            *G<u32>(t12 + 4) = r5;
            *G<u32>(r4 + 0x58) = t12;
            t15 = *G<u32>(t12 + 8);
            *G<u32>(r4 + 0x60) = t15;
            *G<u32>(r4 + 0x64) = t15 + ((r5 + (r5 << 1)) << 2);
            r0 = t15;
            r1 = t15 + ((r5 + (r5 << 1)) << 2);
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r6 = t12;
        }
        *G<u32>(r4 + 0x60) = r0 + 0xc;
        r1 = r0 + 0xc;
    }
    if ((r0 + 8) != 0) { *G<u32>(r0 + 8) = r8; }
    *G<u32>(r0) = r7;
    *G<u32>(r0 + 4) = *G<u32>(r7 + 4);
    *G<u32>(*G<u32>(r7 + 4)) = r0;
    *G<u32>(r7 + 4) = r0;
    t18 = *G<u32>(r4 + 0x6c);
    *G<u32>(r4 + 0x6c) = t18 + 1;
    return t18 + 1;
}

// 0x34e0f0: machine-generated draft
// not decompiled yet: sub_339D9C
GFUNC(0x34e0f0, u32, sub_34E0F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t4{}, t5{}, t6{}, t8{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = (u32)sub_339D9C(r0 + 0x54, r1, 0, r3, f0, f1);
    r4 = r0;
    r5 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    r1 = 0;
    if (t1 != 0) {
        t4 = vcall(r0, 9, r5, *G<u32>(*G<u32>(r0) + 0x24), r3);
        r1 = 0;
        r2 = 0;
        r0 = t4;
        r3 = 0;
        r14 = 0;
        r5 = t4;
        if (t4 != 0) {
            t5 = *G<u32>(r5);
            t6 = *G<u32>(r4 + 0x50);
            t8 = fcall(*G<u32>(t5 + 0x40), fr + 0, r5, t6);
            r0 = t8;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        }
        r0 = r5;
    }
    return r0;
}

// 0x34e14c: machine-generated draft
GFUNC(0x34e14c, u32, sub_34E14C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t3{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(44, 4);   // 40 bytes of locals, 1 stack arguments
    *G<u32>(fr + 40) = a4;
    t1 = *G<u32>(fr + 0x28);
    t3 = *G<u8>(r0 + 0x4c);
    r4 = r0;
    r5 = t1;
    r6 = r1;
    r7 = r2;
    r8 = r3;
    r0 = t3;
    if (t3 != 0) {
        *G<u32>(fr + 0) = r5;
        t6 = vcallx(r4, 7, r6, r7, r8, f0, f1, *G<u32>(fr + 0));
        r0 = t6;
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r14 = 0;
        if (t6 != 0) {
            t7 = *G<u32>(r5);
            t8 = *G<u32>(r4 + 0x50);
            t9 = *G<u32>(t7 + 0x40);
            t10 = fcallx(t9, fr + 0, r5, t8, t9, 0.0f, 0.0f, *G<u32>(fr + 0));
            r0 = 1;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    return r0;
}

// 0x34e1c8: machine-generated draft
// not decompiled yet: sub_2A35D8, sub_2A4FF0, sub_2A7B84
GFUNC(0x34e1c8, u32, sub_34E1C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{}, t5{}, t6{}, t7{}, t8{};
    float t10{}, t11{}, t12{}, t9{};
    const Frame fr(52, 4);   // 48 bytes of locals, 1 stack arguments
    *G<u32>(fr + 48) = a4;
    t1 = *G<u32>(r0 + 0x44);
    t2 = *G<u32>(fr + 0x30);
    r4 = r0;
    r5 = t2;
    r6 = r3;
    r0 = t1;
    if (t1 != 0) {
        t3 = (u32)sub_2A7B84(fr + 0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
        t5 = fcall(*G<u32>(r4 + 0x44), r4 + 0x48, r6, fr + 0, r5);
        t12 = xr.s3;
        t11 = xr.s2;
        t10 = xr.s1;
        t9 = xr.s0;
        r0 = t5;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t9;
        f1 = t10;
        f2 = t11;
        f3 = t12;
        if (t5 == 0) goto L_34e230;
        t6 = (u32)sub_2A35D8(r6, fr + 0, r2, r3, f0, f1, 0, 0, f2, f3);
        t7 = (u32)sub_2A4FF0(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r1 = 0;
        r0 = t7;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return 1;
L_34e230:
    t8 = (u32)sub_2A4FF0(fr + 0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return 0;
}

// 0x34e244: machine-generated draft
GFUNC(0x34e244, u32, sub_34E244, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 0x44) = r1;
    *G<u32>(r0 + 0x48) = *G<u32>(r2);
    return r0;
}

// 0x34e254: machine-generated draft
// not decompiled yet: sub_299BD4, sub_2A4DE8, sub_2A7644, sub_33B824
GFUNC(0x34e254, u32, sub_34E254, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t11{}, t16{}, t4{}, t7{}, t8{};
    float t12{}, t13{}, t14{}, t15{};
    t1 = (u32)sub_2A7644(r0 + 0x24);
    r5 = r0 + 0x24;
    r4 = r1;
    r14 = 0;
    r0 = t1;
    if (t1 != 0) {
        t4 = vcall(r4, 9, 0xffffffff, *G<u32>(*G<u32>(r4) + 0x24), r3);
        t7 = vcall(r4, 7);
        t8 = (u32)sub_299BD4();
        t11 = vcall(t8, 9);
        t15 = xr.s3;
        t14 = xr.s2;
        t13 = xr.s1;
        t12 = xr.s0;
        t16 = (u32)sub_2A4DE8(r4 + 8, 0, 0, 0, t12, t13, 0, 0, t14, t15);
        return sub_33B824(t11 + 0xc0, t16, r5, 1);
    }
    return r0;
}

// 0x34e2cc: machine-generated draft
// not decompiled yet: sub_29A63C
GFUNC(0x34e2cc, u32, sub_34E2CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    return sub_29A63C(*G<u32>(r0 + 0x14) + 8, 0, r2, r3, f0, f1);
}

// 0x34e2dc: machine-generated draft
// not decompiled yet: sub_299A84, sub_299B98, sub_299BD4, sub_2A5B00, sub_2A74F4, sub_2A759C, sub_339E54, sub_33B6FC, sub_35BE54, sub_36C4AC
GFUNC(0x34e2dc, u32, sub_34E2DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t11{}, t16{}, t17{}, t2{}, t20{}, t21{}, t22{}, t23{}, t26{}, t27{}, t3{}, t30{}, t31{}, t4{}, t5{}, t6{}, t7{}, t8{};
    float t12{}, t13{}, t14{}, t15{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = (u32)sub_35BE54(r0);
    *G<u32>(t1) = 0x4ce86c;
    t2 = (u32)sub_2A759C(fr + 0, 0x34e3ec, r2, r3);
    t3 = (u32)sub_299B98(t1 + 8, t2, 0, 0);
    *G<u32>(t3) = 0x4ce29c;
    t4 = (u32)sub_2A74F4(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t5 = (u32)sub_2A5B00(t3 + 0x1c);
    *G<u32>(t5 + 0x24) = 0;
    *G<u32>(t5 + 0x2c) = r1;
    t6 = (u32)sub_339E54(t5 + 0x30, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u8>(t6 + 0x1c) = r2;
    *G<u8>(t6 + 0x1d) = r3;
    *G<u32>(t6 - 0x10) = 0;
    *G<u8>(t6 - 8) = 0;
    *G<u32>(t6 - 0x50) = 0;
    t7 = (u32)sub_299A84(t6 - 0x4c, 0, 0, 0, 0.0f);
    t8 = (u32)sub_299BD4();
    t11 = vcall(t8, 9);
    t15 = xr.s3;
    t14 = xr.s2;
    t13 = xr.s1;
    t12 = xr.s0;
    t16 = (u32)sub_33B6FC(t11 + 0xc0, 0, 0, 0, t12, t13, 0, 0, t14, t15);
    t17 = (u32)sub_299BD4();
    t20 = vcall(t17, 9);
    t21 = (u32)sub_36C4AC(t20, 0, 0, 0);
    t22 = *G<u8>(t6 + 0x1d);
    r5 = r1;
    r6 = r2;
    r7 = r3;
    r14 = 0;
    r0 = t22;
    r4 = t6 - 0x54;
    r8 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    if (t22 != 0) {
        t23 = (u32)sub_299BD4();
        t26 = vcall(t23, 9, *G<u32>(*G<u32>(t23) + 0x24), r2, r3);
        r0 = t26;
        r14 = 0;
        r1 = 1;
        r2 = 0;
        r3 = 0;
    } else {
        t27 = (u32)sub_299BD4();
        t30 = vcall(t27, 9, *G<u32>(*G<u32>(t27) + 0x24), r2, r3);
        r0 = t30;
        r14 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
    }
    t31 = (u32)sub_36C4AC(r0, r1, 0, r3);
    return r4;
}

// 0x34e414: machine-generated draft
// not decompiled yet: sub_29D6EC, sub_305CCC, sub_339EDC
GFUNC(0x34e414, u32, sub_34E414, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4ce86c;
    t1 = (u32)sub_339EDC(r0 + 0x54, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    t2 = (u32)sub_29D6EC(t1 - 0x4c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_305CCC(t2 - 8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x34e448: machine-generated draft
// not decompiled yet: sub_2A74F4
GFUNC(0x34e448, u32, sub_34E448, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4cf010;
    t1 = (u32)sub_2A74F4(r0 + 0xc, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t2 = (u32)sub_2A74F4(t1 - 8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t2 - 4;
}

// 0x34e46c: machine-generated draft
// not decompiled yet: sub_2999C8
GFUNC(0x34e46c, u32, sub_34E46C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_2999C8(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return t1;
}

// 0x34e478: machine-generated draft
GFUNC(0x34e478, u32, sub_34E478, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 1;
}

// 0x34e494: machine-generated draft
GFUNC(0x34e494, u32, sub_34E494, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x34e498: machine-generated draft
// not decompiled yet: sub_2A74F4, sub_305CCC
GFUNC(0x34e498, u32, sub_34E498, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    *G<u32>(r0) = 0x4cf270;
    t1 = (u32)sub_2A74F4(r0 + 4, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return sub_305CCC(t1 - 4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x34e4bc: machine-generated draft
GFUNC(0x34e4bc, u32, sub_34E4BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r0);
    r0 = (((s32)(t1 & 0x80000000) >= (s32)0) ? 0 : t1);
    r1 = t1 & 0x80000000;
    if ((s32)(t1 & 0x80000000) < (s32)0) {
        t2 = *G<u32>(0x5410f8);
        r1 = 0x5410f8;
        r2 = t2;
        if ((r0 & 0x3fc00) == 0xc000) {
            t3 = ((r2 + 0x3e8) < ((r2 + 0x3e8) + ((r0 << 0x1a) >> 0x1a))) && (((r2 + 0x3e8) + ((r0 << 0x1a) >> 0x1a)) < (r2 + 0x44c));
            r0 = (r2 + 0x3e8) + ((r0 << 0x1a) >> 0x1a);
            r1 = r2 + 0x3e8;
            r3 = r2 + 0x44c;
            if (t3 != 0) goto L_34e508;
        }
        r0 = r2;
    }
L_34e508:
    return r0;
}

// 0x34e510: machine-generated draft
// not decompiled yet: sub_2999C0, sub_29BCD0, sub_29D6D4, sub_2A03F4, sub_2A32EC, sub_2A5EF4, sub_2CD2FC, sub_34E0F0, sub_34E254
GFUNC(0x34e510, u32, sub_34E510, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t10{}, t13{}, t14{}, t15{}, t16{}, t17{}, t19{}, t21{}, t22{}, t24{}, t27{}, t28{}, t29{}, t3{}, t31{}, t33{}, t36{}, t37{}, t38{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(96);   // 96 bytes of locals
    t1 = *G<u32>(r0 + 0x194);
    t3 = (u32)sub_34E0F0(*G<u32>(r0 + 0x80), t1 + 8, 0, r3, f0, f1);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = 0x4c3624;
    r6 = 0x4ce5bc;
    r7 = 0;
    r5 = r0 + 0x100;
    r0 = t3;
    if (t3 != 0) {
        *G<u32>(r4 + 0x70) = r0;
        t4 = *G<u8>(r5 + 0x90);
        if (t4 != 0) { t5 = *G<u32>(r4 + 0x80); }
        if (t4 != 0) { t6 = (u32)sub_34E254(((t4 != 0) ? t5 : t4), r0, 0, r3, f0); }
        t7 = *G<u32>(r4 + 0x70);
        t8 = *G<u32>(r4 + 0x164);
        t9 = *G<u32>(r4 + 0x168);
        *G<u32>(fr + 0x18) = r4;
        t10 = *G<u32>(r4 + 0x90);
        *G<u32>(fr + 0) = 0x3ca184;
        *G<u32>(fr + 4) = fr + 0x18;
        *G<u32>(fr + 8) = t10;
        t13 = fcallx(*G<u32>(*G<u32>(t7) + 0x4c), fr + 0x28, t7, t8, t9, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        t14 = *G<u32>(fr + 0x28);
        t15 = *G<u32>(fr + 0x2c);
        t16 = *G<u32>(fr + 0x30);
        *G<u32>(fr + 0x34) = t14;
        *G<u32>(fr + 0x38) = t15;
        *G<u32>(fr + 0x3c) = t16;
        t17 = (u32)sub_2CD2FC(r4 + 0x74, fr + 0x34);
        *G<u8>(fr + 0x1c) = r7;
        t19 = (u32)sub_2A5EF4(r4 + 0x74, fr + 0x1c);
        r1 = 0;
        r0 = t19;
        r2 = 0;
        r3 = fr + 0x34;
        r14 = 0;
        r9 = fr + 0x18;
        if (t19 == 0) goto L_34e678;
        t21 = (u32)sub_29D6D4(*G<u32>(r4 + 0x70), 0, 0, r3, f0, f1, 0, 0, f2, f3);
        *G<u32>(r4 + 0x70) = r7;
        t22 = *G<u16>(r5 + 0x92);
        r0 = t21;
        r1 = t22;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t22 != 0) {
            t24 = (u32)sub_29BCD0(*G<u32>(r4 + 0x194) + 8, r1, 0, 0, f0, f1, 0, 0, f2, f3);
            *G<u16>(r5 + 0x92) = r7;
            r0 = t24;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<u32>(r4 + 0x194) = *G<u32>(*G<u32>(r4 + 0x194));
        t27 = *G<u32>(r8 + 0x30);
        t28 = *G<u32>(r8 + 0x34);
        *G<u32>(fr + 0x20) = r6;
        *G<u32>(fr + 0x24) = t27;
        *G<u32>(fr + 0x28) = t28;
        *G<u32>(fr + 0x2c) = 0x34e6c8;
        t29 = (u32)sub_2A32EC(r4, fr + 0x20, t28, 0x34e6c8, f0, f1, 0, 0, f2, f3);
        return t29;
    }
    t31 = *G<u16>(r5 + 0x92);
    r1 = t31;
    if (t31 != 0) {
        t33 = (u32)sub_29BCD0(*G<u32>(r4 + 0x194) + 8, r1, 0, 0, f0, f1, 0, 0, f2, f3);
        *G<u16>(r5 + 0x92) = r7;
        r0 = t33;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4 + 0x194) = *G<u32>(*G<u32>(r4 + 0x194));
    t36 = *G<u32>(r8 + 0x30);
    t37 = *G<u32>(r8 + 0x34);
    *G<u32>(fr + 0x2c) = 0x34e6c8;
    *G<u32>(fr + 0x20) = r6;
    *G<u32>(fr + 0x24) = t36;
    *G<u32>(fr + 0x28) = t37;
    t38 = (u32)sub_2A32EC(r4, fr + 0x20, 0x34e6c8, t37, f0, f1, 0, 0, f2, f3);
    return t38;
L_34e678:
    t40 = (u32)sub_2A03F4(r4, 0, r2, r3);
    t41 = (u32)sub_2999C0(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t42 = *G<u32>(r8 + 0x60);
    t43 = *G<u32>(r8 + 0x64);
    *G<u32>(fr + 0x2c) = 0x34e6c8;
    *G<u32>(fr + 0x20) = r6;
    *G<u32>(fr + 0x24) = t42;
    *G<u32>(fr + 0x28) = t43;
    t44 = (u32)sub_2A32EC(r4, fr + 0x20, 0x34e6c8, t43, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t44;
}

// 0x34e6cc: machine-generated draft
// not decompiled yet: sub_2998EC, sub_29990C, sub_2999A8, sub_2A213C, sub_2A32EC, sub_2A4DE8, sub_2A5B00, sub_2A7644
GFUNC(0x34e6cc, u32, sub_34E6CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t16{}, t17{}, t18{}, t2{}, t20{}, t21{}, t23{}, t24{}, t25{}, t26{}, t29{}, t3{}, t31{}, t32{}, t33{}, t34{}, t36{}, t37{}, t38{}, t4{}, t40{}, t41{}, t42{}, t5{}, t7{}, t8{}, t9{};
    const Frame fr(80);   // 80 bytes of locals
    t1 = *G<u32>(r0 + 0x188);
    t2 = *G<u32>(r0 + 0x194);
    r4 = r0;
    r1 = t2;
    r7 = 0x4c3624;
    r5 = 0x4ce5bc;
    r8 = 0;
    r0 = t1;
    if (t2 == t1) {
        t3 = *G<u32>(r7 + 0x20);
        t4 = *G<u32>(r7 + 0x24);
        *G<u32>(fr + 0x14) = 0x34e8ec;
        *G<u32>(fr + 8) = r5;
        *G<u32>(fr + 0xc) = t3;
        *G<u32>(fr + 0x10) = t4;
        t5 = (u32)sub_2A32EC(r4, fr + 8, 0x34e8ec, t4, f0, f1, 0, 0, f2, f3);
        return t5;
    }
    t7 = (u32)sub_2999A8();
    t8 = *G<u32>(t7 + 0xc0);
    r0 = t8;
    r14 = 0;
    if (t8 != 0) {
        t9 = *G<u32>(r4 + 0x194);
        t10 = (u32)sub_2A5B00(fr + 8);
        t11 = (u32)sub_2A4DE8(t9 + 8, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        t12 = (u32)sub_2999A8();
        if (t12 != 0) { t13 = *G<u32>(t12 + 0x9c); }
        t16 = vcall(((t12 == 0) ? r8 : ((t12 != 0) ? t13 : t12)), 9);
        t17 = (u32)sub_29990C(t16 + 0xc0, t11, fr + 8);
        r0 = fr + 8;
        r6 = t17;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        r3 = 0;
        if (t17 == 0) {
            t18 = *G<u8>(r4 + 0x190);
            r0 = t18;
            if (t18 != 0) {
                t20 = (u32)sub_2A7644(*G<u32>(r4 + 0x80) + 0x24);
                r0 = t20;
                r14 = 0;
                if (t20 != 0) goto L_34e888;
            }
            t21 = *G<u8>(0x5b1bc8);
            r0 = t21;
            if (t21 != 0) {
                t23 = (u32)sub_2A213C(*G<u32>(r4 + 0x194) + 8, 0, r2, 0, f0, f1, 0, 0, f2, f3);
                r0 = t23;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t23 != 0) {
                    t24 = *G<u32>(r7 + 0x40);
                    t25 = *G<u32>(r7 + 0x44);
                    *G<u32>(fr + 0x14) = 0x34e8ec;
                    *G<u32>(fr + 8) = r5;
                    *G<u32>(fr + 0xc) = t24;
                    *G<u32>(fr + 0x10) = t25;
                    t26 = (u32)sub_2A32EC(r4, fr + 8, 0x34e8ec, t25, f0, f1, 0, 0, f2, f3);
                    return t26;
                }
            }
            t29 = (u32)sub_2998EC(*G<u32>(r4 + 0x194) + 8, 0, r2, 0, f0, f1, 0, 0, f2, f3);
            r0 = t29;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if ((t29 & 1) != 0) {
                t31 = (u32)sub_2998EC(*G<u32>(r4 + 0x194) + 8, 0, r2, 0, f0, f1, 0, 0, f2, f3);
                r0 = t31;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if ((t31 & 2) == 0) goto L_34e8b8;
                t32 = *G<u32>(r7 + 0x40);
                t33 = *G<u32>(r7 + 0x44);
                *G<u32>(fr + 0x34) = 0x34e8ec;
                *G<u32>(fr + 0x28) = r5;
                *G<u32>(fr + 0x2c) = t32;
                *G<u32>(fr + 0x30) = t33;
                t34 = (u32)sub_2A32EC(r4, fr + 0x28, 0x34e8ec, t33, f0, f1, 0, 0, f2, f3);
                return t34;
            }
        }
    }
L_34e888:
    t36 = *G<u32>(r7 + 0x38);
    t37 = *G<u32>(r7 + 0x3c);
    *G<u32>(fr + 0x14) = 0x34e8ec;
    *G<u32>(fr + 8) = r5;
    *G<u32>(fr + 0xc) = t36;
    *G<u32>(fr + 0x10) = t37;
    t38 = (u32)sub_2A32EC(r4, fr + 8, 0x34e8ec, t37, f0, f1, 0, 0, f2, f3);
    return t38;
L_34e8b8:
    t40 = *G<u32>(r7 + 0x38);
    t41 = *G<u32>(r7 + 0x3c);
    *G<u32>(fr + 8) = r5;
    *G<u32>(fr + 0xc) = t40;
    *G<u32>(fr + 0x10) = t41;
    *G<u32>(fr + 0x14) = 0x34e8ec;
    t42 = (u32)sub_2A32EC(r4, fr + 8, t41, 0x34e8ec, f0, f1, 0, 0, f2, f3);
    return t42;
}

// 0x34e8f4: machine-generated draft
// not decompiled yet: sub_2A32EC, sub_2A5628, sub_410468
GFUNC(0x34e8f4, u32, sub_34E8F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t10{}, t2{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u32>(0x5d4c54);
    if (t1 != 0) { t2 = *G<u32>(t1 + 0xc); }
    t3 = *G<u32>(r0 + 0x160);
    t5 = (u32)sub_2A5628(*G<u32>(((t1 != 0) ? t2 : 0) + 0xc), t3);
    r1 = t3;
    r4 = r0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t5;
    if (t5 != 0) {
        t6 = *G<u8>(0x54cc6e);
        r0 = t6;
        if (t6 == 0) {
            t7 = *G<u8>(r4 + 0x199);
            r0 = t7;
            if (t7 == 0) goto L_34e974;
        }
    }
    t8 = *G<u32>(0x4c363c);
    t9 = *G<u32>(0x4c3640);
    *G<u32>(fr + 0xc) = 0x34e990;
    *G<u32>(fr + 0) = 0x4ce5bc;
    *G<u32>(fr + 4) = t8;
    *G<u32>(fr + 8) = t9;
    t10 = (u32)sub_2A32EC(r4, fr + 0, t8, t9, f0, f1, 0, 0, f2, f3);
    return t10;
L_34e974:
    return sub_410468(*G<u32>(r4 + 0x80));
}

// 0x34e998: machine-generated draft
// not decompiled yet: sub_2A3E1C, sub_2A5628, sub_2A580C, sub_2A7838, sub_34F410
GFUNC(0x34e998, u32, sub_34E998, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t11{}, t12{}, t2{}, t3{}, t4{}, t6{}, t7{}, t8{};
    float t5{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = (u32)sub_34F410(r0, 0, r2, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0x14) = 0x80050002;
    t2 = (u32)sub_2A7838(fr + 8, fr + 0x14);
    t3 = *G<u32>(t2);
    t4 = *G<u32>(t2 + 4);
    t5 = *G<float>(t2 + 8);
    t6 = *G<u32>(r0 + 0x160);
    t7 = *G<u32>(0x5d4c54);
    if (t7 != 0) { t8 = *G<u32>(t7 + 0xc); }
    t10 = (u32)sub_2A5628(*G<u32>(((t7 != 0) ? t8 : t7) + 0xc), t6);
    r6 = r0;
    r1 = t6;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = 3;
    r4 = t3;
    r5 = t4;
    f16 = t5;
    r0 = t10;
    if (t10 != 0) {
        *G<u32>(fr + 4) = 1;
        *G<float>(fr + 0) = f16;
        t11 = (u32)sub_2A580C(r0, r7, r4, r5, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r0 = t11;
        r14 = 0;
    }
    t12 = (u32)sub_2A3E1C(r6, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    return t12;
}

// 0x34ea2c: machine-generated draft
// not decompiled yet: sub_2A32EC
GFUNC(0x34ea2c, u32, sub_34EA2C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t5{}, t9{};
    float t3{}, t4{}, t7{}, t8{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u32>(r0 + 0x188);
    t2 = *G<u32>(t1);
    *G<u32>(r0 + 0x194) = t2;
    *G<u8>(r0 + 0x190) = 0;
    r1 = fr + 0;
    r3 = 0x4c3624;
    r2 = 0x4ce5bc;
    if (t2 == t1) {
        t3 = *G<float>(r3 + 0x20);
        t4 = *G<float>(r3 + 0x24);
        *G<u32>(fr + 0) = r2;
        *G<float>(fr + 4) = t3;
        *G<float>(fr + 8) = t4;
        *G<u32>(fr + 0xc) = 0x34eab4;
        t5 = (u32)sub_2A32EC(r0, r1, r2, 0x34eab4, t3, t4, 0, 0, f2, f3);
        return t5;
    }
    t7 = *G<float>(r3 + 0x30);
    t8 = *G<float>(r3 + 0x34);
    *G<u32>(fr + 0) = r2;
    *G<float>(fr + 4) = t7;
    *G<float>(fr + 8) = t8;
    *G<u32>(fr + 0xc) = 0x34eab4;
    t9 = (u32)sub_2A32EC(r0, r1, r2, 0x34eab4, t7, t8, 0, 0, f2, f3);
    return t9;
}

// 0x34eab8: machine-generated draft
// not decompiled yet: sub_2999A8, sub_29BCD0, sub_2A32EC, sub_2A4550, sub_2A4764, sub_2A7520, sub_2C55F4, sub_3526B4
GFUNC(0x34eab8, u32, sub_34EAB8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t10{}, t12{}, t14{}, t15{}, t17{}, t18{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t29{}, t3{}, t30{}, t31{}, t36{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t32{}, t33{}, t34{}, t35{};
    const Frame fr(144);   // 144 bytes of locals
    t2 = (u32)sub_2C55F4(fr + 0x78, *G<u32>(r0 + 0x90), r2, r3, f0, f1, 0, 0, f2, f3);
    t3 = *G<u32>(fr + 0x78);
    t4 = *G<u32>(fr + 0x7c);
    *G<u32>(r0 + 0x158) = t3;
    *G<u32>(r0 + 0x15c) = t4;
    t5 = *G<u8>(r0 + 0x190);
    r1 = t4;
    r4 = r0;
    r2 = r0 + 0x158;
    r3 = 0;
    r14 = 0;
    r5 = r0 + 0x100;
    r0 = t5;
    if (t5 == 0) {
        t6 = (u32)sub_2999A8();
        t7 = *G<u32>(t6 + 0xc0);
        r0 = t7;
        r14 = 0;
        if (t7 != 0) {
            t8 = (u32)sub_2A4764(fr + 0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t9 = *G<u32>(r4 + 0x194);
            t10 = (u32)sub_2999A8();
            t12 = (u32)sub_3526B4(*G<u32>(t10 + 0xc0), t9 + 8, fr + 0, 0);
            r0 = t12;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r6 = t9 + 8;
            if (t12 != 0) {
                t14 = (u32)sub_2A7520(*G<u32>(r4 + 0x194) + 8, 0, 0, 0, f0, f1, 0, 0, f2, f3);
                t15 = (u32)sub_2A7520(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                r0 = t15;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r6 = t14;
                if (t14 != t15) {
                    t17 = (u32)sub_2A7520(*G<u32>(r4 + 0x194) + 8, 0, 0, 0, f0, f1, 0, 0, f2, f3);
                    *G<u16>(r5 + 0x92) = t17;
                    t18 = (u32)sub_2A7520(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                    t20 = (u32)sub_29BCD0(*G<u32>(r4 + 0x194) + 8, t18, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                    t21 = (u32)sub_2A4550(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                    t22 = xr.r1;
                    r0 = t21;
                    r1 = t22;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    goto L_34eb88;
                }
            }
            t23 = (u32)sub_2A4550(fr + 0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t24 = xr.r1;
            r0 = t23;
            r1 = t24;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
L_34eb88:
    t25 = *G<u32>(r4 + 0x194);
    t29 = vcall(*G<u32>(0x5aec6c), 3, r4 + 0x108, t25 + 8);
    t35 = xr.s3;
    t34 = xr.s2;
    t33 = xr.s1;
    t32 = xr.s0;
    t30 = *G<u32>(0x4c3674);
    t31 = *G<u32>(0x4c3678);
    *G<u32>(fr + 0x74) = 0x34ebe4;
    *G<u32>(fr + 0x68) = 0x4ce5bc;
    *G<u32>(fr + 0x6c) = t30;
    *G<u32>(fr + 0x70) = t31;
    t36 = (u32)sub_2A32EC(r4, fr + 0x68, t30, t31, t32, t33, 0, 0, t34, t35);
    return t36;
}

// 0x34ebe8: machine-generated draft
// not decompiled yet: sub_2999A8, sub_29BCD0, sub_2A32EC, sub_2A4550, sub_2A4764, sub_2A7520, sub_3526B4
GFUNC(0x34ebe8, u32, sub_34EBE8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t23{}, t25{}, t26{}, t27{}, t28{}, t3{}, t30{}, t4{}, t5{}, t6{}, t8{};
    const Frame fr(248);   // 248 bytes of locals
    t1 = (u32)sub_2A4764(fr + 0x68, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t2 = (u32)sub_2999A8();
    t3 = *G<u32>(t2 + 0xc0);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = 0;
    r5 = r0 + 0x100;
    r0 = t3;
    if (t3 != 0) {
        t4 = (u32)sub_2A4764(fr + 0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        t5 = *G<u32>(r4 + 0x194);
        t6 = (u32)sub_2999A8();
        t8 = (u32)sub_3526B4(*G<u32>(t6 + 0xc0), t5 + 8, fr + 0, 0);
        r0 = t8;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = t5 + 8;
        if (t8 != 0) {
            t10 = (u32)sub_2A7520(*G<u32>(r4 + 0x194) + 8, 0, 0, 0, f0, f1, 0, 0, f2, f3);
            t11 = (u32)sub_2A7520(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            r0 = t11;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r6 = t10;
            if (t10 != t11) {
                t13 = (u32)sub_2A7520(*G<u32>(r4 + 0x194) + 8, 0, 0, 0, f0, f1, 0, 0, f2, f3);
                *G<u16>(r5 + 0x92) = t13;
                t14 = (u32)sub_2A7520(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                t16 = (u32)sub_29BCD0(*G<u32>(r4 + 0x194) + 8, t14, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                t17 = (u32)sub_2A4550(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                t18 = xr.r1;
                r0 = t17;
                r1 = t18;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                goto L_34ecc8;
            }
        }
        t19 = (u32)sub_2A4550(fr + 0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        t20 = xr.r1;
        r0 = t19;
        r1 = t20;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t21 = *G<u16>(r5 + 0x92);
    r1 = t21;
    if (t21 != 0) {
        t23 = (u32)sub_29BCD0(*G<u32>(r4 + 0x194) + 8, r1, 0, 0, f0, f1, 0, 0, f2, f3);
        *G<u16>(r5 + 0x92) = r7;
        r0 = t23;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t25 = *G<u32>(*G<u32>(r4 + 0x194));
    *G<u32>(r4 + 0x194) = t25;
    r1 = t25;
L_34ecc8:
    t26 = *G<u32>(0x4c3654);
    t27 = *G<u32>(0x4c3658);
    *G<u32>(fr + 0xdc) = 0x34ed08;
    *G<u32>(fr + 0xd0) = 0x4ce5bc;
    *G<u32>(fr + 0xd4) = t26;
    *G<u32>(fr + 0xd8) = t27;
    t28 = (u32)sub_2A32EC(r4, fr + 0xd0, t26, t27, f0, f1, 0, 0, f2, f3);
    t30 = (u32)sub_2A4550(fr + 0x68, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t30;
}

// 0x34ed10: machine-generated draft
// not decompiled yet: sub_29D6D4, sub_2A3E1C, sub_2A5628, sub_2A580C, sub_2A7838
GFUNC(0x34ed10, u32, sub_34ED10, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{};
    u32 t1{}, t11{}, t12{}, t13{}, t2{}, t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    float t6{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = *G<u32>(r0 + 0x70);
    r4 = r0;
    r8 = 0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_29D6D4(r0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
        *G<u32>(r4 + 0x70) = r8;
        r0 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(fr + 0x14) = 0x80010004;
    t3 = (u32)sub_2A7838(fr + 8, fr + 0x14);
    t4 = *G<u32>(t3);
    t5 = *G<u32>(t3 + 4);
    t6 = *G<float>(t3 + 8);
    t7 = *G<u32>(r4 + 0x160);
    t8 = *G<u32>(0x5d4c54);
    if (t8 != 0) { t9 = *G<u32>(t8 + 0xc); }
    t11 = (u32)sub_2A5628(*G<u32>(((t8 != 0) ? t9 : r8) + 0xc), t7);
    r0 = t11;
    r7 = 4;
    r1 = t7;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t4;
    r6 = t5;
    f16 = t6;
    r8 = ((t8 != 0) ? t9 : r8);
    if (t11 != 0) {
        *G<u32>(fr + 4) = 1;
        *G<float>(fr + 0) = f16;
        t12 = (u32)sub_2A580C(r0, r7, r5, r6, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r0 = t12;
        r14 = 0;
    }
    t13 = (u32)sub_2A3E1C(r4, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    return t13;
}

// 0x34edb8: machine-generated draft
// not decompiled yet: sub_269058, sub_2A3E1C, sub_2A4CC0, sub_2A5628, sub_2A580C, sub_2A7838, sub_34F410
GFUNC(0x34edb8, u32, sub_34EDB8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t16{}, t18{}, t19{}, t20{}, t3{}, t5{}, t7{}, t8{};
    float t13{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = (u32)sub_34F410(r0, 1, r2, 0, f0, f1, 0, 0, f2, f3);
    t3 = (u32)sub_269058(*G<u32>(r0 + 0x194) + 8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t3;
    if (t3 != 0) {
        t5 = (u32)sub_269058(*G<u32>(r4 + 0x194) + 8, 0, r2, 0, f0, f1, 0, 0, f2, f3);
        t7 = (u32)sub_2A4CC0(*G<u32>(r4 + 0x70), t5, 0, 0, 0.0f);
        r0 = t7;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t8 = *G<u32>(r4 + 0x16c);
    *G<u32>(t8) = *G<u32>(r4 + 0x70);
    *G<u32>(r4 + 0x70) = 0;
    *G<u32>(fr + 0x14) = 0x10001;
    t10 = (u32)sub_2A7838(fr + 8, fr + 0x14);
    t11 = *G<u32>(t10);
    t12 = *G<u32>(t10 + 4);
    t13 = *G<float>(t10 + 8);
    t14 = *G<u32>(r4 + 0x160);
    t15 = *G<u32>(0x5d4c54);
    if (t15 != 0) { t16 = *G<u32>(t15 + 0xc); }
    t18 = (u32)sub_2A5628(*G<u32>(((t15 != 0) ? t16 : 0) + 0xc), t14);
    r1 = t14;
    r0 = t18;
    r8 = ((t15 != 0) ? t16 : 0);
    r7 = 2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t11;
    r6 = t12;
    f16 = t13;
    if (t18 != 0) {
        *G<u32>(fr + 4) = 1;
        *G<float>(fr + 0) = f16;
        t19 = (u32)sub_2A580C(r0, r7, r5, r6, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r0 = t19;
        r14 = 0;
    }
    t20 = (u32)sub_2A3E1C(r4, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    return t20;
}

// 0x34ee90: machine-generated draft
// not decompiled yet: sub_2999A8, sub_2A32EC, sub_2C55F4, sub_352760
GFUNC(0x34ee90, u32, sub_34EE90, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t13{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t3{}, t5{}, t6{}, t8{}, t9{};
    float t22{}, t23{}, t24{}, t25{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = *G<u8>(r0 + 0x198);
    r4 = r0;
    r8 = 0x59eac8;
    r7 = 0x4c3624;
    r5 = 0x4ce5bc;
    r0 = t1;
    if (t1 == 0) goto L_34eee4;
    t2 = *G<u32>(r4 + 0x194);
    t3 = (u32)sub_2999A8();
    t5 = (u32)sub_352760(*G<u32>(t3 + 0xc0), t2 + 8, 0, r3);
    r0 = t5;
    r6 = t2 + 8;
    r14 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    if ((t5 + 1) != 0) goto L_34ef4c;
    goto L_34ef14;
L_34eed8:
    t6 = (u32)sub_2A32EC(r0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
    return t6;
L_34eee4:
    t8 = (u32)sub_2999A8();
    t9 = *G<u32>(t8 + 0xc0);
    t10 = *G<u32>(t9);
    t11 = *G<u32>(r4 + 0x194);
    t13 = vcall(t9, 2, t11 + 8, *G<u32>(t10 + 8), r3);
    t25 = xr.s3;
    t24 = xr.s2;
    t23 = xr.s1;
    t22 = xr.s0;
    r0 = t13;
    r14 = 0;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    f0 = t22;
    f1 = t23;
    f2 = t24;
    f3 = t25;
    if (t13 == 0) goto L_34ef4c;
L_34ef14:
    t15 = (u32)sub_2C55F4(fr + 8, *G<u32>(r8), r2, r3, f0, f1, 0, 0, f2, f3);
    t16 = *G<u32>(fr + 8);
    t17 = *G<u32>(fr + 0xc);
    *G<u32>(r4 + 0x170) = t16;
    *G<u32>(r4 + 0x174) = t17;
    t18 = *G<u32>(r7 + 0x48);
    t19 = *G<u32>(r7 + 0x4c);
    *G<u32>(fr + 0x1c) = 0x34ef80;
    *G<u32>(fr + 0x10) = r5;
    *G<u32>(fr + 0x14) = t18;
    *G<u32>(fr + 0x18) = t19;
    r1 = fr + 0x10;
    r0 = r4;
    r2 = t18;
    r3 = t19;
    r14 = 0;
    goto L_34eed8;
L_34ef4c:
    t20 = *G<u32>(r7 + 0x38);
    t21 = *G<u32>(r7 + 0x3c);
    *G<u32>(fr + 0x14) = 0x34ef80;
    *G<u32>(fr + 8) = r5;
    *G<u32>(fr + 0xc) = t20;
    *G<u32>(fr + 0x10) = t21;
    r7 = r7 + 0x38;
    r2 = 0x34ef80;
    r0 = r4;
    r3 = t21;
    r6 = fr + 0xc;
    r1 = fr + 8;
    goto L_34eed8;
}

// 0x34ef84: machine-generated draft
// not decompiled yet: sub_2999A8, sub_29BCD0, sub_2A32EC, sub_2A3E24, sub_2A3E40, sub_352760
GFUNC(0x34ef84, u32, sub_34EF84, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t16{}, t17{}, t19{}, t2{}, t22{}, t23{}, t24{}, t26{}, t4{}, t5{}, t6{}, t7{}, t9{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = *G<u32>(r0 + 0x194);
    t2 = (u32)sub_2999A8();
    t4 = (u32)sub_352760(*G<u32>(t2 + 0xc0), t1 + 8, 0, r3);
    r4 = r0;
    r5 = 0x4ce5bc;
    r14 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r7 = 0x4c3624;
    r8 = 0;
    r0 = t4;
    if ((t4 + 1) != 0) {
        t5 = *G<u32>(r7 + 0x38);
        t6 = *G<u32>(r7 + 0x3c);
        *G<u32>(fr + 0x14) = 0x34f088;
        *G<u32>(fr + 8) = r5;
        *G<u32>(fr + 0xc) = t5;
        *G<u32>(fr + 0x10) = t6;
        t7 = (u32)sub_2A32EC(r4, fr + 8, 0x34f088, t6, f0, f1, 0, 0, f2, f3);
        return t7;
    }
    t9 = (u32)sub_2A3E40(fr + 8, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t10 = *G<u32>(r4 + 0x170);
    t11 = *G<u32>(fr + 8);
    t12 = *G<u32>(fr + 0xc);
    t14 = *G<u32>(r4 + 0x174);
    t15 = t12;
    t16 = ((t10 >= t11) ? 0 : 1);
    r0 = (t14 - t15) - t16;
    r1 = t11;
    r2 = t10 - t11;
    r3 = t12;
    r14 = 0;
    if (!((u64)t14 >= (u64)t15 + t16)) {
        t17 = *G<u16>(r4 + 0x192);
        r6 = r4 + 0x100;
        r1 = t17;
        if (t17 != 0) {
            t19 = (u32)sub_29BCD0(*G<u32>(r4 + 0x194) + 8, r1, 0, 0, f0, f1, 0, 0, f2, f3);
            *G<u16>(r6 + 0x92) = r8;
            r0 = t19;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<u32>(r4 + 0x194) = *G<u32>(*G<u32>(r4 + 0x194));
        t22 = *G<u32>(r7 + 0x30);
        t23 = *G<u32>(r7 + 0x34);
        *G<u32>(fr + 0x1c) = 0x34f088;
        *G<u32>(fr + 0x10) = r5;
        *G<u32>(fr + 0x14) = t22;
        *G<u32>(fr + 0x18) = t23;
        t24 = (u32)sub_2A32EC(r4, fr + 0x10, 0x34f088, t23, f0, f1, 0, 0, f2, f3);
        return t24;
    }
    t26 = (u32)sub_2A3E24(r4, 0x64, 0, r3, f0, f1, 0, 0, f2, f3);
    return t26;
}

// 0x34f08c: machine-generated draft
// not decompiled yet: sub_2A32EC
GFUNC(0x34f08c, u32, sub_34F08C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t3{}, t4{}, t5{};
    const Frame fr(24);   // 24 bytes of locals
    *G<u32>(r0 + 0x194) = *G<u32>(*G<u32>(r0 + 0x188));
    *G<u8>(r0 + 0x190) = 1;
    t3 = *G<u32>(0x4c3654);
    t4 = *G<u32>(0x4c3658);
    *G<u32>(fr + 0xc) = 0x34f0dc;
    *G<u32>(fr + 0) = 0x4ce5bc;
    *G<u32>(fr + 4) = t3;
    *G<u32>(fr + 8) = t4;
    t5 = (u32)sub_2A32EC(r0, fr + 0, fr + 4, t3, f0, f1, 0, 0, f2, f3);
    return t5;
}

// 0x34f0e4: machine-generated draft
// not decompiled yet: sub_29BCD0, sub_2A32EC, sub_2A3E24, sub_2C5810
GFUNC(0x34f0e4, u32, sub_34F0E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t2{}, t4{}, t7{}, t8{}, t9{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u8>(r0 + 0x114);
    r4 = r0;
    r0 = t1;
    if (t1 != 1) {
        r7 = 0x4c3624;
        r5 = 0x4ce5bc;
        r8 = 0;
        if (r0 == 2) goto L_34f174;
        t2 = *G<u16>(r4 + 0x192);
        r6 = r4 + 0x100;
        r1 = t2;
        if (t2 != 0) {
            t4 = (u32)sub_29BCD0(*G<u32>(r4 + 0x194) + 8, r1, 0, 0, f0, f1, 0, 0, f2, f3);
            *G<u16>(r6 + 0x92) = r8;
            r0 = t4;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<u32>(r4 + 0x194) = *G<u32>(*G<u32>(r4 + 0x194));
        t7 = *G<u32>(r7 + 0x30);
        t8 = *G<u32>(r7 + 0x34);
        *G<u32>(fr + 0xc) = 0x34f1c4;
        *G<u32>(fr + 0) = r5;
        *G<u32>(fr + 4) = t7;
        *G<u32>(fr + 8) = t8;
        t9 = (u32)sub_2A32EC(r4, fr + 0, 0x34f1c4, t8, f0, f1, 0, 0, f2, f3);
        t10 = xr.r1;
        r1 = t10;
        r7 = r7 + 0x30;
        r2 = 0;
        r6 = fr + 4;
        r0 = t9;
        r3 = 0;
        r14 = 0;
    L_34f164:
        return sub_2C5810(r4 + 0x108, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    L_34f174:
        t11 = *G<u32>(r7 + 0x58);
        t12 = *G<u32>(r7 + 0x5c);
        *G<u32>(fr + 0xc) = 0x34f1c4;
        *G<u32>(fr + 0) = r5;
        *G<u32>(fr + 4) = t11;
        *G<u32>(fr + 8) = t12;
        t13 = (u32)sub_2A32EC(r4, fr + 0, 0x34f1c4, t12, f0, f1, 0, 0, f2, f3);
        t14 = xr.r1;
        r7 = r7 + 0x58;
        r2 = 0;
        r0 = t13;
        r3 = 0;
        r6 = fr + 4;
        r1 = t14;
        r14 = 0;
        goto L_34f164;
    }
    return sub_2A3E24(r4, 0x64, 0, r3, f0, f1, 0, 0, f2, f3);
}

// 0x34f1c8: machine-generated draft
// not decompiled yet: sub_2A5628, sub_410468
GFUNC(0x34f1c8, u32, sub_34F1C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t5{}, t6{}, t7{};
    t1 = *G<u32>(0x5d4c54);
    if (t1 != 0) { t2 = *G<u32>(t1 + 0xc); }
    t3 = *G<u32>(r0 + 0x160);
    t5 = (u32)sub_2A5628(*G<u32>(((t1 != 0) ? t2 : 0) + 0xc), t3);
    r1 = t3;
    r4 = r0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t5;
    if (t5 != 0) {
        t6 = *G<u8>(0x54cc6e);
        r0 = t6;
        if (t6 == 0) {
            t7 = *G<u8>(r4 + 0x199);
            r0 = t7;
            if (t7 == 0) {
                return sub_410468(*G<u32>(r4 + 0x80));
            }
        }
    }
    return r0;
}

// 0x34f22c: machine-generated draft
// not decompiled yet: sub_2999C0, sub_2A03F4, sub_2A32EC, sub_2A5EF4, sub_301278
GFUNC(0x34f22c, u32, sub_34F22C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t3{}, t4{}, t6{}, t9{};
    float t25{}, t26{}, t27{}, t28{};
    const Frame fr(80);   // 80 bytes of locals
    *G<u8>(fr + 8) = 1;
    t1 = (u32)sub_2A5EF4(r0 + 0x74, fr + 8);
    r4 = r0;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    r6 = 0x4c3624;
    r5 = 0x4ce5bc;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r6 + 0x68);
        t3 = *G<u32>(r6 + 0x6c);
        *G<u32>(fr + 0x10) = r5;
        *G<u32>(fr + 0x14) = t2;
        *G<u32>(fr + 0x18) = t3;
        *G<u32>(fr + 0x1c) = 0x34f338;
        t4 = (u32)sub_2A32EC(r4, fr + 0x10, t3, 0x34f338, f0, f1, 0, 0, f2, f3);
        return t4;
    }
    t6 = *G<u32>(r4 + 0x70);
    t9 = vcall(t6, 4, *G<u32>(*G<u32>(t6) + 0x10), r2, r3);
    t28 = xr.s3;
    t27 = xr.s2;
    t26 = xr.s1;
    t25 = xr.s0;
    r0 = t9;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t25;
    f1 = t26;
    f2 = t27;
    f3 = t28;
    if (t9 != 0) {
        t10 = *G<u32>(r4 + 0x70);
        *G<u32>(fr + 0xc) = r4;
        *G<u32>(fr + 0) = *G<u32>(0x59eacc);
        t14 = fcallx(*G<u32>(*G<u32>(t10) + 0x50), fr + 0x10, t10, 0x3ca2b4, fr + 0xc, 0.0f, 0.0f, *G<u32>(fr + 0));
        t15 = *G<u32>(fr + 0x10);
        t16 = *G<u32>(fr + 0x14);
        t17 = *G<u32>(fr + 0x18);
        *G<u32>(fr + 0x20) = t15;
        *G<u32>(fr + 0x24) = t16;
        *G<u32>(fr + 0x28) = t17;
        t18 = (u32)sub_301278(fr + 0x20);
        r0 = t18;
        r1 = t16;
        r2 = t17;
        r3 = fr + 0x20;
        r14 = 0;
        if (t18 != 0) {
            t19 = (u32)sub_2A03F4(r4, 0, r2, r3);
            t20 = (u32)sub_2999C0(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            r0 = t20;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    t21 = *G<u32>(r6 + 0x70);
    t22 = *G<u32>(r6 + 0x74);
    *G<u32>(fr + 0x30) = r5;
    *G<u32>(fr + 0x34) = t21;
    *G<u32>(fr + 0x38) = t22;
    *G<u32>(fr + 0x3c) = 0x34f338;
    t23 = (u32)sub_2A32EC(r4, fr + 0x30, t22, 0x34f338, f0, f1, 0, 0, f2, f3);
    return t23;
}

// 0x34f344: machine-generated draft
// not decompiled yet: sub_2999A8, sub_29BCD0, sub_29D6D4, sub_2A32EC
GFUNC(0x34f344, u32, sub_34F344, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t11{}, t14{}, t15{}, t16{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t9{};
    const Frame fr(40);   // 40 bytes of locals
    t2 = (u32)sub_29D6D4(*G<u32>(r0 + 0x70), 0, 0, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(r0 + 0x70) = 0;
    t3 = (u32)sub_2999A8();
    t4 = *G<u32>(t3 + 0xc0);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = 0;
    r7 = 0x4c3624;
    r5 = 0x4ce5bc;
    r0 = t4;
    if (t4 != 0) {
        t5 = *G<u32>(r7 + 0x78);
        t6 = *G<u32>(r7 + 0x7c);
        *G<u32>(fr + 0xc) = 0x34f40c;
        *G<u32>(fr + 0) = r5;
        *G<u32>(fr + 4) = t5;
        *G<u32>(fr + 8) = t6;
        t7 = (u32)sub_2A32EC(r4, fr + 0, 0x34f40c, t6, f0, f1, 0, 0, f2, f3);
        return t7;
    }
    t9 = *G<u16>(r4 + 0x192);
    r6 = r4 + 0x100;
    r1 = t9;
    if (t9 != 0) {
        t11 = (u32)sub_29BCD0(*G<u32>(r4 + 0x194) + 8, r1, 0, 0, f0, f1, 0, 0, f2, f3);
        *G<u16>(r6 + 0x92) = r8;
        r0 = t11;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4 + 0x194) = *G<u32>(*G<u32>(r4 + 0x194));
    t14 = *G<u32>(r7 + 0x30);
    t15 = *G<u32>(r7 + 0x34);
    *G<u32>(fr + 0xc) = 0x34f40c;
    *G<u32>(fr + 0) = r5;
    *G<u32>(fr + 4) = t14;
    *G<u32>(fr + 8) = t15;
    t16 = (u32)sub_2A32EC(r4, fr + 0, 0x34f40c, t15, f0, f1, 0, 0, f2, f3);
    return t16;
}

// 0x34f410: machine-generated draft
// not decompiled yet: sub_2999A8, sub_2A213C, sub_3529D4
GFUNC(0x34f410, u32, sub_34F410, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u8>(r0 + 0x198);
    r5 = r0;
    r8 = r1;
    r0 = t1;
    if (t1 == 0) {
        t2 = (u32)sub_2999A8();
        t3 = *G<u32>(t2 + 0xc0);
        t4 = *G<u32>(r5 + 0x188);
        t5 = *G<u32>(t4);
        r0 = t4;
        r14 = 0;
        r7 = t3;
        r6 = 0;
        r4 = t5;
        if (t5 != t4) {
        L_34f448:
            t6 = (u32)sub_2A213C(r4 + 8, 0, r2, 0, f0, f1, 0, 0, f2, f3);
            r0 = t6;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t6 != 0) {
                t7 = (u32)sub_2A213C(r4 + 8, 0, r2, 0, f0, f1, 0, 0, f2, f3);
                r0 = t7;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r6 = t7;
            } else {
                t8 = *G<u32>(r4);
                t9 = *G<u32>(r5 + 0x188);
                r4 = t8;
                r0 = t9;
                if (t8 != t9) goto L_34f448;
            }
        }
        if (!((r7 == 0) || (r6 == 0))) {
            return sub_3529D4(r7, r6, r8, 0, f0, f1);
        }
    }
    return r0;
}

// 0x34f4a4: machine-generated draft
// not decompiled yet: sub_2A32EC
GFUNC(0x34f4a4, u32, sub_34F4A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t15{}, t16{}, t17{}, t18{}, t19{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(r0 + 0xa8);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t4 = (u32)sub_2A32EC(r4, *G<u32>(*G<u32>(r4 + 0xa4)) + 8, r2, r3, f0, f1, 0, 0, f2, f3);
        t5 = xr.r1;
        t6 = *G<u32>(r4 + 0xa4);
        t7 = *G<u32>(t6);
        r0 = t6;
        r1 = t5;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = t7;
        if (t7 != t6) {
            t8 = *G<u32>(r5);
            t9 = *G<u32>(r5 + 4);
            *G<u32>(t9) = t8;
            t10 = *G<u32>(r5);
            *G<u32>(t10 + 4) = *G<u32>(r5 + 4);
            *G<u32>(r4 + 0xa8) = *G<u32>(r4 + 0xa8) - 1;
            t15 = vcall(r5 + 8, 0, r5 + 8, *G<u32>(*G<u32>(r5 + 8)), t9);
            t16 = *G<u32>(r4 + 0x98);
            *G<u32>(r5) = t16;
            *G<u32>(r4 + 0x98) = r5;
            r2 = 0;
            r3 = 0;
            r1 = 0;
            r0 = t16;
            r14 = 0;
        }
        return r0;
    }
    t17 = *G<u32>(0x4c364c);
    t18 = *G<u32>(0x4c3650);
    *G<u32>(fr + 0xc) = 0x34f558;
    *G<u32>(fr + 0) = 0x4ce5bc;
    *G<u32>(fr + 4) = t17;
    *G<u32>(fr + 8) = t18;
    t19 = (u32)sub_2A32EC(r4, fr + 0, t17, t18, f0, f1, 0, 0, f2, f3);
    return t19;
}

// 0x34f560: machine-generated draft
GFUNC(0x34f560, u32, sub_34F560, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    bool cnd_34f568{};
    t1 = *G<u32>(r0 + 0x188);
    t2 = *G<u32>(t1);
    r1 = t1;
    r0 = t2;
L_34f568:
    if (r0 != r1) { t3 = *G<u32>(r0); }
    cnd_34f568 = r0 != r1;
    r0 = ((r0 != r1) ? t3 : r0);
    if (cnd_34f568) goto L_34f568;
    return r0;
}

// 0x34f578: machine-generated draft
// not decompiled yet: sub_2999A8, sub_2A32EC, sub_36E1B4
GFUNC(0x34f578, u32, sub_34F578, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = (u32)sub_2999A8();
    t2 = (u32)sub_36E1B4(t1, r0 + 0x178, 0, r3);
    t3 = *G<u32>(r0 + 0x18c);
    if (t3 != 0) { t4 = *G<u32>(r0 + 0xa8); }
    if ((t3 == 0) || (((t3 != 0) ? t4 : t3) == 0)) { *G<u32>(r0 + 0x90) = 0; }
    t5 = *G<u32>(0x4c3644);
    t6 = *G<u32>(0x4c3648);
    *G<u32>(fr + 0xc) = 0x34f5dc;
    *G<u32>(fr + 0) = 0x4ce5bc;
    *G<u32>(fr + 4) = t5;
    *G<u32>(fr + 8) = t6;
    t7 = (u32)sub_2A32EC(r0, fr + 0, t5, t6, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t7;
}

// 0x34f5e4: machine-generated draft
// not decompiled yet: sub_29A358, sub_2A03F4, sub_2A32EC, sub_2A332C, sub_2A3428, sub_2A7644, sub_2A7838, sub_2CD2FC, sub_2CD318, sub_2FF77C, sub_34A02C
GFUNC(0x34f5e4, u32, sub_34F5E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t18{}, t19{}, t20{}, t21{}, t22{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t30{}, t31{}, t32{}, t34{}, t35{}, t36{}, t37{}, t39{}, t40{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t51{}, t52{}, t53{}, t54{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t65{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t73{}, t74{}, t77{}, t78{}, t79{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t87{}, t89{}, t9{}, t90{}, t91{}, t92{}, t93{};
    float t2{}, t3{}, t4{}, t55{}, t56{}, t75{}, t76{};
    const Frame fr(120, 32);   // 88 bytes of locals, 8 stack arguments
    *G<u32>(fr + 88) = a4;
    *G<u32>(fr + 92) = a5;
    *G<u32>(fr + 96) = a6;
    *G<u32>(fr + 100) = a7;
    *G<u32>(fr + 104) = a8;
    *G<u32>(fr + 108) = a9;
    *G<u32>(fr + 112) = a10;
    *G<u32>(fr + 116) = a11;
    t1 = *G<u32>(fr + 0x5c);
    t2 = *G<float>(fr + 0x58);
    t3 = *G<float>(fr + 0x60);
    t4 = *G<float>(fr + 0x64);
    t5 = (u32)sub_2A3428(r0, fr + 0x20);
    *G<u32>(t5) = 0x4ce8fc;
    t6 = (u32)sub_34A02C(t5 + 0x60, r1 + 8, 0x34f9c8, 0, f0);
    *G<u32>(t6 + 0x10) = 0;
    t7 = (u32)sub_2CD318(t6 + 0x14);
    *G<u32>(t7 + 0xc) = r1;
    *G<u32>(t7 + 0x14) = 0;
    *G<u32>(t7 + 0x18) = 0;
    *G<float>(t7 + 0x1c) = t4;
    *G<u32>(t7 + 0x20) = 0;
    *G<u32>(t7 + 0x24) = 0;
    *G<u32>(t7 + 0x28) = 0;
    *G<u32>(t7 + 0x2c) = 0;
    *G<u32>(t7 + 0x30) = 0;
    *G<u32>(t7 + 0x34) = 0;
    t8 = (u32)sub_2FF77C(0xc, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t9 = (u32)sub_2FF77C(0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t8 + 8) = t9;
    *G<u32>(t8) = *G<u32>(t7 + 0x20);
    *G<u32>(t8 + 4) = 1;
    *G<u32>(t7 + 0x20) = t8;
    t11 = *G<u32>(t8 + 8);
    *G<u32>(t7 + 0x28) = t11;
    *G<u32>(t7 + 0x2c) = t11 + 0x18;
    *G<u32>(t7 + 0x30) = t11;
    *G<u32>(t7 + 0x28) = t11 + 0x18;
    *G<u32>(t11) = t11;
    t12 = *G<u32>(t7 + 0x30);
    *G<u32>(t12 + 4) = t12;
    *G<u32>(t7 + 0x38) = 0;
    t13 = (u32)sub_2A332C(t7 + 0x3c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t14 = (u32)sub_2A332C(t13 + 0x58, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t14 + 0x5c) = r3;
    *G<u32>(t14 + 0x58) = r2;
    *G<float>(t14 + 0x60) = t2;
    *G<float>(t14 + 0x64) = t3;
    *G<u32>(t14 + 0x68) = 0;
    *G<u32>(t14 + 0x6c) = 0;
    *G<u32>(t14 + 0x70) = 0;
    *G<u32>(t14 + 0x74) = 0;
    *G<u32>(t14 + 0x78) = 0;
    *G<u32>(t14 + 0x7c) = 0;
    *G<u32>(t14 + 0x80) = 0;
    *G<u32>(t14 + 0x84) = 0;
    t15 = (u32)sub_2FF77C(0xc, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t16 = (u32)sub_2FF77C(0xe00, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t15 + 8) = t16;
    *G<u32>(t15) = *G<u32>(t14 + 0x70);
    *G<u32>(t15 + 4) = 0x20;
    *G<u32>(t14 + 0x70) = t15;
    t18 = *G<u32>(t15 + 8);
    *G<u32>(t14 + 0x78) = t18;
    *G<u32>(t14 + 0x7c) = t18 + 0xe00;
    *G<u32>(t14 + 0x80) = t18;
    *G<u32>(t14 + 0x78) = t18 + 0x70;
    *G<u32>(t18) = t18;
    t19 = *G<u32>(t14 + 0x80);
    *G<u32>(t19 + 4) = t19;
    t20 = *G<u32>(t1 + 0x10);
    t21 = *G<u32>(t14 + 0x80);
    t22 = *G<u32>(t20);
    r6 = *G<u32>(t21);
    r8 = t14 + 0x70;
    r11 = r2;
    r1 = t18 + 0x70;
    r9 = t20;
    f16 = t2;
    f17 = t3;
    f18 = t4;
    r3 = 0;
    r14 = 0;
    r0 = t21;
    r10 = 0;
    r5 = t14 + 0x70;
    r4 = t15;
    r7 = t22;
    r2 = 0;
    if (t22 != t20) {
    L_34f774:
        t24 = *G<u32>(r5 + 4);
        if (t24 != 0) { t25 = *G<u32>(t24); }
        if (t24 != 0) { *G<u32>(r5 + 4) = ((t24 != 0) ? t25 : r1); }
        r4 = t24;
        r11 = r7 + 8;
        r1 = ((t24 != 0) ? t25 : r1);
        if (t24 == 0) {
            t26 = *G<u32>(r5 + 8);
            t27 = *G<u32>(r5 + 0xc);
            r0 = t26;
            r1 = t27;
            if (t26 == t27) {
                t28 = *G<u32>(r5);
                r0 = t28;
                r4 = ((t28 == 0) ? 0x20 : r4);
                if (t28 != 0) {
                    t29 = *G<u32>(r0 + 4);
                    t30 = (((t29 + 0x20) > ((t29 + (t29 >> 1)) + (t29 >> 3))) ? (t29 + 0x20) : ((t29 + (t29 >> 1)) + (t29 >> 3)));
                    r0 = t29 + 0x20;
                    r1 = t29 + (t29 >> 1);
                    r4 = t30;
                }
                t31 = (u32)sub_2FF77C(0xc, 0, r2, r3, f0, f1, 0, 0, f2, f3);
                t32 = (u32)sub_2FF77C(((r4 << 3) - r4) << 4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                *G<u32>(t31 + 8) = t32;
                *G<u32>(t31) = *G<u32>(r5);
                *G<u32>(t31 + 4) = r4;
                *G<u32>(r5) = t31;
                t34 = *G<u32>(t31 + 8);
                *G<u32>(r5 + 8) = t34;
                *G<u32>(r5 + 0xc) = t34 + (((r4 << 3) - r4) << 4);
                r0 = t34;
                r1 = (r4 << 3) - r4;
                r2 = t34 + (((r4 << 3) - r4) << 4);
                r3 = 0;
                r14 = 0;
                r10 = t31;
            }
            t35 = *G<u32>(r5 + 8);
            *G<u32>(r5 + 8) = t35 + 0x70;
            r4 = t35;
            r0 = t35 + 0x70;
        }
        if ((r4 + 8) != 0) { t36 = (u32)sub_29A358(r4 + 8, (((r4 + 8) != 0) ? r11 : r1), r2, r3, f0, f1, 0, 0, f2, f3); }
        *G<u32>(r4) = r6;
        t37 = *G<u32>(r6 + 4);
        *G<u32>(r4 + 4) = t37;
        *G<u32>(*G<u32>(r6 + 4)) = r4;
        *G<u32>(r6 + 4) = r4;
        t39 = *G<u32>(r5 + 0x14);
        *G<u32>(r5 + 0x14) = t39 + 1;
        t40 = *G<u32>(r7);
        r0 = t39 + 1;
        r1 = t37;
        r7 = t40;
        if (t40 != r9) goto L_34f774;
    }
    *G<u8>(r8 + 0x18) = 0;
    *G<u16>(r8 + 0x1a) = 0;
    *G<u32>(r8 + 0x1c) = *G<u32>(r8 + 0x10);
    t42 = *G<u32>(fr + 0x68);
    *G<u8>(r8 + 0x20) = t42;
    *G<u8>(r8 + 0x21) = 0;
    *G<u32>(r8 + 0x24) = 0;
    *G<u32>(r8 - 0x120) = 0x4000;
    *G<u32>(r8 - 0x11c) = 0;
    t43 = *G<u32>(r8 - 0x14);
    if (t43 != 0) { t44 = (u32)sub_2A03F4(t43, 0, 0, t42); }
    t45 = *G<u32>(r8 - 0x10);
    if (t45 != 0) { t46 = (u32)sub_2A03F4(t45, 0, 0, t42); }
    *G<u32>(fr + 0x1c) = 0x10001;
    t47 = (u32)sub_2A7838(fr + 0x10, fr + 0x1c);
    t48 = (u32)sub_2CD2FC(r8 - 0x104, t47);
    t49 = xr.r1;
    t51 = *G<u8>(*G<u32>(r8 - 0xf8) + 0x70);
    r0 = t51;
    r1 = t49;
    r2 = 0;
    r4 = r8 - 0x178;
    r3 = 0;
    r14 = 0;
    r10 = 0x4c3624;
    r8 = 0x4ce5bc;
    if (t51 != 0) {
        t52 = *G<u32>(r4 + 0x98);
        t53 = *G<u32>(r4 + 0xa4);
        if (t52 != 0) { t54 = *G<u32>(t52); }
        t55 = *G<float>(r10);
        t56 = *G<float>(r10 + 4);
        if (t52 != 0) { *G<u32>(r4 + 0x98) = ((t52 != 0) ? t54 : r1); }
        r0 = t52;
        r7 = t53;
        r9 = 0x34f9ec;
        r1 = ((t52 != 0) ? t54 : r1);
        f16 = t55;
        f17 = t56;
        if (t52 == 0) {
            t57 = *G<u32>(r4 + 0x9c);
            t58 = *G<u32>(r4 + 0xa0);
            r0 = t57;
            r1 = t58;
            if (t57 == t58) {
                t59 = *G<u32>(r4 + 0x94);
                r0 = t59;
                r5 = ((t59 == 0) ? 0x20 : r5);
                if (t59 != 0) {
                    t60 = *G<u32>(r0 + 4);
                    t61 = (((t60 + 0x20) <= ((t60 + (t60 >> 1)) + (t60 >> 3))) ? ((t60 + (t60 >> 1)) + (t60 >> 3)) : (t60 + 0x20));
                    r0 = t60;
                    r5 = t61;
                    r1 = (t60 + (t60 >> 1)) + (t60 >> 3);
                }
                t62 = (u32)sub_2FF77C(0xc, 0, r2, r3, f0, f1, 0, 0, f2, f3);
                t63 = (u32)sub_2FF77C((r5 + (r5 << 1)) << 3, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                *G<u32>(t62 + 8) = t63;
                *G<u32>(t62) = *G<u32>(r4 + 0x94);
                *G<u32>(t62 + 4) = r5;
                *G<u32>(r4 + 0x94) = t62;
                t65 = *G<u32>(t62 + 8);
                *G<u32>(r4 + 0x9c) = t65;
                *G<u32>(r4 + 0xa0) = t65 + ((r5 + (r5 << 1)) << 3);
                r0 = t65;
                r1 = t65 + ((r5 + (r5 << 1)) << 3);
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r6 = t62;
            }
            *G<u32>(r4 + 0x9c) = r0 + 0x18;
            r1 = r0 + 0x18;
        }
        r1 = r0 + 8;
        if ((r0 + 8) != 0) {
            *G<u32>(r1) = r8;
            *G<float>(r1 + 4) = f16;
            *G<float>(r1 + 8) = f17;
            *G<u32>(r1 + 0xc) = r9;
            r2 = r1 + 4;
        }
        *G<u32>(r0) = r7;
        *G<u32>(r0 + 4) = *G<u32>(r7 + 4);
        t67 = *G<u32>(r7 + 4);
        *G<u32>(t67) = r0;
        *G<u32>(r7 + 4) = r0;
        t68 = *G<u32>(r4 + 0xa8);
        *G<u32>(r4 + 0xa8) = t68 + 1;
        r1 = t67;
        r0 = t68 + 1;
    }
    t69 = *G<u32>(r4 + 0x80);
    t70 = *G<u8>(t69 + 0x71);
    r0 = t69;
    r1 = t70;
    if (t70 != 0) {
        t71 = (u32)sub_2A7644(r0 + 0x24);
        r0 = t71;
        r14 = 0;
        if (t71 == 0) {
            goto L_34f9fc;
        L_34f9fc:
            t73 = *G<u8>(*G<u32>(r4 + 0x80) + 0x70);
            r0 = t73;
            if (t73 != 0) goto L_34fae0;
        }
        t74 = *G<u32>(r4 + 0xa4);
        t75 = *G<float>(r10 + 8);
        t76 = *G<float>(r10 + 0xc);
        t77 = *G<u32>(r4 + 0x98);
        if (t77 != 0) { t78 = *G<u32>(t77); }
        if (t77 != 0) { *G<u32>(r4 + 0x98) = ((t77 != 0) ? t78 : r1); }
        r0 = t77;
        r7 = t74;
        r9 = 0x34f9ec;
        f16 = t75;
        f17 = t76;
        r1 = ((t77 != 0) ? t78 : r1);
        if (t77 == 0) {
            t79 = *G<u32>(r4 + 0x9c);
            t80 = *G<u32>(r4 + 0xa0);
            r0 = t79;
            r1 = t80;
            if (t79 == t80) {
                t81 = *G<u32>(r4 + 0x94);
                r0 = t81;
                r5 = ((t81 == 0) ? 0x20 : r5);
                if (t81 != 0) {
                    t82 = *G<u32>(r0 + 4);
                    t83 = (((t82 + 0x20) <= ((t82 + (t82 >> 1)) + (t82 >> 3))) ? ((t82 + (t82 >> 1)) + (t82 >> 3)) : (t82 + 0x20));
                    r0 = t82;
                    r5 = t83;
                    r1 = (t82 + (t82 >> 1)) + (t82 >> 3);
                }
                t84 = (u32)sub_2FF77C(0xc, 0, r2, r3, f0, f1, 0, 0, f2, f3);
                t85 = (u32)sub_2FF77C((r5 + (r5 << 1)) << 3, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                *G<u32>(t84 + 8) = t85;
                *G<u32>(t84) = *G<u32>(r4 + 0x94);
                *G<u32>(t84 + 4) = r5;
                *G<u32>(r4 + 0x94) = t84;
                t87 = *G<u32>(t84 + 8);
                *G<u32>(r4 + 0x9c) = t87;
                *G<u32>(r4 + 0xa0) = t87 + ((r5 + (r5 << 1)) << 3);
                r0 = t87;
                r1 = t87 + ((r5 + (r5 << 1)) << 3);
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r6 = t84;
            }
            *G<u32>(r4 + 0x9c) = r0 + 0x18;
            r1 = r0 + 0x18;
        }
        r1 = r0 + 8;
        if ((r0 + 8) != 0) {
            *G<u32>(r1) = r8;
            *G<float>(r1 + 4) = f16;
            *G<float>(r1 + 8) = f17;
            *G<u32>(r1 + 0xc) = r9;
            r2 = r1 + 4;
        }
        *G<u32>(r0) = r7;
        *G<u32>(r0 + 4) = *G<u32>(r7 + 4);
        t89 = *G<u32>(r7 + 4);
        *G<u32>(t89) = r0;
        *G<u32>(r7 + 4) = r0;
        t90 = *G<u32>(r4 + 0xa8);
        *G<u32>(r4 + 0xa8) = t90 + 1;
        r1 = t89;
        r0 = t90 + 1;
    }
L_34fae0:
    t91 = *G<u32>(r10 + 0x10);
    t92 = *G<u32>(r10 + 0x14);
    *G<u32>(fr + 0) = r8;
    *G<u32>(fr + 4) = t91;
    *G<u32>(fr + 8) = t92;
    *G<u32>(fr + 0xc) = 0x34f9ec;
    t93 = (u32)sub_2A32EC(r4, fr + 0, t92, 0x34f9ec, f0, f1, 0, 0, f2, f3);
    *G<u8>(r4 + 0x30) = 1;
    return r4;
}

// 0x34fb1c: machine-generated draft
// not decompiled yet: sub_305CCC, sub_34FB2C
GFUNC(0x34fb1c, u32, sub_34FB1C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_34FB2C(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return sub_305CCC(t1, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x34fb2c: machine-generated draft
// not decompiled yet: sub_2A32DC, sub_2A4BA0, sub_2A527C, sub_305CD0, sub_34A0BC
GFUNC(0x34fb2c, u32, sub_34FB2C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t22{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t46{}, t48{}, t49{}, t5{}, t50{}, t51{}, t6{}, t7{}, t8{}, t9{};
    float t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{};
    t1 = *G<u32>(r0 + 0x164);
    *G<u32>(r0) = 0x4ce8fc;
    if (t1 != 0) { t2 = (u32)sub_2A4BA0(t1, 0, r2, r3, f0, f1, 0, 0, f2, f3); }
    t3 = *G<u32>(r0 + 0x168);
    if (t3 != 0) { t4 = (u32)sub_2A4BA0(t3, 0, r2, r3, f0, f1, 0, 0, f2, f3); }
    t5 = *G<u32>(r0 + 0x188);
    if (t5 != 0) { t6 = *G<u32>(t5); }
    r4 = r0 + 0x178;
    r1 = 0x4ce8fc;
    r8 = 0;
    r5 = t5;
    r6 = ((t5 != 0) ? t6 : r6);
    r0 = ((t3 != 0) ? t4 : t3);
    if (t5 != 0) {
    L_34fb6c:
        if (r6 != r5) {
            t7 = *G<u32>(r4 + 0x10);
            r7 = t7;
            if (r6 != t7) {
                t8 = *G<u32>(r6 + 4);
                t9 = *G<u32>(r6);
                *G<u32>(t8) = t9;
                t10 = *G<u32>(r6);
                t11 = *G<u32>(r6 + 4);
                *G<u32>(t10 + 4) = t11;
                *G<u32>(r4 + 0x14) = *G<u32>(r4 + 0x14) - 1;
                t15 = vcall(r6 + 8, 0, *G<u32>(*G<u32>(r6 + 8)), t11, r3);
                t55 = xr.s3;
                t54 = xr.s2;
                t53 = xr.s1;
                t52 = xr.s0;
                t16 = *G<u32>(r4 + 4);
                *G<u32>(r6) = t16;
                *G<u32>(r4 + 4) = r6;
                r2 = 0;
                r7 = t9;
                r0 = t16;
                r1 = 0;
                r3 = 0;
                r14 = 0;
                f0 = t52;
                f1 = t53;
                f2 = t54;
                f3 = t55;
            }
            r6 = r7;
            goto L_34fb6c;
        }
        t17 = *G<u32>(r4 + 0x10);
        t18 = *G<u32>(r4 + 4);
        *G<u32>(t17) = t18;
        *G<u32>(r4 + 4) = t17;
        t19 = *G<u32>(r4);
        r0 = t19;
        r1 = t18;
        if (t19 != 0) {
        L_34fbe0:
            *G<u32>(r4) = *G<u32>(r0);
            t22 = (u32)sub_305CD0(*G<u32>(r0 + 8), 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t24 = (u32)sub_305CD0(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t25 = xr.r1;
            t26 = *G<u32>(r4);
            r5 = r0;
            r1 = t25;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r0 = t26;
            if (t26 != 0) goto L_34fbe0;
        }
        *G<u32>(r4 + 4) = r8;
        *G<u32>(r4 + 8) = r8;
        *G<u32>(r4 + 0xc) = r8;
    }
    t27 = (u32)sub_2A527C(r4 - 0x70, r1, r2, r3, f0, f1, 0, 0, f2, f3);
    t28 = (u32)sub_2A527C(t27 - 0x58, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t29 = *G<u32>(t28 - 0xc);
    r0 = t29;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t28 - 0x1c;
    r6 = t29;
    if (t29 != 0) {
        t30 = *G<u32>(r6);
        r5 = t30;
        if (t30 != r0) {
        L_34fc48:
            t31 = *G<u32>(r4 + 0x10);
            r7 = t31;
            if (r5 != t31) {
                t32 = *G<u32>(r5 + 4);
                t33 = *G<u32>(r5);
                *G<u32>(t32) = t33;
                t34 = *G<u32>(r5);
                t35 = *G<u32>(r5 + 4);
                *G<u32>(t34 + 4) = t35;
                *G<u32>(r4 + 0x14) = *G<u32>(r4 + 0x14) - 1;
                t39 = vcall(r5 + 8, 0, *G<u32>(*G<u32>(r5 + 8)), t35, r3);
                t59 = xr.s3;
                t58 = xr.s2;
                t57 = xr.s1;
                t56 = xr.s0;
                t40 = *G<u32>(r4 + 4);
                *G<u32>(r5) = t40;
                *G<u32>(r4 + 4) = r5;
                r2 = 0;
                r7 = t33;
                r0 = t40;
                r1 = 0;
                r3 = 0;
                r14 = 0;
                f0 = t56;
                f1 = t57;
                f2 = t58;
                f3 = t59;
            }
            r5 = r7;
            if (r7 != r6) goto L_34fc48;
        }
        t41 = *G<u32>(r4 + 0x10);
        t42 = *G<u32>(r4 + 4);
        *G<u32>(t41) = t42;
        *G<u32>(r4 + 4) = t41;
        t43 = *G<u32>(r4);
        r0 = t43;
        r1 = t42;
        if (t43 != 0) {
        L_34fcb8:
            *G<u32>(r4) = *G<u32>(r0);
            t46 = (u32)sub_305CD0(*G<u32>(r0 + 8), 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t48 = (u32)sub_305CD0(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t49 = xr.r1;
            t50 = *G<u32>(r4);
            r5 = r0;
            r1 = t49;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r0 = t50;
            if (t50 != 0) goto L_34fcb8;
        }
        *G<u32>(r4 + 4) = r8;
        *G<u32>(r4 + 8) = r8;
        *G<u32>(r4 + 0xc) = r8;
    }
    t51 = (u32)sub_34A0BC(r4 - 0x34, 0, 0, r3, f0, f1);
    return sub_2A32DC(t51 - 0x60);
}

// 0x34fd08: machine-generated draft
// not decompiled yet: sub_2998D0, sub_299BD4, sub_29BE2C, sub_29FBFC, sub_29FE38, sub_2A2128, sub_2A32EC, sub_2A3E1C, sub_2A4550, sub_2A4D38, sub_2A4DE8, sub_2A5628, sub_2A580C, sub_2A70BC, sub_2A7314, sub_2A7540, sub_2A7838, sub_2FF77C, sub_305CD0, sub_337634, sub_38D5E0
GFUNC(0x34fd08, u32, sub_34FD08, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t31{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t40{}, t41{}, t43{}, t44{}, t45{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t57{}, t59{}, t6{}, t60{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t71{}, t73{}, t74{}, t77{}, t78{}, t79{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t9{}, t90{}, t91{};
    float t100{}, t101{}, t102{}, t103{}, t104{}, t93{}, t94{}, t95{}, t96{}, t97{}, t98{}, t99{};
    bool cnd_34fdb4{}, cnd_34ff48{}, cnd_34ffec{}, cnd_350064{}, cnd_3500c4{}, cnd_350160{};
    const Frame fr(184);   // 184 bytes of locals
    t1 = *G<u32>(r0 + 0x1e8);
    t2 = *G<u32>(0x5d4c54);
    if (t2 != 0) { t3 = *G<u32>(t2 + 0xc); }
    t5 = (u32)sub_2A5628(*G<u32>(((t2 == 0) ? 0 : ((t2 != 0) ? t3 : t2)) + 0xc), t1);
    r4 = r0;
    r5 = 0;
    r1 = t1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r10 = t5;
    r0 = t5;
    if (t5 == 0) goto L_34fe3c;
    t6 = (u32)sub_38D5E0(fr + 0x1c, fr + 0x8c);
    t7 = *G<u8>(fr + 0x1c);
    t8 = *G<u8>(fr + 0x1d);
    t9 = *G<u8>(fr + 0x1e);
    t10 = *G<u8>(fr + 0x1f);
    if (((t10 | t9) | (t7 | t8)) != 0) { t11 = *G<u8>(r4 + 0x190); }
    t12 = ((((t10 | t9) | (t7 | t8)) != 0) ? t11 : ((t10 | t9) | (t7 | t8)));
    r1 = t9;
    r0 = t12;
    r2 = t7 | t8;
    r3 = t8;
    r14 = 0;
    if ((((t10 | t9) | (t7 | t8)) == 0) || (t12 == 0)) goto L_34fe4c;
    t13 = (u32)sub_299BD4();
    t14 = *G<u32>(t13 + 0x110);
    t15 = *G<u32>(t13 + 0x114);
    t16 = (u32)sub_2FF77C((((u32)((s32)(t15 - t14) >> 3) < 0x20) ? 0x20 : (u32)((s32)(t15 - t14) >> 3)) << 3, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t17 = *G<u32>(t13 + 0x110);
    t18 = *G<u32>(t13 + 0x114);
    r0 = t16;
    r14 = 0;
    r8 = t13 + 0x110;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r5 = t17;
    r7 = t18;
    r6 = t16;
    r9 = t16;
    if (t17 != t18) {
    L_34fdb4:
        if (r6 != 0) { t19 = (u32)sub_2A70BC(r6, ((r6 != 0) ? r5 : r1), r2, r3); }
        cnd_34fdb4 = (r5 + 8) != r7;
        r0 = ((r6 != 0) ? t19 : r6);
        r1 = ((r6 != 0) ? r5 : r1);
        r5 = r5 + 8;
        r6 = r6 + 8;
        if (cnd_34fdb4) goto L_34fdb4;
    }
    t20 = *G<u32>(r8 + 4);
    t21 = *G<u32>(r8);
    r0 = (t20 - t21) & 0xfffffff8;
    r1 = t21;
    r5 = r9;
    r8 = ((t20 - t21) & 0xfffffff8) + r9;
    if ((((t20 - t21) & 0xfffffff8) + r9) <= r9) goto L_34ff54;
L_34fdf0:
    t22 = (u32)sub_2A2128(r5, r1, r2, r3);
    r0 = t22;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t22 == 0) goto L_34ff48;
    t23 = (u32)sub_337634(fr + 0x20, r5, r2, r3, f0, f1, 0, 0, f2, f3);
    t24 = (u32)sub_2A4DE8(t23, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t25 = *G<u32>(r4 + 0x128);
    *G<u32>(fr + 0x10) = t24;
    t26 = *G<u32>(r4 + 0x11c);
    if (t26 != 0) { t27 = *G<u32>(t26); }
    if (t26 != 0) { *G<u32>(r4 + 0x11c) = ((t26 != 0) ? t27 : t24); }
    r1 = 0;
    r0 = ((t26 != 0) ? t27 : t24);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = t25;
    r6 = t26;
    if (t26 != 0) goto L_34ff10;
    goto L_34fe90;
L_34fe3c:
    t28 = (u32)sub_2A3E1C(r4, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    return t28;
L_34fe4c:
    *G<u32>(fr + 0x18) = 0x80010001;
    t29 = (u32)sub_2A7838(fr + 0xc, fr + 0x18);
    *G<u32>(fr + 4) = r5;
    *G<u32>(fr + 0) = *G<u32>(t29 + 8);
    t31 = *G<u32>(t29);
    t33 = (u32)sub_2A580C(r10, 3, t31, *G<u32>(t29 + 4), f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3);
    t34 = (u32)sub_2A3E1C(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t34;
L_34fe90:
    t35 = *G<u32>(r4 + 0x120);
    t36 = *G<u32>(r4 + 0x124);
    r0 = t35;
    r1 = t36;
    if (t35 == t36) {
        t37 = *G<u32>(r4 + 0x118);
        r0 = t37;
        r6 = ((t37 == 0) ? 0x20 : r6);
        if (t37 != 0) {
            t38 = *G<u32>(r0 + 4);
            t39 = (((t38 + 0x20) > ((t38 + (t38 >> 1)) + (t38 >> 3))) ? (t38 + 0x20) : ((t38 + (t38 >> 1)) + (t38 >> 3)));
            r0 = t38 + 0x20;
            r1 = t38 + (t38 >> 1);
            r6 = t39;
        }
        t40 = (u32)sub_2FF77C(0xc, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        t41 = (u32)sub_2FF77C((r6 + (r6 << 2)) << 3, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(t40 + 8) = t41;
        *G<u32>(t40) = *G<u32>(r4 + 0x118);
        *G<u32>(t40 + 4) = r6;
        *G<u32>(r4 + 0x118) = t40;
        t43 = *G<u32>(t40 + 8);
        *G<u32>(r4 + 0x120) = t43;
        *G<u32>(r4 + 0x124) = t43 + ((r6 + (r6 << 2)) << 3);
        r0 = t43;
        r1 = t43 + ((r6 + (r6 << 2)) << 3);
        r2 = r4 + 0x120;
        r3 = 0;
        r14 = 0;
        r11 = t40;
    }
    *G<u32>(r4 + 0x120) = r0 + 0x28;
    r6 = r0;
    r0 = r0 + 0x28;
L_34ff10:
    if ((r6 + 8) != 0) { t44 = *G<u32>(fr + 0x10); }
    if ((r6 + 8) != 0) { t45 = (u32)sub_2A4D38(r6 + 8, (((r6 + 8) != 0) ? t44 : r1)); }
    *G<u32>(r6) = r7;
    *G<u32>(r6 + 4) = *G<u32>(r7 + 4);
    *G<u32>(*G<u32>(r7 + 4)) = r6;
    *G<u32>(r7 + 4) = r6;
    *G<u32>(r4 + 0x12c) = *G<u32>(r4 + 0x12c) + 1;
    t49 = (u32)sub_2A4550(fr + 0x20, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t50 = xr.r1;
    r0 = t49;
    r1 = t50;
    r2 = 0;
    r14 = 0;
    r3 = 0;
L_34ff48:
    cnd_34ff48 = r8 > (r5 + 8);
    r5 = r5 + 8;
    if (cnd_34ff48) goto L_34fdf0;
L_34ff54:
    t51 = *G<u32>(r4 + 0x12c);
    r0 = t51;
    if (t51 != 0) {
        t52 = (u32)sub_29BE2C(r4 + 0x1a4, 1, 0, r3, f0);
        t53 = (u32)sub_2A7540(r4 + 0x130);
        r1 = 0;
        r0 = t53;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t53 == 0) goto L_35000c;
        t54 = (u32)sub_29FE38(r4 + 0x1a4, r4 + 0x130, 0, r3, f0);
        r1 = 0;
        r0 = t54;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t54 == 0) goto L_35000c;
        goto L_35003c;
    }
    *G<u32>(fr + 0x10) = 0x80010001;
    t55 = (u32)sub_2A7838(fr + 0x20, fr + 0x10);
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 0) = *G<u32>(t55 + 8);
    t57 = *G<u32>(t55);
    t59 = (u32)sub_2A580C(r10, 3, t57, *G<u32>(t55 + 4), f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3);
    t60 = (u32)sub_2A3E1C(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r0 = t60;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r9;
    if (r9 == r8) goto L_35017c;
L_34ffec:
    t63 = vcallx(r4, 0, *G<u32>(*G<u32>(r4)), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t96 = xr.s3;
    t95 = xr.s2;
    t94 = xr.s1;
    t93 = xr.s0;
    cnd_34ffec = (r4 + 8) != r8;
    r0 = t63;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t93;
    f1 = t94;
    f2 = t95;
    f3 = t96;
    r4 = r4 + 8;
    if (cnd_34ffec) goto L_34ffec;
    goto L_35017c;
L_35000c:
    r5 = 0;
L_350010:
    t64 = (u32)sub_2998D0();
    t65 = (u32)sub_2A7314(r4 + 0x130, t64);
    t66 = (u32)sub_29FE38(r4 + 0x1a4, r4 + 0x130, 0, 0, 0.0f);
    r0 = t66;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t66 == 0) goto L_350064;
L_35003c:
    t67 = *G<u8>(r4 + 0x190);
    r1 = t67;
    r2 = 0x4c3508;
    r0 = 0x4ce5bc;
    if (t67 == 3) goto L_3500e4;
    if (r1 == 1) goto L_350108;
    if (r1 == 2) goto L_350134;
    goto L_350154;
L_350064:
    cnd_350064 = (r5 + 1) < 5;
    r5 = r5 + 1;
    if (cnd_350064) goto L_350010;
    t68 = (u32)sub_29FBFC(r4 + 0x1a4, r1, r2, r3, f0, f1);
    *G<u32>(fr + 0x10) = 0x80010001;
    t69 = (u32)sub_2A7838(fr + 0x20, fr + 0x10);
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 0) = *G<u32>(t69 + 8);
    t71 = *G<u32>(t69);
    t73 = (u32)sub_2A580C(r10, 3, t71, *G<u32>(t69 + 4), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f);
    t74 = (u32)sub_2A3E1C(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r0 = t74;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r9;
    if (r9 == r8) goto L_35017c;
L_3500c4:
    t77 = vcallx(r4, 0, *G<u32>(*G<u32>(r4)), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t100 = xr.s3;
    t99 = xr.s2;
    t98 = xr.s1;
    t97 = xr.s0;
    cnd_3500c4 = (r4 + 8) != r8;
    r0 = t77;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t97;
    f1 = t98;
    f2 = t99;
    f3 = t100;
    r4 = r4 + 8;
    if (cnd_3500c4) goto L_3500c4;
    goto L_35017c;
L_3500e4:
    t78 = *G<u32>(r2 + 8);
    t79 = *G<u32>(r2 + 0xc);
    *G<u32>(fr + 0x20) = r0;
    *G<u32>(fr + 0x24) = t78;
    *G<u32>(fr + 0x28) = t79;
    *G<u32>(fr + 0x2c) = 0x35019c;
    r3 = fr + 0x28;
    r1 = fr + 0x20;
    r2 = t79;
    r12 = 0x35019c;
    r0 = r4;
    goto L_350150;
L_350108:
    t80 = *G<u32>(r2 + 8);
    t81 = *G<u32>(r2 + 0xc);
    *G<u32>(fr + 0x2c) = 0x35019c;
    *G<u32>(fr + 0x20) = r0;
    *G<u32>(fr + 0x24) = t80;
    *G<u32>(fr + 0x28) = t81;
    t82 = (u32)sub_2A32EC(r4, fr + 0x20, 0x35019c, t80, f0, f1, 0, 0, f2, f3);
    t83 = xr.r1;
    r2 = 0;
    r1 = t83;
    r3 = 0;
    r0 = t82;
    r14 = 0;
    goto L_350154;
L_350134:
    t84 = *G<u32>(r2 + 0x10);
    t85 = *G<u32>(r2 + 0x14);
    *G<u32>(fr + 0x2c) = 0x35019c;
    *G<u32>(fr + 0x20) = r0;
    *G<u32>(fr + 0x24) = t84;
    *G<u32>(fr + 0x28) = t85;
    r2 = 0x35019c;
    r1 = fr + 0x20;
    r3 = t84;
    r12 = t85;
    r0 = r4;
L_350150:
    t86 = (u32)sub_2A32EC(r0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
    t87 = xr.r1;
    r0 = t86;
    r1 = t87;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_350154:
    r4 = r9;
    if (r9 != r8) {
    L_350160:
        t90 = vcallx(r4, 0, *G<u32>(*G<u32>(r4)), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        t104 = xr.s3;
        t103 = xr.s2;
        t102 = xr.s1;
        t101 = xr.s0;
        cnd_350160 = (r4 + 8) != r8;
        r0 = t90;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t101;
        f1 = t102;
        f2 = t103;
        f3 = t104;
        r4 = r4 + 8;
        if (cnd_350160) goto L_350160;
    }
L_35017c:
    t91 = (u32)sub_305CD0(r9, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return t91;
}

// 0x3501a0: machine-generated draft
// not decompiled yet: sub_29B9D8, sub_29EFF4, sub_29FD28, sub_2A32EC, sub_2A3E24, sub_2A3E40, sub_2A5B00, sub_2A6FD8, sub_2A7314, sub_2A7540, sub_347320
GFUNC(0x3501a0, u32, sub_3501A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t10{}, t101{}, t102{}, t106{}, t107{}, t108{}, t109{}, t11{}, t110{}, t111{}, t112{}, t113{}, t114{}, t115{}, t116{}, t117{}, t118{}, t12{}, t120{}, t121{}, t122{}, t123{}, t124{}, t126{}, t127{}, t128{}, t129{}, t13{}, t131{}, t132{}, t133{}, t134{}, t136{}, t137{}, t138{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t23{}, t25{}, t26{}, t27{}, t28{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t40{}, t41{}, t42{}, t43{}, t44{}, t46{}, t47{}, t48{}, t49{}, t5{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t81{}, t82{}, t83{}, t85{}, t86{}, t9{}, t90{}, t91{}, t92{}, t93{}, t94{}, t95{}, t96{}, t97{}, t98{}, t99{};
    float t140{}, t141{}, t142{}, t143{}, t144{}, t145{}, t146{}, t147{};
    const Frame fr(88);   // 88 bytes of locals
    t1 = *G<u32>(r0 + 0x110);
    t2 = *G<u8>(t1 + 0x14);
    r4 = r0;
    r5 = 0;
    r1 = t2;
    r0 = t1;
    if (t2 != 1) {
        if (r1 == 0) goto L_35026c;
        if (r1 != 2) goto L_350250;
        t3 = *G<u32>(r0 + 0xc);
        r1 = t3;
        if (t3 == 0) goto L_350290;
        *G<u32>(r4 + 0x2c0) = *G<u32>(r4 + 0x2c0) + 1;
        r0 = r4;
        goto L_3505d8;
    }
    t5 = (u32)sub_29B9D8(r4 + 0x60, 0, 0, r3);
    r1 = 0;
    r0 = t5;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t5 == 0) {
        t6 = (u32)sub_2A3E40(fr + 0x40, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        t7 = *G<u32>(fr + 0x40);
        t8 = *G<u32>(r4 + 0x2d8);
        t9 = *G<u32>(r4 + 0x2dc);
        t10 = *G<u32>(fr + 0x44);
        t11 = t9;
        t12 = t10;
        t13 = ((t8 >= t7) ? 0 : 1);
        r0 = (t11 - t12) - t13;
        r1 = t8 - t7;
        r2 = t9;
        r3 = t7;
        r14 = 0;
        if (((u64)t11 >= (u64)t12 + t13)) goto L_350258;
        *G<u32>(*G<u32>(r4 + 0x110) + 0xc) = 0xffffffff;
        t15 = *G<u32>(r4 + 0x110);
        *G<u8>(t15 + 0x14) = 2;
        *G<u8>(t15 + 0x15) = r5;
        r0 = t15;
        r1 = 2;
    }
L_350250:
    return r0;
L_350258:
    t16 = (u32)sub_2A3E24(r4, 0xc8, 0, r3, f0, f1, 0, 0, f2, f3);
    return t16;
L_35026c:
    *G<u32>(fr + 0x40) = r0;
    *G<u32>(fr + 0x44) = 1;
    t17 = (u32)sub_29FD28(r4 + 0x1a4, r4 + 0x194, 0x10, r4 + 0x170, f0, f1, *G<u32>(fr + 64), *G<u32>(fr + 68));
    return t17;
L_350290:
    *G<u8>(r0 + 0x14) = r5;
    *G<u32>(r4 + 0x2c0) = r5;
    t18 = (u32)sub_347320(r4 + 0x194);
    t19 = *G<u32>(r4 + 0x194);
    t20 = *G<u32>(r4 + 0x2c8);
    r0 = t19;
    r1 = t20;
    r14 = 0;
    r5 = r4 + 0x194;
    if (t19 == t20) {
        t21 = (u32)sub_2A5B00(fr + 0);
        t23 = (u32)sub_29EFF4(fr + 0, *G<u32>(r5 + 8));
        t25 = (u32)sub_2A7314(fr + 0, (u32)(u16)*G<u32>(r5 + 4));
        t26 = *G<u32>(r5);
        r0 = t26;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        r6 = 0x4ce5bc;
        r8 = 0x5b1ba0;
        r7 = 0x4c3508;
        r5 = r4 + 0x300;
        switch (t26) {
            case 0: goto L_3505b8;
            case 1: goto L_350330;
            case 2: goto L_350418;
            case 3: goto L_350450;
            case 4: goto L_350488;
            case 5: goto L_350534;
        }
        goto L_3505b8;
    L_350330:
        t27 = (u32)sub_2A3E40(fr + 0x20, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        t28 = *G<u32>(fr + 0x20);
        *G<u32>(r4 + 0x2c4) = t28 - *G<u32>(r4 + 0x2e0);
        t30 = (u32)sub_2A6FD8(r4 + 0x150, fr + 0);
        t31 = (u32)sub_2A7540(r4 + 0x150);
        t32 = (u32)sub_2A7540(r4 + 0x130);
        if (t31 == t32) { *G<u8>(r4 + 0x318) = ((t31 == t32) ? 1 : t32); }
        t33 = *G<u8>(r5 + 0x19);
        r0 = fr + 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r9 = t31;
        if (t33 != 0) {
            t34 = (u32)sub_2A7540(r0);
            *G<u16>(r5 + 0x1a) = t34;
            r0 = t34;
            r14 = 0;
        } else {
            t35 = (u32)sub_2A7540(r0);
            *G<u16>(r5 + 0x1e) = t35;
            r0 = t35;
            r14 = 0;
        }
        t36 = *G<u32>(r4 + 0x158);
        t37 = *G<u32>(r4 + 0x138);
        r2 = t36;
        r3 = t37;
        r0 = r4 + 0x154;
        r1 = r4 + 0x134;
        if (t36 == t37) {
            t38 = *G<u16>(r0 + 2);
            t39 = *G<u16>(r1 + 2);
            r0 = t38;
            r1 = t39;
            if (t38 == t39) {
                t40 = *G<u32>(r8 + 8);
                *G<u32>(r4 + 0x2cc) = t40;
                *G<u32>(r4 + 0x2d0) = t40;
                t41 = *G<u32>(r7 + 0x18);
                t42 = *G<u32>(r7 + 0x1c);
                *G<u32>(fr + 0x34) = 0x3505d4;
                *G<u32>(fr + 0x28) = r6;
                *G<u32>(fr + 0x2c) = t41;
                *G<u32>(fr + 0x30) = t42;
                r0 = r4;
                r1 = fr + 0x28;
                r2 = t41;
                r3 = t42;
                goto L_350500;
            }
        }
        t43 = *G<u32>(r7 + 0x30);
        t44 = *G<u32>(r7 + 0x34);
        *G<u32>(fr + 0x28) = r6;
        *G<u32>(fr + 0x2c) = t43;
        *G<u32>(fr + 0x30) = t44;
        *G<u32>(fr + 0x34) = 0x3505d4;
        r7 = r7 + 0x30;
        r5 = fr + 0x2c;
        r0 = t43;
        r2 = t44;
        r3 = 0x3505d4;
        r1 = fr + 0x28;
        goto L_3504fc;
    L_350418:
        *G<u32>(r4 + 0x2d0) = *G<u32>(r8 + 8);
        t46 = *G<u32>(r7 + 0x38);
        t47 = *G<u32>(r7 + 0x3c);
        *G<u32>(fr + 0x20) = r6;
        *G<u32>(fr + 0x24) = t46;
        *G<u32>(fr + 0x28) = t47;
        *G<u32>(fr + 0x2c) = 0x3505d4;
        t48 = (u32)sub_2A32EC(r4, fr + 0x20, t47, 0x3505d4, f0, f1, 0, 0, f2, f3);
        t49 = xr.r1;
        r0 = t48;
        r7 = r7 + 0x38;
        r5 = fr + 0x24;
        r2 = 0;
        r3 = 0;
        r1 = t49;
        r14 = 0;
        goto L_3505b8;
    L_350450:
        *G<u32>(r4 + 0x2d0) = *G<u32>(r8 + 0xc);
        t51 = *G<u32>(r7 + 0x38);
        t52 = *G<u32>(r7 + 0x3c);
        *G<u32>(fr + 0x20) = r6;
        *G<u32>(fr + 0x24) = t51;
        *G<u32>(fr + 0x28) = t52;
        *G<u32>(fr + 0x2c) = 0x3505d4;
        t53 = (u32)sub_2A32EC(r4, fr + 0x20, t52, 0x3505d4, f0, f1, 0, 0, f2, f3);
        t54 = xr.r1;
        r0 = t53;
        r7 = r7 + 0x38;
        r5 = fr + 0x24;
        r2 = 0;
        r3 = 0;
        r1 = t54;
        r14 = 0;
        goto L_3505b8;
    L_350488:
        t55 = (u32)sub_2A7540(fr + 0);
        t56 = (u32)sub_2A7540(r4 + 0x150);
        r0 = t56;
        r14 = 0;
        r9 = t55;
        if (t55 != t56) goto L_350508;
        t57 = *G<u8>(r5 + 0x19);
        r0 = fr + 0;
        if (t57 != 0) {
            t58 = (u32)sub_2A7540(r0);
            *G<u16>(r5 + 0x1c) = t58;
            r0 = t58;
            r14 = 0;
        } else {
            t59 = (u32)sub_2A7540(r0);
            *G<u16>(r5 + 0x20) = t59;
            r0 = t59;
            r14 = 0;
        }
        *G<u32>(r4 + 0x2cc) = *G<u32>(r8 + 8);
        t61 = *G<u32>(r7 + 0x18);
        t62 = *G<u32>(r7 + 0x1c);
        *G<u32>(fr + 0x2c) = 0x3505d4;
        *G<u32>(fr + 0x20) = r6;
        *G<u32>(fr + 0x24) = t61;
        *G<u32>(fr + 0x28) = t62;
        r0 = t61;
        r7 = r7 + 0x18;
        r2 = 0x3505d4;
        r3 = t62;
        r5 = fr + 0x24;
        r1 = fr + 0x20;
    L_3504fc:
        r0 = r4;
    L_350500:
        t63 = (u32)sub_2A32EC(r0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
        t64 = xr.r1;
        r0 = t63;
        r1 = t64;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_3505b8;
    L_350508:
        t65 = (u32)sub_2A6FD8(r4 + 0x150, fr + 0);
        t66 = *G<u32>(r7 + 0x40);
        t67 = *G<u32>(r7 + 0x44);
        *G<u32>(fr + 0x2c) = 0x3505d4;
        *G<u32>(fr + 0x20) = r6;
        *G<u32>(fr + 0x24) = t66;
        *G<u32>(fr + 0x28) = t67;
        r1 = fr + 0x20;
        r0 = r4;
        r2 = t66;
        r14 = 0;
        r3 = t67;
        goto L_350500;
    L_350534:
        t68 = *G<u8>(r5 + 0x19);
        r0 = fr + 0;
        if (t68 != 0) {
            t69 = (u32)sub_2A7540(r0);
            *G<u16>(r5 + 0x1c) = t69;
            r0 = t69;
            r14 = 0;
        } else {
            t70 = (u32)sub_2A7540(r0);
            *G<u16>(r5 + 0x20) = t70;
            r0 = t70;
            r14 = 0;
        }
        t71 = (u32)sub_2A7540(fr + 0);
        t72 = (u32)sub_2A7540(r4 + 0x150);
        if (t71 == t72) { t73 = *G<u32>(r8 + 0xc); }
        if (t71 != t72) { t74 = *G<u32>(r8 + 0x10); }
        *G<u32>(r4 + 0x2cc) = ((t71 != t72) ? t74 : ((t71 == t72) ? t73 : t72));
        t75 = (u32)sub_2A6FD8(r4 + 0x150, fr + 0);
        t76 = *G<u32>(r7 + 0x18);
        t77 = *G<u32>(r7 + 0x1c);
        *G<u32>(fr + 0x2c) = 0x3505d4;
        *G<u32>(fr + 0x20) = r6;
        *G<u32>(fr + 0x24) = t76;
        *G<u32>(fr + 0x28) = t77;
        t78 = (u32)sub_2A32EC(r4, fr + 0x20, 0x3505d4, t77, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t79 = xr.r1;
        r0 = t78;
        r14 = 0;
        r5 = fr + 0x24;
        r1 = t79;
        r2 = 0;
        r7 = r7 + 0x18;
        r3 = 0;
    L_3505b8:
        r0 = fr + 0;
    }
    return r0;
L_3505d8:
    t80 = *G<u32>(r0 + 0x2c8);
    r4 = r0;
    r10 = 0;
    r9 = 0x4c3508;
    r7 = 0x4ce5bc;
    r0 = t80;
    switch (t80) {
        case 0: goto L_350768;
        case 1: goto L_350618;
        case 2: goto L_350710;
        case 3: goto L_350770;
        case 4: goto L_3507dc;
        case 5: goto L_350810;
    }
    goto L_350768;
L_350618:
    t81 = *G<u32>(r4 + 0x128);
    t82 = *G<u32>(t81);
    r0 = t81;
    r5 = t82;
    if (t82 != t81) {
        t83 = *G<u32>(r5);
        *G<u32>(*G<u32>(r5 + 4)) = t83;
        t85 = *G<u32>(r5);
        t86 = *G<u32>(r5 + 4);
        *G<u32>(t85 + 4) = t86;
        *G<u32>(r4 + 0x12c) = *G<u32>(r4 + 0x12c) - 1;
        t90 = vcallx(r5 + 8, 0, *G<u32>(*G<u32>(r5 + 8)), t86, r3, f0, f1, *G<u32>(fr + 40), *G<u32>(fr + 44), f2, f3, *G<u32>(fr + 48), *G<u32>(fr + 52));
        t143 = xr.s3;
        t142 = xr.s2;
        t141 = xr.s1;
        t140 = xr.s0;
        t91 = *G<u32>(r4 + 0x11c);
        *G<u32>(r5) = t91;
        *G<u32>(r4 + 0x11c) = r5;
        r1 = 0;
        r2 = 0;
        r0 = t91;
        r3 = 0;
        r14 = 0;
        f0 = t140;
        f1 = t141;
        f2 = t142;
        f3 = t143;
    }
    t92 = *G<u32>(r4 + 0x128);
    t93 = *G<u32>(t92);
    r0 = t92;
    r5 = t93;
    if (t93 != t92) {
    L_350670:
        t94 = (u32)sub_2A7540(r5 + 8);
        t95 = (u32)sub_2A7540(r4 + 0x2e8);
        r0 = t95;
        r14 = 0;
        r6 = t94;
        if (t94 != t95) {
            t96 = *G<u32>(r4 + 0x128);
            t97 = *G<u32>(r5);
            t98 = *G<u32>(t96);
            r0 = t96;
            r5 = t97;
            r6 = r4 + 0x118;
            r8 = t98;
            if (t98 != t96) {
                t99 = *G<u32>(r8);
                *G<u32>(*G<u32>(r8 + 4)) = t99;
                t101 = *G<u32>(r8);
                t102 = *G<u32>(r8 + 4);
                *G<u32>(t101 + 4) = t102;
                *G<u32>(r6 + 0x14) = *G<u32>(r6 + 0x14) - 1;
                t106 = vcallx(r8 + 8, 0, *G<u32>(*G<u32>(r8 + 8)), t102, r3, 0.0f, 0.0f, *G<u32>(fr + 40), *G<u32>(fr + 44), 0.0f, 0.0f, *G<u32>(fr + 48), *G<u32>(fr + 52));
                t147 = xr.s3;
                t146 = xr.s2;
                t145 = xr.s1;
                t144 = xr.s0;
                t107 = *G<u32>(r6 + 4);
                *G<u32>(r8) = t107;
                *G<u32>(r6 + 4) = r8;
                r1 = 0;
                r2 = 0;
                r0 = t107;
                r3 = 0;
                r14 = 0;
                f0 = t144;
                f1 = t145;
                f2 = t146;
                f3 = t147;
            }
            t108 = *G<u32>(r4 + 0x128);
            r0 = t108;
            if (r5 != t108) goto L_350670;
        }
    }
    *G<u32>(r4 + 0x2c0) = r10;
    t109 = *G<u32>(r9 + 0x10);
    t110 = *G<u32>(r9 + 0x14);
    *G<u32>(fr + 0x34) = 0x350878;
    *G<u32>(fr + 0x28) = r7;
    *G<u32>(fr + 0x2c) = t109;
    *G<u32>(fr + 0x30) = t110;
    r2 = t109;
    r3 = t110;
    r0 = r4;
    r1 = fr + 0x28;
    goto L_35083c;
L_350710:
    t111 = *G<u32>(r4 + 0x2c0);
    r0 = t111;
    if (t111 >= 3) {
        *G<u32>(r4 + 0x2c0) = r10;
        t112 = *G<u32>(r9 + 0x48);
        t113 = *G<u32>(r9 + 0x4c);
        *G<u32>(fr + 0x34) = 0x350878;
        *G<u32>(fr + 0x28) = r7;
        *G<u32>(fr + 0x2c) = t112;
        *G<u32>(fr + 0x30) = t113;
        r9 = r9 + 0x48;
        r0 = r4;
        r3 = t113;
        r2 = 0x350878;
        r5 = fr + 0x2c;
        r1 = fr + 0x28;
        goto L_35083c;
    }
    t114 = *G<u32>(r9 + 0x30);
    t115 = *G<u32>(r9 + 0x34);
    *G<u32>(fr + 0x34) = 0x350878;
    *G<u32>(fr + 0x28) = r7;
    *G<u32>(fr + 0x2c) = t114;
    *G<u32>(fr + 0x30) = t115;
    t116 = (u32)sub_2A32EC(r4, fr + 0x28, t114, t115, f0, f1, 0, 0, f2, f3);
    t117 = xr.r1;
    r2 = 0;
    r3 = 0;
    r0 = t116;
    r1 = t117;
    r14 = 0;
L_350768:
    return r0;
L_350770:
    t118 = *G<u32>(r4 + 0x2c0);
    r0 = t118;
    if (t118 >= 3) {
        *G<u32>(r4 + 0x2d0) = *G<u32>(0x5b1bb0);
        *G<u32>(r4 + 0x2c0) = r10;
        t120 = *G<u32>(r9 + 0x38);
        t121 = *G<u32>(r9 + 0x3c);
        *G<u32>(fr + 0x34) = 0x350878;
        *G<u32>(fr + 0x28) = r7;
        *G<u32>(fr + 0x2c) = t120;
        *G<u32>(fr + 0x30) = t121;
        r0 = r4;
        r9 = r9 + 0x38;
        r2 = 0x350878;
        r5 = fr + 0x2c;
        r1 = fr + 0x28;
        r3 = t121;
        goto L_35083c;
    }
    t122 = *G<u32>(r9 + 0x48);
    t123 = *G<u32>(r9 + 0x4c);
    *G<u32>(fr + 0x34) = 0x350878;
    *G<u32>(fr + 0x28) = r7;
    *G<u32>(fr + 0x2c) = t122;
    *G<u32>(fr + 0x30) = t123;
    t124 = (u32)sub_2A32EC(r4, fr + 0x28, t122, t123, f0, f1, 0, 0, f2, f3);
    return t124;
L_3507dc:
    t126 = *G<u32>(r4 + 0x2c0);
    r0 = t126;
    if (t126 >= 3) goto L_35081c;
    t127 = *G<u32>(r9 + 0x38);
    t128 = *G<u32>(r9 + 0x3c);
    *G<u32>(fr + 0x34) = 0x350878;
    *G<u32>(fr + 0x28) = r7;
    *G<u32>(fr + 0x2c) = t127;
    *G<u32>(fr + 0x30) = t128;
    t129 = (u32)sub_2A32EC(r4, fr + 0x28, t127, t128, f0, f1, 0, 0, f2, f3);
    return t129;
L_350810:
    t131 = *G<u32>(r4 + 0x2c0);
    r0 = t131;
    if (t131 < 3) goto L_350848;
L_35081c:
    *G<u32>(r4 + 0x2c0) = r10;
    t132 = *G<u32>(r9 + 0x18);
    t133 = *G<u32>(r9 + 0x1c);
    *G<u32>(fr + 0x34) = 0x350878;
    *G<u32>(fr + 0x28) = r7;
    *G<u32>(fr + 0x2c) = t132;
    *G<u32>(fr + 0x30) = t133;
    r2 = t132;
    r3 = t133;
    r0 = r4;
    r1 = fr + 0x28;
L_35083c:
    t134 = (u32)sub_2A32EC(r0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
    return t134;
L_350848:
    t136 = *G<u32>(r9 + 0x40);
    t137 = *G<u32>(r9 + 0x44);
    *G<u32>(fr + 0x34) = 0x350878;
    *G<u32>(fr + 0x28) = r7;
    *G<u32>(fr + 0x2c) = t136;
    *G<u32>(fr + 0x30) = t137;
    t138 = (u32)sub_2A32EC(r4, fr + 0x28, t136, t137, f0, f1, 0, 0, f2, f3);
    return t138;
}

// 0x350880: machine-generated draft
// not decompiled yet: sub_2998B8
GFUNC(0x350880, u32, sub_350880, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_2998B8(r0);
    *G<u32>(t1 + 0x10) = 0;
    return t1;
}

// 0x350894: machine-generated draft
// not decompiled yet: sub_299828, sub_299888, sub_299BD4, sub_29A358, sub_29BCD0, sub_29F000, sub_2A32EC, sub_2A4730, sub_2A7520, sub_2FF77C, sub_305CD0
GFUNC(0x350894, u32, sub_350894, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t3{}, t30{}, t31{}, t32{}, t36{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t57{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t7{}, t8{}, t9{};
    float t66{}, t67{}, t68{}, t69{}, t70{}, t71{}, t72{}, t73{};
    const Frame fr(144);   // 144 bytes of locals
    t1 = *G<u32>(r0 + 0x36c);
    t3 = (u32)sub_299888(fr + 0x40, *G<u32>(r0 + 0x370), (u32)(u16)t1);
    t4 = (u32)sub_2A4730(r0 + 0x258, fr + 0x40, 0, 0, f0, f1, 0, 0, f2, f3);
    t5 = (u32)sub_299BD4();
    t6 = (u32)sub_299828(fr + 0x18, t5, 0, 0);
    t7 = *G<u32>(fr + 0x34);
    t8 = (u32)sub_29F000(fr + 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t9 = (u32)sub_2A7520(r0 + 0x258, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t10 = (u32)sub_29BCD0(r0 + 0x258, (((u32)(u16)(t9 + t7) >= 0xffff) ? 0xffff : (u32)(u16)(t9 + t7)), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t11 = *G<u8>(r0 + 0x3a4);
    r6 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t7;
    r8 = 0;
    r0 = t11;
    if (t11 != 0) {
        *G<u32>(fr + 0) = r8;
        *G<u32>(fr + 4) = r8;
        *G<u32>(fr + 8) = r8;
        *G<u32>(fr + 0xc) = r8;
        *G<u32>(fr + 0x10) = r8;
        *G<u32>(fr + 0x14) = r8;
        t12 = (u32)sub_2FF77C(0xc, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        t13 = (u32)sub_2FF77C(0x70, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(t12 + 8) = t13;
        *G<u32>(t12) = *G<u32>(fr + 0);
        *G<u32>(t12 + 4) = 1;
        *G<u32>(fr + 0) = t12;
        t15 = *G<u32>(t12 + 8);
        *G<u32>(fr + 8) = t15;
        t16 = *G<u32>(fr + 8);
        *G<u32>(fr + 0xc) = t15 + 0x70;
        *G<u32>(fr + 8) = t15 + 0x70;
        *G<u32>(fr + 0x10) = t16;
        *G<u32>(t16) = t16;
        t17 = *G<u32>(fr + 0x10);
        *G<u32>(t17 + 4) = t17;
        t18 = *G<u32>(fr + 4);
        t19 = *G<u32>(fr + 0x10);
        r5 = 1;
        r0 = t18;
        r1 = t16;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t12;
        r9 = r6 + 0x1f0;
        r7 = t19;
        if (t18 != 0) {
            t20 = *G<u32>(r0);
            t21 = *G<u32>(fr + 4);
            *G<u32>(fr + 4) = t20;
            r0 = t20;
            r4 = t21;
        } else {
            t22 = *G<u32>(fr + 8);
            t23 = *G<u32>(fr + 0xc);
            r0 = t22;
            r1 = t23;
            if (t22 == t23) {
                t24 = *G<u32>(fr + 0);
                r0 = t24;
                r4 = ((t24 == 0) ? 0x20 : r4);
                if (t24 != 0) {
                    t25 = *G<u32>(r0 + 4);
                    t26 = (((t25 + 0x20) <= ((t25 + (t25 >> 1)) + (t25 >> 3))) ? ((t25 + (t25 >> 1)) + (t25 >> 3)) : (t25 + 0x20));
                    r0 = t25;
                    r4 = t26;
                    r1 = (t25 + (t25 >> 1)) + (t25 >> 3);
                }
                t27 = (u32)sub_2FF77C(0xc, 0, r2, r3, f0, f1, 0, 0, f2, f3);
                t28 = (u32)sub_2FF77C(((r4 << 3) - r4) << 4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                *G<u32>(t27 + 8) = t28;
                *G<u32>(t27) = *G<u32>(fr + 0);
                *G<u32>(t27 + 4) = r4;
                *G<u32>(fr + 0) = t27;
                t30 = *G<u32>(t27 + 8);
                *G<u32>(fr + 8) = t30;
                *G<u32>(fr + 0xc) = t30 + (((r4 << 3) - r4) << 4);
                r0 = t30 + (((r4 << 3) - r4) << 4);
                r1 = (r4 << 3) - r4;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r5 = t27;
            }
            t31 = *G<u32>(fr + 8);
            *G<u32>(fr + 8) = t31 + 0x70;
            r0 = t31 + 0x70;
            r4 = t31;
        }
        if ((r4 + 8) != 0) { t32 = (u32)sub_29A358(r4 + 8, (((r4 + 8) != 0) ? r9 : r1), r2, r3, f0, f1, 0, 0, f2, f3); }
        *G<u32>(r4) = r7;
        *G<u32>(r4 + 4) = *G<u32>(r7 + 4);
        *G<u32>(*G<u32>(r7 + 4)) = r4;
        *G<u32>(r7 + 4) = r4;
        *G<u32>(fr + 0x14) = *G<u32>(fr + 0x14) + 1;
        t36 = *G<u32>(r6 + 0x1ec);
        t39 = vcallx(t36, 3, fr + 0, r6 + 0x258, *G<u32>(*G<u32>(t36) + 0xc), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20));
        t69 = xr.s3;
        t68 = xr.s2;
        t67 = xr.s1;
        t66 = xr.s0;
        t40 = *G<u32>(fr + 0x10);
        r0 = t40;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t66;
        f1 = t67;
        f2 = t68;
        f3 = t69;
        if (t40 != 0) {
            t41 = *G<u32>(r0);
            r4 = t41;
            r5 = r0;
            if (t41 != r0) {
            L_350a88:
                t42 = *G<u32>(fr + 0x10);
                r7 = t42;
                if (r4 != t42) {
                    t43 = *G<u32>(r4 + 4);
                    t44 = *G<u32>(r4);
                    *G<u32>(t43) = t44;
                    t45 = *G<u32>(r4);
                    *G<u32>(t45 + 4) = *G<u32>(r4 + 4);
                    *G<u32>(fr + 0x14) = *G<u32>(fr + 0x14) - 1;
                    t50 = vcallx(r4 + 8, 0, r4 + 8, *G<u32>(*G<u32>(r4 + 8)), t43, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20));
                    t73 = xr.s3;
                    t72 = xr.s2;
                    t71 = xr.s1;
                    t70 = xr.s0;
                    t51 = *G<u32>(fr + 4);
                    *G<u32>(r4) = t51;
                    *G<u32>(fr + 4) = r4;
                    r3 = 0;
                    r7 = t44;
                    r1 = 0;
                    r0 = t51;
                    r2 = 0;
                    r14 = 0;
                    f0 = t70;
                    f1 = t71;
                    f2 = t72;
                    f3 = t73;
                }
                r4 = r7;
                if (r7 != r5) goto L_350a88;
            }
            t52 = *G<u32>(fr + 0x10);
            t53 = *G<u32>(fr + 4);
            *G<u32>(t52) = t53;
            *G<u32>(fr + 4) = t52;
            t54 = *G<u32>(fr + 0);
            r0 = t54;
            r1 = t53;
            if (t54 != 0) {
            L_350afc:
                *G<u32>(fr + 0) = *G<u32>(r0);
                t57 = (u32)sub_305CD0(*G<u32>(r0 + 8), 0, r2, r3, f0, f1, 0, 0, f2, f3);
                t59 = (u32)sub_305CD0(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                t60 = xr.r1;
                t61 = *G<u32>(fr + 0);
                r4 = r0;
                r1 = t60;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r0 = t61;
                if (t61 != 0) goto L_350afc;
            }
            *G<u32>(fr + 4) = r8;
            *G<u32>(fr + 8) = r8;
            *G<u32>(fr + 0xc) = r8;
        }
    }
    t62 = *G<u32>(0x4c3520);
    t63 = *G<u32>(0x4c3524);
    *G<u32>(fr + 0x60) = 0x4ce5bc;
    *G<u32>(fr + 0x64) = t62;
    *G<u32>(fr + 0x68) = t63;
    *G<u32>(fr + 0x6c) = 0x350b80;
    t64 = (u32)sub_2A32EC(r6, fr + 0x60, 0x350b80, t62, f0, f1, 0, 0, f2, f3);
    return fr + 0x40;
}

// 0x350b88: machine-generated draft
// not decompiled yet: sub_299BD4, sub_29EFF4, sub_29F1A8, sub_2A7314, sub_2A7438, sub_2A74F4, sub_2A7540, sub_33C598, sub_34023C
GFUNC(0x350b88, u32, sub_350B88, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t3{}, t4{}, t5{}, t6{}, t7{}, t9{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = *G<u32>(r0 + 0x36c);
    if (t1 != 0) { t2 = *G<u32>(r0 + 0x394); }
    t3 = (((t1 == 0) || (((t1 != 0) ? t2 : t1) == 0)) ? 0 : ((t1 != 0) ? t2 : t1));
    r4 = r0;
    r0 = t3;
    if (!((t1 == 0) || (((t1 != 0) ? t2 : t1) == 0))) {
        t4 = (u32)sub_29F1A8(fr + 0, r4 + 0x130);
        t5 = (u32)sub_33C598(r4 + 0x344, fr + 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t6 = (u32)sub_2A74F4(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t7 = (u32)sub_2A7540(r4 + 0x130);
        *G<u16>(r4 + 0x350) = t7;
        t9 = (u32)sub_29EFF4(r4 + 0x150, *G<u32>(r4 + 0x398));
        t11 = (u32)sub_2A7314(r4 + 0x150, (u32)(u16)*G<u32>(r4 + 0x394));
        t12 = (u32)sub_29F1A8(fr + 0, r4 + 0x150);
        t13 = (u32)sub_2A7438(r4 + 0x344, fr + 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t14 = (u32)sub_2A74F4(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t15 = (u32)sub_2A7540(r4 + 0x150);
        *G<u16>(r4 + 0x35c) = t15;
        t16 = *G<u32>(r4 + 0x380);
        r1 = t15;
        r0 = t16;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t16 == 0) goto L_350c70;
        *G<u8>(r4 + 0x35f) = 1;
        r1 = 1;
        r0 = r4 + 0x344;
    L_350c48:
        t17 = *G<u32>(r4 + 0x36c);
        t18 = *G<u32>(r4 + 0x394);
        r0 = t17;
        r1 = t18;
        if (t17 != t18) goto L_350c88;
        *G<u8>(r4 + 0x35e) = 1;
        r1 = 1;
        r0 = r4 + 0x344;
        goto L_350cf0;
    L_350c70:
        *G<u8>(r4 + 0x35f) = 2;
        r1 = 2;
        r0 = r4 + 0x344;
        goto L_350c48;
    L_350c88:
        *G<u8>(r4 + 0x35e) = 2;
        t19 = *G<u32>(r4 + 0x394);
        t20 = *G<u32>(r4 + 0x36c);
        r1 = t20;
        r0 = t19;
        if (t20 <= t19) {
            *G<u32>(r4 + 0x360) = r0 - r1;
            r1 = r0 - r1;
            r0 = r4 + 0x344;
        } else {
            *G<u32>(r4 + 0x360) = r1 - r0;
            r1 = r1 - r0;
            r0 = r4 + 0x344;
        }
        t21 = (u32)sub_2A7540(r4 + 0x130);
        t22 = *G<u32>(r4 + 0x394);
        r0 = t21;
        r14 = 0;
        r1 = t22;
        if (t21 == t22) {
            *G<u8>(r4 + 0x364) = 1;
            *G<u32>(r4 + 0x360) = 1;
            r0 = r4 + 0x344;
            r1 = 1;
        }
    L_350cf0:
        t23 = (u32)sub_299BD4();
        t24 = (u32)sub_34023C(t23, r4 + 0x344, r2, r3, f0, f1, 0, 0, f2, f3);
        r0 = 1;
        r14 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
    }
    return r0;
}

// 0x350d10: machine-generated draft
GFUNC(0x350d10, u32, sub_350D10, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x190) = 1;
    return r0;
}

// 0x350d1c: machine-generated draft
// not decompiled yet: sub_299828, sub_299BD4, sub_29F000, sub_29FBFC, sub_2A32EC, sub_2A3E1C, sub_2A5628, sub_2A580C, sub_2A7314, sub_2A7320, sub_2A741C, sub_2A7540, sub_2A7838, sub_34023C, sub_350B88
GFUNC(0x350d1c, u32, sub_350D1C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t29{}, t3{}, t31{}, t32{}, t34{}, t35{}, t37{}, t38{}, t40{}, t41{}, t43{}, t44{}, t46{}, t47{}, t49{}, t5{}, t50{}, t52{}, t53{}, t54{}, t55{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t63{}, t65{}, t66{}, t68{}, t7{}, t70{}, t8{}, t9{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = *G<u32>(r0 + 0x1e8);
    t2 = *G<u32>(0x5d4c54);
    if (t2 != 0) { t3 = *G<u32>(t2 + 0xc); }
    t5 = (u32)sub_2A5628(*G<u32>(((t2 == 0) ? 0 : ((t2 != 0) ? t3 : t2)) + 0xc), t1);
    r4 = r0;
    r8 = 0;
    r1 = t1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t5;
    r0 = t5;
    if (t5 != 0) {
        t6 = (u32)sub_29FBFC(r4 + 0x1a4, r1, r2, r3, f0, f1);
        t7 = *G<u8>(r4 + 0x190);
        r0 = t7;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = 1;
        if (t7 != 1) {
            r1 = r4 + 0x300;
            if (r0 == 2) goto L_350d9c;
            if (r0 == 3) goto L_350f38;
            goto L_350fe0;
        }
        t8 = (u32)sub_350B88(r4);
        r0 = t8;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t8 == 0) goto L_350fe0;
        goto L_350fa0;
    L_350d9c:
        t9 = *G<u8>(r1 + 0x19);
        if (t9 != 0) { t10 = *G<u32>(r4 + 0x128); }
        if (t9 != 0) { t11 = *G<u32>(((t9 != 0) ? t10 : r5)); }
        r0 = t9;
        r9 = 0x5b1ba0;
        r5 = ((t9 != 0) ? t10 : r5);
        r6 = ((t9 != 0) ? t11 : r6);
        if (t9 != 0) {
        L_350db4:
            if (r6 != r5) {
                t12 = *G<u32>(r4 + 0x128);
                r7 = t12;
                if (r6 != t12) {
                    t13 = *G<u32>(r6 + 4);
                    t14 = *G<u32>(r6);
                    *G<u32>(t13) = t14;
                    t15 = *G<u32>(r6);
                    t16 = *G<u32>(r6 + 4);
                    *G<u32>(t15 + 4) = t16;
                    *G<u32>(r4 + 0x12c) = *G<u32>(r4 + 0x12c) - 1;
                    t20 = vcall(r6 + 8, 0, *G<u32>(*G<u32>(r6 + 8)), t16, r3);
                    t21 = *G<u32>(r4 + 0x11c);
                    *G<u32>(r6) = t21;
                    *G<u32>(r4 + 0x11c) = r6;
                    r2 = 0;
                    r7 = t14;
                    r0 = t21;
                    r1 = 0;
                    r3 = 0;
                    r14 = 0;
                }
                r6 = r7;
                goto L_350db4;
            }
            t22 = (u32)sub_2A7320(r4 + 0x130, 0x351024, r2, r3);
            t23 = (u32)sub_2A7314(r4 + 0x130, 0);
            *G<u32>(r4 + 0x2c0) = r8;
            *G<u32>(r4 + 0x2c4) = r8;
            *G<u32>(r4 + 0x2c8) = r8;
            t24 = *G<u32>(r9 + 4);
            *G<u32>(r4 + 0x2cc) = t24;
            *G<u32>(r4 + 0x2d0) = t24;
            *G<u32>(r4 + 0x2d8) = 0;
            *G<u32>(r4 + 0x2dc) = 0;
            *G<u32>(r4 + 0x2e0) = 0;
            *G<u32>(r4 + 0x2e4) = 0;
            *G<u8>(r4 + 0x319) = r8;
            t25 = *G<u32>(0x4c3508);
            t26 = *G<u32>(0x4c350c);
            *G<u32>(fr + 0xc) = 0x351024;
            *G<u32>(fr + 0) = 0x4ce5bc;
            *G<u32>(fr + 4) = t25;
            *G<u32>(fr + 8) = t26;
            t27 = (u32)sub_2A32EC(r4, fr + 0, 0x351024, t26, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            return t27;
        }
        t29 = *G<u32>(r4 + 0x2cc);
        t31 = (u32)sub_2A741C(t29, *G<u32>(r9 + 8), r2, r3);
        r0 = t31;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t31 != 0) {
            t32 = *G<u32>(r4 + 0x2cc);
            t34 = (u32)sub_2A741C(t32, *G<u32>(r9 + 0xc), r2, r3);
            r0 = t34;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t34 != 0) {
                t35 = *G<u32>(r4 + 0x2cc);
                t37 = (u32)sub_2A741C(t35, *G<u32>(r9 + 0x10), r2, r3);
                r0 = t37;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
        t38 = *G<u32>(r4 + 0x2d0);
        t40 = (u32)sub_2A741C(t38, *G<u32>(r9 + 8), r2, r3);
        r0 = t40;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t40 != 0) {
            t41 = *G<u32>(r4 + 0x2d0);
            t43 = (u32)sub_2A741C(t41, *G<u32>(r9 + 0xc), r2, r3);
            r0 = t43;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t43 != 0) {
                t44 = *G<u32>(r4 + 0x2d0);
                t46 = (u32)sub_2A741C(t44, *G<u32>(r9 + 0x10), r2, r3);
                r0 = t46;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
        t47 = *G<u32>(r4 + 0x2cc);
        t49 = (u32)sub_2A741C(t47, *G<u32>(r9 + 0xc), r2, r3);
        r0 = t49;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t49 == 0) goto L_350fa0;
        t50 = *G<u32>(r4 + 0x2cc);
        t52 = (u32)sub_2A741C(t50, *G<u32>(r9 + 0x10), r2, r3);
        r0 = t52;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_350fa0;
    L_350f38:
        t53 = *G<u8>(r1 + 0xa4);
        r0 = t53;
        if (t53 == 0) {
            t54 = (u32)sub_299BD4();
            t55 = (u32)sub_299828(fr + 0, t54, r2, r3);
            *G<u16>(fr + 0x18) = (u32)(u16)*G<u32>(r4 + 0x36c);
            t57 = (u32)sub_2A7540(r4 + 0x130);
            *G<u16>(fr + 0xc) = t57;
            t58 = (u32)sub_299BD4();
            t59 = (u32)sub_34023C(t58, fr + 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t60 = (u32)sub_29F000(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            r0 = t60;
            r14 = 0;
            r1 = 0;
            r2 = 0;
            r3 = 0;
        }
    L_350fa0:
        *G<u32>(fr + 0x14) = 0x10001;
        t61 = (u32)sub_2A7838(fr + 8, fr + 0x14);
        *G<u32>(fr + 4) = r6;
        *G<u32>(fr + 0) = *G<u32>(t61 + 8);
        t63 = *G<u32>(t61);
        t65 = (u32)sub_2A580C(r5, 2, t63, *G<u32>(t61 + 4), f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3);
        r0 = t65;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_350fd0:
    return sub_2A3E1C(r4, 0, 0, r3, f0, f1, 0, 0, f2, f3);
L_350fe0:
    *G<u32>(fr + 0x14) = 0x80010001;
    t66 = (u32)sub_2A7838(fr + 8, fr + 0x14);
    *G<u32>(fr + 4) = r8;
    *G<u32>(fr + 0) = *G<u32>(t66 + 8);
    t68 = *G<u32>(t66);
    t70 = (u32)sub_2A580C(r5, 3, t68, *G<u32>(t66 + 4), f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3);
    r0 = t70;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_350fd0;
}

// 0x351038: machine-generated draft
// not decompiled yet: sub_2998D0, sub_29B9D8, sub_29BE2C, sub_29FBFC, sub_29FD28, sub_29FE38, sub_2A02DC, sub_2A32EC, sub_2A3E24, sub_2A3E40, sub_2A7314, sub_347320
GFUNC(0x351038, u32, sub_351038, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t15{}, t17{}, t18{}, t19{}, t2{}, t21{}, t22{}, t23{}, t24{}, t26{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t69{}, t7{}, t70{}, t71{}, t73{}, t74{}, t75{}, t77{}, t78{}, t79{}, t8{}, t80{}, t81{}, t82{}, t9{};
    bool cnd_351098{}, cnd_35130c{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = (u32)sub_2A3E40(fr + 0x10, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t2 = *G<u32>(fr + 0x10);
    t3 = *G<u32>(fr + 0x14);
    t4 = *G<u32>(r0 + 0x2d8);
    t5 = *G<u32>(r0 + 0x2dc);
    t6 = t3;
    t7 = t5;
    t8 = ((t2 >= t4) ? 0 : 1);
    r4 = r0;
    r1 = r0 + 0x300;
    r2 = t5;
    r3 = t2;
    r12 = t3;
    r14 = 0;
    r7 = 0;
    r0 = (t6 - t7) - t8;
    if (!((u64)t6 >= (u64)t7 + t8)) {
        t9 = *G<u8>(r1 + 0x28);
        r0 = t9;
        r8 = ((t9 == 0) ? 1 : r8);
        if (t9 == 0) goto L_3510ac;
    }
    t10 = *G<u8>(r4 + 0x190);
    r0 = *G<u32>(r4 + 0x36c);
    r8 = 0x4c3508;
    r6 = 0x4ce5bc;
    if (t10 == 3) goto L_35128c;
    if (r0 != 0) { t12 = *G<u32>(r4 + 0x394); }
    cnd_351098 = (r0 == 0) || (((r0 != 0) ? t12 : r0) == 0);
    r0 = ((r0 != 0) ? t12 : r0);
    if (cnd_351098) goto L_35138c;
    goto L_3513c4;
L_3510ac:
    t13 = *G<u32>(r4 + 0x340);
    r0 = t13;
    if (t13 == 0) goto L_35122c;
    t14 = *G<u32>(r4 + 0x110);
    t15 = *G<u8>(t14 + 0x14);
    r2 = t14;
    r0 = t15;
    if (t15 == 0) {
        t17 = *G<u32>(*G<u32>(r4 + 0x33c));
        *G<u32>(fr + 0) = r2;
        t18 = (u32)sub_2A02DC(r4 + 0x1a4, t17 + 0x28, 0x10, t17 + 8, f0, f1, *G<u32>(fr + 0));
        r0 = t18;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t19 = (u32)sub_29B9D8(r4 + 0x60, 0, 0, r3);
    r1 = 0;
    r0 = t19;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t19 == 0) goto L_35122c;
    t21 = *G<u8>(*G<u32>(r4 + 0x110) + 0x14);
    r0 = t21;
    if (t21 != 2) goto L_35122c;
    t22 = *G<u32>(r4 + 0x33c);
    t23 = *G<u32>(t22);
    r0 = t22;
    r5 = t23;
    if (t23 != t22) {
        t24 = *G<u32>(r5);
        *G<u32>(*G<u32>(r5 + 4)) = t24;
        t26 = *G<u32>(r5);
        *G<u32>(t26 + 4) = *G<u32>(r5 + 4);
        t28 = *G<u32>(r4 + 0x340);
        *G<u32>(r4 + 0x340) = t28 - 1;
        t29 = *G<u32>(r4 + 0x330);
        *G<u32>(r5) = t29;
        *G<u32>(r4 + 0x330) = r5;
        r0 = t29;
        r1 = t28 - 1;
        r6 = r5 + 8;
    }
    t30 = *G<u32>(r4 + 0x110);
    *G<u8>(t30 + 0x14) = r7;
    r0 = t30;
    goto L_3510ac;
L_35116c:
    t31 = *G<u32>(r0 + 8);
    r0 = t31;
    if (t31 == 0x10) {
        t32 = (u32)sub_347320(r4 + 0x194);
        t33 = *G<u32>(r4 + 0x194);
        r0 = t33 - 0x65;
        r1 = t33;
        r14 = 0;
        if ((t33 - 0x65) < 3) {
            t34 = *G<u32>(r4 + 0x198);
            t35 = *G<u32>(r4 + 0x19c);
            t36 = *G<u32>(r4 + 0x1a0);
            *G<u32>((r4 + ((r0 + (r0 << 2)) << 2)) + 0x368) = r1;
            *G<u32>((r4 + ((r0 + (r0 << 2)) << 2)) + 0x36c) = t34;
            *G<u32>((r4 + ((r0 + (r0 << 2)) << 2)) + 0x370) = t35;
            *G<u32>((r4 + ((r0 + (r0 << 2)) << 2)) + 0x374) = t36;
            t37 = *G<u32>((r4 + ((r0 + (r0 << 2)) << 2)) + 0x378);
            *G<u32>((r4 + ((r0 + (r0 << 2)) << 2)) + 0x378) = t37 + 1;
            r2 = t34;
            r3 = t35;
            r12 = t36;
            r5 = (r4 + ((r0 + (r0 << 2)) << 2)) + 0x368;
            r1 = t37 + 1;
            r0 = r4 + ((r0 + (r0 << 2)) << 2);
        }
    }
    t38 = *G<u8>(r4 + 0x190);
    r0 = t38;
    if (t38 != 3) {
        if (r0 == 1) goto L_3511e0;
        goto L_3511fc;
    }
    t39 = *G<u32>(r4 + 0x378);
    r0 = t39;
    if (t39 == 0) goto L_3511fc;
L_3511d8:
    *G<u8>(r4 + 0x328) = r8;
    goto L_351278;
L_3511e0:
    t40 = *G<u32>(r4 + 0x378);
    if (t40 != 0) { t41 = *G<u32>(r4 + 0x38c); }
    if ((t40 != 0) && (((t40 != 0) ? t41 : t40) != 0)) { t42 = *G<u32>(r4 + 0x3a0); }
    t43 = (((t40 != 0) && (((t40 != 0) ? t41 : t40) != 0)) ? t42 : ((t40 != 0) ? t41 : t40));
    r0 = t43;
    if (((t40 != 0) && (((t40 != 0) ? t41 : t40) != 0)) && (t43 != 0)) goto L_3511d8;
L_3511fc:
    *G<u8>(*G<u32>(r4 + 0x114) + 0x14) = r7;
    *G<u32>(fr + 0) = *G<u32>(r4 + 0x114);
    *G<u32>(fr + 4) = r8;
    t46 = (u32)sub_29FD28(r4 + 0x1a4, r4 + 0x194, 0x10, r4 + 0x170, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4));
    r0 = t46;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    if (t46 != 0) goto L_351278;
L_35122c:
    t47 = (u32)sub_29B9D8(r4 + 0xb8, 0, 0, r3);
    r1 = 0;
    r0 = t47;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t47 != 0) {
        t48 = (u32)sub_2A3E40(fr + 8, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        t49 = *G<u32>(fr + 8);
        t50 = *G<u32>(fr + 0xc);
        t51 = *G<u32>(r4 + 0x2d8);
        t52 = *G<u32>(r4 + 0x2dc);
        t53 = t50;
        t54 = t52;
        t55 = ((t49 >= t51) ? 0 : 1);
        r0 = (t53 - t54) - t55;
        r1 = t51;
        r2 = t52;
        r3 = t50;
        r14 = 0;
        if (!((u64)t53 >= (u64)t54 + t55)) {
            t56 = *G<u32>(r4 + 0x114);
            t57 = *G<u8>(t56 + 0x14);
            r0 = t56;
            r1 = t57;
            if (t57 == 2) goto L_35116c;
        }
    }
L_351278:
    t58 = (u32)sub_2A3E24(r4, 0x64, 0, r3, f0, f1, 0, 0, f2, f3);
    return t58;
L_35128c:
    if (r0 == 0) {
        t59 = *G<u32>(r4 + 0x324);
        r2 = t59;
        if (t59 < 4) goto L_351318;
    }
    t60 = *G<u32>(0x5b1ba0);
    r2 = 0x5b1ba0;
    r3 = t60;
    if (r0 >= t60) goto L_351358;
    t61 = *G<u8>(r1 + 0xa4);
    r1 = t61;
    if (t61 == 0) goto L_351358;
    t62 = *G<u32>(r4 + 0x324);
    r1 = t62;
    if (t62 >= 4) goto L_351358;
    t63 = (u32)sub_29FBFC(r4 + 0x1a4, r1, r2, r3, f0, f1);
    t64 = (u32)sub_29BE2C(r4 + 0x1a4, 1, 0, 0, 0.0f);
    r0 = t64;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0;
L_3512e0:
    t65 = (u32)sub_2998D0();
    t66 = (u32)sub_2A7314(r4 + 0x130, t65);
    t67 = (u32)sub_29FE38(r4 + 0x1a4, r4 + 0x130, 0, 0, 0.0f);
    r0 = t67;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t67 == 0) {
        cnd_35130c = (r5 + 1) < 5;
        r5 = r5 + 1;
        if (cnd_35130c) goto L_3512e0;
    }
L_351318:
    *G<u32>(r4 + 0x324) = *G<u32>(r4 + 0x324) + 1;
    *G<u8>(r4 + 0x328) = r7;
    t69 = *G<u32>(r8 + 8);
    t70 = *G<u32>(r8 + 0xc);
    *G<u32>(fr + 0xc) = 0x3513fc;
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = t69;
    *G<u32>(fr + 8) = t70;
    t71 = (u32)sub_2A32EC(r4, fr + 0, 0x3513fc, t70, f0, f1, 0, 0, f2, f3);
    return t71;
L_351358:
    *G<u32>(r2) = r0;
    t73 = *G<u32>(r8 + 0x58);
    t74 = *G<u32>(r8 + 0x5c);
    *G<u32>(fr + 0xc) = 0x3513fc;
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = t73;
    *G<u32>(fr + 8) = t74;
    t75 = (u32)sub_2A32EC(r4, fr + 0, 0x3513fc, t74, f0, f1, 0, 0, f2, f3);
    return t75;
L_35138c:
    t77 = *G<u32>(r4 + 0x324);
    r0 = t77;
    if (t77 < 3) {
        *G<u32>(r4 + 0x324) = r0 + 1;
        *G<u8>(r4 + 0x328) = r7;
        t78 = *G<u32>(r8 + 8);
        t79 = *G<u32>(r8 + 0xc);
        *G<u32>(fr + 0xc) = 0x3513fc;
        *G<u32>(fr + 0) = r6;
        *G<u32>(fr + 4) = t78;
        *G<u32>(fr + 8) = t79;
        r0 = r4;
        r2 = t78;
        r3 = t79;
        r1 = fr + 0;
        goto L_3513e4;
    }
L_3513c4:
    t80 = *G<u32>(r8 + 0x18);
    t81 = *G<u32>(r8 + 0x1c);
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = t80;
    *G<u32>(fr + 8) = t81;
    *G<u32>(fr + 0xc) = 0x3513fc;
    r8 = r8 + 0x18;
    r5 = fr + 4;
    r0 = r4;
    r2 = t81;
    r3 = 0x3513fc;
    r1 = fr + 0;
L_3513e4:
    t82 = (u32)sub_2A32EC(r0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
    return t82;
}

// 0x351400: machine-generated draft
// not decompiled yet: sub_2997F4, sub_2A02DC, sub_2A32EC, sub_2A3E40, sub_2A7644, sub_2C55F4
GFUNC(0x351400, u32, sub_351400, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t2{}, t3{}, t5{}, t7{}, t8{}, t9{};
    const Frame fr(40);   // 40 bytes of locals
    *G<u32>(r0 + 0x308) = *G<u32>(r0 + 0x2c8);
    t2 = (u32)sub_2A7644(r0 + 0x150);
    *G<u32>(r0 + 0x314) = t2;
    t3 = (u32)sub_2997F4(r0 + 0x308);
    *G<u32>(fr + 0) = *G<u32>(r0 + 0x110);
    t5 = (u32)sub_2A02DC(r0 + 0x1a4, r0 + 0x308, 0x10, r0 + 0x2e8, f0, f1, *G<u32>(fr + 0));
    *G<u8>(*G<u32>(r0 + 0x110) + 0x14) = 0;
    t7 = (u32)sub_2A3E40(fr + 8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t8 = *G<u32>(fr + 8);
    t9 = *G<u32>(fr + 0xc);
    *G<u32>(r0 + 0x2e0) = t8;
    *G<u32>(r0 + 0x2e4) = t9;
    t10 = *G<u32>(r0 + 0x2c4);
    t11 = (u32)sub_2C55F4(fr + 8, (((t10 + (t10 >> 2)) <= 0x270) ? 0x271 : (t10 + (t10 >> 2))), r0 + 0x2e0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t12 = *G<u32>(fr + 8);
    t13 = *G<u32>(fr + 0xc);
    *G<u32>(r0 + 0x2d8) = t12;
    *G<u32>(r0 + 0x2dc) = t13;
    t14 = *G<u32>(0x4c3530);
    t15 = *G<u32>(0x4c3534);
    *G<u32>(fr + 0x1c) = 0x3514c4;
    *G<u32>(fr + 0x10) = 0x4ce5bc;
    *G<u32>(fr + 0x14) = t14;
    *G<u32>(fr + 0x18) = t15;
    t16 = (u32)sub_2A32EC(r0, fr + 0x10, t14, t15, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t16;
}

// 0x3514c8: machine-generated draft
// not decompiled yet: sub_299710, sub_2997F4, sub_299828, sub_299888, sub_2998B8, sub_299BD4, sub_29F000, sub_29FD28, sub_2A32EC, sub_2A4D38, sub_2A7540, sub_2A7644, sub_2C55F4
GFUNC(0x3514c8, u32, sub_3514C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    u32 t1{}, t10{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t53{}, t54{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t7{}, t8{}, t9{};
    bool cnd_3514dc{}, cnd_351554{}, cnd_351648{}, cnd_351660{}, cnd_3516d8{}, cnd_35176c{}, cnd_351844{};
    const Frame fr(208);   // 208 bytes of locals
    r5 = 0;
    r4 = r0;
    r6 = 0;
L_3514dc:
    t1 = (u32)sub_2998B8(fr + 8);
    *G<u32>(t1 + 0x10) = r6;
    t2 = *G<u32>(t1);
    t3 = *G<u32>(t1 + 4);
    t4 = *G<u32>(t1 + 8);
    t5 = *G<u32>(t1 + 0xc);
    *G<u32>((r4 + ((r5 + (r5 << 2)) << 2)) + 0x378) = r6;
    *G<u32>((r4 + ((r5 + (r5 << 2)) << 2)) + 0x368) = t2;
    *G<u32>((r4 + ((r5 + (r5 << 2)) << 2)) + 0x36c) = t3;
    *G<u32>((r4 + ((r5 + (r5 << 2)) << 2)) + 0x370) = t4;
    *G<u32>((r4 + ((r5 + (r5 << 2)) << 2)) + 0x374) = t5;
    cnd_3514dc = (r5 + 1) < 3;
    r0 = fr + 8;
    r1 = r5 + (r5 << 2);
    r14 = 0;
    r2 = t2;
    r3 = t3;
    r7 = t4;
    r12 = t5;
    r5 = r5 + 1;
    if (cnd_3514dc) goto L_3514dc;
    t6 = (u32)sub_2C55F4(fr + 0x58, 0x9c4, r2, r3, f0, f1, 0, 0, f2, f3);
    t7 = *G<u32>(fr + 0x58);
    t8 = *G<u32>(fr + 0x5c);
    t9 = *G<u32>(r4 + 0x114);
    *G<u32>(r4 + 0x2d8) = t7;
    *G<u32>(r4 + 0x2dc) = t8;
    *G<u32>(fr + 0) = t9;
    *G<u32>(fr + 4) = 1;
    t10 = (u32)sub_29FD28(r4 + 0x1a4, r4 + 0x194, 0x10, r4 + 0x170, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    r1 = 0;
    r0 = t10;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = r4 + 0x2d8;
    r8 = 0x8236;
    r6 = 0;
L_351554:
    t13 = (u32)sub_2A7644(*G<u32>(*G<u32>(r4 + 0x128)) + 8);
    t14 = (u32)sub_299888(fr + 0x70, t13, r8);
    t15 = (u32)sub_2A4D38(fr + 0x38, fr + 0x70);
    t16 = (u32)sub_2A4D38(fr + 8, t15);
    t17 = (u32)sub_2998B8(t16 + 0x20);
    *G<u32>(t17) = 0;
    t18 = (u32)sub_2997F4(t17);
    t19 = (u32)sub_299710(r4 + 0x32c, t17 - 0x20, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    cnd_351554 = (r6 + 1) < 5;
    r0 = fr + 0x70;
    r14 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r5 = t17 - 0x20;
    r7 = 0;
    r6 = r6 + 1;
    if (cnd_351554) goto L_351554;
    t20 = *G<u32>(r4 + 0x128);
    t21 = *G<u32>(t20);
    if (t21 != t20) { t22 = *G<u32>(t21); }
    r0 = t20;
    r5 = 0;
    r8 = ((t21 != t20) ? t22 : t21);
    if (!((t21 == t20) || (((t21 != t20) ? t22 : t21) == t20))) {
        t23 = *G<u8>(r4 + 0x190);
        r0 = t23;
        if (t23 == 3) {
            t24 = (u32)sub_299BD4();
            t25 = (u32)sub_299828(fr + 0x90, t24, r2, r3);
            t26 = *G<u8>(fr + 0xaa);
            r0 = t26;
            r14 = 0;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r5 = 1;
            r6 = ((t26 == 2) ? 1 : r6);
            if (t26 == 2) goto L_351648;
        }
    }
    r6 = 0;
L_351648:
    if (r5 != 0) { t27 = (u32)sub_29F000(((r5 != 0) ? (fr + 0x90) : r0), 0, r2, r3, f0, f1, 0, 0, f2, f3); }
    cnd_351648 = r6 == 0;
    r0 = ((r5 != 0) ? t27 : ((r5 != 0) ? (fr + 0x90) : r0));
    r6 = ((r6 != 0) ? 0 : r6);
    if (!(cnd_351648)) {
    L_351660:
        t28 = (u32)sub_2A4D38(fr + 0x38, r8 + 8);
        t29 = (u32)sub_2A4D38(fr + 8, t28);
        t30 = (u32)sub_2998B8(t29 + 0x20);
        *G<u32>(t30) = 0x65;
        t31 = (u32)sub_2997F4(t30);
        t32 = (u32)sub_299710(r4 + 0x32c, t30 - 0x20, 0, r3, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        cnd_351660 = (r6 + 1) < 5;
        r5 = t30 - 0x20;
        r7 = 0x65;
        r1 = 0;
        r0 = fr + 0x38;
        r2 = 0;
        r14 = 0;
        r3 = 0;
        r6 = r6 + 1;
        if (cnd_351660) goto L_351660;
    } else {
    L_3516d8:
        t35 = (u32)sub_2A4D38(fr + 0x38, *G<u32>(*G<u32>(r4 + 0x128)) + 8);
        t36 = (u32)sub_2A4D38(fr + 8, t35);
        t37 = (u32)sub_2998B8(t36 + 0x20);
        *G<u32>(t37) = 0x65;
        t38 = (u32)sub_2997F4(t37);
        t39 = (u32)sub_299710(r4 + 0x32c, t37 - 0x20, 0, r3, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        cnd_3516d8 = (r6 + 1) < 5;
        r0 = fr + 0x38;
        r5 = t37 - 0x20;
        r7 = 0x65;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        r3 = 0;
        r6 = r6 + 1;
        if (cnd_3516d8) goto L_3516d8;
    }
    t40 = *G<u8>(r4 + 0x190);
    r0 = t40;
    if (t40 == 1) {
        t41 = *G<u32>(r4 + 0x128);
        t42 = *G<u32>(t41);
        r0 = t41;
        r6 = 0;
        r8 = t42;
    L_35176c:
        t43 = (u32)sub_2A4D38(fr + 0x38, r8 + 8);
        t44 = (u32)sub_2A4D38(fr + 8, t43);
        t45 = (u32)sub_2998B8(t44 + 0x20);
        *G<u32>(t45) = 0x66;
        t46 = (u32)sub_2997F4(t45);
        t47 = (u32)sub_299710(r4 + 0x32c, t45 - 0x20, 0, r3, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        cnd_35176c = (r6 + 1) < 5;
        r5 = t45 - 0x20;
        r7 = 0x66;
        r1 = 0;
        r0 = fr + 0x38;
        r2 = 0;
        r14 = 0;
        r3 = 0;
        r6 = r6 + 1;
        if (cnd_35176c) goto L_35176c;
        t48 = *G<u32>(r8);
        t49 = *G<u32>(r4 + 0x128);
        r5 = t48;
        r0 = t49;
        if (t48 != t49) {
        L_3517f0:
            t50 = (u32)sub_2A7644(r5 + 8);
            t53 = (u32)sub_2A7644(*G<u32>(*G<u32>(r4 + 0x128)) + 8);
            r0 = t53;
            r14 = 0;
            r6 = t50;
            if (t50 != t53) {
                t54 = (u32)sub_2A7540(r5 + 8);
                t57 = (u32)sub_2A7540(*G<u32>(*G<u32>(r4 + 0x128)) + 8);
                r0 = t57;
                r14 = 0;
                r6 = t54;
                if (t54 == t57) {
                    r7 = 0;
                L_351844:
                    t58 = (u32)sub_2A4D38(fr + 0x38, r5 + 8);
                    t59 = (u32)sub_2A4D38(fr + 8, t58);
                    t60 = (u32)sub_2998B8(t59 + 0x20);
                    *G<u32>(t60) = 0x67;
                    t61 = (u32)sub_2997F4(t60);
                    t62 = (u32)sub_299710(r4 + 0x32c, t60 - 0x20, 0, r3, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                    cnd_351844 = (r7 + 1) < 5;
                    r6 = t60 - 0x20;
                    r8 = 0x67;
                    r1 = 0;
                    r0 = fr + 0x38;
                    r2 = 0;
                    r14 = 0;
                    r3 = 0;
                    r7 = r7 + 1;
                    if (cnd_351844) goto L_351844;
                    goto L_3518cc;
                }
            }
            t63 = *G<u32>(r5);
            t64 = *G<u32>(r4 + 0x128);
            r5 = t63;
            r0 = t64;
            if (t63 != t64) goto L_3517f0;
        }
    }
L_3518cc:
    t65 = *G<u32>(0x4c3558);
    t66 = *G<u32>(0x4c355c);
    *G<u32>(fr + 0x60) = 0x4ce5bc;
    *G<u32>(fr + 0x64) = t65;
    *G<u32>(fr + 0x68) = t66;
    *G<u32>(fr + 0x6c) = 0x351910;
    t67 = (u32)sub_2A32EC(r4, fr + 0x60, t65, 0x351910, f0, f1, 0, 0, f2, f3);
    return t67;
}

// 0x351918: machine-generated draft
// not decompiled yet: sub_2A32EC, sub_2A6FD8
GFUNC(0x351918, u32, sub_351918, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{};
    u32 t1{}, t10{}, t11{}, t4{}, t5{}, t6{}, t7{}, t9{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u32>(r0 + 0x12c);
    r4 = r0;
    r6 = 0x4c3508;
    r5 = 0x4ce5bc;
    r0 = t1;
    if (t1 != 0) {
        t4 = (u32)sub_2A6FD8(r4 + 0x2e8, *G<u32>(*G<u32>(r4 + 0x128)) + 8);
        *G<u32>(r4 + 0x2c4) = 0x9c4;
        *G<u32>(r4 + 0x2c8) = 1;
        t5 = *G<u32>(r6 + 0x20);
        t6 = *G<u32>(r6 + 0x24);
        *G<u32>(fr + 0) = r5;
        *G<u32>(fr + 4) = t5;
        *G<u32>(fr + 8) = t6;
        *G<u32>(fr + 0xc) = 0x3519c0;
        t7 = (u32)sub_2A32EC(r4, fr + 0, t6, 0x3519c0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        return t7;
    }
    t9 = *G<u32>(r6 + 0x18);
    t10 = *G<u32>(r6 + 0x1c);
    *G<u32>(fr + 0x10) = r5;
    *G<u32>(fr + 0x14) = t9;
    *G<u32>(fr + 0x18) = t10;
    *G<u32>(fr + 0x1c) = 0x3519c0;
    t11 = (u32)sub_2A32EC(r4, fr + 0x10, t10, 0x3519c0, f0, f1, 0, 0, f2, f3);
    return t11;
}

// 0x3519c4: machine-generated draft
// not decompiled yet: sub_2A32EC
GFUNC(0x3519c4, u32, sub_3519C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t3{};
    const Frame fr(24);   // 24 bytes of locals
    *G<u32>(r0 + 0x2c8) = 2;
    t1 = *G<u32>(0x4c3528);
    t2 = *G<u32>(0x4c352c);
    *G<u32>(fr + 0xc) = 0x351a08;
    *G<u32>(fr + 0) = 0x4ce5bc;
    *G<u32>(fr + 4) = t1;
    *G<u32>(fr + 8) = t2;
    t3 = (u32)sub_2A32EC(r0, fr + 0, fr + 4, t1, f0, f1, 0, 0, f2, f3);
    return t3;
}

// 0x351a10: machine-generated draft
// not decompiled yet: sub_2A32EC
GFUNC(0x351a10, u32, sub_351A10, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t3{};
    const Frame fr(24);   // 24 bytes of locals
    *G<u32>(r0 + 0x2c8) = 3;
    t1 = *G<u32>(0x4c3528);
    t2 = *G<u32>(0x4c352c);
    *G<u32>(fr + 0xc) = 0x351a54;
    *G<u32>(fr + 0) = 0x4ce5bc;
    *G<u32>(fr + 4) = t1;
    *G<u32>(fr + 8) = t2;
    t3 = (u32)sub_2A32EC(r0, fr + 0, fr + 4, t1, f0, f1, 0, 0, f2, f3);
    return t3;
}

// 0x351a5c: machine-generated draft
// not decompiled yet: sub_2A32EC, sub_2A6FD8, sub_2A7540, sub_2A7644, sub_48CA24
GFUNC(0x351a5c, u32, sub_351A5C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t16{}, t17{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = (u32)sub_48CA24(r0 + 0x118, r0 + 0x2e8, 0, 0, f0, f1);
    t2 = *G<u32>(r0 + 0x128);
    t3 = *G<u32>(t2);
    r5 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = 0x4c3508;
    r6 = 0x4ce5bc;
    r7 = 0;
    r4 = t3;
    r0 = t2;
    if (t3 != t2) {
    L_351a90:
        t4 = (u32)sub_2A7644(r4 + 8);
        t5 = (u32)sub_2A7644(r5 + 0x2e8);
        r0 = t5;
        r14 = 0;
        r9 = t4;
        if (t4 != t5) {
            t6 = (u32)sub_2A7540(r4 + 8);
            t7 = (u32)sub_2A7540(r5 + 0x2e8);
            r0 = t7;
            r14 = 0;
            r9 = t6;
            if (t6 == t7) {
                t8 = (u32)sub_2A6FD8(r5 + 0x2e8, r4 + 8);
                r1 = 0;
                r0 = t8;
                r2 = 0;
                r14 = 0;
                goto L_351b00;
            }
        }
        t9 = *G<u32>(r4);
        t10 = *G<u32>(r5 + 0x128);
        r4 = t9;
        r0 = t10;
        if (t9 != t10) goto L_351a90;
        if (r7 == 0) goto L_351b38;
    L_351b00:
        *G<u32>(r5 + 0x2c8) = 4;
        t11 = *G<u32>(r8 + 0x20);
        t12 = *G<u32>(r8 + 0x24);
        *G<u32>(fr + 0xc) = 0x351b6c;
        *G<u32>(fr + 0) = r6;
        *G<u32>(fr + 4) = t11;
        *G<u32>(fr + 8) = t12;
        t13 = (u32)sub_2A32EC(r5, fr + 0, 0x351b6c, t12, f0, f1, 0, 0, f2, f3);
        return t13;
    }
L_351b38:
    t15 = *G<u32>(r8 + 0x18);
    t16 = *G<u32>(r8 + 0x1c);
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = t15;
    *G<u32>(fr + 8) = t16;
    *G<u32>(fr + 0xc) = 0x351b6c;
    t17 = (u32)sub_2A32EC(r5, fr + 0, t16, 0x351b6c, f0, f1, 0, 0, f2, f3);
    return t17;
}

// 0x351b70: machine-generated draft
// not decompiled yet: sub_2A32EC, sub_2A6FD8, sub_2A7540, sub_2A7644, sub_48CA24
GFUNC(0x351b70, u32, sub_351B70, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t16{}, t17{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = (u32)sub_48CA24(r0 + 0x118, r0 + 0x2e8, 0, 0, f0, f1);
    t2 = *G<u32>(r0 + 0x128);
    t3 = *G<u32>(t2);
    r5 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = 0x4c3508;
    r6 = 0x4ce5bc;
    r7 = 0;
    r4 = t3;
    r0 = t2;
    if (t3 != t2) {
    L_351ba4:
        t4 = (u32)sub_2A7644(r4 + 8);
        t5 = (u32)sub_2A7644(r5 + 0x2e8);
        r0 = t5;
        r14 = 0;
        r9 = t4;
        if (t4 == t5) {
            t6 = (u32)sub_2A7540(r4 + 8);
            t7 = (u32)sub_2A7540(r5 + 0x2e8);
            r0 = t7;
            r14 = 0;
            r9 = t6;
            if (t6 != t7) {
                t8 = (u32)sub_2A6FD8(r5 + 0x2e8, r4 + 8);
                r1 = 0;
                r0 = t8;
                r2 = 0;
                r14 = 0;
                goto L_351c14;
            }
        }
        t9 = *G<u32>(r4);
        t10 = *G<u32>(r5 + 0x128);
        r4 = t9;
        r0 = t10;
        if (t9 != t10) goto L_351ba4;
        if (r7 == 0) goto L_351c4c;
    L_351c14:
        *G<u32>(r5 + 0x2c8) = 5;
        t11 = *G<u32>(r8 + 0x20);
        t12 = *G<u32>(r8 + 0x24);
        *G<u32>(fr + 0xc) = 0x351c80;
        *G<u32>(fr + 0) = r6;
        *G<u32>(fr + 4) = t11;
        *G<u32>(fr + 8) = t12;
        t13 = (u32)sub_2A32EC(r5, fr + 0, 0x351c80, t12, f0, f1, 0, 0, f2, f3);
        return t13;
    }
L_351c4c:
    t15 = *G<u32>(r8 + 0x18);
    t16 = *G<u32>(r8 + 0x1c);
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = t15;
    *G<u32>(fr + 8) = t16;
    *G<u32>(fr + 0xc) = 0x351c80;
    t17 = (u32)sub_2A32EC(r5, fr + 0, t16, 0x351c80, f0, f1, 0, 0, f2, f3);
    return t17;
}
