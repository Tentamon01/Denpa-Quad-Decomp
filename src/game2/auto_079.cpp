// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x351c84: machine-generated draft
// not decompiled yet: sub_2998B8, sub_29A848, sub_29FC2C, sub_2A32EC, sub_2A3428, sub_2A4764, sub_2A4D38, sub_2A5B00, sub_2FF77C, sub_31F1A0, sub_33C5A0, sub_36CBD4
GFUNC(0x351c84, u32, sub_351C84, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t22{}, t23{}, t24{}, t25{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t4{}, t5{}, t7{}, t8{}, t9{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = (u32)sub_2A3428(r0, fr + 0x10);
    *G<u32>(t1) = 0x4ce934;
    t2 = (u32)sub_29A848(t1 + 0x60, 0, 0, 0);
    t3 = (u32)sub_29A848(t2 + 0x58, 0, 0, 0);
    *G<u32>(t3 + 0x60) = 0;
    *G<u32>(t3 + 0x64) = 0;
    *G<u32>(t3 + 0x68) = 0;
    *G<u32>(t3 + 0x6c) = 0;
    *G<u32>(t3 + 0x70) = 0;
    *G<u32>(t3 + 0x74) = 0;
    t4 = (u32)sub_2FF77C(0xc, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    t5 = (u32)sub_2FF77C(0x28, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t4 + 8) = t5;
    *G<u32>(t4) = *G<u32>(t3 + 0x60);
    *G<u32>(t4 + 4) = 1;
    *G<u32>(t3 + 0x60) = t4;
    t7 = *G<u32>(t4 + 8);
    *G<u32>(t3 + 0x68) = t7;
    *G<u32>(t3 + 0x6c) = t7 + 0x28;
    *G<u32>(t3 + 0x70) = t7;
    *G<u32>(t3 + 0x68) = t7 + 0x28;
    *G<u32>(t7) = t7;
    t8 = *G<u32>(t3 + 0x70);
    *G<u32>(t8 + 4) = t8;
    t9 = (u32)sub_2A4D38(t3 + 0x78, r2);
    t10 = (u32)sub_2A5B00(t9 + 0x20);
    t11 = (u32)sub_2A5B00(t10 + 0x20);
    *G<u8>(t11 + 0x20) = 0;
    t12 = (u32)sub_2998B8(t11 + 0x24);
    t13 = (u32)sub_36CBD4(t12 + 0x10, 0, 0x3e8, 0, 0.0f);
    *G<u32>(t13 + 0x48) = 0;
    t14 = (u32)sub_2A4764(t13 + 0x4c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t15 = (u32)sub_2A4764(t14 + 0x68, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t15 + 0x68) = 0;
    *G<u32>(t15 + 0x6c) = 0;
    *G<u32>(t15 + 0x70) = 0;
    t16 = *G<u32>(0x5b1ba4);
    *G<u32>(t15 + 0x74) = t16;
    *G<u32>(t15 + 0x78) = t16;
    *G<u32>(t15 + 0x80) = 0;
    *G<u32>(t15 + 0x84) = 0;
    *G<u32>(t15 + 0x88) = 0;
    *G<u32>(t15 + 0x8c) = 0;
    t17 = (u32)sub_2A5B00(t15 + 0x90);
    t18 = (u32)sub_2998B8(t17 + 0x20);
    *G<u8>(t18 + 0x10) = 0;
    *G<u16>(t18 + 0x12) = 0;
    *G<u16>(t18 + 0x14) = 0;
    *G<u16>(t18 + 0x16) = 0;
    *G<u16>(t18 + 0x18) = 0;
    *G<u32>(t18 + 0x1c) = 0;
    *G<u8>(t18 + 0x20) = 0;
    *G<u8>(t18 + 0x21) = 0;
    *G<u8>(t18 + 0x22) = 0;
    *G<u32>(t18 + 0x24) = 0;
    *G<u32>(t18 + 0x28) = 0;
    *G<u32>(t18 + 0x2c) = 0;
    *G<u32>(t18 + 0x30) = 0;
    *G<u32>(t18 + 0x34) = 0;
    *G<u32>(t18 + 0x38) = 0;
    t19 = (u32)sub_2FF77C(0xc, 0, 0, t15 + 0x88, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t20 = (u32)sub_2FF77C(0x38, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t19 + 8) = t20;
    *G<u32>(t19) = *G<u32>(t18 + 0x24);
    *G<u32>(t19 + 4) = 1;
    *G<u32>(t18 + 0x24) = t19;
    t22 = *G<u32>(t19 + 8);
    *G<u32>(t18 + 0x2c) = t22;
    *G<u32>(t18 + 0x30) = t22 + 0x38;
    *G<u32>(t18 + 0x34) = t22;
    *G<u32>(t18 + 0x2c) = t22 + 0x38;
    *G<u32>(t22) = t22;
    t23 = *G<u32>(t18 + 0x34);
    *G<u32>(t23 + 4) = t23;
    t24 = (u32)sub_33C5A0(t18 + 0x3c, 0, 0, 0);
    t25 = (u32)sub_31F1A0(t24 + 0x24, 0x350880, 0x14, 3);
    *G<u8>(t25 + 0x3c) = 0;
    *G<u32>(t25 - 0x180) = *G<u32>(r1 + 0x40);
    t27 = (u32)sub_29FC2C(t25 - 0x308, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t25 - 0x258) = t27;
    t28 = (u32)sub_29FC2C(t25 - 0x2b0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t25 - 0x254) = t28;
    t29 = *G<u32>(0x4c3508);
    t30 = *G<u32>(0x4c350c);
    *G<u32>(fr + 0xc) = 0x351edc;
    *G<u32>(fr + 0) = 0x4ce5bc;
    *G<u32>(fr + 4) = t29;
    *G<u32>(fr + 8) = t30;
    t31 = (u32)sub_2A32EC(t25 - 0x368, fr + 0, t29, t30, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u8>(t25 - 0x338) = 1;
    return t25 - 0x368;
}

// 0x351ee4: machine-generated draft
// not decompiled yet: sub_305CCC, sub_351EF4
GFUNC(0x351ee4, u32, sub_351EE4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_351EF4(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return sub_305CCC(t1, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x351ef4: machine-generated draft
// not decompiled yet: sub_29A7FC, sub_29F000, sub_29FB28, sub_2A32DC, sub_2A4550, sub_305CD0, sub_322B24, sub_36CCBC
GFUNC(0x351ef4, u32, sub_351EF4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t10{}, t11{}, t12{}, t13{}, t15{}, t16{}, t17{}, t18{}, t2{}, t21{}, t23{}, t24{}, t25{}, t26{}, t28{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t4{}, t41{}, t42{}, t43{}, t44{}, t45{}, t48{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t6{}, t7{}, t8{}, t9{};
    float t55{}, t56{}, t57{}, t58{};
    *G<u32>(r0) = 0x4ce934;
    t2 = (u32)sub_29FB28(r0 + 0x60, *G<u32>(r0 + 0x110), r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(r0 + 0x110) = 0;
    t4 = (u32)sub_29FB28(r0 + 0xb8, *G<u32>(r0 + 0x114), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(r0 + 0x114) = 0;
    t5 = (u32)sub_322B24(r0 + 0x368, 0x347354, 0x14, 3);
    t6 = (u32)sub_29F000(r0 + 0x344, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t7 = *G<u32>(t6 - 8);
    r4 = t6 - 0x18;
    r0 = t7;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r9 = 0;
    r6 = t7;
    if (t7 != 0) {
        t8 = *G<u32>(r6);
        r5 = t8;
        if (t8 != r0) {
        L_351f60:
            t9 = *G<u32>(r4 + 0x10);
            r7 = t9;
            if (r5 != t9) {
                t10 = *G<u32>(r5 + 4);
                t11 = *G<u32>(r5);
                *G<u32>(t10) = t11;
                t12 = *G<u32>(r5);
                t13 = *G<u32>(r5 + 4);
                *G<u32>(t12 + 4) = t13;
                *G<u32>(r4 + 0x14) = *G<u32>(r4 + 0x14) - 1;
                t15 = *G<u32>(r4 + 4);
                *G<u32>(r5) = t15;
                *G<u32>(r4 + 4) = r5;
                r0 = t15;
                r7 = t11;
                r8 = r5 + 8;
                r1 = t13;
            }
            r5 = r7;
            if (r7 != r6) goto L_351f60;
        }
        t16 = *G<u32>(r4 + 0x10);
        t17 = *G<u32>(r4 + 4);
        *G<u32>(t16) = t17;
        *G<u32>(r4 + 4) = t16;
        t18 = *G<u32>(r4);
        r0 = t18;
        r1 = t17;
        if (t18 != 0) {
        L_351fd8:
            *G<u32>(r4) = *G<u32>(r0);
            t21 = (u32)sub_305CD0(*G<u32>(r0 + 8), 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t23 = (u32)sub_305CD0(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t24 = xr.r1;
            t25 = *G<u32>(r4);
            r5 = r0;
            r1 = t24;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r0 = t25;
            if (t25 != 0) goto L_351fd8;
        }
        *G<u32>(r4 + 4) = r9;
        *G<u32>(r4 + 8) = r9;
        *G<u32>(r4 + 0xc) = r9;
    }
    t26 = (u32)sub_2A4550(r4 - 0xd4, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t28 = (u32)sub_2A4550(t26 - 0x68, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t30 = (u32)sub_36CCBC(t28 - 0x4c, 0, 0, 0, 0.0f, 0.0f);
    t31 = *G<u32>(t30 - 0x7c);
    if (t31 != 0) { t32 = *G<u32>(t31); }
    r0 = t30 - 0x74;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t31;
    r4 = t30 - 0x8c;
    r7 = ((t31 != 0) ? t32 : r7);
    if (t31 != 0) {
    L_35208c:
        r6 = r7;
        if (r7 != r5) {
            t33 = *G<u32>(r4 + 0x10);
            r7 = t33;
            if (r6 == t33) goto L_35208c;
            t34 = *G<u32>(r6 + 4);
            t35 = *G<u32>(r6);
            *G<u32>(t34) = t35;
            t36 = *G<u32>(r6);
            t37 = *G<u32>(r6 + 4);
            *G<u32>(t36 + 4) = t37;
            *G<u32>(r4 + 0x14) = *G<u32>(r4 + 0x14) - 1;
            t41 = vcall(r6 + 8, 0, *G<u32>(*G<u32>(r6 + 8)), t37, r3);
            t58 = xr.s3;
            t57 = xr.s2;
            t56 = xr.s1;
            t55 = xr.s0;
            t42 = *G<u32>(r4 + 4);
            *G<u32>(r6) = t42;
            *G<u32>(r4 + 4) = r6;
            r2 = 0;
            r7 = t35;
            r0 = t42;
            r1 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t55;
            f1 = t56;
            f2 = t57;
            f3 = t58;
            goto L_35208c;
        }
        t43 = *G<u32>(r4 + 0x10);
        t44 = *G<u32>(r4 + 4);
        *G<u32>(t43) = t44;
        *G<u32>(r4 + 4) = t43;
        t45 = *G<u32>(r4);
        r0 = t45;
        r1 = t44;
        if (t45 != 0) {
        L_352100:
            *G<u32>(r4) = *G<u32>(r0);
            t48 = (u32)sub_305CD0(*G<u32>(r0 + 8), 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t50 = (u32)sub_305CD0(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t51 = xr.r1;
            t52 = *G<u32>(r4);
            r5 = r0;
            r1 = t51;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r0 = t52;
            if (t52 != 0) goto L_352100;
        }
        *G<u32>(r4 + 4) = r9;
        *G<u32>(r4 + 8) = r9;
        *G<u32>(r4 + 0xc) = r9;
    }
    t53 = (u32)sub_29A7FC(r4 - 0x60);
    t54 = (u32)sub_29A7FC(t53 - 0x58);
    return sub_2A32DC(t54 - 0x60);
}

// 0x352160: machine-generated draft
// not decompiled yet: sub_2996B8, sub_2996F0, sub_29D420, sub_2A31A4, sub_2A327C, sub_2A3884, sub_2A3CB4, sub_2A4FF0, sub_33FE6C, sub_34D940
GFUNC(0x352160, u32, sub_352160, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(776);   // 776 bytes of locals
    t1 = (u32)sub_2996F0(fr + 0x22c);
    t2 = (u32)sub_29D420(fr + 0x22c, r3, 0, 0, f0, f1, 0, 0, f2, f3);
    r5 = r1;
    r6 = r2;
    r4 = r3;
    r0 = t2;
    r14 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    if (t2 != 0) {
        t3 = (u32)sub_2A3CB4(fr + 0x2d8, r5, 0, r3, f0, f1, 0, 0, f2, f3);
        t4 = (u32)sub_34D940(fr + 0x22c, fr + 0x2d8, 0, 0, 0.0f);
        r1 = 0;
        r0 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t4 == 0) goto L_352220;
        t5 = (u32)sub_2A31A4(fr + 0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
        t6 = (u32)sub_2A327C(fr + 0, r4, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r0 = t6;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t6 == 0) goto L_352234;
        t7 = (u32)sub_33FE6C(fr + 0, fr + 0x2d8, r6, r3, f0, f1, 0, 0, f2, f3);
        t8 = (u32)sub_2996B8(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t9 = (u32)sub_2A4FF0(fr + 0x2d8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t10 = (u32)sub_2A3884(fr + 0x22c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        return ((t7 != 0) ? 0 : ((t7 == 0) ? 1 : r4));
    }
L_35220c:
    t11 = (u32)sub_2A3884(fr + 0x22c, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return 0;
L_352220:
    t12 = (u32)sub_2A4FF0(fr + 0x2d8, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    r0 = t12;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_35220c;
L_352234:
    t13 = (u32)sub_2996B8(fr + 0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    r0 = t13;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_352220;
}

// 0x352248: machine-generated draft
// not decompiled yet: sub_2996B8, sub_2996F0, sub_29D420, sub_2A31A4, sub_2A327C, sub_2A3884, sub_33FEB4, sub_34D818
GFUNC(0x352248, u32, sub_352248, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(744);   // 744 bytes of locals
    t1 = (u32)sub_2A31A4(fr + 0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    t2 = (u32)sub_2996F0(fr + 0x22c);
    t3 = (u32)sub_29D420(fr + 0x22c, r3, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r6 = r1;
    r4 = r2;
    r5 = r3;
    r0 = t3;
    r14 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    if (t3 != 0) {
        t4 = (u32)sub_2A327C(fr + 0, r5, 0, 0, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r0 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t4 != 0) {
            t5 = (u32)sub_33FEB4(fr + 0, r6, r4, r3, f0, f1, 0, 0, f2, f3);
            r2 = 0;
            r1 = 0;
            r0 = t5;
            r3 = 0;
            r14 = 0;
            if (t5 == 0) goto L_3522cc;
        }
    }
    t6 = (u32)sub_2A3884(fr + 0x22c, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t7 = (u32)sub_2996B8(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return 0;
L_3522cc:
    t8 = (u32)sub_34D818(fr + 0x22c, r4, r2, r3, f0);
    t9 = (u32)sub_2A3884(fr + 0x22c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t10 = (u32)sub_2996B8(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t8;
}

// 0x3522fc: machine-generated draft
GFUNC(0x3522fc, u32, sub_3522FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t5{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u32>(0x5aec38);
    *G<u32>(fr + 0) = r3;
    *G<u32>(fr + 4) = t1;
    t5 = vcallx(*G<u32>(0x5aec3c), 5, r0, r1, r2, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4));
    return t5;
}

// 0x352344: machine-generated draft
// not decompiled yet: sub_299614, sub_2A3664, sub_2A368C, sub_2A3854, sub_371488, sub_3716A8
GFUNC(0x352344, u32, sub_352344, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t14{}, t15{}, t17{}, t18{}, t19{}, t2{}, t20{}, t3{}, t5{}, t6{}, t9{};
    float t10{}, t11{}, t12{}, t13{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = *G<u32>(0x5aec3c);
    if (t1 == 0) { *G<u32>(0x5aec3c) = ((t1 == 0) ? 0x6083c0 : t1); }
    t2 = *G<u32>(0x5aec38);
    r6 = r0;
    r7 = 0x5aec38;
    r4 = r1;
    r5 = r2;
    r0 = t2;
    if (t2 != 0) {
        t3 = (u32)sub_2A3854(fr + 0);
        t5 = (u32)sub_371488(*G<u32>(r7), r4, r5, fr + 0, f0, f1, 0, 0, f2, f3);
        r0 = t5;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        r3 = 0;
        if (t5 == 0) {
            t6 = *G<u32>(r7 + 4);
            t9 = fcall(*G<u32>(*G<u32>(t6) + 8), fr + 0x14, t6, r4, r5);
            t13 = xr.s3;
            t12 = xr.s2;
            t11 = xr.s1;
            t10 = xr.s0;
            t14 = (u32)sub_2A368C(fr + 0, fr + 0x14, 0, 0, t10, t11, 0, 0, t12, t13);
            t15 = (u32)sub_2A3664(fr + 0x14, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t17 = (u32)sub_3716A8(*G<u32>(r7), r4, r5, fr + 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            r1 = 0;
            r3 = 0;
            r2 = 0;
            r0 = t17;
            r14 = 0;
        }
        t18 = (u32)sub_299614(r6, fr + 0, 0, r3, f0, f1, 0, 0, f2, f3);
        t19 = (u32)sub_2A3664(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        return t19;
    }
    t20 = *G<u32>(r7 + 4);
    return fcallx(*G<u32>(*G<u32>(t20) + 8), r6, t20, r4, r2, f0, f1, 0, 0, f2, f3);
}

// 0x35242c: machine-generated draft
// not decompiled yet: sub_2996F0, sub_2A31A4
GFUNC(0x35242c, u32, sub_35242C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{};
    t1 = (u32)sub_2A31A4(r0 + 4, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    t2 = (u32)sub_2996F0(t1 + 0x22c);
    return t2 - 0x230;
}

// 0x352448: machine-generated draft
// not decompiled yet: sub_2996B8, sub_2A3884
GFUNC(0x352448, u32, sub_352448, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{};
    t1 = (u32)sub_2A3884(r0 + 0x230, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t2 = (u32)sub_2996B8(t1 - 0x22c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t2 - 4;
}

// 0x352464: machine-generated draft
// not decompiled yet: sub_2A5018, sub_2A5078, sub_2A50EC, sub_2A5118, sub_2A512C, sub_2A7BD4
GFUNC(0x352464, u32, sub_352464, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t2{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(128);   // 128 bytes of locals
    t1 = (u32)sub_2A5078(r0 + 0xc);
    t2 = (u32)sub_2A512C(fr + 0);
    t3 = *G<u32>(r1 + 8);
    t5 = (u32)sub_2A5118(fr + 0, t3, *G<u32>(r1 + 0xc), 0, f0, f1);
    r4 = r0;
    r5 = r1 + 8;
    r7 = r2;
    r14 = 0;
    r6 = t1;
    r3 = 0;
    r0 = t5;
    r1 = 0;
    r2 = 0;
    if (t1 != 0) {
        t6 = (u32)sub_2A5018(r4 + 0xc);
        t7 = (u32)sub_2A5118(fr + 0, t6, r6, 0, f0, f1);
        r0 = t7;
        r1 = 0;
        r14 = 0;
        r2 = 0;
        r3 = 0;
    }
    t8 = (u32)sub_2A50EC(fr + 0, 0, 0, 0, f0, f1);
    t9 = (u32)sub_2A7BD4(r7, fr + 0x58, 0x10, 0xffffffff, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return 1;
}

// 0x3524e4: machine-generated draft
GFUNC(0x3524e4, u32, sub_3524E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0x10;
}

// 0x3524ec: machine-generated draft
// not decompiled yet: sub_2A5018, sub_2A5078, sub_2A50EC, sub_2A5118, sub_2A512C
GFUNC(0x3524ec, u32, sub_3524EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t2{}, t3{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_3524ec{}, cnd_352524{};
    const Frame fr(136);   // 136 bytes of locals
    t1 = (u32)sub_2A5078(r0 + 0xc);
    t2 = (u32)sub_2A512C(fr + 0);
    cnd_3524ec = (s32)r3 <= (s32)0;
    r8 = r0;
    r6 = r1;
    r7 = r2;
    r5 = r3;
    r14 = 0;
    r9 = t1;
    r4 = 0;
    r0 = t2;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    if (!(cnd_3524ec)) {
    L_352524:
        t3 = *G<u32>(r7 + (r4 << 2));
        t5 = (u32)sub_2A5118(fr + 0, *G<u32>(r6 + (r4 << 2)), t3, 0, f0, f1);
        cnd_352524 = (s32)r5 > (s32)(r4 + 1);
        r2 = 0;
        r1 = 0;
        r0 = t5;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_352524) goto L_352524;
    }
    if (r9 != 0) {
        t6 = (u32)sub_2A5018(r8 + 0xc);
        t7 = (u32)sub_2A5118(fr + 0, t6, r9, 0, f0, f1);
        r0 = t7;
        r1 = 0;
        r14 = 0;
        r2 = 0;
        r3 = 0;
    }
    t8 = (u32)sub_2A50EC(fr + 0, 0, 0, 0, f0, f1);
    return *G<u32>(fr + 0x58);
}

// 0x352574: machine-generated draft
// not decompiled yet: sub_35DDB8
GFUNC(0x352574, u32, sub_352574, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_35DDB8(r0, 8, 0x40);
    *G<u32>(t1) = 0x4ce968;
    return t1;
}

// 0x352594: machine-generated draft
// not decompiled yet: sub_2A3888, sub_305CCC
GFUNC(0x352594, u32, sub_352594, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_2A3888(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return sub_305CCC(t1, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x3525a4: machine-generated draft
GFUNC(0x3525a4, u32, sub_3525A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 1;
}

// 0x3525ac: machine-generated draft
// not decompiled yet: sub_299564, sub_2A3E40, sub_301214, sub_301288, sub_33C1A4, sub_352884
GFUNC(0x3525ac, u32, sub_3525AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t16{}, t18{}, t19{}, t2{}, t21{}, t22{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = *G<u32>(0x5d4c54);
    if (t1 != 0) { t2 = *G<u32>(t1 + 0xc); }
    if ((t1 != 0) && (((t1 != 0) ? t2 : t1) != 0)) { t3 = *G<u32>(((t1 != 0) ? t2 : t1) + 8); }
    t4 = (((t1 != 0) && (((t1 != 0) ? t2 : t1) != 0)) ? t3 : 0) + 0x58;
    t5 = (u32)sub_301288(fr + 0x10, t4, 0, r3);
    t6 = *G<u32>(r0 + 0x34);
    r5 = r0;
    r8 = r1;
    r7 = r2;
    r3 = 0;
    r14 = 0;
    r4 = 0x4cfcb4;
    r1 = 0;
    r0 = t6;
    r2 = 0;
    if (t6 != 0) {
        t7 = (u32)sub_33C1A4(r5 + 0xc, 0, 0x40000, 0);
        t8 = (u32)sub_299564(r5 + 0xc, r8, 0, 0, f0, f1, 0, 0, f2, f3);
        r2 = 0;
        r3 = 0;
        r0 = t8;
        r14 = 0;
        r1 = 0;
        r6 = t8;
        if (t8 == 0) goto L_352668;
        t9 = *G<u32>(0x5b1ae4);
        t10 = (u32)sub_2A3E40(fr + 0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        r0 = t10;
        r5 = t9;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((s32)t9 >= (s32)0) goto L_352694;
        t11 = *G<u32>(fr + 0);
        t13 = *G<u32>(fr + 4);
        t14 = (u32)((s32)(0 - r5) >> 0x1f);
        t15 = ((t11 >= (0 - r5)) ? 0 : 1);
        r3 = t11;
        r0 = t11 - (0 - r5);
        r1 = (t13 - t14) - t15;
        r2 = (u32)((s32)(0 - r5) >> 0x1f);
        goto L_3526a0;
    }
L_352650:
    *G<u32>(fr + 0x10) = r4;
    t16 = (u32)sub_301214(fr + 0x10);
    return 0;
L_352668:
    if (r7 != 0) {
        t18 = (u32)sub_352884(r5, r8, 0, r3);
        r1 = 0;
        r0 = t18;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(fr + 0x10) = r4;
    t19 = (u32)sub_301214(fr + 0x10);
    return 1;
L_352694:
    t21 = *G<u32>(fr + 0);
    t22 = *G<u32>(fr + 4);
    r0 = t21 + r5;
    r1 = (t22 + (u32)((s32)r5 >> 0x1f)) + (((t21 + r5) < t21) ? 1 : 0);
L_3526a0:
    *G<u32>(r6 + 0x70) = r0;
    *G<u32>(r6 + 0x74) = r1;
    goto L_352650;
}

// 0x3526b4: machine-generated draft
// not decompiled yet: sub_299564, sub_29A29C, sub_301214, sub_301288, sub_40F74C
GFUNC(0x3526b4, u32, sub_3526B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t11{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(0x5d4c54);
    if (t1 != 0) { t2 = *G<u32>(t1 + 0xc); }
    if ((t1 != 0) && (((t1 != 0) ? t2 : t1) != 0)) { t3 = *G<u32>(((t1 != 0) ? t2 : t1) + 8); }
    t4 = (((t1 != 0) && (((t1 != 0) ? t2 : t1) != 0)) ? t3 : 0) + 0x58;
    t5 = (u32)sub_301288(fr + 0, t4, 0, r3);
    t6 = (u32)sub_299564(r0 + 0xc, r1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r4 = t6;
    r7 = r1;
    r0 = t6;
    r6 = r2;
    r3 = 0;
    r14 = 0;
    r5 = 0x4cfcb4;
    r1 = 0;
    r2 = 0;
    if (t6 != 0) {
        t7 = (u32)sub_40F74C(r4 + 4, r7, r2, r3, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r0 = t7;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t7 != 0) {
            t8 = (u32)sub_29A29C(r6, r4 + 4, r2, r3, f0, f1, 0, 0, f2, f3);
            *G<u32>(fr + 0) = r5;
            t9 = (u32)sub_301214(fr + 0);
            return 1;
        }
    }
    *G<u32>(fr + 0) = r5;
    t11 = (u32)sub_301214(fr + 0);
    return 0;
}

// 0x352760: machine-generated draft
// not decompiled yet: sub_299564, sub_301214, sub_301288
GFUNC(0x352760, u32, sub_352760, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u32>(0x5d4c54);
    if (t1 != 0) { t2 = *G<u32>(t1 + 0xc); }
    if ((t1 != 0) && (((t1 != 0) ? t2 : t1) != 0)) { t3 = *G<u32>(((t1 != 0) ? t2 : t1) + 8); }
    t4 = (((t1 != 0) && (((t1 != 0) ? t2 : t1) != 0)) ? t3 : 0) + 0x58;
    t5 = (u32)sub_301288(fr + 0, t4, 0, r3);
    t6 = (u32)sub_299564(r0 + 0xc, r1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r4 = r0;
    r5 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t6;
    r1 = 0x4cfcb4;
    if (t6 != 0) {
        t7 = *G<u32>(r0 + 0x78);
        *G<u32>(fr + 0) = r1;
        t8 = (u32)sub_301214(fr + 0);
        return t7;
    }
    *G<u32>(fr + 0) = r1;
    t10 = (u32)sub_301214(fr + 0);
    return 0xffffffff;
}

// 0x3527ec: machine-generated draft
// not decompiled yet: sub_2A213C, sub_301214, sub_301288, sub_3525AC
GFUNC(0x3527ec, u32, sub_3527EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t9{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u32>(0x5d4c54);
    if (t1 != 0) { t2 = *G<u32>(t1 + 0xc); }
    if ((t1 != 0) && (((t1 != 0) ? t2 : t1) != 0)) { t3 = *G<u32>(((t1 != 0) ? t2 : t1) + 8); }
    t4 = (((t1 != 0) && (((t1 != 0) ? t2 : t1) != 0)) ? t3 : 0) + 0x58;
    t5 = (u32)sub_301288(fr + 0, t4, 0, r3);
    t6 = *G<u32>(r0 + 0x34);
    *G<u32>(fr + 0) = 0x4cfcb4;
    r5 = r1;
    r4 = r0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r1 = t6;
    r0 = fr + 0;
    if (t6 != 0) {
        t7 = (u32)sub_301214(r0);
        t9 = (u32)sub_2A213C(r5, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r0 = t9;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t9 == 0) goto L_352874;
        return sub_3525AC(r4, r5, 1, r3);
    }
    t10 = (u32)sub_301214(r0);
    t11 = xr.r1;
    r0 = 0;
    r1 = t11;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_352874:
    return r0;
}

// 0x352884: machine-generated draft
// not decompiled yet: sub_29A2E0, sub_29A358, sub_2A213C, sub_2A4D1C, sub_301214, sub_301288
GFUNC(0x352884, u32, sub_352884, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t25{}, t26{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(0x5d4c54);
    if (t1 != 0) { t2 = *G<u32>(t1 + 0xc); }
    if ((t1 != 0) && (((t1 != 0) ? t2 : t1) != 0)) { t3 = *G<u32>(((t1 != 0) ? t2 : t1) + 8); }
    t4 = (((t1 != 0) && (((t1 != 0) ? t2 : t1) != 0)) ? t3 : 0) + 0x58;
    t5 = (u32)sub_301288(fr + 0, t4, 0, r3);
    t6 = (u32)sub_2A213C(r1, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r4 = r0;
    r5 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t6;
    r1 = 0;
    if (t6 != 0) {
        t7 = (u32)sub_2A4D1C(r5, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        r0 = t7;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t7 == 1) goto L_352944;
        if (r0 != 3) goto L_3529b4;
        t8 = *G<u32>(r4 + 0xbc);
        t9 = *G<u32>(r4 + 0xc8);
        if (t8 != 0) { t10 = *G<u32>(t8); }
        if (t8 != 0) { *G<u32>(r4 + 0xbc) = ((t8 != 0) ? t10 : 0); }
        r4 = r4 + 0xb8;
        r7 = r5;
        r1 = ((t8 != 0) ? t10 : 0);
        r6 = t9;
        r5 = t8;
        if (t8 == 0) {
            t11 = *G<u32>(r4 + 8);
            t12 = *G<u32>(r4 + 0xc);
            if (t11 == t12) { t13 = (u32)sub_29A2E0(((t11 == t12) ? r4 : t11), r1, t12, r3, f0, f1, 0, 0, f2, f3); }
            t14 = *G<u32>(r4 + 8);
            *G<u32>(r4 + 8) = t14 + 0x70;
            r0 = ((t11 == t12) ? t13 : ((t11 == t12) ? r4 : t11));
            r2 = t12;
            r1 = t14 + 0x70;
            r5 = t14;
        }
        r0 = r5 + 8;
        if ((r5 + 8) == 0) goto L_352990;
    L_352930:
        t15 = (u32)sub_29A358(r0, r7, r2, r3, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r0 = t15;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_352990;
    L_352944:
        t16 = *G<u32>(r4 + 0xd4);
        t17 = *G<u32>(r4 + 0xe0);
        if (t16 != 0) { t18 = *G<u32>(t16); }
        if (t16 != 0) { *G<u32>(r4 + 0xd4) = ((t16 != 0) ? t18 : 0); }
        r4 = r4 + 0xd0;
        r7 = r5;
        r1 = ((t16 != 0) ? t18 : 0);
        r6 = t17;
        r5 = t16;
        if (t16 == 0) {
            t19 = *G<u32>(r4 + 8);
            t20 = *G<u32>(r4 + 0xc);
            if (t19 == t20) { t21 = (u32)sub_29A2E0(((t19 == t20) ? r4 : t19), r1, t20, r3, f0, f1, 0, 0, f2, f3); }
            t22 = *G<u32>(r4 + 8);
            *G<u32>(r4 + 8) = t22 + 0x70;
            r0 = ((t19 == t20) ? t21 : ((t19 == t20) ? r4 : t19));
            r2 = t20;
            r1 = t22 + 0x70;
            r5 = t22;
        }
        r0 = r5 + 8;
        if ((r5 + 8) != 0) goto L_352930;
    L_352990:
        *G<u32>(r5) = r6;
        *G<u32>(r5 + 4) = *G<u32>(r6 + 4);
        *G<u32>(*G<u32>(r6 + 4)) = r5;
        *G<u32>(r6 + 4) = r5;
        t25 = *G<u32>(r4 + 0x14);
        *G<u32>(r4 + 0x14) = t25 + 1;
        r0 = t25 + 1;
    }
L_3529b4:
    *G<u32>(fr + 0) = 0x4cfcb4;
    t26 = (u32)sub_301214(fr + 0);
    return t26;
}

// 0x3529d4: machine-generated draft
GFUNC(0x3529d4, u32, sub_3529D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r14{};
    u32 t1{}, t4{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(fr + 0) = r0;
    *G<u32>(fr + 4) = r1;
    *G<u32>(fr + 8) = r2;
    t1 = *G<u32>(r0 + 0x34);
    r0 = t1;
    if (t1 != 0) {
        t4 = vcallx(r0, 5, fr + 4, fr + 8, *G<u32>(*G<u32>(r0) + 0x14), f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r0 = t4;
        r14 = 0;
    }
    return r0;
}

// 0x352a08: machine-generated draft
// not decompiled yet: sub_29A2E0, sub_2A332C, sub_2A4764, sub_2FF77C, sub_33C1E8, sub_35BE64
GFUNC(0x352a08, u32, sub_352A08, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t2{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    *G<u32>(r0) = 0x4ce990;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    t1 = (u32)sub_33C1E8(r0 + 0xc, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(t1 + 0x1c) = 0;
    *G<u32>(t1 + 0x20) = 0;
    *G<u32>(t1 + 0x24) = 0;
    *G<u32>(t1 + 0x28) = 0;
    *G<u32>(t1 + 0x2c) = 0;
    *G<u32>(t1 + 0x30) = 0;
    *G<u16>(t1 + 0x34) = 0;
    *G<u32>(t1 + 0x38) = 0;
    *G<u32>(t1 + 0x48) = 0;
    *G<u32>(t1 + 0x4c) = 0;
    *G<u8>(t1 + 0x50) = 0;
    *G<u8>(t1 + 0x51) = t1 + 0x1c;
    *G<u32>(t1 + 0x44) = 0;
    *G<u32>(t1 + 0x40) = 0;
    *G<u32>(t1 + 0x3c) = 0;
    t2 = (u32)sub_2FF77C(0xc, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t3 = (u32)sub_2FF77C(0x280, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t2 + 8) = t3;
    *G<u32>(t2) = *G<u32>(t1 + 0x38);
    *G<u32>(t2 + 4) = 0x20;
    *G<u32>(t1 + 0x38) = t2;
    t5 = *G<u32>(t2 + 8);
    *G<u32>(t1 + 0x40) = t5;
    *G<u32>(t1 + 0x44) = t5 + 0x280;
    *G<u32>(t1 + 0x40) = t5 + 0x14;
    *G<u32>(t5 + 8) = 0;
    *G<u32>(t5 + 0xc) = 0;
    *G<u8>(t5) = 0;
    *G<u32>(t1 + 0x48) = t5;
    *G<u32>(t5 + 4) = 0;
    t6 = *G<u32>(t1 + 0x48);
    *G<u32>(t6 + 8) = t6;
    t7 = *G<u32>(t1 + 0x48);
    *G<u32>(t7 + 0xc) = t7;
    t8 = (u32)sub_2A332C(t1 + 0x54, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t8 + 0x58) = 0;
    *G<u32>(t8 + 0x5c) = 0;
    *G<u32>(t8 + 0x60) = 0;
    *G<u32>(t8 + 0x64) = 0;
    *G<u32>(t8 + 0x68) = 0;
    *G<u32>(t8 + 0x6c) = 0;
    t9 = (u32)sub_29A2E0(t8 + 0x58, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t10 = *G<u32>(t8 + 0x60);
    *G<u32>(t8 + 0x68) = t10;
    *G<u32>(t8 + 0x60) = t10 + 0x70;
    *G<u32>(t10) = t10;
    t11 = *G<u32>(t8 + 0x68);
    *G<u32>(t11 + 4) = t11;
    *G<u32>(t8 + 0x70) = 0;
    *G<u32>(t8 + 0x74) = 0;
    *G<u32>(t8 + 0x78) = 0;
    *G<u32>(t8 + 0x7c) = 0;
    *G<u32>(t8 + 0x80) = 0;
    *G<u32>(t8 + 0x84) = 0;
    t12 = (u32)sub_29A2E0(t8 + 0x70, 1, t10 + 0x70, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t13 = *G<u32>(t8 + 0x78);
    *G<u32>(t8 + 0x80) = t13;
    *G<u32>(t8 + 0x78) = t13 + 0x70;
    *G<u32>(t13) = t13;
    t14 = *G<u32>(t8 + 0x80);
    *G<u32>(t14 + 4) = t14;
    *G<u32>(t8 + 0x88) = 0;
    *G<u32>(t8 + 0x8c) = 0;
    *G<u8>(t8 + 0x90) = 0;
    *G<u8>(t8 + 0x91) = 0;
    *G<u8>(t8 + 0x92) = 0;
    *G<u32>(t8 + 0x94) = 0;
    t15 = (u32)sub_2A4764(t8 + 0x98, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t16 = (u32)sub_35BE64(t15 + 0x68);
    *G<u8>(t16 + 4) = 0;
    *G<u32>(t16 + 8) = 0;
    *G<u32>(t16 + 0xc) = 0;
    return t16 - 0x160;
}

// 0x352bac: machine-generated draft
// not decompiled yet: sub_305CCC, sub_352BBC
GFUNC(0x352bac, u32, sub_352BAC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_352BBC(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return sub_305CCC(t1, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x352bbc: machine-generated draft
// not decompiled yet: sub_2A4550, sub_2A527C, sub_305CD0, sub_33C270, sub_36BC9C, sub_48B0D0
GFUNC(0x352bbc, u32, sub_352BBC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t15{}, t16{}, t17{}, t18{}, t2{}, t20{}, t21{}, t22{}, t23{}, t26{}, t28{}, t29{}, t3{}, t30{}, t31{}, t4{}, t6{}, t7{};
    float t32{}, t33{}, t34{}, t35{};
    const Frame fr(32);   // 32 bytes of locals
    *G<u32>(r0) = 0x4ce990;
    r5 = r0;
    r0 = 0x4ce990;
L_352bd0:
    t1 = *G<u32>(r5 + 0x24);
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r5 + 0x20);
        t3 = *G<u32>(t2 + 4);
        r0 = t2;
        r4 = r5 + 0x10;
        r6 = t3;
        if (t3 == t2) goto L_352bd0;
        t4 = *G<u32>(r6);
        *G<u32>(*G<u32>(r6 + 4)) = t4;
        t6 = *G<u32>(r6);
        t7 = *G<u32>(r6 + 4);
        *G<u32>(t6 + 4) = t7;
        *G<u32>(r4 + 0x14) = *G<u32>(r4 + 0x14) - 1;
        t11 = vcall(r6 + 8, 0, *G<u32>(*G<u32>(r6 + 8)), t7, r3);
        t35 = xr.s3;
        t34 = xr.s2;
        t33 = xr.s1;
        t32 = xr.s0;
        t12 = *G<u32>(r4 + 4);
        *G<u32>(r6) = t12;
        *G<u32>(r4 + 4) = r6;
        r1 = 0;
        r2 = 0;
        r0 = t12;
        r3 = 0;
        r14 = 0;
        f0 = t32;
        f1 = t33;
        f2 = t34;
        f3 = t35;
        goto L_352bd0;
    }
    t13 = (u32)sub_2A4550(r5 + 0xf8, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t15 = (u32)sub_36BC9C(t13 - 0x28, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t16 = (u32)sub_36BC9C(t15 - 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t17 = (u32)sub_2A527C(t16 - 0x58, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t18 = *G<u32>(t17 - 0xc);
    r0 = t18;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t17 - 0x1c;
    if (t18 != 0) {
        *G<u32>(fr + 4) = r0;
        *G<u32>(fr + 0) = *G<u32>(r0 + 8);
        t20 = (u32)sub_48B0D0(fr + 8, r4, fr + 0, fr + 4);
        t21 = *G<u32>(r4 + 0x10);
        t22 = *G<u32>(r4 + 4);
        *G<u32>(t21 + 0xc) = t22;
        *G<u32>(r4 + 4) = t21;
        t23 = *G<u32>(r4);
        r0 = t23;
        r3 = fr + 4;
        r2 = 0;
        r1 = t22;
        r14 = 0;
        if (t23 != 0) {
        L_352ca4:
            *G<u32>(r4) = *G<u32>(r0);
            t26 = (u32)sub_305CD0(*G<u32>(r0 + 8), 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t28 = (u32)sub_305CD0(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t29 = xr.r1;
            t30 = *G<u32>(r4);
            r5 = r0;
            r1 = t29;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r0 = t30;
            if (t30 != 0) goto L_352ca4;
        }
    }
    t31 = (u32)sub_33C270(r4 - 0x38, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return t31 - 0xc;
}

// 0x352ce8: machine-generated draft
// not decompiled yet: sub_29A2E0, sub_29A358, sub_2A213C
GFUNC(0x352ce8, u32, sub_352CE8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t27{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    *G<u32>(r0) = 0x4ce9b0;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0 + 0x10) = 0;
    *G<u32>(r0 + 0x14) = 0;
    *G<u32>(r0 + 0x18) = 0;
    *G<u32>(r0 + 0x1c) = 0;
    t1 = (u32)sub_29A2E0(r0 + 8, 1, r2, r3, f0, f1, 0, 0, f2, f3);
    t2 = *G<u32>(r0 + 0x10);
    *G<u32>(r0 + 0x18) = t2;
    *G<u32>(r0 + 0x10) = t2 + 0x70;
    *G<u32>(t2) = t2;
    t3 = *G<u32>(r0 + 0x18);
    *G<u32>(t3 + 4) = t3;
    *G<u32>(r0 + 4) = 0;
    t4 = *G<u32>(r1 + 0x10);
    t5 = *G<u32>(t4);
    r6 = r0;
    r5 = 0;
    r7 = r1;
    r4 = t5;
    r2 = t2 + 0x70;
    r3 = 0;
    r14 = 0;
    r0 = t4;
    r1 = 0;
L_352d50:
    t6 = *G<u32>(r7 + 0x10);
    r0 = t6;
    if (r4 != t6) {
        t7 = (u32)sub_2A213C(r4 + 8, 0, r2, 0, f0, f1, 0, 0, f2, f3);
        r5 = r4 + 8;
        r0 = t7;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t7 == 0) goto L_352dc0;
        t8 = (u32)sub_2A213C(r5, 0, r2, 0, f0, f1, 0, 0, f2, f3);
        t9 = *G<u32>(r6 + 4);
        r0 = t8;
        r1 = t9;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((t9 != 0) && (t9 != t8)) goto L_352e6c;
        *G<u32>(r6 + 4) = r0;
        t10 = *G<u32>(r6 + 0xc);
        t11 = *G<u32>(r6 + 0x18);
        if (t10 != 0) { t12 = *G<u32>(t10); }
        if (t10 != 0) { *G<u32>(r6 + 0xc) = ((t10 != 0) ? t12 : 0); }
        r10 = r5;
        r1 = ((t10 != 0) ? t12 : 0);
        r9 = t11;
        r8 = r6 + 8;
        r5 = t10;
        if (t10 != 0) goto L_352e40;
        goto L_352e20;
    }
    return r6;
L_352dc0:
    t13 = *G<u32>(r6 + 0xc);
    t14 = *G<u32>(r6 + 0x18);
    if (t13 != 0) { t15 = *G<u32>(t13); }
    if (t13 != 0) { *G<u32>(r6 + 0xc) = ((t13 != 0) ? t15 : 0); }
    r10 = r5;
    r1 = ((t13 != 0) ? t15 : 0);
    r9 = t14;
    r8 = r6 + 8;
    r5 = t13;
    if (t13 == 0) {
        t16 = *G<u32>(r8 + 8);
        t17 = *G<u32>(r8 + 0xc);
        if (t16 == t17) { t18 = (u32)sub_29A2E0(((t16 == t17) ? r8 : t16), r1, t17, r3, f0, f1, 0, 0, f2, f3); }
        t19 = *G<u32>(r8 + 8);
        *G<u32>(r8 + 8) = t19 + 0x70;
        r0 = ((t16 == t17) ? t18 : ((t16 == t17) ? r8 : t16));
        r2 = t17;
        r1 = t19 + 0x70;
        r5 = t19;
    }
    r0 = r5 + 8;
    if ((r5 + 8) == 0) goto L_352e48;
L_352e0c:
    t20 = (u32)sub_29A358(r0, r10, r2, r3, f0, f1, 0, 0, f2, f3);
    r1 = 0;
    r0 = t20;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_352e48;
L_352e20:
    t21 = *G<u32>(r8 + 8);
    t22 = *G<u32>(r8 + 0xc);
    if (t21 == t22) { t23 = (u32)sub_29A2E0(((t21 == t22) ? r8 : t21), r1, t22, r3, f0, f1, 0, 0, f2, f3); }
    t24 = *G<u32>(r8 + 8);
    *G<u32>(r8 + 8) = t24 + 0x70;
    r0 = ((t21 == t22) ? t23 : ((t21 == t22) ? r8 : t21));
    r2 = t22;
    r1 = t24 + 0x70;
    r5 = t24;
L_352e40:
    r0 = r5 + 8;
    if ((r5 + 8) != 0) goto L_352e0c;
L_352e48:
    *G<u32>(r5) = r9;
    *G<u32>(r5 + 4) = *G<u32>(r9 + 4);
    *G<u32>(*G<u32>(r9 + 4)) = r5;
    *G<u32>(r9 + 4) = r5;
    t27 = *G<u32>(r8 + 0x14);
    *G<u32>(r8 + 0x14) = t27 + 1;
    r0 = t27 + 1;
L_352e6c:
    r4 = *G<u32>(r4);
    goto L_352d50;
}

// 0x352e78: machine-generated draft
// not decompiled yet: sub_305CD0
GFUNC(0x352e78, u32, sub_352E78, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t23{}, t24{}, t25{}, t26{}, t27{}, t3{}, t30{}, t32{}, t33{}, t34{}, t4{}, t5{}, t6{};
    float t35{}, t36{}, t37{}, t38{}, t39{}, t40{}, t41{}, t42{};
    *G<u32>(r0) = 0x4ce9b0;
    t1 = *G<u32>(r0 + 0x18);
    t2 = *G<u32>(t1);
    r4 = r0;
    r5 = t1;
    r6 = t2;
    r0 = 0x4ce9b0;
L_352e90:
    if (r6 != r5) {
        t3 = *G<u32>(r4 + 0x18);
        r7 = t3;
        if (r6 != t3) {
            t4 = *G<u32>(r6 + 4);
            t5 = *G<u32>(r6);
            *G<u32>(t4) = t5;
            t6 = *G<u32>(r6);
            *G<u32>(t6 + 4) = *G<u32>(r6 + 4);
            *G<u32>(r4 + 0x1c) = *G<u32>(r4 + 0x1c) - 1;
            t11 = vcall(r6 + 8, 0, r6 + 8, *G<u32>(*G<u32>(r6 + 8)), t4);
            t38 = xr.s3;
            t37 = xr.s2;
            t36 = xr.s1;
            t35 = xr.s0;
            t12 = *G<u32>(r4 + 0xc);
            *G<u32>(r6) = t12;
            *G<u32>(r4 + 0xc) = r6;
            r3 = 0;
            r7 = t5;
            r1 = 0;
            r0 = t12;
            r2 = 0;
            r14 = 0;
            f0 = t35;
            f1 = t36;
            f2 = t37;
            f3 = t38;
        }
        r6 = r7;
        goto L_352e90;
    }
    t13 = *G<u32>(r4 + 0x18);
    if (t13 != 0) { t14 = *G<u32>(t13); }
    r4 = r4 + 8;
    r0 = t13;
    r5 = t13;
    r6 = ((t13 != 0) ? t14 : r6);
    if (t13 != 0) {
    L_352f00:
        if (r6 != r5) {
            t15 = *G<u32>(r4 + 0x10);
            r7 = t15;
            if (r6 != t15) {
                t16 = *G<u32>(r6 + 4);
                t17 = *G<u32>(r6);
                *G<u32>(t16) = t17;
                t18 = *G<u32>(r6);
                t19 = *G<u32>(r6 + 4);
                *G<u32>(t18 + 4) = t19;
                *G<u32>(r4 + 0x14) = *G<u32>(r4 + 0x14) - 1;
                t23 = vcall(r6 + 8, 0, *G<u32>(*G<u32>(r6 + 8)), t19, r3);
                t42 = xr.s3;
                t41 = xr.s2;
                t40 = xr.s1;
                t39 = xr.s0;
                t24 = *G<u32>(r4 + 4);
                *G<u32>(r6) = t24;
                *G<u32>(r4 + 4) = r6;
                r2 = 0;
                r7 = t17;
                r0 = t24;
                r1 = 0;
                r3 = 0;
                r14 = 0;
                f0 = t39;
                f1 = t40;
                f2 = t41;
                f3 = t42;
            }
            r6 = r7;
            goto L_352f00;
        }
        t25 = *G<u32>(r4 + 0x10);
        t26 = *G<u32>(r4 + 4);
        *G<u32>(t25) = t26;
        *G<u32>(r4 + 4) = t25;
        t27 = *G<u32>(r4);
        r0 = t27;
        r1 = t26;
        if (t27 != 0) {
        L_352f74:
            *G<u32>(r4) = *G<u32>(r0);
            t30 = (u32)sub_305CD0(*G<u32>(r0 + 8), 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t32 = (u32)sub_305CD0(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t33 = xr.r1;
            t34 = *G<u32>(r4);
            r5 = r0;
            r1 = t33;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r0 = t34;
            if (t34 != 0) goto L_352f74;
        }
        *G<u32>(r4 + 4) = 0;
        *G<u32>(r4 + 8) = 0;
        *G<u32>(r4 + 0xc) = 0;
        r0 = 0;
    }
    return r4 - 8;
}

// 0x352fbc: machine-generated draft
// not decompiled yet: sub_303398, sub_3033BC
GFUNC(0x352fbc, u32, sub_352FBC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_35300c{}, cnd_353084{};
    t1 = *G<u8>(0x59ea6c);
    if (t1 == 0) return r0;
    r1 = t1;
    t2 = *G<u8>(r0 + 0x44);
    r6 = r0 + 0x18;
    r2 = r0 & 0xffffff00;
    r1 = t2;
    r5 = r0;
    r7 = (r0 & 0xffffff00) | 1;
    r8 = 0x5410cc;
    r0 = r0 + 0x18;
    if (t2 != 2) {
        t3 = *G<u8>(r0 + 0x2c);
        r1 = t3;
        if (t3 != 1) goto L_353020;
        t4 = *G<u32>(r0 + 0x28);
        r1 = t4;
        if (t4 == 0) goto L_353020;
        t5 = *G<u32>(r8);
        cnd_35300c = (r1 & ~t5) != 0;
        r2 = t5;
        r1 = r1 & ~t5;
        if (cnd_35300c) goto L_353020;
    }
    t6 = (u32)sub_3033BC(r0, 0, 0, r3);
    t7 = xr.r1;
    r0 = t6;
    r1 = t7;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_353020:
    t8 = *G<u32>(r5 + 8);
    t9 = *G<u32>(r5 + 0x10);
    r4 = t8;
    r5 = r5 + 0x10;
    r0 = t9;
    if (t8 != t9) {
    L_353030:
        t12 = vcall(r4, 3, *G<u32>(*G<u32>(r4) + 0xc), r2, r3);
        t13 = *G<u32>(r4 + 4);
        t14 = *G<u32>(r5);
        r1 = 0;
        r0 = t14;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t13;
        if (t13 != t14) goto L_353030;
    }
    r0 = (u32)(s32)(s8)r7;
    if ((u32)(s32)(s8)r7 != 0) {
        t15 = *G<u8>(r6 + 0x2c);
        r1 = t15;
        r0 = r6;
        if (t15 != 2) {
            t16 = *G<u8>(r0 + 0x2c);
            r1 = t16;
            if (t16 != 1) goto L_353098;
            t17 = *G<u32>(r0 + 0x28);
            r1 = t17;
            if (t17 == 0) goto L_353098;
            t18 = *G<u32>(r8);
            cnd_353084 = (r1 & ~t18) != 0;
            r2 = t18;
            r1 = r1 & ~t18;
            if (cnd_353084) goto L_353098;
        }
        return sub_303398(r0);
    }
L_353098:
    return r0;
}

// 0x3530a4: machine-generated draft
// not decompiled yet: sub_303398, sub_3033BC
GFUNC(0x3530a4, u32, sub_3530A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t15{}, t17{}, t18{}, t19{}, t2{}, t20{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_3530f4{}, cnd_353180{};
    const Frame fr(32);   // 32 bytes of locals
    *G<u32>(fr + 0) = r0;
    *G<u32>(fr + 4) = r1;
    t1 = *G<u8>(0x59ea6c);
    r4 = r0;
    r1 = t1;
    if (t1 != 0) {
        t2 = *G<u8>(r4 + 0x44);
        r1 = t2;
        r2 = r4 & 0xffffff00;
        r5 = r4 + 0x18;
        r6 = (r4 & 0xffffff00) | 1;
        r0 = r4 + 0x18;
        r7 = 0x5410cc;
        if (t2 != 2) {
            t3 = *G<u8>(r0 + 0x2c);
            r1 = t3;
            if (t3 != 1) goto L_353108;
            t4 = *G<u32>(r0 + 0x28);
            r1 = t4;
            if (t4 == 0) goto L_353108;
            t5 = *G<u32>(r7);
            cnd_3530f4 = (r1 & ~t5) != 0;
            r2 = t5;
            r1 = r1 & ~t5;
            if (cnd_3530f4) goto L_353108;
        }
        t6 = (u32)sub_3033BC(r0, 0, 0, r3);
        t7 = xr.r1;
        r0 = t6;
        r1 = t7;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_353108:
        t8 = *G<u32>(r4 + 8);
        t9 = *G<u32>(r4 + 0x10);
        if (t8 == t9) { t10 = *G<u32>(fr + 4); }
        if (t8 == t9) { *G<u32>(r4 + 8) = ((t8 == t9) ? t10 : t8); }
        r0 = ((t8 == t9) ? t10 : t8);
        r1 = t9;
        if (t8 != t9) {
            t11 = *G<u32>(r4 + 0xc);
            *G<u32>(t11 + 4) = *G<u32>(fr + 4);
            t13 = *G<u32>(fr + 4);
            *G<u32>(t13 + 8) = *G<u32>(r4 + 0xc);
            t15 = *G<u32>(fr + 4);
            r1 = t13;
            r0 = t15;
        }
        *G<u32>(r4 + 0xc) = r0;
        *G<u32>(r4 + 0x14) = *G<u32>(r4 + 0x14) + 1;
        r0 = (u32)(s32)(s8)r6;
        if ((u32)(s32)(s8)r6 != 0) {
            t17 = *G<u8>(r5 + 0x2c);
            r1 = t17;
            r0 = r5;
            if (t17 != 2) {
                t18 = *G<u8>(r0 + 0x2c);
                r1 = t18;
                if (t18 != 1) goto L_353198;
                t19 = *G<u32>(r0 + 0x28);
                r1 = t19;
                if (t19 == 0) goto L_353198;
                t20 = *G<u32>(r7);
                cnd_353180 = (r1 & ~t20) != 0;
                r2 = t20;
                r1 = r1 & ~t20;
                if (cnd_353180) goto L_353198;
            }
            return sub_303398(r0);
        }
    }
L_353198:
    return r0;
}

// 0x3531a8: machine-generated draft
// not decompiled yet: sub_303398, sub_3033BC
GFUNC(0x3531a8, u32, sub_3531A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_3531f8{}, cnd_353270{};
    t1 = *G<u8>(0x59ea6c);
    if (t1 == 0) return r0;
    r1 = t1;
    t2 = *G<u8>(r0 + 0x44);
    r6 = r0 + 0x18;
    r2 = r0 & 0xffffff00;
    r1 = t2;
    r5 = r0;
    r7 = (r0 & 0xffffff00) | 1;
    r8 = 0x5410cc;
    r0 = r0 + 0x18;
    if (t2 != 2) {
        t3 = *G<u8>(r0 + 0x2c);
        r1 = t3;
        if (t3 != 1) goto L_35320c;
        t4 = *G<u32>(r0 + 0x28);
        r1 = t4;
        if (t4 == 0) goto L_35320c;
        t5 = *G<u32>(r8);
        cnd_3531f8 = (r1 & ~t5) != 0;
        r2 = t5;
        r1 = r1 & ~t5;
        if (cnd_3531f8) goto L_35320c;
    }
    t6 = (u32)sub_3033BC(r0, 0, 0, r3);
    t7 = xr.r1;
    r0 = t6;
    r1 = t7;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_35320c:
    t8 = *G<u32>(r5 + 8);
    t9 = *G<u32>(r5 + 0x10);
    r4 = t8;
    r5 = r5 + 0x10;
    r0 = t9;
    if (t8 != t9) {
    L_35321c:
        t12 = vcall(r4, 2, *G<u32>(*G<u32>(r4) + 8), r2, r3);
        t13 = *G<u32>(r4 + 4);
        t14 = *G<u32>(r5);
        r1 = 0;
        r0 = t14;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t13;
        if (t13 != t14) goto L_35321c;
    }
    r0 = (u32)(s32)(s8)r7;
    if ((u32)(s32)(s8)r7 != 0) {
        t15 = *G<u8>(r6 + 0x2c);
        r1 = t15;
        r0 = r6;
        if (t15 != 2) {
            t16 = *G<u8>(r0 + 0x2c);
            r1 = t16;
            if (t16 != 1) goto L_353284;
            t17 = *G<u32>(r0 + 0x28);
            r1 = t17;
            if (t17 == 0) goto L_353284;
            t18 = *G<u32>(r8);
            cnd_353270 = (r1 & ~t18) != 0;
            r2 = t18;
            r1 = r1 & ~t18;
            if (cnd_353270) goto L_353284;
        }
        return sub_303398(r0);
    }
L_353284:
    return r0;
}

// 0x353290: machine-generated draft
// not decompiled yet: sub_2A3E98, sub_321408
EXTRA_RESULTS(0x353290, 2)
GFUNC(0x353290, u32, sub_353290, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t4{};
    float t3{};
    t1 = *G<u32>(0x59ea70);
    r4 = 0x59ea6c;
    r0 = t1;
    if ((t1 & 1) == 0) {
        t2 = (u32)sub_321408(r4 + 4, r1, r2, r3);
        t3 = xr.s0;
        r0 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t3;
        if (t2 != 0) {
            *G<u32>(0x600e24) = 0x4ce9c0;
            *G<u32>(0x600e28) = 0x4cfab8;
            *G<u32>(0x600e2c) = 0;
            *G<u32>(0x600e30) = 0;
            *G<u32>(0x600e34) = 0;
            *G<u32>(0x600e38) = 0;
            t4 = (u32)sub_2A3E98(0x600e3c, 1, 0, 0);
            *G<u8>(r4) = 1;
            r2 = 0x100000;
            r1 = 0x353460;
            r3 = 0;
            r0 = r4 + 4;
            r14 = 0;
        }
    }
    return (xr.r1 = r1, 0x600e24);
}

// 0x353324: machine-generated draft
// not decompiled yet: sub_303398, sub_3033BC
GFUNC(0x353324, u32, sub_353324, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_353378{}, cnd_3533a0{}, cnd_353440{};
    t1 = *G<u8>(0x59ea6c);
    r5 = r1;
    r4 = r0;
    r1 = t1;
    if (t1 != 0) {
        t2 = *G<u8>(r4 + 0x44);
        r1 = t2;
        r2 = r4 & 0xffffff00;
        r6 = r4 + 0x18;
        r7 = (r4 & 0xffffff00) | 1;
        r0 = r4 + 0x18;
        r8 = 0x5410cc;
        if (t2 != 2) {
            t3 = *G<u8>(r0 + 0x2c);
            r1 = t3;
            if (t3 != 1) goto L_35338c;
            t4 = *G<u32>(r0 + 0x28);
            r1 = t4;
            if (t4 == 0) goto L_35338c;
            t5 = *G<u32>(r8);
            cnd_353378 = (r1 & ~t5) != 0;
            r2 = t5;
            r1 = r1 & ~t5;
            if (cnd_353378) goto L_35338c;
        }
        t6 = (u32)sub_3033BC(r0, 0, 0, r3);
        t7 = xr.r1;
        r0 = t6;
        r1 = t7;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_35338c:
        t8 = *G<u32>(r4 + 8);
        t9 = *G<u32>(r4 + 0x10);
        r0 = t8;
        r1 = t9;
        r3 = 0;
        if (t8 != t9) {
        L_3533a0:
            if ((r0 != r1) && (r0 != r5)) { t10 = *G<u32>(((r0 != r1) ? r0 : r2) + 4); }
            cnd_3533a0 = (r0 != r1) && (r0 != r5);
            r2 = ((r0 != r1) ? r0 : r2);
            r0 = (((r0 != r1) && (r0 != r5)) ? t10 : r0);
            if (cnd_3533a0) goto L_3533a0;
            if (r0 != r1) {
                t11 = *G<u32>(r0 + 4);
                t12 = *G<u32>(r0 + 8);
                if (t12 != 0) { *G<u32>(t12 + 4) = t11; }
                *G<u32>(r0 + 8) = r3;
                if (t11 != 0) { *G<u32>(t11 + 8) = t12; }
                *G<u32>(r0 + 4) = r3;
                t13 = *G<u32>(r4 + 8);
                if (t13 == r0) { *G<u32>(r4 + 8) = t11; }
                t14 = *G<u32>(r4 + 0xc);
                if (t14 == r0) { *G<u32>(r4 + 0xc) = t12; }
                *G<u32>(r4 + 0x14) = *G<u32>(r4 + 0x14) - 1;
                r1 = t11;
                r2 = t12;
                r9 = t13;
                r12 = t14;
                r0 = t11;
            }
            t16 = *G<u32>(r4 + 0x10);
            r1 = t16;
            if (r0 != t16) goto L_3533a0;
        }
        r0 = (u32)(s32)(s8)r7;
        if ((u32)(s32)(s8)r7 != 0) {
            t17 = *G<u8>(r6 + 0x2c);
            r1 = t17;
            r0 = r6;
            if (t17 != 2) {
                t18 = *G<u8>(r0 + 0x2c);
                r1 = t18;
                if (t18 != 1) goto L_353454;
                t19 = *G<u32>(r0 + 0x28);
                r1 = t19;
                if (t19 == 0) goto L_353454;
                t20 = *G<u32>(r8);
                cnd_353440 = (r1 & ~t20) != 0;
                r2 = t20;
                r1 = r1 & ~t20;
                if (cnd_353440) goto L_353454;
            }
            return sub_303398(r0);
        }
    }
L_353454:
    return r0;
}

// 0x353460: machine-generated draft
// not decompiled yet: sub_2A5ADC, sub_3531A8, sub_47A214
GFUNC(0x353460, u32, sub_353460, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{}, t3{};
    *G<u32>(r0) = 0x4ce9c0;
    t1 = (u32)sub_3531A8(r0, 0, 0, r3, f0, f1);
    *G<u8>(0x59ea6c) = 0;
    t2 = (u32)sub_2A5ADC(r0 + 0x18);
    t3 = (u32)sub_47A214(t2 - 0x14);
    return t3 - 4;
}

// 0x3534a4: machine-generated draft
GFUNC(0x3534a4, u32, sub_3534A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x3534a8: machine-generated draft
GFUNC(0x3534a8, u32, sub_3534A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x3534ac: machine-generated draft
// not decompiled yet: sub_2A00E0, sub_3227A0
GFUNC(0x3534ac, u32, sub_3534AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t16{}, t17{}, t18{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t9{};
    t1 = *G<u32>(r1 + 0x18);
    r5 = r0;
    r4 = r1;
    r0 = t1;
L_3534bc:
    if (r0 != 0) {
        t2 = *G<u32>(r4 + 4);
        t3 = *G<u32>(r4 + 0x14);
        t4 = *G<u32>(t2 + (t3 << 2));
        r0 = t2;
        r1 = t3;
        r6 = t4;
        if (t4 != 0) {
            t5 = *G<u32>(r6);
            if (t5 != 0) { t6 = (u32)sub_2A00E0(t5, 0, r2, r3, f0, f1, 0, 0, f2, f3); }
            t7 = *G<u32>(r5 + 0x28);
            *G<u32>(t7 + (*G<u32>(r5 + 0x34) << 2)) = r6;
            t9 = *G<u32>(r5 + 0x34);
            t11 = (u32)sub_3227A0(t9 + 1, *G<u32>(r5 + 0x40));
            t12 = xr.r1;
            t13 = *G<u32>(r5 + 0x3c);
            *G<u32>(r5 + 0x3c) = t13 + 1;
            *G<u32>(r5 + 0x34) = t12;
            r0 = t13 + 1;
            r1 = t12;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t14 = *G<u32>(r4 + 0x14);
        t16 = (u32)sub_3227A0(t14 + 1, *G<u32>(r4 + 0x1c));
        t17 = xr.r1;
        t18 = *G<u32>(r4 + 0x18);
        *G<u32>(r4 + 0x18) = t18 - 1;
        *G<u32>(r4 + 0x14) = t17;
        r0 = t18 - 1;
        r1 = t17;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_3534bc;
    }
    return r0;
}

// 0x353538: machine-generated draft
// not decompiled yet: sub_321A40, sub_3227A0, sub_349428
EXTRA_RESULTS(0x353538, 2)
GFUNC(0x353538, u32, sub_353538, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    bool cnd_353624{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0 + 0x80);
    r7 = r0;
    r8 = r1;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(0x5d4c4c);
        if (t2 != 0) { t3 = *G<u32>(t2 + 0xc); }
        if ((t2 != 0) && (((t2 != 0) ? t3 : t2) != 0)) { t4 = *G<u32>(((t2 != 0) ? t3 : t2) + 0x9c); }
        t5 = *G<u32>(r7 + 0x1c);
        r0 = t5;
        r9 = 0;
        r10 = (((t2 != 0) && (((t2 != 0) ? t3 : t2) != 0)) ? t4 : 0);
        r4 = 0;
        if (t5 > 0) {
        L_353580:
            t6 = *G<u32>(r7 + 0x18);
            t8 = (u32)sub_3227A0(t6 + r4, *G<u32>(r7 + 0x20));
            t9 = xr.r1;
            t10 = *G<u32>(r7 + 8);
            t11 = *G<u32>(r7 + 0xc);
            r0 = t11 - t10;
            r1 = t9;
            r5 = r7 + 8;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r6 = t9;
            if (t9 >= (u32)((s32)(t11 - t10) >> 2)) {
                *G<u32>(fr + 0) = (u32)((s32)r0 >> 2);
                t12 = (u32)sub_321A40(9, 0x353640, 0x353640, r1);
                r0 = t12;
                r3 = 0;
                r2 = 0;
                r1 = 0;
                r14 = 0;
            }
            t14 = *G<u32>(*G<u32>(r5) + (r6 << 2));
            t15 = *G<u32>(t14);
            t16 = *G<u8>(t15 + 0x14);
            r0 = t14;
            r1 = t15;
            r2 = t16;
            if ((t16 & 1) != 0) {
                if ((r2 & 2) == 0) {
                    t17 = *G<u32>(r8);
                    t18 = *G<u32>(r0 + 0x28);
                    t19 = *G<u32>(r7 + 0x80);
                    r12 = t17;
                    r0 = t17 - t18;
                    r3 = t19;
                    if ((s32)t19 < (s32)(t17 - t18)) {
                        *G<u8>(r1 + 0x14) = r2 | 2;
                        t20 = *G<u32>(r7 + 0x84);
                        *G<u32>(r7 + 0x84) = t20 + 1;
                        t21 = (u32)sub_349428(r10, t20 + 1);
                        t22 = xr.r1;
                        r0 = t21;
                        r1 = t22;
                        r2 = 0;
                        r14 = 0;
                        r9 = 1;
                    }
                }
            }
            t23 = *G<u32>(r7 + 0x1c);
            cnd_353624 = t23 > (r4 + 1);
            r0 = t23;
            r4 = r4 + 1;
            if (cnd_353624) goto L_353580;
        }
        r0 = r9;
    }
    return (xr.r1 = r1, r0);
}

// 0x353644: machine-generated draft
// not decompiled yet: sub_2A3E98, sub_2A5B00, sub_2FF77C, sub_3227A0
GFUNC(0x353644, u32, sub_353644, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_35368c{}, cnd_3536f8{}, cnd_35379c{};
    *G<u8>(r0) = 0;
    *G<u8>(r0 + 1) = 0;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0 + 0x10) = 0;
    t1 = (u32)sub_2FF77C(((r1 >= 0x20) ? r1 : 0x20) << 2, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(r0 + 8) = t1;
    r8 = 0;
    r7 = r1;
    r6 = ((r1 >= 0x20) ? r1 : 0x20);
    r4 = r0 + 8;
    r5 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (r1 != 0) {
    L_35368c:
        if (r0 != 0) { *G<u32>(r0) = r5; }
        cnd_35368c = r1 != 1;
        r1 = r1 - 1;
        r0 = r0 + 4;
        if (cnd_35368c) goto L_35368c;
    }
    t2 = *G<u32>(r4);
    *G<u32>(r4 + 8) = t2 + (r6 << 2);
    *G<u32>(r4 + 0xc) = r8;
    *G<u32>(r4 + 4) = t2 + (r7 << 2);
    *G<u32>(r4 + 0x10) = r8;
    *G<u32>(r4 + 0x18) = r7;
    *G<u32>(r4 + 0x14) = r8;
    *G<u32>(r4 + 0x20) = r8;
    *G<u32>(r4 + 0x24) = r8;
    *G<u32>(r4 + 0x28) = r8;
    t3 = (u32)sub_2FF77C(((r7 >= 0x20) ? r7 : 0x20) << 2, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(r4 + 0x20) = t3;
    r0 = t3;
    r5 = 0;
    r1 = r7;
    r6 = ((r7 >= 0x20) ? r7 : 0x20);
    r4 = r4 + 0x20;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (r7 != 0) {
    L_3536f8:
        if (r0 != 0) { *G<u32>(r0) = r5; }
        cnd_3536f8 = r1 != 1;
        r1 = r1 - 1;
        r0 = r0 + 4;
        if (cnd_3536f8) goto L_3536f8;
    }
    t4 = *G<u32>(r4);
    *G<u32>(r4 + 8) = t4 + (r6 << 2);
    *G<u32>(r4 + 0xc) = r8;
    *G<u32>(r4 + 4) = t4 + (r7 << 2);
    *G<u32>(r4 + 0x10) = r8;
    *G<u32>(r4 + 0x18) = r7;
    *G<u32>(r4 + 0x14) = r8;
    *G<u32>(r4 + 0x20) = 0x554;
    *G<u32>(r4 + 0x1c) = r8;
    t5 = (u32)sub_2A3E98(r4 + 0x24, 0x100000, 0, r3);
    *G<u32>(t5) = 0x4cecd4;
    *G<u8>(t5 + 0x2c) = 2;
    *G<u32>(t5 + 0x30) = r8;
    r0 = t5;
    r1 = 2;
    r2 = 0x4cecd4;
    r3 = 0;
    r14 = 0;
    r6 = t5 - 0x4c;
    r5 = 0;
    if ((s32)r7 > (s32)0) {
    L_35376c:
        t6 = (u32)sub_2FF77C(0x30, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        r0 = t6;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t6 != 0) {
            t7 = (u32)sub_2A5B00(r0 + 4);
            *G<u32>(t7 + 0x24) = 0;
            *G<u32>(t7 + 0x28) = 0;
            r0 = t7 - 4;
            r1 = t7 + 0x24;
            r2 = 0;
            r14 = 0;
            r3 = 0;
        }
        t8 = *G<u32>(r6 + 0x28);
        *G<u32>(t8 + (*G<u32>(r6 + 0x34) << 2)) = r0;
        t10 = *G<u32>(r6 + 0x34);
        t12 = (u32)sub_3227A0(t10 + 1, *G<u32>(r6 + 0x40));
        t13 = xr.r1;
        t14 = *G<u32>(r6 + 0x3c);
        *G<u32>(r6 + 0x34) = t13;
        *G<u32>(r6 + 0x3c) = t14 + 1;
        cnd_35379c = (s32)(r5 + 1) < (s32)r7;
        r1 = t13;
        r2 = 0;
        r4 = r6 + 0x34;
        r0 = t14 + 1;
        r3 = 0;
        r14 = 0;
        r5 = r5 + 1;
        if (cnd_35379c) goto L_35376c;
    }
    *G<u32>(r6 + 0x80) = r8;
    *G<u32>(r6 + 0x84) = r8;
    return r6;
}

// 0x3537f0: machine-generated draft
// not decompiled yet: sub_2A5ADC, sub_305CD0, sub_3227A0
GFUNC(0x3537f0, u32, sub_3537F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t17{}, t2{}, t5{}, t7{}, t9{};
    r5 = r0;
L_3537f8:
    t1 = *G<u32>(r5 + 0x3c);
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r5 + 0x38);
        t5 = (u32)sub_305CD0(*G<u32>(*G<u32>(r5 + 0x28) + (t2 << 2)), 0, r2, r3, f0, f1, 0, 0, f2, f3);
        t7 = *G<u32>(r5 + 0x38);
        t9 = (u32)sub_3227A0(t7 + 1, *G<u32>(r5 + 0x40));
        t10 = xr.r1;
        *G<u32>(r5 + 0x38) = t10;
        t11 = *G<u32>(r5 + 0x3c);
        *G<u32>(r5 + 0x3c) = t11 - 1;
        r0 = t11 - 1;
        r1 = t10;
        r4 = r5 + 0x24;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_3537f8;
    }
    t12 = (u32)sub_2A5ADC(r5 + 0x4c);
    t14 = (u32)sub_305CD0(*G<u32>(t12 - 0x24), 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t17 = (u32)sub_305CD0(*G<u32>(t12 - 0x44), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t12 - 0x4c;
}

// 0x353878: machine-generated draft
// not decompiled yet: sub_2A70BC, sub_2FF77C
GFUNC(0x353878, u32, sub_353878, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t5{}, t6{}, t7{};
    *G<u32>(r0) = 0x4ce9e8;
    t1 = (u32)sub_2A70BC(r0 + 4, r1, 0x4ce9e8, r3);
    *G<u32>(t1 + 8) = 0;
    *G<u32>(t1 + 0x18) = 0;
    *G<u32>(t1 + 0x1c) = 0;
    *G<u8>(t1 + 0x20) = 0;
    *G<u8>(t1 + 0x21) = t1;
    *G<u32>(t1 + 0x14) = 0;
    *G<u32>(t1 + 0x10) = 0;
    *G<u32>(t1 + 0xc) = 0;
    t2 = (u32)sub_2FF77C(0xc, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t3 = (u32)sub_2FF77C(0x300, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t2 + 8) = t3;
    *G<u32>(t2) = *G<u32>(t1 + 8);
    *G<u32>(t2 + 4) = 0x20;
    *G<u32>(t1 + 8) = t2;
    t5 = *G<u32>(t2 + 8);
    *G<u32>(t1 + 0x10) = t5;
    *G<u32>(t1 + 0x14) = t5 + 0x300;
    *G<u32>(t1 + 0x10) = t5 + 0x18;
    *G<u32>(t5 + 8) = 0;
    *G<u32>(t5 + 0xc) = 0;
    *G<u8>(t5) = 0;
    *G<u32>(t1 + 0x18) = t5;
    *G<u32>(t5 + 4) = 0;
    t6 = *G<u32>(t1 + 0x18);
    *G<u32>(t6 + 8) = t6;
    t7 = *G<u32>(t1 + 0x18);
    *G<u32>(t7 + 0xc) = t7;
    return t1 - 4;
}

// 0x353920: machine-generated draft
// not decompiled yet: sub_2A74F4, sub_305CCC, sub_305CD0, sub_34AA88, sub_488788
GFUNC(0x353920, u32, sub_353920, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t17{}, t18{}, t2{}, t20{}, t21{}, t22{}, t23{}, t26{}, t28{}, t29{}, t3{}, t30{}, t31{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_3539a0{};
    const Frame fr(24);   // 24 bytes of locals
    *G<u32>(r0) = 0x4ce9e8;
    t1 = *G<u32>(r0 + 0x1c);
    t2 = *G<u32>(t1 + 8);
    r5 = r0;
    r4 = t2;
    r0 = t1;
    if (t2 != t1) {
    L_353944:
        t3 = *G<u32>(r4 + 0x14);
        r0 = t3;
        if (t3 != 0) {
            t4 = (u32)sub_34AA88(r0 + 0x28, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t5 = (u32)sub_34AA88(t4 - 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t6 = (u32)sub_305CCC(t5 - 4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            r0 = t6;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t7 = *G<u32>(r4 + 0xc);
        r0 = t7;
        if (t7 != 0) {
        L_35397c:
            t8 = *G<u32>(r0 + 8);
            r4 = r0;
            r0 = t8;
            if (t8 != 0) goto L_35397c;
        } else {
            t9 = *G<u32>(r4 + 4);
            t10 = *G<u32>(t9 + 0xc);
            r0 = t9;
            r2 = t10;
            if (r4 == t10) {
            L_3539a0:
                t11 = *G<u32>(r0 + 4);
                t12 = *G<u32>(t11 + 0xc);
                cnd_3539a0 = r0 == t12;
                r4 = r0;
                r1 = t12;
                r0 = t11;
                if (cnd_3539a0) goto L_3539a0;
            }
            t13 = *G<u32>(r4 + 0xc);
            r1 = t13;
            r4 = ((t13 != r0) ? r0 : r4);
        }
        t14 = *G<u32>(r5 + 0x1c);
        r0 = t14;
        if (r4 != t14) goto L_353944;
    }
    t15 = *G<u32>(r5 + 0x1c);
    *G<u32>(fr + 0) = *G<u32>(t15 + 8);
    *G<u32>(fr + 4) = t15;
    t17 = (u32)sub_488788(fr + 8, r5 + 0xc, fr + 0, fr + 4);
    t18 = *G<u32>(r5 + 0x1c);
    r1 = t18;
    r3 = fr + 4;
    r2 = 0;
    r0 = t18;
    r14 = 0;
    r4 = r5 + 0xc;
    if (t18 != 0) {
        *G<u32>(fr + 4) = r0;
        *G<u32>(fr + 0) = *G<u32>(r1 + 8);
        t20 = (u32)sub_488788(fr + 8, r4, fr + 0, fr + 4);
        t21 = *G<u32>(r4 + 0x10);
        t22 = *G<u32>(r4 + 4);
        *G<u32>(t21 + 0xc) = t22;
        *G<u32>(r4 + 4) = t21;
        t23 = *G<u32>(r4);
        r0 = t23;
        r3 = fr + 4;
        r2 = 0;
        r1 = t22;
        r14 = 0;
        if (t23 != 0) {
        L_353a38:
            *G<u32>(r4) = *G<u32>(r0);
            t26 = (u32)sub_305CD0(*G<u32>(r0 + 8), 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t28 = (u32)sub_305CD0(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t29 = xr.r1;
            t30 = *G<u32>(r4);
            r5 = r0;
            r1 = t29;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r0 = t30;
            if (t30 != 0) goto L_353a38;
        }
    }
    t31 = (u32)sub_2A74F4(r4 - 8, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return t31 - 4;
}

// 0x353a7c: machine-generated draft
// not decompiled yet: sub_29DE9C, sub_2A51B4, sub_2A74F4, sub_2FF778, sub_34A968, sub_374D28, sub_488F20
GFUNC(0x353a7c, u32, sub_353A7C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t47{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_353a9c{}, cnd_353ba8{}, cnd_353c54{};
    const Frame fr(72);   // 72 bytes of locals
    *G<u32>(fr + 36) = r0;
    *G<u32>(fr + 40) = r1;
    t1 = *G<u32>(r0 + 0x1c);
    t2 = *G<u32>(t1 + 4);
    r4 = r0;
    r1 = t1;
    r2 = t1;
    r0 = t2;
    if (t2 != 0) {
    L_353a9c:
        t3 = *G<u32>(r0 + 0x10);
        t4 = *G<u32>(fr + 0x28);
        if (t3 >= t4) { t5 = *G<u32>(r0 + 8); }
        if (t3 < t4) { t6 = *G<u32>(((t3 >= t4) ? t5 : r0) + 0xc); }
        cnd_353a9c = ((t3 < t4) ? t6 : ((t3 >= t4) ? t5 : r0)) != 0;
        r3 = t3;
        r12 = t4;
        r2 = ((t3 >= t4) ? r0 : r2);
        r0 = ((t3 < t4) ? t6 : ((t3 >= t4) ? t5 : r0));
        if (cnd_353a9c) goto L_353a9c;
    }
    if (r2 != r1) {
        t7 = *G<u32>(fr + 0x28);
        t8 = *G<u32>(r2 + 0x10);
        r3 = t7;
        r0 = t8;
        r1 = ((t8 <= t7) ? r2 : r1);
    }
    t9 = *G<u32>(r4 + 0x1c);
    if (r1 != t9) { t10 = *G<u32>(r1 + 0x14); }
    r0 = ((r1 != t9) ? t10 : t9);
    if (r1 == t9) {
        t11 = (u32)sub_2A51B4(fr + 0x10, r1, r2, r3);
        t12 = *G<u32>(r4 + 8);
        t14 = (u32)sub_29DE9C(fr + 0x10, 0x353cb4, t12, *G<u32>(fr + 0x28));
        t15 = (u32)sub_2FF778(0x4c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r0 = t15;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r7 = 0;
        r5 = ((t15 == 0) ? 0 : r5);
        if (t15 != 0) {
            t16 = (u32)sub_374D28(fr + 0, fr + 0x10, 0x4b8c2c, r3);
            t17 = (u32)sub_34A968(r0 + 4, fr + 0, 0, 0);
            t18 = (u32)sub_2A74F4(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t19 = (u32)sub_374D28(fr + 8, fr + 0x10, 0x4b8c18, 0);
            t20 = (u32)sub_34A968(t17 + 0x24, fr + 8, 0, 0);
            t21 = (u32)sub_2A74F4(fr + 8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            r6 = fr + 0x10;
            r5 = t20 - 0x28;
            r2 = 0;
            r1 = 0;
            r0 = t21;
            r3 = 0;
            r14 = 0;
        }
        t22 = *G<u32>(fr + 0x28);
        *G<u32>(fr + 0x18) = t22;
        *G<u32>(fr + 0x1c) = 0;
        t23 = *G<u32>(r4 + 0x1c);
        t24 = *G<u32>(t23 + 4);
        if (t24 != 0) { t25 = *G<u32>(fr + 0x18); }
        r0 = ((t24 != 0) ? t25 : t22);
        r12 = fr + 0x18;
        r2 = t24;
        r1 = r4 + 0xc;
        r3 = t23;
        r8 = 1;
        r9 = t23;
        r4 = fr + 8;
        if (t24 != 0) {
        L_353ba8:
            t26 = *G<u32>(r2 + 0x10);
            if (r0 < t26) { t27 = *G<u32>(r2 + 8); }
            if (r0 >= t26) { t28 = *G<u32>(r2 + 0xc); }
            cnd_353ba8 = ((r0 >= t26) ? t28 : ((r0 < t26) ? t27 : r2)) != 0;
            r6 = t26;
            r3 = r2;
            r8 = ((r0 >= t26) ? 0 : ((r0 < t26) ? 1 : r8));
            r2 = ((r0 >= t26) ? t28 : ((r0 < t26) ? t27 : r2));
            if (cnd_353ba8) goto L_353ba8;
        }
        t29 = *G<u8>(r1 + 0x18);
        r0 = t29;
        r6 = 1;
        if (t29 == 0) {
            r0 = r3;
            if (r8 != 0) {
                t30 = *G<u32>(r9 + 8);
                r0 = t30;
                r8 = r3;
                if (r3 == t30) goto L_353c80;
                t31 = *G<u8>(r8);
                r0 = t31;
                if (t31 == 0) {
                    t32 = *G<u32>(r3 + 4);
                    t33 = *G<u32>(t32 + 4);
                    if (t33 == r3) { t34 = *G<u32>(r3 + 0xc); }
                    r0 = ((t33 == r3) ? t34 : t32);
                    r8 = t33;
                    if (t33 == r3) goto L_353c68;
                }
                t35 = *G<u32>(r3 + 8);
                r0 = t35;
                if (t35 != 0) {
                    t36 = *G<u32>(r0 + 0xc);
                    r8 = t36;
                    if (t36 == 0) goto L_353c68;
                L_353c30:
                    t37 = *G<u32>(r8 + 0xc);
                    r0 = r8;
                    r8 = t37;
                    if (t37 != 0) goto L_353c30;
                } else {
                    t38 = *G<u32>(r3 + 4);
                    t39 = *G<u32>(t38 + 8);
                    r0 = t38;
                    r9 = t39;
                    if (r3 == t39) {
                    L_353c54:
                        t40 = *G<u32>(r0 + 4);
                        t41 = *G<u32>(t40 + 8);
                        cnd_353c54 = r0 == t41;
                        r8 = r0;
                        r9 = t41;
                        r0 = t40;
                        if (cnd_353c54) goto L_353c54;
                    }
                }
            }
        L_353c68:
            t42 = *G<u32>(fr + 0x18);
            t43 = *G<u32>(r0 + 0x10);
            if (t43 >= t42) { *G<u32>(fr + 8) = r0; }
            if (t43 >= t42) { *G<u8>(r4 + 4) = r7; }
            r9 = t42;
            r8 = t43;
            if (t43 >= t42) goto L_353c98;
        }
    L_353c80:
        *G<u32>(fr + 0) = r12;
        t44 = (u32)sub_488F20(fr + 4, r1, r2, r3, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
        t45 = *G<u32>(fr + 4);
        *G<u32>(fr + 8) = t45;
        *G<u8>(r4 + 4) = r6;
        r0 = t45;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_353c98:
        *G<u32>(*G<u32>(fr + 8) + 0x14) = r5;
        t47 = (u32)sub_2A74F4(fr + 0x10, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        r0 = r5;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x353cc8: machine-generated draft
// not decompiled yet: sub_48799C, sub_48A198
GFUNC(0x353cc8, u32, sub_353CC8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_353cec{}, cnd_353d4c{}, cnd_353d78{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0 + 0x2c);
    t2 = *G<u32>(t1 + 4);
    r4 = r1;
    r5 = r0;
    r3 = t1;
    r1 = t1;
    r0 = t2;
    if (t2 != 0) {
    L_353cec:
        t3 = *G<u32>(r0 + 0x10);
        if (t3 >= r4) { t4 = *G<u32>(r0 + 8); }
        if (t3 < r4) { t5 = *G<u32>(((t3 >= r4) ? t4 : r0) + 0xc); }
        cnd_353cec = ((t3 < r4) ? t5 : ((t3 >= r4) ? t4 : r0)) != 0;
        r2 = t3;
        r1 = ((t3 >= r4) ? r0 : r1);
        r0 = ((t3 < r4) ? t5 : ((t3 >= r4) ? t4 : r0));
        if (cnd_353cec) goto L_353cec;
    }
    if (r1 != r3) {
        t6 = *G<u32>(r1 + 0x10);
        r0 = t6;
        if (t6 <= r4) goto L_353d20;
    }
    r1 = r3;
L_353d20:
    *G<u32>(fr + 0) = r1;
    t7 = (u32)sub_48799C(fr + 4, r5 + 0x1c, fr + 0);
    t8 = *G<u32>(r5 + 0x48);
    t9 = *G<u32>(t8 + 4);
    r0 = t9;
    r1 = r5 + 0x1c;
    r2 = t8;
    r3 = 0;
    r12 = fr + 8;
    r14 = 0;
    if (t9 != 0) {
    L_353d4c:
        t10 = *G<u32>(r0 + 0x10);
        if (t10 >= r4) { t11 = *G<u32>(r0 + 8); }
        if (t10 < r4) { t12 = *G<u32>(((t10 >= r4) ? t11 : r0) + 0xc); }
        cnd_353d4c = ((t10 < r4) ? t12 : ((t10 >= r4) ? t11 : r0)) != 0;
        r1 = t10;
        r2 = ((t10 >= r4) ? r0 : r2);
        r0 = ((t10 < r4) ? t12 : ((t10 >= r4) ? t11 : r0));
        if (cnd_353d4c) goto L_353d4c;
    }
    t13 = *G<u32>(r5 + 0x48);
    t14 = *G<u32>(t13 + 4);
    r0 = t13;
    r1 = t14;
    if (t14 != 0) {
    L_353d78:
        t15 = *G<u32>(r1 + 0x10);
        if (r4 < t15) { t16 = *G<u32>(r1 + 8); }
        if (r4 >= t15) { t17 = *G<u32>(((r4 < t15) ? t16 : r1) + 0xc); }
        cnd_353d78 = ((r4 >= t15) ? t17 : ((r4 < t15) ? t16 : r1)) != 0;
        r3 = t15;
        r0 = ((r4 < t15) ? r1 : r0);
        r1 = ((r4 >= t15) ? t17 : ((r4 < t15) ? t16 : r1));
        if (cnd_353d78) goto L_353d78;
    }
    *G<u32>(fr + 8) = r2;
    *G<u32>(r12 + 4) = r0;
    t18 = *G<u32>(fr + 8);
    t19 = *G<u32>(fr + 0xc);
    *G<u32>(fr + 4) = t18;
    *G<u32>(fr + 0x10) = t19;
    t20 = (u32)sub_48A198(fr + 0x14, r5 + 0x38, fr + 4, fr + 0x10);
    return t20;
}

// 0x353dc8: machine-generated draft
// not decompiled yet: sub_2FF77C, sub_305CD0
GFUNC(0x353dc8, u32, sub_353DC8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_353e04{}, cnd_353e30{}, cnd_353e90{}, cnd_353ee4{}, cnd_353eec{}, cnd_353f40{}, cnd_353f94{}, cnd_354010{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(r2);
    t2 = *G<u32>(r2 + 4);
    r4 = r2;
    r3 = t2;
    r2 = t1;
    if (t1 != t2) {
        *G<u32>(r4 + 4) = r3 - ((r3 - r2) & 0xfffffffc);
        r2 = r3 - ((r3 - r2) & 0xfffffffc);
    }
    t3 = *G<u32>(r0 + 0x48);
    t4 = *G<u32>(t3 + 4);
    r3 = t3;
    r12 = fr + 0;
    r2 = t4;
    if (t4 != 0) {
    L_353e04:
        t5 = *G<u32>(r2 + 0x10);
        if (t5 >= r1) { t6 = *G<u32>(r2 + 8); }
        if (t5 < r1) { t7 = *G<u32>(((t5 >= r1) ? t6 : r2) + 0xc); }
        cnd_353e04 = ((t5 < r1) ? t7 : ((t5 >= r1) ? t6 : r2)) != 0;
        r14 = t5;
        r3 = ((t5 >= r1) ? r2 : r3);
        r2 = ((t5 < r1) ? t7 : ((t5 >= r1) ? t6 : r2));
        if (cnd_353e04) goto L_353e04;
    }
    t8 = *G<u32>(r0 + 0x48);
    t9 = *G<u32>(t8 + 4);
    r2 = t8;
    r0 = t9;
    if (t9 != 0) {
    L_353e30:
        t10 = *G<u32>(r0 + 0x10);
        if (r1 < t10) { t11 = *G<u32>(r0 + 8); }
        if (r1 >= t10) { t12 = *G<u32>(((r1 < t10) ? t11 : r0) + 0xc); }
        cnd_353e30 = ((r1 >= t10) ? t12 : ((r1 < t10) ? t11 : r0)) != 0;
        r14 = t10;
        r2 = ((r1 < t10) ? r0 : r2);
        r0 = ((r1 >= t10) ? t12 : ((r1 < t10) ? t11 : r0));
        if (cnd_353e30) goto L_353e30;
    }
    *G<u32>(fr + 0) = r3;
    *G<u32>(r12 + 4) = r2;
    t13 = *G<u32>(fr + 0);
    t14 = *G<u32>(fr + 4);
    r0 = t13;
    r1 = t14;
    if (t13 != t14) {
    L_353e60:
        t15 = *G<u32>(fr + 0);
        t16 = *G<u32>(r4 + 4);
        t17 = *G<u32>(r4 + 8);
        r0 = t16;
        r1 = t15;
        r2 = t17;
        r6 = t15 + 0x14;
        if (t16 != t17) {
            *G<u32>(r4 + 4) = r0 + 4;
            if (r0 != 0) { t18 = *G<u32>(r6); }
            if (r0 != 0) { *G<u32>(r0) = ((r0 != 0) ? t18 : (r0 + 4)); }
            r1 = ((r0 != 0) ? t18 : (r0 + 4));
        } else {
            t19 = *G<u32>(r4);
            cnd_353e90 = (u32)((s32)(r2 - t19) >> 2) <= (u32)((s32)(r0 - t19) >> 2);
            r1 = r0 - t19;
            r5 = r0;
            r2 = (u32)((s32)(r2 - t19) >> 2);
            if (!(cnd_353e90)) {
                *G<u32>(r4 + 4) = r0 + 4;
                if (r0 != 0) { t20 = *G<u32>(r0 - 4); }
                if (r0 != 0) { *G<u32>(r0) = ((r0 != 0) ? t20 : (r0 + 4)); }
                r2 = (r0 - 4) - r5;
                r1 = r0 - 4;
                r3 = (u32)((s32)((r0 - 4) - r5) >> 2);
                if ((s32)(u32)((s32)((r0 - 4) - r5) >> 2) > (s32)0) {
                    r3 = r2 << 0x1d;
                    if (((s32)(r2 << 0x1d) < 0)) {
                        t21 = *G<u32>(r1 - 4);
                        *G<u32>(r0 - 4) = t21;
                        r3 = t21;
                        r1 = r1 - 4;
                        r0 = r0 - 4;
                    }
                    cnd_353ee4 = (u32)((s32)r2 >> 3) == 0;
                    r2 = (u32)((s32)r2 >> 3);
                    if (!(cnd_353ee4)) {
                    L_353eec:
                        *G<u32>(r0 - 4) = *G<u32>(r1 - 4);
                        t23 = *G<u32>(r1 - 8);
                        *G<u32>(r0 - 8) = t23;
                        cnd_353eec = r2 != 1;
                        r3 = t23;
                        r2 = r2 - 1;
                        r1 = r1 - 8;
                        r0 = r0 - 8;
                        if (cnd_353eec) goto L_353eec;
                    }
                }
                t24 = *G<u32>(r6);
                *G<u32>(r5) = t24;
                r0 = t24;
            } else {
                t25 = (((u32)((s32)r1 >> 2) + ((u32)((s32)r1 >> 2) >> 1)) + ((u32)((s32)r1 >> 2) >> 3)) < ((u32)((s32)r1 >> 2) + 0x20);
                t26 = ((t25 != 0) ? ((u32)((s32)r1 >> 2) + 0x20) : (((u32)((s32)r1 >> 2) + ((u32)((s32)r1 >> 2) >> 1)) + ((u32)((s32)r1 >> 2) >> 3)));
                t27 = (u32)sub_2FF77C(t26 << 2, 0, r2, r3, f0, f1, 0, 0, f2, f3);
                t28 = *G<u32>(r4);
                r0 = t27;
                r1 = t28;
                r8 = t26;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r7 = t27;
                if (t28 != r5) {
                L_353f40:
                    if (r0 != 0) { t29 = *G<u32>(r1); }
                    if (r0 != 0) { *G<u32>(r0) = ((r0 != 0) ? t29 : r3); }
                    cnd_353f40 = (r1 + 4) != r5;
                    r3 = ((r0 != 0) ? t29 : r3);
                    r1 = r1 + 4;
                    r0 = r0 + 4;
                    if (cnd_353f40) goto L_353f40;
                }
                t30 = *G<u32>(r4);
                if ((((r5 - t30) & 0xfffffffc) + r7) != 0) { t31 = *G<u32>(r6); }
                if ((((r5 - t30) & 0xfffffffc) + r7) != 0) { *G<u32>(((r5 - t30) & 0xfffffffc) + r7) = (((((r5 - t30) & 0xfffffffc) + r7) != 0) ? t31 : r1); }
                t32 = *G<u32>(r4);
                t33 = *G<u32>(r4 + 4);
                r0 = (((r5 - t32) & 0xfffffffc) + r7) + 4;
                r1 = t33;
                r2 = r5 - t32;
                if (r5 != t33) {
                L_353f94:
                    if (r0 != 0) { t34 = *G<u32>(r5); }
                    if (r0 != 0) { *G<u32>(r0) = ((r0 != 0) ? t34 : r3); }
                    cnd_353f94 = (r5 + 4) != r1;
                    r3 = ((r0 != 0) ? t34 : r3);
                    r5 = r5 + 4;
                    r0 = r0 + 4;
                    if (cnd_353f94) goto L_353f94;
                }
                t35 = *G<u32>(r4);
                t36 = *G<u32>(r4 + 4);
                t37 = (u32)sub_305CD0(t35, 0, r2, r3, f0, f1, 0, 0, f2, f3);
                *G<u32>(r4 + 8) = r7 + (r8 << 2);
                *G<u32>(r4 + 4) = (r7 + ((u32)((s32)(t36 - t35) >> 2) << 2)) + 4;
                *G<u32>(r4) = r7;
                r0 = r7 + ((u32)((s32)(t36 - t35) >> 2) << 2);
                r1 = r7 + (r8 << 2);
                r5 = (u32)((s32)(t36 - t35) >> 2);
                r2 = (r7 + ((u32)((s32)(t36 - t35) >> 2) << 2)) + 4;
                r3 = 0;
                r14 = 0;
            }
        }
        t40 = *G<u32>(*G<u32>(fr + 0) + 0xc);
        r0 = t40;
        if (t40 != 0) {
        L_353fe8:
            *G<u32>(fr + 0) = r0;
            t41 = *G<u32>(r0 + 8);
            r0 = t41;
            if (t41 != 0) goto L_353fe8;
        } else {
            t42 = *G<u32>(fr + 0);
            t43 = *G<u32>(t42 + 4);
            t44 = *G<u32>(t43 + 0xc);
            r1 = t42;
            r0 = t43;
            r2 = t44;
            if (t42 == t44) {
            L_354010:
                *G<u32>(fr + 0) = r0;
                t45 = *G<u32>(r0 + 4);
                t46 = *G<u32>(t45 + 0xc);
                cnd_354010 = r0 == t46;
                r1 = r0;
                r2 = t46;
                r0 = t45;
                if (cnd_354010) goto L_354010;
            }
            t47 = *G<u32>(r1 + 0xc);
            if (t47 != r0) { *G<u32>(fr + 0) = r0; }
            r1 = t47;
        }
        t48 = *G<u32>(fr + 0);
        t49 = *G<u32>(fr + 4);
        r0 = t48;
        r1 = t49;
        if (t48 != t49) goto L_353e60;
    }
    return r0;
}

// 0x354048: machine-generated draft
// not decompiled yet: sub_3546A8
GFUNC(0x354048, u32, sub_354048, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_3546A8(r0, 0, 0, r3);
    return 1;
}

// 0x354058: machine-generated draft
// not decompiled yet: sub_29D764, sub_2A7838
GFUNC(0x354058, u32, sub_354058, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_3540e8{}, cnd_354168{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u32>(r0 + 0x2c);
    t2 = *G<u32>(t1 + 8);
    r5 = r0;
    r6 = r1;
    r9 = 0x80010004;
    r8 = r2;
    r4 = t2;
    r0 = t1;
L_354078:
    t3 = *G<u32>(r5 + 0x2c);
    r0 = t3;
    r1 = r4;
    if (r4 != t3) {
        t4 = *G<u32>(r1 + 0x14);
        t5 = *G<u8>(t4 + 0xc);
        r0 = t4;
        r2 = t5;
        if (t5 == 1) {
            t6 = *G<u32>(r0 + 0x44);
            r2 = t6;
            if (t6 != r6) {
                if (r8 == 0) goto L_354138;
                t7 = *G<u32>(r0 + 0x48);
                r0 = t7;
                if (t7 != r8) goto L_354138;
            }
            t8 = *G<u32>(r1 + 0xc);
            r0 = t8;
            if (t8 != 0) {
            L_3540c4:
                t9 = *G<u32>(r0 + 8);
                r4 = r0;
                r0 = t9;
                if (t9 != 0) goto L_3540c4;
            } else {
                t10 = *G<u32>(r4 + 4);
                t11 = *G<u32>(t10 + 0xc);
                r0 = t10;
                r3 = t11;
                if (r4 == t11) {
                L_3540e8:
                    t12 = *G<u32>(r0 + 4);
                    t13 = *G<u32>(t12 + 0xc);
                    cnd_3540e8 = r0 == t13;
                    r4 = r0;
                    r2 = t13;
                    r0 = t12;
                    if (cnd_3540e8) goto L_3540e8;
                }
                t14 = *G<u32>(r4 + 0xc);
                r2 = t14;
                r4 = ((t14 != r0) ? r0 : r4);
            }
            *G<u32>(fr + 0xc) = r9;
            t15 = (u32)sub_2A7838(fr + 0, fr + 0xc);
            t16 = *G<u32>(r1 + 0x14);
            t17 = *G<u32>(t15);
            t18 = *G<u32>(t15 + 4);
            t20 = (u32)sub_29D764(t16, t17, t18, *G<u32>(t15 + 8), f0, f1, 0, 0, f2, f3);
            r7 = r1 + 0x10;
            r0 = t20;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r1 = 0;
            goto L_354078;
        }
    L_354138:
        t21 = *G<u32>(r1 + 0xc);
        r0 = t21;
        if (t21 != 0) {
        L_354144:
            t22 = *G<u32>(r0 + 8);
            r4 = r0;
            r0 = t22;
            if (t22 != 0) goto L_354144;
            goto L_354078;
        }
        t23 = *G<u32>(r1 + 4);
        t24 = *G<u32>(t23 + 0xc);
        r0 = t23;
        r2 = t24;
        if (r4 == t24) {
        L_354168:
            t25 = *G<u32>(r0 + 4);
            t26 = *G<u32>(t25 + 0xc);
            cnd_354168 = r0 == t26;
            r4 = r0;
            r1 = t26;
            r0 = t25;
            if (cnd_354168) goto L_354168;
        }
        t27 = *G<u32>(r4 + 0xc);
        r1 = t27;
        r4 = ((t27 != r0) ? r0 : r4);
        goto L_354078;
    }
    return r0;
}

// 0x354198: machine-generated draft
// not decompiled yet: sub_29D764, sub_2A3E40, sub_2A5484, sub_2A7838, sub_2FF77C, sub_305CD0, sub_353DC8
GFUNC(0x354198, u32, sub_354198, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t23{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t33{}, t34{}, t36{}, t37{}, t39{}, t4{}, t42{}, t43{}, t45{}, t46{}, t47{}, t48{}, t5{}, t51{}, t52{}, t53{}, t54{}, t55{}, t57{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t72{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t89{}, t9{}, t90{};
    float t32{}, t40{}, t49{};
    bool cnd_3542b8{}, cnd_3542e8{}, cnd_35432c{}, cnd_354334{}, cnd_354374{}, cnd_35437c{}, cnd_3543b4{}, cnd_3543e4{}, cnd_354428{}, cnd_354430{}, cnd_35448c{}, cnd_3544c0{}, cnd_3544f8{}, cnd_354578{}, cnd_354608{}, cnd_35462c{}, cnd_354660{};
    const Frame fr(128);   // 128 bytes of locals
    t1 = (u32)sub_2A3E40(fr + 0x30, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0x20) = 0;
    t2 = *G<u32>(r0 + 0x2c);
    t3 = *G<u32>(t2 + 8);
    r6 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0;
    r7 = 0;
    r11 = 0;
    r4 = t3;
    r0 = t2;
L_3541c8:
    t4 = *G<u32>(r6 + 0x2c);
    r0 = t4;
    if (r4 != t4) {
        t5 = *G<u32>(r4 + 0x14);
        t6 = *G<u8>(t5 + 0xc);
        r1 = t5;
        r0 = t6;
        if (t6 != 1) goto L_3545d8;
        goto L_354228;
    }
    r4 = r7;
    r6 = ((r5 != r7) ? 0x5d4c40 : r6);
    if (r5 == r7) goto L_354680;
L_3541f8:
    t7 = *G<u32>(r4);
    t8 = *G<u32>(r6 + 0x14);
    if (t8 != 0) { t9 = *G<u32>(t8 + 0xc); }
    t10 = *G<u32>(((t8 == 0) ? r11 : ((t8 != 0) ? t9 : t8)) + 0xc);
    t11 = *G<u32>(t10 + 0x2c);
    t12 = *G<u32>(t11 + 4);
    r2 = t7;
    r0 = t12;
    r8 = t10;
    r1 = t11;
    r12 = t11;
    if (t12 != 0) goto L_35462c;
    goto L_354648;
L_354228:
    t13 = *G<u32>(fr + 0x30);
    t14 = *G<u32>(fr + 0x34);
    t15 = *G<u32>(r1 + 0x50);
    t16 = *G<u32>(r1 + 0x54);
    r2 = t13;
    r3 = t14;
    r0 = t15;
    r1 = t16;
    r12 = t15 | t16;
    if ((t15 | t16) != 0) {
        t17 = r1;
        t18 = r3;
        t19 = ((r0 >= r2) ? 0 : 1);
        r0 = (t17 - t18) - t19;
        if (!((u64)t17 >= (u64)t18 + t19)) {
            *G<u32>(fr + 0x38) = r11;
            *G<u32>(fr + 0x3c) = r11;
            *G<u32>(fr + 0x40) = r11;
            t20 = *G<u32>(0x5d4c54);
            if (t20 != 0) { t21 = *G<u32>(t20 + 0xc); }
            t23 = *G<u32>(*G<u32>(r4 + 0x14) + 0x40);
            t25 = (u32)sub_353DC8(*G<u32>(((t20 != 0) ? t21 : r11) + 0xc), t23, fr + 0x38, 0, f0, f1, 0, 0, f2, f3);
            t26 = *G<u32>(fr + 0x38);
            t27 = *G<u32>(fr + 0x3c);
            r1 = fr + 0x38;
            r0 = t25;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r9 = r5;
            r8 = t26;
            r10 = t27;
            if (t26 != t27) {
                *G<u32>(fr + 0x10) = (u32)((s32)(r10 - r8) >> 2);
                t28 = *G<u32>(fr + 0x20);
                t29 = *G<u32>(fr + 0x10);
                r0 = t29;
                r2 = t29 + (u32)((s32)(r5 - r7) >> 2);
                r1 = t28 - r7;
                if ((t29 + (u32)((s32)(r5 - r7) >> 2)) <= (u32)((s32)(t28 - r7) >> 2)) {
                    t30 = *G<u32>(fr + 0x10);
                    cnd_3542b8 = r5 <= (r9 + (r0 << 2));
                    r0 = t30;
                    r12 = r9;
                    r5 = r9 + (t30 << 2);
                    if (!(cnd_3542b8)) {
                        t31 = *G<u32>(fr + 0x10);
                        r2 = r12 - (t31 << 2);
                        r1 = r12;
                        r0 = r12;
                        if ((r12 - (t31 << 2)) != r12) {
                        L_3542e8:
                            if (r0 != 0) { t32 = *G<float>(r2); }
                            if (r0 != 0) { *G<float>(r0) = ((r0 != 0) ? t32 : f0); }
                            cnd_3542e8 = (r2 + 4) != r1;
                            f0 = ((r0 != 0) ? t32 : f0);
                            r2 = r2 + 4;
                            r0 = r0 + 4;
                            if (cnd_3542e8) goto L_3542e8;
                        }
                        t33 = *G<u32>(fr + 0x10);
                        r0 = r12 - (t33 << 2);
                        r1 = (r12 - (t33 << 2)) - r9;
                        r2 = (u32)((s32)((r12 - (t33 << 2)) - r9) >> 2);
                        if ((s32)(u32)((s32)((r12 - (t33 << 2)) - r9) >> 2) > (s32)0) {
                            r2 = r1 << 0x1d;
                            if (((s32)(r1 << 0x1d) < 0)) {
                                t34 = *G<u32>(r0 - 4);
                                *G<u32>(r12 - 4) = t34;
                                r2 = t34;
                                r0 = r0 - 4;
                                r12 = r12 - 4;
                            }
                            cnd_35432c = (u32)((s32)r1 >> 3) == 0;
                            r1 = (u32)((s32)r1 >> 3);
                            if (!(cnd_35432c)) {
                            L_354334:
                                *G<u32>(r12 - 4) = *G<u32>(r0 - 4);
                                t36 = *G<u32>(r0 - 8);
                                *G<u32>(r12 - 8) = t36;
                                cnd_354334 = r1 != 1;
                                r2 = t36;
                                r1 = r1 - 1;
                                r0 = r0 - 8;
                                r12 = r12 - 8;
                                if (cnd_354334) goto L_354334;
                            }
                        }
                        r2 = r10 - r8;
                        r0 = (u32)((s32)(r10 - r8) >> 2);
                        if ((s32)(u32)((s32)(r10 - r8) >> 2) <= (s32)0) goto L_354544;
                        r1 = r9 - 4;
                        r0 = r8 - 4;
                        if (((s32)(r2 << 0x1d) < 0)) {
                            t37 = *G<u32>(r0 + 4);
                            *G<u32>(r1 + 4) = t37;
                            r3 = t37;
                            r0 = r0 + 4;
                            r1 = r1 + 4;
                        }
                        cnd_354374 = (u32)((s32)r2 >> 3) == 0;
                        r2 = (u32)((s32)r2 >> 3);
                        if (cnd_354374) goto L_354544;
                    L_35437c:
                        *G<u32>(r1 + 4) = *G<u32>(r0 + 4);
                        t39 = *G<u32>(r0 + 8);
                        *G<u32>(r1 + 8) = t39;
                        cnd_35437c = r2 != 1;
                        r3 = t39;
                        r2 = r2 - 1;
                        r0 = r0 + 8;
                        r1 = r1 + 8;
                        if (cnd_35437c) goto L_35437c;
                        goto L_354544;
                    }
                    r0 = r8 + ((u32)((s32)(r12 - r9) >> 2) << 2);
                    r1 = r12;
                    r3 = r8 + ((u32)((s32)(r12 - r9) >> 2) << 2);
                    if ((r8 + ((u32)((s32)(r12 - r9) >> 2) << 2)) != r10) {
                    L_3543b4:
                        if (r1 != 0) { t40 = *G<float>(r0); }
                        if (r1 != 0) { *G<float>(r1) = ((r1 != 0) ? t40 : f0); }
                        cnd_3543b4 = (r0 + 4) != r10;
                        f0 = ((r1 != 0) ? t40 : f0);
                        r0 = r0 + 4;
                        r1 = r1 + 4;
                        if (cnd_3543b4) goto L_3543b4;
                    }
                    r1 = r9 + (*G<u32>(fr + 0x10) << 2);
                    r0 = r9;
                    if (r9 != r12) {
                    L_3543e4:
                        if (r1 != 0) { t42 = *G<u32>(r0); }
                        if (r1 != 0) { *G<u32>(r1) = ((r1 != 0) ? t42 : r10); }
                        cnd_3543e4 = (r0 + 4) != r12;
                        r10 = ((r1 != 0) ? t42 : r10);
                        r0 = r0 + 4;
                        r1 = r1 + 4;
                        if (cnd_3543e4) goto L_3543e4;
                    }
                    r2 = r3 - r8;
                    r0 = (u32)((s32)(r3 - r8) >> 2);
                    if ((s32)(u32)((s32)(r3 - r8) >> 2) <= (s32)0) goto L_354544;
                    r1 = r9 - 4;
                    r0 = r8 - 4;
                    if (((s32)(r2 << 0x1d) < 0)) {
                        t43 = *G<u32>(r0 + 4);
                        *G<u32>(r1 + 4) = t43;
                        r3 = t43;
                        r0 = r0 + 4;
                        r1 = r1 + 4;
                    }
                    cnd_354428 = (u32)((s32)r2 >> 3) == 0;
                    r2 = (u32)((s32)r2 >> 3);
                    if (cnd_354428) goto L_354544;
                L_354430:
                    *G<u32>(r1 + 4) = *G<u32>(r0 + 4);
                    t45 = *G<u32>(r0 + 8);
                    *G<u32>(r1 + 8) = t45;
                    cnd_354430 = r2 != 1;
                    r3 = t45;
                    r2 = r2 - 1;
                    r0 = r0 + 8;
                    r1 = r1 + 8;
                    if (cnd_354430) goto L_354430;
                } else {
                    t46 = ((u32)((s32)(r5 - r7) >> 2) + ((u32)((s32)(r5 - r7) >> 2) >> 1)) + ((u32)((s32)(r5 - r7) >> 2) >> 3);
                    t47 = ((((u32)((s32)(r5 - r7) >> 2) + 0x20) > t46) ? ((u32)((s32)(r5 - r7) >> 2) + 0x20) : t46);
                    *G<u32>(fr + 0x28) = ((r2 >= t47) ? r2 : t47);
                    t48 = (u32)sub_2FF77C(((r2 >= t47) ? r2 : t47) << 2, 0, r2, r3, f0, f1, 0, 0, f2, f3);
                    *G<u32>(fr + 0x1c) = t48;
                    r0 = t48;
                    r1 = r7;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    if (r7 != r9) {
                    L_35448c:
                        if (r0 != 0) { t49 = *G<float>(r1); }
                        if (r0 != 0) { *G<float>(r0) = ((r0 != 0) ? t49 : f0); }
                        cnd_35448c = (r1 + 4) != r9;
                        f0 = ((r0 != 0) ? t49 : f0);
                        r1 = r1 + 4;
                        r0 = r0 + 4;
                        if (cnd_35448c) goto L_35448c;
                    }
                    r0 = *G<u32>(fr + 0x1c) + ((r9 - r7) & 0xfffffffc);
                    r1 = (r9 - r7) & 0xfffffffc;
                    if (r8 != r10) {
                    L_3544c0:
                        if (r0 != 0) { t51 = *G<u32>(r8); }
                        if (r0 != 0) { *G<u32>(r0) = ((r0 != 0) ? t51 : r2); }
                        cnd_3544c0 = (r8 + 4) != r10;
                        r2 = ((r0 != 0) ? t51 : r2);
                        r8 = r8 + 4;
                        r0 = r0 + 4;
                        if (cnd_3544c0) goto L_3544c0;
                    }
                    t52 = *G<u32>(fr + 0x10);
                    t53 = *G<u32>(fr + 0x1c);
                    r1 = t52 + (u32)((s32)(r9 - r7) >> 2);
                    r0 = t53 + ((t52 + (u32)((s32)(r9 - r7) >> 2)) << 2);
                    if (r9 != r5) {
                    L_3544f8:
                        if (r0 != 0) { t54 = *G<u32>(r9); }
                        if (r0 != 0) { *G<u32>(r0) = ((r0 != 0) ? t54 : r2); }
                        cnd_3544f8 = (r9 + 4) != r5;
                        r2 = ((r0 != 0) ? t54 : r2);
                        r9 = r9 + 4;
                        r0 = r0 + 4;
                        if (cnd_3544f8) goto L_3544f8;
                    }
                    t55 = (u32)sub_305CD0(r7, 0, r2, r3, f0, f1, 0, 0, f2, f3);
                    t57 = *G<u32>(fr + 0x1c);
                    *G<u32>(fr + 0x20) = t57 + (*G<u32>(fr + 0x28) << 2);
                    t59 = *G<u32>(fr + 0x10);
                    r0 = t59;
                    r1 = t57 + ((u32)((s32)(r5 - r7) >> 2) << 2);
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    r5 = (t57 + ((u32)((s32)(r5 - r7) >> 2) << 2)) + (t59 << 2);
                    r7 = t57;
                }
            }
        L_354544:
            t60 = *G<u32>(r4 + 0xc);
            r0 = t60;
            r1 = r4;
            if (t60 != 0) {
            L_354554:
                t61 = *G<u32>(r0 + 8);
                r4 = r0;
                r0 = t61;
                if (t61 != 0) goto L_354554;
            } else {
                t62 = *G<u32>(r4 + 4);
                t63 = *G<u32>(t62 + 0xc);
                r0 = t62;
                r3 = t63;
                if (r4 == t63) {
                L_354578:
                    t64 = *G<u32>(r0 + 4);
                    t65 = *G<u32>(t64 + 0xc);
                    cnd_354578 = r0 == t65;
                    r4 = r0;
                    r2 = t65;
                    r0 = t64;
                    if (cnd_354578) goto L_354578;
                }
                t66 = *G<u32>(r4 + 0xc);
                r2 = t66;
                r4 = ((t66 != r0) ? r0 : r4);
            }
            *G<u32>(fr + 0x2c) = 0x8001000b;
            t67 = (u32)sub_2A7838(fr + 0x44, fr + 0x2c);
            t68 = *G<u32>(r1 + 0x14);
            t69 = *G<u32>(t67);
            t70 = *G<u32>(t67 + 4);
            t72 = (u32)sub_29D764(t68, t69, t70, *G<u32>(t67 + 8), f0, f1, 0, 0, f2, f3);
            t74 = (u32)sub_305CD0(*G<u32>(fr + 0x38), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t75 = xr.r1;
            r0 = t74;
            r8 = r1 + 0x10;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r1 = t75;
            goto L_3541c8;
        }
    }
L_3545d8:
    t76 = *G<u32>(r4 + 0xc);
    r0 = t76;
    if (t76 != 0) {
    L_3545e4:
        t77 = *G<u32>(r0 + 8);
        r4 = r0;
        r0 = t77;
        if (t77 != 0) goto L_3545e4;
        goto L_3541c8;
    }
    t78 = *G<u32>(r4 + 4);
    t79 = *G<u32>(t78 + 0xc);
    r0 = t78;
    r2 = t79;
    if (r4 == t79) {
    L_354608:
        t80 = *G<u32>(r0 + 4);
        t81 = *G<u32>(t80 + 0xc);
        cnd_354608 = r0 == t81;
        r4 = r0;
        r1 = t81;
        r0 = t80;
        if (cnd_354608) goto L_354608;
    }
    t82 = *G<u32>(r4 + 0xc);
    r1 = t82;
    r4 = ((t82 != r0) ? r0 : r4);
    goto L_3541c8;
L_35462c:
    t83 = *G<u32>(r0 + 0x10);
    if (t83 >= r2) { t84 = *G<u32>(r0 + 8); }
    if (t83 < r2) { t85 = *G<u32>(((t83 >= r2) ? t84 : r0) + 0xc); }
    cnd_35462c = ((t83 < r2) ? t85 : ((t83 >= r2) ? t84 : r0)) != 0;
    r3 = t83;
    r1 = ((t83 >= r2) ? r0 : r1);
    r0 = ((t83 < r2) ? t85 : ((t83 >= r2) ? t84 : r0));
    if (cnd_35462c) goto L_35462c;
L_354648:
    if (r1 != r12) {
        t86 = *G<u32>(r1 + 0x10);
        r0 = t86;
        if (t86 <= r2) goto L_354660;
    }
    r1 = r12;
L_354660:
    if (r1 != r12) { t87 = *G<u32>(r1 + 0x14); }
    if ((r1 != r12) && (((r1 != r12) ? t87 : r0) != 0)) { t88 = (u32)sub_2A5484(((r1 != r12) ? t87 : r0), (((r1 != r12) && (((r1 != r12) ? t87 : r0) != 0)) ? 4 : r1), 0, r3, f0, f1, 0, 0, f2, f3); }
    t89 = (((r1 != r12) && (((r1 != r12) ? t87 : r0) != 0)) ? t88 : ((r1 != r12) ? t87 : r0));
    cnd_354660 = r5 != (r4 + 4);
    r1 = (((r1 != r12) && (((r1 != r12) ? t87 : r0) != 0)) ? 4 : r1);
    r4 = r4 + 4;
    r0 = t89;
    if (cnd_354660) goto L_3541f8;
L_354680:
    t90 = (u32)sub_305CD0(r7, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return t90;
}

// 0x354698: machine-generated draft
// not decompiled yet: sub_354800
GFUNC(0x354698, u32, sub_354698, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_354800(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return 1;
}

// 0x3546a8: machine-generated draft
// not decompiled yet: sub_303398, sub_3033BC, sub_36B080, sub_37454C
GFUNC(0x3546a8, u32, sub_3546A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t29{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_354730{}, cnd_354794{};
    t1 = *G<u32>(r0 + 0x58);
    t2 = *G<u32>(0x5d4c54);
    if (t2 != 0) { t3 = *G<u32>(t2 + 0xc); }
    if ((t2 != 0) && (((t2 != 0) ? t3 : t2) != 0)) { t4 = *G<u32>(((t2 != 0) ? t3 : t2) + 8); }
    t5 = (((t2 != 0) && (((t2 != 0) ? t3 : t2) != 0)) ? t4 : ((t2 != 0) ? t3 : t2));
    t6 = (u32)sub_37454C((((t2 == 0) || (((t2 != 0) ? t3 : t2) == 0)) ? 0 : t5), t1, 0, r3);
    if (t6 == 0) { t7 = *G<u32>(r0 + 0x58); }
    if (t6 == 0) { t8 = (u32)sub_36B080(((t6 == 0) ? t7 : t6), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    t9 = *G<u32>(r0 + 0x58);
    t10 = *G<u8>(0x54cc54);
    r5 = r0;
    r10 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t9;
    r0 = t10;
    if (t10 != 0) {
        t11 = *G<u8>(0x5fb408);
        r0 = 0x5fb3dc;
        r8 = (r2 & 0xffffff00) | 1;
        r6 = 0x5fb3dc;
        r1 = t11;
        r9 = 0x5410cc;
        r2 = r2 & 0xffffff00;
        if (t11 != 2) {
            t12 = *G<u8>(r0 + 0x2c);
            r1 = t12;
            if (t12 != 1) goto L_354744;
            t13 = *G<u32>(r0 + 0x28);
            r1 = t13;
            if (t13 == 0) goto L_354744;
            t14 = *G<u32>(r9);
            cnd_354730 = (r1 & ~t14) != 0;
            r2 = t14;
            r1 = r1 & ~t14;
            if (cnd_354730) goto L_354744;
        }
        t15 = (u32)sub_3033BC(r0, 0, 0, r3);
        t16 = xr.r1;
        r0 = t15;
        r1 = t16;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_354744:
        t17 = *G<u16>(r4 + 4);
        *G<u16>(r4 + 4) = ((t17 - 1) << 0x10) >> 0x10;
        t18 = (((((t17 - 1) << 0x10) >> 0x10) != 0) ? 0 : (((((t17 - 1) << 0x10) >> 0x10) == 0) ? 1 : r7));
        r0 = (u32)(s32)(s8)r8;
        r7 = t18;
        if ((u32)(s32)(s8)r8 != 0) {
            t19 = *G<u8>(r6 + 0x2c);
            r1 = t19;
            r0 = r6;
            if (t19 != 2) {
                t20 = *G<u8>(r0 + 0x2c);
                r1 = t20;
                if (t20 != 1) goto L_3547a8;
                t21 = *G<u32>(r0 + 0x28);
                r1 = t21;
                if (t21 == 0) goto L_3547a8;
                t22 = *G<u32>(r9);
                cnd_354794 = (r1 & ~t22) != 0;
                r2 = t22;
                r1 = r1 & ~t22;
                if (cnd_354794) goto L_3547a8;
            }
            t23 = (u32)sub_303398(r0);
            t24 = xr.r1;
            r0 = t23;
            r1 = t24;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    L_3547a8:
        if (r7 != 0) goto L_3547cc;
        goto L_3547e8;
    }
    t25 = *G<u16>(r4 + 4);
    *G<u16>(r4 + 4) = ((t25 - 1) << 0x10) >> 0x10;
    r0 = ((t25 - 1) << 0x10) >> 0x10;
    if ((((t25 - 1) << 0x10) >> 0x10) != 0) goto L_3547e8;
L_3547cc:
    *G<u16>(r4 + 4) = *G<u16>(r4 + 4) + 1;
    t29 = vcall(r4, 1, *G<u32>(*G<u32>(r4) + 4), r2, r3);
    r0 = t29;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_3547e8:
    *G<u32>(r5 + 0x58) = r10;
    return r0;
}

// 0x354800: machine-generated draft
// not decompiled yet: sub_2A74F4, sub_2A759C, sub_2A786C, sub_2FF778, sub_303398, sub_3033BC, sub_3399C0
GFUNC(0x354800, u32, sub_354800, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t3{}, t4{};
    bool cnd_3548d0{}, cnd_354924{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = (u32)sub_2FF778(0x48, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    if (t1 == 0) { *G<u32>(r0 + 0x58) = t1; }
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_2A759C(fr + 0, 0x4a47cc, r2, r3);
        t3 = *G<float>(0x4a47c4);
        t4 = *G<float>(0x4a47c8);
        t5 = (u32)sub_3399C0(r0, fr + 8, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(t5) = 0x4ce08c;
        *G<u32>(t5 + 0x40) = r4;
        *G<float>(t5 + 0x38) = t3;
        *G<float>(t5 + 0x3c) = t4;
        *G<u32>(t5 + 0x44) = 0;
        *G<u32>(r4 + 0x58) = t5;
        t6 = (u32)sub_2A74F4(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t7 = *G<u32>(r4 + 0x58);
        r6 = r0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = 0;
        f16 = t3;
        f17 = t4;
        r0 = t7;
    }
    t8 = *G<u32>(0x5fb47c);
    *G<u32>(r0 + 0x34) = t8;
    t9 = *G<u32>(r4 + 0x58);
    t10 = *G<u8>(0x54cc54);
    r1 = t8;
    r8 = 0;
    r0 = t10;
    r5 = t9;
    if (t10 != 0) {
        t11 = *G<u8>(0x5fb408);
        r0 = 0x5fb3dc;
        r7 = (r2 & 0xffffff00) | 1;
        r6 = 0x5fb3dc;
        r1 = t11;
        r9 = 0x5410cc;
        r2 = r2 & 0xffffff00;
        if (t11 != 2) {
            t12 = *G<u8>(r0 + 0x2c);
            r1 = t12;
            if (t12 != 1) goto L_3548e4;
            t13 = *G<u32>(r0 + 0x28);
            r1 = t13;
            if (t13 == 0) goto L_3548e4;
            t14 = *G<u32>(r9);
            cnd_3548d0 = (r1 & ~t14) != 0;
            r2 = t14;
            r1 = r1 & ~t14;
            if (cnd_3548d0) goto L_3548e4;
        }
        t15 = (u32)sub_3033BC(r0, 0, 0, r3);
        t16 = xr.r1;
        r0 = t15;
        r1 = t16;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_3548e4:
        *G<u16>(r5 + 4) = *G<u16>(r5 + 4) + 1;
        r0 = (u32)(s32)(s8)r7;
        if ((u32)(s32)(s8)r7 == 0) goto L_354950;
        t18 = *G<u8>(r6 + 0x2c);
        r1 = t18;
        r0 = r6;
        if (t18 != 2) {
            t19 = *G<u8>(r0 + 0x2c);
            r1 = t19;
            if (t19 != 1) goto L_354950;
            t20 = *G<u32>(r0 + 0x28);
            r1 = t20;
            if (t20 == 0) goto L_354950;
            t21 = *G<u32>(r9);
            cnd_354924 = (r1 & ~t21) != 0;
            r2 = t21;
            r1 = r1 & ~t21;
            if (cnd_354924) goto L_354950;
        }
        t22 = (u32)sub_303398(r0);
        t23 = xr.r1;
        r0 = t22;
        r1 = t23;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t24 = *G<u16>(r5 + 4);
        *G<u16>(r5 + 4) = t24 + 1;
        r0 = t24 + 1;
    }
L_354950:
    t25 = *G<u32>(r4 + 0x58);
    t26 = *G<u32>(0x5d4c54);
    if (t26 != 0) { t27 = *G<u32>(t26 + 0xc); }
    if ((t26 != 0) && (((t26 != 0) ? t27 : t26) != 0)) { t28 = *G<u32>(((t26 != 0) ? t27 : t26) + 8); }
    t29 = (u32)sub_2A786C((((t26 != 0) && (((t26 != 0) ? t27 : t26) != 0)) ? t28 : r8), t25, 0, r3, f0, f1, 0, 0, f2, f3);
    return t29;
}

// 0x3549a4: machine-generated draft
// not decompiled yet: sub_488034
GFUNC(0x3549a4, u32, sub_3549A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_3549f0{}, cnd_354a9c{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = *G<u32>(r0 + 0x54);
    *G<u32>(r0 + 0x54) = t1 + 1;
    *G<u32>(fr + 0x14) = 0;
    *G<u32>(fr + 0x10) = t1;
    t2 = *G<u32>(r0 + 0x2c);
    t3 = *G<u32>(t2 + 4);
    r6 = r1;
    r4 = fr + 8;
    r5 = t1;
    r12 = fr + 0x10;
    r8 = 1;
    r3 = t2;
    r9 = t2;
    r2 = t3;
    r1 = r0 + 0x1c;
    r0 = ((t3 != 0) ? t1 : 0);
    if (t3 != 0) {
    L_3549f0:
        t4 = *G<u32>(r2 + 0x10);
        if (r0 < t4) { t5 = *G<u32>(r2 + 8); }
        if (r0 >= t4) { t6 = *G<u32>(r2 + 0xc); }
        cnd_3549f0 = ((r0 >= t4) ? t6 : ((r0 < t4) ? t5 : r2)) != 0;
        r7 = t4;
        r3 = r2;
        r8 = ((r0 >= t4) ? 0 : ((r0 < t4) ? 1 : r8));
        r2 = ((r0 >= t4) ? t6 : ((r0 < t4) ? t5 : r2));
        if (cnd_3549f0) goto L_3549f0;
    }
    t7 = *G<u8>(r1 + 0x18);
    r0 = t7;
    r7 = 1;
    if (t7 == 0) {
        r0 = r3;
        if (r8 != 0) {
            t8 = *G<u32>(r9 + 8);
            r0 = t8;
            r8 = r3;
            if (r3 == t8) goto L_354abc;
            t9 = *G<u8>(r8);
            r0 = t9;
            if (t9 == 0) {
                t10 = *G<u32>(r3 + 4);
                t11 = *G<u32>(t10 + 4);
                if (t11 == r3) { t12 = *G<u32>(r3 + 0xc); }
                r0 = ((t11 == r3) ? t12 : t10);
                r8 = t11;
                if (t11 == r3) goto L_354ab0;
            }
            t13 = *G<u32>(r3 + 8);
            r0 = t13;
            if (t13 != 0) {
                t14 = *G<u32>(r0 + 0xc);
                r8 = t14;
                if (t14 == 0) goto L_354ab0;
            L_354a78:
                t15 = *G<u32>(r8 + 0xc);
                r0 = r8;
                r8 = t15;
                if (t15 != 0) goto L_354a78;
            } else {
                t16 = *G<u32>(r3 + 4);
                t17 = *G<u32>(t16 + 8);
                r0 = t16;
                r9 = t17;
                if (r3 == t17) {
                L_354a9c:
                    t18 = *G<u32>(r0 + 4);
                    t19 = *G<u32>(t18 + 8);
                    cnd_354a9c = r0 == t19;
                    r8 = r0;
                    r9 = t19;
                    r0 = t18;
                    if (cnd_354a9c) goto L_354a9c;
                }
            }
        }
    L_354ab0:
        t20 = *G<u32>(r0 + 0x10);
        r8 = t20;
        if (t20 >= r5) goto L_354ad8;
    }
L_354abc:
    *G<u32>(fr + 0) = r12;
    t21 = (u32)sub_488034(fr + 4, r1, r2, r3, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    t22 = *G<u32>(fr + 4);
    *G<u32>(fr + 8) = t22;
    *G<u8>(r4 + 4) = r7;
    r0 = t22;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_354ae4;
L_354ad8:
    *G<u32>(fr + 8) = r0;
    *G<u8>(r4 + 4) = 0;
    r1 = 0;
L_354ae4:
    *G<u32>(*G<u32>(fr + 8) + 0x14) = r6;
    return r5;
}

// 0x354af8: machine-generated draft
// not decompiled yet: sub_299B98, sub_2A74F4, sub_2A759C, sub_2FF77C
GFUNC(0x354af8, u32, sub_354AF8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t2{}, t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = (u32)sub_2A759C(fr + 0x10, 0x354c4c, r2, r3);
    t2 = (u32)sub_299B98(r0, t1, 0, 0);
    t3 = (u32)sub_2A74F4(fr + 0x10, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t2) = 0x4ce9f8;
    *G<u32>(t2 + 0x1c) = 0;
    *G<u32>(t2 + 0x2c) = 0;
    *G<u32>(t2 + 0x30) = 0;
    *G<u8>(t2 + 0x34) = 0;
    *G<u8>(t2 + 0x35) = 0x4ce9f8;
    *G<u32>(t2 + 0x28) = 0;
    *G<u32>(t2 + 0x24) = 0;
    *G<u32>(t2 + 0x20) = 0;
    t4 = (u32)sub_2FF77C(0xc, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t5 = (u32)sub_2FF77C(0x300, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t4 + 8) = t5;
    *G<u32>(t4) = *G<u32>(t2 + 0x1c);
    *G<u32>(t4 + 4) = 0x20;
    *G<u32>(t2 + 0x1c) = t4;
    t7 = *G<u32>(t4 + 8);
    *G<u32>(t2 + 0x28) = t7 + 0x300;
    *G<u32>(t2 + 0x24) = t7 + 0x18;
    *G<u32>(t7 + 8) = 0;
    *G<u32>(t7 + 0xc) = 0;
    *G<u8>(t7) = 0;
    *G<u32>(t2 + 0x2c) = t7;
    *G<u32>(t7 + 4) = 0;
    t8 = *G<u32>(t2 + 0x2c);
    *G<u32>(t8 + 8) = t8;
    t9 = *G<u32>(t2 + 0x2c);
    *G<u32>(t9 + 0xc) = t9;
    *G<u32>(t2 + 0x38) = 0;
    *G<u32>(t2 + 0x48) = 0;
    *G<u32>(t2 + 0x4c) = 0;
    *G<u8>(t2 + 0x50) = 1;
    *G<u8>(t2 + 0x51) = 1;
    *G<u32>(t2 + 0x44) = 0;
    *G<u32>(t2 + 0x40) = 0;
    *G<u32>(t2 + 0x3c) = 0;
    t10 = (u32)sub_2FF77C(0xc, 0, t7 + 0x18, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t11 = (u32)sub_2FF77C(0x300, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t10 + 8) = t11;
    *G<u32>(t10) = *G<u32>(t2 + 0x38);
    *G<u32>(t10 + 4) = 0x20;
    *G<u32>(t2 + 0x38) = t10;
    t13 = *G<u32>(t10 + 8);
    *G<u32>(t2 + 0x44) = t13 + 0x300;
    *G<u32>(t2 + 0x40) = t13 + 0x18;
    *G<u32>(t13 + 8) = 0;
    *G<u32>(t13 + 0xc) = 0;
    *G<u8>(t13) = 0;
    *G<u32>(t2 + 0x48) = t13;
    *G<u32>(t13 + 4) = 0;
    t14 = *G<u32>(t2 + 0x48);
    *G<u32>(t14 + 8) = t14;
    t15 = *G<u32>(t2 + 0x48);
    *G<u32>(t15 + 0xc) = t15;
    *G<u32>(t2 + 0x54) = 1;
    *G<u32>(t2 + 0x58) = 0;
    return t2;
}

// 0x354c78: machine-generated draft
// not decompiled yet: sub_305CCC, sub_354C88
GFUNC(0x354c78, u32, sub_354C78, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_354C88(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return sub_305CCC(t1, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x354c88: machine-generated draft
// not decompiled yet: sub_29D6EC, sub_2A580C, sub_2CD318, sub_305CD0, sub_48799C, sub_487FF8, sub_48A198
GFUNC(0x354c88, u32, sub_354C88, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t20{}, t21{}, t22{}, t23{}, t26{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t36{}, t37{}, t38{}, t39{}, t4{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t55{}, t57{}, t58{}, t59{}, t6{}, t60{}, t7{}, t8{}, t9{};
    bool cnd_354d00{}, cnd_354e74{};
    const Frame fr(40);   // 40 bytes of locals
    *G<u32>(r0) = 0x4ce9f8;
    t1 = *G<u8>(0x54cc68);
    r5 = r0;
    r0 = t1;
    if (t1 == 0) {
        t2 = (u32)sub_2CD318(fr + 8);
        t3 = *G<u32>(r5 + 0x2c);
        t4 = *G<u32>(t3 + 8);
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = 1;
        r4 = t4;
    L_354cc0:
        t5 = *G<u32>(r5 + 0x2c);
        r0 = t5;
        r1 = r4;
        if (r4 != t5) {
            t6 = *G<u32>(r1 + 0xc);
            r0 = t6;
            if (t6 != 0) {
            L_354cdc:
                t7 = *G<u32>(r0 + 8);
                r4 = r0;
                r0 = t7;
                if (t7 != 0) goto L_354cdc;
            } else {
                t8 = *G<u32>(r4 + 4);
                t9 = *G<u32>(t8 + 0xc);
                r0 = t8;
                r3 = t9;
                if (r4 == t9) {
                L_354d00:
                    t10 = *G<u32>(r0 + 4);
                    t11 = *G<u32>(t10 + 0xc);
                    cnd_354d00 = r0 == t11;
                    r4 = r0;
                    r2 = t11;
                    r0 = t10;
                    if (cnd_354d00) goto L_354d00;
                }
                t12 = *G<u32>(r4 + 0xc);
                r2 = t12;
                r4 = ((t12 != r0) ? r0 : r4);
            }
            t13 = *G<u32>(fr + 0x10);
            t14 = *G<u32>(fr + 8);
            t15 = *G<u32>(fr + 0xc);
            t16 = *G<u32>(r1 + 0x14);
            *G<u32>(fr + 0) = t13;
            *G<u32>(fr + 4) = r6;
            t17 = (u32)sub_2A580C(t16, 4, t14, t15, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3);
            r0 = t17;
            r2 = 0;
            r3 = 0;
            r1 = 0;
            r14 = 0;
            goto L_354cc0;
        }
    }
    t18 = *G<u32>(r5 + 0x48);
    r0 = t18;
    r4 = r5 + 0x38;
    r1 = t18;
    if (t18 != 0) {
        *G<u32>(fr + 4) = r0;
        *G<u32>(fr + 0) = *G<u32>(r1 + 8);
        t20 = (u32)sub_48A198(fr + 0x14, r4, fr + 0, fr + 4);
        t21 = *G<u32>(r4 + 0x10);
        t22 = *G<u32>(r4 + 4);
        *G<u32>(t21 + 0xc) = t22;
        *G<u32>(r4 + 4) = t21;
        t23 = *G<u32>(r4);
        r0 = t23;
        r3 = fr + 4;
        r2 = 0;
        r1 = t22;
        r14 = 0;
        if (t23 != 0) {
        L_354d94:
            *G<u32>(r4) = *G<u32>(r0);
            t26 = (u32)sub_305CD0(*G<u32>(r0 + 8), 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t28 = (u32)sub_305CD0(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t29 = xr.r1;
            t30 = *G<u32>(r4);
            r5 = r0;
            r1 = t29;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r0 = t30;
            if (t30 != 0) goto L_354d94;
        }
    }
    t31 = *G<u32>(r4 - 0xc);
    r0 = t31;
    r5 = r4 - 0x1c;
    r6 = t31;
    if (t31 != 0) {
        t32 = *G<u32>(r5 + 0x14);
        t33 = *G<u32>(r0 + 8);
        r1 = t32;
        r4 = t33;
        if (t32 != 0) {
            t34 = *G<u32>(r0 + 4);
            r4 = t34;
            r6 = r5;
            if (t34 != 0) {
            L_354df0:
                t36 = (u32)sub_487FF8(r6, *G<u32>(r4 + 0xc));
                t37 = *G<u32>(r6 + 4);
                t38 = *G<u32>(r4 + 8);
                *G<u32>(r4 + 0xc) = t37;
                *G<u32>(r6 + 4) = r4;
                r1 = t37;
                r0 = t38;
                r14 = 0;
                r4 = t38;
                if (t38 != 0) goto L_354df0;
            }
            t39 = *G<u32>(r5 + 0x10);
            *G<u32>(t39 + 8) = t39;
            *G<u32>(*G<u32>(r5 + 0x10) + 4) = 0;
            t41 = *G<u32>(r5 + 0x10);
            *G<u32>(t41 + 0xc) = t41;
            *G<u32>(r5 + 0x14) = 0;
            r0 = t41;
            r1 = 0;
        } else {
        L_354e38:
            r1 = r4;
            if (r4 != r6) {
                t42 = *G<u32>(r4 + 0xc);
                r0 = t42;
                if (t42 != 0) {
                L_354e50:
                    t43 = *G<u32>(r0 + 8);
                    r4 = r0;
                    r0 = t43;
                    if (t43 != 0) goto L_354e50;
                } else {
                    t44 = *G<u32>(r1 + 4);
                    t45 = *G<u32>(t44 + 0xc);
                    r0 = t44;
                    r3 = t45;
                    if (r1 == t45) {
                    L_354e74:
                        t46 = *G<u32>(r0 + 4);
                        t47 = *G<u32>(t46 + 0xc);
                        cnd_354e74 = r0 == t47;
                        r4 = r0;
                        r2 = t47;
                        r0 = t46;
                        if (cnd_354e74) goto L_354e74;
                    }
                    t48 = *G<u32>(r4 + 0xc);
                    r2 = t48;
                    r4 = ((t48 != r0) ? r0 : r4);
                }
                *G<u32>(fr + 0) = r1;
                t49 = (u32)sub_48799C(fr + 4, r5, fr + 0);
                r2 = 0;
                r1 = r5;
                r0 = t49;
                r3 = 0;
                r14 = 0;
                goto L_354e38;
            }
        }
        t50 = *G<u32>(r5 + 0x10);
        t51 = *G<u32>(r5 + 4);
        *G<u32>(t50 + 0xc) = t51;
        *G<u32>(r5 + 4) = t50;
        t52 = *G<u32>(r5);
        r0 = t52;
        r1 = t51;
        if (t52 != 0) {
        L_354ed0:
            *G<u32>(r5) = *G<u32>(r0);
            t55 = (u32)sub_305CD0(*G<u32>(r0 + 8), 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t57 = (u32)sub_305CD0(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t58 = xr.r1;
            t59 = *G<u32>(r5);
            r4 = r0;
            r1 = t58;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r0 = t59;
            if (t59 != 0) goto L_354ed0;
        }
    }
    t60 = (u32)sub_29D6EC(r5 - 0x1c, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return t60;
}

// 0x354f14: machine-generated draft
GFUNC(0x354f14, u32, sub_354F14, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    return vcallx(*G<u32>(r0 + 0x10), 4, r1, r2, 0, f0, f1, 0, 0, f2, f3);
}

// 0x354f34: machine-generated draft
// not decompiled yet: sub_2A786C, sub_2FF778, sub_364F50
GFUNC(0x354f34, u32, sub_354F34, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t3{}, t4{}, t5{}, t6{};
    t1 = (u32)sub_2FF778(0x80, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    r4 = r0;
    r5 = r1;
    r6 = r2;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    r1 = 0;
    r2 = 0;
    if (t1 != 0) {
        t3 = (u32)sub_364F50(r0, *G<u32>(r4 + 0x10), r5, r6, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t3;
        r14 = 0;
    }
    t4 = *G<u32>(0x5d4c54);
    if (t4 != 0) { t5 = *G<u32>(t4 + 0xc); }
    if ((t4 != 0) && (((t4 != 0) ? t5 : t4) != 0)) { t6 = *G<u32>(((t4 != 0) ? t5 : t4) + 8); }
    return sub_2A786C((((t4 != 0) && (((t4 != 0) ? t5 : t4) != 0)) ? t6 : 0), r0, 0, r3, f0, f1, 0, 0, f2, f3);
}

// 0x354f94: machine-generated draft
// not decompiled yet: sub_342A20
GFUNC(0x354f94, u32, sub_354F94, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u32>(0x5d4c4c);
    if (t1 != 0) { t2 = *G<u32>(t1 + 0xc); }
    if ((t1 != 0) && (((t1 != 0) ? t2 : t1) != 0)) { t3 = *G<u32>(((t1 != 0) ? t2 : t1) + 0x9c); }
    t4 = (u32)sub_342A20(r0, r1, (((t1 != 0) && (((t1 != 0) ? t2 : t1) != 0)) ? t3 : 0), ((t1 != 0) ? t2 : t1), f0, f1, 0, 0, f2, f3);
    *G<u32>(t4) = 0x4cea40;
    return t4;
}

// 0x354fcc: machine-generated draft
// not decompiled yet: sub_305CCC, sub_342BB8
GFUNC(0x354fcc, u32, sub_354FCC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_342BB8(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return sub_305CCC(t1, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x354fdc: machine-generated draft
// not decompiled yet: sub_299190, sub_29C3B8
GFUNC(0x354fdc, u32, sub_354FDC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = (u32)sub_299190(r0, 0xb, 0, r3);
    *G<u32>(t1) = 0x4cea5c;
    *G<u8>(t1 + 0x11) = 0;
    t2 = (u32)sub_29C3B8();
    *G<u16>(t1 + 0x12) = t2;
    *G<u16>(t1 + 0x14) = 0;
    *G<u32>(t1 + 0x18) = 0;
    return t1;
}

// 0x35501c: machine-generated draft
// not decompiled yet: sub_3472B0
GFUNC(0x35501c, u32, sub_35501C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_3472B0(r0, 0, 0, r3);
}

// 0x355020: machine-generated draft
// not decompiled yet: sub_2FF77C
GFUNC(0x355020, u32, sub_355020, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    u32 t10{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_355084{};
    *G<u32>(r0) = 0x4cf480;
    *G<u8>(r0 + 4) = *G<u8>(r1 + 4);
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0 + 0x10) = 0;
    t2 = *G<u32>(r1 + 0xc);
    t3 = *G<u32>(r1 + 8);
    t4 = (u32)sub_2FF77C((((u32)((s32)(t2 - t3) >> 2) >= 0x20) ? (u32)((s32)(t2 - t3) >> 2) : 0x20) << 2, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(r0 + 8) = t4;
    t5 = *G<u32>(r1 + 8);
    t6 = *G<u32>(r1 + 0xc);
    r5 = r1;
    r4 = r0 + 8;
    r6 = (((u32)((s32)(t2 - t3) >> 2) >= 0x20) ? (u32)((s32)(t2 - t3) >> 2) : 0x20);
    r2 = t6;
    r3 = 0;
    r14 = 0;
    r1 = t5;
    r0 = t4;
    if (t5 != t6) {
    L_355084:
        if (r0 != 0) { t7 = *G<u32>(r1); }
        if (r0 != 0) { *G<u32>(r0) = ((r0 != 0) ? t7 : r12); }
        cnd_355084 = (r1 + 4) != r2;
        r12 = ((r0 != 0) ? t7 : r12);
        r1 = r1 + 4;
        r0 = r0 + 4;
        if (cnd_355084) goto L_355084;
    }
    t8 = *G<u32>(r5 + 8);
    t9 = *G<u32>(r4);
    t10 = *G<u32>(r5 + 0xc);
    *G<u32>(r4 + 8) = t9 + (r6 << 2);
    *G<u32>(r4 + 4) = ((t10 - t8) & 0xfffffffc) + t9;
    *G<u32>(r4 - 8) = 0x4cea6c;
    return r4 - 8;
}

// 0x3550dc: machine-generated draft
// not decompiled yet: sub_2A51B4
GFUNC(0x3550dc, u32, sub_3550DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    *G<u32>(r0) = 0x4cf4a0;
    t1 = (u32)sub_2A51B4(r0 + 4, 0x4cf4a0, r2, r3);
    *G<u32>(t1 + 8) = 0;
    *G<u32>(t1 + 0xc) = 0;
    *G<u32>(t1 + 0x10) = 0;
    *G<u32>(t1 + 0x18) = 0;
    *G<u32>(t1 + 0x1c) = 0;
    *G<u32>(t1 - 4) = 0x4cea8c;
    *G<u32>(t1 + 0x20) = 0;
    return t1 - 4;
}

// 0x355120: machine-generated draft
// not decompiled yet: sub_2A74F4, sub_305CD0
GFUNC(0x355120, u32, sub_355120, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t10{}, t12{}, t2{}, t3{}, t4{}, t5{}, t8{};
    float t13{}, t14{}, t15{}, t16{};
    bool cnd_355148{};
    *G<u32>(r0) = 0x4cf4a0;
    t2 = (u32)sub_305CD0(*G<u32>(r0 + 0x1c), 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t3 = xr.r1;
    t4 = *G<u32>(r0 + 0xc);
    t5 = *G<u32>(r0 + 0x10);
    r1 = t3;
    r6 = r0 + 0xc;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t4;
    r5 = t5;
    r0 = t2;
    if (t4 != t5) {
    L_355148:
        t8 = vcall(r4, 0, *G<u32>(*G<u32>(r4)), r2, r3);
        t16 = xr.s3;
        t15 = xr.s2;
        t14 = xr.s1;
        t13 = xr.s0;
        cnd_355148 = (r4 + 0x14) != r5;
        r0 = t8;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t13;
        f1 = t14;
        f2 = t15;
        f3 = t16;
        r4 = r4 + 0x14;
        if (cnd_355148) goto L_355148;
    }
    t10 = (u32)sub_305CD0(*G<u32>(r6), 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t12 = (u32)sub_2A74F4(r6 - 8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t12 - 4;
}

// 0x355184: machine-generated draft
GFUNC(0x355184, u32, sub_355184, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x355188: machine-generated draft
// not decompiled yet: sub_2A35D8, sub_2A4FF0, sub_2A7B84
GFUNC(0x355188, u32, sub_355188, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t4{}, t5{}, t6{};
    float t10{}, t7{}, t8{}, t9{};
    const Frame fr(40);   // 40 bytes of locals
    if (r1 == 0) return ((r1 == 0) ? 3 : r0);
    r0 = ((r1 == 0) ? 3 : r0);
    t1 = (u32)sub_2A7B84(fr + 0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    t4 = vcall(r0, 4, r1, fr + 0);
    t10 = xr.s3;
    t9 = xr.s2;
    t8 = xr.s1;
    t7 = xr.s0;
    r4 = t4;
    r5 = r1;
    r0 = t4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t7;
    f1 = t8;
    f2 = t9;
    f3 = t10;
    r1 = 0;
    if (t4 == 0) {
        t5 = (u32)sub_2A35D8(r5, fr + 0, r2, r3, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r0 = t5;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t6 = (u32)sub_2A4FF0(fr + 0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return r4;
}

// 0x3551ec: machine-generated draft
// not decompiled yet: sub_2A35D8, sub_2A4FF0, sub_2A7B84
GFUNC(0x3551ec, u32, sub_3551EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t4{}, t5{}, t6{};
    float t10{}, t7{}, t8{}, t9{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)sub_2A7B84(fr + 0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    t4 = vcall(r0, 2, r1, fr + 0);
    t10 = xr.s3;
    t9 = xr.s2;
    t8 = xr.s1;
    t7 = xr.s0;
    r4 = t4;
    r5 = r1;
    r0 = t4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t7;
    f1 = t8;
    f2 = t9;
    f3 = t10;
    r1 = 0;
    if (t4 == 0) {
        t5 = (u32)sub_2A35D8(r5, fr + 0, r2, r3, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r0 = t5;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t6 = (u32)sub_2A4FF0(fr + 0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return r4;
}

// 0x355244: machine-generated draft
// not decompiled yet: sub_2A3854
GFUNC(0x355244, u32, sub_355244, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0) = 0x4cea9c;
    t1 = (u32)sub_2A3854(r0 + 8);
    *G<u32>(t1 + 0x14) = r1;
    *G<u32>(t1 + 0x18) = r2;
    return t1 - 8;
}

// 0x355274: machine-generated draft
// not decompiled yet: sub_2A3664, sub_305CCC
GFUNC(0x355274, u32, sub_355274, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    *G<u32>(r0) = 0x4cea9c;
    t1 = (u32)sub_2A3664(r0 + 8, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return sub_305CCC(t1 - 8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x355294: machine-generated draft
// not decompiled yet: sub_2A3664
GFUNC(0x355294, u32, sub_355294, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    *G<u32>(r0) = 0x4cea9c;
    t1 = (u32)sub_2A3664(r0 + 8, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return t1 - 8;
}

// 0x3552b0: machine-generated draft
// not decompiled yet: sub_121088, sub_313E98
EXTRA_RESULTS(0x3552b0, 2)
GFUNC(0x3552b0, u32, sub_3552B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    u64 t3{};
    t1 = (u32)sub_121088(r0);
    t2 = xr.r1;
    t3 = (u64)t1 * (u64)0xf4240;
    return sub_313E98((u32)t3, (t1 * 0) + ((t2 * 0xf4240) + (u32)(t3 >> 32)), 0xffb0ff0, 0);
}

// 0x3552e8: machine-generated draft
GFUNC(0x3552e8, u32, sub_3552E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 0x18) = 0;
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0xc) = 0;
    *G<u8>(r0 + 0x14) = 0;
    *G<u32>(r0 + 0x1c) = 0;
    *G<u8>(r0 + 0x15) = 0;
    *G<u32>(r0 + 0x10) = 0;
    return r0;
}

// 0x355314: machine-generated draft
GFUNC(0x355314, u32, sub_355314, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0xc) = 0;
    *G<u8>(r0 + 0x14) = 0;
    *G<u32>(r0 + 0x1c) = 0;
    *G<u32>(r0 + 0x18) = 0;
    *G<u8>(r0 + 0x15) = 0;
    *G<u32>(r0 + 0x10) = 0;
    return r0;
}

// 0x355340: machine-generated draft
// not decompiled yet: sub_303398, sub_3033BC, sub_482748
GFUNC(0x355340, u32, sub_355340, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t5{}, t50{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_3553a4{}, cnd_3553f8{}, cnd_355458{}, cnd_3554f0{}, cnd_355554{};
    const Frame fr(56);   // 56 bytes of locals
    *G<u32>(fr + 0x10) = 0x4ce6d4;
    *G<u16>(fr + 0x14) = *G<u16>(r1 + 0x30);
    t2 = *G<u32>(r0 + 0x14);
    t3 = *G<u32>(t2 + 4);
    if (t3 != 0) { t4 = *G<u16>(fr + 0x14); }
    r12 = r0 + 4;
    r5 = fr + 0x10;
    r4 = r1;
    r6 = fr + 0;
    r2 = t2;
    r3 = ((t3 != 0) ? t4 : r3);
    r0 = t3;
    if (t3 != 0) {
    L_35537c:
        t5 = *G<u16>(r0 + 0x14);
        t6 = (((s32)(r3 - t5) < (s32)0) ? (0 - (r3 - t5)) : (((s32)(r3 - t5) >= (s32)0) ? (r3 - t5) : r8));
        r7 = t5;
        r1 = r3 - t5;
        r8 = t6;
        if ((s32)t6 >= (s32)0x8000) {
            t7 = (((s32)r3 >= (s32)r7) ? ((((s32)r3 < (s32)r7) ? (r1 + 0x10000) : r1) - 0x10000) : (((s32)r3 < (s32)r7) ? (r1 + 0x10000) : r1));
            r1 = t7;
        }
        if ((s32)r1 <= (s32)0) { t8 = *G<u32>(r0 + 8); }
        if ((s32)r1 > (s32)0) { t9 = *G<u32>((((s32)r1 <= (s32)0) ? t8 : r0) + 0xc); }
        cnd_3553a4 = (((s32)r1 > (s32)0) ? t9 : (((s32)r1 <= (s32)0) ? t8 : r0)) != 0;
        r2 = (((s32)r1 <= (s32)0) ? r0 : r2);
        r0 = (((s32)r1 > (s32)0) ? t9 : (((s32)r1 <= (s32)0) ? t8 : r0));
        if (cnd_3553a4) goto L_35537c;
    }
    t10 = *G<u32>(r12 + 0x10);
    t11 = *G<u32>(t10 + 4);
    if (t11 != 0) { t12 = *G<u16>(r5 + 4); }
    r1 = t10;
    r3 = t11;
    r5 = ((t11 != 0) ? t12 : r5);
    if (t11 != 0) {
    L_3553d0:
        t13 = *G<u16>(r3 + 0x14);
        t14 = (((s32)(t13 - r5) < (s32)0) ? (0 - (t13 - r5)) : (((s32)(t13 - r5) >= (s32)0) ? (t13 - r5) : r8));
        r7 = t13;
        r0 = t13 - r5;
        r8 = t14;
        if ((s32)t14 >= (s32)0x8000) {
            t15 = (((s32)r7 >= (s32)r5) ? ((((s32)r7 < (s32)r5) ? (r0 + 0x10000) : r0) - 0x10000) : (((s32)r7 < (s32)r5) ? (r0 + 0x10000) : r0));
            r0 = t15;
        }
        if ((s32)r0 > (s32)0) { t16 = *G<u32>(r3 + 8); }
        if ((s32)r0 <= (s32)0) { t17 = *G<u32>((((s32)r0 > (s32)0) ? t16 : r3) + 0xc); }
        cnd_3553f8 = (((s32)r0 <= (s32)0) ? t17 : (((s32)r0 > (s32)0) ? t16 : r3)) != 0;
        r1 = (((s32)r0 > (s32)0) ? r3 : r1);
        r3 = (((s32)r0 <= (s32)0) ? t17 : (((s32)r0 > (s32)0) ? t16 : r3));
        if (cnd_3553f8) goto L_3553d0;
    }
    *G<u32>(fr + 0) = r2;
    *G<u32>(r6 + 4) = r1;
    t18 = *G<u32>(fr + 0);
    t19 = *G<u32>(fr + 4);
    r0 = t18;
    r1 = t19;
    r2 = fr + 4;
    if (t18 != t19) {
    L_355428:
        t20 = *G<u32>(r0 + 0xc);
        r1 = t20;
        if (t20 != 0) {
        L_355434:
            t21 = *G<u32>(r1 + 8);
            r0 = r1;
            r1 = t21;
            if (t21 != 0) goto L_355434;
        } else {
            t22 = *G<u32>(r0 + 4);
            t23 = *G<u32>(t22 + 0xc);
            r1 = t22;
            r5 = t23;
            if (r0 == t23) {
            L_355458:
                t24 = *G<u32>(r1 + 4);
                t25 = *G<u32>(t24 + 0xc);
                cnd_355458 = r1 == t25;
                r0 = r1;
                r3 = t25;
                r1 = t24;
                if (cnd_355458) goto L_355458;
            }
            t26 = *G<u32>(r0 + 0xc);
            r3 = t26;
            r0 = ((t26 != r1) ? r1 : r0);
        }
        t27 = *G<u32>(r2);
        r1 = t27;
        if (r0 != t27) goto L_355428;
    }
    *G<u32>(fr + 8) = *G<u32>(fr + 4);
    *G<u32>(fr + 0xc) = *G<u32>(fr + 0);
    t30 = (u32)sub_482748(fr + 0x18, r12, fr + 0xc, fr + 8);
    t31 = *G<u8>(0x54cc54);
    r0 = t31;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    if (t31 == 0) goto L_355578;
    t32 = *G<u8>(0x5fb408);
    r0 = 0x5fb3dc;
    r7 = (r2 & 0xffffff00) | 1;
    r5 = 0x5fb3dc;
    r1 = t32;
    r8 = 0x5410cc;
    r2 = r2 & 0xffffff00;
    if (t32 != 2) {
        t33 = *G<u8>(r0 + 0x2c);
        r1 = t33;
        if (t33 != 1) goto L_355504;
        t34 = *G<u32>(r0 + 0x28);
        r1 = t34;
        if (t34 == 0) goto L_355504;
        t35 = *G<u32>(r8);
        cnd_3554f0 = (r1 & ~t35) != 0;
        r2 = t35;
        r1 = r1 & ~t35;
        if (cnd_3554f0) goto L_355504;
    }
    t36 = (u32)sub_3033BC(r0, 0, 0, r3);
    t37 = xr.r1;
    r0 = t36;
    r1 = t37;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_355504:
    t38 = *G<u16>(r4 + 4);
    *G<u16>(r4 + 4) = ((t38 - 1) << 0x10) >> 0x10;
    t39 = (((((t38 - 1) << 0x10) >> 0x10) != 0) ? 0 : (((((t38 - 1) << 0x10) >> 0x10) == 0) ? 1 : r6));
    r0 = (u32)(s32)(s8)r7;
    r6 = t39;
    if ((u32)(s32)(s8)r7 != 0) {
        t40 = *G<u8>(r5 + 0x2c);
        r1 = t40;
        r0 = r5;
        if (t40 != 2) {
            t41 = *G<u8>(r0 + 0x2c);
            r1 = t41;
            if (t41 != 1) goto L_355568;
            t42 = *G<u32>(r0 + 0x28);
            r1 = t42;
            if (t42 == 0) goto L_355568;
            t43 = *G<u32>(r8);
            cnd_355554 = (r1 & ~t43) != 0;
            r2 = t43;
            r1 = r1 & ~t43;
            if (cnd_355554) goto L_355568;
        }
        t44 = (u32)sub_303398(r0);
        t45 = xr.r1;
        r0 = t44;
        r1 = t45;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_355568:
    if (r6 != 0) goto L_355590;
L_355570:
    return r0;
L_355578:
    t46 = *G<u16>(r4 + 4);
    *G<u16>(r4 + 4) = ((t46 - 1) << 0x10) >> 0x10;
    r0 = ((t46 - 1) << 0x10) >> 0x10;
    if ((((t46 - 1) << 0x10) >> 0x10) != 0) goto L_355570;
L_355590:
    *G<u16>(r4 + 4) = *G<u16>(r4 + 4) + 1;
    t50 = vcallx(r4, 1, *G<u32>(*G<u32>(r4) + 4), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
    return t50;
}

// 0x3555c4: machine-generated draft
GFUNC(0x3555c4, u32, sub_3555C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_355610{};
    t1 = *G<u32>(r0 + 0x14);
    t2 = *G<u32>(t1 + 4);
    if (t2 != 0) { t3 = *G<u16>(r0 + 0x24); }
    r6 = r0 + 0x20;
    r7 = 0;
    r5 = t1;
    r12 = t1;
    r1 = t2;
    r3 = ((t2 != 0) ? t3 : r3);
    if (t2 != 0) {
    L_3555e8:
        t4 = *G<u16>(r1 + 0x14);
        t5 = (((s32)(r3 - t4) < (s32)0) ? (0 - (r3 - t4)) : (((s32)(r3 - t4) >= (s32)0) ? (r3 - t4) : r8));
        r4 = t4;
        r2 = r3 - t4;
        r8 = t5;
        if ((s32)t5 >= (s32)0x8000) {
            t6 = (((s32)r3 >= (s32)r4) ? ((((s32)r3 < (s32)r4) ? (r2 + 0x10000) : r2) - 0x10000) : (((s32)r3 < (s32)r4) ? (r2 + 0x10000) : r2));
            r2 = t6;
        }
        if ((s32)r2 <= (s32)0) { t7 = *G<u32>(r1 + 8); }
        if ((s32)r2 > (s32)0) { t8 = *G<u32>((((s32)r2 <= (s32)0) ? t7 : r1) + 0xc); }
        cnd_355610 = (((s32)r2 > (s32)0) ? t8 : (((s32)r2 <= (s32)0) ? t7 : r1)) != 0;
        r12 = (((s32)r2 <= (s32)0) ? r1 : r12);
        r1 = (((s32)r2 > (s32)0) ? t8 : (((s32)r2 <= (s32)0) ? t7 : r1));
        if (cnd_355610) goto L_3555e8;
    }
    if (r12 != r5) {
        t9 = *G<u16>(r12 + 0x14);
        t10 = *G<u16>(r6 + 4);
        t11 = (((s32)(t9 - t10) < (s32)0) ? (0 - (t9 - t10)) : (((s32)(t9 - t10) >= (s32)0) ? (t9 - t10) : r4));
        r3 = t9;
        r2 = t10;
        r1 = t9 - t10;
        r4 = t11;
        if ((s32)t11 >= (s32)0x8000) {
            t12 = (((s32)r3 >= (s32)r2) ? ((((s32)r3 < (s32)r2) ? (r1 + 0x10000) : r1) - 0x10000) : (((s32)r3 < (s32)r2) ? (r1 + 0x10000) : r1));
            r1 = t12;
        }
        r5 = (((s32)r1 <= (s32)0) ? r12 : r5);
    }
    t13 = *G<u32>(r0 + 0x14);
    r1 = t13;
    if (r5 != t13) {
        t14 = *G<u16>(r0 + 0x24);
        t15 = *G<u32>(r5 + 0x18);
        *G<u16>(r0 + 0x24) = t14 + 1;
        r1 = t14 + 1;
        r7 = t15;
    }
    return r7;
}

// 0x35568c: machine-generated draft
// not decompiled yet: sub_303398, sub_3033BC, sub_4820EC
GFUNC(0x35568c, u32, sub_35568C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_3556f4{}, cnd_35575c{}, cnd_3557e8{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u32>(r0 + 0x14);
    t2 = *G<u32>(t1 + 8);
    r6 = r0;
    r4 = t2;
    r11 = ((t2 != t1) ? 0x54cc54 : r11);
    r10 = ((t2 != t1) ? 1 : r10);
    r0 = t1;
    if (t2 != t1) {
    L_3556b0:
        t3 = *G<u8>(r11);
        t4 = *G<u32>(r4 + 0x18);
        r0 = t3;
        r5 = t4;
        if (t3 != 0) {
            t5 = *G<u8>(0x5fb408);
            r0 = 0x5fb3dc;
            r9 = (r1 & 0xffffff00) | r10;
            r7 = 0x5fb3dc;
            r1 = t5;
            if (t5 != 2) {
                t6 = *G<u8>(r0 + 0x2c);
                r1 = t6;
                if (t6 != 1) goto L_35570c;
                t7 = *G<u32>(r0 + 0x28);
                r1 = t7;
                if (t7 == 0) goto L_35570c;
                t8 = *G<u32>(0x5410cc);
                cnd_3556f4 = (r1 & ~t8) != 0;
                r2 = t8;
                r1 = r1 & ~t8;
                if (cnd_3556f4) goto L_35570c;
            }
            t9 = (u32)sub_3033BC(r0, 0, 0, r3);
            t10 = xr.r1;
            r0 = t9;
            r1 = t10;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        L_35570c:
            t11 = *G<u16>(r5 + 4);
            *G<u16>(r5 + 4) = ((t11 - 1) << 0x10) >> 0x10;
            t12 = (((((t11 - 1) << 0x10) >> 0x10) != 0) ? 0 : (((((t11 - 1) << 0x10) >> 0x10) == 0) ? 1 : r8));
            r0 = (u32)(s32)(s8)r9;
            r8 = t12;
            if ((u32)(s32)(s8)r9 != 0) {
                t13 = *G<u8>(r7 + 0x2c);
                r1 = t13;
                r0 = r7;
                if (t13 != 2) {
                    t14 = *G<u8>(r0 + 0x2c);
                    r1 = t14;
                    if (t14 != 1) goto L_355774;
                    t15 = *G<u32>(r0 + 0x28);
                    r1 = t15;
                    if (t15 == 0) goto L_355774;
                    t16 = *G<u32>(0x5410cc);
                    cnd_35575c = (r1 & ~t16) != 0;
                    r2 = t16;
                    r1 = r1 & ~t16;
                    if (cnd_35575c) goto L_355774;
                }
                t17 = (u32)sub_303398(r0);
                t18 = xr.r1;
                r0 = t17;
                r1 = t18;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        L_355774:
            if (r8 != 0) goto L_355798;
            goto L_3557b4;
        }
        t19 = *G<u16>(r5 + 4);
        *G<u16>(r5 + 4) = ((t19 - 1) << 0x10) >> 0x10;
        r0 = ((t19 - 1) << 0x10) >> 0x10;
        if ((((t19 - 1) << 0x10) >> 0x10) != 0) goto L_3557b4;
    L_355798:
        *G<u16>(r5 + 4) = *G<u16>(r5 + 4) + 1;
        t23 = vcall(r5, 1, *G<u32>(*G<u32>(r5) + 4), r2, r3);
        r0 = t23;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_3557b4:
        t24 = *G<u32>(r4 + 0xc);
        r0 = t24;
        r3 = r4;
        if (t24 != 0) {
        L_3557c4:
            t25 = *G<u32>(r0 + 8);
            r4 = r0;
            r0 = t25;
            if (t25 != 0) goto L_3557c4;
        } else {
            t26 = *G<u32>(r4 + 4);
            t27 = *G<u32>(t26 + 0xc);
            r0 = t26;
            r2 = t27;
            if (r4 == t27) {
            L_3557e8:
                t28 = *G<u32>(r0 + 4);
                t29 = *G<u32>(t28 + 0xc);
                cnd_3557e8 = r0 == t29;
                r4 = r0;
                r1 = t29;
                r0 = t28;
                if (cnd_3557e8) goto L_3557e8;
            }
            t30 = *G<u32>(r4 + 0xc);
            r1 = t30;
            r4 = ((t30 != r0) ? r0 : r4);
        }
        *G<u32>(fr + 0) = r3;
        t31 = (u32)sub_4820EC(fr + 4, r6 + 4, fr + 0);
        t32 = *G<u32>(r6 + 0x14);
        r2 = 0;
        r1 = r6 + 4;
        r0 = t32;
        r3 = 0;
        r14 = 0;
        if (r4 != t32) goto L_3556b0;
    }
    return r0;
}

// 0x35583c: machine-generated draft
// not decompiled yet: sub_303398, sub_3033BC, sub_4828BC
GFUNC(0x35583c, u32, sub_35583C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t7{}, t8{}, t9{};
    bool cnd_355884{}, cnd_3558f0{}, cnd_35599c{}, cnd_3559f0{}, cnd_355a84{}, cnd_355b24{};
    const Frame fr(80);   // 80 bytes of locals
    t1 = *G<u16>(r1 + 0x30);
    t2 = *G<u16>(r0 + 0x24);
    r4 = r1;
    r5 = r0;
    r2 = t1;
    r7 = 0x4ce6d4;
    r1 = t2;
    if (t1 != t2) {
        t3 = (((s32)(r2 - r1) < (s32)0) ? (0 - (r2 - r1)) : (((s32)(r2 - r1) >= (s32)0) ? (r2 - r1) : r3));
        r0 = r2 - r1;
        r3 = t3;
        if ((s32)t3 >= (s32)0x8000) {
            t4 = (((s32)r2 >= (s32)r1) ? ((((s32)r2 < (s32)r1) ? (r0 + 0x10000) : r0) - 0x10000) : (((s32)r2 < (s32)r1) ? (r0 + 0x10000) : r0));
            r0 = t4;
        }
        cnd_355884 = (s32)r0 <= (s32)0;
        r0 = (((s32)r0 <= (s32)0) ? 0 : r0);
        if (cnd_355884) goto L_355894;
    }
    r0 = 1;
L_355894:
    r11 = 0;
    if (r0 != 0) {
        *G<u32>(fr + 0x20) = r7;
        *G<u16>(fr + 0x24) = *G<u16>(r4 + 0x30);
        t6 = *G<u32>(r5 + 0x14);
        t7 = *G<u32>(t6 + 4);
        if (t7 != 0) { t8 = *G<u16>(fr + 0x24); }
        r0 = t6;
        r12 = fr + 0x20;
        r3 = t6;
        r2 = t7;
        r6 = ((t7 != 0) ? t8 : r6);
        if (t7 != 0) {
        L_3558c8:
            t9 = *G<u16>(r2 + 0x14);
            t10 = (((s32)(r6 - t9) < (s32)0) ? (0 - (r6 - t9)) : (((s32)(r6 - t9) >= (s32)0) ? (r6 - t9) : r9));
            r8 = t9;
            r1 = r6 - t9;
            r9 = t10;
            if ((s32)t10 >= (s32)0x8000) {
                t11 = (((s32)r6 >= (s32)r8) ? ((((s32)r6 < (s32)r8) ? (r1 + 0x10000) : r1) - 0x10000) : (((s32)r6 < (s32)r8) ? (r1 + 0x10000) : r1));
                r1 = t11;
            }
            if ((s32)r1 <= (s32)0) { t12 = *G<u32>(r2 + 8); }
            if ((s32)r1 > (s32)0) { t13 = *G<u32>((((s32)r1 <= (s32)0) ? t12 : r2) + 0xc); }
            cnd_3558f0 = (((s32)r1 > (s32)0) ? t13 : (((s32)r1 <= (s32)0) ? t12 : r2)) != 0;
            r0 = (((s32)r1 <= (s32)0) ? r2 : r0);
            r2 = (((s32)r1 > (s32)0) ? t13 : (((s32)r1 <= (s32)0) ? t12 : r2));
            if (cnd_3558f0) goto L_3558c8;
        }
        if (r0 != r3) {
            t14 = *G<u16>(r0 + 0x14);
            t15 = *G<u16>(r12 + 4);
            t16 = (((s32)(t14 - t15) < (s32)0) ? (0 - (t14 - t15)) : (((s32)(t14 - t15) >= (s32)0) ? (t14 - t15) : r6));
            r2 = t14;
            r12 = t15;
            r1 = t14 - t15;
            r6 = t16;
            if ((s32)t16 >= (s32)0x8000) {
                t17 = (((s32)r2 >= (s32)r12) ? ((((s32)r2 < (s32)r12) ? (r1 + 0x10000) : r1) - 0x10000) : (((s32)r2 < (s32)r12) ? (r1 + 0x10000) : r1));
                r1 = t17;
            }
            if ((s32)r1 <= (s32)0) goto L_355948;
        }
        r0 = r3;
    L_355948:
        if (r0 == r3) {
            t18 = *G<u8>(0x54cc54);
            r0 = t18;
            r8 = 1;
            if (t18 != 0) {
                t19 = *G<u8>(0x5fb408);
                r6 = 0x5fb3dc;
                r9 = (r0 & 0xffffff00) | r8;
                r1 = t19;
                r10 = 0x5410cc;
                r0 = 0x5fb3dc;
                if (t19 != 2) {
                    t20 = *G<u8>(r0 + 0x2c);
                    r1 = t20;
                    if (t20 != 1) goto L_3559b0;
                    t21 = *G<u32>(r0 + 0x28);
                    r1 = t21;
                    if (t21 == 0) goto L_3559b0;
                    t22 = *G<u32>(r10);
                    cnd_35599c = (r1 & ~t22) != 0;
                    r2 = t22;
                    r1 = r1 & ~t22;
                    if (cnd_35599c) goto L_3559b0;
                }
                t23 = (u32)sub_3033BC(r0, 0, 0, r3);
                t24 = xr.r1;
                r0 = t23;
                r1 = t24;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            L_3559b0:
                *G<u16>(r4 + 4) = *G<u16>(r4 + 4) + 1;
                r0 = (u32)(s32)(s8)r9;
                if ((u32)(s32)(s8)r9 == 0) goto L_355a1c;
                t26 = *G<u8>(r6 + 0x2c);
                r1 = t26;
                r0 = r6;
                if (t26 != 2) {
                    t27 = *G<u8>(r0 + 0x2c);
                    r1 = t27;
                    if (t27 != 1) goto L_355a1c;
                    t28 = *G<u32>(r0 + 0x28);
                    r1 = t28;
                    if (t28 == 0) goto L_355a1c;
                    t29 = *G<u32>(r10);
                    cnd_3559f0 = (r1 & ~t29) != 0;
                    r2 = t29;
                    r1 = r1 & ~t29;
                    if (cnd_3559f0) goto L_355a1c;
                }
                t30 = (u32)sub_303398(r0);
                t31 = xr.r1;
                r0 = t30;
                r1 = t31;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            } else {
                t32 = *G<u16>(r4 + 4);
                *G<u16>(r4 + 4) = t32 + 1;
                r0 = t32 + 1;
            }
        L_355a1c:
            t33 = *G<u16>(r4 + 0x30);
            *G<u32>(fr + 0x10) = r7;
            *G<u16>(fr + 0x14) = t33;
            *G<u32>(fr + 0x18) = 0;
            t34 = *G<u32>(r5 + 0x14);
            t35 = *G<u32>(t34 + 4);
            if (t35 != 0) { t36 = *G<u16>(fr + 0x14); }
            r0 = t33;
            r1 = r5 + 4;
            r2 = t35;
            r3 = t34;
            r12 = fr + 0x10;
            r6 = t34;
            r9 = 1;
            r7 = ((t35 != 0) ? t36 : r7);
            r5 = fr + 8;
            if (t35 != 0) {
            L_355a58:
                t37 = *G<u16>(r2 + 0x14);
                t38 = (((s32)(t37 - r7) < (s32)0) ? (0 - (t37 - r7)) : (((s32)(t37 - r7) >= (s32)0) ? (t37 - r7) : r10));
                r9 = t37;
                r3 = r2;
                r0 = t37 - r7;
                r10 = t38;
                if ((s32)t38 >= (s32)0x8000) {
                    t39 = (((s32)r9 >= (s32)r7) ? ((((s32)r9 < (s32)r7) ? (r0 + 0x10000) : r0) - 0x10000) : (((s32)r9 < (s32)r7) ? (r0 + 0x10000) : r0));
                    r0 = t39;
                }
                if ((s32)r0 > (s32)0) { t40 = *G<u32>(r3 + 8); }
                if ((s32)r0 <= (s32)0) { t41 = *G<u32>(r3 + 0xc); }
                cnd_355a84 = (((s32)r0 <= (s32)0) ? t41 : (((s32)r0 > (s32)0) ? t40 : r2)) != 0;
                r2 = (((s32)r0 <= (s32)0) ? t41 : (((s32)r0 > (s32)0) ? t40 : r2));
                r9 = (((s32)r0 <= (s32)0) ? 0 : (((s32)r0 > (s32)0) ? 1 : r9));
                if (cnd_355a84) goto L_355a58;
            }
            t42 = *G<u8>(r1 + 0x18);
            r0 = t42;
            if (t42 == 0) {
                r0 = r3;
                if (r9 != 0) {
                    t43 = *G<u32>(r6 + 8);
                    r0 = t43;
                    r6 = r3;
                    if (r3 == t43) goto L_355b74;
                    t44 = *G<u8>(r6);
                    r0 = t44;
                    if (t44 == 0) {
                        t45 = *G<u32>(r3 + 4);
                        t46 = *G<u32>(t45 + 4);
                        if (t46 == r3) { t47 = *G<u32>(r3 + 0xc); }
                        r0 = ((t46 == r3) ? t47 : t45);
                        r6 = t46;
                        if (t46 == r3) goto L_355b38;
                    }
                    t48 = *G<u32>(r3 + 8);
                    r0 = t48;
                    if (t48 != 0) {
                        t49 = *G<u32>(r0 + 0xc);
                        r6 = t49;
                        if (t49 == 0) goto L_355b38;
                    L_355b00:
                        t50 = *G<u32>(r6 + 0xc);
                        r0 = r6;
                        r6 = t50;
                        if (t50 != 0) goto L_355b00;
                    } else {
                        t51 = *G<u32>(r3 + 4);
                        t52 = *G<u32>(t51 + 8);
                        r0 = t51;
                        r7 = t52;
                        if (r3 == t52) {
                        L_355b24:
                            t53 = *G<u32>(r0 + 4);
                            t54 = *G<u32>(t53 + 8);
                            cnd_355b24 = r0 == t54;
                            r6 = r0;
                            r7 = t54;
                            r0 = t53;
                            if (cnd_355b24) goto L_355b24;
                        }
                    }
                }
            L_355b38:
                t55 = *G<u16>(r12 + 4);
                t56 = *G<u16>(r0 + 0x14);
                t57 = (((s32)(t55 - t56) < (s32)0) ? (0 - (t55 - t56)) : (((s32)(t55 - t56) >= (s32)0) ? (t55 - t56) : r10));
                r7 = t55;
                r9 = t56;
                r6 = t55 - t56;
                r10 = t57;
                if ((s32)t57 >= (s32)0x8000) {
                    t58 = (((s32)r7 >= (s32)r9) ? ((((s32)r7 < (s32)r9) ? (r6 + 0x10000) : r6) - 0x10000) : (((s32)r7 < (s32)r9) ? (r6 + 0x10000) : r6));
                    r6 = t58;
                }
                if ((s32)r6 <= (s32)0) { *G<u32>(fr + 8) = r0; }
                if ((s32)r6 <= (s32)0) { *G<u8>(r5 + 4) = r11; }
                if ((s32)r6 <= (s32)0) goto L_355b8c;
            }
        L_355b74:
            *G<u32>(fr + 0) = r12;
            t59 = (u32)sub_4828BC(fr + 4, r1, r2, r3, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
            t60 = *G<u32>(fr + 4);
            *G<u32>(fr + 8) = t60;
            *G<u8>(r5 + 4) = r8;
            r0 = t60;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        L_355b8c:
            t61 = *G<u32>(fr + 8);
            *G<u32>(t61 + 0x18) = r4;
            r0 = t61;
        }
    }
    return r0;
}

// 0x355bac: machine-generated draft
// not decompiled yet: sub_2FF77C
GFUNC(0x355bac, u32, sub_355BAC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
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
    t2 = (u32)sub_2FF77C(0x380, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t1 + 8) = t2;
    *G<u32>(t1) = *G<u32>(r0 + 4);
    *G<u32>(t1 + 4) = 0x20;
    *G<u32>(r0 + 4) = t1;
    t4 = *G<u32>(t1 + 8);
    *G<u32>(r0 + 0xc) = t4;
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
    *G<u32>(r0 + 0x20) = 0x4ce6d4;
    *G<u16>(r0 + 0x24) = 1;
    return r0;
}

// 0x355c58: machine-generated draft
// not decompiled yet: sub_305CD0, sub_35568C, sub_482748
GFUNC(0x355c58, u32, sub_355C58, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t2{}, t4{}, t5{}, t6{}, t7{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = (u32)sub_35568C(r0, r1, r2, r3, f0);
    t2 = *G<u32>(r0 + 0x14);
    r4 = r0 + 4;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t2;
    if (t2 != 0) {
        *G<u32>(fr + 4) = r0;
        *G<u32>(fr + 0) = *G<u32>(r0 + 8);
        t4 = (u32)sub_482748(fr + 8, r4, fr + 0, fr + 4);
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
        L_355cb4:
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
            if (t14 != 0) goto L_355cb4;
        }
    }
    return r4 - 4;
}

// 0x355cec: machine-generated draft
// not decompiled yet: sub_2CD2FC
GFUNC(0x355cec, u32, sub_355CEC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    bool cnd_355d68{}, cnd_355d70{};
    const Frame fr(40, 8);   // 32 bytes of locals, 2 stack arguments
    *G<u32>(fr + 32) = a4;
    *G<u32>(fr + 36) = a5;
    *G<u32>(fr + 16) = r0;
    *G<u32>(fr + 20) = r1;
    *G<u32>(fr + 24) = r2;
    *G<u32>(fr + 28) = r3;
    t1 = *G<u32>(fr + 0x24);
    r4 = r0;
    r5 = 0;
    r0 = t1;
    if (r1 == 0) goto L_355d48;
    if (r1 == 3) {
        if (r0 != 0) {
            t2 = *G<u32>(r4 + 0x64);
            if (t2 != 0) { *G<u8>(t2) = r5; }
            if (t2 != 0) { *G<u32>(r4 + 0x64) = r5; }
            t3 = *G<u32>(r4 + 0x68);
            r0 = t3;
            if (t3 != 0) {
                t4 = (u32)sub_2CD2FC(r0, fr + 0x18);
                t5 = xr.r1;
                *G<u32>(r4 + 0x68) = r5;
                r1 = t5;
                r2 = 0;
                r14 = 0;
                r0 = t4;
            }
        }
    }
L_355d40:
    return r0;
L_355d48:
    t6 = *G<u32>(r4 + 0x5c);
    t7 = *G<u32>(r4 + 0x58);
    r1 = t6;
    r2 = t7;
    if (t7 == t6) goto L_355d40;
    r0 = r1 - r2;
    r3 = (u32)((s32)(r1 - r2) >> 2);
    if ((s32)(u32)((s32)(r1 - r2) >> 2) > (s32)0) {
        cnd_355d68 = (u32)((s32)r0 >> 3) == 0;
        r0 = (u32)((s32)r0 >> 3);
        if (!(cnd_355d68)) {
        L_355d70:
            cnd_355d70 = r0 != 1;
            r0 = r0 - 1;
            if (cnd_355d70) goto L_355d70;
        }
    }
    *G<u32>(r4 + 0x5c) = r1 - ((r1 - r2) & 0xfffffffc);
    return r1 - ((r1 - r2) & 0xfffffffc);
}

// 0x355d90: machine-generated draft
// not decompiled yet: sub_2CD1D0, sub_305CCC
GFUNC(0x355d90, u32, sub_355D90, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_2CD1D0(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return sub_305CCC(t1, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x355da0: machine-generated draft
// not decompiled yet: sub_299888, sub_2A7540
GFUNC(0x355da0, u32, sub_355DA0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_355dc8{}, cnd_355e58{}, cnd_355ea8{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u32>(r0 + 0x10);
    t2 = *G<u32>(t1 + 4);
    r4 = r0;
    r2 = t1;
    r12 = t1;
    r0 = t2;
    if (t2 != 0) {
        t3 = *G<u32>(r1 + 8);
        t4 = *G<u16>(r1 + 6);
        r5 = t3;
        r14 = t4;
    L_355dc8:
        t5 = *G<u16>(r0 + 0x16);
        t6 = *G<u32>(r0 + 0x18);
        t7 = t6;
        t8 = r5;
        t9 = ((t5 >= r14) ? 0 : 1);
        if ((((s64)(s32)t7 - (s32)t8 - t9) < 0)) { t10 = *G<u32>(r0 + 0xc); }
        if ((((s64)(s32)t7 - (s32)t8 - t9) >= 0)) { t11 = *G<u32>(((((s64)(s32)t7 - (s32)t8 - t9) < 0) ? t10 : r0) + 8); }
        cnd_355dc8 = ((((s64)(s32)t7 - (s32)t8 - t9) >= 0) ? t11 : ((((s64)(s32)t7 - (s32)t8 - t9) < 0) ? t10 : r0)) != 0;
        r3 = (t7 - t8) - t9;
        r6 = t6;
        r2 = ((((s64)(s32)t7 - (s32)t8 - t9) >= 0) ? ((((s64)(s32)t7 - (s32)t8 - t9) < 0) ? t10 : r0) : r2);
        r0 = ((((s64)(s32)t7 - (s32)t8 - t9) >= 0) ? t11 : ((((s64)(s32)t7 - (s32)t8 - t9) < 0) ? t10 : r0));
        if (cnd_355dc8) goto L_355dc8;
    }
    if (r2 != r12) {
        t12 = *G<u16>(r1 + 6);
        t13 = *G<u16>(r2 + 0x16);
        t14 = *G<u32>(r1 + 8);
        t15 = *G<u32>(r2 + 0x18);
        t16 = t14;
        t17 = t15;
        t18 = ((t12 >= t13) ? 0 : 1);
        r5 = t12;
        r0 = (t16 - t17) - t18;
        r14 = t14;
        r3 = t15;
        if ((((s64)(s32)t16 - (s32)t17 - t18) >= 0)) goto L_355e14;
    }
    r2 = r12;
L_355e14:
    t19 = *G<u32>(r4 + 0x10);
    r0 = t19;
    if (r2 == t19) {
        t20 = (u32)sub_2A7540(r1);
        t21 = (u32)sub_299888(fr + 0, 0, t20);
        t22 = *G<u32>(r4 + 0x10);
        t23 = *G<u32>(t22 + 4);
        r0 = t23;
        r14 = 0;
        r2 = t20;
        r1 = t22;
        r3 = t22;
        r12 = t21;
        if (t23 != 0) {
            t24 = *G<u32>(r12 + 8);
            t25 = *G<u16>(r12 + 6);
            r5 = t24;
            r14 = t25;
        L_355e58:
            t26 = *G<u16>(r0 + 0x16);
            t27 = *G<u32>(r0 + 0x18);
            t28 = t27;
            t29 = r5;
            t30 = ((t26 >= r14) ? 0 : 1);
            if ((((s64)(s32)t28 - (s32)t29 - t30) < 0)) { t31 = *G<u32>(r0 + 0xc); }
            if ((((s64)(s32)t28 - (s32)t29 - t30) >= 0)) { t32 = *G<u32>(((((s64)(s32)t28 - (s32)t29 - t30) < 0) ? t31 : r0) + 8); }
            cnd_355e58 = ((((s64)(s32)t28 - (s32)t29 - t30) >= 0) ? t32 : ((((s64)(s32)t28 - (s32)t29 - t30) < 0) ? t31 : r0)) != 0;
            r2 = (t28 - t29) - t30;
            r6 = t27;
            r1 = ((((s64)(s32)t28 - (s32)t29 - t30) >= 0) ? ((((s64)(s32)t28 - (s32)t29 - t30) < 0) ? t31 : r0) : r1);
            r0 = ((((s64)(s32)t28 - (s32)t29 - t30) >= 0) ? t32 : ((((s64)(s32)t28 - (s32)t29 - t30) < 0) ? t31 : r0));
            if (cnd_355e58) goto L_355e58;
        }
        if (r1 != r3) {
            t33 = *G<u16>(r1 + 0x16);
            t34 = *G<u16>(r12 + 6);
            t35 = *G<u32>(r12 + 8);
            t36 = *G<u32>(r1 + 0x18);
            t37 = t35;
            t38 = t36;
            t39 = ((t34 >= t33) ? 0 : 1);
            r2 = t34;
            r0 = (t37 - t38) - t39;
            r12 = t35;
            r14 = t36;
            if ((((s64)(s32)t37 - (s32)t38 - t39) >= 0)) goto L_355ea8;
        }
        r1 = r3;
    L_355ea8:
        t40 = ((((r1 != r3) ? 0 : ((r1 == r3) ? 1 : r4)) != 0) ? 0 : (fr + 0));
        cnd_355ea8 = ((r1 != r3) ? 0 : ((r1 == r3) ? 1 : r4)) != 0;
        r4 = ((r1 != r3) ? 0 : ((r1 == r3) ? 1 : r4));
        r0 = t40;
        if (cnd_355ea8) goto L_355ecc;
    }
    r0 = 1;
L_355ecc:
    return r0;
}

// 0x355ed4: machine-generated draft
// not decompiled yet: sub_29F3AC, sub_29F678, sub_2FF778
GFUNC(0x355ed4, u32, sub_355ED4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t4{}, t5{}, t8{};
    t1 = (u32)sub_2FF778(0x3c, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_29F3AC(r0, 1, r2, r3);
        *G<u32>(t2) = 0x4cf768;
        r1 = 0x4cf768;
        r0 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4 + 0x30) = r0;
    *G<u8>(r0 + 0x1c) = 0xa;
    t4 = (u32)sub_29F678(r4, *G<u32>(r4 + 0x30), r2, r3);
    r1 = 0;
    r0 = ((t4 != 0) ? 1 : t4);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t4 == 0) {
        t5 = *G<u32>(r4 + 0x30);
        r0 = t5;
        if (t5 != 0) {
            t8 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
            r1 = 0;
            r0 = t8;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<u32>(r4 + 0x30) = 0;
        r0 = 0;
    }
    return r0;
}

// 0x355f48: machine-generated draft
// not decompiled yet: sub_3433BC
GFUNC(0x355f48, u32, sub_355F48, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f16{}, f17{}, f18{}, f19{};
    u32 t11{}, t7{};
    float t1{}, t12{}, t13{}, t2{}, t3{}, t4{}, t8{}, t9{};
    const Frame fr(88, 32);   // 56 bytes of locals, 8 stack arguments
    *G<u32>(fr + 56) = a4;
    *G<u32>(fr + 60) = a5;
    *G<u32>(fr + 64) = a6;
    *G<u32>(fr + 68) = a7;
    *G<u32>(fr + 72) = a8;
    *G<u32>(fr + 76) = a9;
    *G<u32>(fr + 80) = a10;
    *G<u32>(fr + 84) = a11;
    t1 = *G<float>(fr + 0x38);
    t2 = *G<float>(fr + 0x3c);
    t3 = *G<float>(fr + 0x40);
    t4 = *G<float>(fr + 0x44);
    t7 = vcallx(r0, 2, *G<u32>(*G<u32>(r0) + 8), r2, r3, f0);
    t13 = xr.s3;
    t12 = xr.s2;
    r4 = r0;
    r5 = r1;
    r6 = r2;
    r7 = r3;
    f16 = t1;
    f17 = t2;
    f18 = t3;
    f19 = t4;
    r14 = 0;
    f2 = t12;
    f3 = t13;
    r0 = t7;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    if (t7 != 0) {
        t8 = *G<float>(r5 + 0x50);
        t9 = *G<float>(r5 + 0x54);
        *G<float>(r4 + 0x40) = t8;
        *G<float>(r4 + 0x44) = t9;
        *G<u32>(fr + 4) = r4 + 0x3c;
        *G<float>(fr + 0) = f16;
        *G<float>(fr + 8) = f17;
        *G<float>(fr + 0xc) = f18;
        *G<float>(fr + 0x10) = f19;
        t11 = (u32)sub_3433BC(*G<u32>(r4 + 0x38), r5, r6, r7, t8, t9, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r1 = 0;
        r0 = t11;
        r3 = 0;
        r2 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x355fc8: machine-generated draft
GFUNC(0x355fc8, u32, sub_355FC8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 0x3c) = 0;
    return r0;
}

// 0x355fd4: machine-generated draft
// not decompiled yet: sub_29F430, sub_2C55F4, sub_2FF778, sub_34356C, sub_344050, sub_35242C
GFUNC(0x355fd4, u32, sub_355FD4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = (u32)sub_29F430(r0, 1, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(t1) = 0x4ceaf0;
    *G<u32>(t1 + 0x30) = 0;
    *G<u32>(t1 + 0x34) = 0;
    *G<u32>(t1 + 0x38) = 0;
    *G<u32>(t1 + 0x40) = 0;
    *G<u32>(t1 + 0x44) = 0;
    t2 = (u32)sub_2FF778(0x2dc, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    if (t2 != 0) { t3 = (u32)sub_35242C(t2, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    *G<u32>(t1 + 0x34) = ((t2 != 0) ? t3 : t2);
    t4 = (u32)sub_2FF778(0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    if (t4 != 0) { t5 = (u32)sub_34356C(t4, t1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    *G<u32>(t1 + 0x38) = ((t4 != 0) ? t5 : t4);
    *G<u32>(t1 + 0x3c) = 0;
    t6 = (u32)sub_2C55F4(fr + 0, 0x7530, t1 + 0x38, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t7 = *G<u32>(fr + 0);
    t8 = *G<u32>(fr + 4);
    *G<u32>(t1 + 0x40) = t7;
    *G<u32>(t1 + 0x44) = t8;
    t9 = (u32)sub_344050(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t1;
}

// 0x356064: machine-generated draft
// not decompiled yet: sub_29F2CC, sub_29F4CC, sub_305CCC, sub_34360C, sub_343DC4, sub_352448
GFUNC(0x356064, u32, sub_356064, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t2{}, t3{}, t6{}, t7{}, t8{}, t9{};
    float t15{}, t16{}, t17{}, t18{};
    t1 = *G<u32>(r0 + 0x30);
    *G<u32>(r0) = 0x4ceaf0;
    r2 = 0x4ceaf0;
    r1 = t1;
    r4 = r0;
    if (t1 != 0) {
        t2 = (u32)sub_29F4CC(r0, 0, r2, r3);
        t3 = *G<u32>(r4 + 0x30);
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t3 != 0) {
            t6 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
            t18 = xr.s3;
            t17 = xr.s2;
            t16 = xr.s1;
            t15 = xr.s0;
            r1 = 0;
            r0 = t6;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t15;
            f1 = t16;
            f2 = t17;
            f3 = t18;
        }
    }
    t7 = *G<u32>(r4 + 0x34);
    r0 = t7;
    if (t7 != 0) {
        t8 = (u32)sub_352448(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        t9 = (u32)sub_305CCC(t8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r0 = t9;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t10 = *G<u32>(r4 + 0x38);
    r0 = t10;
    if (t10 != 0) {
        t11 = (u32)sub_34360C(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        t12 = (u32)sub_305CCC(t11, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r0 = t12;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t13 = (u32)sub_343DC4(0, r1, 0, r3, f0, f1, 0, 0, f2, f3);
    t14 = (u32)sub_29F2CC(r4, 0, 0, 0, 0.0f, 0.0f);
    return sub_305CCC(t14, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x3560f8: machine-generated draft
// not decompiled yet: sub_298E90, sub_301214, sub_301288, sub_303398, sub_38D89C, sub_38F840
GFUNC(0x3560f8, u32, sub_3560F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t25{}, t26{}, t27{}, t28{}, t30{}, t31{}, t4{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_356204{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = (u32)sub_301288(fr + 0x10, r0 + 8, 0, r3);
    t2 = *G<u16>(r1);
    r4 = r1;
    r5 = r0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = 0x4cfcb4;
    r7 = 0;
    r1 = 0;
    r0 = t2;
    if (t2 != 0) {
        *G<u32>(fr + 8) = r7;
        *G<u8>(fr + 9) = 2;
        *G<u32>(fr + 0xc) = r7;
        *G<u8>(fr + 8) = 8;
        *G<u16>(fr + 0xa) = rev16(*G<u16>(r4));
        t4 = *G<u32>(r5 + 4);
        *G<u32>(fr + 4) = r7;
        t5 = (u32)sub_38F840(fr + 4, t4, fr + 8, 8);
        if ((t5 >> 0x1f) == 0) { t6 = *G<u32>(fr + 4); }
        if ((t5 >> 0x1f) != 0) { t7 = (u32)sub_298E90((((t5 >> 0x1f) == 0) ? t6 : t5)); }
        t8 = (((t5 >> 0x1f) != 0) ? t7 : (((t5 >> 0x1f) == 0) ? t6 : t5)) != 0;
        r0 = (((t5 >> 0x1f) != 0) ? t7 : (((t5 >> 0x1f) == 0) ? t6 : t5));
        r1 = t5 >> 0x1f;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t8 != 0) goto L_356274;
    } else {
        *G<u16>(r4) = 0x2390;
        r0 = 0x2390;
        r8 = 0x23f0;
    L_356188:
        t11 = vcall(r5, 2, r4, *G<u32>(*G<u32>(r5) + 8), r3);
        r0 = t11;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t11 != 0) {
            t12 = *G<u8>(fr + 0x14);
            *G<u32>(fr + 0x10) = r6;
            r0 = t12;
            if (t12 == 0) goto L_3561ec;
            t13 = *G<u32>(fr + 0x18);
            t14 = *G<u8>(t13 + 0x2c);
            r0 = t13;
            r1 = ((t14 == 2) ? 1 : t14);
            if (t14 != 2) {
                t15 = *G<u8>(r0 + 0x2c);
                r1 = ((t15 != 1) ? 0 : t15);
                if (t15 == 1) goto L_3561f8;
            }
            if (r1 == 0) goto L_3561e8;
        L_3561e0:
            t16 = (u32)sub_303398(r0);
            t17 = xr.r1;
            r0 = t16;
            r1 = t17;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        L_3561e8:
            *G<u8>(fr + 0x14) = r7;
        L_3561ec:
            return 1;
        L_3561f8:
            t18 = *G<u32>(r0 + 0x28);
            r1 = t18;
            if (t18 == 0) goto L_3561e8;
            t19 = *G<u32>(0x5410cc);
            cnd_356204 = (r1 & ~t19) == 0;
            r2 = t19;
            r1 = r1 & ~t19;
            if (cnd_356204) goto L_3561e0;
            goto L_3561e8;
        }
        t20 = *G<u16>(r4);
        *G<u16>(r4) = (u32)(u16)(t20 + 1);
        r0 = (u32)(u16)(t20 + 1);
        if ((u32)(u16)(t20 + 1) <= r8) goto L_356188;
        *G<u16>(r4) = r7;
        goto L_356274;
    }
    t21 = *G<u16>(r4);
    r0 = t21;
    if (t21 != 0) goto L_356298;
    t22 = *G<u32>(r5 + 4);
    *G<u32>(fr + 4) = r7;
    t23 = (u32)sub_38D89C(fr + 4, t22, fr + 8, 8);
    if ((t23 >> 0x1f) == 0) { t25 = *G<u32>(fr + 4); }
    if ((t23 >> 0x1f) != 0) { t26 = (u32)sub_298E90((((t23 >> 0x1f) == 0) ? t25 : t23)); }
    t27 = (s32)(((t23 >> 0x1f) != 0) ? t26 : (((t23 >> 0x1f) == 0) ? t25 : t23)) >= (s32)0;
    r1 = t23 >> 0x1f;
    r2 = 0;
    r3 = 0;
    r0 = (((t23 >> 0x1f) != 0) ? t26 : (((t23 >> 0x1f) == 0) ? t25 : t23));
    r14 = 0;
    if (t27 != 0) goto L_35628c;
L_356274:
    *G<u32>(fr + 0x10) = r6;
    t28 = (u32)sub_301214(fr + 0x10);
    return 0;
L_35628c:
    t30 = *G<u16>(fr + 0xa);
    *G<u16>(r4) = rev16(t30);
    r0 = rev16(t30);
L_356298:
    *G<u32>(fr + 0x10) = r6;
    t31 = (u32)sub_301214(fr + 0x10);
    return 1;
}

// 0x356258: machine-generated draft
// not decompiled yet: sub_298E90, sub_301214, sub_38D89C
GFUNC(0x356258, u32, sub_356258, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r6{}, r14{};
    u32 t1{}, t3{}, t4{}, t5{}, t6{}, t9{};
    const Frame fr(32, 32);   // 0 bytes of locals, 8 stack arguments
    *G<u32>(fr + 0) = a4;
    *G<u32>(fr + 4) = a5;
    *G<u32>(fr + 8) = a6;
    *G<u32>(fr + 12) = a7;
    *G<u32>(fr + 16) = a8;
    *G<u32>(fr + 20) = a9;
    *G<u32>(fr + 24) = a10;
    *G<u32>(fr + 28) = a11;
    t1 = (u32)sub_38D89C(r0, r1, r2, r3);
    if ((t1 >> 0x1f) == 0) { t3 = *G<u32>(fr + 4); }
    if ((t1 >> 0x1f) != 0) { t4 = (u32)sub_298E90((((t1 >> 0x1f) == 0) ? t3 : t1)); }
    t5 = (s32)(((t1 >> 0x1f) != 0) ? t4 : (((t1 >> 0x1f) == 0) ? t3 : t1)) >= (s32)0;
    r0 = (((t1 >> 0x1f) != 0) ? t4 : (((t1 >> 0x1f) == 0) ? t3 : t1));
    r1 = t1 >> 0x1f;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t5 == 0) {
        *G<u32>(fr + 0x10) = r6;
        t6 = (u32)sub_301214(fr + 0x10);
        return 0;
    }
    *G<u16>(r4) = rev16(*G<u16>(fr + 0xa));
    *G<u32>(fr + 0x10) = r6;
    t9 = (u32)sub_301214(fr + 0x10);
    return 1;
}

// 0x3562bc: machine-generated draft
// not decompiled yet: sub_298E90, sub_301214, sub_301288, sub_3569F0, sub_391230
GFUNC(0x3562bc, u32, sub_3562BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t2{}, t3{}, t5{}, t7{}, t9{};
    bool cnd_3562bc{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = (u32)sub_301288(fr + 0xc, r0 + 8, 0, r3);
    cnd_3562bc = r1 == 0;
    r6 = r1;
    r4 = r0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r1 = 0;
    r0 = 0;
    if (!(cnd_3562bc)) {
        if (r6 != 1) { t2 = *G<u32>(r4 + 4); }
        r0 = ((r6 != 1) ? t2 : r0);
        if (r6 != 1) goto L_356320;
        goto L_356344;
    }
    *G<u32>(fr + 0) = r0;
    t3 = (u32)sub_391230(fr + 0, 2, 2, r0);
    r2 = 0;
    r3 = 0;
    r1 = t3 >> 0x1f;
    r0 = t3;
    r14 = 0;
    if ((t3 >> 0x1f) != 0) goto L_356368;
    goto L_35637c;
L_35631c:
    *G<u32>(r4 + 4) = r0;
L_356320:
    r5 = 0x4cfcb4;
    if ((s32)r0 >= (s32)0) goto L_356384;
    *G<u32>(fr + 0xc) = r5;
    t5 = (u32)sub_301214(fr + 0xc);
    return 0;
L_356344:
    *G<u32>(fr + 0) = r0;
    t7 = (u32)sub_391230(fr + 0, 2, 1, 6);
    r1 = t7 >> 0x1f;
    r2 = 0;
    r3 = 0;
    r0 = t7;
    r14 = 0;
    if ((t7 >> 0x1f) == 0) goto L_35637c;
L_356368:
    t9 = (u32)sub_298E90(r0);
    r0 = t9;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    goto L_35631c;
L_35637c:
    r0 = *G<u32>(fr + 0);
    goto L_35631c;
L_356384:
    t11 = (u32)sub_3569F0(r4, 0, 0, r3);
    r1 = 0;
    r0 = t11;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (r6 == 0) {
        t12 = (u32)sub_301288(fr + 0, r4 + 8, 0, r3);
        *G<u32>(fr + 0) = r5;
        t13 = (u32)sub_301214(fr + 0);
        t14 = xr.r1;
        r1 = t14;
        r0 = t13;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(fr + 0xc) = r5;
    t15 = (u32)sub_301214(fr + 0xc);
    return 1;
}

// 0x3563d0: machine-generated draft
// not decompiled yet: sub_298E90, sub_301214, sub_301288, sub_38E67C, sub_39128C
GFUNC(0x3563d0, u32, sub_3563D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    u32 t1{}, t10{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t9{};
    bool cnd_3563d0{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = (u32)sub_301288(fr + 0xc, r0 + 8, 0, r3);
    t2 = *G<u32>(r0 + 4);
    *G<u32>(fr + 8) = 8;
    *G<u32>(fr + 0) = 4;
    *G<u32>(fr + 4) = 0;
    cnd_3563d0 = r2 > 0x2000;
    r7 = r1;
    r4 = 8;
    r6 = r2;
    r5 = r3;
    r0 = fr + 0x18;
    r12 = 0;
    r14 = 0;
    r3 = r2;
    r2 = r1;
    r1 = t2;
    if (!(cnd_3563d0)) {
        t3 = (u32)sub_38E67C(r0, r1, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t4 = (u32)sub_39128C(r0, r1, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        r0 = t4;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    if ((r0 >> 0x1f) == 0) { t5 = *G<u32>(fr + 0x18); }
    if ((r0 >> 0x1f) != 0) { t6 = (u32)sub_298E90((((r0 >> 0x1f) == 0) ? t5 : r0)); }
    t7 = (s32)(((r0 >> 0x1f) != 0) ? t6 : (((r0 >> 0x1f) == 0) ? t5 : r0)) >= (s32)0;
    r1 = r0 >> 0x1f;
    r0 = (((r0 >> 0x1f) != 0) ? t6 : (((r0 >> 0x1f) == 0) ? t5 : r0));
    if (t7 == 0) {
        r4 = (((r0 + 6) != 0) ? 1 : (((r0 + 6) == 0) ? 2 : r4));
    } else {
        if (r5 != 0) { *G<u32>(r5) = r0; }
        r4 = 0;
    }
    t9 = fcallx(*G<u32>(0x5b1c28), r4, r7, r6, r5, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    *G<u32>(fr + 0xc) = 0x4cfcb4;
    t10 = (u32)sub_301214(fr + 0xc);
    return r4;
}

// 0x3564a4: machine-generated draft
// not decompiled yet: sub_298E90, sub_301214, sub_301288, sub_38D8F8, sub_390D78
GFUNC(0x3564a4, u32, sub_3564A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    u32 t1{}, t10{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t9{};
    bool cnd_3564a4{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = (u32)sub_301288(fr + 0xc, r0 + 8, 0, r3);
    t2 = *G<u32>(r0 + 4);
    *G<u32>(fr + 8) = 8;
    *G<u32>(fr + 0) = 4;
    *G<u32>(fr + 4) = 0;
    cnd_3564a4 = r2 > 0x2000;
    r7 = r1;
    r4 = 8;
    r6 = r2;
    r5 = r3;
    r0 = fr + 0x18;
    r12 = 0;
    r14 = 0;
    r3 = r2;
    r2 = r1;
    r1 = t2;
    if (!(cnd_3564a4)) {
        t3 = (u32)sub_38D8F8(r0, r1, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t4 = (u32)sub_390D78(r0, r1, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        r0 = t4;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    if ((r0 >> 0x1f) == 0) { t5 = *G<u32>(fr + 0x18); }
    if ((r0 >> 0x1f) != 0) { t6 = (u32)sub_298E90((((r0 >> 0x1f) == 0) ? t5 : r0)); }
    t7 = (s32)(((r0 >> 0x1f) != 0) ? t6 : (((r0 >> 0x1f) == 0) ? t5 : r0)) >= (s32)0;
    r1 = r0 >> 0x1f;
    r0 = (((r0 >> 0x1f) != 0) ? t6 : (((r0 >> 0x1f) == 0) ? t5 : r0));
    if (t7 == 0) {
        r4 = (((r0 + 6) != 0) ? 1 : (((r0 + 6) == 0) ? 2 : r4));
    } else {
        if (r5 != 0) { *G<u32>(r5) = r0; }
        r4 = 0;
    }
    t9 = fcallx(*G<u32>(0x5b1c2c), r4, r7, r6, r5, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    *G<u32>(fr + 0xc) = 0x4cfcb4;
    t10 = (u32)sub_301214(fr + 0xc);
    return r4;
}

// 0x356578: machine-generated draft
// not decompiled yet: sub_298E90, sub_301214, sub_301288, sub_3908B4
GFUNC(0x356578, u32, sub_356578, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = (u32)sub_301288(fr + 0, r0 + 8, 0, r3);
    t2 = *G<u32>(r0 + 4);
    *G<u32>(fr + 0xc) = 0;
    t3 = (u32)sub_3908B4(fr + 0xc, t2, 0, 0);
    if ((t3 >> 0x1f) != 0) { t4 = (u32)sub_298E90(t3); }
    *G<u32>(r0 + 4) = 0xffffffff;
    *G<u32>(fr + 0) = 0x4cfcb4;
    t5 = (u32)sub_301214(fr + 0);
    return t5;
}

// 0x3565d0: machine-generated draft
// not decompiled yet: sub_298E90, sub_2A0E20, sub_2A7838, sub_301214, sub_301288, sub_3227A0, sub_38D8F8, sub_38EC7C, sub_390D78
GFUNC(0x3565d0, u32, sub_3565D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t17{}, t18{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t32{}, t33{}, t34{}, t35{}, t37{}, t38{}, t39{}, t40{}, t41{}, t42{}, t43{}, t44{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t57{}, t59{}, t7{};
    bool cnd_3566f4{};
    const Frame fr(108, 4);   // 104 bytes of locals, 1 stack arguments
    *G<u32>(fr + 104) = a4;
    *G<u32>(fr + 52) = r0;
    *G<u32>(fr + 56) = r1;
    *G<u32>(fr + 60) = r2;
    *G<u32>(fr + 64) = r3;
    t1 = *G<u32>(fr + 0x34);
    t2 = *G<u32>(fr + 0x68);
    t3 = (u32)sub_301288(fr + 0x14, t1 + 8, 0, r3);
    t5 = *G<u16>(*G<u32>(fr + 0x40) + 4);
    *G<u32>(fr + 0x10) = 0x4cfcb4;
    r0 = 0x60ab68;
    r9 = t2;
    r1 = 0x4cfcb4;
    r2 = t5;
    r3 = 0;
    r14 = 0;
    r10 = 0x5b1c18;
    if (t5 != 0) {
        *G<u32>(r0) = *G<u32>(r0) + 1;
        *G<u32>(fr + 0x20) = 0;
        *G<u8>(fr + 0x21) = 2;
        t7 = *G<u32>(fr + 0x40);
        *G<u32>(fr + 0x24) = 0;
        *G<u8>(fr + 0x20) = 8;
        *G<u32>(fr + 0x24) = rev32(*G<u32>(t7));
        t10 = *G<u16>(*G<u32>(fr + 0x40) + 4);
        t11 = *G<u32>(fr + 0x38);
        t12 = *G<u32>(fr + 0x3c);
        *G<u16>(fr + 0x22) = rev16(t10);
        t14 = *G<u32>(*G<u32>(fr + 0x34) + 4);
        *G<u32>(fr + 4) = fr + 0x20;
        *G<u32>(fr + 8) = 8;
        *G<u32>(fr + 0) = 0;
        r1 = t14;
        r2 = t11;
        r12 = 0;
        r0 = fr + 0xc;
        r3 = t12;
        r4 = t14;
        if (t12 > 0x2000) goto L_3567b0;
        t15 = (u32)sub_38D8F8(r0, r1, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        r0 = t15;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_3567b8;
    }
    *G<u32>(r0 + 4) = *G<u32>(r0 + 4) + 1;
    t17 = (u32)sub_301288(fr + 0x20, 0x60ac68, 0, r3);
    t18 = *G<u32>(r10 + 4);
    r1 = t18;
    r0 = t17;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t18 != 0) {
        r11 = 0x60ab78;
        r5 = 0;
        r4 = 0x60abe8;
        if ((r1 & 1) != 0) {
            t20 = (u32)sub_3227A0(*G<u8>(r10), r1);
            t21 = xr.r1;
            t22 = *G<u32>(r11 + (t21 << 3));
            t23 = *G<u32>((r11 + (t21 << 3)) + 4);
            *G<u32>(r4 + 8) = t22;
            *G<u32>(r4 + 0xc) = t23;
            r0 = t23;
            r1 = t22;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r5 = 1;
            r4 = r4 + 8;
        }
        t24 = *G<u32>(r10 + 4);
        if ((t24 >> 1) != 0) { t25 = *G<u8>(r10); }
        r0 = t24;
        r6 = t24 >> 1;
        r8 = (((t24 >> 1) != 0) ? t25 : r8);
        if ((t24 >> 1) != 0) {
        L_3566f4:
            t26 = *G<u32>(r10 + 4);
            *G<u32>(fr + 0) = t26;
            t27 = (u32)sub_3227A0(r8 + r5, t26);
            t28 = xr.r1;
            t29 = *G<u32>(r11 + (t28 << 3));
            t30 = *G<u32>((r11 + (t28 << 3)) + 4);
            *G<u32>(r4 + 8) = t29;
            *G<u32>(r4 + 0xc) = t30;
            t32 = (u32)sub_3227A0((r8 + r5) + 1, *G<u32>(fr + 0));
            t33 = xr.r1;
            t34 = *G<u32>(r11 + (t33 << 3));
            t35 = *G<u32>((r11 + (t33 << 3)) + 4);
            *G<u32>(r4 + 0x10) = t34;
            *G<u32>(r4 + 0x14) = t35;
            cnd_3566f4 = r6 != 1;
            r1 = t34;
            r7 = r8 + r5;
            r0 = t35;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r6 = r6 - 1;
            r4 = r4 + 0x10;
            r5 = r5 + 2;
            if (cnd_3566f4) goto L_3566f4;
        }
    }
    *G<u8>(r10) = *G<u8>(r10) + 1;
    t37 = *G<u32>(fr + 0x34);
    t38 = *G<u32>(fr + 0x38);
    t39 = *G<u32>(fr + 0x3c);
    t40 = *G<u32>(r10 + 4);
    t41 = *G<u32>(t37 + 4);
    *G<u32>(fr + 8) = 8;
    *G<u32>(fr + 0xc) = t40 << 3;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0x60abf0;
    t42 = (u32)sub_38EC7C(fr + 0x2c, t41, t38, t39, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    if ((t42 >> 0x1f) == 0) { t43 = *G<u32>(fr + 0x2c); }
    r0 = t42;
    r5 = 8;
    r1 = t42 >> 0x1f;
    r2 = 0;
    r3 = 0;
    r4 = (((t42 >> 0x1f) == 0) ? t43 : 0);
    r14 = 0;
    if ((t42 >> 0x1f) != 0) {
        t44 = (u32)sub_298E90(r0);
        r0 = t44;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        r4 = t44;
    }
    *G<u32>(fr + 0x20) = *G<u32>(fr + 0x10);
    t46 = (u32)sub_301214(fr + 0x20);
    t47 = xr.r1;
    r0 = t46;
    r1 = t47;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_3567cc;
L_3567b0:
    t48 = (u32)sub_390D78(r0, r1, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    r0 = t48;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_3567b8:
    if ((r0 >> 0x1f) == 0) { t49 = *G<u32>(fr + 0xc); }
    r1 = r0 >> 0x1f;
    r4 = (((r0 >> 0x1f) == 0) ? t49 : r4);
    if ((r0 >> 0x1f) != 0) {
        t50 = (u32)sub_298E90(r0);
        r0 = t50;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        r4 = t50;
    }
L_3567cc:
    if ((s32)r4 < (s32)0) {
        *G<u32>(fr + 0xc) = 0x80050012;
        t51 = (u32)sub_2A7838(fr + 0, fr + 0xc);
        t52 = (u32)sub_2A0E20(t51, r4, 0, 0, f0, f1, 0, 0, f2, f3);
        r0 = t52;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = (((r4 + 6) != 0) ? 1 : (((r4 + 6) == 0) ? 2 : r4));
    } else {
        if (r9 != 0) { *G<u32>(r9) = r4; }
        r4 = 0;
    }
    *G<u32>(fr + 0) = r9;
    t53 = *G<u32>(r10 + 0xc);
    t54 = *G<u32>(fr + 0x38);
    t55 = *G<u32>(fr + 0x3c);
    t57 = fcallx(t53, r4, t54, t55, *G<u32>(fr + 0x40), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16));
    *G<u32>(fr + 0x14) = *G<u32>(fr + 0x10);
    t59 = (u32)sub_301214(fr + 0x14);
    return r4;
}

// 0x356860: machine-generated draft
// not decompiled yet: sub_298E90, sub_38D830
GFUNC(0x356860, u32, sub_356860, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t4{}, t5{}, t6{}, t7{};
    const Frame fr(24);   // 24 bytes of locals
    *G<u32>(fr + 0xc) = r1;
    t1 = *G<u32>(r0 + 4);
    *G<u32>(fr + 0) = fr + 0xc;
    *G<u32>(fr + 4) = 4;
    *G<u32>(fr + 8) = 0;
    t2 = (u32)sub_38D830(fr + 8, t1, 0, 8, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, 0, 0);
    if ((t2 >> 0x1f) == 0) { t4 = *G<u32>(fr + 8); }
    if ((t2 >> 0x1f) != 0) { t5 = (u32)sub_298E90((((t2 >> 0x1f) == 0) ? t4 : t2)); }
    t6 = (((t2 >> 0x1f) != 0) ? t5 : (((t2 >> 0x1f) == 0) ? t4 : t2)) != 0;
    t7 = ((t6 != 0) ? 1 : (((t2 >> 0x1f) != 0) ? t5 : (((t2 >> 0x1f) == 0) ? t4 : t2)));
    return t7;
}

// 0x3569f0: machine-generated draft
// not decompiled yet: sub_298E34, sub_298E90, sub_301214, sub_301288
GFUNC(0x3569f0, u32, sub_3569F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t12{}, t14{}, t16{}, t2{}, t3{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_3569f0{}, cnd_356a98{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = (u32)sub_301288(fr + 0, r0 + 8, 0, r3);
    t2 = *G<u32>(r0 + 4);
    *G<u32>(fr + 0xc) = 0;
    t3 = (u32)sub_298E34(fr + 0xc, t2, 3, 0);
    if ((t3 >> 0x1f) == 0) { t5 = *G<u32>(fr + 0xc); }
    if ((t3 >> 0x1f) != 0) { t6 = (u32)sub_298E90((((t3 >> 0x1f) == 0) ? t5 : t3)); }
    t7 = *G<u32>(r0 + 4);
    cnd_3569f0 = r1 == 0;
    r5 = r1;
    r4 = r0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = 0;
    r1 = t7;
    r0 = (((t3 >> 0x1f) != 0) ? t6 : (((t3 >> 0x1f) == 0) ? t5 : t3));
    if (!(cnd_3569f0)) {
        *G<u32>(fr + 0xc) = r6;
        t8 = (u32)sub_298E34(fr + 0xc, r1, 4, r0 | 4);
        r3 = 0;
        r2 = 0;
        r0 = t8;
        r1 = t8 >> 0x1f;
        r14 = 0;
        if ((t8 >> 0x1f) != 0) goto L_356a80;
        goto L_356a94;
    }
    *G<u32>(fr + 0xc) = r6;
    t10 = (u32)sub_298E34(fr + 0xc, r1, 4, r0 & 0xfffffffb);
    r3 = 0;
    r2 = 0;
    r0 = t10;
    r1 = t10 >> 0x1f;
    r14 = 0;
    if ((t10 >> 0x1f) == 0) goto L_356a94;
L_356a80:
    t12 = (u32)sub_298E90(r0);
    r0 = t12;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    goto L_356a98;
L_356a94:
    r0 = *G<u32>(fr + 0xc);
L_356a98:
    *G<u32>(fr + 0) = 0x4cfcb4;
    cnd_356a98 = (s32)r0 >= (s32)0;
    r0 = fr + 0;
    if (!(cnd_356a98)) {
        t14 = (u32)sub_301214(r0);
        return 0;
    }
    t16 = (u32)sub_301214(r0);
    return 1;
}

// 0x356ad4: machine-generated draft
// not decompiled yet: sub_298E90, sub_391744
GFUNC(0x356ad4, u32, sub_356AD4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    const Frame fr(8);   // 8 bytes of locals
    t1 = *G<u32>(r0 + 4);
    *G<u32>(fr + 0) = 0;
    t2 = (u32)sub_391744(fr + 0, t1, 2, r3);
    if ((t2 >> 0x1f) == 0) { t3 = *G<u32>(fr + 0); }
    if ((t2 >> 0x1f) != 0) { t4 = (u32)sub_298E90((((t2 >> 0x1f) == 0) ? t3 : t2)); }
    t5 = (s32)(((t2 >> 0x1f) != 0) ? t4 : (((t2 >> 0x1f) == 0) ? t3 : t2)) < (s32)0;
    return ((t5 != 0) ? 1 : 0);
}

// 0x356b0c: machine-generated draft
// not decompiled yet: sub_2A5ADC, sub_305CCC
GFUNC(0x356b0c, u32, sub_356B0C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    *G<u32>(r0) = 0x4ceb14;
    t1 = (u32)sub_2A5ADC(r0 + 8);
    return sub_305CCC(t1 - 8, 0, r2, r3, f0, f1, 0, 0, f2, f3);
}

// 0x356b2c: machine-generated draft
// not decompiled yet: sub_29EFF4, sub_2A7314
GFUNC(0x356b2c, u32, sub_356B2C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r5{};
    u32 t1{}, t3{};
    t1 = *G<u32>(0x5b1c1c);
    r5 = r1;
    r1 = t1;
    if (r0 < t1) {
        t3 = (u32)sub_29EFF4(r5, rev32(*G<u32>((0x60ab78 + (r0 << 3)) + 4)));
        return sub_2A7314(r5, rev16(*G<u16>((0x60ab78 + (r0 << 3)) + 2)));
    }
    return r0;
}

// 0x356b7c: machine-generated draft
GFUNC(0x356b7c, u32, sub_356B7C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x60ab68) = 0;
    *G<u32>(0x60ab6c) = 0;
    *G<u32>(0x60ab70) = 0;
    *G<u32>(0x60ab74) = 0;
    return 0x60ab68;
}

// 0x356b9c: machine-generated draft
// not decompiled yet: sub_298E90, sub_322234, sub_38FCE8
GFUNC(0x356b9c, u32, sub_356B9C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_356b9c{}, cnd_356bd8{}, cnd_356c28{}, cnd_356c64{}, cnd_356c70{}, cnd_356d34{};
    const Frame fr(136);   // 136 bytes of locals
    t1 = (u32)sub_322234(fr + 0, 0x60);
    cnd_356b9c = r2 <= 0;
    r5 = r1;
    r4 = r2;
    r11 = r3;
    r0 = 0;
    r14 = 0;
    r6 = fr + 0;
    r9 = ((r2 > 0) ? 3 : r9);
    r10 = ((r2 > 0) ? 8 : r10);
    r1 = 0;
    r2 = 0;
    r3 = 0;
    if (!(cnd_356b9c)) {
    L_356bd8:
        t4 = *G<u32>(*G<u32>(r5 + (r0 << 3)) + 4);
        *G<u32>(r6 + ((r0 + (r0 << 1)) << 2)) = t4;
        *G<u32>((r6 + ((r0 + (r0 << 1)) << 2)) + 8) = r1;
        *G<u8>((r5 + (r0 << 3)) + 5) = r1;
        t5 = *G<u8>((r5 + (r0 << 3)) + 4);
        if ((t5 & 1) != 0) { *G<u32>((r6 + ((r0 + (r0 << 1)) << 2)) + 4) = r9; }
        t6 = *G<u8>((r5 + (r0 << 3)) + 4);
        if ((t6 & 2) != 0) { *G<u32>((r6 + ((r0 + (r0 << 1)) << 2)) + 4) = r10; }
        cnd_356bd8 = (r0 + 1) < r4;
        r2 = t6;
        r7 = r0 + (r0 << 1);
        r8 = t4;
        r12 = r6 + ((r0 + (r0 << 1)) << 2);
        r3 = t5;
        r0 = r0 + 1;
        if (cnd_356bd8) goto L_356bd8;
    }
    r0 = 0;
    if (r4 > 0) {
    L_356c28:
        cnd_356c28 = r4 > (r0 + 1);
        r0 = r0 + 1;
        if (cnd_356c28) goto L_356c28;
    }
    *G<u32>(fr + 0x60) = r1;
    t7 = (u32)sub_38FCE8(fr + 0x60, r6, r4, r11);
    if ((t7 >> 0x1f) == 0) { t8 = *G<u32>(fr + 0x60); }
    if ((t7 >> 0x1f) != 0) { t9 = (u32)sub_298E90((((t7 >> 0x1f) == 0) ? t8 : t7)); }
    r2 = 0;
    r3 = 0;
    r1 = 0;
    r0 = (((t7 >> 0x1f) != 0) ? t9 : (((t7 >> 0x1f) == 0) ? t8 : t7));
    r14 = 0;
    if (r4 > 0) {
    L_356c64:
        cnd_356c64 = r4 > (r1 + 1);
        r1 = r1 + 1;
        if (cnd_356c64) goto L_356c64;
    }
    cnd_356c70 = (s32)r0 <= (s32)0;
    r0 = (((s32)r0 <= (s32)0) ? 0 : r0);
    if (!(cnd_356c70)) {
        if (r4 != 0) {
            r0 = r5 - 3;
            r1 = r6 - 4;
            if ((r4 & 1) != 0) {
                t10 = *G<u32>(fr + 8);
                r2 = t10;
                if ((t10 & 3) != 0) {
                    t11 = *G<u8>(r0 + 8);
                    *G<u8>(r0 + 8) = t11 | 1;
                    r2 = t11 | 1;
                }
                t12 = *G<u32>(fr + 8);
                r2 = t12;
                r1 = r1 + 0xc;
                if ((t12 & 8) != 0) {
                    t13 = *G<u8>(r0 + 8);
                    *G<u8>(r0 + 8) = t13 | 2;
                    r2 = t13 | 2;
                }
                r0 = r0 + 8;
            }
            r2 = r4 >> 1;
            if ((r4 >> 1) != 0) {
            L_356cd4:
                t14 = *G<u32>(r1 + 0xc);
                r3 = t14;
                if ((t14 & 3) != 0) {
                    t15 = *G<u8>(r0 + 8);
                    *G<u8>(r0 + 8) = t15 | 1;
                    r3 = t15 | 1;
                }
                t16 = *G<u32>(r1 + 0xc);
                r3 = t16;
                if ((t16 & 8) != 0) {
                    t17 = *G<u8>(r0 + 8);
                    *G<u8>(r0 + 8) = t17 | 2;
                    r3 = t17 | 2;
                }
                t18 = *G<u32>(r1 + 0x18);
                r3 = t18;
                if ((t18 & 3) != 0) {
                    t19 = *G<u8>(r0 + 0x10);
                    *G<u8>(r0 + 0x10) = t19 | 1;
                    r3 = t19 | 1;
                }
                t20 = *G<u32>(r1 + 0x18);
                r3 = t20;
                r1 = r1 + 0x18;
                if ((t20 & 8) != 0) {
                    t21 = *G<u8>(r0 + 0x10);
                    *G<u8>(r0 + 0x10) = t21 | 2;
                    r3 = t21 | 2;
                }
                cnd_356d34 = r2 != 1;
                r2 = r2 - 1;
                r0 = r0 + 0x10;
                if (cnd_356d34) goto L_356cd4;
            }
        }
        r0 = 1;
    }
    return r0;
}

// 0x356d4c: machine-generated draft
// not decompiled yet: sub_2A3E98, sub_2FF778, sub_322234
GFUNC(0x356d4c, u32, sub_356D4C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = (u32)sub_2FF778(0x38, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 != 0) {
        *G<u32>(r0 + 4) = 0xffffffff;
        *G<u32>(r0) = 0x4ceb14;
        t2 = (u32)sub_2A3E98(r0 + 8, 1, 0, r3);
        t3 = (u32)sub_322234(0x60abf0, 0x78);
        t4 = xr.r1;
        r1 = t4;
        r0 = t2 - 8;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t2 - 8;
    }
    return r0;
}

// 0x356d98: machine-generated draft
GFUNC(0x356d98, u32, sub_356D98, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    r0 = r1;
    if (r1 != 0) {
        return vcallx(r0, 12, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    }
    return r0;
}

// 0x356db0: machine-generated draft
GFUNC(0x356db0, u32, sub_356DB0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x356db4: machine-generated draft
// not decompiled yet: sub_2A35D8, sub_2A4FF0, sub_2A5030, sub_303398, sub_3033BC
GFUNC(0x356db4, u32, sub_356DB4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t3{}, t4{}, t5{}, t6{}, t7{};
    float t11{}, t12{}, t13{}, t14{};
    bool cnd_356dfc{}, cnd_356e84{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = *G<u8>(r0 + 0x3c);
    r4 = r0 + 0x10;
    r7 = r1;
    r2 = r0 & 0xffffff00;
    r5 = r0;
    r6 = (r0 & 0xffffff00) | 1;
    r8 = 0x5410cc;
    r1 = t1;
    r0 = r0 + 0x10;
    if (t1 != 2) {
        t2 = *G<u8>(r0 + 0x2c);
        r1 = t2;
        if (t2 != 1) goto L_356e10;
        t3 = *G<u32>(r0 + 0x28);
        r1 = t3;
        if (t3 == 0) goto L_356e10;
        t4 = *G<u32>(r8);
        cnd_356dfc = (r1 & ~t4) != 0;
        r2 = t4;
        r1 = r1 & ~t4;
        if (cnd_356dfc) goto L_356e10;
    }
    t5 = (u32)sub_3033BC(r0, 0, 0, r3);
    t6 = xr.r1;
    r0 = t5;
    r1 = t6;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_356e10:
    t7 = (u32)sub_2A5030(fr + 0, 0x7d0, 0, r3, f0, f1, 0, 0, f2, f3);
    t10 = vcall(r5, 3, r7, fr + 0);
    t14 = xr.s3;
    t13 = xr.s2;
    t12 = xr.s1;
    t11 = xr.s0;
    t15 = (u32)sub_2A35D8(r7, fr + 0, 0, 0, t11, t12, 0, 0, t13, t14);
    t16 = (u32)sub_2A4FF0(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r1 = 0;
    r0 = (u32)(s32)(s8)r6;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t10;
    if ((u32)(s32)(s8)r6 != 0) {
        t17 = *G<u8>(r4 + 0x2c);
        r1 = t17;
        r0 = r4;
        if (t17 != 2) {
            t18 = *G<u8>(r0 + 0x2c);
            r1 = t18;
            if (t18 != 1) goto L_356e98;
            t19 = *G<u32>(r0 + 0x28);
            r1 = t19;
            if (t19 == 0) goto L_356e98;
            t20 = *G<u32>(r8);
            cnd_356e84 = (r1 & ~t20) != 0;
            r2 = t20;
            r1 = r1 & ~t20;
            if (cnd_356e84) goto L_356e98;
        }
        t21 = (u32)sub_303398(r0);
        t22 = xr.r1;
        r0 = t21;
        r1 = t22;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_356e98:
    return r5;
}

// 0x356ea8: machine-generated draft
// not decompiled yet: sub_303398, sub_3033BC
GFUNC(0x356ea8, u32, sub_356EA8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t3{}, t4{}, t5{}, t6{}, t9{};
    bool cnd_356ef0{}, cnd_356f74{};
    t1 = *G<u8>(r0 + 0x3c);
    r5 = r0 + 0x10;
    r7 = r1;
    r8 = r2;
    r4 = r0;
    r6 = (r0 & 0xffffff00) | 1;
    r10 = 0x5410cc;
    r1 = t1;
    r2 = r0 & 0xffffff00;
    r0 = r0 + 0x10;
    if (t1 != 2) {
        t2 = *G<u8>(r0 + 0x2c);
        r1 = t2;
        if (t2 != 1) goto L_356f04;
        t3 = *G<u32>(r0 + 0x28);
        r1 = t3;
        if (t3 == 0) goto L_356f04;
        t4 = *G<u32>(r10);
        cnd_356ef0 = (r1 & ~t4) != 0;
        r2 = t4;
        r1 = r1 & ~t4;
        if (cnd_356ef0) goto L_356f04;
    }
    t5 = (u32)sub_3033BC(r0, 0, 0, r3);
    t6 = xr.r1;
    r0 = t5;
    r1 = t6;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_356f04:
    t9 = vcall(r4, 2, r7, r8);
    t10 = *G<u32>(r7 + 0xc);
    *G<u32>(r4 + 8) = t10 + *G<u32>(r4 + 8);
    t12 = *G<u32>(r8 + 0xc);
    t13 = *G<u32>(r4 + 0xc);
    *G<u32>(r4 + 0xc) = t12 + t13;
    r0 = (u32)(s32)(s8)r6;
    r2 = t13;
    r1 = t12 + t13;
    r3 = 0;
    r14 = 0;
    r9 = t9;
    if ((u32)(s32)(s8)r6 != 0) {
        t14 = *G<u8>(r5 + 0x2c);
        r1 = t14;
        r0 = r5;
        if (t14 != 2) {
            t15 = *G<u8>(r0 + 0x2c);
            r1 = t15;
            if (t15 != 1) goto L_356f88;
            t16 = *G<u32>(r0 + 0x28);
            r1 = t16;
            if (t16 == 0) goto L_356f88;
            t17 = *G<u32>(r10);
            cnd_356f74 = (r1 & ~t17) != 0;
            r2 = t17;
            r1 = r1 & ~t17;
            if (cnd_356f74) goto L_356f88;
        }
        t18 = (u32)sub_303398(r0);
        t19 = xr.r1;
        r0 = t18;
        r1 = t19;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_356f88:
    return r9;
}

// 0x356f94: machine-generated draft
// not decompiled yet: sub_2A05B4, sub_2A3E98
GFUNC(0x356f94, u32, sub_356F94, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    *G<u32>(r0) = 0x4ceb6c;
    *G<u32>(r0 + 4) = 0;
    t1 = (u32)sub_2A3E98(r0 + 0x10, 0x20000000, 0, r3);
    t2 = (u32)sub_2A05B4(t1 + 0x30, 0x356fe4, 0);
    t3 = (u32)sub_2A05B4(t2 + 0x70, 0x356ffc, 0);
    *G<u32>(t3 - 0xa8) = 0;
    *G<u32>(t3 - 0xa4) = 0;
    return t3 - 0xb0;
}

// 0x357018: machine-generated draft
// not decompiled yet: sub_2A04D8, sub_2A5ADC, sub_305CCC
GFUNC(0x357018, u32, sub_357018, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t3{};
    *G<u32>(r0) = 0x4ceb6c;
    t1 = (u32)sub_2A04D8(r0 + 0xb0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    t2 = (u32)sub_2A04D8(t1 - 0x70, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t3 = (u32)sub_2A5ADC(t2 - 0x30);
    return sub_305CCC(t3 - 0x10, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x357048: machine-generated draft
// not decompiled yet: sub_2A04D8, sub_2A5ADC
GFUNC(0x357048, u32, sub_357048, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t3{};
    *G<u32>(r0) = 0x4ceb6c;
    t1 = (u32)sub_2A04D8(r0 + 0xb0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    t2 = (u32)sub_2A04D8(t1 - 0x70, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t3 = (u32)sub_2A5ADC(t2 - 0x30);
    return t3 - 0x10;
}

// 0x357074: machine-generated draft
// not decompiled yet: sub_2A51B4
GFUNC(0x357074, u32, sub_357074, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    *G<u32>(r0) = 0x4cf514;
    t1 = (u32)sub_2A51B4(r0 + 8, 0x4cf514, r2, r3);
    *G<u32>(t1 + 8) = 0;
    *G<u32>(t1 + 0xc) = 0;
    *G<u32>(t1 + 0x10) = 0;
    *G<u32>(t1 + 0x14) = 0;
    *G<u32>(t1 + 0x18) = 0;
    *G<u32>(t1 + 0x1c) = 0;
    *G<u32>(t1 + 0x20) = 0;
    *G<u32>(t1 + 0x24) = 0;
    *G<u32>(t1 + 0x28) = 0;
    *G<u32>(t1 - 8) = 0x4ceb84;
    return t1 - 8;
}

// 0x3570c4: machine-generated draft
// not decompiled yet: sub_2A74F4, sub_305CD0
GFUNC(0x3570c4, u32, sub_3570C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t10{}, t11{}, t12{}, t13{}, t16{}, t18{}, t2{}, t20{}, t3{}, t4{}, t5{}, t8{};
    float t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{};
    bool cnd_3570ec{}, cnd_357120{};
    *G<u32>(r0) = 0x4cf514;
    t2 = (u32)sub_305CD0(*G<u32>(r0 + 0x28), 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t3 = xr.r1;
    t4 = *G<u32>(r0 + 0x1c);
    t5 = *G<u32>(r0 + 0x20);
    r1 = t3;
    r6 = r0 + 0x1c;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t4;
    r5 = t5;
    r0 = t2;
    if (t4 != t5) {
    L_3570ec:
        t8 = vcall(r4, 0, *G<u32>(*G<u32>(r4)), r2, r3);
        t24 = xr.s3;
        t23 = xr.s2;
        t22 = xr.s1;
        t21 = xr.s0;
        cnd_3570ec = (r4 + 0x14) != r5;
        r0 = t8;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t21;
        f1 = t22;
        f2 = t23;
        f3 = t24;
        r4 = r4 + 0x14;
        if (cnd_3570ec) goto L_3570ec;
    }
    t10 = (u32)sub_305CD0(*G<u32>(r6), 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t11 = xr.r1;
    t12 = *G<u32>(r6 - 0xc);
    t13 = *G<u32>(r6 - 8);
    r0 = t10;
    r1 = t11;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = r6 - 0xc;
    r4 = t12;
    r5 = t13;
    if (t12 != t13) {
    L_357120:
        t16 = vcall(r4, 0, *G<u32>(*G<u32>(r4)), r2, r3);
        t28 = xr.s3;
        t27 = xr.s2;
        t26 = xr.s1;
        t25 = xr.s0;
        cnd_357120 = (r4 + 0x14) != r5;
        r0 = t16;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t25;
        f1 = t26;
        f2 = t27;
        f3 = t28;
        r4 = r4 + 0x14;
        if (cnd_357120) goto L_357120;
    }
    t18 = (u32)sub_305CD0(*G<u32>(r6), 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t20 = (u32)sub_2A74F4(r6 - 8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t20 - 8;
}
