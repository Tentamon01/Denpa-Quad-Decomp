// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "side_watch.h"
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x139d30: machine-generated draft
// not decompiled yet: sub_13DAD8, sub_13E084, sub_1F8ED4, sub_1F93CC, sub_20A5D4
GFUNC(0x139d30, u32, sub_139D30, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    float f2{}, f3{}, f4{}, f5{}, f6{}, f7{};
    u32 t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t38{}, t4{}, t40{}, t41{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t5{}, t6{}, t7{}, t9{};
    float t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t49{};
    const Frame fr(24);   // 24 bytes of locals
    t3 = vcallx(r0, 7, r2, *G<u32>(*G<u32>(r0) + 0x1c), r3, f0, f1);
    t49 = xr.s3;
    r4 = r0;
    r5 = r2;
    r6 = r1;
    r7 = r3;
    r14 = 0;
    f3 = t49;
    r0 = t3;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    if (t3 != 0) {
        t4 = *G<u32>(r4 + 0x68);
        t5 = *G<u32>(r4 + 0x64);
        r0 = t4;
        r1 = t5;
        if (t5 != t4) {
            t6 = *G<u8>(r4 + 0x58);
            r0 = t6;
            if (t6 == 0) {
                t7 = *G<u32>(r4 + 0x54);
                r0 = t7;
                if (t7 != 0) {
                    t9 = *G<u32>(*G<u32>(r4 + 0x14) + (r5 << 2));
                    t10 = *G<float>(r1 + (t9 << 6));
                    t11 = *G<float>((r1 + (t9 << 6)) + 4);
                    t12 = *G<float>((r1 + (t9 << 6)) + 8);
                    t13 = *G<float>((r1 + (t9 << 6)) + 0xc);
                    t14 = *G<float>((r1 + (t9 << 6)) + 0x10);
                    t15 = *G<float>((r1 + (t9 << 6)) + 0x14);
                    t16 = *G<float>((r1 + (t9 << 6)) + 0x18);
                    t17 = *G<float>((r1 + (t9 << 6)) + 0x1c);
                    *G<float>(r6) = t10;
                    *G<float>(r6 + 4) = t11;
                    *G<float>(r6 + 8) = t12;
                    *G<float>(r6 + 0xc) = t13;
                    *G<float>(r6 + 0x10) = t14;
                    *G<float>(r6 + 0x14) = t15;
                    *G<float>(r6 + 0x18) = t16;
                    *G<float>(r6 + 0x1c) = t17;
                    t18 = *G<float>((r1 + (t9 << 6)) + 0x20);
                    t19 = *G<float>((r1 + (t9 << 6)) + 0x24);
                    t20 = *G<float>((r1 + (t9 << 6)) + 0x28);
                    t21 = *G<float>((r1 + (t9 << 6)) + 0x2c);
                    t22 = *G<float>((r1 + (t9 << 6)) + 0x30);
                    t23 = *G<float>((r1 + (t9 << 6)) + 0x34);
                    t24 = *G<float>((r1 + (t9 << 6)) + 0x38);
                    t25 = *G<float>((r1 + (t9 << 6)) + 0x3c);
                    *G<float>(r6 + 0x20) = t18;
                    *G<float>(r6 + 0x24) = t19;
                    *G<float>(r6 + 0x28) = t20;
                    *G<float>(r6 + 0x2c) = t21;
                    *G<float>(r6 + 0x30) = t22;
                    *G<float>(r6 + 0x34) = t23;
                    *G<float>(r6 + 0x38) = t24;
                    *G<float>(r6 + 0x3c) = t25;
                    r0 = (r1 + (t9 << 6)) + 0x20;
                    f0 = t18;
                    f1 = t19;
                    f2 = t20;
                    f3 = t21;
                    f4 = t22;
                    f5 = t23;
                    f6 = t24;
                    f7 = t25;
                    r1 = r6 + 0x20;
                    goto L_139eb8;
                }
            }
        }
        t27 = *G<u32>(*G<u32>(r4 + 8) + 0x54);
        t28 = *G<u32>(r4 + 0x54);
        t29 = *G<u32>(t27 + (r5 << 2));
        r0 = t28;
        r1 = t27 + (r5 << 2);
        r3 = t29;
        if (t28 != 0) {
            t30 = *G<u32>(r4 + 0x14);
            t31 = *G<u32>(r0 + 0x1c);
            t32 = *G<u32>(t30 + (r5 << 2));
            t33 = ((t31 == 0) ? 0 : ((t31 != 0) ? ((r0 + 0x1c) + t31) : (r0 + 0x1c)));
            r1 = 0;
            r12 = t31;
            r0 = t33;
            r2 = ((t33 == 0) ? 0 : t32);
            if (t33 != 0) {
                t34 = *G<u32>((r0 + (r2 << 4)) + 0x28);
                t35 = ((t34 == 0) ? r1 : ((t34 != 0) ? (t34 + ((r0 + (r2 << 4)) + 0x28)) : t34));
                r0 = (r0 + (r2 << 4)) + 0x28;
                r2 = t35;
            }
            t36 = *G<u32>(r2 + 8);
            r0 = t36;
            if (t36 != 5) {
                if (r0 == 8) goto L_139e4c;
                if (r0 != 9) goto L_139eb8;
                goto L_139e6c;
            }
            *G<u32>(fr + 0) = r7;
            t38 = (u32)sub_13DAD8(r4, r6, r2, r3, *G<float>(r4 + 0x38), 0.0f, *G<u32>(fr + 0), 0, 0.0f, f3);
            r1 = 0;
            r0 = t38;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_139eb8;
        L_139e4c:
            *G<u32>(fr + 0) = r7;
            t40 = (u32)sub_13E084(r4, r6, r2, r3, *G<float>(r4 + 0x38), 0.0f, *G<u32>(fr + 0), 0, 0.0f, f3);
            r1 = 0;
            r0 = t40;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_139eb8;
        L_139e6c:
            t41 = *G<u32>(r2 + 0xc);
            t43 = (u32)sub_20A5D4(r6, ((t41 != 0) ? (t41 + (r2 + 0xc)) : r1), r2 + 0xc, t41, *G<float>(r4 + 0x38), 0.0f, 0, 0, 0.0f, f3);
            r3 = 0;
            r2 = 0;
            r0 = t43;
            r1 = 0;
            r14 = 0;
        } else {
            t44 = *G<u32>(r3);
            t45 = *G<u32>(r3 + 4);
            t46 = *G<u32>(r3 + 8);
            *G<u32>(r6 + 0x30) = t44;
            *G<u32>(r6 + 0x34) = t45;
            *G<u32>(r6 + 0x38) = t46;
            t47 = (u32)sub_1F8ED4(r6, r3 + 0xc, r3 + 0x18);
            t48 = (u32)sub_1F93CC(r4, r6);
            r1 = 0;
            r2 = 0;
            r5 = r6 + 0x30;
            r0 = t48;
            r3 = 0;
            r14 = 0;
        }
    L_139eb8:
        r0 = r6;
    }
    return r0;
}

// 0x149790: machine-generated draft
GFUNC(0x149790, u32, sub_149790, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(0x2eca80) = 0;
    return 0;
}

// 0x152b68: machine-generated draft
// not decompiled yet: sub_1EE478, sub_1EED8C, sub_1F3C04
GFUNC(0x152b68, u32, sub_152B68, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t19{}, t3{}, t5{}, t7{}, t8{};
    float t16{}, t17{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(r0 + 0x10);
    *G<u32>(fr + 0) = *G<u32>(t1 + 0x14);
    t3 = *G<u32>(t1 + 0x18);
    *G<u32>(fr + 4) = t3;
    *G<u32>(fr + 8) = *G<u32>(t1 + 0x1c);
    t5 = *G<u16>(r0 + 0x66);
    r4 = r0;
    r1 = t3;
    r0 = t5;
    if (t5 != 0) {
        t7 = (u32)sub_1EED8C(*G<u32>(r4 + 0x10), 0, r2, r3, f0, f1, 0, 0, 0.0f, f3);
        t8 = *G<u16>(r4 + 0x66);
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
    t14 = *G<u8>(r4 + 0x86);
    if (t14 != 0) { t15 = *G<u32>(r4 + 0x98); }
    if (t14 != 0) { *G<u32>(fr + 4) = ((t14 != 0) ? t15 : t14); }
    r0 = ((t14 != 0) ? t15 : t14);
    if (t14 == 0) {
        t16 = *G<float>(r4 + 0x98);
        t17 = *G<float>(fr + 4);
        *G<float>(fr + 4) = t17 + t16;
        f1 = t16;
        f0 = t17 + t16;
    }
    t19 = (u32)sub_1F3C04(*G<u32>(r4 + 0x94), fr + 0);
    return t19;
}

// 0x152dfc: machine-generated draft
// not decompiled yet: sub_1F3218
GFUNC(0x152dfc, u32, sub_152DFC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f16{}, f17{}, f18{}, f19{};
    u32 t4{}, t5{};
    float t2{};
    t2 = *G<float>(*G<u32>(r0 + 0x10) + 0xc0);
    t4 = (u32)sub_1F3218(*G<u32>(r0 + 0x30), r1, r2, r3, t2, f0, 0, 0, f1, f2);
    t5 = *G<u32>(r0 + 0x94);
    r4 = r0;
    r5 = r1;
    r6 = r2;
    f17 = f0;
    f18 = f1;
    f19 = f2;
    r7 = r3;
    f16 = t2;
    r14 = 0;
    r0 = t5;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    if (t5 != 0) {
        return sub_1F3218(*G<u32>(r0 + 0x30), r5, r6, r7, f16, f17, 0, 0, f18, f19);
    }
    return r0;
}

// 0x15f304: machine-generated draft
// not decompiled yet: sub_1EA254
GFUNC(0x15f304, u32, sub_15F304, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t16{}, t17{}, t18{}, t2{}, t20{}, t21{}, t24{}, t25{}, t28{}, t29{}, t30{}, t31{}, t32{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t43{}, t44{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t6{}, t9{};
    float t53{}, t54{}, t55{}, t56{};
    bool cnd_15f4f0{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u32>(r0 + 0x158);
    r4 = r0;
    r10 = 0xffffffff;
    r0 = t1;
    if (t1 == 0) goto L_15f4c8;
    t2 = *G<u8>(r4 + 0x174);
    r0 = t2;
    r11 = 0x2ec8d0;
    r9 = 1;
    r6 = 0;
    r7 = 0;
    r8 = 1;
    switch (t2) {
        case 0: goto L_15f584;
        case 1: goto L_15f360;
        case 2: goto L_15f3cc;
        case 3: goto L_15f478;
        case 4: goto L_15f48c;
        case 5: goto L_15f4d4;
        case 6: goto L_15f548;
    }
    goto L_15f584;
L_15f360:
    *G<u32>(r4 + 0x4c) = r10;
    t4 = *G<u32>(*G<u32>(0x2ef830) + 0xb04);
    r0 = t4;
    if (t4 == 0) goto L_15f594;
    t5 = *G<u32>(r0 + 0x598);
    r0 = t5 - 0x111;
    if ((t5 - 0x100) != 0x11) {
        if (r0 == 1) goto L_15f3ac;
        if (r0 != 2) goto L_15f594;
        goto L_15f3bc;
    }
    r6 = 1;
    r1 = 0x1269;
    r7 = 1;
    goto L_15f43c;
L_15f3ac:
    r6 = 1;
    r1 = 0x126a;
    r7 = 1;
    goto L_15f43c;
L_15f3bc:
    r6 = 1;
    r1 = 0x126b;
    r7 = 1;
    goto L_15f43c;
L_15f3cc:
    *G<u32>(r4 + 0x4c) = r10;
    t6 = *G<u32>(r4 + 0x148);
    t9 = vcallx(t6, 8, *G<u32>(*G<u32>(t6) + 0x20), r2, r3, f0, f1, 0, 0, f2, f3);
    t54 = xr.s3;
    t53 = xr.s2;
    r5 = t6;
    r0 = t9;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f2 = t53;
    f3 = t54;
    if (t9 == 0) goto L_15f594;
    t10 = *G<u8>(r5 + 0x46);
    r0 = t10;
    if (t10 != 2) goto L_15f594;
    t11 = *G<u32>(r4 + 0x148);
    t12 = *G<u32>(t11 + 0x2c);
    r0 = t11;
    r1 = t12;
    if ((s32)t12 < (s32)0) goto L_15f594;
    t13 = *G<u32>(r11);
    t15 = *G<u32>(*G<u32>(t13 + 0xe4));
    r0 = t15;
    r5 = t13 + 0xe0;
    if (t15 <= r1) goto L_15f534;
    goto L_15f53c;
L_15f424:
    t16 = (u32)HAND(Cursor_ElementAddr(r5, r1));
    *G<u32>(r5 + 0x10) = t16;
    t17 = *G<u32>(t16 + 4);
    r0 = t16;
    r1 = t17;
    r2 = 0;
    r14 = 0;
    if (t17 == 0) goto L_15f58c;
L_15f43c:
    t18 = *G<u32>(r4 + 0x158);
    *G<u8>(t18 + 0x51) = r6;
    *G<u8>(t18 + 0x52) = r7;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = r9;
    t20 = (u32)sub_1EA254(*G<u32>(r4 + 0x158), r1, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t21 = *G<u32>(r4 + 0x170);
    return (HAND(HandlePool_Start(*G<u32>(0x2ed2a0), t21, 0)), 0u);
L_15f478:
    t24 = *G<u32>(*G<u32>(r4 + 0x150) + 0x11c);
    *G<u32>(r4 + 0x4c) = t24;
    r0 = t24;
L_15f484:
    return r0;
L_15f48c:
    t25 = *G<u32>(r4 + 0x154);
    t28 = vcallx(t25, 8, *G<u32>(*G<u32>(t25) + 0x20), r2, r3, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3);
    r5 = t25;
    r0 = t28;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t28 != 0) {
        t29 = *G<u32>(r5 + 0x30);
        r0 = t29;
        if ((s32)t29 >= (s32)0) {
            t30 = *G<u32>((r5 + ((r0 + (r0 << 2)) << 4)) + 0x8c);
            t31 = *G<u32>(((r5 + ((r0 + (r0 << 2)) << 4)) + (t30 << 2)) + 0x68);
            r1 = r5 + ((r0 + (r0 << 2)) << 4);
            r10 = t31;
            r0 = (r5 + ((r0 + (r0 << 2)) << 4)) + (t30 << 2);
        }
    }
L_15f4c8:
    *G<u32>(r4 + 0x4c) = r10;
    return r0;
L_15f4d4:
    t32 = *G<u32>(r4 + 0x14c);
    t35 = vcallx(t32, 8, *G<u32>(*G<u32>(t32) + 0x20), r2, r3, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3);
    t56 = xr.s3;
    t55 = xr.s2;
    r5 = t32;
    r0 = t35;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f2 = t55;
    f3 = t56;
    if (t35 != 0) {
        t36 = *G<u32>(r5 + 0x38);
        if ((s32)t36 >= (s32)0) { t37 = *G<u32>(r5 + 0x3c8); }
        t38 = ((((s32)t36 >= (s32)0) ? ((s32)(((s32)t36 >= (s32)0) ? t37 : r1) > (s32)t36) : ((s32)t36 > (s32)0)) ? (r5 + (t36 << 1)) : t36);
        if ((((s32)t36 >= (s32)0) ? ((s32)(((s32)t36 >= (s32)0) ? t37 : r1) > (s32)t36) : ((s32)t36 > (s32)0))) { t39 = *G<u16>(t38 + 0x48); }
        t40 = ((((s32)t36 >= (s32)0) ? ((s32)(((s32)t36 >= (s32)0) ? t37 : r1) > (s32)t36) : ((s32)t36 > (s32)0)) ? t39 : (((s32)t36 >= (s32)0) ? t37 : r1));
        cnd_15f4f0 = (((s32)t36 >= (s32)0) ? ((s32)(((s32)t36 >= (s32)0) ? t37 : r1) > (s32)t36) : ((s32)t36 > (s32)0));
        r0 = t38;
        r1 = t40;
        if (cnd_15f4f0) goto L_15f510;
    }
    r1 = 0xffffffff;
L_15f510:
    *G<u32>(r4 + 0x4c) = r1;
    if ((s32)r1 < (s32)0) goto L_15f594;
    t41 = *G<u32>(r11);
    t43 = *G<u32>(*G<u32>(t41 + 0x138));
    r0 = t43;
    r5 = t41 + 0x134;
    if (t43 > r1) goto L_15f53c;
L_15f534:
    r1 = 0xffffffff;
    goto L_15f424;
L_15f53c:
    *G<u32>(r5 + 0xc) = r1;
    *G<u8>(r5 + 0x14) = r9;
    goto L_15f424;
L_15f548:
    t44 = *G<u32>(r4 + 0x154);
    t47 = vcallx(t44, 8, *G<u32>(*G<u32>(t44) + 0x20), r2, r3, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3);
    r5 = t44;
    r0 = t47;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t47 != 0) {
        t48 = *G<u32>(r5 + 0x30);
        r0 = t48;
        if ((s32)t48 >= (s32)0) {
            t49 = *G<u32>((r5 + ((r0 + (r0 << 2)) << 4)) + 0x8c);
            t50 = *G<u32>(((r5 + ((r0 + (r0 << 2)) << 4)) + (t49 << 2)) + 0x68);
            r0 = (r5 + ((r0 + (r0 << 2)) << 4)) + (t49 << 2);
            r1 = t49;
            r10 = t50;
        }
    }
L_15f584:
    *G<u32>(r4 + 0x4c) = r10;
    goto L_15f594;
L_15f58c:
    if (r8 == 0) goto L_15f484;
L_15f594:
    t51 = *G<u32>(r4 + 0x170);
    return (HAND(HandlePool_Stop(*G<u32>(0x2ed2a0), t51, 0, 0)), 0u);
}

// 0x16a220: machine-generated draft
// not decompiled yet: sub_1EE02C
GFUNC(0x16a220, u32, sub_16A220, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(fr + 0) = r1;
    *G<u32>(fr + 4) = 0x16a1e0;
    t1 = *G<u32>(0x2ef7e4);
    t3 = (u32)sub_1EE02C(*G<u32>(0x2ef998), t1, r0, 0x80, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    return t3;
}

// 0x16a264: machine-generated draft
GFUNC(0x16a264, u32, sub_16A264, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = *G<u32>(0x2ef998);
    if (r1 < 0x400) { t2 = *G<u32>(t1 + 0x14); }
    if (r1 >= 0x400) { t3 = *G<u32>(((r1 < 0x400) ? t2 : t1) + 0x10); }
    r0 = ((r1 >= 0x400) ? t3 : ((r1 < 0x400) ? t2 : t1));
    r3 = 0;
    if (((r1 >= 0x400) ? t3 : ((r1 < 0x400) ? t2 : t1)) != 0) {
    L_16a284:
        t4 = *G<u32>(r0);
        r2 = t4;
        if (t4 == r1) goto L_16a2a0;
        t5 = *G<u32>(r0 + 0x1c);
        r0 = t5;
        if (t5 != 0) goto L_16a284;
    }
    r0 = r3;
L_16a2a0:
    *G<u8>(r0 + 8) = r3;
    return r0;
}

// 0x16ccd4: machine-generated draft
// not decompiled yet: sub_1629C4, sub_1E00B4
GFUNC(0x16ccd4, u32, sub_16CCD4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    bool cnd_16cd28{}, cnd_16cd70{};
    t1 = *G<u32>(r0 + 0x4c0);
    r5 = r0;
    r7 = 0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_1629C4(r0, 0, 0, r3, f0, f1);
        t3 = (u32)HAND(Game_Free(t2));
        *G<u32>(r5 + 0x4c0) = r7;
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    r8 = 0x2ef708;
    r4 = 0;
L_16cd00:
    t4 = *G<u32>((r5 + (r4 << 2)) + 0x40);
    r6 = r5 + (r4 << 2);
    r0 = t4;
    if (t4 != 0) {
        t5 = (u32)HAND(NodeOwner_SetVisible(r0, 0));
        t6 = *G<u32>(r6 + 0x40);
        t8 = (u32)HAND(NodeList_Retire(*G<u32>(r8), t6));
        *G<u32>(r6 + 0x40) = r7;
        r1 = 0;
        r0 = t8;
        r14 = 0;
        r2 = 0;
        r3 = 0;
    }
    cnd_16cd28 = (s32)(r4 + 1) < (s32)0xb;
    r4 = r4 + 1;
    if (cnd_16cd28) goto L_16cd00;
    r4 = 0;
L_16cd38:
    t9 = *G<u32>((r5 + (r4 << 2)) + 0x88);
    r6 = r5 + (r4 << 2);
    r0 = t9;
    if (t9 != 0) {
        t10 = *G<u32>(r5 + 0x480);
        if (r0 != t10) { t11 = *G<u32>(r5 + 0x4ac); }
        r1 = ((r0 != t10) ? t11 : t10);
        if (!((r0 == t10) || (r0 == ((r0 != t10) ? t11 : t10)))) {
            t12 = (u32)sub_1E00B4(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
            t13 = (u32)HAND(Game_Free(t12));
            r0 = t13;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<u32>(r6 + 0x88) = r7;
    }
    cnd_16cd70 = (s32)(r4 + 1) < (s32)0x9e;
    r4 = r4 + 1;
    if (cnd_16cd70) goto L_16cd38;
    t14 = *G<u32>(r5 + 0x480);
    r0 = t14;
    if (t14 != 0) {
        t15 = (u32)sub_1E00B4(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        t16 = (u32)HAND(Game_Free(t15));
        *G<u32>(r5 + 0x480) = r7;
        r0 = t16;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t17 = *G<u32>(r5 + 0x4ac);
    r0 = t17;
    if (t17 != 0) {
        t18 = (u32)sub_1E00B4(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        t19 = (u32)HAND(Game_Free(t18));
        *G<u32>(r5 + 0x4ac) = r7;
        r0 = t19;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x176df0: machine-generated draft
// not decompiled yet: sub_1FAB28, sub_1FB164, sub_1FCB3C, sub_203968, sub_20A824, sub_28D4F4
GFUNC(0x176df0, u32, sub_176DF0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t12{}, t13{}, t14{}, t15{}, t18{}, t19{}, t2{}, t20{}, t5{};
    float t10{}, t11{}, t16{}, t17{}, t21{}, t3{}, t4{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_176fac{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = *G<u16>(r1);
    if ((t1 & 1) != 0) { t2 = (u32)sub_28D4F4((((t1 & 1) != 0) ? r1 : t1)); }
    t3 = *G<float>(r1 + 4);
    t4 = *G<float>(r1 + 8);
    t5 = (u32)sub_20A824(fr + 0, fr + 4, 0, 0, (((t3 * 0.01745329238474369f) * t4) * 0.5f) * 40.7436637878418f, 0.0f, 0, 0, 0.01745329238474369f);
    t6 = *G<float>(fr + 0);
    t7 = *G<float>(fr + 4);
    t8 = (((1.0f + (1.0f / (t6 / t7)) * (1.0f / (t6 / t7))) <= 0.0f) ? 0.0f : sqrtf((1.0f + (1.0f / (t6 / t7)) * (1.0f / (t6 / t7)))));
    *G<float>(r0) = (1.0f / (t6 / t7)) / t8;
    *G<float>(r0 + 8) = -1.0f / t8;
    *G<float>(r0 + 4) = 0.0f;
    *G<float>(r0 + 0x14) = -1.0f / t8;
    t9 = ((1.0f / (t6 / t7)) * (1.0f / (t6 / t7))) + (1.0f / t4) * (1.0f / t4);
    *G<float>(r0 + 0xc) = -((1.0f / (t6 / t7)) / t8);
    *G<float>(r0 + 0x10) = 0.0f;
    *G<float>(r0 + 0x18) = 0.0f;
    t10 = -(1.0f / t4) / ((t9 <= 0.0f) ? 0.0f : (!(t9 <= 0.0f) ? sqrtf(t9) : f6));
    t11 = (1.0f / (t6 / t7)) / ((t9 <= 0.0f) ? 0.0f : (!(t9 <= 0.0f) ? sqrtf(t9) : f6));
    *G<float>(r0 + 0x1c) = t11;
    *G<float>(r0 + 0x20) = t10;
    *G<float>(r0 + 0x24) = 0.0f;
    *G<float>(r0 + 0x30) = 0.0f;
    *G<float>(r0 + 0x34) = 0.0f;
    *G<float>(r0 + 0x38) = -1.0f;
    *G<float>(r0 + 0x50) = 0.0f;
    *G<float>(r0 + 0x54) = 0.0f;
    *G<float>(r0 + 0x58) = 0.0f;
    *G<float>(r0 + 0x28) = -t11;
    *G<float>(r0 + 0x2c) = t10;
    t12 = (u32)sub_1FCB3C(r1 + 0xb0, r0 + 0x50, r0 + 0x50);
    *G<float>(r0 + 0x5c) = f0;
    r5 = r0;
    r6 = r1;
    r7 = r2;
    f16 = f0;
    r3 = r0 + 0x28;
    r14 = 0;
    f17 = 0.0f;
    r4 = 0;
    r8 = (((s32)f2u(f0) <= (s32)0x3727c5ac) ? 0 : (((s32)f2u(f0) > (s32)0x3727c5ac) ? 1 : r8));
    r10 = 1;
    r1 = 0x3727c5ac;
    r2 = r0 + 0x50;
    r0 = f2u(f0);
L_176f2c:
    if ((r7 & lslr(r10, r4)) != 0) {
        t13 = (u32)sub_203968(r6 + 0xb0, r5 + ((r4 + (r4 << 1)) << 2), r5 + ((r4 + (r4 << 1)) << 2));
        r0 = t13;
        r1 = r5 + ((r4 + (r4 << 1)) << 2);
        r9 = r5 + ((r4 + (r4 << 1)) << 2);
        r2 = r5 + ((r4 + (r4 << 1)) << 2);
        r14 = 0;
        if (r8 != 0) {
            t14 = (u32)sub_1FAB28(fr + 0, r9, 0, 0, f16);
            t15 = (u32)sub_1FB164(fr + 0xc, r5 + 0x50, fr + 0);
            t16 = subf_1FF378(r9, fr + 0xc);
            *G<float>((r5 + (r4 << 2)) + 0x3c) = -t16;
            f0 = -t16;
            r1 = fr + 0xc;
            r0 = r5 + (r4 << 2);
            r2 = 0;
            r14 = 0;
            r3 = 0;
        } else {
            t17 = subf_1FF378(r9, r5 + 0x50);
            *G<float>((r5 + (r4 << 2)) + 0x3c) = -t17;
            r1 = r5 + 0x50;
            r0 = r5 + (r4 << 2);
            r14 = 0;
            f0 = -t17;
        }
    }
    cnd_176fac = (s32)(r4 + 1) < (s32)4;
    r4 = r4 + 1;
    if (cnd_176fac) goto L_176f2c;
    if ((r7 & 0x10) != 0) {
        t18 = *G<u32>(r5 + 0x60);
        *G<float>(fr + 0) = f17;
        *G<float>(fr + 4) = f17;
        *G<u32>(fr + 8) = t18;
        t19 = (u32)sub_1FCB3C(r6 + 0xb0, fr + 0, fr + 0);
        t20 = (u32)sub_203968(r6 + 0xb0, r5 + 0x30, r5 + 0x30);
        t21 = subf_1FF378(r5 + 0x30, fr + 0);
        *G<float>(r5 + 0x4c) = -t21;
        r0 = 0;
        r2 = r5 + 0x30;
        r1 = fr + 0;
        r14 = 0;
        f0 = -t21;
    }
    return r0;
}

// 0x17773c: machine-generated draft
// not decompiled yet: sub_12B420, sub_16EE2C, sub_1772CC, sub_2093DC
GFUNC(0x17773c, u32, sub_17773C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t11{}, t12{}, t16{}, t17{}, t19{}, t2{}, t21{}, t22{}, t23{}, t24{}, t26{}, t27{}, t28{}, t29{}, t3{}, t31{}, t32{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t41{}, t43{}, t45{}, t46{}, t47{}, t48{}, t5{}, t50{}, t52{}, t54{}, t56{}, t57{}, t58{}, t59{}, t6{}, t61{}, t63{}, t64{}, t65{}, t66{}, t68{}, t7{}, t70{}, t71{}, t8{}, t9{};
    float t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0);
    if (t1 != 0) { t2 = *G<u8>(r0 + 0x1d); }
    r1 = ((t1 != 0) ? t2 : t1);
    if (!((t1 == 0) || (((t1 != 0) ? t2 : t1) == 0))) {
        t3 = *G<u8>(r0 + 0x3bc);
        r1 = t3;
        if (t3 != 0) {
            return sub_1772CC(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        }
    } else {
        return r0;
    }
    t5 = (u32)sub_2093DC(*G<u32>(0x2ef780), fr + 0);
    t6 = *G<u16>(r0 + 4);
    t7 = (u32)(s32)*G<s16>(fr + 0);
    t8 = *G<u16>(fr + 2);
    t9 = *G<u16>(r0 + 6);
    t10 = (((s32)(u32)(s32)(s16)((u32)(u16)(t6 - t7) | ((t9 - t8) << 0x10)) <= (s32)0) ? (0 - (u32)(s32)(s16)((u32)(u16)(t6 - t7) | ((t9 - t8) << 0x10))) : (u32)(s32)(s16)((u32)(u16)(t6 - t7) | ((t9 - t8) << 0x10)));
    r4 = r0;
    f16 = f0;
    r1 = (u32)(s32)(s16)t10;
    r2 = t7;
    r14 = 0;
    r12 = t6;
    r6 = t9;
    r5 = t5;
    r0 = (u32)(u16)(t6 - t7) | ((t9 - t8) << 0x10);
    if ((s32)(u32)(s32)(s16)t10 <= (s32)1) {
        t11 = (s32)(u32)(s32)(s16)(((s32)(u32)((s32)r0 >> 0x10) <= (s32)0) ? (0 - (u32)((s32)r0 >> 0x10)) : (u32)((s32)r0 >> 0x10)) <= (s32)1;
        r0 = (u32)(s32)(s16)(((s32)(u32)((s32)r0 >> 0x10) <= (s32)0) ? (0 - (u32)((s32)r0 >> 0x10)) : (u32)((s32)r0 >> 0x10));
        if (t11 != 0) goto L_1777f0;
    }
    *G<u16>(r4 + 4) = r2;
    t12 = *G<u16>(fr + 2);
    *G<u16>(r4 + 6) = t12;
    r1 = t12;
L_1777f0:
    *G<u16>(r4 + 4) = *G<u16>(fr + 0);
    *G<u16>(r4 + 6) = *G<u16>(fr + 2);
    *G<u16>(r4 + 0x18) = *G<u16>(r4 + 4);
    t16 = *G<u16>(r4 + 6);
    *G<u16>(r4 + 0x1a) = t16;
    t17 = *G<u8>(r4 + 0x1c);
    r1 = t16;
    r6 = 0x2efa88;
    r7 = 0;
    r8 = 0xffffffff;
    r0 = t17;
    if (t17 == 1) goto L_1778b4;
    if (r0 == 2) goto L_177984;
    if (r0 == 3) {
        t19 = *G<u32>(*G<u32>(r4) + 0x160);
        *G<u16>(r4 + 0x18) = t19;
        *G<u16>(r4 + 0x1a) = (u32)((s32)t19 >> 0x10);
        t21 = (u32)sub_16EE2C(*G<u32>(r4), 0, 0, 0, f16);
        t22 = *G<u32>(r4 + 0x3cc);
        r2 = 0;
        r0 = t21;
        r1 = 0;
        r3 = t22;
        r14 = 0;
        r5 = t21;
        if (t22 != 0) {
            t23 = *G<u32>(r4 + 0x14);
            t24 = *G<u32>(r4 + 0x18);
            t26 = fcall(r3, (u32)(u16)t23, t24, *G<u32>(r4 + 0x3d4), r3);
            r0 = t26;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        if (r5 != 0) {
            t27 = *G<u32>(r4 + 0x3d0);
            r3 = t27;
            if (t27 != 0) {
                t28 = *G<u32>(r4 + 0x14);
                t29 = *G<u32>(r4 + 0x18);
                t31 = fcall(r3, (u32)(u16)t28, t29, *G<u32>(r4 + 0x3d4), r3);
                r0 = t31;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            *G<u8>(r4 + 0x1c) = r7;
        }
    }
L_1778a8:
    return r0;
L_1778b4:
    t32 = *G<u32>(r4 + 0x3d8);
    r1 = t32;
    if (t32 != 0) {
        t34 = fcall(r1, *G<u32>(r4 + 0x3d4), r1, r2, r3);
        t75 = xr.s3;
        t74 = xr.s2;
        t73 = xr.s1;
        t72 = xr.s0;
        r0 = t34;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t72;
        f1 = t73;
        f2 = t74;
        f3 = t75;
        if (t34 == 0) goto L_17797c;
    }
    if (r5 != 0) {
        t35 = *G<u16>(r4 + 4);
        t36 = *G<u16>(r4 + 8);
        t37 = *G<u16>(r4 + 6);
        t38 = *G<u16>(r4 + 0xa);
        t39 = (s32)(u32)((s32)(s16)((u32)((s32)((u32)(u16)(t35 - t36) | ((t37 - t38) << 0x10)) >> 0x10)) * (s32)(s16)((u32)((s32)((u32)(u16)(t35 - t36) | ((t37 - t38) << 0x10)) >> 0x10)) + (s32)(u32)((s32)(s16)(((u32)(u16)(t35 - t36) | ((t37 - t38) << 0x10))) * (s32)(s16)(((u32)(u16)(t35 - t36) | ((t37 - t38) << 0x10))))) <= (s32)0x144;
        r3 = t35;
        r5 = t36;
        r1 = (u32)((s32)(s16)(((u32)(u16)(t35 - t36) | ((t37 - t38) << 0x10))) * (s32)(s16)(((u32)(u16)(t35 - t36) | ((t37 - t38) << 0x10))));
        r12 = t38;
        r0 = (u32)((s32)(s16)((u32)((s32)((u32)(u16)(t35 - t36) | ((t37 - t38) << 0x10)) >> 0x10)) * (s32)(s16)((u32)((s32)((u32)(u16)(t35 - t36) | ((t37 - t38) << 0x10)) >> 0x10)) + (s32)(u32)((s32)(s16)(((u32)(u16)(t35 - t36) | ((t37 - t38) << 0x10))) * (s32)(s16)(((u32)(u16)(t35 - t36) | ((t37 - t38) << 0x10)))));
        if (t39 != 0) goto L_1778a8;
        *G<u8>(*G<u32>(r4) + 0x2d) = 1;
        t41 = *G<u32>(r4);
        *G<u32>(t41 + 0x14c) = *G<u32>(r4 + 0xc);
        t43 = *G<u32>(r4);
        *G<u16>(t43 + 0x15c) = *G<u16>(r4 + 0x18);
        t45 = *G<u16>(r4 + 0x1a);
        *G<u16>(t43 + 0x15e) = t45;
        t46 = *G<u32>(r4 + 0x3c0);
        r0 = t43 + 0x15c;
        r1 = t45;
        r3 = t46;
        if (t46 != 0) {
            t47 = *G<u32>(r4 + 0xc);
            t48 = *G<u32>(r4 + 0x18);
            t50 = fcall(r3, (u32)(u16)t47, t48, *G<u32>(r4 + 0x3d4), r3);
            t79 = xr.s3;
            t78 = xr.s2;
            t77 = xr.s1;
            t76 = xr.s0;
            r0 = t50;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t76;
            f1 = t77;
            f2 = t78;
            f3 = t79;
        }
        t52 = (u32)sub_12B420(*G<u32>(r6), 0x2a, r2, 0, f0, f1, 0, 0, f2, f3);
        *G<u8>(r4 + 0x1c) = 2;
        return 2;
    }
L_17797c:
    *G<u8>(r4 + 0x1c) = r7;
    goto L_177a04;
L_177984:
    t54 = *G<u32>(r4);
    *G<u16>(t54 + 0x15c) = *G<u16>(r4 + 0x18);
    t56 = *G<u16>(r4 + 0x1a);
    *G<u16>(t54 + 0x15e) = t56;
    t57 = *G<u32>(r4 + 0x3c4);
    r0 = t54 + 0x15c;
    r1 = t56;
    r3 = t57;
    if (t57 != 0) {
        t58 = *G<u32>(r4 + 0xc);
        t59 = *G<u32>(r4 + 0x18);
        t61 = fcall(r3, (u32)(u16)t58, t59, *G<u32>(r4 + 0x3d4), r3);
        t83 = xr.s3;
        t82 = xr.s2;
        t81 = xr.s1;
        t80 = xr.s0;
        r0 = t61;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t80;
        f1 = t81;
        f2 = t82;
        f3 = t83;
    }
    if (r5 != 0) goto L_1778a8;
    *G<u8>(*G<u32>(r4) + 0x2d) = r7;
    t63 = *G<u32>(r4);
    *G<u32>(t63 + 0x14c) = r8;
    *G<u8>(r4 + 0x1c) = r7;
    t64 = *G<u32>(r4 + 0x3c8);
    r0 = t63;
    r3 = t64;
    if (t64 != 0) {
        t65 = *G<u32>(r4 + 0xc);
        t66 = *G<u32>(r4 + 0x18);
        t68 = fcall(r3, (u32)(u16)t65, t66, *G<u32>(r4 + 0x3d4), r3);
        t87 = xr.s3;
        t86 = xr.s2;
        t85 = xr.s1;
        t84 = xr.s0;
        r0 = t68;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t84;
        f1 = t85;
        f2 = t86;
        f3 = t87;
    }
    t70 = (u32)sub_12B420(*G<u32>(r6), 0x2c, r2, 0, f0, f1, 0, 0, f2, f3);
    t71 = xr.r1;
    r0 = t70;
    r1 = t71;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_177a04:
    *G<u32>(r4 + 0xc) = r8;
    return r0;
}

// 0x1791f8: machine-generated draft
// not decompiled yet: sub_192C74, sub_1D9D28, sub_1D9DF4, sub_1E4014, sub_1EA254, sub_1F3F60
GFUNC(0x1791f8, u32, sub_1791F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5)) {
    g_side_menu = g_side_steps;      // by hand: see side_watch.h
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t100{}, t102{}, t103{}, t105{}, t108{}, t109{}, t110{}, t112{}, t113{}, t116{}, t117{}, t12{}, t120{}, t121{}, t122{}, t123{}, t124{}, t126{}, t127{}, t128{}, t129{}, t13{}, t131{}, t132{}, t134{}, t135{}, t137{}, t138{}, t141{}, t142{}, t143{}, t145{}, t147{}, t148{}, t15{}, t150{}, t151{}, t153{}, t154{}, t156{}, t157{}, t159{}, t16{}, t160{}, t162{}, t163{}, t17{}, t2{}, t20{}, t21{}, t23{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t32{}, t33{}, t34{}, t35{}, t36{}, t38{}, t39{}, t4{}, t40{}, t43{}, t44{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t53{}, t54{}, t55{}, t56{}, t59{}, t60{}, t62{}, t65{}, t66{}, t68{}, t70{}, t71{}, t72{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t81{}, t82{}, t85{}, t86{}, t89{}, t9{}, t90{}, t91{}, t92{}, t93{}, t95{}, t96{}, t97{}, t98{}, t99{};
    float t11{}, t166{}, t167{}, t168{}, t169{}, t170{}, t171{}, t172{}, t173{}, t174{}, t175{}, t176{}, t177{}, t178{}, t179{}, t180{}, t181{}, t182{}, t183{}, t184{}, t185{}, t186{}, t187{}, t188{}, t189{}, t190{}, t191{};
    bool cnd_1793e4{}, cnd_179570{}, cnd_1796c0{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u32>(r0 + 0x98);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u8>(r4 + 0xc1);
        r0 = t2 - 0xb;
        r11 = 0x2ec8d0;
        r9 = 0x2ef478;
        r10 = 1;
        r8 = 0;
        r6 = 0;
        r5 = 1;
        switch (t2 - 0xb) {
            case 0: goto L_179254;
            case 1: goto L_179320;
            case 2: goto L_1793b0;
            case 3: goto L_179530;
            case 4: goto L_179680;
            case 5: goto L_179474;
        }
        goto L_1792a0;
    L_179254:
        t3 = *G<u8>(r4 + 0xc0);
        if (t3 == 0) { t4 = *G<u8>(r4 + 0xc8); }
        r0 = ((t3 == 0) ? t4 : t3);
        if ((t3 == 0) && (((t3 == 0) ? t4 : t3) == 0)) goto L_1792a8;
        t5 = *G<u32>(r4 + 0x9c);
        t8 = vcallx(t5, 8, *G<u32>(*G<u32>(t5) + 0x20), r2, r3, f0, f1, 0, 0, f2, f3, 0, 0, 0.0f, f5);
        r0 = t8;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t8 != 0) {
            t9 = *G<u32>(r4 + 0xb8);
            HAND(HandlePool_Stop(*G<u32>(0x2ed2a0), t9, 0, 0));
            r0 = 0;
            r3 = 0;
            r1 = 0;
            r2 = 0;
            r14 = 0;
        }
        *G<float>(r4 + 0x60) = 3.0f;
        f0 = 3.0f;
    }
L_1792a0:
    return r0;
L_1792a8:
    t11 = *G<float>(r4 + 0x60);
    f0 = t11;
    f1 = 0.0f;
    if (t11 > 0.0f) {
        t12 = *G<u32>(r4 + 0x30);
        t13 = *G<u32>(r4 + 0x9c);
        t15 = (u32)sub_1F3F60(*G<u32>(r9), t12);
        *G<u32>(fr + 0) = r8;
        t16 = *G<u32>(t13 + 0x3c);
        r1 = t15;
        r6 = t13;
        r0 = t13;
        r2 = t16;
        r3 = 0;
        r14 = 0;
        goto L_179528;
    }
    t17 = *G<u32>(r4 + 0x9c);
    t20 = vcallx(t17, 8, *G<u32>(*G<u32>(t17) + 0x20), r2, r3, f0, f1, *G<u32>(fr + 0), 0, f2, f3, 0, 0, 0.0f, f5);
    r0 = t20;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t20 == 0) goto L_17984c;
    t21 = *G<u32>(r4 + 0xb8);
    HAND(HandlePool_Stop(*G<u32>(0x2ed2a0), t21, 0, 0));
    r0 = 0;
    r3 = 0;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    goto L_17984c;
L_179320:
    t23 = *G<u32>(r4 + 0x88);
    t26 = vcallx(t23, 8, *G<u32>(*G<u32>(t23) + 0x20), r2, r3, f0, f1, *G<u32>(fr + 0), 0, f2, f3, 0, 0, 0.0f, f5);
    t169 = xr.s3;
    t168 = xr.s2;
    t167 = xr.s1;
    t166 = xr.s0;
    r7 = t23;
    r0 = t26;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t166;
    f1 = t167;
    f2 = t168;
    f3 = t169;
    if (t26 != 0) {
        t27 = *G<u8>(r7 + 0x46);
        r0 = t27;
        if (t27 == 1) {
            t28 = *G<u32>(r4 + 0x88);
            t29 = *G<u32>(t28 + 0x2c);
            r0 = t28;
            r1 = t29;
            if ((s32)t29 >= (s32)0) {
                t30 = *G<u32>(r11);
                t32 = *G<u32>(*G<u32>(t30 + 0xe4));
                if (t32 > r1) { *G<u32>(t30 + 0xec) = r1; }
                if (t32 > r1) { *G<u8>(t30 + 0xf4) = r10; }
                t33 = (u32)HAND(Cursor_ElementAddr(t30 + 0xe0, ((t32 <= r1) ? 0xffffffff : r1)));
                *G<u32>(t30 + 0xf0) = t33;
                t34 = *G<u32>(t33 + 4);
                r0 = t33;
                r6 = t34;
                r1 = 0;
                r2 = 0;
                r14 = 0;
            }
        }
    }
    t35 = *G<u32>(r4 + 0x30);
    t36 = *G<u32>(r4 + 0x9c);
    t38 = (u32)sub_1F3F60(*G<u32>(r9), t35);
    *G<u32>(fr + 0) = r8;
    t39 = *G<u32>(t36 + 0x3c);
    r1 = t38;
    r7 = t36;
    r0 = t36;
    r2 = t39;
    r3 = 0;
    r14 = 0;
    goto L_1795d8;
L_1793b0:
    t40 = *G<u32>(r4 + 0x8c);
    t43 = vcallx(t40, 8, *G<u32>(*G<u32>(t40) + 0x20), r2, r3, f0, f1, *G<u32>(fr + 0), 0, f2, f3, 0, 0, 0.0f, f5);
    r0 = t43;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t43 == 0) goto L_1792a0;
    t44 = *G<u32>(r4 + 0x8c);
    t47 = vcallx(t44, 8, *G<u32>(*G<u32>(t44) + 0x20), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
    r7 = t44;
    r0 = t47;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t47 != 0) {
        t48 = *G<u32>(r7 + 0x38);
        if ((s32)t48 >= (s32)0) { t49 = *G<u32>(r7 + 0x3c8); }
        cnd_1793e4 = (((s32)t48 >= (s32)0) ? ((s32)(((s32)t48 >= (s32)0) ? t49 : r1) <= (s32)t48) : ((s32)t48 <= (s32)0));
        r0 = t48;
        r1 = (((s32)t48 >= (s32)0) ? t49 : r1);
        if (!(cnd_1793e4)) {
            t50 = *G<u16>((r7 + (r0 << 1)) + 0x48);
            r0 = r7 + (r0 << 1);
            r1 = t50;
            if ((s32)t50 >= (s32)0) {
                t51 = *G<u32>(r11);
                t53 = *G<u32>(*G<u32>(t51 + 0x138));
                if (t53 > r1) { *G<u32>(t51 + 0x140) = r1; }
                if (t53 > r1) { *G<u8>(t51 + 0x148) = r10; }
                t54 = (u32)HAND(Cursor_ElementAddr(t51 + 0x134, ((t53 <= r1) ? 0xffffffff : r1)));
                *G<u32>(t51 + 0x144) = t54;
                t55 = *G<u32>(t54 + 4);
                r0 = t54;
                r6 = t55;
                r1 = 0;
                r2 = 0;
                r14 = 0;
            }
        }
    }
    t56 = *G<u32>(r4 + 0x9c);
    t59 = vcallx(t56, 8, *G<u32>(*G<u32>(t56) + 0x20), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
    t171 = xr.s3;
    t170 = xr.s2;
    r0 = t59;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f2 = t170;
    f3 = t171;
    if (t59 == 0) goto L_1795dc;
    t60 = *G<u32>(r4 + 0xb8);
    HAND(HandlePool_Stop(*G<u32>(0x2ed2a0), t60, 0, 0));
    r0 = 0;
    r3 = 0;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    goto L_1795dc;
L_179474:
    t62 = *G<u32>(r4 + 0x94);
    t65 = vcallx(t62, 8, *G<u32>(*G<u32>(t62) + 0x20), r2, r3, f0, f1, *G<u32>(fr + 0), 0, f2, f3, 0, 0, 0.0f, f5);
    t175 = xr.s3;
    t174 = xr.s2;
    t173 = xr.s1;
    t172 = xr.s0;
    r0 = t65;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t172;
    f1 = t173;
    f2 = t174;
    f3 = t175;
    if (t65 == 0) goto L_1792a0;
    t66 = *G<u8>(r4 + 0xc3);
    r0 = t66;
    r5 = 0;
    if (t66 != 2) goto L_17984c;
    t68 = *G<u32>(*G<u32>(r4 + 0x94) + 0x11c);
    t70 = (u32)sub_1F3F60(*G<u32>(r9), t68);
    r0 = t70;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = t70;
    if ((s32)t70 >= (s32)0) {
        t71 = *G<u32>(r11);
        t72 = *G<u32>(r4 + 0x34);
        t74 = *G<u32>(*G<u32>(t71 + 0x138));
        if (t74 > t72) { *G<u32>(t71 + 0x140) = t72; }
        if (t74 > t72) { *G<u8>(t71 + 0x148) = r10; }
        t75 = (u32)HAND(Cursor_ElementAddr(t71 + 0x134, ((t74 <= t72) ? 0xffffffff : t72)));
        *G<u32>(t71 + 0x144) = t75;
        t76 = *G<u32>(r4 + 0x9c);
        t77 = *G<u32>(t75 + 4);
        t78 = *G<u32>(r4 + 0x34);
        *G<u32>(fr + 0) = r8;
        t79 = (u32)sub_1D9DF4(t76, r7, t78, 3, f0, f1, *G<u32>(fr + 0), 0, f2, f3, 0, 0, 0.0f, f5);
        r0 = t79;
        r1 = 0;
        r5 = 1;
        r2 = 0;
        r14 = 0;
        r6 = t77;
        r3 = 0;
        goto L_1795dc;
    }
    t80 = *G<u32>(r4 + 0x9c);
    *G<u32>(fr + 0) = r8;
    r0 = t80;
    r3 = 3;
    r2 = 0;
    r1 = r7;
L_179528:
    t81 = (u32)sub_1D9DF4(r0, r1, r2, r3, f0, f1, *G<u32>(fr + 0), 0, f2, f3, 0, 0, 0.0f, f5);
    r0 = t81;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_17984c;
L_179530:
    t82 = *G<u32>(r4 + 0x90);
    t85 = vcallx(t82, 8, *G<u32>(*G<u32>(t82) + 0x20), r2, r3, f0, f1, *G<u32>(fr + 0), 0, f2, f3, 0, 0, 0.0f, f5);
    r0 = t85;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t85 == 0) goto L_1792a0;
    t86 = *G<u32>(r4 + 0x90);
    t89 = vcallx(t86, 8, *G<u32>(*G<u32>(t86) + 0x20), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
    t179 = xr.s3;
    t178 = xr.s2;
    t177 = xr.s1;
    t176 = xr.s0;
    r6 = t86;
    r0 = t89;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t176;
    f1 = t177;
    f2 = t178;
    f3 = t179;
    if (t89 == 0) goto L_179630;
    t90 = *G<u32>(r6 + 0x34);
    r0 = t90;
    if ((s32)t90 < (s32)1) goto L_179630;
    t91 = *G<u32>(r6 + 0x3c4);
    cnd_179570 = (s32)(r0 - 1) >= (s32)t91;
    r1 = t91;
    r0 = r0 - 1;
    if (cnd_179570) goto L_179630;
    t92 = *G<u16>((r6 + (r0 << 1)) + 0x44);
    r0 = r6 + (r0 << 1);
    r7 = t92;
    if ((s32)t92 < (s32)0) goto L_179630;
    t93 = *G<u32>(r11);
    t95 = *G<u32>(*G<u32>(t93 + 0x138));
    if (t95 > r7) { *G<u32>(t93 + 0x140) = r7; }
    if (t95 > r7) { *G<u8>(t93 + 0x148) = r10; }
    t96 = (u32)HAND(Cursor_ElementAddr(t93 + 0x134, ((t95 <= r7) ? 0xffffffff : r7)));
    *G<u32>(t93 + 0x144) = t96;
    t97 = *G<u32>(t96 + 4);
    t98 = *G<u32>(r4 + 0x9c);
    *G<u32>(fr + 0) = r8;
    t99 = *G<u32>(t98 + 0x38);
    r0 = t98;
    r1 = t99;
    r6 = t97;
    r2 = r7;
    r14 = 0;
    r3 = 1;
L_1795d8:
    t100 = (u32)sub_1D9DF4(r0, r1, r2, r3, f0, f1, *G<u32>(fr + 0), 0, f2, f3, 0, 0, 0.0f, f5);
    r0 = t100;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_1795dc:
    if (r6 == 0) goto L_17984c;
L_1795e4:
    *G<u32>(fr + 0) = r8;
    *G<u32>(fr + 4) = r10;
    t102 = (u32)sub_1EA254(*G<u32>(r4 + 0x98), r6, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t103 = *G<u32>(r4 + 0xb4);
    HAND(HandlePool_Start(*G<u32>(0x2ed2a0), t103, 0));
    r3 = 0;
    r0 = 0;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    goto L_179864;
L_179630:
    t105 = *G<u32>(r4 + 0x90);
    t108 = vcallx(t105, 8, *G<u32>(*G<u32>(t105) + 0x20), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t183 = xr.s3;
    t182 = xr.s2;
    t181 = xr.s1;
    t180 = xr.s0;
    r6 = t105;
    r0 = t108;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t180;
    f1 = t181;
    f2 = t182;
    f3 = t183;
    if (t108 == 0) goto L_1797f4;
    t109 = *G<u32>(r6 + 0x34);
    r0 = t109;
    if (t109 != 0) goto L_1797f4;
    t110 = *G<u32>(r4 + 0x9c);
    *G<u32>(fr + 0) = r8;
    t112 = (u32)sub_1D9DF4(t110, *G<u32>(t110 + 0x38), 0, 1, f0, f1, *G<u32>(fr + 0), 0, f2, f3, 0, 0, 0.0f, f5);
    r0 = t112;
    r6 = 0x1223;
    r3 = 0;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    goto L_1795e4;
L_179680:
    t113 = *G<u32>(r4 + 0x90);
    t116 = vcallx(t113, 8, *G<u32>(*G<u32>(t113) + 0x20), r2, r3, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, 0, 0, 0.0f, f5);
    r0 = t116;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t116 == 0) goto L_1792a0;
    t117 = *G<u32>(r4 + 0x90);
    t120 = vcallx(t117, 8, *G<u32>(*G<u32>(t117) + 0x20), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t187 = xr.s3;
    t186 = xr.s2;
    t185 = xr.s1;
    t184 = xr.s0;
    r6 = t117;
    r0 = t120;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t184;
    f1 = t185;
    f2 = t186;
    f3 = t187;
    if (t120 != 0) {
        t121 = *G<u32>(r6 + 0x34);
        r0 = t121;
        if ((s32)t121 >= (s32)1) {
            t122 = *G<u32>(r6 + 0x3c4);
            cnd_1796c0 = (s32)(r0 - 1) >= (s32)t122;
            r1 = t122;
            r0 = r0 - 1;
            if (!(cnd_1796c0)) {
                t123 = *G<u16>((r6 + (r0 << 1)) + 0x44);
                r0 = r6 + (r0 << 1);
                r7 = t123;
                if ((s32)t123 >= (s32)0) {
                    t124 = *G<u32>(r11);
                    t126 = *G<u32>(*G<u32>(t124 + 0x138));
                    if (t126 > r7) { *G<u32>(t124 + 0x140) = r7; }
                    if (t126 > r7) { *G<u8>(t124 + 0x148) = r10; }
                    t127 = (u32)HAND(Cursor_ElementAddr(t124 + 0x134, ((t126 <= r7) ? 0xffffffff : r7)));
                    *G<u32>(t124 + 0x144) = t127;
                    t128 = *G<u8>(t127 + 0x1a);
                    r0 = t128;
                    r1 = 0;
                    r6 = t124 + 0x134;
                    r2 = 0;
                    r14 = 0;
                    if (t128 != 4) goto L_17984c;
                    t129 = *G<u32>(r4 + 0x9c);
                    *G<u32>(fr + 0) = r8;
                    t131 = (u32)sub_1D9DF4(t129, *G<u32>(t129 + 0x38), r7, 2, f0, f1, *G<u32>(fr + 0), 0, f2, f3, 0, 0, 0.0f, f5);
                    t132 = *G<u32>(r4 + 0x30);
                    t134 = (u32)sub_1F3F60(*G<u32>(r9), t132);
                    r0 = t134;
                    r3 = 0;
                    r2 = 0;
                    r1 = 0;
                    r14 = 0;
                    if ((s32)t134 < (s32)0) goto L_17984c;
                    t135 = *G<u32>(r4 + 0x5c);
                    r0 = t135;
                    if (t135 == r7) goto L_17984c;
                    t137 = (u32)sub_1D9D28(*G<u32>(r4 + 0x9c), r7, 0, 0, f0, f1, 0, 0, f2, f3);
                    *G<u32>(r4 + 0x5c) = r7;
                    r0 = t137;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    goto L_17984c;
                }
            }
        }
    }
    t138 = *G<u32>(r4 + 0x90);
    t141 = vcallx(t138, 8, *G<u32>(*G<u32>(t138) + 0x20), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t191 = xr.s3;
    t190 = xr.s2;
    t189 = xr.s1;
    t188 = xr.s0;
    r6 = t138;
    r0 = t141;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t188;
    f1 = t189;
    f2 = t190;
    f3 = t191;
    if (t141 != 0) {
        t142 = *G<u32>(r6 + 0x34);
        r0 = t142;
        if (t142 == 0) goto L_1797fc;
    }
    t143 = *G<u32>(r4 + 0x30);
    t145 = (u32)sub_1F3F60(*G<u32>(r9), t143);
    r1 = 0;
    r0 = t145;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((s32)t145 >= (s32)0) {
        t147 = (u32)sub_1E4014(0, (u32)(u16)r0);
        t148 = *G<u32>(r4 + 0x30);
        t150 = (u32)sub_1F3F60(*G<u32>(r9), t148);
        r1 = 0;
        r0 = t150;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = t147;
        if ((s32)t150 >= (s32)0) {
            t151 = *G<u32>(r4 + 0x5c);
            r0 = t151;
            if (t151 != r5) {
                t153 = (u32)sub_1D9D28(*G<u32>(r4 + 0x9c), r5, 0, 0, f0, f1, 0, 0, f2, f3);
                *G<u32>(r4 + 0x5c) = r5;
                r0 = t153;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
    }
L_1797f4:
    r5 = 0;
    goto L_17984c;
L_1797fc:
    t154 = *G<u32>(r4 + 0x9c);
    *G<u32>(fr + 0) = r8;
    t156 = (u32)sub_1D9DF4(t154, *G<u32>(t154 + 0x38), 0, 2, f0, f1, *G<u32>(fr + 0), 0, f2, f3, 0, 0, 0.0f, f5);
    t157 = *G<u32>(r4 + 0x30);
    t159 = (u32)sub_1F3F60(*G<u32>(r9), t157);
    r0 = t159;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    r6 = 0;
    if ((s32)t159 >= (s32)0) {
        t160 = *G<u32>(r4 + 0x5c);
        r0 = t160;
        if (t160 != 0) {
            t162 = (u32)sub_1D9D28(*G<u32>(r4 + 0x9c), r6, 0, 0, f0, f1, 0, 0, f2, f3);
            *G<u32>(r4 + 0x5c) = r6;
            r0 = t162;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
L_17984c:
    t163 = *G<u32>(r4 + 0xb4);
    HAND(HandlePool_Stop(*G<u32>(0x2ed2a0), t163, 0, 0));
    r0 = 0;
    r3 = 0;
    r1 = 0;
    r2 = 0;
    r14 = 0;
L_179864:
    if (r5 != 0) goto L_1792a0;
    return sub_192C74(*G<u32>(r4 + 0x9c), 0, 0, 0, f0, f1);
}

// 0x17bec0: machine-generated draft
GFUNC(0x17bec0, u32, sub_17BEC0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x19) = 0;
    return r0;
}

// 0x19b144: machine-generated draft
// not decompiled yet: sub_1E9968, sub_1EAD4C, sub_1FCA48, sub_20BDE8
GFUNC(0x19b144, u32, sub_19B144, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t18{}, t19{}, t22{}, t24{}, t30{}, t31{}, t34{}, t35{}, t36{}, t37{}, t38{}, t42{}, t43{}, t6{}, t7{}, t8{};
    float t20{}, t32{}, t44{};
    bool cnd_19b318{}, fc_19b23c_ne{};
    const Frame fr(120);   // 120 bytes of locals
    r4 = 0;
    r5 = r0;
    r8 = 0;
    r11 = 0x2d1748;
    f16 = 0.0f;
    r10 = 0x2d17e8;
    r9 = 0x2d16f8;
L_19b16c:
    t1 = (u32)sub_20BDE8(fr + 0x10, (r5 + ((r4 + (r4 << 1)) << 2)) + 0x1f30);
    *G<u32>(fr + 0x1c) = *G<u32>(r11 + ((r4 + (r4 << 1)) << 2));
    *G<u32>(fr + 0x20) = *G<u32>((r11 + ((r4 + (r4 << 1)) << 2)) + 4);
    *G<u32>(fr + 0x24) = *G<u32>((r11 + ((r4 + (r4 << 1)) << 2)) + 8);
    t6 = (u32)sub_1FCA48(fr + 0x34, (r5 + ((r4 + (r4 << 1)) << 2)) + 0x1f30, fr + 0x1c);
    t7 = (u32)sub_20BDE8(fr + 4, fr + 0x34);
    t8 = xr.r1;
    fc_19b23c_ne = r4 != 8;
    r6 = r4 + (r4 << 1);
    r0 = t7;
    r7 = (r5 + ((r4 + (r4 << 1)) << 2)) + 0x1f30;
    r1 = t8;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    if ((s32)r4 < (s32)8) {
        t10 = (u32)sub_1EAD4C(r5 + 0xc, *G<u32>(r9 + (r4 << 2)));
        t11 = *G<u32>(fr + 0x10);
        t12 = *G<u32>(fr + 0xc);
        *G<u32>(fr + 0x28) = t11;
        t13 = *G<u32>(fr + 0x14);
        *G<u32>(fr + 0x48) = t12;
        *G<u32>(fr + 0x2c) = t13;
        t14 = *G<u32>(fr + 0x18);
        *G<u32>(fr + 0) = r8;
        *G<u32>(fr + 0x30) = t14;
        *G<u32>(fr + 0x40) = *G<u32>(fr + 4);
        *G<u32>(fr + 0x44) = *G<u32>(fr + 8);
        t18 = (u32)sub_1E9968(t10 + 0x1a8, fr + 0x28, fr + 0x40, 1, *G<float>(r10 + (r4 << 2)), f16, *G<u32>(fr + 0), 0, f16, 0.0f, 0, 0, 0.0f, f5);
        t19 = xr.r1;
        t20 = xr.s1;
        r1 = t19;
        r0 = t18;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f1 = t20;
    } else {
        if (!fc_19b23c_ne) {
            t22 = (u32)sub_1EAD4C(r5 + 0x3c, *G<u32>(r9 + 0x20));
            *G<u32>(fr + 0x28) = *G<u32>(fr + 0x10);
            t24 = *G<u32>(fr + 0x14);
            *G<u32>(fr + 0) = r8;
            *G<u32>(fr + 0x2c) = t24;
            *G<u32>(fr + 0x30) = *G<u32>(fr + 0x18);
            *G<u32>(fr + 0x40) = *G<u32>(fr + 4);
            *G<u32>(fr + 0x44) = *G<u32>(fr + 8);
            *G<u32>(fr + 0x48) = *G<u32>(fr + 0xc);
            t30 = (u32)sub_1E9968(t22 + 0x1a8, fr + 0x28, fr + 0x40, 1, *G<float>(0x2d1808), f16, *G<u32>(fr + 0), 0, f16, 0.0f, 0, 0, 0.0f, f5);
            t31 = xr.r1;
            t32 = xr.s1;
            r1 = t31;
            r0 = t30;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f1 = t32;
            r4 = 9;
            goto L_19b16c;
        }
        t34 = (u32)sub_1EAD4C(r5 + 0x4c, *G<u32>(r9 + (r4 << 2)));
        t35 = *G<u32>(fr + 0x10);
        t36 = *G<u32>(fr + 0xc);
        *G<u32>(fr + 0x28) = t35;
        t37 = *G<u32>(fr + 0x14);
        *G<u32>(fr + 0x48) = t36;
        *G<u32>(fr + 0x2c) = t37;
        t38 = *G<u32>(fr + 0x18);
        *G<u32>(fr + 0) = r8;
        *G<u32>(fr + 0x30) = t38;
        *G<u32>(fr + 0x40) = *G<u32>(fr + 4);
        *G<u32>(fr + 0x44) = *G<u32>(fr + 8);
        t42 = (u32)sub_1E9968(t34 + 0x1a8, fr + 0x28, fr + 0x40, 1, *G<float>(r10 + (r4 << 2)), f16, *G<u32>(fr + 0), 0, f16, 0.0f, 0, 0, 0.0f, f5);
        t43 = xr.r1;
        t44 = xr.s1;
        r1 = t43;
        r0 = t42;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f1 = t44;
    }
    cnd_19b318 = (s32)(r4 + 1) < (s32)0xa;
    r4 = r4 + 1;
    if (cnd_19b318) goto L_19b16c;
    return r0;
}

// 0x1a51d8: machine-generated draft
// not decompiled yet: sub_1E9968, sub_1EAD4C, sub_1FCA48, sub_20BDE8
GFUNC(0x1a51d8, u32, sub_1A51D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t18{}, t19{}, t22{}, t24{}, t30{}, t31{}, t34{}, t35{}, t36{}, t37{}, t38{}, t42{}, t43{}, t6{}, t7{}, t8{};
    float t20{}, t32{}, t44{};
    bool cnd_1a53ac{}, fc_1a52d0_ne{};
    const Frame fr(120);   // 120 bytes of locals
    r4 = 0;
    r5 = r0;
    r8 = 0;
    r11 = 0x2d1858;
    f16 = 0.0f;
    r10 = 0x2d18e8;
    r9 = 0x2d1810;
L_1a5200:
    t1 = (u32)sub_20BDE8(fr + 0x10, (r5 + ((r4 + (r4 << 1)) << 2)) + 0x1f30);
    *G<u32>(fr + 0x1c) = *G<u32>(r11 + ((r4 + (r4 << 1)) << 2));
    *G<u32>(fr + 0x20) = *G<u32>((r11 + ((r4 + (r4 << 1)) << 2)) + 4);
    *G<u32>(fr + 0x24) = *G<u32>((r11 + ((r4 + (r4 << 1)) << 2)) + 8);
    t6 = (u32)sub_1FCA48(fr + 0x34, (r5 + ((r4 + (r4 << 1)) << 2)) + 0x1f30, fr + 0x1c);
    t7 = (u32)sub_20BDE8(fr + 4, fr + 0x34);
    t8 = xr.r1;
    fc_1a52d0_ne = r4 != 7;
    r6 = r4 + (r4 << 1);
    r0 = t7;
    r7 = (r5 + ((r4 + (r4 << 1)) << 2)) + 0x1f30;
    r1 = t8;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    if ((s32)r4 < (s32)7) {
        t10 = (u32)sub_1EAD4C(r5 + 0xc, *G<u32>(r9 + (r4 << 2)));
        t11 = *G<u32>(fr + 0x10);
        t12 = *G<u32>(fr + 0xc);
        *G<u32>(fr + 0x28) = t11;
        t13 = *G<u32>(fr + 0x14);
        *G<u32>(fr + 0x48) = t12;
        *G<u32>(fr + 0x2c) = t13;
        t14 = *G<u32>(fr + 0x18);
        *G<u32>(fr + 0) = r8;
        *G<u32>(fr + 0x30) = t14;
        *G<u32>(fr + 0x40) = *G<u32>(fr + 4);
        *G<u32>(fr + 0x44) = *G<u32>(fr + 8);
        t18 = (u32)sub_1E9968(t10 + 0x1a8, fr + 0x28, fr + 0x40, 1, *G<float>(r10 + (r4 << 2)), f16, *G<u32>(fr + 0), 0, f16, 0.0f, 0, 0, 0.0f, f5);
        t19 = xr.r1;
        t20 = xr.s1;
        r1 = t19;
        r0 = t18;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f1 = t20;
    } else {
        if (!fc_1a52d0_ne) {
            t22 = (u32)sub_1EAD4C(r5 + 0x3c, *G<u32>(r9 + 0x1c));
            *G<u32>(fr + 0x28) = *G<u32>(fr + 0x10);
            t24 = *G<u32>(fr + 0x14);
            *G<u32>(fr + 0) = r8;
            *G<u32>(fr + 0x2c) = t24;
            *G<u32>(fr + 0x30) = *G<u32>(fr + 0x18);
            *G<u32>(fr + 0x40) = *G<u32>(fr + 4);
            *G<u32>(fr + 0x44) = *G<u32>(fr + 8);
            *G<u32>(fr + 0x48) = *G<u32>(fr + 0xc);
            t30 = (u32)sub_1E9968(t22 + 0x1a8, fr + 0x28, fr + 0x40, 1, *G<float>(0x2d1904), f16, *G<u32>(fr + 0), 0, f16, 0.0f, 0, 0, 0.0f, f5);
            t31 = xr.r1;
            t32 = xr.s1;
            r1 = t31;
            r0 = t30;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f1 = t32;
            r4 = 8;
            goto L_1a5200;
        }
        t34 = (u32)sub_1EAD4C(r5 + 0x4c, *G<u32>(r9 + (r4 << 2)));
        t35 = *G<u32>(fr + 0x10);
        t36 = *G<u32>(fr + 0xc);
        *G<u32>(fr + 0x28) = t35;
        t37 = *G<u32>(fr + 0x14);
        *G<u32>(fr + 0x48) = t36;
        *G<u32>(fr + 0x2c) = t37;
        t38 = *G<u32>(fr + 0x18);
        *G<u32>(fr + 0) = r8;
        *G<u32>(fr + 0x30) = t38;
        *G<u32>(fr + 0x40) = *G<u32>(fr + 4);
        *G<u32>(fr + 0x44) = *G<u32>(fr + 8);
        t42 = (u32)sub_1E9968(t34 + 0x1a8, fr + 0x28, fr + 0x40, 1, *G<float>(r10 + (r4 << 2)), f16, *G<u32>(fr + 0), 0, f16, 0.0f, 0, 0, 0.0f, f5);
        t43 = xr.r1;
        t44 = xr.s1;
        r1 = t43;
        r0 = t42;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f1 = t44;
    }
    cnd_1a53ac = (s32)(r4 + 1) < (s32)9;
    r4 = r4 + 1;
    if (cnd_1a53ac) goto L_1a5200;
    return r0;
}

// 0x1a8714: machine-generated draft
// not decompiled yet: sub_1CC98C, sub_1CDB6C
GFUNC(0x1a8714, u32, sub_1A8714, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_1a8824{}, cnd_1a8838{}, cnd_1a8864{};
L_1a8714:
    t1 = (u32)sub_1CDB6C(r9, r5);
    t2 = (u32)sub_1CDB6C(r9, r5);
    t3 = (u32)sub_1CC98C(t2);
    t4 = (u32)(s32)*G<s16>(t1 + 4);
    t5 = (u32)(s32)*G<s16>(r6);
    r1 = t4;
    r0 = t3;
    r14 = 0;
    r4 = t1 + 4;
    r2 = t5;
    r3 = 0;
    if (t4 == t5) {
        t6 = (u32)(s32)*G<s16>(r6 + 2);
        t7 = (u32)(s32)*G<s16>(r4 + 2);
        r12 = t6 - 1;
        r3 = t7;
        if (t7 == (t6 - 1)) {
            t8 = (((r0 & 8) == 0) ? ((((r0 & 8) == 0) ? (r7 & 0xffffff00) : r1) | r10) : r7);
            t9 = (((r0 & 2) == 0) ? ((((r0 & 2) == 0) ? (t8 & 0xffffff00) : r0) | r11) : t8);
            r1 = (((r0 & 8) == 0) ? (r7 & 0xffffff00) : r1);
            r7 = t9;
            r0 = (((r0 & 2) == 0) ? (t8 & 0xffffff00) : r0);
            goto L_1a8824;
        }
    }
    r3 = r2 + 1;
    if (r1 == (r2 + 1)) {
        t10 = (u32)(s32)*G<s16>(r4 + 2);
        t11 = (u32)(s32)*G<s16>(r6 + 2);
        r3 = t10;
        r12 = t11;
        if (t10 == t11) {
            if ((r0 & 1) == 0) {
                r2 = (r10 << 8) & 0xff00;
                r1 = r7 & 0xffff00ff;
                r7 = (r7 & 0xffff00ff) | ((r10 << 8) & 0xff00);
            }
            if ((r0 & 4) != 0) goto L_1a8824;
            r1 = (r11 << 8) & 0xff00;
            r0 = r7 & 0xffff00ff;
            r7 = (r7 & 0xffff00ff) | ((r11 << 8) & 0xff00);
            goto L_1a8824;
        }
    }
    if (r1 != r2) goto L_1a8838;
    t12 = (u32)(s32)*G<s16>(r6 + 2);
    t13 = (u32)(s32)*G<s16>(r4 + 2);
    r3 = t12 + 1;
    r12 = t13;
    if (t13 != (t12 + 1)) goto L_1a8838;
    if ((r0 & 8) == 0) {
        r2 = (r10 << 0x10) & 0xff0000;
        r1 = r7 & 0xff00ffff;
        r7 = (r7 & 0xff00ffff) | ((r10 << 0x10) & 0xff0000);
    }
    if ((r0 & 2) != 0) goto L_1a8824;
    r1 = (r11 << 0x10) & 0xff0000;
    r0 = r7 & 0xff00ffff;
L_1a8820:
    r7 = r0 | r1;
L_1a8824:
    cnd_1a8824 = (r5 + 1) < r8;
    r5 = r5 + 1;
    if (cnd_1a8824) goto L_1a8714;
    return r7;
L_1a8838:
    cnd_1a8838 = r1 != (r2 - 1);
    r2 = r2 - 1;
    if (cnd_1a8838) goto L_1a8824;
    t14 = (u32)(s32)*G<s16>(r4 + 2);
    t15 = (u32)(s32)*G<s16>(r6 + 2);
    r1 = t14;
    r2 = t15;
    if (t14 != t15) goto L_1a8824;
    if ((r0 & 1) == 0) {
        r1 = r7 & 0xffffff;
        r7 = (r7 & 0xffffff) | (r10 << 0x18);
    }
    cnd_1a8864 = (r0 & 4) != 0;
    r1 = (((r0 & 4) == 0) ? (r11 << 0x18) : r1);
    r0 = (((r0 & 4) == 0) ? (r7 & 0xffffff) : r0);
    if (cnd_1a8864) goto L_1a8824;
    goto L_1a8820;
}

// 0x1ab380: machine-generated draft
// not decompiled yet: sub_1CB7F8, sub_1EABF0, sub_1EAD4C
GFUNC(0x1ab380, u32, sub_1AB380, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t16{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    if ((s32)r1 < (s32)0) return r0;
    t1 = *G<u32>(r0 + 0x2c0);
    r4 = r0;
    r0 = t1;
    if ((s32)t1 > (s32)r1) {
        t2 = *G<u32>(r4 + 0x30);
        t3 = *G<u32>((r4 + ((r1 + (r1 << 2)) << 4)) + 0x8c);
        t4 = ((r2 == 0) ? (((r2 != 0) ? (t3 + 1) : t3) - 1) : ((r2 != 0) ? (t3 + 1) : t3));
        r0 = r4 + ((r1 + (r1 << 2)) << 4);
        r3 = t2;
        r2 = 0;
        r1 = t4;
        if ((s32)t4 < (s32)0) {
            *G<u32>(r0 + 0x8c) = r2;
            t5 = *G<u32>(r4 + 0x30);
            *G<u32>(r4 + 0x30) = t5 - 1;
            r0 = t5 - 1;
            if (((s32)(t5 - 1) < 0)) {
                t6 = *G<u32>(r4 + 0x2c0);
                *G<u32>(r4 + 0x30) = t6 - 1;
                r0 = t6 - 1;
            }
            t7 = *G<u32>((r4 + ((r0 + (r0 << 2)) << 4)) + 0x88);
            *G<u32>((r4 + ((r0 + (r0 << 2)) << 4)) + 0x8c) = t7 - 1;
            r0 = r4 + ((r0 + (r0 << 2)) << 4);
            r1 = t7 - 1;
        } else {
            t8 = *G<u32>(r0 + 0x88);
            if ((s32)t8 > (s32)r1) { *G<u32>(r0 + 0x8c) = r1; }
            r12 = t8;
            if ((s32)t8 <= (s32)r1) {
                *G<u32>(r0 + 0x8c) = r2;
                t9 = *G<u32>(r4 + 0x30);
                *G<u32>(r4 + 0x30) = t9 + 1;
                t10 = *G<u32>(r4 + 0x2c0);
                if ((s32)(t9 + 1) >= (s32)t10) { *G<u32>(r4 + 0x30) = r2; }
                t11 = *G<u32>(r4 + 0x30);
                *G<u32>((r4 + ((t11 + (t11 << 2)) << 4)) + 0x8c) = r2;
                r0 = r4 + ((t11 + (t11 << 2)) << 4);
                r1 = t10;
            }
        }
        t12 = *G<u32>(r4 + 0x30);
        r0 = t12;
        if (t12 != r3) {
            t14 = (u32)sub_1EAD4C(r4 + 8, *G<u32>(0x2d0f18 + (r0 << 2)));
            t16 = (u32)sub_1EABF0(*G<u32>(0x2ef830), t14, 1);
            r1 = 0;
            r0 = t16;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        return sub_1CB7F8(r4, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    }
    return r0;
}

// 0x1c41a0: machine-generated draft
GFUNC(0x1c41a0, u32, sub_1C41A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x1cc65c: machine-generated draft
// not decompiled yet: sub_20C6C4
GFUNC(0x1cc65c, u32, sub_1CC65C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r8{};
    u32 t1{}, t2{}, t3{}, t4{};
    bool cnd_1cc65c{};
L_1cc65c:
    if (r0 != 0) { t1 = *G<u32>(r5); }
    if (r0 != 0) { *G<u32>(r0) = ((r0 != 0) ? t1 : r3); }
    cnd_1cc65c = (r5 + 4) != r1;
    r3 = ((r0 != 0) ? t1 : r3);
    r5 = r5 + 4;
    r0 = r0 + 4;
    if (cnd_1cc65c) goto L_1cc65c;
    t2 = *G<u32>(r4);
    t3 = *G<u32>(r4 + 4);
    t4 = (u32)sub_20C6C4(t2);
    *G<u32>(r4 + 8) = r6 + (r8 << 2);
    *G<u32>(r4 + 4) = (r6 + ((u32)((s32)(t3 - t2) >> 2) << 2)) + 4;
    *G<u32>(r4) = r6;
    return r6 + (r8 << 2);
}

// 0x1eaabc: machine-generated draft
GFUNC(0x1eaabc, u32, sub_1EAABC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x2054c4: machine-generated draft
GFUNC(0x2054c4, u32, sub_2054C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = *G<u32>(r0 + 0x498);
    r3 = t1;
    if (t1 != 0) {
        t2 = *G<u8>(r3 + 0xb7);
        r3 = t2 & 1;
        if ((t2 & 1) != 0) {
            r3 = 1;
        }
    }
    if (r3 != r1) {
        t3 = *G<u32>(r0 + 0x5a8);
        *G<u32>(r0 + 0x5a8) = t3 | 0x20000;
        r12 = t3 | 0x20000;
        if (r2 == 0) goto L_205510;
        t4 = *G<u8>(r2 + 0xb7);
        *G<u8>(r2 + 0xb7) = (t4 & 0xfe) | r1;
        r0 = (t4 & 0xfe) | r1;
    }
L_20550c:
    return r0;
L_205510:
    t5 = *G<u32>(r0 + 0x498);
    r0 = t5;
    if (t5 == 0) goto L_20550c;
    *G<u8>(r0 + 0xb7) = r1 | (*G<u8>(r0 + 0xb7) & 0xfe);
    return r0;
}

// 0x2054dc: machine-generated draft
GFUNC(0x2054dc, u32, sub_2054DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{}, t3{};
    r3 = 1;
    if (1 != r1) {
        t1 = *G<u32>(r0 + 0x5a8);
        *G<u32>(r0 + 0x5a8) = t1 | 0x20000;
        r12 = t1 | 0x20000;
        if (r2 == 0) goto L_205510;
        t2 = *G<u8>(r2 + 0xb7);
        *G<u8>(r2 + 0xb7) = (t2 & 0xfe) | r1;
        r0 = (t2 & 0xfe) | r1;
    }
L_20550c:
    return r0;
L_205510:
    t3 = *G<u32>(r0 + 0x498);
    r0 = t3;
    if (t3 == 0) goto L_20550c;
    *G<u8>(r0 + 0xb7) = r1 | (*G<u8>(r0 + 0xb7) & 0xfe);
    return r0;
}

// 0x2054e0: machine-generated draft
GFUNC(0x2054e0, u32, sub_2054E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{}, t3{};
    if (r3 != r1) {
        t1 = *G<u32>(r0 + 0x5a8);
        *G<u32>(r0 + 0x5a8) = t1 | 0x20000;
        r12 = t1 | 0x20000;
        if (r2 == 0) goto L_205510;
        t2 = *G<u8>(r2 + 0xb7);
        *G<u8>(r2 + 0xb7) = (t2 & 0xfe) | r1;
        r0 = (t2 & 0xfe) | r1;
    }
L_20550c:
    return r0;
L_205510:
    t3 = *G<u32>(r0 + 0x498);
    r0 = t3;
    if (t3 == 0) goto L_20550c;
    *G<u8>(r0 + 0xb7) = r1 | (*G<u8>(r0 + 0xb7) & 0xfe);
    return r0;
}

// 0x20db54: machine-generated draft
GFUNC(0x20db54, u32, sub_20DB54, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x25ff28: machine-generated draft
// not decompiled yet: sub_1BEB4C, sub_1BED08, sub_1BED60, sub_2703B8, sub_2706F8, sub_2A847C
GFUNC(0x25ff28, u32, sub_25FF28, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t18{}, t19{}, t2{}, t4{}, t5{}, t6{}, t9{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r1 + 0x104);
    t2 = *G<u32>(t1 + 0x14);
    r5 = r0;
    r6 = r1;
    r7 = t1;
    r8 = r2;
    r4 = r3;
    r0 = t2;
    if (t2 != 0) {
        *G<u8>(r5 + 0x696) = 4;
        *G<u8>(r5 + 0x694) = 1;
        *G<u8>(r5 + 0x695) = 0;
        t4 = (u32)sub_2A847C(r6, *G<u32>(r5 + 0x66c));
        *G<u8>(r5 + 0x25) = 3;
        t5 = (u32)sub_2706F8(r5);
        t6 = *G<u32>(r4 + 0x80);
        *G<u32>(t6 + 0x134) = r7;
        *G<u32>(fr + 0) = *G<u32>(r6 + 0xd8);
        *G<u32>(fr + 4) = *G<u32>(r6 + 0xdc);
        t9 = (u32)sub_1BED60(fr + 0);
        t10 = (u32)sub_1BED60(fr + 4);
        *G<u8>(t6 + 0x110) = ((t9 != t10) ? 2 : (t9 - t10));
        t11 = (u32)sub_1BED08(t6 + 0xf0);
        t12 = *G<u32>(fr + 0);
        t13 = *G<u32>(fr + 4);
        *G<u32>(t6 + 0x108) = t12;
        *G<u32>(t6 + 0x10c) = t13;
        t14 = (u32)sub_1BED08(t6 + 0xf0);
        t15 = *G<u32>(r8 + 0x10);
        t16 = *G<u32>(r8 + 0x14);
        *G<u32>(t6 + 0xf0) = t15;
        *G<u32>(t6 + 0xf4) = t16;
        *G<u8>(t6 + 0x139) = *G<u8>(r6 + 0xb5);
        t18 = (u32)sub_2703B8(t6 + 0xf0);
        *G<u32>(t6 + 0x134) = 0;
        t19 = (u32)sub_1BEB4C(r5, 0, 1, 0);
        r1 = 0;
        r0 = t19;
        r9 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t6 + 0xf0;
        r7 = t9;
    }
    return r0;
}

// 0x262808: machine-generated draft
GFUNC(0x262808, u32, sub_262808, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    bool cnd_262808{};
    t1 = *G<u32>(r0 + 4);
    cnd_262808 = t1 == (r0 + 4);
    r3 = r0;
    r2 = r0 + 4;
    r0 = t1;
    if (!(cnd_262808)) {
    L_26281c:
        t2 = *G<u32>(r0 + 8);
        r2 = t2;
        if (t2 == r1) goto L_26283c;
        t3 = *G<u32>(r0);
        r0 = t3;
        r2 = r3 + 4;
        if (t3 != (r3 + 4)) goto L_26281c;
    }
    r0 = 0;
L_26283c:
    return r0;
}

// 0x278774: machine-generated draft
// not decompiled yet: sub_16763C, sub_18B814, sub_19579C, sub_1BA954, sub_1BA9BC, sub_1D8834, sub_1DC580
GFUNC(0x278774, u32, sub_278774, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t11{}, t13{}, t14{}, t16{}, t18{}, t20{}, t3{}, t5{}, t7{}, t9{};
    t1 = *G<u8>(r0 + 0x29);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t3 = (u32)HAND(FrameRateIs60(G<App>(*G<u32>(0x2ef870))));
        r5 = 0x2ef870;
        r0 = t3;
        r1 = 0;
        r14 = 0;
        if (t3 != 0) {
            t5 = *G<u8>(*G<u32>(r5) + 0x11e);
            r0 = t5;
            if (t5 != 0) goto L_278858;
        }
        t7 = (u32)sub_1BA9BC(*G<u32>(r4 + 0x18));
        r0 = t7;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t7 != 0) {
            t9 = (u32)sub_1DC580(*G<u32>(r4 + 0x18), 0, 0, r3, f0, f1, 0, 0, f2, f3);
            r0 = t9;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t11 = (u32)sub_1BA954(*G<u32>(r4 + 0x1c), 0, r2, r3, f0);
            r0 = t11;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t11 != 0) goto L_278858;
            t13 = (u32)sub_18B814(*G<u32>(r4 + 0x18), 0, 0, r3, f0, f1, 0, 0, f2, f3);
            r0 = t13;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t13 == 0) goto L_278824;
        }
        t14 = (u32)HAND(ClearPendingSlot());
        if ((t14 + 1) != 0) { *G<u32>(r4 + 0x3c) = t14; }
        t16 = *G<u32>(*G<u32>(r4 + 4));
        r0 = t16;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        if (t16 == 0) goto L_278858;
        return sub_16763C(r0);
    L_278824:
        t18 = (u32)sub_1D8834(*G<u32>(r4 + 0x1c) + 0x4ee8);
        r0 = t18;
        r1 = 0;
        r14 = 0;
        if (t18 == 0) {
            t20 = *G<u8>(*G<u32>(0x2ef478) + 0x3fd);
            return sub_19579C(*G<u32>(r4 + 0x20), t20);
        }
    }
L_278858:
    return r0;
}

// 0x2853e4: machine-generated draft
// not decompiled yet: sub_109F40, sub_23BDF0
GFUNC(0x2853e4, u32, sub_2853E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    r4 = r0;
    r5 = r1;
    if (r1 != 4) {
        t1 = (u32)sub_23BDF0(r1);
        t2 = *G<u8>(r4 + r5);
        if (t2 != 0) { *G<u8>(r4 + r5) = ((t2 != 0) ? (t2 - 1) : t2); }
        return ((t2 != 0) ? (t2 - 1) : t2);
    }
    t3 = (u32)sub_109F40(7);
    t4 = *G<u8>(r4);
    if (t4 != 0) { *G<u8>(r4) = ((t4 != 0) ? (t4 - 1) : t4); }
    t5 = *G<u8>(r4 + 1);
    if (t5 != 0) { *G<u8>(r4 + 1) = ((t5 != 0) ? (t5 - 1) : t5); }
    t6 = *G<u8>(r4 + 2);
    if (t6 != 0) { *G<u8>(r4 + 2) = ((t6 != 0) ? (t6 - 1) : t6); }
    t7 = *G<u8>(r4 + 3);
    if (t7 != 0) { *G<u8>(r4 + 3) = ((t7 != 0) ? (t7 - 1) : t7); }
    return ((t7 != 0) ? (t7 - 1) : t7);
}

// 0x287b14: machine-generated draft
// not decompiled yet: sub_14E2A4, sub_16B96C, sub_1B6DF4, sub_1B6E18, sub_1B6F54, sub_1B700C, sub_1B702C, sub_1B7050, sub_1B7074, sub_1D4438, sub_1E9A50, sub_2054A8, sub_209394, sub_27946C, sub_2877A0, sub_288004, sub_2881F8, sub_296838
GFUNC(0x287b14, u32, sub_287B14, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t10{}, t102{}, t104{}, t13{}, t15{}, t17{}, t18{}, t19{}, t2{}, t20{}, t22{}, t23{}, t24{}, t27{}, t28{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t38{}, t39{}, t4{}, t41{}, t42{}, t44{}, t46{}, t49{}, t5{}, t50{}, t53{}, t54{}, t56{}, t57{}, t6{}, t60{}, t61{}, t62{}, t64{}, t65{}, t66{}, t69{}, t71{}, t72{}, t75{}, t76{}, t77{}, t79{}, t80{}, t81{}, t82{}, t84{}, t85{}, t86{}, t87{}, t89{}, t9{}, t90{}, t91{}, t92{}, t93{}, t94{}, t95{}, t96{}, t98{}, t99{};
    float t103{}, t105{}, t106{}, t107{}, t108{}, t109{}, t110{}, t111{}, t112{}, t113{}, t114{}, t115{}, t116{}, t117{}, t118{}, t119{}, t120{}, t14{}, t88{};
    bool cnd_287cc8{}, cnd_287ce8{};
    const Frame fr(72);   // 72 bytes of locals
    t1 = (u32)sub_14E2A4(r0 + 0x1378, 0, 0, 0, f0, 0.0f, 0, 0, f2, f3);
    t2 = *G<u32>(r0 + 0x13c4);
    *G<u32>(fr + 0) = r0 + 0x1424;
    r7 = r0;
    r5 = r0 + 0x1378;
    f16 = f0;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r0 + 0x1000;
    f17 = 0.0f;
    r11 = r0 + 0x1404;
    r9 = 0;
    r10 = 1;
    r0 = r0 + 0x1424;
    if (t2 != 0) goto L_287b98;
    t3 = *G<u8>(r4 + 0x3be);
    r0 = t3;
    r6 = r7 + 0x1400;
    if (t3 != 0) goto L_287be4;
    t4 = (u32)sub_1B6E18(r7 + 0x198, 0, r2);
    if (t4 != 0) { *G<float>(r6 + 0x2c) = f17; }
    r0 = t4;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t4 == 0) goto L_287bd4;
L_287b8c:
    t5 = *G<u32>(r4 + 0x3c4);
    r0 = t5;
    if (t5 == 0) goto L_287be4;
L_287b98:
    t6 = *G<u32>(r4 + 0x3c4);
    t9 = vcallx(t6, 2, *G<u32>(*G<u32>(t6) + 8), r2, r3, f16, 0.0f, *G<u32>(fr + 0));
    t107 = xr.s3;
    t106 = xr.s2;
    t105 = xr.s1;
    r0 = t9;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f1 = t105;
    f2 = t106;
    f3 = t107;
    if (t9 == 0) goto L_287f04;
    t10 = *G<u32>(r4 + 0x3c4);
    r0 = t10;
    if (t10 != 0) {
        t13 = vcallx(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
        t110 = xr.s3;
        t109 = xr.s2;
        t108 = xr.s1;
        r1 = 0;
        r0 = t13;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f1 = t108;
        f2 = t109;
        f3 = t110;
    }
    *G<u32>(r4 + 0x3c4) = r9;
    goto L_287f04;
L_287bd4:
    t14 = *G<float>(r6 + 0x2c);
    *G<float>(r6 + 0x2c) = t14 + f16;
    f0 = t14 + f16;
    goto L_287b8c;
L_287be4:
    t15 = *G<u8>(r6 + 0x30);
    r0 = t15;
    r8 = 0x2ef478;
    if (t15 != 0) {
        t17 = (u32)sub_1B7074();
        r0 = t17;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t17 != 0) {
            t18 = (u32)sub_288004(r7, 0, 0, 0, f0, f1, 0, 0, f2, f3);
            r0 = t18;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t19 = (u32)HAND(Game_Alloc_B(0x60));
            if (t19 != 0) { t20 = (u32)sub_1B7050(t19, r7, 0, 0, f0, f1, 0, 0, f2, f3); }
            *G<u32>(r4 + 0x3c4) = ((t19 != 0) ? t20 : t19);
            *G<u32>(fr + 0xc) = r9;
            *G<u32>(fr + 0x10) = r9;
            *G<u32>(fr + 8) = 0xc33;
            *G<u8>(fr + 0x14) = r10;
            t22 = (u32)sub_1B702C(*G<u32>(r4 + 0x3c4), fr + 8);
            r0 = t22;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t23 = *G<u32>(r4 + 0x3c4);
        r0 = t23;
        if (t23 == 0) {
            t24 = *G<u32>(r7 + 0xfd8);
            t27 = vcallx(t24, 11, 1, *G<u32>(*G<u32>(t24) + 0x2c), r3, 0.0f, 0.0f, *G<u32>(fr + 0));
            t114 = xr.s3;
            t113 = xr.s2;
            t112 = xr.s1;
            t111 = xr.s0;
            t28 = *G<u8>(r5 + 0x49);
            r0 = t28;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t111;
            f1 = t112;
            f2 = t113;
            f3 = t114;
            if (t28 != 0) {
                t30 = (u32)sub_1B6F54(*G<u32>(fr + 0), 8, 0, 0, f0, f1, 0, 0, f2, f3);
                r0 = t30;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
        *G<u8>(r7 + 0x194) = r9;
        t31 = (u32)sub_16B96C(r7 + 0x12bc, 0, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
        t32 = *G<u8>(r11 + 0x10);
        r0 = t32;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = r11;
        if (t32 == 0) {
            *G<u8>(r5 + 0x10) = r10;
            t33 = *G<u32>(r5);
            t34 = *G<u32>(t33 + 0x40);
            r0 = t33;
            r6 = 0;
            r8 = t34;
            if ((s32)t34 > (s32)0) {
            L_287cc4:
                r4 = 0;
            L_287cc8:
                t35 = (u32)(s32)*G<s8>(r5 + 0x10);
                t38 = (u32)sub_209394(*G<u32>(*G<u32>((r5 + (r4 << 2)) + 8) + (r6 << 4)), t35);
                cnd_287cc8 = (s32)(r4 + 1) < (s32)2;
                r1 = 0;
                r0 = t38;
                r14 = 0;
                r4 = r4 + 1;
                if (cnd_287cc8) goto L_287cc8;
                cnd_287ce8 = (s32)(r6 + 1) < (s32)r8;
                r6 = r6 + 1;
                if (cnd_287ce8) goto L_287cc4;
            }
            t39 = (u32)(s32)*G<s8>(r5 + 0x10);
            t41 = (u32)sub_2054A8(*G<u32>(r5 + 4), t39);
            t42 = xr.r1;
            r1 = t42;
            r0 = t41;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<u8>(0x1430 + r7) = r9;
        r0 = 0x1430;
    } else {
        *G<u32>(fr + 4) = r7 + 0x1134;
        t44 = *G<u8>(*G<u32>(0x2efab8) + 0x30);
        r0 = t44;
        r5 = 0x2ec760;
        if (t44 == 1) {
            r0 = 0;
            if (0 == 0) goto L_287d84;
        }
        t46 = *G<u32>(r6 + 0x2c);
        r0 = t46;
        r1 = 0x41200000;
        if ((s32)t46 > (s32)0x41200000) {
            r0 = 0;
            if (0 == 0) goto L_287e3c;
        }
        t49 = (u32)HAND(Object_Lookup(*G<u32>(r8), 0x51));
        r0 = t49;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t49 != 0) goto L_287f04;
        goto L_287ebc;
    L_287d84:
        t50 = *G<u32>(r7 + 0xfdc);
        t53 = vcallx(t50, 8, *G<u32>(*G<u32>(t50) + 0x20), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16));
        t117 = xr.s3;
        t116 = xr.s2;
        t115 = xr.s1;
        r0 = t53;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f1 = t115;
        f2 = t116;
        f3 = t117;
        if (t53 != 0) goto L_287f04;
        t54 = (u32)sub_1B6E18(r7 + 0x198, 0, r2);
        r0 = t54;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t54 != 0) goto L_287f04;
        t56 = (u32)sub_1B700C(*G<u32>(fr + 4));
        t57 = *G<u32>(r7 + 0xfd8);
        t60 = vcallx(t57, 11, 0, *G<u32>(*G<u32>(t57) + 0x2c), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16));
        *G<u8>(r7 + 0xf95) = r10;
        t61 = (u32)HAND(Game_Alloc_B(0x60));
        if (t61 != 0) { t62 = (u32)sub_1B7050(t61, r7, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
        *G<u32>(r4 + 0x3c4) = ((t61 != 0) ? t62 : t61);
        *G<u32>(fr + 8) = 0xc31;
        *G<u32>(fr + 0xc) = r9;
        *G<u32>(fr + 0x10) = r9;
        *G<u8>(fr + 0x14) = r10;
        t64 = (u32)sub_1B702C(*G<u32>(r4 + 0x3c4), fr + 8);
        t65 = *G<u32>(0x2efab8);
        *G<u8>(t65 + 0x30) = r9;
        r0 = t65;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_287f04;
    L_287e3c:
        t66 = *G<u32>(r7 + 0xfdc);
        t69 = vcallx(t66, 8, *G<u32>(*G<u32>(t66) + 0x20), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16));
        t120 = xr.s3;
        t119 = xr.s2;
        t118 = xr.s1;
        r0 = t69;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f1 = t118;
        f2 = t119;
        f3 = t120;
        if (t69 != 0) goto L_287f04;
        t71 = (u32)sub_1B700C(*G<u32>(fr + 4));
        t72 = *G<u32>(r7 + 0xfd8);
        t75 = vcallx(t72, 11, 0, *G<u32>(*G<u32>(t72) + 0x2c), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16));
        *G<u8>(r7 + 0xf95) = r10;
        t76 = (u32)HAND(Game_Alloc_B(0x60));
        if (t76 != 0) { t77 = (u32)sub_1B7050(t76, r7, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
        *G<u32>(r4 + 0x3c4) = ((t76 != 0) ? t77 : t76);
        *G<u32>(fr + 8) = 0xc2a;
        *G<u32>(fr + 0xc) = r9;
        *G<u32>(fr + 0x10) = r9;
        *G<u8>(fr + 0x14) = r10;
        t79 = (u32)sub_1B702C(*G<u32>(r4 + 0x3c4), fr + 8);
        r0 = t79;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_287f04;
    L_287ebc:
        t80 = *G<u8>(r6 + 0x31);
        r0 = t80;
        if (t80 != 0) {
            t81 = (u32)HAND(Game_Alloc_B(0x60));
            if (t81 != 0) { t82 = (u32)sub_1B7050(t81, r7, 0, 0, f0, f1, 0, 0, f2, f3); }
            *G<u32>(r4 + 0x3c4) = ((t81 != 0) ? t82 : t81);
            *G<u32>(fr + 0xc) = 0x51;
            *G<u32>(fr + 0x10) = r10;
            *G<u8>(fr + 0x14) = r9;
            *G<u32>(fr + 8) = 0xc32;
            t84 = (u32)sub_1B702C(*G<u32>(r4 + 0x3c4), fr + 8);
            r0 = t84;
            r1 = 0;
            r2 = 0;
            r3 = fr + 0xc;
            r14 = 0;
        }
    }
L_287f04:
    t85 = *G<u32>(fr + 0);
    t86 = *G<u8>(t85 + 4);
    r4 = t85;
    r0 = t86;
    if (t86 != 0) {
        t87 = (u32)sub_1B6DF4();
        r0 = t87;
        r14 = 0;
        if (t87 == 0) {
            t88 = *G<float>(r4);
            *G<float>(r4) = t88 - f16;
            f0 = t88 - f16;
            f1 = t88;
            if ((t88 - f16) < f17) {
                t89 = (u32)sub_1B6F54(r4, 7, 0, 0, f0, f1, 0, 0, f2, f3);
                r1 = 0;
                r0 = t89;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
    }
    t90 = (u32)sub_1D4438(r7 + 4, 0, 0, 0, f16, f1, 0, 0, f2, f3);
    t91 = (u32)sub_2881F8(r7, 0, 0, 0, 0.0f);
    t92 = (u32)sub_2877A0(r7);
    t93 = (u32)sub_296838(r7 + 0x1150, 0, 0, 0, f16);
    t94 = *G<u32>(r7 + 0x1f8);
    t95 = *G<u32>(r7 + 0x12b8);
    r0 = r7 + 0x12b0;
    r1 = t94;
    r2 = t95;
    r3 = 0;
    r14 = 0;
    if (t95 != t94) {
        t96 = *G<u32>(r0 + 4);
        r2 = t96;
        if ((s32)r1 <= (s32)t96) {
            *G<u32>(r0 + 8) = r1;
            *G<u32>(fr + 0) = r9;
            *G<u32>(fr + 4) = r9;
            *G<u32>(fr + 8) = r9;
            *G<u32>(fr + 0xc) = r10;
            t98 = (u32)sub_1E9A50(*G<u32>(r0), 0x1c2, r2 - r1, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            r3 = 0;
            r2 = 0;
            r0 = t98;
            r1 = 0;
            r14 = 0;
        }
    }
    t99 = *G<u32>(r7 + 0xfd8);
    t102 = vcallx(t99, 12, *G<u32>(*G<u32>(t99) + 0x30), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16));
    t103 = xr.s3;
    t104 = (u32)sub_27946C(r11, t102, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, t103);
    return 0;
}

// 0x2933f4: machine-generated draft
// not decompiled yet: sub_1DC8FC, sub_1DC90C, sub_1ED7EC, sub_2054A8
GFUNC(0x2933f4, u32, sub_2933F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t19{}, t2{}, t20{}, t3{}, t4{}, t5{}, t6{}, t7{}, t9{};
    bool cnd_2934b0{}, cnd_2934ec{}, cnd_2934fc{};
    t1 = *G<u32>(0x2ecb04);
    t2 = *G<u8>(t1);
    t3 = *G<u8>(t1 + 1);
    r6 = r1;
    r8 = r2;
    r10 = r0;
    r7 = 0;
    r9 = t2;
    r5 = t3;
    r11 = ((t2 > 0) ? 0x2ef478 : r11);
    r0 = t1;
    if (t2 > 0) {
    L_293424:
        r0 = 0;
        if (r5 > 0) {
            r1 = r10 + (((r7 + (r7 << 3)) + (r7 << 4)) << 5);
        L_29343c:
            t4 = *G<u32>((r1 + (r0 << 5)) + 0xc8);
            r2 = t4;
            r4 = (r1 + (r0 << 5)) + 0xc0;
            if (t4 != 0) {
                t5 = *G<u8>(r4 + 0x1d);
                r2 = t5 & 1;
                if ((t5 & 1) == r6) {
                    t6 = *G<u8>(r4 + 0x1c);
                    r2 = t6 & 0x1f;
                    if ((t6 & 0x1f) == r8) {
                        t7 = *G<u8>(r4 + 0x18);
                        r2 = t7;
                        if (t7 != 0) {
                            t9 = (u32)sub_1ED7EC(*G<u32>(r11));
                            t10 = *G<u8>(r4 + 0x1d);
                            t11 = *G<u8>(r4 + 0x1c);
                            r0 = t9;
                            r1 = t11 & 0x1f;
                            r2 = 0;
                            r3 = 0;
                            r14 = 0;
                            if ((t10 & 1) != 0) {
                                t12 = (u32)sub_1DC90C(r0, r1);
                                r0 = t12;
                                r14 = 0;
                            } else {
                                t13 = (u32)sub_1DC8FC(r0, r1);
                                r0 = t13;
                                r14 = 0;
                            }
                            t14 = *G<u8>(r4 + 0x1d);
                            *G<u8>(r4 + 0x1d) = (t14 & 0xfffffffd) | (r0 << 1);
                            cnd_2934b0 = (((t14 & 0xfffffffd) | (r0 << 1)) & 2) == 0;
                            r1 = t14 & 0xfffffffd;
                            r0 = (t14 & 0xfffffffd) | (r0 << 1);
                            if (cnd_2934b0) goto L_2934fc;
                            t16 = (u32)sub_2054A8(*G<u32>(r4 + 8), 0);
                            t19 = (u32)sub_2054A8(*G<u32>(r4 + 0xc), 1);
                            t20 = xr.r1;
                            r0 = t19;
                            r1 = t20;
                            r2 = 0;
                            r3 = 0;
                            r14 = 0;
                            goto L_2934fc;
                        }
                    }
                }
            }
            cnd_2934ec = ((r0 + 1) & 0xff) < r5;
            r0 = (r0 + 1) & 0xff;
            if (cnd_2934ec) goto L_29343c;
        }
    L_2934fc:
        cnd_2934fc = ((r7 + 1) & 0xff) < r9;
        r0 = r7 + 1;
        r7 = (r7 + 1) & 0xff;
        if (cnd_2934fc) goto L_293424;
    }
    return r0;
}

// 0x2979f0: machine-generated draft
// not decompiled yet: sub_1E8C64
GFUNC(0x2979f0, u32, sub_2979F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{};
    u32 t1{}, t2{}, t4{};
    t1 = *G<u32>(r0 + 0x33c);
    r4 = r0;
    r0 = t1;
    if (t1 == 0) {
        t2 = *G<u8>(r4 + 0x310);
        r0 = t2;
        if (t2 == 1) {
            *G<u8>(r4 + 0x310) = 0;
            *G<u32>(r4 + 0x84) = 0;
            *G<u32>(r4 + 0x1e4) = 0;
            *G<u8>(r4 + 0x311) = 0;
            t4 = (u32)HAND(Party_Member(*G<u32>(0x2efa10), 0));
            *G<u32>(t4 + 0x6c8) = 0;
            return sub_1E8C64(r4, *G<u8>(r4 + 0x56), 0, r3, f0, 0.0f, 0, 0, 0.0f, f3);
        }
    }
    return r0;
}

// 0x2abe4c: machine-generated draft
GFUNC(0x2abe4c, u32, sub_2ABE4C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{};
    u32 t1{}, t2{};
    bool cnd_2abe60{};
    r12 = 1;
    r0 = r2 + 8;
    if ((s32)r3 > (s32)0) {
    L_2abe60:
        t1 = *G<u32>(r2 + 4);
        if ((r12 & ~t1) == 0) { t2 = *G<u32>(r0); }
        if ((r12 & ~t1) == 0) { *G<u32>(r1) = (((r12 & ~t1) == 0) ? t2 : (r12 & ~t1)); }
        cnd_2abe60 = r3 != 1;
        r4 = (((r12 & ~t1) == 0) ? t2 : (r12 & ~t1));
        r0 = r0 + 4;
        r3 = r3 - 1;
        r1 = r1 + 4;
        r12 = r12 << 1;
        if (cnd_2abe60) goto L_2abe60;
    }
    return r0;
}

// 0x2abea0: machine-generated draft
GFUNC(0x2abea0, u32, sub_2ABEA0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{};
    float f1{}, f2{};
    u32 t1{}, t2{}, t4{};
    float t3{}, t5{};
    bool cnd_2abef4{};
    r0 = 1;
    r5 = r1 + 8;
    r6 = r2 + 8;
    r12 = 0;
    if ((s32)r3 <= (s32)0) goto L_2abf04;
L_2abebc:
    t1 = *G<u32>(r2 + 4);
    r4 = r0 & ~t1;
    if ((r0 & ~t1) == 0) {
        t2 = *G<u32>(r1 + 4);
        t3 = *G<float>(r6 + (r12 << 2));
        r7 = r6 + (r12 << 2);
        r4 = r0 & ~t2;
        f1 = t3 * f0;
        if ((r0 & ~t2) == 0) goto L_2abf10;
        *G<float>(r5 + (r12 << 2)) = f1;
        t4 = *G<u32>(r1 + 4);
        *G<u32>(r1 + 4) = t4 | r0;
        r7 = r5 + (r12 << 2);
        r4 = t4 | r0;
    }
L_2abef4:
    cnd_2abef4 = (s32)(r12 + 1) < (s32)r3;
    r12 = r12 + 1;
    r0 = r0 << 1;
    if (cnd_2abef4) goto L_2abebc;
L_2abf04:
    return 1;
L_2abf10:
    t5 = *G<float>(r5 + (r12 << 2));
    *G<float>(r5 + (r12 << 2)) = t5 + f1;
    r4 = r5 + (r12 << 2);
    f2 = t5;
    f1 = t5 + f1;
    goto L_2abef4;
}

// 0x2abf2c: machine-generated draft
GFUNC(0x2abf2c, u32, sub_2ABF2C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{};
    u32 t2{}, t3{};
    bool cnd_2abf50{};
    *G<u32>(r1 + 4) = *G<u32>(r1 + 4) & 0xfffffff0;
    r5 = r1 + 8;
    r0 = 0;
    r12 = 1;
    if ((s32)r3 > (s32)0) {
    L_2abf50:
        t2 = *G<u32>(r1 + 4);
        *G<u32>(r1 + 4) = r12 | t2;
        t3 = *G<u32>(r2 + (r0 << 2));
        *G<u32>(r5 + (r0 << 2)) = t3;
        cnd_2abf50 = (s32)r3 > (s32)(r0 + 1);
        r6 = t2;
        r4 = t3;
        r7 = r2 + (r0 << 2);
        r8 = r5 + (r0 << 2);
        r12 = r12 << 1;
        r0 = r0 + 1;
        if (cnd_2abf50) goto L_2abf50;
    }
    return r0;
}

// 0x2aeb0c: machine-generated draft
EXTRA_RESULTS(0x2aeb0c, 2)
GFUNC(0x2aeb0c, u32, sub_2AEB0C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return (xr.r1 = r0, 0xc);
}
