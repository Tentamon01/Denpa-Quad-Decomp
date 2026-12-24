// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x203a10: machine-generated draft
// not decompiled yet: sub_2EE220, sub_30804C, sub_309284, sub_321AB0
GFUNC(0x203a10, u32, sub_203A10, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{}, t4{}, t6{}, t7{};
    *G<u32>(r0) = 0x4ca2e4;
    t1 = (u32)sub_2EE220(r0 + 0x110, 0, r2, r3, f0, f1);
    t2 = (u32)sub_309284(t1 - 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t4 = (u32)sub_30804C(t2 - 0x1c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t4 - 0xdc) = 0x4cd43c;
    t6 = (u32)sub_2EE220(t4 - 0xa8, 0, 0, 0, 0.0f, 0.0f);
    t7 = (u32)sub_309284(t6 - 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t7 - 0x10, 0, 0, 0);
}

// 0x203a5c: machine-generated draft
// not decompiled yet: sub_2BF1EC, sub_2D4670, sub_2D46AC, sub_2D471C, sub_2FD338, sub_2FDDF0, sub_2FDE20, sub_2FDF24, sub_305D18, sub_306590, sub_307C54, sub_308494, sub_308EA4, sub_30921C, sub_30A218
GFUNC(0x203a5c, u32, sub_203A5C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t40{}, t42{}, t43{}, t44{}, t45{}, t6{}, t7{}, t8{}, t9{};
    float t5{};
    t1 = (u32)sub_2D471C(r0, 0, r2, r3);
    t2 = (u32)sub_2D46AC(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t3 = (u32)sub_30921C(r0 + 0x10, 0x5b, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t5 = xr.s1;
    t6 = (u32)sub_308494(5);
    t7 = xr.r1;
    r4 = r0;
    r1 = t7;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f1 = t5;
    f17 = 0.0f;
    f18 = 1.0f;
    r6 = 0x1e2f;
    r5 = 0x119;
    f16 = 0.20000000298023224f;
    r0 = t6;
    if (t6 != 3) {
        t8 = (u32)sub_307C54(r5 + 1);
        t9 = xr.r1;
        r0 = r5;
        r1 = t9;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t8 == 0) goto L_203cb4;
        t10 = (u32)sub_307C54(r0);
        t11 = xr.r1;
        r0 = t10;
        r1 = t11;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r7 = r6 & ~(u32)((s32)r5 >> 2);
        if (t10 == 0) goto L_203c64;
        f0 = f16;
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = r7;
    } else {
        t12 = (u32)sub_306590(0);
        r0 = t12;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t12 != 0) {
            t13 = (u32)sub_30A218(0xc);
            r0 = t13;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t13 == 2) goto L_203bd4;
            f0 = f16;
            r3 = 0;
            r0 = 0x1e26;
            r2 = 0;
            r1 = 0;
            goto L_203c44;
        }
        t14 = (u32)sub_2FDF24(0, 0, 0, 0, 0.0f, f1);
        t15 = (u32)sub_2FDE20(0x1e27, 0, 0, 0, f16, 0.0f, 0, 0, 0.0f, 0.0f);
        t16 = (u32)sub_307C54(r5);
        r0 = 0x1e28;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = f16;
        if (t16 != 0) {
            t18 = (u32)sub_2FDDF0(r0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
            r0 = t18;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t19 = (u32)sub_2FDE20(r0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
            t20 = (u32)sub_2FDDF0(r6, 0, 0, 0, f16, 0.0f, 0, 0, 0.0f, 0.0f);
            t21 = (u32)sub_2BF1EC(r4, r5, 0, 0, 0.0f);
            r0 = t21;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t22 = (u32)sub_305D18(1, 1);
        t23 = (u32)sub_305D18(0, 1);
        r1 = 0;
        r0 = t23;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_203d74;
    L_203bd4:
        t24 = (u32)sub_30A218(0xd);
        r0 = t24;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t24 != 2) {
            t25 = (u32)sub_2FD338(0x1e25, 0, 0, 0, f16, f1);
            r3 = 0;
            r0 = t25;
            r2 = 0;
            r1 = 0;
            r14 = 0;
            goto L_203d74;
        }
        t26 = (u32)sub_30A218(0x19);
        r0 = t26;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t26 == 2) goto L_203c4c;
        t27 = (u32)sub_308494(0xa);
        r0 = ((t27 != 2) ? 0x1e24 : ((t27 == 2) ? 0x1e23 : t27));
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = f16;
    }
L_203c44:
    t29 = (u32)sub_2FD338(r0, r1, r2, r3, f0, f1);
    r0 = t29;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_203d74;
L_203c4c:
    f0 = f16;
    r3 = 0;
    r0 = 0x1e22;
    r2 = 0;
    r1 = 0;
    goto L_203c44;
L_203c64:
    t30 = (u32)sub_2FDF24(0, 0, 0, 0, 0.0f, f1);
    t31 = (u32)sub_2FDE20(r7, 0, 0, 0, f16, 0.0f, 0, 0, 0.0f, 0.0f);
    t32 = (u32)sub_2FDDF0(r6, 0, 0, 0, f16, 0.0f, 0, 0, 0.0f, 0.0f);
    t33 = (u32)sub_2BF1EC(r4, r5, 0, 0, 0.0f);
    r0 = t33;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_203d74;
L_203cb4:
    t34 = (u32)sub_307C54(r0);
    t35 = xr.r1;
    r0 = t34;
    r1 = t35;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t34 != 0) {
        f0 = f16;
        r3 = 0;
        r0 = 0x1e2a;
        r2 = 0;
        r1 = 0;
        goto L_203c44;
    }
    t36 = (u32)sub_2FDF24(0, 0, 0, 0, 0.0f, f1);
    t37 = (u32)sub_2FDE20(0x1e2b, 0, 0, 0, f16, 0.0f, 0, 0, 0.0f, 0.0f);
    t38 = (u32)sub_2FDE20(0x1e2c, 0, 0, 0, f16, 0.0f, 0, 0, 0.0f, 0.0f);
    t39 = (u32)sub_305D18(2, 1);
    t40 = (u32)sub_308EA4(0x16, 0);
    t42 = (u32)sub_2FDE20(((t40 == 0) ? 0x1e2e : ((t40 != 0) ? 0x1e2d : t40)), 0, 0, 0, f16, 0.0f, 0, 0, 0.0f, 0.0f);
    t43 = (u32)sub_2FDDF0(0x1e30, 0, 0, 0, f16, 0.0f, 0, 0, 0.0f, 0.0f);
    t44 = (u32)sub_2BF1EC(r4, r5, 0, 0, 0.0f);
    r0 = t44;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_203d74:
    t45 = (u32)sub_30921C(r4 + 0x10, 0x58, 0, r3, f18, f17, 0, 0, f2, f3);
    return sub_2D4670(r4);
}

// 0x203de4: machine-generated draft
// not decompiled yet: sub_2EE220, sub_309284, sub_321AB0
GFUNC(0x203de4, u32, sub_203DE4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t3{}, t5{}, t6{};
    *G<u32>(r0) = 0x4ca304;
    t1 = (u32)sub_309284(r0 + 0xf0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t3 = (u32)sub_309284(t1 - 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t3 - 0xd8) = 0x4cd43c;
    t5 = (u32)sub_2EE220(t3 - 0xa4, 0, 0, 0, 0.0f, 0.0f);
    t6 = (u32)sub_309284(t5 - 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t6 - 0x10, 0, 0, 0);
}

// 0x203e28: machine-generated draft
// not decompiled yet: sub_2D46AC, sub_2D471C, sub_2FD338, sub_308494, sub_308EA4, sub_30921C, sub_30A218
GFUNC(0x203e28, u32, sub_203E28, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t18{}, t19{}, t2{}, t3{}, t6{}, t7{}, t8{}, t9{};
    float t5{};
    t1 = (u32)sub_2D471C(r0, 0, r2, r3);
    t2 = (u32)sub_2D46AC(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t3 = (u32)sub_30921C(r0 + 0x10, 0x5b, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t5 = xr.s1;
    t6 = (u32)sub_308EA4(0x1a, 0);
    t7 = xr.r1;
    r4 = r0;
    r1 = t7;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f1 = t5;
    f16 = 0.0f;
    f17 = 1.0f;
    f18 = 0.20000000298023224f;
    r0 = t6;
    if (t6 == 0) {
        t8 = (u32)sub_308EA4(0x1a, 1);
        t9 = xr.r1;
        r1 = t9;
        r0 = t8;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t8 == 0) goto L_203f4c;
    }
    t10 = (u32)sub_30A218(0x18);
    r0 = t10;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t10 == 2) {
        t11 = (u32)sub_30A218(0x19);
        r0 = t11;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t11 == 2) {
            t12 = (u32)sub_30A218(0x1c);
            r0 = t12;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t12 == 2) {
                t13 = (u32)sub_30A218(0x1d);
                r0 = t13;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t13 == 2) goto L_203f18;
            }
        }
    }
    t14 = (u32)sub_308494(0xa);
    t15 = xr.r1;
    r0 = t14;
    r1 = t15;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t14 == 2) goto L_203f30;
    t16 = (u32)sub_308494(9);
    r0 = ((t16 != 3) ? 0x1f79 : ((t16 == 3) ? 0x1f7a : t16));
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = f18;
    goto L_203f44;
L_203f18:
    f0 = f18;
    r3 = 0;
    r0 = 0x1f7c;
    r2 = 0;
    r1 = 0;
    goto L_203f44;
L_203f30:
    f0 = f18;
    r3 = 0;
    r0 = 0x1f7b;
    r2 = 0;
    r1 = 0;
L_203f44:
    t18 = (u32)sub_2FD338(r0, r1, r2, r3, f0, f1);
    r0 = t18;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_203f64;
L_203f4c:
    t19 = (u32)sub_2FD338(0x1f78, 0, 0, 0, f18, f1);
    r3 = 0;
    r0 = t19;
    r2 = 0;
    r1 = 0;
    r14 = 0;
L_203f64:
    return sub_30921C(r4 + 0x10, 0x58, 0, r3, f17, f16, 0, 0, f2, f3);
}

// 0x203fa4: machine-generated draft
// not decompiled yet: sub_2EE220, sub_309284, sub_321AB0
GFUNC(0x203fa4, u32, sub_203FA4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4cd43c;
    t1 = (u32)sub_2EE220(r0 + 0x34, 0, r2, r3, f0, f1);
    t2 = (u32)sub_309284(t1 - 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t2 - 0x10, 0, 0, 0);
}

// 0x203fcc: machine-generated draft
// not decompiled yet: sub_2EE220, sub_309284, sub_321AB0
GFUNC(0x203fcc, u32, sub_203FCC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4cd43c;
    t1 = (u32)sub_2EE220(r0 + 0x34, 0, r2, r3, f0, f1);
    t2 = (u32)sub_309284(t1 - 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t2 - 0x10, 0, 0, 0);
}

// 0x203ff4: machine-generated draft
GFUNC(0x203ff4, u32, sub_203FF4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x203ff8: machine-generated draft
GFUNC(0x203ff8, u32, sub_203FF8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x203ffc: machine-generated draft
// not decompiled yet: sub_2F9694, sub_321AB0
GFUNC(0x203ffc, u32, sub_203FFC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_2F9694(r0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x20400c: machine-generated draft
// not decompiled yet: sub_2EE220, sub_309284, sub_321AB0
GFUNC(0x20400c, u32, sub_20400C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4cd43c;
    t1 = (u32)sub_2EE220(r0 + 0x34, 0, r2, r3, f0, f1);
    t2 = (u32)sub_309284(t1 - 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t2 - 0x10, 0, 0, 0);
}

// 0x204034: machine-generated draft
// not decompiled yet: sub_2D46AC, sub_2D471C, sub_2FD338, sub_308494, sub_30921C, sub_309284, sub_309340, sub_309358, sub_30A218
GFUNC(0x204034, u32, sub_204034, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t18{}, t19{}, t2{}, t20{}, t23{}, t3{}, t4{}, t5{}, t8{}, t9{};
    float t22{}, t7{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = (u32)sub_2D471C(r0, 0, r2, r3);
    t2 = (u32)sub_2D46AC(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t3 = (u32)sub_309358(0xd);
    t4 = (u32)sub_309340(fr + 0, t3);
    t5 = (u32)sub_30921C(fr + 0, 0x5b, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t7 = xr.s1;
    t8 = (u32)sub_30A218(0x18);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f1 = t7;
    f16 = 0.0f;
    f17 = 1.0f;
    f18 = 0.20000000298023224f;
    r0 = t8;
    if (t8 == 2) {
        t9 = (u32)sub_30A218(0x19);
        r0 = t9;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t9 == 2) {
            t10 = (u32)sub_30A218(0x1c);
            r0 = t10;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t10 == 2) {
                t11 = (u32)sub_30A218(0x1d);
                r0 = t11;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t11 == 2) goto L_20411c;
            }
        }
    }
    t12 = (u32)sub_308494(0xa);
    t13 = xr.r1;
    r0 = t12;
    r1 = t13;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t12 == 2) goto L_204140;
    t14 = (u32)sub_308494(9);
    t15 = xr.r1;
    r0 = t14;
    r1 = t15;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t14 == 3) goto L_204158;
    t16 = (u32)sub_308494(6);
    r0 = ((t16 != 4) ? 0x1f6f : ((t16 == 4) ? 0x1f70 : t16));
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = f18;
    goto L_20416c;
L_20411c:
    t18 = (u32)sub_2FD338(0x1f73, 0, 0, 0, f18, f1);
    r3 = 0;
    r0 = t18;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    goto L_204170;
L_204140:
    f0 = f18;
    r3 = 0;
    r0 = 0x1f72;
    r2 = 0;
    r1 = 0;
    goto L_20416c;
L_204158:
    f0 = f18;
    r3 = 0;
    r0 = 0x1f71;
    r2 = 0;
    r1 = 0;
L_20416c:
    t19 = (u32)sub_2FD338(r0, r1, r2, r3, f0, f1);
    r0 = t19;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_204170:
    t20 = (u32)sub_30921C(fr + 0, 0x58, 0, r3, f17, f16, 0, 0, f2, f3);
    t22 = xr.s1;
    t23 = (u32)sub_309284(fr + 0, 0, 0, 0, 0.0f, t22, 0, 0, 0.0f, 0.0f);
    return t23;
}

// 0x2041c0: machine-generated draft
// not decompiled yet: sub_2EE220, sub_309284, sub_321AB0
GFUNC(0x2041c0, u32, sub_2041C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4cd43c;
    t1 = (u32)sub_2EE220(r0 + 0x34, 0, r2, r3, f0, f1);
    t2 = (u32)sub_309284(t1 - 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t2 - 0x10, 0, 0, 0);
}

// 0x2041e8: machine-generated draft
// not decompiled yet: sub_2EE220, sub_309284, sub_321AB0
GFUNC(0x2041e8, u32, sub_2041E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4cd43c;
    t1 = (u32)sub_2EE220(r0 + 0x34, 0, r2, r3, f0, f1);
    t2 = (u32)sub_309284(t1 - 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t2 - 0x10, 0, 0, 0);
}

// 0x204210: machine-generated draft
// not decompiled yet: sub_306494, sub_3085D8, sub_308710
GFUNC(0x204210, u32, sub_204210, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{}, t3{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = (u32)sub_306494();
    t2 = (u32)sub_308710(r0 + 0xe8, t1, 0, 0, f0);
    *G<u32>(fr + 0) = 0x5b8c38;
    t3 = (u32)sub_3085D8(r0 + 0xe8, 2, 2, 0, 0.0f, f1, *G<u32>(fr + 0));
    return t3;
}

// 0x204254: machine-generated draft
// not decompiled yet: sub_2D3A40, sub_2D4670, sub_2D46AC, sub_2D471C, sub_2E66CC, sub_2E6794, sub_2ED210, sub_2ED2A4, sub_2EDB04, sub_2EDB7C, sub_2EE83C, sub_2F4BA4, sub_2F5220, sub_2F9844, sub_2FD050, sub_2FD338, sub_2FDDF0, sub_2FDE20, sub_2FDF24, sub_303FB4, sub_3041C8, sub_305B7C, sub_3064A4, sub_307DD0, sub_3085D8, sub_3089DC, sub_308EA4, sub_30921C, sub_309330, sub_31B9F4
GFUNC(0x204254, u32, sub_204254, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{}, f21{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t17{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t30{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t39{}, t4{}, t40{}, t41{}, t42{}, t45{}, t46{}, t47{}, t48{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t6{}, t9{};
    float t44{};
    const Frame fr(80);   // 80 bytes of locals
    t1 = (u32)sub_305B7C(0x11f, 1);
    r4 = r0;
    r1 = 0;
    r6 = 0x11f;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 != 0) {
        t2 = (u32)sub_2D3A40(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        return sub_2D4670(r4);
    }
    t4 = (u32)sub_2D471C(r0, 0, r2, r3);
    t5 = (u32)sub_2D46AC(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t6 = (u32)sub_30921C(r4 + 0x104, 0x5b, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t9 = (u32)sub_3089DC(0x1e, 0xf);
    t10 = xr.r1;
    r0 = t9;
    r1 = t10;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f17 = 0.0f;
    f18 = 1.0f;
    r5 = 0;
    f19 = 0.20000000298023224f;
    if (t9 == 0) {
        t11 = (u32)sub_2FDF24(0, 0, 0, 0, 0.0f, f1);
        t12 = (u32)sub_2FDE20(0x1f7d, 0, 0, 0, f19, 0.0f, 0, 0, 0.0f, 0.0f);
        r5 = 1;
        r0 = t12;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t13 = (u32)sub_308EA4(0x1e, 0);
    t14 = xr.r1;
    r1 = t14;
    r0 = t13;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t13 != 0) {
        t15 = (u32)sub_303FB4(0x66, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
        *G<float>(fr + 0x10) = f17;
        *G<float>(fr + 0x14) = 180.0f;
        *G<float>(fr + 0x18) = f17;
        *G<u32>(fr + 0) = fr + 0x10;
        t17 = (u32)sub_3085D8(r4 + 0x104, 2, 0, 1, 0.699999988079071f, 0.0f, *G<u32>(fr + 0));
        t19 = (u32)sub_2F5220(0, 0, 0, 0, 0.699999988079071f);
        if (r5 == 0) { t20 = (u32)sub_2FDF24(((r5 == 0) ? 0 : t19), 0, 0, 0, 0.0f, 0.0f); }
        t21 = (u32)sub_2FDDF0(0x1f7f, 0, 0, 0, f19, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(fr + 0) = 1;
        t22 = (u32)sub_3064A4(r4 + 0xe8, 0, 0, 0, f17, 0.5f, *G<u32>(fr + 0));
        t23 = (u32)sub_2F4BA4(r4 + 0xe8);
        t24 = (u32)sub_309330(r4 + 0xe8);
        *G<float>(fr + 4) = f17;
        *G<float>(fr + 8) = 250.0f;
        *G<float>(fr + 0xc) = f17;
        t25 = (u32)sub_31B9F4(t24, fr + 4, fr + 0x10);
        t26 = (u32)sub_307DD0(r4 + 0x11c, fr + 0x10);
        t27 = (u32)sub_2EDB7C(r4 + 0x11c, 0, 0, 0, f17, 0.0f);
        t28 = (u32)sub_309330(r4 + 0x11c);
        *G<float>(fr + 0x10) = f17;
        *G<float>(fr + 0x14) = -60.0f;
        *G<float>(fr + 0x18) = f17;
        t29 = (u32)sub_31B9F4(t28, fr + 0x10, fr + 4);
        t30 = (u32)sub_307DD0(r4 + 0x134, fr + 4);
        t32 = (u32)sub_2ED2A4(0, 0, 0, 0, *G<float>(0x49f580), 0.0f, 0, 0, 0.0f, 0.0f);
        t33 = (u32)sub_2EE83C(r4 + 0xe8, 1, 0, 0, f17, 0.0f, 0, 0, 0.0f);
        *G<u8>(r4 + 0x100) = 0;
        t34 = (u32)sub_2E66CC(r4 + 0xe8);
        t35 = (u32)sub_2F9844(r4 + 0xe8, 0x25, 0, 0, f18, f17, 0, 0, 0.0f, 0.0f);
        t36 = (u32)sub_2F5220(0, 0, 0, 0, 0.30000001192092896f);
        t37 = (u32)sub_303FB4(0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t39 = (u32)sub_2EDB7C(r4 + 0x11c, 0, 0, 0, 8.0f, 0.0f);
        t40 = (u32)sub_3041C8(r4 + 0x11c, 0, 0, 0, f18, 0.0f);
        t41 = (u32)sub_2EDB7C(r4 + 0x134, 0, 0, 0, f18, 0.0f);
        t42 = (u32)sub_30921C(r4 + 0x134, 0, 0, 0, f18, f17, 0, 0, 0.0f, 0.0f);
        t44 = xr.s1;
        t45 = (u32)sub_2FD050(r6, 1, 1, 0, 0.0f, t44, 0, 0, 0.0f, 0.0f);
        *G<u32>(fr + 0) = 0;
        t46 = (u32)sub_2EDB04(r4 + 0x11c, 0x5b8c38, 2, 0, 0.5f, 0.0f, *G<u32>(fr + 0));
        *G<u32>(fr + 0) = 0;
        t47 = (u32)sub_2EDB04(r4 + 0x134, 0x5b8c38, 2, 0, 0.5f, 0.0f, *G<u32>(fr + 0));
        t48 = (u32)sub_2F4BA4(r4 + 0x11c);
        t50 = (u32)sub_2ED210(0, 0, 0, 0, *G<float>(0x49f580), 0.0f, 0, 0, 0.0f, 0.0f);
        t51 = (u32)sub_2E6794(r4 + 0xe8, 1, 0, 0, 0.0f);
        t52 = (u32)sub_2F9844(r4 + 0xe8, 1, 0, 0, f18, f17, 0, 0, 0.0f, 0.0f);
        t53 = (u32)sub_2EE83C(r4 + 0xe8, 0, 0, 0, 0.30000001192092896f, 0.0f, 0, 0, 0.0f);
        t54 = (u32)sub_2D46AC(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t55 = (u32)sub_2FD338(0x1f80, 0, 0, 0, f19, 0.0f);
        r0 = t55;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f16 = f17;
        f20 = 0.5f;
        r5 = 0;
        r7 = 0x49f580;
        f21 = 0.30000001192092896f;
    } else {
        if (r5 == 0) { t56 = (u32)sub_2FDF24(((r5 == 0) ? 0 : r0), 0, 0, 0, 0.0f, f1); }
        t57 = (u32)sub_2FDDF0(0x1f7e, 0, 0, 0, f19, f1, 0, 0, f2, f3);
        r0 = t57;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t58 = (u32)sub_30921C(r4 + 0x104, 0x58, 0, r3, f18, f17, 0, 0, f2, f3);
    return sub_2D4670(r4);
}

// 0x204630: machine-generated draft
// not decompiled yet: sub_2EE220, sub_30804C, sub_309284, sub_321AB0
GFUNC(0x204630, u32, sub_204630, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t10{}, t3{}, t5{}, t7{}, t9{};
    *G<u32>(r0) = 0x4ca3f8;
    t1 = (u32)sub_309284(r0 + 0x134, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t3 = (u32)sub_309284(t1 - 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t5 = (u32)sub_309284(t3 - 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t7 = (u32)sub_30804C(t5 - 0x1c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t7 - 0xe8) = 0x4cd43c;
    t9 = (u32)sub_2EE220(t7 - 0xb4, 0, 0, 0, 0.0f, 0.0f);
    t10 = (u32)sub_309284(t9 - 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t10 - 0x10, 0, 0, 0);
}

// 0x204684: machine-generated draft
GFUNC(0x204684, u32, sub_204684, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x204688: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x204688, u32, sub_204688, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x20468c: machine-generated draft
// not decompiled yet: sub_2D46AC, sub_2D471C, sub_2FD338, sub_308494, sub_308EA4, sub_30921C, sub_30A218
GFUNC(0x20468c, u32, sub_20468C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{}, f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t3{}, t6{}, t7{}, t8{}, t9{};
    float t5{};
    t1 = (u32)sub_2D471C(r0, 0, r2, r3);
    t2 = (u32)sub_2D46AC(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t3 = (u32)sub_30921C(r0 + 0x10, 0x5b, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t5 = xr.s1;
    t6 = (u32)sub_308EA4(0x21, 0);
    t7 = xr.r1;
    r4 = r0;
    r1 = t7;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f1 = t5;
    f16 = 0.0f;
    f17 = 1.0f;
    f18 = 0.20000000298023224f;
    r0 = 0x18;
    if (t6 == 0) goto L_2047a8;
    t8 = (u32)sub_30A218(r0);
    r0 = t8;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t8 == 2) {
        t9 = (u32)sub_30A218(0x19);
        r0 = t9;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t9 == 2) {
            t10 = (u32)sub_30A218(0x1c);
            r0 = t10;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t10 == 2) {
                t11 = (u32)sub_30A218(0x1d);
                r0 = t11;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t11 == 2) goto L_204758;
            }
        }
    }
    t12 = (u32)sub_308494(0xa);
    t13 = xr.r1;
    r0 = t12;
    r1 = t13;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t12 == 2) goto L_204770;
    t14 = (u32)sub_308494(9);
    r0 = ((t14 != 3) ? 0x205d : ((t14 == 3) ? 0x205e : t14));
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = f18;
    goto L_204784;
L_204758:
    f0 = f18;
    r3 = 0;
    r0 = 0x2060;
    r2 = 0;
    r1 = 0;
    goto L_204784;
L_204770:
    f0 = f18;
    r3 = 0;
    r0 = 0x205f;
    r2 = 0;
    r1 = 0;
L_204784:
    t16 = (u32)sub_2FD338(r0, r1, r2, r3, f0, f1);
    return sub_30921C(r4 + 0x10, 0x58, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
L_2047a8:
    t17 = (u32)sub_30A218(r0);
    r0 = t17;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t17 == 2) {
        t18 = (u32)sub_30A218(0x19);
        r0 = t18;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t18 == 2) {
            t19 = (u32)sub_30A218(0x1c);
            r0 = t19;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t19 == 2) {
                t20 = (u32)sub_30A218(0x1d);
                r0 = t20;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t20 == 2) goto L_204834;
            }
        }
    }
    t21 = (u32)sub_308494(0xa);
    t22 = xr.r1;
    r0 = t21;
    r1 = t22;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t21 == 2) goto L_20484c;
    t23 = (u32)sub_308494(9);
    r0 = ((t23 != 3) ? 0x2059 : ((t23 == 3) ? 0x205a : t23));
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = f18;
    goto L_204784;
L_204834:
    f0 = f18;
    r3 = 0;
    r0 = 0x205c;
    r2 = 0;
    r1 = 0;
    goto L_204784;
L_20484c:
    f0 = f18;
    r3 = 0;
    r0 = 0x205b;
    r2 = 0;
    r1 = 0;
    goto L_204784;
}

// 0x204890: machine-generated draft
// not decompiled yet: sub_2EE220, sub_309284, sub_321AB0
GFUNC(0x204890, u32, sub_204890, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4cd43c;
    t1 = (u32)sub_2EE220(r0 + 0x34, 0, r2, r3, f0, f1);
    t2 = (u32)sub_309284(t1 - 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t2 - 0x10, 0, 0, 0);
}

// 0x2048b8: machine-generated draft
// not decompiled yet: sub_2D46AC, sub_2D471C, sub_2FD338, sub_308494, sub_308EA4, sub_30921C, sub_30A218
GFUNC(0x2048b8, u32, sub_2048B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{}, f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t3{}, t6{}, t7{}, t8{}, t9{};
    float t5{};
    t1 = (u32)sub_2D471C(r0, 0, r2, r3);
    t2 = (u32)sub_2D46AC(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t3 = (u32)sub_30921C(r0 + 0x10, 0x5b, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t5 = xr.s1;
    t6 = (u32)sub_308EA4(0x21, 0);
    t7 = xr.r1;
    r4 = r0;
    r1 = t7;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f1 = t5;
    f16 = 0.0f;
    f17 = 1.0f;
    f18 = 0.20000000298023224f;
    r0 = 0x18;
    if (t6 == 0) goto L_2049d4;
    t8 = (u32)sub_30A218(r0);
    r0 = t8;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t8 == 2) {
        t9 = (u32)sub_30A218(0x19);
        r0 = t9;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t9 == 2) {
            t10 = (u32)sub_30A218(0x1c);
            r0 = t10;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t10 == 2) {
                t11 = (u32)sub_30A218(0x1d);
                r0 = t11;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t11 == 2) goto L_204984;
            }
        }
    }
    t12 = (u32)sub_308494(0xa);
    t13 = xr.r1;
    r0 = t12;
    r1 = t13;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t12 == 2) goto L_20499c;
    t14 = (u32)sub_308494(9);
    r0 = ((t14 != 3) ? 0x2065 : ((t14 == 3) ? 0x2066 : t14));
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = f18;
    goto L_2049b0;
L_204984:
    f0 = f18;
    r3 = 0;
    r0 = 0x2068;
    r2 = 0;
    r1 = 0;
    goto L_2049b0;
L_20499c:
    f0 = f18;
    r3 = 0;
    r0 = 0x2067;
    r2 = 0;
    r1 = 0;
L_2049b0:
    t16 = (u32)sub_2FD338(r0, r1, r2, r3, f0, f1);
    return sub_30921C(r4 + 0x10, 0x58, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
L_2049d4:
    t17 = (u32)sub_30A218(r0);
    r0 = t17;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t17 == 2) {
        t18 = (u32)sub_30A218(0x19);
        r0 = t18;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t18 == 2) {
            t19 = (u32)sub_30A218(0x1c);
            r0 = t19;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t19 == 2) {
                t20 = (u32)sub_30A218(0x1d);
                r0 = t20;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t20 == 2) goto L_204a60;
            }
        }
    }
    t21 = (u32)sub_308494(0xa);
    t22 = xr.r1;
    r0 = t21;
    r1 = t22;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t21 == 2) goto L_204a78;
    t23 = (u32)sub_308494(9);
    r0 = ((t23 != 3) ? 0x2061 : ((t23 == 3) ? 0x2062 : t23));
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = f18;
    goto L_2049b0;
L_204a60:
    f0 = f18;
    r3 = 0;
    r0 = 0x2064;
    r2 = 0;
    r1 = 0;
    goto L_2049b0;
L_204a78:
    f0 = f18;
    r3 = 0;
    r0 = 0x2063;
    r2 = 0;
    r1 = 0;
    goto L_2049b0;
}

// 0x204abc: machine-generated draft
// not decompiled yet: sub_2EE220, sub_309284, sub_321AB0
GFUNC(0x204abc, u32, sub_204ABC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4cd43c;
    t1 = (u32)sub_2EE220(r0 + 0x34, 0, r2, r3, f0, f1);
    t2 = (u32)sub_309284(t1 - 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t2 - 0x10, 0, 0, 0);
}

// 0x204ae4: machine-generated draft
// not decompiled yet: sub_2D4670, sub_2D46AC, sub_2D471C, sub_2FD338, sub_308494, sub_308EA4, sub_30921C, sub_30A218
GFUNC(0x204ae4, u32, sub_204AE4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{}, f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t3{}, t6{}, t7{}, t8{}, t9{};
    float t5{};
    t1 = (u32)sub_2D471C(r0, 0, r2, r3);
    t2 = (u32)sub_2D46AC(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t3 = (u32)sub_30921C(r0 + 0x10, 0x5b, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t5 = xr.s1;
    t6 = (u32)sub_308EA4(0x21, 0);
    t7 = xr.r1;
    r4 = r0;
    r1 = t7;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f1 = t5;
    f16 = 0.0f;
    f17 = 1.0f;
    f18 = 0.20000000298023224f;
    r0 = 0x18;
    if (t6 == 0) goto L_204bc0;
    t8 = (u32)sub_30A218(r0);
    r0 = t8;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t8 == 2) {
        t9 = (u32)sub_30A218(0x19);
        r0 = t9;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t9 == 2) {
            t10 = (u32)sub_30A218(0x1c);
            r0 = t10;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t10 == 2) {
                t11 = (u32)sub_30A218(0x1d);
                r0 = t11;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t11 == 2) goto L_204b8c;
            }
        }
    }
    t12 = (u32)sub_308494(0xa);
    t13 = xr.r1;
    r0 = t12;
    r1 = t13;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t12 == 2) goto L_204ba4;
    goto L_204c24;
L_204b8c:
    f0 = f18;
    r3 = 0;
    r0 = 0x206c;
    r2 = 0;
    r1 = 0;
    goto L_204bb8;
L_204ba4:
    f0 = f18;
    r3 = 0;
    r0 = 0x206b;
    r2 = 0;
    r1 = 0;
L_204bb8:
    t14 = (u32)sub_2FD338(r0, r1, r2, r3, f0, f1);
    r0 = t14;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_204c24;
L_204bc0:
    t15 = (u32)sub_30A218(r0);
    r0 = t15;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t15 == 2) {
        t16 = (u32)sub_30A218(0x19);
        r0 = t16;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t16 == 2) {
            t17 = (u32)sub_30A218(0x1c);
            r0 = t17;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t17 == 2) {
                t18 = (u32)sub_30A218(0x1d);
                r0 = t18;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t18 == 2) goto L_204c4c;
            }
        }
    }
    t19 = (u32)sub_308494(0xa);
    t20 = xr.r1;
    r0 = t19;
    r1 = t20;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t19 == 2) goto L_204c64;
L_204c24:
    t21 = (u32)sub_2D4670(r4);
    return sub_30921C(r4 + 0x10, 0x58, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
L_204c4c:
    f0 = f18;
    r3 = 0;
    r0 = 0x206a;
    r2 = 0;
    r1 = 0;
    goto L_204bb8;
L_204c64:
    f0 = f18;
    r3 = 0;
    r0 = 0x2069;
    r2 = 0;
    r1 = 0;
    goto L_204bb8;
}

// 0x204c98: machine-generated draft
// not decompiled yet: sub_2EE220, sub_309284, sub_321AB0
GFUNC(0x204c98, u32, sub_204C98, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4cd43c;
    t1 = (u32)sub_2EE220(r0 + 0x34, 0, r2, r3, f0, f1);
    t2 = (u32)sub_309284(t1 - 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t2 - 0x10, 0, 0, 0);
}

// 0x204cc0: machine-generated draft
// not decompiled yet: sub_17EEAC, sub_2C1BE0, sub_2D4670, sub_2D46AC, sub_2D471C, sub_2DA4B4, sub_2F132C, sub_2FD338, sub_3049F8, sub_308494, sub_308EA4, sub_30921C, sub_309A20, sub_30A218
GFUNC(0x204cc0, u32, sub_204CC0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f16{}, f17{}, f18{}, f19{}, f20{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t17{}, t19{}, t2{}, t20{}, t21{}, t23{}, t24{}, t25{}, t26{}, t28{}, t3{}, t30{}, t32{}, t34{}, t36{}, t38{}, t39{}, t40{}, t42{}, t43{}, t44{}, t45{}, t47{}, t49{}, t51{}, t53{}, t55{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t68{}, t69{}, t7{}, t70{}, t8{}, t9{};
    float t5{};
    bool cnd_204ebc{}, cnd_204ec8{}, cnd_204fd4{};
    t1 = (u32)sub_2D471C(r0, 0, r2, r3);
    t2 = (u32)sub_2D46AC(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t3 = (u32)sub_30921C(r0 + 0x10, 0x5b, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t5 = xr.s1;
    t6 = (u32)sub_308EA4(0x21, 0);
    t7 = xr.r1;
    r11 = r0;
    r1 = t7;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f1 = t5;
    f17 = 0.0f;
    f18 = 1.0f;
    f19 = 0.20000000298023224f;
    r0 = t6;
    if (t6 == 0) goto L_204dcc;
    t8 = (u32)sub_30A218(0x18);
    r0 = t8;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t8 == 2) {
        t9 = (u32)sub_30A218(0x19);
        r0 = t9;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t9 == 2) {
            t10 = (u32)sub_30A218(0x1c);
            r0 = t10;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t10 == 2) {
                t11 = (u32)sub_30A218(0x1d);
                r0 = t11;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t11 == 2) goto L_204d90;
            }
        }
    }
    t12 = (u32)sub_308494(0xa);
    t13 = xr.r1;
    r0 = t12;
    r1 = t13;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t12 == 2) goto L_204db4;
    t14 = (u32)sub_308494(9);
    r0 = ((t14 != 3) ? 0x2071 : ((t14 == 3) ? 0x2072 : t14));
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = f19;
L_204d88:
    t16 = (u32)sub_2FD338(r0, r1, r2, r3, f0, f1);
    r0 = t16;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_205090;
L_204d90:
    t17 = (u32)sub_2FD338(0x2074, 0, 0, 0, f19, f1);
    r3 = 0;
    r0 = t17;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    goto L_205090;
L_204db4:
    f0 = f19;
    r3 = 0;
    r0 = 0x2073;
    r2 = 0;
    r1 = 0;
    goto L_204d88;
L_204dcc:
    t19 = *G<u32>(*G<u32>(0x4ec440) + 0x138);
    if ((t19 + 0) != 0) { t20 = *G<u32>(t19); }
    r9 = 0x4ec440;
    r8 = 0x530640;
    r7 = 0;
    r10 = 1;
    r0 = t19;
    r4 = 0;
    r6 = (((t19 + 0) != 0) ? t20 : t19);
    if ((((t19 + 0) != 0) ? t20 : t19) > 0) {
    L_204df8:
        t21 = *G<u32>(r9);
        t23 = *G<u32>(*G<u32>(t21 + 0x138));
        if (t23 > r4) { *G<u32>(t21 + 0x140) = r4; }
        if (t23 > r4) { *G<u8>(t21 + 0x148) = r10; }
        t24 = (u32)sub_309A20(t21 + 0x134, ((t23 <= r4) ? 0xffffffff : r4));
        t25 = xr.r1;
        *G<u32>(t21 + 0x144) = t24;
        t26 = *G<u16>(t24 + 0x28);
        r0 = t26;
        r1 = t25;
        r5 = t21 + 0x134;
        r2 = 0;
        r14 = 0;
        if (t26 != 0) {
            t28 = (u32)sub_2C1BE0(0, r4);
            r0 = t28;
            r1 = 0;
            r2 = 0;
            r14 = 0;
            if (t28 != 6) {
                t30 = (u32)sub_2C1BE0(0, r4);
                r0 = t30;
                r1 = 0;
                r2 = 0;
                r14 = 0;
                if (t30 != 7) {
                    t32 = (u32)sub_2C1BE0(0, r4);
                    r0 = t32;
                    r1 = 0;
                    r2 = 0;
                    r14 = 0;
                    if (t32 != 2) {
                        t34 = (u32)sub_2C1BE0(0, r4);
                        r0 = t34;
                        r1 = 0;
                        r2 = 0;
                        r14 = 0;
                        if (t34 != 8) {
                            t36 = (u32)sub_2C1BE0(0, r4);
                            r0 = t36;
                            r1 = 0;
                            r2 = 0;
                            r14 = 0;
                            r7 = ((t36 != 9) ? (r7 + 1) : r7);
                        }
                    }
                }
            }
        }
        cnd_204ebc = (r4 + 1) < r6;
        r4 = r4 + 1;
        if (cnd_204ebc) goto L_204df8;
    }
    t38 = *G<u32>(*G<u32>(r9) + 0x138);
    if (t38 != 0) { t39 = *G<u32>(t38); }
    cnd_204ec8 = ((t38 == 0) ? 0 : ((t38 != 0) ? t39 : r6)) <= 0;
    f0 = u2f(r7);
    r0 = t38;
    r4 = 0;
    f16 = (float)r7;
    r6 = ((t38 == 0) ? 0 : ((t38 != 0) ? t39 : r6));
    r7 = 0;
    if (!(cnd_204ec8)) {
    L_204ef4:
        t40 = *G<u32>(r9);
        t42 = *G<u32>(*G<u32>(t40 + 0x138));
        if (t42 > r4) { *G<u32>(t40 + 0x140) = r4; }
        if (t42 > r4) { *G<u8>(t40 + 0x148) = r10; }
        t43 = (u32)sub_309A20(t40 + 0x134, ((t42 <= r4) ? 0xffffffff : r4));
        t44 = xr.r1;
        *G<u32>(t40 + 0x144) = t43;
        t45 = *G<u16>(t43 + 0x28);
        r0 = t45;
        r1 = t44;
        r5 = t40 + 0x134;
        r2 = 0;
        r14 = 0;
        if (t45 != 0) {
            t47 = (u32)sub_2C1BE0(0, r4);
            r0 = t47;
            r1 = 0;
            r2 = 0;
            r14 = 0;
            r5 = ((t47 != 6) ? r4 : r5);
            if (t47 != 6) {
                t49 = (u32)sub_2C1BE0(0, r4);
                r0 = t49;
                r1 = 0;
                r2 = 0;
                r14 = 0;
                if (t49 != 7) {
                    t51 = (u32)sub_2C1BE0(0, r5);
                    r0 = t51;
                    r1 = 0;
                    r2 = 0;
                    r14 = 0;
                    if (t51 != 2) {
                        t53 = (u32)sub_2C1BE0(0, r5);
                        r0 = t53;
                        r1 = 0;
                        r2 = 0;
                        r14 = 0;
                        if (t53 != 8) {
                            t55 = (u32)sub_2C1BE0(0, r5);
                            r0 = t55;
                            r1 = 0;
                            r2 = 0;
                            r14 = 0;
                            if (t55 != 9) {
                                t57 = (u32)sub_2DA4B4(0, r4);
                                r0 = t57;
                                r1 = 0;
                                r2 = 0;
                                r3 = 0;
                                r14 = 0;
                                r7 = ((t57 != 0) ? (r7 + 1) : r7);
                            }
                        }
                    }
                }
            }
        }
        cnd_204fd4 = (r4 + 1) < r6;
        r4 = r4 + 1;
        if (cnd_204fd4) goto L_204ef4;
    }
    t58 = (u32)sub_17EEAC();
    f0 = (float)r7;
    f20 = (float)r7 / f16;
    r0 = t58;
    r14 = 0;
    if (t58 == 0) {
        t59 = (u32)sub_30A218(0x18);
        r0 = t59;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t59 == 2) {
            t60 = (u32)sub_30A218(0x19);
            r0 = t60;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t60 == 2) {
                t61 = (u32)sub_30A218(0x1c);
                r0 = t61;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t61 == 2) {
                    t62 = (u32)sub_30A218(0x1d);
                    r0 = t62;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    if (t62 == 2) goto L_20505c;
                }
            }
        }
        r1 = 0x3f333333;
        r0 = f2u(f20);
        if ((s32)0x3f333333 > (s32)f2u(f20)) goto L_2050e4;
    }
L_20505c:
    t63 = (u32)sub_2FD338(0x2070, 0, 0, 0, f19, f1);
    t64 = (u32)sub_2F132C(0x21, 0, 1);
    t65 = (u32)sub_3049F8(0xb, 0);
    r3 = 0;
    r0 = t65;
    r2 = 0;
    r1 = 0;
    r14 = 0;
L_205090:
    t66 = (u32)sub_2D4670(r11);
    return sub_30921C(r11 + 0x10, 0x58, 0, 0, f18, f17, 0, 0, 0.0f, 0.0f);
L_2050e4:
    t68 = (u32)sub_308494(0xa);
    t69 = xr.r1;
    r0 = t68;
    r1 = t69;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t68 != 2) {
        t70 = (u32)sub_308494(9);
        r0 = ((t70 != 3) ? 0x206d : ((t70 == 3) ? 0x206e : t70));
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = f19;
        goto L_204d88;
    }
    f0 = f19;
    r3 = 0;
    r0 = 0x206f;
    r2 = 0;
    r1 = 0;
    goto L_204d88;
}

// 0x205144: machine-generated draft
// not decompiled yet: sub_2EE220, sub_309284, sub_321AB0
GFUNC(0x205144, u32, sub_205144, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4cd43c;
    t1 = (u32)sub_2EE220(r0 + 0x34, 0, r2, r3, f0, f1);
    t2 = (u32)sub_309284(t1 - 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t2 - 0x10, 0, 0, 0);
}

// 0x20516c: machine-generated draft
// not decompiled yet: sub_2EE220, sub_309284, sub_321AB0
GFUNC(0x20516c, u32, sub_20516C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4cd43c;
    t1 = (u32)sub_2EE220(r0 + 0x34, 0, r2, r3, f0, f1);
    t2 = (u32)sub_309284(t1 - 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t2 - 0x10, 0, 0, 0);
}

// 0x205194: machine-generated draft
// not decompiled yet: sub_3085D8
GFUNC(0x205194, u32, sub_205194, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    const Frame fr(8);   // 8 bytes of locals
    *G<u32>(fr + 0) = 0x5b8c38;
    t1 = (u32)sub_3085D8(r0 + 0x10, 2, 0, 0, 0.0f, f1, *G<u32>(fr + 0));
    return t1;
}

// 0x2051c4: machine-generated draft
// not decompiled yet: sub_198AA4, sub_1A5F60, sub_2D4670, sub_2D46AC, sub_2D471C, sub_2E66CC, sub_2E6794, sub_2ED210, sub_2ED2A4, sub_2EDB04, sub_2EDB7C, sub_2EE83C, sub_2F0CE8, sub_2F4BA4, sub_2F5220, sub_2F9844, sub_2FD050, sub_2FD338, sub_303FB4, sub_3041C8, sub_305B7C, sub_306494, sub_3064A4, sub_307ADC, sub_307DD0, sub_30804C, sub_30845C, sub_3085D8, sub_30921C, sub_309330, sub_31B9F4
GFUNC(0x2051c4, u32, sub_2051C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{}, f19{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t18{}, t19{}, t2{}, t20{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t35{}, t36{}, t37{}, t38{}, t39{}, t40{}, t42{}, t43{}, t44{}, t45{}, t48{}, t49{}, t50{}, t51{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t63{}, t7{}, t9{};
    float t47{};
    const Frame fr(128);   // 128 bytes of locals
    t1 = (u32)sub_2D471C(r0, 0, r2, r3);
    t2 = (u32)sub_2D46AC(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t3 = (u32)sub_30921C(r0 + 0x10, 0x5b, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t6 = (u32)sub_307ADC(0x13);
    t7 = xr.r1;
    r4 = r0;
    r1 = t7;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f16 = 0.0f;
    f17 = 1.0f;
    f18 = 0.20000000298023224f;
    r0 = t6;
    if (t6 == 0) goto L_20525c;
    t9 = (u32)sub_1A5F60(0, fr + 0x3c, fr + 0x40);
    t10 = (u32)sub_305B7C(0x124, 1);
    r0 = t10;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    if (t10 == 0) goto L_205274;
    f0 = f18;
    r3 = 0;
    r0 = 0x208c;
    r2 = 0;
    r1 = 0;
L_205254:
    t11 = (u32)sub_2FD338(r0, r1, r2, r3, f0, f1);
    r0 = t11;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_205580;
L_20525c:
    f0 = f18;
    r3 = 0;
    r0 = 0x2089;
    r2 = 0;
    r1 = 0;
    goto L_205254;
L_205274:
    t12 = *G<u32>(fr + 0x40);
    t13 = *G<u32>(fr + 0x3c);
    r0 = t12;
    r1 = t13;
    if (t12 == t13) {
        t14 = (u32)sub_303FB4(0x66, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
        *G<float>(fr + 0x4c) = f16;
        *G<float>(fr + 0x50) = 225.0f;
        *G<float>(fr + 0x54) = f16;
        *G<u32>(fr + 0) = fr + 0x4c;
        t16 = (u32)sub_3085D8(r4 + 0x10, 2, 0, 1, 0.699999988079071f, 0.0f, *G<u32>(fr + 0));
        t18 = (u32)sub_2F5220(0, 0, 0, 0, 0.699999988079071f);
        t19 = (u32)sub_2FD338(0x208b, 0, 0, 0, f18, 0.0f);
        t20 = (u32)sub_30921C(r4 + 0x10, 0x58, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
        t23 = (u32)sub_306494();
        t24 = (u32)sub_30845C(fr + 8, t23, 0, 0, 0.0f);
        t25 = (u32)sub_309330(fr + 8);
        *G<float>(fr + 0x30) = f16;
        *G<float>(fr + 0x34) = 250.0f;
        *G<float>(fr + 0x38) = f16;
        t26 = (u32)sub_31B9F4(t25, fr + 0x30, fr + 0x24);
        t27 = (u32)sub_307DD0(r4 + 0xd8, fr + 0x24);
        t28 = (u32)sub_2EDB7C(r4 + 0xd8, 0, 0, 0, f16, 0.0f);
        t29 = (u32)sub_309330(r4 + 0xd8);
        *G<float>(fr + 0x24) = f16;
        *G<float>(fr + 0x28) = -30.0f;
        *G<float>(fr + 0x2c) = f16;
        t30 = (u32)sub_31B9F4(t29, fr + 0x24, fr + 0x30);
        t31 = (u32)sub_307DD0(r4 + 0xf0, fr + 0x30);
        *G<u32>(fr + 0) = 1;
        t32 = (u32)sub_3064A4(fr + 8, 0, 0, 0, f16, 0.30000001192092896f, *G<u32>(fr + 0));
        t33 = (u32)sub_2F4BA4(fr + 8);
        t35 = (u32)sub_2ED2A4(0, 0, 0, 0, *G<float>(0x49f580), 0.0f, 0, 0, 0.0f, 0.0f);
        t36 = (u32)sub_2EE83C(fr + 8, 1, 0, 0, f16, 0.0f, 0, 0, 0.0f);
        *G<u8>(fr + 0x20) = 0;
        t37 = (u32)sub_2E66CC(fr + 8);
        t38 = (u32)sub_2F9844(fr + 8, 0x25, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
        t39 = (u32)sub_2F5220(0, 0, 0, 0, 0.30000001192092896f);
        t40 = (u32)sub_303FB4(0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t42 = (u32)sub_2EDB7C(r4 + 0xd8, 0, 0, 0, 8.0f, 0.0f);
        t43 = (u32)sub_3041C8(r4 + 0xd8, 0, 0, 0, f17, 0.0f);
        t44 = (u32)sub_2EDB7C(r4 + 0xf0, 0, 0, 0, f17, 0.0f);
        t45 = (u32)sub_30921C(r4 + 0xf0, 0, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
        t47 = xr.s1;
        t48 = (u32)sub_2FD050(0x124, 1, 1, 0, 0.0f, t47, 0, 0, 0.0f, 0.0f);
        *G<u32>(fr + 0) = 0;
        t49 = (u32)sub_2EDB04(r4 + 0xd8, 0x5b8c38, 2, 0, 0.5f, 0.0f, *G<u32>(fr + 0));
        *G<u32>(fr + 0) = 0;
        t50 = (u32)sub_2EDB04(r4 + 0xf0, 0x5b8c38, 2, 0, 0.5f, 0.0f, *G<u32>(fr + 0));
        t51 = (u32)sub_2F4BA4(r4 + 0xd8);
        t53 = (u32)sub_2ED210(0, 0, 0, 0, *G<float>(0x49f580), 0.0f, 0, 0, 0.0f, 0.0f);
        t54 = (u32)sub_2E6794(fr + 8, 1, 0, 0, 0.0f);
        t55 = (u32)sub_2F9844(fr + 8, 1, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
        t56 = (u32)sub_2EE83C(fr + 8, 0, 0, 0, 0.30000001192092896f, 0.0f, 0, 0, 0.0f);
        t57 = (u32)sub_2F5220(0, 0, 0, 0, 0.30000001192092896f);
        t58 = (u32)sub_30804C(fr + 8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t59 = xr.r1;
        r0 = t58;
        r1 = t59;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f19 = 0.5f;
        r6 = 0x124;
        r5 = 0;
        f18 = 0.30000001192092896f;
        r7 = 0x49f580;
    } else {
        *G<u32>(fr + 0) = r0;
        *G<u32>(fr + 4) = r1;
        *G<u32>(fr + 8) = r0 - r1;
        *G<u32>(fr + 0xc) = 0;
        t60 = (u32)sub_2F0CE8(0x208a, fr + 0, 0, 0, f18, f1);
        r0 = t60;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_205580:
    t61 = (u32)sub_2D4670(r4);
    t63 = (u32)sub_198AA4(r4 + 0x10, 0x5b);
    r0 = t63;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t63 != 0) {
        return sub_30921C(r4 + 0x10, 0x58, 0, r3, f17, f16, 0, 0, f2, f3);
    }
    return r0;
}

// 0x2055d4: machine-generated draft
// not decompiled yet: sub_2EE220, sub_309284, sub_321AB0
GFUNC(0x2055d4, u32, sub_2055D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t3{}, t5{}, t6{};
    *G<u32>(r0) = 0x4ca4f8;
    t1 = (u32)sub_309284(r0 + 0xf0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t3 = (u32)sub_309284(t1 - 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t3 - 0xd8) = 0x4cd43c;
    t5 = (u32)sub_2EE220(t3 - 0xa4, 0, 0, 0, 0.0f, 0.0f);
    t6 = (u32)sub_309284(t5 - 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t6 - 0x10, 0, 0, 0);
}

// 0x205618: machine-generated draft
// not decompiled yet: sub_2F9694, sub_321AB0
GFUNC(0x205618, u32, sub_205618, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_2F9694(r0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x205628: machine-generated draft
// not decompiled yet: sub_2F9694, sub_321AB0
GFUNC(0x205628, u32, sub_205628, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_2F9694(r0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x205638: machine-generated draft
// not decompiled yet: sub_2F9694, sub_321AB0
GFUNC(0x205638, u32, sub_205638, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_2F9694(r0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x205648: machine-generated draft
// not decompiled yet: sub_2F9694, sub_321AB0
GFUNC(0x205648, u32, sub_205648, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_2F9694(r0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x205658: machine-generated draft
// not decompiled yet: sub_205940, sub_2CC7C0, sub_2D9914, sub_2E9584, sub_31F1A0, sub_31F940

// 0x205940: machine-generated draft
// not decompiled yet: sub_1A8C58, sub_2E930C, sub_2E9340, sub_2E9824, sub_31F940, sub_320DD4
GFUNC(0x205940, u32, sub_205940, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{};
    u32 t10{}, t13{}, t16{}, t18{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t30{}, t32{}, t33{}, t35{}, t36{}, t39{}, t4{}, t40{}, t42{}, t43{}, t44{}, t45{}, t46{}, t48{}, t49{}, t50{}, t51{}, t52{}, t54{}, t6{}, t60{}, t67{}, t69{}, t7{}, t71{}, t73{}, t76{}, t79{}, t80{}, t81{}, t83{}, t84{}, t9{};
    u64 t31{}, t34{}, t37{}, t41{};
    float t58{}, t59{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{};
    bool cnd_2059c0{}, cnd_205b44{}, cnd_205b5c{}, cnd_205b8c{}, cnd_205ce4{};
    const Frame fr(112);   // 112 bytes of locals
    *G<u32>(0x5b1df4) = *G<u32>(0x5b1df4) + 1;
    t2 = *G<u32>(r0 + 0x118);
    r4 = r0;
    r7 = 0;
    r9 = 0x5b1df4;
    r5 = (((s32)t2 > (s32)0) ? 0x5408e8 : r5);
    r0 = t2;
    if ((s32)t2 > (s32)0) {
    L_205974:
        t4 = (u32)sub_1A8C58(*G<u32>(r4 + 0x110));
        r0 = t4;
        r1 = 0;
        r14 = 0;
        if (t4 != 0) {
            t6 = (u32)sub_320DD4(*G<u32>(r5));
            r0 = t6;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_205974;
        }
        *G<u32>(r4 + 0x128) = 0xffffffff;
        *G<u32>(r4 + 0x12c) = 0xffffffff;
        *G<u32>(r4 + 0x130) = 0xffffffff;
        *G<u32>(r4 + 0x134) = 0xffffffff;
        t7 = *G<u32>(r4 + 0x118);
        r0 = t7;
        r5 = 0;
        if ((s32)t7 > (s32)0) {
        L_2059c0:
            t9 = *G<u32>(*G<u32>(r4 + 0x114) + (r5 << 2));
            t10 = *G<u32>(t9 + 0xc);
            *G<u8>(t10 + 0xb7) = *G<u8>(t10 + 0xb7) & 0xfe;
            t13 = *G<u32>(*G<u32>(t9 + 8) + 4);
            *G<u8>(t13 + 0x1cf) = *G<u8>(t13 + 0x1cf) | 4;
            t16 = *G<u32>(*G<u32>(r4 + 0x114) + (r5 << 2));
            t18 = (u32)sub_2E930C(*G<u32>(r4 + 0x110), t16);
            *G<u32>(*G<u32>(r4 + 0x114) + (r5 << 2)) = r7;
            t20 = *G<u32>(r4 + 0x118);
            cnd_2059c0 = (s32)t20 > (s32)(r5 + 1);
            r0 = t20;
            r1 = 0;
            r2 = 0;
            r14 = 0;
            r5 = r5 + 1;
            if (cnd_2059c0) goto L_2059c0;
        }
        *G<u32>(r4 + 0x118) = r7;
    }
    t21 = *G<u32>(r4 + 0x124);
    t22 = *G<u32>(t21 + 0x57c);
    r0 = t21;
    r7 = t22;
    if ((s32)t22 > (s32)0) {
        t23 = *G<u32>(r4 + 0x114);
        r0 = t23;
        if (t23 == 0) {
            t24 = (u32)sub_31F940(r7 << 2, 0, 0, r3);
            *G<u32>(r4 + 0x114) = t24;
            r0 = t24;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<u32>(r4 + 0x118) = r7;
        t25 = *G<u32>(0x4d185c);
        t26 = *G<u32>(0x4d1860);
        t27 = *G<u32>(0x4d1864);
        t28 = *G<u32>(0x4d1868);
        *G<u32>(fr + 0x20) = t25;
        *G<u32>(fr + 0x24) = t26;
        *G<u32>(fr + 0x28) = t27;
        *G<u32>(fr + 0x2c) = t28;
        r3 = t28;
        r6 = fr + 0x20;
        r10 = 0x66666667;
        r0 = t25;
        r1 = t26;
        r2 = t27;
        r5 = 0;
        r11 = 0x51eb851f;
        f17 = 1.100000023841858f;
        f18 = 0.5f;
        f19 = 0.001953125f;
        f20 = 17.0f;
        f16 = 0.9090908765792847f;
    L_205a78:
        t29 = *G<u32>(0x205d24);
        t30 = *G<u32>(0x205d28);
        *G<u32>(fr + 0x18) = t29;
        *G<u32>(fr + 0x1c) = t30;
        t31 = (u64)(s64)(s32)r10 * (s64)(s32)r5;
        t32 = *G<u8>(fr + 0x18);
        t33 = (0 - ((u32)((s32)(u32)(t31 >> 32) >> 2) - (u32)((s32)(u32)(t31 >> 32) >> 0x1f))) + ((0 - ((u32)((s32)(u32)(t31 >> 32) >> 2) - (u32)((s32)(u32)(t31 >> 32) >> 0x1f))) << 2);
        *G<u8>(fr + 0x18) = t32 + (r5 + (t33 << 1));
        t34 = (u64)(s64)(s32)r10 * (s64)(s32)((u32)((s32)(u32)(t31 >> 32) >> 2) - (u32)((s32)(u32)(t31 >> 32) >> 0x1f));
        t35 = *G<u8>(fr + 0x19);
        t36 = (0 - ((u32)((s32)(u32)(t34 >> 32) >> 2) - (u32)((s32)(u32)(t34 >> 32) >> 0x1f))) + ((0 - ((u32)((s32)(u32)(t34 >> 32) >> 2) - (u32)((s32)(u32)(t34 >> 32) >> 0x1f))) << 2);
        *G<u8>(fr + 0x19) = (((u32)((s32)(u32)(t31 >> 32) >> 2) - (u32)((s32)(u32)(t31 >> 32) >> 0x1f)) + (t36 << 1)) + t35;
        t37 = (u64)(s64)(s32)r11 * (s64)(s32)r5;
        *G<u8>(fr + 0x1a) = ((u32)((s32)(u32)(t37 >> 32) >> 5) - (u32)((s32)(u32)(t37 >> 32) >> 0x1f)) + *G<u8>(fr + 0x1a);
        t39 = *G<u32>(r9);
        t40 = *G<u8>(fr + 0x1b);
        t41 = (u64)(s64)(s32)r10 * (s64)(s32)t39;
        t42 = (0 - ((u32)((s32)(u32)(t41 >> 32) >> 2) - (u32)((s32)(u32)(t41 >> 32) >> 0x1f))) + ((0 - ((u32)((s32)(u32)(t41 >> 32) >> 2) - (u32)((s32)(u32)(t41 >> 32) >> 0x1f))) << 2);
        *G<u8>(fr + 0x1b) = (t39 + (t42 << 1)) + t40;
        t43 = *G<u32>(r4 + 0x124);
        t44 = *G<u32>(t43 + 0x578);
        r1 = 0;
        r0 = t43;
        r2 = 0;
        r3 = (u32)((s32)(u32)(t41 >> 32) >> 2);
        r12 = t44;
        if ((s32)t44 > (s32)0) {
            t45 = *G<u8>(r0 + 0x580);
            r3 = r0 + (((t45 + (t45 << 3)) + (t45 << 4)) << 4);
            r6 = t45 + (t45 << 3);
        L_205b34:
            t46 = *G<u8>((r3 + (r1 << 1)) + 0xc9);
            r6 = t46;
            if (t46 != 0) {
                cnd_205b44 = r2 != r5;
                r2 = ((r2 != r5) ? (r2 + 1) : r2);
                if (!(cnd_205b44)) {
                    r1 = *G<u8>((r3 + (r1 << 1)) + 0xc8);
                    goto L_205b70;
                }
            }
            t48 = *G<u32>(r0 + 0x578);
            cnd_205b5c = (s32)t48 > (s32)(r1 + 1);
            r6 = t48;
            r1 = r1 + 1;
            if (cnd_205b5c) goto L_205b34;
        }
        r1 = 0xffffffff;
    L_205b70:
        r6 = 0;
        r2 = r1 & 0xff;
        if ((s32)r12 > (s32)0) {
        L_205b80:
            t49 = *G<u8>(r0 + r6);
            r3 = t49;
            if (t49 == r2) goto L_205b9c;
            cnd_205b8c = (s32)r12 > (s32)(r6 + 1);
            r6 = r6 + 1;
            if (cnd_205b8c) goto L_205b80;
        }
        r6 = 0xffffffff;
    L_205b9c:
        if (!(((s32)r1 < (s32)0) || ((s32)r6 < (s32)0))) {
            t50 = *G<u32>(r4 + 0x110);
            t51 = (fr + 0x20) + ((r5 - ((r5 + ((u32)((s32)r5 >> 0x1f) >> 0x1e)) & 0xfffffffc)) << 2);
            t52 = *G<u32>(t51);
            t54 = (u32)sub_2E9824(*G<u32>(t50 + 4), t52, 0, 0, f0, f1, 0, 0, f2, f3);
            t58 = *G<float>(t54 + 0x48);
            t59 = *G<float>(t54 + 0x4c);
            t60 = *G<u32>(r4 + 0x11c);
            t61 = *G<float>((0xc + ((r6 + (r6 << 2)) << 2)) + t60);
            t62 = *G<float>(((0xc + ((r6 + (r6 << 2)) << 2)) + t60) + 4);
            t63 = *G<float>((4 + ((r6 + (r6 << 2)) << 2)) + t60);
            t64 = *G<float>(((4 + ((r6 + (r6 << 2)) << 2)) + t60) + 4);
            *G<float>(fr + 0x10) = (float)(s32)(u32)(s32)(s16)((u32)(u16)ftos(t58) | (ftos(t59) << 0x10)) * f17;
            *G<float>(fr + 0x14) = (float)(s32)(u32)((s32)((u32)(u16)ftos(t58) | (ftos(t59) << 0x10)) >> 0x10) * f17;
            t65 = ((t62 - ((float)(s32)(u32)((s32)((u32)(u16)ftos(t58) | (ftos(t59) << 0x10)) >> 0x10) * f17)) + f20) * f18;
            t66 = t63 + ((t61 - ((float)(s32)(u32)(s32)(s16)((u32)(u16)ftos(t58) | (ftos(t59) << 0x10)) * f17)) * f18) * f19;
            *G<float>(fr + 8) = t66;
            *G<float>(fr + 0xc) = t64 + t65 * f19;
            t67 = *G<u32>(t51);
            *G<u32>(fr + 0) = fr + 0x18;
            *G<u32>(fr + 4) = t67;
            t69 = *G<u32>(*G<u32>(r4 + 0x11c) + ((r6 + (r6 << 2)) << 2));
            t71 = (u32)sub_2E9340(*G<u32>(r4 + 0x110), t69, fr + 8, fr + 0x10, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
            *G<u32>(*G<u32>(r4 + 0x114) + (r5 << 2)) = t71;
            t73 = *G<u32>(t71 + 0xc);
            *G<u8>(t73 + 0xb7) = *G<u8>(t73 + 0xb7) & 0xfe;
            t76 = *G<u32>(*G<u32>(t71 + 8) + 4);
            *G<u8>(t76 + 0x1cf) = *G<u8>(t76 + 0x1cf) | 4;
            t79 = *G<u32>(*G<u32>(r4 + 0x114) + (r5 << 2));
            t80 = *G<u32>(t79 + 0xc);
            *G<float>(t80 + 0x40) = f16;
            *G<float>(t80 + 0x44) = f16;
            t81 = *G<u8>(t80 + 0xb7);
            *G<u8>(t80 + 0xb7) = t81 & 0xcf;
            t83 = *G<u32>(*G<u32>(t79 + 8) + 4);
            t84 = *G<u8>(t83 + 0x1cf);
            *G<u8>(t83 + 0x1cf) = t84 | 4;
            r0 = t83;
            r1 = t84 | 4;
            r2 = t81 & 0xcf;
            r8 = t51;
            r3 = 0;
            r14 = 0;
            r6 = (0xc + ((r6 + (r6 << 2)) << 2)) + t60;
        }
        cnd_205ce4 = (s32)(r5 + 1) < (s32)r7;
        r5 = r5 + 1;
        if (cnd_205ce4) goto L_205a78;
    }
    return r0;
}

// 0x205d2c: machine-generated draft
// not decompiled yet: sub_2BED78, sub_2BEDD0, sub_2C8CAC, sub_2CF2D8, sub_2CF330, sub_2D8698, sub_2D9480, sub_2D95BC, sub_2D96CC, sub_2D97B8, sub_2FD27C, sub_2FD2E8, sub_2FD2FC, sub_317FC8
GFUNC(0x205d2c, u32, sub_205D2C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t102{}, t103{}, t109{}, t110{}, t112{}, t113{}, t114{}, t116{}, t118{}, t119{}, t12{}, t122{}, t123{}, t124{}, t125{}, t128{}, t13{}, t134{}, t135{}, t137{}, t138{}, t139{}, t141{}, t142{}, t15{}, t16{}, t19{}, t2{}, t21{}, t22{}, t23{}, t25{}, t26{}, t27{}, t3{}, t31{}, t32{}, t33{}, t39{}, t4{}, t40{}, t42{}, t43{}, t44{}, t46{}, t48{}, t49{}, t5{}, t50{}, t53{}, t54{}, t6{}, t60{}, t61{}, t63{}, t64{}, t65{}, t67{}, t68{}, t69{}, t70{}, t71{}, t72{}, t75{}, t76{}, t8{}, t82{}, t83{}, t85{}, t86{}, t87{}, t89{}, t9{}, t90{}, t91{}, t92{}, t94{}, t95{}, t96{}, t97{}, t98{}, t99{};
    float t105{}, t106{}, t107{}, t108{}, t120{}, t130{}, t131{}, t132{}, t133{}, t35{}, t36{}, t37{}, t38{}, t56{}, t57{}, t58{}, t59{}, t78{}, t79{}, t80{}, t81{};
    bool cnd_205d74{}, cnd_205d8c{};
    const Frame fr(208);   // 208 bytes of locals
    t1 = *G<u32>(r0 + 0x124);
    t2 = *G<u32>(t1 + 0x578);
    r5 = r1;
    r4 = r0;
    r3 = t1;
    r6 = t2;
    r1 = 0;
    r0 = 0;
    if ((s32)t2 > (s32)0) {
        t3 = *G<u8>(r3 + 0x580);
        r12 = (t3 + (t3 << 3)) + (t3 << 4);
        r7 = t3 + (t3 << 3);
        r3 = r3 + (((t3 + (t3 << 3)) + (t3 << 4)) << 4);
    L_205d64:
        t4 = *G<u8>((r3 + (r0 << 1)) + 0xc9);
        r12 = t4;
        if (t4 != 0) {
            cnd_205d74 = r1 != r2;
            r1 = ((r1 != r2) ? (r1 + 1) : r1);
            if (!(cnd_205d74)) {
                t5 = *G<u8>((r3 + (r0 << 1)) + 0xc8);
                r0 = r3 + (r0 << 1);
                r7 = t5;
                goto L_205d9c;
            }
        }
        cnd_205d8c = (s32)r6 > (s32)(r0 + 1);
        r0 = r0 + 1;
        if (cnd_205d8c) goto L_205d64;
    }
    r7 = 0xffffffff;
L_205d9c:
    t6 = *G<u32>((r4 + (r5 << 2)) + 0x128);
    r12 = r4 + (r5 << 2);
    r8 = 0;
    r0 = t6;
    if ((s32)t6 >= (s32)0) {
        t8 = *G<u32>(*G<u32>(r4 + 0x114) + (r0 << 2));
        t9 = *G<u32>(t8 + 0xc);
        *G<u8>(t9 + 0xb7) = *G<u8>(t9 + 0xb7) & 0xfe;
        t12 = *G<u32>(*G<u32>(t8 + 8) + 4);
        t13 = *G<u8>(t12 + 0x1cf);
        *G<u8>(t12 + 0x1cf) = t13 | 4;
        r1 = t13 | 4;
        r0 = t12;
        r3 = t9;
    }
    t15 = *G<u32>(*G<u32>(r4 + 0x114) + (r2 << 2));
    t16 = *G<u32>(t15 + 0xc);
    *G<u8>(t16 + 0xb7) = (*G<u8>(t16 + 0xb7) & 0xfe) | 1;
    t19 = *G<u32>(*G<u32>(t15 + 8) + 4);
    *G<u8>(t19 + 0x1cf) = *G<u8>(t19 + 0x1cf) | 4;
    *G<u32>(r12 + 0x128) = r2;
    t21 = (u32)sub_2FD2FC(fr + 0x1c);
    t22 = (u32)sub_2FD2E8(t21 + 0x28);
    t23 = (u32)sub_2FD27C(t22 - 0x34, r7, 0, 0, f0, f1, 0, 0, f2, f3);
    t25 = *G<u32>(*G<u32>(r4 + 0x10c) + ((r5 + (r5 << 2)) << 2));
    *G<u32>(fr + 0x98) = 0xb;
    t26 = (u32)sub_2BEDD0(fr + 0x18, 0);
    *G<u32>(fr + 0xc) = t26;
    t27 = (u32)sub_317FC8(t25 + 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t31 = vcall(*G<u32>(t25 + 0x14), 4);
    t38 = xr.s3;
    t37 = xr.s2;
    t36 = xr.s1;
    t35 = xr.s0;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t32 = *G<u32>(t25 + 0x14);
    t33 = *G<u32>(fr + 0x98);
    t39 = (u32)sub_2D97B8(t25 + 0x18, t32, t33, *G<u32>(fr + 0xc), t35, t36, *G<u32>(fr + 0), *G<u32>(fr + 4), t37, t38, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t40 = *G<u8>(t25 + 0x11c);
    r0 = t40;
    r1 = 0;
    r3 = 0;
    r2 = 0;
    r14 = 0;
    r6 = r5 + (r5 << 2);
    r9 = 0;
    r10 = 0;
    r11 = 0;
    r5 = t25;
    if (t40 != 0) {
        t42 = (u32)sub_2D96CC(*G<u32>(r5 + 8), r5);
        *G<u8>(r5 + 0x11c) = r8;
        r0 = t42;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t43 = (u32)sub_2D9480(r5, 1);
    t44 = (u32)sub_2D8698(r5, 1);
    *G<u8>(r5 + 0x44) = 3;
    t46 = (u32)sub_2D95BC(r5, 0x13);
    t48 = *G<u32>(*G<u32>(r4 + 0x10c) + (4 + (r6 << 2)));
    *G<u32>(fr + 0x98) = 7;
    t49 = (u32)sub_317FC8(t48 + 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t50 = *G<u32>(t48 + 0x14);
    t53 = vcallx(t50, 4, *G<u32>(*G<u32>(t50) + 0x10), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    t59 = xr.s3;
    t58 = xr.s2;
    t57 = xr.s1;
    t56 = xr.s0;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t54 = *G<u32>(t48 + 0x14);
    t60 = (u32)sub_2D97B8(t48 + 0x18, t54, *G<u32>(fr + 0x98), r7, t56, t57, *G<u32>(fr + 0), *G<u32>(fr + 4), t58, t59, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t61 = *G<u8>(t48 + 0x11c);
    r1 = 0;
    r0 = t61;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r9 = 0;
    r5 = t48;
    r10 = 0;
    r11 = 0;
    if (t61 != 0) {
        t63 = (u32)sub_2D96CC(*G<u32>(r5 + 8), r5);
        *G<u8>(r5 + 0x11c) = r8;
        r0 = t63;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t64 = (u32)sub_2D9480(r5, 1);
    t65 = (u32)sub_2D8698(r5, 1);
    *G<u8>(r5 + 0x44) = 3;
    t67 = (u32)sub_2D95BC(r5, 0x13);
    t68 = *G<u32>(r4 + 0x10c);
    t69 = *G<u8>(fr + 0x4c);
    t70 = *G<u32>(t68 + (8 + (r6 << 2)));
    *G<u32>(fr + 0x9c) = 0x2980;
    t71 = (u32)sub_317FC8(t70 + 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t72 = *G<u32>(t70 + 0x14);
    t75 = vcallx(t72, 4, *G<u32>(*G<u32>(t72) + 0x10), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    t81 = xr.s3;
    t80 = xr.s2;
    t79 = xr.s1;
    t78 = xr.s0;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t76 = *G<u32>(t70 + 0x14);
    t82 = (u32)sub_2D97B8(t70 + 0x18, t76, *G<u32>(fr + 0x9c), t69, t78, t79, *G<u32>(fr + 0), *G<u32>(fr + 4), t80, t81, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t83 = *G<u8>(t70 + 0x11c);
    r1 = 0;
    r0 = t83;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = t69;
    r5 = t70;
    r9 = 0;
    r10 = 0;
    r11 = 0;
    if (t83 != 0) {
        t85 = (u32)sub_2D96CC(*G<u32>(r5 + 8), r5);
        *G<u8>(r5 + 0x11c) = r8;
        r0 = t85;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t86 = (u32)sub_2D9480(r5, 1);
    t87 = (u32)sub_2D8698(r5, 1);
    *G<u8>(r5 + 0x44) = 3;
    t89 = (u32)sub_2D95BC(r5, 0x13);
    t90 = (u32)sub_2C8CAC(fr + 0, fr + 0x44);
    t91 = *G<u32>(fr + 0);
    t92 = *G<u32>(fr + 4);
    *G<u32>(fr + 0x98) = t91;
    *G<u32>(fr + 0x9c) = t92;
    t94 = *G<u32>(*G<u32>(r4 + 0x10c) + (0xc + (r6 << 2)));
    t95 = (u32)sub_2CF330(fr + 0x98);
    *G<u32>(fr + 0xa0) = t95;
    t96 = (u32)sub_2CF2D8(fr + 0x98);
    t97 = (u32)sub_2BED78(fr + 0x98);
    t98 = (u32)sub_317FC8(t94 + 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t99 = *G<u32>(t94 + 0x14);
    t102 = vcallx(t99, 4, *G<u32>(*G<u32>(t99) + 0x10), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    t108 = xr.s3;
    t107 = xr.s2;
    t106 = xr.s1;
    t105 = xr.s0;
    *G<u32>(fr + 0) = t96;
    *G<u32>(fr + 4) = t97;
    *G<u32>(fr + 8) = 0;
    t103 = *G<u32>(t94 + 0x14);
    t109 = (u32)sub_2D97B8(t94 + 0x18, t103, 0x137, *G<u32>(fr + 0xa0), t105, t106, *G<u32>(fr + 0), *G<u32>(fr + 4), t107, t108, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t110 = *G<u8>(t94 + 0x11c);
    r1 = 0;
    r0 = t110;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t94;
    r9 = t96;
    r10 = t97;
    r11 = 0;
    if (t110 != 0) {
        t112 = (u32)sub_2D96CC(*G<u32>(r5 + 8), r5);
        *G<u8>(r5 + 0x11c) = r8;
        r0 = t112;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t113 = (u32)sub_2D9480(r5, 1);
    t114 = (u32)sub_2D8698(r5, 1);
    *G<u8>(r5 + 0x44) = 3;
    t116 = (u32)sub_2D95BC(r5, 0x13);
    t118 = *G<u32>(*G<u32>(r4 + 0x10c) + (0x10 + (r6 << 2)));
    t119 = (u32)(s32)*G<s8>(0x138 + r4);
    t120 = subf_2C9728(0, 0, 0, 0, (float)(s32)r7 * 0.20000000298023224f, 1.7000000476837158f);
    t122 = ((t119 != 0) ? ((ftos((t120 + 1.0f)) + (ftos((t120 + 1.0f)) << 2)) << 1) : r10);
    t123 = ((t119 == 0) ? ((ftos((t120 + 1.0f)) + (ftos((t120 + 1.0f)) << 2)) << 2) : t122);
    t124 = (u32)sub_317FC8(t118 + 0x18, 0, 0, 0, u2f(ftos((t120 + 1.0f))), 1.0f, 0, 0, 0.0f, 0.0f);
    t125 = *G<u32>(t118 + 0x14);
    t128 = vcallx(t125, 4, *G<u32>(*G<u32>(t125) + 0x10), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    t133 = xr.s3;
    t132 = xr.s2;
    t131 = xr.s1;
    t130 = xr.s0;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t134 = (u32)sub_2D97B8(t118 + 0x18, *G<u32>(t118 + 0x14), 0xe, t123, t130, t131, *G<u32>(fr + 0), *G<u32>(fr + 4), t132, t133, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t135 = *G<u8>(t118 + 0x11c);
    r1 = 0;
    r0 = t135;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r11 = 0xe;
    r6 = t118;
    r4 = 0;
    r5 = t118;
    r7 = 0;
    r9 = 0;
    r10 = t123;
    if (t135 != 0) {
        t137 = (u32)sub_2D96CC(*G<u32>(r5 + 8), r5);
        *G<u8>(r5 + 0x11c) = r8;
        r0 = t137;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t138 = (u32)sub_2D9480(r6, 1);
    t139 = (u32)sub_2D8698(r6, 1);
    *G<u8>(r6 + 0x44) = 3;
    t141 = (u32)sub_2D95BC(r6, 0x13);
    t142 = (u32)sub_2D8698(r6, 1);
    return t142;
}

// 0x2061d8: machine-generated draft
GFUNC(0x2061d8, u32, sub_2061D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x2061dc: machine-generated draft
// not decompiled yet: sub_3218D4, sub_321AB0, sub_322B4C

// 0x206264: machine-generated draft
// not decompiled yet: sub_30E798
GFUNC(0x206264, u32, sub_206264, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t3{}, t4{}, t5{};
    t1 = *G<u32>(0x4ec4e8);
    r4 = 0x4ec4e8;
    r0 = t1;
    if (t1 == 0) {
        t3 = (u32)sub_30E798(*G<u32>(0x540c78), 0xec52f000, 0, 0);
        t4 = *G<u8>(t3);
        if (t4 == 0x56) { t5 = *G<u8>(t3 + 1); }
        if ((t4 == 0x56) && (((t4 == 0x56) ? t5 : t4) == 1)) { *G<u32>(r4) = t3; }
        r0 = t3;
        r3 = 0;
        r1 = ((t4 == 0x56) ? t5 : t4);
        r2 = 0;
        r14 = 0;
        if ((t4 != 0x56) || (((t4 == 0x56) ? t5 : t4) != 1)) goto L_2062a8;
    }
L_2062a8:
    return r0;
}

// 0x2062b8: machine-generated draft
// not decompiled yet: sub_2F9694, sub_321AB0, sub_322B24

// 0x2062f0: machine-generated draft
// not decompiled yet: sub_2F9694, sub_321AB0, sub_322B24

// 0x206328: machine-generated draft
// not decompiled yet: sub_2C81D8, sub_3089DC
GFUNC(0x206328, u32, sub_206328, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t2{};
    t1 = (u32)sub_3089DC(0x34, 6);
    t2 = xr.r1;
    r4 = r0;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 != 0) {
        return sub_2C81D8(r4, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    }
    return r0;
}

// 0x206354: machine-generated draft
// not decompiled yet: sub_2F9694, sub_309284, sub_321AB0, sub_322B24

// 0x2063a0: machine-generated draft
// not decompiled yet: sub_2C81D8, sub_3089DC
GFUNC(0x2063a0, u32, sub_2063A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t2{};
    t1 = (u32)sub_3089DC(0x34, 7);
    t2 = xr.r1;
    r4 = r0;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 != 0) {
        return sub_2C81D8(r4, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    }
    return r0;
}

// 0x2063cc: machine-generated draft
// not decompiled yet: sub_2F9694, sub_309284, sub_321AB0, sub_322B24

// 0x206418: machine-generated draft
// not decompiled yet: sub_2C81D8, sub_3089DC
GFUNC(0x206418, u32, sub_206418, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t2{};
    t1 = (u32)sub_3089DC(0x34, 8);
    t2 = xr.r1;
    r4 = r0;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 != 0) {
        return sub_2C81D8(r4, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    }
    return r0;
}

// 0x206444: machine-generated draft
// not decompiled yet: sub_2F9694, sub_309284, sub_321AB0, sub_322B24

// 0x206490: machine-generated draft
// not decompiled yet: sub_2C81D8, sub_3089DC
GFUNC(0x206490, u32, sub_206490, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t2{};
    t1 = (u32)sub_3089DC(0x34, 9);
    t2 = xr.r1;
    r4 = r0;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 != 0) {
        return sub_2C81D8(r4, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    }
    return r0;
}

// 0x2064bc: machine-generated draft
// not decompiled yet: sub_2F9694, sub_309284, sub_321AB0, sub_322B24

// 0x206508: machine-generated draft
// not decompiled yet: sub_2C81D8, sub_3089DC
GFUNC(0x206508, u32, sub_206508, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t2{};
    t1 = (u32)sub_3089DC(0x34, 0xc);
    t2 = xr.r1;
    r4 = r0;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 != 0) {
        return sub_2C81D8(r4, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    }
    return r0;
}

// 0x206534: machine-generated draft
// not decompiled yet: sub_2F9694, sub_309284, sub_321AB0, sub_322B24

// 0x206580: machine-generated draft
// not decompiled yet: sub_26EEA0, sub_270BFC, sub_2BEA5C, sub_2BEAE4, sub_2BEC04, sub_2BEC50, sub_2BEC6C, sub_2CF570, sub_304688, sub_305444, sub_318C5C, sub_3EB088
GFUNC(0x206580, u32, sub_206580, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f16{}, f17{}, f18{}, f19{};
    u32 t1{}, t100{}, t101{}, t103{}, t11{}, t13{}, t14{}, t15{}, t17{}, t18{}, t2{}, t24{}, t25{}, t27{}, t30{}, t32{}, t33{}, t37{}, t39{}, t4{}, t40{}, t41{}, t45{}, t47{}, t48{}, t5{}, t50{}, t52{}, t54{}, t58{}, t59{}, t6{}, t60{}, t61{}, t63{}, t65{}, t67{}, t69{}, t7{}, t73{}, t74{}, t75{}, t77{}, t78{}, t79{}, t82{}, t83{}, t85{}, t87{}, t91{}, t93{}, t95{}, t97{}, t98{};
    float t19{}, t28{}, t51{}, t8{}, t84{};
    u32 fl_206580a{}, fl_206580b{}, fl_2065eca{}, fl_2065ecb{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = *G<u8>(r0 + 0x14);
    if (t1 == 0xa) { t2 = *G<u32>(r0 + 8); }
    fl_206580a = t1;
    fl_206580b = 0xa;
    r4 = r0;
    r6 = 1;
    r5 = 0;
    r7 = 0x540a10;
    f17 = f0;
    f18 = 1.0f;
    f16 = 0.0f;
    r0 = ((t1 == 0xa) ? t2 : t1);
    if (t1 == 0xa) goto L_206914;
    if ((s32)fl_206580a <= (s32)fl_206580b) {
        f19 = 1.600000023841858f;
        r8 = 0xa;
        switch (r0) {
            case 0: goto L_206630;
            case 1: goto L_2066bc;
            case 2: goto L_2066f0;
            case 3: goto L_206720;
            case 4: goto L_206810;
            case 5: goto L_2068c4;
            case 6: goto L_2068ec;
        }
        goto L_206a90;
    }
    fl_2065eca = r0;
    fl_2065ecb = 0x64;
    if (r0 == 0x64) goto L_206a64;
    if ((s32)fl_2065eca <= (s32)fl_2065ecb) {
        if (r0 == 0xb) goto L_206958;
        if (r0 == 0xc) goto L_2069b8;
        if (r0 != 0xd) goto L_206a90;
        goto L_206a30;
    }
    if (r0 == 0x65) goto L_206a7c;
    if (r0 == 0xc7) goto L_20666c;
    if (r0 != 0xc8) goto L_206a90;
    goto L_20668c;
L_206630:
    t4 = *G<u32>(*G<u32>(r4 + 4) + 0xfe8);
    t5 = *G<u32>(t4 + 0x14);
    r0 = t4;
    r1 = t5;
    if (t5 == 0) {
        t6 = *G<u32>(r0 + 0xc);
        *G<u32>(r0 + 0xc) = t6 & 0xfffffffe;
        r1 = t6 & 0xfffffffe;
    }
    t7 = *G<u32>(r0 + 0x14);
    *G<u32>(r0 + 0x14) = t7 + 1;
    *G<u8>(r4 + 0x14) = 0xc7;
    *G<float>(r4 + 0x10) = f18;
    r1 = t7 + 1;
    r0 = 0xc7;
    goto L_206a90;
L_20666c:
    t8 = *G<float>(r4 + 0x10);
    *G<float>(r4 + 0x10) = t8 - f17;
    f0 = t8 - f17;
    r0 = (((t8 - f17) < f16) ? (r0 + 1) : r0);
    if (!((t8 - f17) < f16)) goto L_206a90;
    goto L_206a5c;
L_20668c:
    *G<u8>(*G<u32>(r4 + 4) + 0xfa5) = 1;
    t11 = (u32)sub_270BFC(*G<u32>(r4 + 4));
    t13 = (u32)sub_2BEC6C(*G<u32>(r4 + 8), 0, 0, r3, f0, f1, 0, 0, f2, f3);
    *G<u8>(r4 + 0x14) = r6;
    r0 = t13;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    goto L_206a90;
L_2066bc:
    t14 = *G<u32>(r4 + 8);
    t15 = *G<u32>(t14 + 0x10);
    r0 = t14;
    r1 = t15;
    if (t15 != 0) goto L_206a90;
    t17 = (u32)sub_305444(*G<u32>(r0 + 0x50), 5, 1, r3, f18, f16, 0, 0, f2, f3);
    t18 = xr.r1;
    t19 = xr.s1;
    f1 = t19;
    r0 = t17;
    r1 = t18;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_2066e4:
    r0 = *G<u8>(r4 + 0x14) + 1;
    goto L_206a5c;
L_2066f0:
    t24 = (u32)sub_318C5C(*G<u32>(*G<u32>(*G<u32>(r4 + 8) + 0x50) + 0x10), 0x3e);
    r0 = t24;
    r1 = 0;
    r14 = 0;
    if (t24 != 0) goto L_206a90;
    t25 = *G<u8>(r4 + 0x14);
    *G<float>(r4 + 0x10) = f19;
    r0 = t25 + 1;
    goto L_206a5c;
L_206720:
    t27 = (u32)sub_2BEC50(*G<u32>(r4 + 4) + 4);
    if (t27 != 0) { *G<u8>(r4 + 0x14) = r8; }
    t28 = *G<float>(r4 + 0x10);
    *G<float>(r4 + 0x10) = t28 - f17;
    r0 = t27;
    r1 = 0;
    r14 = 0;
    f0 = t28 - f17;
    f1 = f16;
    if (!((t28 - f17) < f16)) goto L_206a90;
    t30 = *G<u8>(*G<u32>(0x540dc0) + 0x30);
    t32 = *G<u32>(*G<u32>(r4 + 8) + 0x50);
    r9 = 0x540dc0;
    f0 = f18;
    r1 = 0x21;
    r2 = 1;
    r0 = t32;
    if (t30 == 1) {
        t33 = (u32)sub_305444(r0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
        *G<u32>(fr + 0) = r5;
        *G<u32>(fr + 4) = r5;
        t37 = (u32)sub_304688(*G<u32>(r7), 8, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        t39 = (u32)sub_2BEC04(t37);
        *G<u32>(r4 + 0x18) = 0x1c31;
        *G<u8>(r4 + 0x1c) = r6;
        *G<u8>(r4 + 0x1d) = r6;
        t40 = *G<u32>(r9);
        *G<u8>(t40 + 0x30) = r5;
        *G<u8>(r4 + 0x14) = 5;
        r0 = t40;
        r1 = 5;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r8 = 0x1c31;
        goto L_206a90;
    }
    t41 = (u32)sub_305444(r0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0) = r5;
    *G<u32>(fr + 4) = r5;
    t45 = (u32)sub_304688(*G<u32>(r7), 8, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t47 = (u32)sub_2BEC04(t45);
    *G<u32>(r4 + 0x18) = 0x1c30;
    *G<u8>(r4 + 0x1c) = r6;
    *G<u8>(r4 + 0x1d) = r6;
    *G<float>(r4 + 0x10) = f19;
    r0 = t47;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = 0x1c30;
    goto L_2066e4;
L_206810:
    t48 = (u32)sub_2BEAE4(r4, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    r0 = t48;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t48 != 0) goto L_206a90;
    t50 = (u32)sub_2BEC50(*G<u32>(r4 + 4) + 4);
    if (t50 != 0) { *G<u8>(r4 + 0x14) = r8; }
    t51 = *G<float>(r4 + 0x10);
    *G<float>(r4 + 0x10) = t51 - f17;
    if ((t51 - f17) < f16) { t52 = *G<u32>(r4 + 8); }
    r0 = (((t51 - f17) < f16) ? t52 : t50);
    r1 = 0;
    r14 = 0;
    f0 = t51 - f17;
    f1 = f16;
    if (!((t51 - f17) < f16)) goto L_206a90;
    t54 = (u32)sub_305444(*G<u32>(r0 + 0x50), 0x17, 1, r3, f18, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0) = r5;
    *G<u32>(fr + 4) = r5;
    t58 = (u32)sub_304688(*G<u32>(r7), 8, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t59 = xr.r1;
    r0 = t58;
    r1 = t59;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = 0x1c2b;
L_20688c:
    t60 = (u32)sub_2BEC04(r0);
    *G<u32>(r4 + 0x18) = r8;
    *G<u8>(r4 + 0x1c) = r6;
    *G<u8>(r4 + 0x1d) = r6;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t60;
    goto L_2066e4;
L_2068c4:
    t61 = (u32)sub_2BEAE4(r4, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    r0 = t61;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t61 != 0) goto L_206a90;
    t63 = (u32)sub_2BEA5C(*G<u32>(r4 + 8));
    r0 = t63;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_2066e4;
L_2068ec:
    t65 = *G<u32>(*G<u32>(r4 + 8) + 0x10);
    r0 = t65;
    if (t65 != 0) goto L_206a90;
    t67 = (u32)sub_2CF570(*G<u32>(r4 + 4), 0, 0, r3);
    r0 = 1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_206908:
    return r0;
L_206914:
    t69 = (u32)sub_305444(*G<u32>(r0 + 0x50), 0x18, 1, r3, f18, f16, 0, 0, f2, f3);
    *G<u32>(fr + 0) = r5;
    *G<u32>(fr + 4) = r5;
    t73 = (u32)sub_304688(*G<u32>(r7), 8, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t74 = xr.r1;
    r0 = t73;
    r1 = t74;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = 0x1c2a;
    goto L_20688c;
L_206958:
    t75 = (u32)sub_2BEAE4(r4, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    r0 = t75;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t75 != 0) goto L_206a90;
    t77 = *G<u32>(*G<u32>(r4 + 4) + 0xfe8);
    t78 = *G<u32>(t77 + 0x14);
    *G<u32>(t77 + 0x14) = t78 - 1;
    r0 = t77;
    r1 = t78 - 1;
    if (t78 == 1) {
        t79 = *G<u32>(r0 + 0xc);
        *G<u32>(r0 + 0xc) = t79 | 1;
        r1 = t79 | 1;
    }
    *G<u8>(*G<u32>(r4 + 4) + 0xfa5) = 0;
    t82 = (u32)sub_3EB088(*G<u32>(r4 + 4));
    t83 = *G<u8>(r4 + 0x14);
    *G<float>(r4 + 0x10) = f18;
    r0 = t83 + 1;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    goto L_206a5c;
L_2069b8:
    t84 = *G<float>(r4 + 0x10);
    *G<float>(r4 + 0x10) = t84 - f17;
    if (!((t84 - f17) > f16)) { t85 = *G<u32>(r4 + 8); }
    f0 = t84 - f17;
    f1 = f16;
    r0 = (!((t84 - f17) > f16) ? t85 : r0);
    if ((t84 - f17) > f16) goto L_206a90;
    t87 = (u32)sub_305444(*G<u32>(r0 + 0x50), 0x18, 1, r3, f18, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0) = r5;
    *G<u32>(fr + 4) = r5;
    t91 = (u32)sub_304688(*G<u32>(r7), 8, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t93 = (u32)sub_2BEC04(t91);
    *G<u32>(r4 + 0x18) = 0x1c2d;
    *G<u8>(r4 + 0x1c) = r6;
    *G<u8>(r4 + 0x1d) = r6;
    r0 = *G<u8>(r4 + 0x14) + 1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = 0x1c2d;
    goto L_206a5c;
L_206a30:
    t95 = (u32)sub_2BEAE4(r4, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    r0 = t95;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t95 != 0) goto L_206a90;
    t97 = (u32)sub_26EEA0(*G<u32>(0x530640), 0x17, 1);
    t98 = xr.r1;
    r0 = 0x64;
    r2 = 0;
    r1 = t98;
    r3 = 0;
    r14 = 0;
L_206a5c:
    *G<u8>(r4 + 0x14) = r0;
    goto L_206a90;
L_206a64:
    t100 = (u32)sub_2BEA5C(*G<u32>(r4 + 8));
    t101 = *G<u8>(r4 + 0x14);
    *G<u8>(r4 + 0x14) = t101 + 1;
    r0 = t101 + 1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_206a90;
L_206a7c:
    t103 = *G<u32>(*G<u32>(r4 + 8) + 0x10);
    r0 = ((t103 == 0) ? 1 : t103);
    if (t103 == 0) goto L_206908;
L_206a90:
    return 0;
}

// 0x206aac: machine-generated draft
// not decompiled yet: sub_2BE92C
GFUNC(0x206aac, u32, sub_206AAC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_2BE92C(r0, r1, 0, r3);
    *G<u32>(t1) = 0x4ca6c0;
    return t1;
}

// 0x206ac4: machine-generated draft
// not decompiled yet: sub_2C5294, sub_2FF170, sub_321AB0
GFUNC(0x206ac4, u32, sub_206AC4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t4{}, t6{}, t7{}, t9{};
    float t8{};
    t1 = *G<u8>(r0 + 0x1e);
    *G<u32>(r0) = 0x4c9614;
    t2 = *G<u32>(r0 + 4);
    *G<u8>(t2 + 0x11e8) = ((t1 != 0) ? 0 : ((t1 == 0) ? 1 : t1));
    t3 = *G<u32>(r0 + 8);
    r1 = t2 + 0x1000;
    r4 = r0;
    r5 = t3;
    r0 = ((t1 != 0) ? 0 : ((t1 == 0) ? 1 : t1));
    if (t3 != 0) {
        t4 = *G<u32>(r5 + 0x50);
        r1 = t4;
        if (t4 != 0) {
            t6 = (u32)sub_2FF170(*G<u32>(0x540898), r1, r2, r3, f0, f1, 0, 0, f2, f3);
            t7 = xr.r1;
            t8 = xr.s1;
            r0 = t6;
            r1 = t7;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f1 = t8;
        }
        t9 = (u32)sub_321AB0(r5, 0, 0, r3);
        t10 = xr.r1;
        r0 = t9;
        r1 = t10;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t11 = (u32)sub_2C5294(r4 + 0xc, 0, 0, r3);
    return sub_321AB0(t11 - 0xc, 0, 0, 0);
}

// 0x206b38: machine-generated draft
GFUNC(0x206b38, u32, sub_206B38, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<float>(r0 + 0x18) = 0.0f;
    *G<float>(r0 + 0x14) = 0.0f;
    *G<u8>(r0 + 0x1c) = 0;
    *G<u8>(r0 + 0x1d) = 0;
    *G<u8>(r0 + 0x1e) = 0;
    *G<u8>(r0 + 0x1f) = 0;
    *G<float>(r0 + 0x20) = 0.0f;
    *G<float>(r0 + 0x34) = 0.0f;
    *G<float>(r0 + 0x38) = 0.0f;
    *G<u32>(r0 + 0x10) = 0;
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0 + 0x28) = 0;
    *G<u32>(r0 + 0x2c) = 0;
    *G<u32>(r0 + 0x30) = 0;
    return r0;
}

// 0x206b8c: machine-generated draft
// not decompiled yet: sub_2FF170
GFUNC(0x206b8c, u32, sub_206B8C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t3{}, t4{}, t6{}, t8{}, t9{};
    float t10{}, t5{};
    bool cnd_206bbc{};
    r4 = 0;
    r5 = r0;
    r7 = 0x540898;
    r6 = 0;
L_206ba0:
    t1 = *G<u32>(r5 + (r4 << 2));
    r1 = t1;
    if (t1 != 0) {
        t3 = (u32)sub_2FF170(*G<u32>(r7), r1, r2, r3, f0, f1, 0, 0, f2, f3);
        t4 = xr.r1;
        t5 = xr.s1;
        *G<u32>(r5 + (r4 << 2)) = r6;
        r0 = r5;
        r1 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f1 = t5;
    }
    cnd_206bbc = (s32)(r4 + 1) < (s32)4;
    r4 = r4 + 1;
    if (cnd_206bbc) goto L_206ba0;
    t6 = *G<u32>(r5 + 0x10);
    r1 = t6;
    if (t6 != 0) {
        t8 = (u32)sub_2FF170(*G<u32>(r7), r1, r2, r3, f0, f1, 0, 0, f2, f3);
        t9 = xr.r1;
        t10 = xr.s1;
        *G<u32>(r5 + 0x10) = r6;
        r0 = r5;
        r1 = t9;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f1 = t10;
    }
    return r0;
}

// 0x206bec: machine-generated draft
GFUNC(0x206bec, u32, sub_206BEC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x206bf0: machine-generated draft
GFUNC(0x206bf0, u32, sub_206BF0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x206bf4: machine-generated draft
GFUNC(0x206bf4, u32, sub_206BF4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x206bf8: machine-generated draft
GFUNC(0x206bf8, u32, sub_206BF8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x206bfc: machine-generated draft
GFUNC(0x206bfc, u32, sub_206BFC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x206c00: machine-generated draft
// not decompiled yet: sub_2EDFAC, sub_305B98
GFUNC(0x206c00, u32, sub_206C00, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t2{}, t3{}, t4{}, t5{};
    t2 = *G<u32>(*G<u32>(0x540948) + 8);
    r4 = r0;
    r0 = t2;
    if (t2 == 4) {
        t3 = *G<u32>(0x530640);
        t4 = (u32)sub_305B98();
        *G<u32>(t3 + 0xa3c) = t4;
        r0 = t4;
        r5 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t5 = *G<u32>(r4 + 0x10);
    return sub_2EDFAC(t5, *G<u32>(r4 + 0x14));
}

// 0x206c48: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x206c48, u32, sub_206C48, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x206c4c: machine-generated draft
GFUNC(0x206c4c, u32, sub_206C4C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x206c50: machine-generated draft
// not decompiled yet: sub_2EE220, sub_309284, sub_321AB0
GFUNC(0x206c50, u32, sub_206C50, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4cd43c;
    t1 = (u32)sub_2EE220(r0 + 0x34, 0, r2, r3, f0, f1);
    t2 = (u32)sub_309284(t1 - 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t2 - 0x10, 0, 0, 0);
}

// 0x206c78: machine-generated draft
// not decompiled yet: sub_2CC0B0, sub_2CC104, sub_2CC1C0, sub_2CC4F8, sub_2CC50C, sub_2D4670, sub_2D46AC, sub_2D471C, sub_30921C
GFUNC(0x206c78, u32, sub_206C78, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{};
    u32 t1{}, t10{}, t11{}, t12{}, t2{}, t3{}, t6{}, t7{}, t8{}, t9{};
    float t5{};
    t1 = (u32)sub_2D471C(r0, 0, r2, r3);
    t2 = (u32)sub_2D46AC(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t3 = (u32)sub_30921C(r0 + 0x10, 0x5b, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t5 = xr.s1;
    t6 = (u32)sub_2CC50C(r0, 0, 0, 0, 0.0f, t5);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f16 = 0.0f;
    f17 = 1.0f;
    r0 = t6;
    if (t6 != 0) {
        t7 = (u32)sub_2CC4F8();
        t8 = *G<u32>(r4 + 0xe4);
        r0 = r4;
        r1 = t8;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t7 >= t8) {
            t9 = (u32)sub_2CC1C0(r0, 0, 0, 0, f0);
            r0 = t9;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_206cf8;
        }
        t10 = (u32)sub_2CC104(r0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
        r0 = t10;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t11 = (u32)sub_2CC0B0(r4, 0, 0, r3, f0, f1, 0, 0, f2, f3);
        r0 = t11;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_206cf8:
    t12 = (u32)sub_30921C(r4 + 0x10, 0x58, 0, r3, f17, f16, 0, 0, f2, f3);
    return sub_2D4670(r4);
}

// 0x206d28: machine-generated draft
// not decompiled yet: sub_2EE220, sub_309284, sub_321AB0
GFUNC(0x206d28, u32, sub_206D28, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4cd43c;
    t1 = (u32)sub_2EE220(r0 + 0x34, 0, r2, r3, f0, f1);
    t2 = (u32)sub_309284(t1 - 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t2 - 0x10, 0, 0, 0);
}

// 0x206d50: machine-generated draft
// not decompiled yet: sub_2D46AC, sub_2D471C, sub_2EDFAC, sub_2FD338, sub_305B98, sub_30921C
GFUNC(0x206d50, u32, sub_206D50, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t6{}, t7{}, t8{}, t9{};
    float t5{};
    t1 = (u32)sub_2D471C(r0, 0, r2, r3);
    t2 = (u32)sub_2D46AC(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t3 = (u32)sub_30921C(r0 + 0x10, 0x5b, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t5 = xr.s1;
    t6 = (u32)sub_2FD338(0x1dd4, 0, 0, 0, 0.20000000298023224f, t5);
    t7 = *G<u32>(0x530640);
    t8 = (u32)sub_305B98();
    *G<u32>(t7 + 0xa3c) = t8;
    t9 = *G<u32>(0x530640);
    *G<u8>(t9 + 0x406) = *G<u8>(t9 + 0x406) | 2;
    return sub_2EDFAC(8, 6);
}

// 0x206de8: machine-generated draft
// not decompiled yet: sub_2D46AC, sub_2D471C, sub_2EDFAC, sub_2FD338, sub_305B98, sub_30921C
GFUNC(0x206de8, u32, sub_206DE8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t6{}, t7{}, t8{}, t9{};
    float t5{};
    t1 = (u32)sub_2D471C(r0, 0, r2, r3);
    t2 = (u32)sub_2D46AC(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t3 = (u32)sub_30921C(r0 + 0x10, 0x5b, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t5 = xr.s1;
    t6 = (u32)sub_2FD338(0x1dd5, 0, 0, 0, 0.20000000298023224f, t5);
    t7 = *G<u32>(0x530640);
    t8 = (u32)sub_305B98();
    *G<u32>(t7 + 0xa3c) = t8;
    t9 = *G<u32>(0x530640);
    *G<u8>(t9 + 0x406) = *G<u8>(t9 + 0x406) | 2;
    return sub_2EDFAC(8, 6);
}

// 0x206e80: machine-generated draft
// not decompiled yet: sub_2D46AC, sub_2D471C, sub_2EDFAC, sub_2FD338, sub_305B98, sub_30921C
GFUNC(0x206e80, u32, sub_206E80, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t6{}, t7{}, t8{}, t9{};
    float t5{};
    t1 = (u32)sub_2D471C(r0, 0, r2, r3);
    t2 = (u32)sub_2D46AC(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t3 = (u32)sub_30921C(r0 + 0x10, 0x5b, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t5 = xr.s1;
    t6 = (u32)sub_2FD338(0x1dd6, 0, 0, 0, 0.20000000298023224f, t5);
    t7 = *G<u32>(0x530640);
    t8 = (u32)sub_305B98();
    *G<u32>(t7 + 0xa3c) = t8;
    t9 = *G<u32>(0x530640);
    *G<u8>(t9 + 0x406) = *G<u8>(t9 + 0x406) | 2;
    return sub_2EDFAC(8, 6);
}

// 0x206f18: machine-generated draft
// not decompiled yet: sub_2D46AC, sub_2D471C, sub_2EDFAC, sub_2FD338, sub_305B98, sub_30921C
GFUNC(0x206f18, u32, sub_206F18, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t6{}, t7{}, t8{}, t9{};
    float t5{};
    t1 = (u32)sub_2D471C(r0, 0, r2, r3);
    t2 = (u32)sub_2D46AC(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t3 = (u32)sub_30921C(r0 + 0x10, 0x5b, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t5 = xr.s1;
    t6 = (u32)sub_2FD338(0x1dd7, 0, 0, 0, 0.20000000298023224f, t5);
    t7 = *G<u32>(0x530640);
    t8 = (u32)sub_305B98();
    *G<u32>(t7 + 0xa3c) = t8;
    t9 = *G<u32>(0x530640);
    *G<u8>(t9 + 0x406) = *G<u8>(t9 + 0x406) | 2;
    return sub_2EDFAC(8, 6);
}

// 0x206fb0: machine-generated draft
// not decompiled yet: sub_2EE220, sub_309284, sub_321AB0
GFUNC(0x206fb0, u32, sub_206FB0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4cd43c;
    t1 = (u32)sub_2EE220(r0 + 0x34, 0, r2, r3, f0, f1);
    t2 = (u32)sub_309284(t1 - 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t2 - 0x10, 0, 0, 0);
}

// 0x206fd8: machine-generated draft
GFUNC(0x206fd8, u32, sub_206FD8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x206fdc: machine-generated draft
// not decompiled yet: sub_2EE220, sub_309284, sub_321AB0
GFUNC(0x206fdc, u32, sub_206FDC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4cd43c;
    t1 = (u32)sub_2EE220(r0 + 0x34, 0, r2, r3, f0, f1);
    t2 = (u32)sub_309284(t1 - 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t2 - 0x10, 0, 0, 0);
}

// 0x207004: machine-generated draft
// not decompiled yet: sub_2D0190, sub_2D01D0, sub_2D471C, sub_2EE70C, sub_2EEF84, sub_2EEFA0, sub_2EEFB4, sub_2EF1FC, sub_2F086C, sub_2F4BA4, sub_2F4C20, sub_2F5220, sub_2F9844, sub_2FD338, sub_303EEC, sub_303F58, sub_303FB4, sub_3049F8, sub_306494, sub_3064A4, sub_307DD0, sub_307F4C, sub_30804C, sub_30845C, sub_3084E0, sub_3085D8, sub_308710, sub_308C28, sub_308CEC, sub_308D84, sub_3091B4, sub_30921C, sub_309284, sub_309340, sub_309358, sub_31F1A0, sub_322B24
GFUNC(0x207004, u32, sub_207004, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f16{}, f17{}, f18{}, f19{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t18{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t3{}, t30{}, t32{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t44{}, t46{}, t49{}, t5{}, t50{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t74{}, t75{}, t77{}, t79{}, t81{}, t9{};
    float t17{}, t48{};
    bool cnd_2072e4{}, cnd_207364{};
    const Frame fr(384);   // 384 bytes of locals
    t1 = (u32)sub_303F58(2, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    t2 = (u32)sub_2EEFA0(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t3 = (u32)sub_306494();
    t4 = (u32)sub_30845C(fr + 0xe0, t3, 0, 0, 0.0f);
    t5 = (u32)sub_2F9844(fr + 0xe0, 1, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t6 = (u32)sub_3091B4(fr + 0xe0, 0, 0, 0, 180.0f);
    *G<float>(fr + 0x148) = 9250.0f;
    *G<float>(fr + 0x14c) = 0.0f;
    *G<float>(fr + 0x150) = 4900.0f;
    t7 = (u32)sub_2EEFB4(0);
    t9 = (u32)sub_2EF1FC(fr + 0x148, 3, 1);
    t10 = (u32)sub_309358(0x12);
    t11 = (u32)sub_307F4C(r0 + 0x10, t10);
    t13 = (u32)sub_3091B4(r0 + 0x10, 0, 0, 0, 0.0f);
    *G<float>(fr + 0xd4) = 9250.0f;
    *G<float>(fr + 0xd8) = 0.0f;
    *G<float>(fr + 0xdc) = 4750.0f;
    t14 = (u32)sub_307DD0(r0 + 0x10, fr + 0xd4);
    t15 = (u32)sub_30921C(r0 + 0x10, 0x58, 2, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t17 = xr.s1;
    *G<u32>(fr + 0) = 0x5b8c38;
    t18 = (u32)sub_3085D8(r0 + 0x10, 2, 3, 0, 0.0f, t17, *G<u32>(fr + 0));
    t20 = (u32)sub_309358(0x18);
    t21 = (u32)sub_309340(fr + 0x100, t20);
    t22 = (u32)sub_309358(0x19);
    t23 = (u32)sub_309340(fr + 0x118, t22);
    t24 = (u32)sub_309358(0x1a);
    t25 = (u32)sub_309340(fr + 0x130, t24);
    t26 = (u32)sub_308CEC(fr + 0x100, 0);
    t27 = (u32)sub_308CEC(fr + 0x118, 0);
    t28 = (u32)sub_308CEC(fr + 0x130, 0);
    t30 = (u32)sub_2EEF84(*G<u32>(fr + 0x104), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t32 = (u32)sub_2EEF84(*G<u32>(fr + 0x11c), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t34 = (u32)sub_2EEF84(*G<u32>(fr + 0x134), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t35 = (u32)sub_308D84(0x18, 0, 0, 0, 0.0f);
    t36 = (u32)sub_308D84(0x19, 0, 0, 0, 0.0f);
    t37 = (u32)sub_308D84(0x1a, 0, 0, 0, 0.0f);
    t38 = (u32)sub_2F5220(0, 0, 0, 0, 0.5f);
    t39 = (u32)sub_303EEC(2, 0, 0, 0, 0.30000001192092896f, 0.0f, 0, 0, 0.0f, 0.0f);
    t40 = (u32)sub_2D471C(r0, 0, 0, 0);
    t41 = (u32)sub_2D01D0(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t42 = (u32)sub_303FB4(0x66, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 0xd4) = 0.0f;
    *G<float>(fr + 0xd8) = 160.0f;
    *G<float>(fr + 0xdc) = 0.0f;
    *G<u32>(fr + 0) = fr + 0xd4;
    t44 = (u32)sub_3085D8(r0 + 0x10, 2, 3, 1, 0.699999988079071f, 0.0f, *G<u32>(fr + 0));
    t46 = (u32)sub_30921C(r0 + 0x10, 0x5b, 2, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t48 = xr.s1;
    t49 = (u32)sub_2FD338(0x1db7, 0, 0, 0, 0.20000000298023224f, t48);
    t50 = (u32)sub_30921C(r0 + 0x10, 0x5a, 2, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = 1;
    t53 = (u32)sub_3064A4(r0 + 0x10, 0, 0, 0, 4.71238899230957f, 0.5f, *G<u32>(fr + 0));
    t54 = (u32)sub_2F4BA4(r0 + 0x10);
    *G<float>(fr + 0xd4) = 8200.0f;
    *G<float>(fr + 0xd8) = 0.0f;
    *G<float>(fr + 0xdc) = 4750.0f;
    *G<u32>(fr + 0) = 0;
    t55 = (u32)sub_2F4C20(r0 + 0x10, fr + 0xd4, 0, 0, 2.5f, 0.0f, *G<u32>(fr + 0));
    t56 = (u32)sub_31F1A0(fr + 4, 0x308f64, 0x1c);
    t57 = (u32)sub_3084E0();
    r5 = r0;
    f16 = 0.0f;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f19 = 1.0f;
    f18 = 0.5f;
    f17 = 4750.0f;
    r6 = 0;
    r4 = 1;
    r7 = fr + 4;
    r0 = t57;
    if (t57 > 1) {
    L_2072e4:
        t58 = (u32)sub_2F086C(r4);
        t59 = (u32)sub_308710((r7 + (((r4 << 3) - r4) << 2)) - 0x1c, t58, 0, 0, f0);
        t60 = (u32)sub_3084E0();
        cnd_2072e4 = t60 > ((r4 + 1) & 0xff);
        r0 = t60;
        r1 = 0;
        r14 = 0;
        r2 = 0;
        r4 = (r4 + 1) & 0xff;
        r3 = 0;
        if (cnd_2072e4) goto L_2072e4;
    }
    *G<float>(fr + 0xd4) = 8500.0f;
    *G<float>(fr + 0xd8) = f16;
    *G<float>(fr + 0xdc) = f17;
    *G<u32>(fr + 0) = r6;
    t61 = (u32)sub_2EE70C(fr + 0xe0, fr + 0xd4, 0, 0, 1.7000000476837158f, 0.0f, *G<u32>(fr + 0));
    t62 = (u32)sub_3084E0();
    r0 = t62;
    f18 = 8500.0f;
    f19 = 1.7000000476837158f;
    r3 = 0;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r4 = 1;
    if (t62 > 1) {
    L_207364:
        *G<float>(fr + 0xc8) = f18;
        *G<float>(fr + 0xcc) = f16;
        *G<float>(fr + 0xd0) = f17;
        *G<u32>(fr + 0) = r6;
        t63 = (u32)sub_2EE70C((r7 + (((r4 << 3) - r4) << 2)) - 0x1c, fr + 0xc8, 0, 0, f19, 0.0f, *G<u32>(fr + 0));
        t64 = (u32)sub_3084E0();
        cnd_207364 = t64 > ((r4 + 1) & 0xff);
        r0 = t64;
        r3 = 0;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_207364) goto L_207364;
    }
    t65 = (u32)sub_2F4BA4(r5 + 0x10);
    t66 = (u32)sub_308C28(r5 + 0x10, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t68 = (u32)sub_308CEC(r5 + 0x10, 0);
    t69 = (u32)sub_308D84(0x12, 0, 0, 0, 0.0f);
    t70 = (u32)sub_3049F8(0x57, 0);
    t71 = (u32)sub_2D0190(r5, 0, 0, 0);
    r0 = t71;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_207448;
L_207448:
    t72 = (u32)sub_2EEFB4(1);
    t74 = (u32)sub_322B24(fr + 4, 0x30804c, 0x1c, 7);
    t75 = (u32)sub_309284(fr + 0x130, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t77 = (u32)sub_309284(fr + 0x118, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t79 = (u32)sub_309284(fr + 0x100, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t81 = (u32)sub_30804C(fr + 0xe0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t81;
}

// 0x2074a4: machine-generated draft
// not decompiled yet: sub_305D18
GFUNC(0x2074a4, u32, sub_2074A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_305D18(0, 1);
}

// 0x2074b0: machine-generated draft
// not decompiled yet: sub_2EE220, sub_309284, sub_321AB0
GFUNC(0x2074b0, u32, sub_2074B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4cd43c;
    t1 = (u32)sub_2EE220(r0 + 0x34, 0, r2, r3, f0, f1);
    t2 = (u32)sub_309284(t1 - 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t2 - 0x10, 0, 0, 0);
}

// 0x2074d8: machine-generated draft
// not decompiled yet: sub_2D4670, sub_2D471C, sub_2EE7A0, sub_2F9844, sub_2FD338, sub_306494, sub_306590, sub_30804C, sub_30845C
GFUNC(0x2074d8, u32, sub_2074D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t10{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)sub_306494();
    t2 = (u32)sub_30845C(fr + 4, t1, 0, 0, f0);
    t3 = (u32)sub_2F9844(fr + 4, 1, 0, 0, 1.0f, 0.0f, 0, 0, f2, f3);
    *G<u32>(fr + 0) = 0;
    t4 = (u32)sub_2EE7A0(fr + 4, r0 + 0x10, 0, 0, 0.5f, 0.0f, *G<u32>(fr + 0));
    t5 = (u32)sub_2D471C(r0, 0, 0, 0);
    t6 = (u32)sub_306590(0);
    t7 = (u32)sub_2FD338(((t6 == 0) ? 0x2175 : ((t6 != 0) ? 0x2178 : t6)), 0, 0, 0, 0.20000000298023224f, 0.0f);
    t8 = (u32)sub_2D4670(r0);
    t10 = (u32)sub_30804C(fr + 4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t10;
}

// 0x20758c: machine-generated draft
// not decompiled yet: sub_2EE220, sub_309284, sub_321AB0
GFUNC(0x20758c, u32, sub_20758C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4cd43c;
    t1 = (u32)sub_2EE220(r0 + 0x34, 0, r2, r3, f0, f1);
    t2 = (u32)sub_309284(t1 - 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t2 - 0x10, 0, 0, 0);
}

// 0x2075b4: machine-generated draft
// not decompiled yet: sub_2D4670, sub_2D471C, sub_2EE7A0, sub_2F9844, sub_2FD338, sub_306494, sub_306590, sub_30804C, sub_30845C
GFUNC(0x2075b4, u32, sub_2075B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t10{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)sub_306494();
    t2 = (u32)sub_30845C(fr + 4, t1, 0, 0, f0);
    t3 = (u32)sub_2F9844(fr + 4, 1, 0, 0, 1.0f, 0.0f, 0, 0, f2, f3);
    *G<u32>(fr + 0) = 0;
    t4 = (u32)sub_2EE7A0(fr + 4, r0 + 0x10, 0, 0, 0.5f, 0.0f, *G<u32>(fr + 0));
    t5 = (u32)sub_2D471C(r0, 0, 0, 0);
    t6 = (u32)sub_306590(1);
    t7 = (u32)sub_2FD338(((t6 == 0) ? 0x2174 : ((t6 != 0) ? 0x217b : t6)), 0, 0, 0, 0.20000000298023224f, 0.0f);
    t8 = (u32)sub_2D4670(r0);
    t10 = (u32)sub_30804C(fr + 4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t10;
}

// 0x207668: machine-generated draft
// not decompiled yet: sub_2EE220, sub_309284, sub_321AB0
GFUNC(0x207668, u32, sub_207668, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4cd43c;
    t1 = (u32)sub_2EE220(r0 + 0x34, 0, r2, r3, f0, f1);
    t2 = (u32)sub_309284(t1 - 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t2 - 0x10, 0, 0, 0);
}

// 0x207690: machine-generated draft
// not decompiled yet: sub_2D4670, sub_2D471C, sub_2EE7A0, sub_2F9844, sub_2FD338, sub_306494, sub_306590, sub_30804C, sub_30845C
GFUNC(0x207690, u32, sub_207690, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t11{}, t12{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)sub_306590(0);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_306494();
        t3 = (u32)sub_30845C(fr + 4, t2, 0, 0, f0);
        t4 = (u32)sub_2F9844(fr + 4, 1, 0, 0, 1.0f, 0.0f, 0, 0, f2, f3);
        *G<u32>(fr + 0) = 0;
        t5 = (u32)sub_2EE7A0(fr + 4, r4 + 0x10, 0, 0, 0.5f, 0.0f, *G<u32>(fr + 0));
        t6 = (u32)sub_2D471C(r4, 0, 0, 0);
        t7 = (u32)sub_306590(1);
        t8 = (u32)sub_2FD338(((t7 != 0) ? 0x217a : ((t7 == 0) ? 0x2177 : t7)), 0, 0, 0, 0.20000000298023224f, 0.0f);
        t9 = (u32)sub_2D4670(r4);
        t11 = (u32)sub_30804C(fr + 4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t12 = xr.r1;
        r0 = t11;
        r1 = t12;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x207754: machine-generated draft
// not decompiled yet: sub_2EE220, sub_309284, sub_321AB0
GFUNC(0x207754, u32, sub_207754, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4cd43c;
    t1 = (u32)sub_2EE220(r0 + 0x34, 0, r2, r3, f0, f1);
    t2 = (u32)sub_309284(t1 - 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t2 - 0x10, 0, 0, 0);
}

// 0x20777c: machine-generated draft
// not decompiled yet: sub_2EE220, sub_309284, sub_321AB0
GFUNC(0x20777c, u32, sub_20777C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4cd43c;
    t1 = (u32)sub_2EE220(r0 + 0x34, 0, r2, r3, f0, f1);
    t2 = (u32)sub_309284(t1 - 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t2 - 0x10, 0, 0, 0);
}

// 0x2077a4: machine-generated draft
// not decompiled yet: sub_2D46AC, sub_2FD338
GFUNC(0x2077a4, u32, sub_2077A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_2D46AC(r0, 0, 0, 0, f0, 0.0f, 0, 0, f2, f3);
    return sub_2FD338(0x211d, 0, 0, 0, 0.20000000298023224f, 0.0f);
}

// 0x2077d0: machine-generated draft
// not decompiled yet: sub_2EE220, sub_309284, sub_321AB0
GFUNC(0x2077d0, u32, sub_2077D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4cd43c;
    t1 = (u32)sub_2EE220(r0 + 0x34, 0, r2, r3, f0, f1);
    t2 = (u32)sub_309284(t1 - 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t2 - 0x10, 0, 0, 0);
}

// 0x2077f8: machine-generated draft
// not decompiled yet: sub_2D46AC, sub_2FD338
GFUNC(0x2077f8, u32, sub_2077F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_2D46AC(r0, 0, 0, 0, f0, 0.0f, 0, 0, f2, f3);
    return sub_2FD338(0x211e, 0, 0, 0, 0.20000000298023224f, 0.0f);
}

// 0x207824: machine-generated draft
// not decompiled yet: sub_2EE220, sub_309284, sub_321AB0
GFUNC(0x207824, u32, sub_207824, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4cd43c;
    t1 = (u32)sub_2EE220(r0 + 0x34, 0, r2, r3, f0, f1);
    t2 = (u32)sub_309284(t1 - 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t2 - 0x10, 0, 0, 0);
}

// 0x20784c: machine-generated draft
// not decompiled yet: sub_2D46AC, sub_2FD338
GFUNC(0x20784c, u32, sub_20784C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_2D46AC(r0, 0, 0, 0, f0, 0.0f, 0, 0, f2, f3);
    return sub_2FD338(0x211f, 0, 0, 0, 0.20000000298023224f, 0.0f);
}

// 0x207878: machine-generated draft
// not decompiled yet: sub_2EE220, sub_309284, sub_321AB0
GFUNC(0x207878, u32, sub_207878, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4cd43c;
    t1 = (u32)sub_2EE220(r0 + 0x34, 0, r2, r3, f0, f1);
    t2 = (u32)sub_309284(t1 - 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t2 - 0x10, 0, 0, 0);
}

// 0x2078a0: machine-generated draft
GFUNC(0x2078a0, u32, sub_2078A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(0x48f3a8 + ((((s32)r0 > (s32)0xe) ? 0 : r0) << 2));
}

// 0x2078b8: machine-generated draft
// not decompiled yet: sub_2BDD98, sub_2BDDFC, sub_2BDEB8, sub_2C8500, sub_2E03E8, sub_309A20, sub_31C77C
GFUNC(0x2078b8, u32, sub_2078B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t15{}, t18{}, t19{}, t2{}, t20{}, t22{}, t23{}, t25{}, t26{}, t28{}, t29{}, t3{}, t30{}, t31{}, t33{}, t34{}, t36{}, t37{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t5{}, t8{};
    bool cnd_207a28{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = *G<u32>(r0 + 0x190);
    t2 = *G<u32>(t1);
    t3 = *G<u32>(0x4e676c);
    t4 = *G<u32>(r0 + 0x2f0);
    *G<u32>(fr + 0xc) = (u32)((s32)(t2 << 5) >> 0x1c) & 0xff;
    t5 = *G<u16>(t4);
    *G<u32>(fr + 8) = *G<u16>(t4 + 6);
    t8 = (u32)sub_31C77C(*G<u32>(0x540ce8), 0);
    t10 = *G<u16>(r0 + 0x2d2);
    t11 = t1 + (((((t2 << 0x1c) >> 0x1d) << 3) - ((t2 << 0x1c) >> 0x1d)) << 2);
    *G<u32>(fr + 0x10) = t11 + 4;
    r4 = r0;
    r5 = r0 + 0x2d2;
    r7 = r0 + 0x2d4;
    r6 = t1;
    r1 = t10;
    r2 = 0;
    r12 = t2 << 5;
    r3 = t2 << 0x1c;
    r8 = t5;
    r10 = t3 + 0xb3;
    r9 = (t2 << 0x1c) >> 0x1d;
    r14 = 0;
    r0 = t11 + 4;
    if (t10 != 0) {
        if (r1 == 1) goto L_207ae0;
        if (r1 != 2) goto L_207b08;
        goto L_207b20;
    }
    t13 = (u32)sub_2BDEB8(*G<u32>(0x4e6768), 0, r9, 0, 0.0f, f1, 0, 0, f2);
    t15 = (u32)sub_2BDDFC(*G<u32>(0x4e6768), 0, 0, 0);
    t18 = vcall(r4, 5);
    t19 = *G<u32>(r6);
    t20 = *G<u32>(0x4ec440);
    t22 = *G<u32>(*G<u32>(t20 + 0xe4));
    if (t22 > ((t19 << 9) >> 0x15)) { *G<u32>(t20 + 0xec) = (t19 << 9) >> 0x15; }
    if (t22 > ((t19 << 9) >> 0x15)) { *G<u8>(t20 + 0xf4) = ((t22 > ((t19 << 9) >> 0x15)) ? 1 : t22); }
    t23 = (u32)sub_309A20(t20 + 0xe0, ((t22 <= ((t19 << 9) >> 0x15)) ? 0xffffffff : ((t19 << 9) >> 0x15)));
    *G<u32>(t20 + 0xf0) = t23;
    t25 = *G<u32>(t23 + 4);
    r2 = 0;
    r9 = t23;
    r3 = 0;
    r1 = t25;
    r0 = t23;
    r14 = 0;
    r6 = t20 + 0xe0;
    r11 = 0;
    if (t25 != 0) {
        *G<u32>(fr + 0) = r11;
        *G<u32>(fr + 4) = r11;
        t26 = *G<u32>(fr + 8);
        t28 = (u32)sub_2C8500(*G<u32>(0x4e6768), r1, r8, t26, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t29 = xr.r1;
        r0 = t28;
        r3 = 0;
        r2 = 0;
        r1 = t29;
        r14 = 0;
    }
    t30 = *G<u8>(r10);
    *G<u16>(r7) = ftou(((float)(s32)t30 * 0.5f));
    t31 = *G<u32>(r9);
    r0 = t31;
    f1 = 0.5f;
    r1 = 3;
    f0 = u2f(ftou(((float)(s32)t30 * 0.5f)));
    r2 = t31 << 0x1d;
    if (3 == ((t31 << 0x1d) >> 0x1e)) {
        cnd_207a28 = 5 != ((r0 << 0x19) >> 0x1c);
        r0 = r0 << 0x19;
        r6 = 5;
        if (!(cnd_207a28)) {
            t33 = *G<u32>(*G<u32>(fr + 0x10));
            r0 = t33;
            if (t33 != 0) {
                t34 = *G<u32>(fr + 0xc);
                t36 = (u32)sub_2E03E8(*G<u32>(0x4e6768), t34);
                *G<u8>(t36 + 0x2f4) = r6;
                t37 = *G<u32>(0x4ec440);
                t39 = *G<u32>(*G<u32>(t37 + 0x950));
                if (t39 > r8) { *G<u32>(t37 + 0x958) = r8; }
                if (t39 > r8) { *G<u8>(t37 + 0x960) = ((t39 > r8) ? 1 : t39); }
                t40 = (u32)sub_309A20(t37 + 0x94c, ((t39 <= r8) ? 0xffffffff : r8));
                t41 = xr.r1;
                *G<u32>(t37 + 0x95c) = t40;
                t42 = *G<u16>(t40 + 0x4a);
                *G<u8>(r4 + 0x1d7) = (((t42 & 8) == 0) ? 0x41 : (((t42 & 8) != 0) ? 0x42 : t41));
                *G<u8>(r4 + 0x1da) = r11;
                *G<u8>(r4 + 0x18f) = 6;
                t43 = (((r8 != 0x15) && (r8 != 0x55)) ? (r8 == 0xb5) : ((r8 == 0x15) || (r8 == 0x55)));
                *G<u8>(r4 + 0x1af) = r11;
                t44 = (((r8 != 0x15) && (r8 != 0x55)) ? (r8 == 0xb5) : ((r8 == 0x15) || (r8 == 0x55)));
                if (t44 != 0) { *G<u8>(r4 + 0x1af) = ((t43 != 0) ? 1 : 6); }
                r0 = ((t43 != 0) ? 1 : 6);
                r1 = (((t42 & 8) == 0) ? 0x41 : (((t42 & 8) != 0) ? 0x42 : t41));
                r2 = 0;
                r14 = 0;
                r6 = t37 + 0x94c;
            }
        }
    }
    t45 = *G<u16>(r5);
    *G<u16>(r5) = t45 + 1;
    r0 = t45 + 1;
    goto L_207b08;
L_207ae0:
    t46 = *G<u16>(r7);
    if (t46 != 0) { *G<u16>(r7) = ((t46 != 0) ? (t46 - 1) : t46); }
    r0 = ((t46 != 0) ? (t46 - 1) : t46);
    if (t46 == 0) {
        t47 = (u32)sub_2BDD98(r4);
        r0 = t47;
        r14 = 0;
        if (t47 == 0) goto L_207b14;
    }
L_207b08:
    return 0;
L_207b14:
    t48 = *G<u16>(r5);
    *G<u16>(r5) = t48 + 1;
    r0 = t48 + 1;
L_207b20:
    return 1;
}

// 0x207b44: machine-generated draft
// not decompiled yet: sub_2BDD98, sub_2BDDFC, sub_2BDEB8, sub_2C82BC, sub_2C8500, sub_2E03E8, sub_309A20, sub_31C77C
GFUNC(0x207b44, u32, sub_207B44, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t16{}, t19{}, t2{}, t20{}, t21{}, t23{}, t24{}, t26{}, t27{}, t29{}, t3{}, t30{}, t32{}, t33{}, t35{}, t36{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t44{}, t45{}, t46{}, t48{}, t49{}, t5{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t62{}, t7{}, t9{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = *G<u32>(r0 + 0x190);
    t2 = *G<u32>(0x4e676c);
    t3 = *G<u32>(r0 + 0x2f0);
    t4 = *G<u32>(r0 + 4);
    t5 = *G<u32>(t1);
    *G<u32>(fr + 0xc) = t2 + 0xb3;
    t6 = *G<u16>(t3 + 6);
    t7 = *G<u16>(t3);
    *G<u32>(fr + 8) = t6;
    *G<u32>(fr + 0) = (t5 << 0x1c) >> 0x1d;
    *G<u32>(fr + 0x10) = (u32)((s32)(t5 << 5) >> 0x1c) & 0xff;
    t9 = (u32)sub_31C77C(*G<u32>(0x540ce8), 0);
    t10 = xr.r1;
    t11 = *G<u16>(r0 + 0x2d2);
    r4 = r0;
    r5 = r0 + 0x2d2;
    r6 = r0 + 0x2d4;
    r7 = t1;
    r3 = t2;
    r1 = t10;
    r9 = t4;
    r2 = 0;
    r8 = t7;
    r14 = 0;
    f16 = 0.0f;
    r11 = 1;
    r10 = 0;
    r0 = t11;
    if (t11 != 0) {
        if (r0 == 1) goto L_207d34;
        if (r0 == 2) goto L_207e5c;
        if (r0 != 0xa) goto L_207e1c;
        goto L_207e48;
    }
    t12 = *G<u32>(fr + 0);
    t14 = (u32)sub_2BDEB8(*G<u32>(0x4e6768), 0, t12, 0, f16, f1, 0, 0, f2);
    t16 = (u32)sub_2BDDFC(*G<u32>(0x4e6768), 0, 0, 0);
    t19 = vcallx(r4, 5, *G<u32>(*G<u32>(r4) + 0x14), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    t20 = *G<u32>(r7);
    t21 = *G<u32>(0x4ec440);
    t23 = *G<u32>(*G<u32>(t21 + 0xe4));
    if (t23 > ((t20 << 9) >> 0x15)) { *G<u32>(t21 + 0xec) = (t20 << 9) >> 0x15; }
    if (t23 > ((t20 << 9) >> 0x15)) { *G<u8>(t21 + 0xf4) = r11; }
    t24 = (u32)sub_309A20(t21 + 0xe0, ((t23 <= ((t20 << 9) >> 0x15)) ? 0xffffffff : ((t20 << 9) >> 0x15)));
    *G<u32>(t21 + 0xf0) = t24;
    t26 = *G<u32>(t24 + 4);
    r9 = 0x4e6768;
    r3 = 0;
    r2 = 0;
    r0 = t24;
    r1 = t26;
    r14 = 0;
    r7 = t21 + 0xe0;
    if (t26 != 0) {
        *G<u32>(fr + 0) = r10;
        *G<u32>(fr + 4) = r10;
        t27 = *G<u32>(fr + 8);
        t29 = (u32)sub_2C8500(*G<u32>(r9), r1, r8, t27, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t30 = xr.r1;
        r3 = 0;
        r0 = t29;
        r2 = 0;
        r1 = t30;
        r14 = 0;
    }
    t32 = *G<u8>(*G<u32>(fr + 0xc));
    *G<u16>(r6) = ftou(((float)(s32)t32 * 0.5f));
    t33 = *G<u32>(fr + 0x10);
    t35 = (u32)sub_2E03E8(*G<u32>(r9), t33);
    *G<u8>(t35 + 0x2f4) = 5;
    t36 = *G<u32>(0x4ec440);
    t38 = *G<u32>(*G<u32>(t36 + 0x950));
    if (t38 > r8) { *G<u32>(t36 + 0x958) = r8; }
    if (t38 > r8) { *G<u8>(t36 + 0x960) = r11; }
    t39 = (u32)sub_309A20(t36 + 0x94c, ((t38 <= r8) ? 0xffffffff : r8));
    t40 = xr.r1;
    *G<u32>(t36 + 0x95c) = t39;
    t41 = *G<u16>(t39 + 0x4a);
    *G<u8>(r4 + 0x1d7) = (((t41 & 8) == 0) ? 0x41 : (((t41 & 8) != 0) ? 0x42 : t40));
    *G<u8>(r4 + 0x1da) = r10;
    *G<u8>(r4 + 0x18f) = 6;
    *G<u8>(r4 + 0x1af) = r10;
    t42 = (((r8 != 0x15) && (r8 != 0x55)) ? (r8 == 0xb5) : ((r8 == 0x15) || (r8 == 0x55)));
    if (t42 != 0) { *G<u8>(r4 + 0x1af) = r11; }
    r0 = *G<u16>(r5) + 1;
    f1 = 0.5f;
    f0 = u2f(ftou(((float)(s32)t32 * 0.5f)));
    r1 = (((t41 & 8) == 0) ? 0x41 : (((t41 & 8) != 0) ? 0x42 : t40));
    r2 = 0;
    r14 = 0;
    r6 = t36 + 0x94c;
    goto L_207e18;
L_207d34:
    t44 = *G<u16>(r6);
    r0 = t44;
    if (t44 == 0) goto L_207d4c;
L_207d40:
    *G<u16>(r6) = r0 - 1;
    r0 = r0 - 1;
    goto L_207e1c;
L_207d4c:
    t45 = (u32)sub_2BDD98(r4);
    r0 = t45;
    r14 = 0;
    if (t45 != 0) goto L_207e1c;
    t46 = *G<u32>(0x4ec440);
    t48 = *G<u32>(*G<u32>(t46 + 0x950));
    if (t48 > r8) { *G<u32>(t46 + 0x958) = r8; }
    if (t48 > r8) { *G<u8>(t46 + 0x960) = r11; }
    t49 = (u32)sub_309A20(t46 + 0x94c, ((t48 <= r8) ? 0xffffffff : r8));
    *G<u32>(t46 + 0x95c) = t49;
    t51 = *G<u8>(t49 + 0x4d);
    t52 = *G<u8>(t49 + 0x4e);
    t53 = *G<u8>(t49 + 0x4f);
    r0 = (t51 + t52) + t53;
    r1 = t51;
    r4 = t46 + 0x94c;
    r2 = 0;
    r14 = 0;
    r3 = t52;
    r12 = t53;
    if (((t51 + t52) + t53) == 0) goto L_207e2c;
    t54 = *G<u32>(r9 + 0x10);
    t55 = *G<u8>(t54 + 0xc8);
    t56 = *G<u8>(t54 + 0xc9);
    t57 = *G<u8>(t54 + 0xca);
    t58 = *G<u8>(t54 + 0xcb);
    t59 = *G<u32>(r9 + 0x30);
    *G<u8>(fr + 0xc) = r1;
    *G<u8>(fr + 0xd) = r3;
    *G<u8>(fr + 8) = t55;
    *G<u8>(fr + 9) = t56;
    *G<u8>(fr + 0xe) = r12;
    *G<u8>(fr + 0xa) = t57;
    *G<u8>(fr + 0xf) = 0xff;
    *G<u8>(fr + 0xb) = t58;
    *G<u32>(fr + 0) = r10;
    *G<u32>(fr + 4) = r10;
    t60 = (u32)sub_2C82BC(t59, fr + 8, fr + 0xc, 1, 0.9166666865348816f, f16, *G<u32>(fr + 0), *G<u32>(fr + 4));
    *G<u16>(r6) = 0x1b;
    r0 = 0xa;
    r11 = 0xff;
    r2 = 0;
    r4 = t55;
    r7 = t56;
    r8 = t57;
    r14 = 0;
    r1 = 0x1b;
    r3 = 0;
L_207e18:
    *G<u16>(r5) = r0;
L_207e1c:
    return 0;
L_207e2c:
    *G<u16>(r5) = *G<u16>(r5) + 1;
    return 1;
L_207e48:
    t62 = *G<u16>(r6);
    if (t62 == 0) { *G<u16>(r5) = ((t62 == 0) ? 2 : t62); }
    r0 = ((t62 == 0) ? 2 : t62);
    if (t62 != 0) goto L_207d40;
L_207e5c:
    return 1;
}

// 0x207e88: machine-generated draft
// not decompiled yet: sub_234C98, sub_2BD908, sub_2BDAAC, sub_2BDC48, sub_2BDD98, sub_2BDEB8, sub_2C8500, sub_2D4DAC, sub_2E03E8, sub_309A20, sub_31C77C
GFUNC(0x207e88, u32, sub_207E88, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t10{}, t11{}, t13{}, t16{}, t17{}, t18{}, t2{}, t20{}, t21{}, t23{}, t24{}, t25{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t44{}, t45{}, t47{}, t48{}, t49{}, t50{}, t51{}, t53{}, t54{}, t55{}, t56{}, t57{}, t59{}, t60{}, t62{}, t63{}, t64{}, t65{}, t67{}, t68{}, t69{}, t70{}, t72{}, t73{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t82{}, t83{}, t84{}, t85{}, t9{};
    const Frame fr(104);   // 104 bytes of locals
    t1 = *G<u32>(r0 + 0x190);
    t2 = *G<u32>(0x4e676c);
    t3 = *G<u32>(r0 + 0x2f0);
    t4 = *G<u32>(t1);
    *G<u32>(fr + 4) = r0 + 0x2d6;
    *G<u32>(fr + 8) = *G<u16>(t3);
    *G<u32>(fr + 0xc) = *G<u16>(t3 + 6);
    *G<u32>(fr + 0x10) = (t4 << 0x1c) >> 0x1d;
    *G<u32>(fr + 0x38) = (u32)((s32)(t4 << 5) >> 0x1c) & 0xff;
    t8 = (u32)sub_31C77C(*G<u32>(0x540ce8), 0);
    t9 = xr.r1;
    t10 = *G<u16>(r0 + 0x2d2);
    r5 = r0;
    r4 = r0 + 0x2d2;
    r6 = r0 + 0x2d4;
    r9 = r0 + 0x2d8;
    r7 = t1;
    r3 = t2;
    r1 = t9;
    r2 = 0;
    r10 = t2 + 0xb3;
    r14 = 0;
    r8 = 0x4e6768;
    f17 = 0.0f;
    f16 = 0.5f;
    r11 = 1;
    r0 = t10;
    switch (t10) {
        case 0: goto L_207f3c;
        case 1: goto L_207fe8;
        case 2: goto L_208020;
        case 3: goto L_208238;
        case 4: goto L_2082a8;
    }
    goto L_208284;
L_207f3c:
    t11 = *G<u32>(fr + 0x10);
    t13 = (u32)sub_2BDC48(*G<u32>(r8), t11, 0, 0, f17, f1, 0, 0, f2);
    t16 = vcall(r5, 5);
    t17 = *G<u32>(r7);
    t18 = *G<u32>(0x4ec440);
    t20 = *G<u32>(*G<u32>(t18 + 0xe4));
    if (t20 > ((t17 << 9) >> 0x15)) { *G<u32>(t18 + 0xec) = (t17 << 9) >> 0x15; }
    if (t20 > ((t17 << 9) >> 0x15)) { *G<u8>(t18 + 0xf4) = r11; }
    t21 = (u32)sub_309A20(t18 + 0xe0, ((t20 <= ((t17 << 9) >> 0x15)) ? 0xffffffff : ((t17 << 9) >> 0x15)));
    *G<u32>(t18 + 0xf0) = t21;
    t23 = *G<u32>(t21 + 4);
    r1 = t23;
    r0 = t21;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t18 + 0xe0;
    if (t23 != 0) {
        t24 = *G<u32>(fr + 8);
        t25 = *G<u32>(fr + 0xc);
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        t27 = (u32)sub_2C8500(*G<u32>(r8), r1, t24, t25, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t28 = xr.r1;
        r0 = t27;
        r2 = 0;
        r3 = 0;
        r1 = t28;
        r14 = 0;
    }
    t29 = *G<u8>(r10);
    *G<u16>(r6) = ftou(((float)(s32)t29 * f16));
    t30 = *G<u16>(r4);
    *G<u16>(r4) = t30 + 1;
    r0 = t30 + 1;
    f0 = u2f(ftou(((float)(s32)t29 * f16)));
    goto L_208284;
L_207fe8:
    t31 = *G<u16>(r6);
    r0 = t31;
    if (t31 == 0) goto L_208000;
L_207ff4:
    *G<u16>(r6) = r0 - 1;
    r0 = r0 - 1;
    goto L_208284;
L_208000:
    t32 = (u32)sub_2BDD98(r5);
    r0 = t32;
    r14 = 0;
    if (t32 != 0) goto L_208284;
    t33 = *G<u16>(r4);
    *G<u16>(r4) = t33 + 1;
    r0 = t33 + 1;
L_208020:
    t34 = *G<u32>(fr + 0x38);
    t36 = (u32)sub_2E03E8(*G<u32>(0x4e6768), t34);
    *G<u32>(fr + 0x10) = t36;
    t37 = *G<u32>(fr + 0x38);
    t38 = *G<u32>(fr + 0x38);
    t39 = *G<u32>(fr + 0x10);
    t40 = *G<u32>(t39 + 0x2f0);
    *G<u32>(fr + 0x18) = *G<u16>(t40);
    *G<u32>(fr + 0x1c) = *G<u16>(t40 + 6);
    t44 = (u32)sub_2BDEB8(*G<u32>(0x4e6768), 0, t38, 0, f17, f1, 0, 0, f2);
    t45 = (u32)sub_234C98(r5, 0, 0, 0, 0.0f);
    t47 = (u32)sub_2D4DAC(*G<u32>(0x4e6768), r7);
    t48 = *G<u32>(fr + 4);
    *G<u16>(t48) = 0;
    *G<u16>(t39 + 0x2d6) = 0;
    t49 = *G<u32>((r7 + (((t37 << 3) - t37) << 2)) + 4);
    r0 = 0;
    r1 = t49;
    r2 = t48;
    r14 = 0;
    r3 = 0;
    r8 = (r7 + (((t37 << 3) - t37) << 2)) + 4;
    r11 = t39 + 0x2d6;
    r5 = t47;
    if (t49 != 0) {
        t50 = *G<u32>(fr + 0x18);
        t51 = *G<u32>(fr + 0x1c);
        *G<u32>(fr + 8) = r1;
        *G<u32>(fr + 0) = t50;
        *G<u32>(fr + 4) = t51;
        t53 = (u32)sub_2BDAAC(*G<u32>(fr + 0x10), r8, r5, 0x1801, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        *G<u16>(r11) = 1;
        t54 = *G<u8>(r10);
        r3 = 0;
        r0 = 1;
        r2 = 0;
        r1 = t54;
        r14 = 0;
        r5 = r5 + t54;
    }
    t55 = *G<u16>(r8 + 6);
    r1 = t55;
    if (t55 != 0) {
        t56 = *G<u8>(r8 + 4);
        t57 = *G<u32>(0x4ec440);
        t59 = *G<u32>(*G<u32>(t57 + 0x1e0));
        if (t59 > t56) { *G<u32>(t57 + 0x1e8) = t56; }
        if (t59 > t56) { *G<u8>(t57 + 0x1f0) = ((t59 > t56) ? 1 : t59); }
        t60 = (u32)sub_309A20(t57 + 0x1dc, ((t59 <= t56) ? 0xffffffff : t56));
        *G<u32>(t57 + 0x1ec) = t60;
        t62 = *G<u32>(r8);
        r0 = t60;
        r1 = t62;
        r7 = t57 + 0x1dc;
        r2 = 0;
        r14 = 0;
        if (t62 != 0) {
            t63 = *G<u32>(fr + 0x18);
            t64 = *G<u32>(fr + 0x1c);
            *G<u32>(fr + 8) = 0;
            *G<u32>(fr + 0) = t63;
            *G<u32>(fr + 4) = t64;
            t65 = *G<u16>(r0 + 0x2a);
            t67 = (u32)sub_2BD908(*G<u32>(fr + 0x10), 0, r5, t65, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            r7 = fr + 0x18;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r0 = t67;
            r14 = 0;
        } else {
            t68 = *G<u32>(fr + 0x18);
            t69 = *G<u32>(fr + 0x1c);
            *G<u32>(fr + 8) = 0;
            *G<u32>(fr + 0) = t68;
            *G<u32>(fr + 4) = t69;
            t70 = *G<u16>(r0 + 0x2a);
            t72 = (u32)sub_2BDAAC(*G<u32>(fr + 0x10), r8, r5, t70, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            r2 = 0;
            r3 = 0;
            r1 = 0;
            r0 = t72;
            r14 = 0;
        }
        t73 = *G<u8>(r10);
        *G<u16>(r11) = 1;
        r1 = t73;
        r0 = 1;
        r5 = r5 + t73;
    } else {
        if (r0 == 0) {
            *G<u32>(fr + 0) = 0;
            *G<u32>(fr + 4) = 0;
            *G<u32>(fr + 8) = 0;
            t75 = (u32)sub_2BD908(*G<u32>(fr + 0x10), 0, r5, 0x17dc, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            t76 = *G<u8>(r10);
            r0 = t76;
            r1 = 0;
            r3 = 0;
            r2 = 0;
            r14 = 0;
            r5 = r5 + t76;
        }
    }
    *G<u16>(r6) = ftou(((float)(s32)r5 * f16));
    *G<u16>(r9) = 0x1e;
    t77 = *G<u16>(r4);
    *G<u16>(r4) = t77 + 1;
    f0 = u2f(ftou(((float)(s32)r5 * f16)));
    r1 = 0x1e;
    r0 = t77 + 1;
    goto L_208284;
L_208238:
    t78 = *G<u16>(r6);
    r0 = t78;
    if (t78 != 0) goto L_207ff4;
    t79 = *G<u16>(r9);
    r0 = t79;
    if (t79 == 0) goto L_20829c;
    *G<u16>(r9) = r0 - 1;
    t80 = *G<u32>(fr + 0x38);
    t82 = (u32)sub_2E03E8(*G<u32>(r8), t80);
    t83 = *G<u16>(0x2d6 + t82);
    r0 = t82;
    r1 = t83;
    r2 = 0;
    r14 = 0;
    if (t83 != 1) goto L_208294;
    t84 = (u32)sub_2BDD98(r0);
    r0 = t84;
    r14 = 0;
    if (t84 == 0) goto L_208294;
L_208284:
    return 0;
L_208294:
    *G<u16>(r9) = 0;
    r0 = 0;
L_20829c:
    t85 = *G<u16>(r4);
    *G<u16>(r4) = t85 + 1;
    r0 = t85 + 1;
L_2082a8:
    return 1;
}

// 0x2080c0: machine-generated draft
// not decompiled yet: sub_2BD908, sub_2BDAAC, sub_309A20
GFUNC(0x2080c0, u32, sub_2080C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t16{}, t18{}, t19{}, t2{}, t20{}, t21{}, t23{}, t24{}, t26{}, t27{}, t28{}, t4{}, t5{}, t6{}, t7{}, t8{};
    const Frame fr(32, 32);   // 0 bytes of locals, 8 stack arguments
    *G<u32>(fr + 0) = a4;
    *G<u32>(fr + 4) = a5;
    *G<u32>(fr + 8) = a6;
    *G<u32>(fr + 12) = a7;
    *G<u32>(fr + 16) = a8;
    *G<u32>(fr + 20) = a9;
    *G<u32>(fr + 24) = a10;
    *G<u32>(fr + 28) = a11;
    t1 = *G<u32>(fr + 0x18);
    t2 = *G<u32>(fr + 0x1c);
    *G<u32>(fr + 8) = r1;
    *G<u32>(fr) = t1;
    *G<u32>(fr + 4) = t2;
    t4 = (u32)sub_2BDAAC(*G<u32>(fr + 0x10), r8, r5, 0x1801, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0);
    *G<u16>(r11) = 1;
    t5 = *G<u8>(r10);
    t6 = *G<u16>(r8 + 6);
    r3 = 0;
    r0 = 1;
    r2 = 0;
    r1 = t6;
    r14 = 0;
    r5 = r5 + t5;
    if (t6 != 0) {
        t7 = *G<u8>(r8 + 4);
        t8 = *G<u32>(0x4ec440);
        t10 = *G<u32>(*G<u32>(t8 + 0x1e0));
        if (t10 > t7) { *G<u32>(t8 + 0x1e8) = t7; }
        if (t10 > t7) { *G<u8>(t8 + 0x1f0) = ((t10 > t7) ? 1 : t10); }
        t11 = (u32)sub_309A20(t8 + 0x1dc, ((t10 <= t7) ? 0xffffffff : t7));
        *G<u32>(t8 + 0x1ec) = t11;
        t13 = *G<u32>(r8);
        r0 = t11;
        r1 = t13;
        r7 = t8 + 0x1dc;
        r2 = 0;
        r14 = 0;
        if (t13 != 0) {
            t14 = *G<u32>(fr + 0x18);
            t15 = *G<u32>(fr + 0x1c);
            *G<u32>(fr + 8) = 0;
            *G<u32>(fr) = t14;
            *G<u32>(fr + 4) = t15;
            t16 = *G<u16>(r0 + 0x2a);
            t18 = (u32)sub_2BD908(*G<u32>(fr + 0x10), 0, r5, t16, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0);
            r7 = fr + 0x18;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r0 = t18;
            r14 = 0;
        } else {
            t19 = *G<u32>(fr + 0x18);
            t20 = *G<u32>(fr + 0x1c);
            *G<u32>(fr + 8) = 0;
            *G<u32>(fr) = t19;
            *G<u32>(fr + 4) = t20;
            t21 = *G<u16>(r0 + 0x2a);
            t23 = (u32)sub_2BDAAC(*G<u32>(fr + 0x10), r8, r5, t21, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0);
            r2 = 0;
            r3 = 0;
            r1 = 0;
            r0 = t23;
            r14 = 0;
        }
        t24 = *G<u8>(r10);
        *G<u16>(r11) = 1;
        r1 = t24;
        r0 = 1;
        r5 = r5 + t24;
    } else {
        if (r0 == 0) {
            *G<u32>(fr) = 0;
            *G<u32>(fr + 4) = 0;
            *G<u32>(fr + 8) = 0;
            t26 = (u32)sub_2BD908(*G<u32>(fr + 0x10), 0, r5, 0x17dc, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0);
            t27 = *G<u8>(r10);
            r0 = t27;
            r1 = 0;
            r3 = 0;
            r2 = 0;
            r14 = 0;
            r5 = r5 + t27;
        }
    }
    *G<u16>(r6) = ftou(((float)(s32)r5 * f16));
    *G<u16>(r9) = 0x1e;
    t28 = *G<u16>(r4);
    *G<u16>(r4) = t28 + 1;
    f0 = u2f(ftou(((float)(s32)r5 * f16)));
    r1 = 0x1e;
    r0 = t28 + 1;
    goto L_208284;
L_208284:
    return 0;
}

// 0x2082bc: machine-generated draft
// not decompiled yet: sub_2BD770, sub_2BD908, sub_2BDAAC, sub_2BDC48, sub_2BDD98, sub_2C8500, sub_2E03E8, sub_309A20, sub_31C77C, sub_3227A0
GFUNC(0x2082bc, u32, sub_2082BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t10{}, t100{}, t102{}, t103{}, t105{}, t107{}, t108{}, t109{}, t111{}, t112{}, t113{}, t12{}, t15{}, t16{}, t17{}, t19{}, t2{}, t20{}, t22{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t31{}, t32{}, t33{}, t34{}, t36{}, t38{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t48{}, t49{}, t5{}, t51{}, t52{}, t53{}, t54{}, t55{}, t57{}, t58{}, t6{}, t60{}, t61{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t70{}, t71{}, t74{}, t76{}, t78{}, t8{}, t80{}, t81{}, t83{}, t84{}, t87{}, t89{}, t9{}, t90{}, t92{}, t93{}, t95{}, t96{}, t98{};
    bool cnd_20851c{}, cnd_208800{};
    u32 fl_208554a{}, fl_208554b{}, fl_2085bca{}, fl_2085bcb{};
    const Frame fr(120);   // 120 bytes of locals
    t1 = *G<u32>(r0 + 0x190);
    t2 = *G<u32>(t1);
    t3 = *G<u32>(0x4e676c);
    t4 = *G<u32>(r0 + 0x2f0);
    *G<u32>(fr + 0x20) = t3 + 0xb3;
    *G<u32>(fr + 0x30) = (u32)((s32)(t2 << 5) >> 0x1c) & 0xff;
    t5 = *G<u16>(t4);
    t6 = *G<u16>(t4 + 6);
    *G<u32>(fr + 0x28) = r0 + 0x2d4;
    *G<u32>(fr + 0x24) = r0 + 0x2d8;
    t8 = (u32)sub_31C77C(*G<u32>(0x540ce8), 0);
    t9 = xr.r1;
    t10 = *G<u16>(r0 + 0x2d2);
    r4 = r0;
    r8 = r0 + 0x2d2;
    r7 = t1;
    r1 = t9;
    r2 = 0;
    r3 = (u32)((s32)(t2 << 5) >> 0x1c);
    r12 = t2 << 0x1c;
    r9 = t5;
    r6 = t6;
    r5 = (t2 << 0x1c) >> 0x1d;
    r14 = 0;
    r11 = 0x4e6768;
    f17 = 0.0f;
    f16 = 0.5f;
    r0 = t10;
    switch (t10) {
        case 0: goto L_208360;
        case 1: goto L_20841c;
        case 2: goto L_20845c;
        case 3: goto L_20877c;
        case 4: goto L_208834;
    }
    goto L_2087f0;
L_208360:
    t12 = (u32)sub_2BDC48(*G<u32>(r11), r5, 0, 0, f17, f1, 0, 0, f2);
    t15 = vcall(r4, 5);
    t16 = *G<u32>(r7);
    t17 = *G<u32>(0x4ec440);
    t19 = *G<u32>(*G<u32>(t17 + 0xe4));
    if (t19 > ((t16 << 9) >> 0x15)) { *G<u32>(t17 + 0xec) = (t16 << 9) >> 0x15; }
    if (t19 > ((t16 << 9) >> 0x15)) { *G<u8>(t17 + 0xf4) = ((t19 > ((t16 << 9) >> 0x15)) ? 1 : t19); }
    t20 = (u32)sub_309A20(t17 + 0xe0, ((t19 <= ((t16 << 9) >> 0x15)) ? 0xffffffff : ((t16 << 9) >> 0x15)));
    *G<u32>(t17 + 0xf0) = t20;
    t22 = *G<u32>(t20 + 4);
    r0 = t20;
    r1 = t22;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t17 + 0xe0;
    if (t22 != 0) {
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        t24 = (u32)sub_2C8500(*G<u32>(r11), r1, r9, r6, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t25 = xr.r1;
        r0 = t24;
        r3 = 0;
        r2 = 0;
        r1 = t25;
        r14 = 0;
    }
    t26 = *G<u32>(fr + 0x20);
    t27 = *G<u32>(fr + 0x28);
    t28 = *G<u8>(t26);
    *G<u16>(t27) = ftou(((float)(s32)t28 * f16));
    t29 = *G<u16>(r8);
    *G<u16>(r8) = t29 + 1;
    r0 = t29 + 1;
    r1 = t27;
    f0 = u2f(ftou(((float)(s32)t28 * f16)));
    goto L_2087f0;
L_20841c:
    t31 = *G<u16>(*G<u32>(fr + 0x28));
    r0 = t31;
    if (t31 == 0) goto L_20843c;
L_20842c:
    t32 = *G<u32>(fr + 0x28);
    *G<u16>(t32) = r0 - 1;
    r1 = t32;
    r0 = r0 - 1;
    goto L_2087f0;
L_20843c:
    t33 = (u32)sub_2BDD98(r4);
    r0 = t33;
    r14 = 0;
    if (t33 != 0) goto L_2087f0;
    t34 = *G<u16>(r8);
    *G<u16>(r8) = t34 + 1;
    r0 = t34 + 1;
L_20845c:
    t36 = (u32)sub_2BD770(*G<u32>(r11), 0, 0, 0, f17, f1, 0, 0, f2);
    *G<u32>(fr + 0x44) = 0;
    *G<u32>(fr + 0x34) = 0;
    *G<u32>(fr + 0x3c) = 0;
    t38 = *G<u8>(*G<u32>(r11) + 0xbdac);
    r0 = t38;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0;
    r9 = 0;
    r10 = 0;
    r6 = 0;
    r4 = 0;
    if ((s32)t38 > (s32)0) {
    L_2084a0:
        t40 = (u32)sub_2E03E8(*G<u32>(r11), r4);
        *G<u16>(t40 + 0x2d6) = 0;
        t41 = *G<u32>((r7 + (((r4 << 3) - r4) << 2)) + 4);
        r0 = t40;
        r1 = (r7 + (((r4 << 3) - r4) << 2)) + 4;
        r2 = 0;
        r14 = t41;
        r3 = t40 + 0x2d6;
        r12 = 1;
        if (t41 != 0) {
            *G<u16>(r3) = r12;
            *G<u32>(fr + 0x44) = (u32)(u16)r4;
            t42 = *G<u32>(r1);
            r6 = t42;
            r10 = (u32)(u16)(r10 + 1);
            r9 = (u32)(u16)(r9 + t42);
        }
        t43 = *G<u16>(r1 + 6);
        r14 = t43;
        if (t43 != 0) {
            t44 = *G<u32>(fr + 0x34);
            *G<u16>(r3) = r12;
            *G<u32>(fr + 0x3c) = r4 & 0xff;
            *G<u32>(fr + 0x34) = (t44 + 1) & 0xff;
            r14 = t44 + 1;
            r3 = r4 & 0xff;
            r12 = (t44 + 1) & 0xff;
        }
        t45 = *G<u8>(r1 + 4);
        *G<u32>(fr + 0) = r2;
        *G<u32>(fr + 4) = r2;
        *G<u32>(fr + 8) = r2;
        t46 = (u32)sub_2BDAAC(r0, r1, r5, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t48 = *G<u8>(*G<u32>(r11) + 0xbdac);
        cnd_20851c = (s32)t48 > (s32)(r4 + 1);
        r6 = t45;
        r3 = 0;
        r2 = 0;
        r0 = t48;
        r1 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_20851c) goto L_2084a0;
    }
    t49 = *G<u32>(fr + 0x44);
    t51 = (u32)sub_2E03E8(*G<u32>(r11), t49);
    *G<u32>(fr + 0x10) = t51;
    t52 = *G<u32>(t51 + 0x2f0);
    t53 = *G<u16>(t52);
    t54 = *G<u16>(t52 + 6);
    fl_208554a = r10;
    fl_208554b = 1;
    r1 = t53;
    r0 = t54;
    r4 = 0;
    r2 = 0;
    r14 = 0;
    r7 = 1;
    if (r10 == 1) goto L_20866c;
    if (fl_208554a > fl_208554b) {
        t55 = (u32)sub_3227A0(r9, r10);
        *G<u32>(fr + 0) = t55;
        *G<u32>(fr + 4) = 0;
        t57 = *G<u32>(fr + 0x10);
        *G<u32>(fr + 8) = 0;
        t58 = (u32)sub_2BD908(t57, 0, r5, 0x1802, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t60 = *G<u8>(*G<u32>(fr + 0x20));
        r1 = 0;
        r0 = t60;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = 1;
        r5 = r5 + t60;
    }
L_2085bc:
    t61 = *G<u32>(fr + 0x3c);
    t63 = (u32)sub_2E03E8(*G<u32>(r11), t61);
    t64 = *G<u32>(t63 + 0x2f0);
    t65 = *G<u16>(t64);
    t66 = *G<u16>(t64 + 6);
    t67 = *G<u32>(fr + 0x34);
    fl_2085bca = t67;
    fl_2085bcb = 1;
    r1 = t61;
    r0 = t67;
    r2 = r7;
    r14 = 0;
    r10 = t63;
    r9 = t65;
    r7 = t66;
    if (t67 == 1) goto L_2086a0;
    if (fl_2085bca < fl_2085bcb) goto L_208704;
    t68 = *G<u32>(0x4ec440);
    t70 = *G<u32>(*G<u32>(t68 + 0x1e0));
    if (t70 > r6) { *G<u32>(t68 + 0x1e8) = r6; }
    if (t70 > r6) { *G<u8>(t68 + 0x1f0) = r2; }
    t71 = (u32)sub_309A20(t68 + 0x1dc, ((t70 <= r6) ? 0xffffffff : r6));
    *G<u32>(t68 + 0x1ec) = t71;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t74 = (u32)sub_2BD908(r10, 0, r5, *G<u16>(t71 + 0x1e), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t76 = *G<u8>(*G<u32>(fr + 0x20));
    r0 = t76;
    r1 = 0;
    r4 = t68 + 0x1dc;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    r5 = r5 + t76;
    goto L_20870c;
L_20866c:
    *G<u32>(fr + 0) = r1;
    *G<u32>(fr + 4) = r0;
    *G<u32>(fr + 8) = r9;
    t78 = (u32)sub_2BD908(*G<u32>(fr + 0x10), 0, r5, 0x1801, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t80 = *G<u8>(*G<u32>(fr + 0x20));
    r4 = 1;
    r2 = 0;
    r3 = 0;
    r0 = t80;
    r1 = 0;
    r14 = 0;
    r5 = r5 + t80;
    goto L_2085bc;
L_2086a0:
    t81 = *G<u32>(0x4ec440);
    t83 = *G<u32>(*G<u32>(t81 + 0x1e0));
    if (t83 > r6) { *G<u32>(t81 + 0x1e8) = r6; }
    if (t83 > r6) { *G<u8>(t81 + 0x1f0) = r2; }
    t84 = (u32)sub_309A20(t81 + 0x1dc, ((t83 <= r6) ? 0xffffffff : r6));
    *G<u32>(t81 + 0x1ec) = t84;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 4) = r7;
    *G<u32>(fr + 0) = r9;
    t87 = (u32)sub_2BD908(r10, 0, r5, *G<u16>(t84 + 0x1a), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t89 = *G<u8>(*G<u32>(fr + 0x20));
    r0 = t89;
    r1 = 0;
    r4 = t81 + 0x1dc;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    r5 = r5 + t89;
    goto L_20870c;
L_208704:
    if (r4 == 0) goto L_208744;
L_20870c:
    t90 = *G<u32>(fr + 0x28);
    *G<u16>(t90) = ftou(((float)(s32)r5 * f16));
    *G<u16>(*G<u32>(fr + 0x24)) = 0x1e;
    t92 = *G<u16>(r8);
    *G<u16>(r8) = t92 + 1;
    f0 = u2f(ftou(((float)(s32)r5 * f16)));
    r1 = t90;
    r2 = 0x1e;
    r0 = t92 + 1;
    goto L_2087f0;
L_208744:
    t93 = *G<u32>(fr + 0x30);
    t95 = (u32)sub_2E03E8(*G<u32>(r11), t93);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t96 = (u32)sub_2BD908(t95, 0, r5, 0x17dc, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t98 = *G<u8>(*G<u32>(fr + 0x20));
    r1 = 0;
    r0 = t98;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    r5 = r5 + t98;
    goto L_20870c;
L_20877c:
    t100 = *G<u16>(*G<u32>(fr + 0x28));
    r0 = t100;
    if (t100 != 0) goto L_20842c;
    t102 = *G<u16>(*G<u32>(fr + 0x24));
    r0 = t102;
    if (t102 == 0) goto L_208828;
    t103 = *G<u32>(fr + 0x24);
    *G<u16>(t103) = r0 - 1;
    t105 = *G<u8>(*G<u32>(r11) + 0xbdac);
    r1 = t103;
    r0 = t105;
    r4 = 0;
    if ((s32)t105 <= (s32)0) goto L_20881c;
L_2087c4:
    t107 = (u32)sub_2E03E8(*G<u32>(r11), r4);
    t108 = *G<u16>(0x2d6 + t107);
    r0 = t107;
    r1 = t108;
    r2 = 0;
    r14 = 0;
    if (t108 != 1) goto L_208800;
    t109 = (u32)sub_2BDD98(r0);
    r0 = t109;
    r14 = 0;
    if (t109 == 0) goto L_208800;
L_2087f0:
    return 0;
L_208800:
    t111 = *G<u8>(*G<u32>(r11) + 0xbdac);
    cnd_208800 = (s32)t111 > (s32)(r4 + 1);
    r0 = t111;
    r4 = r4 + 1;
    if (cnd_208800) goto L_2087c4;
L_20881c:
    t112 = *G<u32>(fr + 0x24);
    *G<u16>(t112) = 0;
    r1 = t112;
    r0 = 0;
L_208828:
    t113 = *G<u16>(r8);
    *G<u16>(r8) = t113 + 1;
    r0 = t113 + 1;
L_208834:
    return 1;
}

// 0x208850: machine-generated draft
// not decompiled yet: sub_234C98, sub_2BD5FC, sub_2BD698, sub_2BD908, sub_2BDAAC, sub_2BDC48, sub_2BDD98, sub_2BDDFC, sub_2BDEB8, sub_2C82BC, sub_2C8500, sub_2D4DAC, sub_2E03E8, sub_2E06C8, sub_2E0A18, sub_2FCA80, sub_309A20, sub_31C77C
GFUNC(0x208850, u32, sub_208850, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t100{}, t101{}, t102{}, t103{}, t105{}, t106{}, t108{}, t109{}, t111{}, t112{}, t114{}, t116{}, t117{}, t118{}, t119{}, t12{}, t120{}, t122{}, t123{}, t124{}, t126{}, t128{}, t130{}, t133{}, t135{}, t137{}, t139{}, t142{}, t143{}, t144{}, t146{}, t147{}, t148{}, t149{}, t15{}, t150{}, t151{}, t153{}, t154{}, t156{}, t157{}, t158{}, t159{}, t16{}, t160{}, t162{}, t164{}, t165{}, t166{}, t167{}, t168{}, t169{}, t17{}, t170{}, t172{}, t174{}, t175{}, t176{}, t178{}, t179{}, t180{}, t181{}, t183{}, t184{}, t185{}, t186{}, t188{}, t19{}, t190{}, t191{}, t192{}, t194{}, t195{}, t197{}, t199{}, t2{}, t20{}, t200{}, t201{}, t203{}, t204{}, t206{}, t207{}, t208{}, t209{}, t210{}, t211{}, t212{}, t213{}, t215{}, t216{}, t217{}, t218{}, t219{}, t22{}, t220{}, t222{}, t223{}, t225{}, t226{}, t227{}, t228{}, t229{}, t23{}, t230{}, t231{}, t232{}, t233{}, t234{}, t236{}, t24{}, t26{}, t27{}, t28{}, t3{}, t30{}, t31{}, t32{}, t34{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t43{}, t44{}, t46{}, t47{}, t49{}, t50{}, t51{}, t52{}, t53{}, t55{}, t56{}, t58{}, t6{}, t60{}, t61{}, t62{}, t63{}, t65{}, t66{}, t68{}, t70{}, t71{}, t72{}, t73{}, t74{}, t76{}, t77{}, t79{}, t8{}, t80{}, t81{}, t83{}, t85{}, t86{}, t87{}, t88{}, t89{}, t91{}, t92{}, t93{}, t95{}, t96{}, t98{};
    u32 fl_209340a{}, fl_209340b{};
    const Frame fr(104);   // 104 bytes of locals
    t1 = *G<u32>(r0 + 0x190);
    t2 = *G<u32>(r0 + 0x2f0);
    t3 = *G<u32>(0x4e676c);
    *G<u32>(fr + 4) = r0 + 0x2d6;
    t4 = *G<u32>(t1);
    *G<u32>(fr + 0x10) = *G<u16>(t2);
    t6 = *G<u16>(t2 + 6);
    *G<u32>(fr + 0x14) = t6;
    *G<u32>(fr + 0x1c) = (((t4 & 0x78000000) == 0) ? 0 : (((t4 & 0x78000000) != 0) ? 1 : t6));
    t8 = (u32)sub_31C77C(*G<u32>(0x540ce8), 0);
    t10 = *G<u16>(r0 + 0x2d2);
    *G<u32>(fr + 0xc) = 0;
    r7 = r0;
    r4 = r0 + 0x2d2;
    r5 = r0 + 0x2d4;
    r11 = t1;
    r1 = 0;
    r9 = r0 + 0x2d8;
    r2 = 0;
    r8 = t3 + 0xb3;
    r12 = t4 << 5;
    r3 = t4 << 0x1c;
    r6 = (u32)((s32)(t4 << 5) >> 0x1c) & 0xff;
    r10 = (t4 << 0x1c) >> 0x1d;
    r14 = 0;
    r0 = t10;
    switch (t10) {
        case 0: goto L_208954;
        case 1: goto L_208a08;
        case 2: goto L_208a40;
        case 3: goto L_208e84;
        case 4: goto L_208ee4;
        case 5: goto L_209400;
        case 6: goto L_209400;
        case 7: goto L_209400;
        case 8: goto L_209400;
        case 9: goto L_209400;
        case 10: goto L_208ef0;
        case 11: goto L_208f04;
        case 12: goto L_2090e8;
        case 13: goto L_208ee4;
        case 14: goto L_209400;
        case 15: goto L_209400;
        case 16: goto L_209400;
        case 17: goto L_209400;
        case 18: goto L_209400;
        case 19: goto L_209400;
        case 20: goto L_20916c;
        case 21: goto L_209304;
        case 22: goto L_208ee4;
        case 23: goto L_209400;
        case 24: goto L_209400;
        case 25: goto L_20944c;
    }
    goto L_209400;
L_208954:
    t12 = (u32)sub_2BDC48(*G<u32>(0x4e6768), r10, 0, 0, 0.0f, f1, 0, 0, f2);
    t15 = vcall(r7, 5);
    t16 = *G<u32>(r11);
    t17 = *G<u32>(0x4ec440);
    t19 = *G<u32>(*G<u32>(t17 + 0xe4));
    if (t19 > ((t16 << 9) >> 0x15)) { *G<u32>(t17 + 0xec) = (t16 << 9) >> 0x15; }
    if (t19 > ((t16 << 9) >> 0x15)) { *G<u8>(t17 + 0xf4) = ((t19 > ((t16 << 9) >> 0x15)) ? 1 : t19); }
    t20 = (u32)sub_309A20(t17 + 0xe0, ((t19 <= ((t16 << 9) >> 0x15)) ? 0xffffffff : ((t16 << 9) >> 0x15)));
    *G<u32>(t17 + 0xf0) = t20;
    t22 = *G<u32>(t20 + 4);
    r9 = 0x4e6768;
    r1 = t22;
    r0 = t20;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t17 + 0xe0;
    if (t22 != 0) {
        *G<u32>(fr + 0) = 0;
        t23 = *G<u32>(fr + 0x10);
        t24 = *G<u32>(fr + 0x14);
        *G<u32>(fr + 4) = 0;
        t26 = (u32)sub_2C8500(*G<u32>(r9), r1, t23, t24, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t27 = xr.r1;
        r0 = t26;
        r2 = 0;
        r3 = 0;
        r1 = t27;
        r14 = 0;
    }
    t28 = *G<u8>(r8);
    *G<u16>(r5) = ftou(((float)(s32)t28 * 0.5f));
    r0 = *G<u16>(r4) + 1;
    f1 = 0.5f;
    f0 = u2f(ftou(((float)(s32)t28 * 0.5f)));
    goto L_2093fc;
L_208a08:
    t30 = *G<u16>(r5);
    r0 = t30;
    if (t30 == 0) goto L_208a20;
L_208a14:
    *G<u16>(r5) = r0 - 1;
    r0 = r0 - 1;
    goto L_209400;
L_208a20:
    t31 = (u32)sub_2BDD98(r7);
    r0 = t31;
    r14 = 0;
    if (t31 != 0) goto L_209400;
    t32 = *G<u16>(r4);
    *G<u16>(r4) = t32 + 1;
    r0 = t32 + 1;
L_208a40:
    t34 = (u32)sub_2E0A18(*G<u32>(0x4e6768), r6);
    *G<u32>(fr + 0x14) = t34;
    *G<u32>(fr + 0x20) = *G<u32>(t34 + 0x2f0);
    *G<u32>(fr + 0x34) = *G<u32>(fr + 0x14) + 0x2d6;
    t37 = *G<u32>(fr + 0x20);
    t38 = *G<u32>(0x4e6768);
    t39 = *G<u16>(t37);
    t40 = (u32)sub_2BD698(t38, 1, t39 & 0xff, 0, 0.0f, f1, 0, 0, f2);
    t41 = (u32)sub_234C98(r7, 0, 0, 0, 0.0f);
    t43 = (u32)sub_2D4DAC(*G<u32>(0x4e6768), r11);
    t44 = *G<u32>(fr + 4);
    *G<u32>(fr + 0x3c) = 0;
    *G<u16>(t44) = 0;
    *G<u16>(*G<u32>(fr + 0x34)) = 0;
    t46 = *G<u32>((r11 + (((r6 << 3) - r6) << 2)) + 0xe4);
    r0 = 0;
    r1 = t46;
    r2 = 0;
    r14 = 0;
    r6 = (r11 + (((r6 << 3) - r6) << 2)) + 0xe4;
    r10 = t39;
    r3 = 0;
    r7 = t43;
    if (t46 != 0) {
        t47 = *G<u32>(r6 + 0x14);
        r2 = t47;
        r0 = (((t47 & 0x4000000) != 0) ? 2 : r0);
        if ((t47 & 0x4000000) == 0) {
            r0 = (((r2 & 0x8000000) != 0) ? 3 : r0);
        }
        *G<u32>(fr + 0) = r10;
        *G<u32>(fr + 4) = r1;
        *G<u32>(fr + 8) = 0;
        t49 = (u32)sub_2BDAAC(*G<u32>(fr + 0x14), r6, r7, r0 + 0x17e0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t50 = *G<u32>(fr + 0x34);
        *G<u32>(fr + 0x3c) = 1;
        *G<u16>(t50) = 1;
        t51 = *G<u32>(r6 + 0x14);
        t52 = *G<u8>(r8);
        r11 = fr + 4;
        r2 = 0;
        r3 = 0;
        r0 = t52;
        r1 = t51;
        r14 = 0;
        r7 = r7 + t52;
        if ((t51 & 0x10000) != 0) {
            t53 = *G<u32>(0x4ec440);
            t55 = *G<u32>(*G<u32>(t53 + 0x1e0));
            if (t55 > 9) { *G<u32>(t53 + 0x1e8) = 9; }
            if (t55 > 9) { *G<u8>(t53 + 0x1f0) = ((t55 > 9) ? 1 : t55); }
            t56 = (u32)sub_309A20(t53 + 0x1dc, ((t55 <= 9) ? 0xffffffff : 9));
            *G<u32>(t53 + 0x1ec) = t56;
            *G<u32>(fr + 4) = 0;
            *G<u32>(fr + 0) = r10;
            *G<u32>(fr + 8) = 0;
            t58 = *G<u16>(t56 + 0x2c);
            t60 = (u32)sub_2BD908(*G<u32>(fr + 0x14), 0, r7, t58, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            t61 = *G<u8>(r8);
            t62 = *G<u32>(r6 + 0x14);
            r0 = t62;
            r1 = 0;
            r11 = t53 + 0x1dc;
            r2 = 0;
            r14 = 0;
            r3 = 0;
            r7 = r7 + t61;
            if ((t62 & 0x10000) != 0) {
                t63 = *G<u32>(0x4ec440);
                t65 = *G<u32>(*G<u32>(t63 + 0x1e0));
                if (t65 > 7) { *G<u32>(t63 + 0x1e8) = 7; }
                if (t65 > 7) { *G<u8>(t63 + 0x1f0) = ((t65 > 7) ? 1 : t65); }
                t66 = (u32)sub_309A20(t63 + 0x1dc, ((t65 <= 7) ? 0xffffffff : 7));
                *G<u32>(t63 + 0x1ec) = t66;
                *G<u32>(fr + 4) = 0;
                *G<u32>(fr + 0) = r10;
                *G<u32>(fr + 8) = 0;
                t68 = *G<u16>(t66 + 0x2c);
                t70 = (u32)sub_2BD908(*G<u32>(fr + 0x14), 0, r7, t68, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
                t71 = *G<u8>(r8);
                r0 = t71;
                r1 = 0;
                r11 = t63 + 0x1dc;
                r2 = 0;
                r14 = 0;
                r3 = 0;
                r7 = r7 + t71;
            }
        }
    }
    t72 = *G<u16>(r6 + 6);
    r0 = t72;
    if (t72 != 0) {
        t73 = *G<u8>(r6 + 4);
        t74 = *G<u32>(0x4ec440);
        t76 = *G<u32>(*G<u32>(t74 + 0x1e0));
        if (t76 > t73) { *G<u32>(t74 + 0x1e8) = t73; }
        if (t76 > t73) { *G<u8>(t74 + 0x1f0) = ((t76 > t73) ? 1 : t76); }
        t77 = (u32)sub_309A20(t74 + 0x1dc, ((t76 <= t73) ? 0xffffffff : t73));
        *G<u32>(t74 + 0x1ec) = t77;
        t79 = *G<u32>(r6);
        t80 = *G<u8>(r6 + 5);
        *G<u32>(fr + 0) = r10;
        *G<u32>(fr + 8) = 0;
        *G<u32>(fr + 4) = t80;
        t81 = *G<u16>(t77 + 0x1c);
        r0 = t77;
        r1 = 0;
        r11 = t74 + 0x1dc;
        r2 = r7;
        r14 = 0;
        r3 = t81;
        if (t79 != 0) {
            t83 = (u32)sub_2BD908(*G<u32>(fr + 0x14), r1, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            r0 = t83;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t85 = (u32)sub_2BDAAC(*G<u32>(fr + 0x14), r6, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            r0 = t85;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t86 = *G<u32>(fr + 0x34);
        t87 = *G<u8>(r8);
        *G<u16>(t86) = 1;
        r0 = t86;
        r1 = t87;
        r2 = 1;
        r7 = r7 + t87;
    } else {
        t88 = *G<u32>(fr + 0x3c);
        r0 = t88;
        if (t88 == 0) {
            t89 = *G<u32>(fr + 0x1c);
            r0 = t89;
            if (t89 != 0) {
                *G<u32>(fr + 0) = 0;
                *G<u32>(fr + 4) = 0;
                *G<u32>(fr + 8) = 0;
                t91 = (u32)sub_2BDAAC(*G<u32>(fr + 0x14), r6, r7, 0x1932, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
                *G<u16>(r4) = 9;
                r0 = 9;
                r3 = 0;
                r2 = 0;
                r1 = 0;
                r14 = 0;
            } else {
                t92 = *G<u8>(r6 + 4);
                r1 = t92;
                if (t92 != 0) {
                    t93 = *G<u32>(0x4ec440);
                    t95 = *G<u32>(*G<u32>(t93 + 0x1e0));
                    if (t95 > r1) { *G<u32>(t93 + 0x1e8) = r1; }
                    if (t95 > r1) { *G<u8>(t93 + 0x1f0) = ((t95 > r1) ? 1 : t95); }
                    t96 = (u32)sub_309A20(t93 + 0x1dc, ((t95 <= r1) ? 0xffffffff : r1));
                    *G<u32>(t93 + 0x1ec) = t96;
                    t98 = *G<u8>(r6 + 4);
                    t100 = (u32)sub_2FCA80(*G<u32>(fr + 0x20), t98);
                    t101 = xr.r1;
                    r0 = t100;
                    r10 = t93 + 0x1dc;
                    r1 = t101;
                    r2 = 0;
                    r14 = 0;
                    r11 = t96;
                    r3 = 0;
                    if (t100 == 0) {
                        t102 = *G<u8>(r11 + 0x32);
                        r1 = t102 << 0x19;
                        r0 = 1;
                        if (1 != ((t102 << 0x19) >> 0x1d)) goto L_208dc8;
                        t103 = *G<u8>(r11 + 0x39);
                        t105 = (u32)sub_2FCA80(*G<u32>(fr + 0x20), t103);
                        t106 = xr.r1;
                        r1 = t106;
                        r0 = t105;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                        if (t105 == 0) goto L_208dc8;
                    }
                    *G<u32>(fr + 0) = 0;
                    *G<u32>(fr + 4) = 0;
                    *G<u32>(fr + 8) = 0;
                    t108 = (u32)sub_2BD908(*G<u32>(fr + 0x14), 0, r7, 0x17df, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
                    r0 = t108;
                    r1 = 0;
                    r3 = 0;
                    r2 = 0;
                    r14 = 0;
                    goto L_208e48;
                L_208dc8:
                    *G<u32>(fr + 0) = 0;
                    *G<u32>(fr + 4) = 0;
                    *G<u32>(fr + 8) = 0;
                    t109 = *G<u16>(r11 + 0x18);
                    t111 = (u32)sub_2BD908(*G<u32>(fr + 0x14), 0, r7, t109, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
                    r0 = t111;
                    r1 = 0;
                    r3 = 0;
                    r2 = 0;
                    r14 = 0;
                } else {
                    t112 = *G<u32>(r6 + 0x14);
                    *G<u32>(fr + 0) = 0;
                    *G<u32>(fr + 4) = 0;
                    *G<u32>(fr + 8) = 0;
                    r0 = 0;
                    if ((t112 & 0x8000000) != 0) {
                        t114 = (u32)sub_2BD908(*G<u32>(fr + 0x14), 0, r7, 0x17fc, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
                        r3 = 0;
                        r0 = t114;
                        r2 = 0;
                        r1 = 0;
                        r14 = 0;
                    } else {
                        t116 = (u32)sub_2BD908(*G<u32>(fr + 0x14), 0, r7, 0x17f8, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
                        r3 = 0;
                        r0 = t116;
                        r2 = 0;
                        r1 = 0;
                        r14 = 0;
                    }
                }
            }
        L_208e48:
            t117 = *G<u32>(fr + 0x34);
            t118 = *G<u8>(r8);
            *G<u16>(t117) = 0;
            r1 = t117;
            r2 = t118;
            r0 = 0;
            r7 = r7 + t118;
        }
    }
    *G<u16>(r5) = ftou(((float)(s32)r7 * 0.5f));
    *G<u16>(r9) = 0x1e;
    f0 = u2f(ftou(((float)(s32)r7 * 0.5f)));
    f1 = 0.5f;
    r1 = 0x1e;
    r0 = ftou(((float)(s32)r7 * 0.5f));
    goto L_2090dc;
L_208e84:
    t119 = *G<u16>(r5);
    r0 = t119;
    if (t119 != 0) goto L_208a14;
    t120 = *G<u16>(r9);
    r0 = t120;
    if (t120 != 0) {
        *G<u16>(r9) = r0 - 1;
        t122 = (u32)sub_2E0A18(*G<u32>(0x4e6768), r6);
        t123 = *G<u16>(0x2d6 + t122);
        r0 = t122;
        r1 = t123;
        r2 = 0;
        r14 = 0;
        if (t123 != 1) goto L_209160;
        t124 = (u32)sub_2BDD98(r0);
        r0 = t124;
        r14 = 0;
        if (t124 != 0) goto L_209400;
        goto L_209160;
    }
L_208ed8:
    r0 = *G<u16>(r4) + 1;
L_208ee0:
    *G<u16>(r4) = r0;
L_208ee4:
    return 1;
L_208ef0:
    t126 = *G<u16>(r5);
    if (t126 == 0) { *G<u16>(r4) = ((t126 == 0) ? 0xb : t126); }
    r0 = ((t126 == 0) ? 0xb : t126);
    if (t126 != 0) goto L_208a14;
L_208f04:
    t128 = (u32)sub_2E03E8(*G<u32>(0x4e6768), r10);
    *G<u32>(fr + 0x10) = t128;
    *G<u32>(fr + 0x24) = t128 + 0x2d6;
    t130 = *G<u32>(*G<u32>(fr + 0x10) + 0x2f0);
    *G<u32>(fr + 0x1c) = *G<u16>(t130);
    *G<u32>(fr + 0x20) = *G<u16>(t130 + 6);
    t133 = *G<u32>(fr + 0xc);
    t135 = (u32)sub_2BDEB8(*G<u32>(0x4e6768), t133, r10, 0, 0.0f, f1, 0, 0, f2);
    t137 = (u32)sub_2BD5FC(*G<u32>(0x4e6768), 0, 0, 0, 0.0f);
    t139 = (u32)sub_2D4DAC(*G<u32>(0x4e6768), r11);
    *G<u16>(*G<u32>(fr + 4)) = 0;
    *G<u16>(*G<u32>(fr + 0x24)) = 0;
    t142 = *G<u32>((r11 + (((r10 << 3) - r10) << 2)) + 4);
    r6 = t139;
    r1 = t142;
    r0 = 0;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    r7 = (r11 + (((r10 << 3) - r10) << 2)) + 4;
    r10 = 0;
    if (t142 != 0) {
        t143 = *G<u32>(fr + 0x1c);
        t144 = *G<u32>(fr + 0x20);
        *G<u32>(fr + 8) = r1;
        *G<u32>(fr + 0) = t143;
        *G<u32>(fr + 4) = t144;
        t146 = (u32)sub_2BDAAC(*G<u32>(fr + 0x10), r7, r6, 0x17f0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t147 = *G<u32>(fr + 0x24);
        *G<u16>(t147) = 1;
        t148 = *G<u8>(r8);
        r3 = 0;
        r0 = 1;
        r2 = t147;
        r1 = t148;
        r14 = 0;
        r6 = r6 + t148;
    }
    t149 = *G<u16>(r7 + 6);
    r1 = t149;
    if (t149 != 0) {
        t150 = *G<u8>(r7 + 4);
        t151 = *G<u32>(0x4ec440);
        t153 = *G<u32>(*G<u32>(t151 + 0x1e0));
        if (t153 > t150) { *G<u32>(t151 + 0x1e8) = t150; }
        if (t153 > t150) { *G<u8>(t151 + 0x1f0) = ((t153 > t150) ? 1 : t153); }
        t154 = (u32)sub_309A20(t151 + 0x1dc, ((t153 <= t150) ? 0xffffffff : t150));
        *G<u32>(t151 + 0x1ec) = t154;
        t156 = *G<u32>(r7);
        t157 = *G<u8>(r7 + 5);
        t158 = *G<u32>(fr + 0x1c);
        t159 = *G<u32>(fr + 0x20);
        *G<u32>(fr + 8) = t157;
        *G<u32>(fr + 0) = t158;
        *G<u32>(fr + 4) = t159;
        t160 = *G<u16>(t154 + 0x1a);
        r0 = t154;
        r1 = t157;
        r10 = t151 + 0x1dc;
        r2 = r6;
        r14 = 0;
        r3 = t160;
        if (t156 != 0) {
            t162 = (u32)sub_2BD908(*G<u32>(fr + 0x10), 0, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            r0 = t162;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t164 = (u32)sub_2BDAAC(*G<u32>(fr + 0x10), r7, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            r0 = t164;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t165 = *G<u32>(fr + 0x24);
        t166 = *G<u8>(r8);
        *G<u16>(t165) = 1;
        r1 = t165;
        r2 = t166;
        r0 = 1;
        r6 = r6 + t166;
    } else {
        if (r0 == 0) {
            t167 = *G<u32>(fr + 0x10);
            *G<u32>(fr + 0) = r10;
            *G<u32>(fr + 4) = r10;
            *G<u32>(fr + 8) = r10;
            t168 = (u32)sub_2BD908(t167, 0, r6, 0x17f9, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            t169 = *G<u32>(fr + 0x24);
            t170 = *G<u8>(r8);
            *G<u16>(t169) = r10;
            r3 = 0;
            r0 = t169;
            r2 = 0;
            r1 = t170;
            r14 = 0;
            r6 = r6 + t170;
        }
    }
    *G<u16>(r5) = ftou(((float)(s32)r6 * 0.5f));
    *G<u16>(r9) = 0x1e;
    f0 = u2f(ftou(((float)(s32)r6 * 0.5f)));
    f1 = 0.5f;
    r1 = 0x1e;
    r0 = ftou(((float)(s32)r6 * 0.5f));
L_2090dc:
    r0 = *G<u16>(r4) + 1;
    goto L_2093fc;
L_2090e8:
    t172 = *G<u16>(r5);
    r0 = t172;
    if (t172 != 0) goto L_208a14;
    t174 = (u32)sub_2E03E8(*G<u32>(0x4e6768), r10);
    t175 = *G<u8>((r11 + (((r10 << 3) - r10) << 2)) + 0x1e);
    r6 = 0x4e6768;
    r1 = (((t175 & 2) != 0) ? 0xf : r10);
    r0 = (((t175 & 2) != 0) ? 0x14 : t175);
    r2 = 0;
    r14 = 0;
    if ((t175 & 2) != 0) goto L_2093f8;
    t176 = *G<u16>(r9);
    r0 = t176;
    if (t176 == 0) goto L_208ed8;
    *G<u16>(r9) = r0 - 1;
    t178 = (u32)sub_2E03E8(*G<u32>(r6), r10);
    t179 = *G<u16>(0x2d6 + t178);
    r0 = t178;
    r1 = t179;
    r2 = 0;
    r14 = 0;
    if (t179 == 1) {
        t180 = (u32)sub_2BDD98(r0);
        r0 = t180;
        r14 = 0;
        if (t180 != 0) goto L_209400;
    }
L_209160:
    *G<u16>(r9) = 0;
    r0 = 0;
    goto L_208ed8;
L_20916c:
    t181 = *G<u16>(r5);
    r0 = t181;
    if (t181 != 0) goto L_208a14;
    t183 = (u32)sub_2E03E8(*G<u32>(0x4e6768), r10);
    t184 = *G<u32>(t183 + 0x2f0);
    t185 = *G<u32>(fr + 0xc);
    t186 = *G<u16>(t184);
    t188 = (u32)sub_2BDEB8(*G<u32>(0x4e6768), t185, r10, 0, 0.0f, f1, 0, 0, f2);
    t190 = (u32)sub_2BDDFC(*G<u32>(0x4e6768), 0, 0, 0);
    t191 = (u32)sub_2E06C8(t183, 2, 1, 0);
    t192 = *G<u32>(0x4ec440);
    t194 = *G<u32>(*G<u32>(t192 + 0x950));
    if (t194 > t186) { *G<u32>(t192 + 0x958) = t186; }
    if (t194 > t186) { *G<u8>(t192 + 0x960) = ((t194 > t186) ? 1 : t194); }
    t195 = (u32)sub_309A20(t192 + 0x94c, ((t194 <= t186) ? 0xffffffff : t186));
    *G<u32>(t192 + 0x95c) = t195;
    t197 = *G<u16>(t195 + 0x38);
    r11 = 0x4e6768;
    r1 = t197;
    r0 = t195;
    r2 = 0;
    r14 = 0;
    r6 = t183;
    r3 = 0;
    r9 = t186;
    r7 = t192 + 0x94c;
    if (t197 != 0) {
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        t199 = (u32)sub_2C8500(*G<u32>(r11), r1, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t200 = xr.r1;
        r0 = t199;
        r3 = 0;
        r2 = 0;
        r1 = t200;
        r14 = 0;
    }
    t201 = *G<u8>(r8);
    *G<u16>(r5) = ftou(((float)(s32)t201 * 0.5f));
    t203 = (u32)sub_2E03E8(*G<u32>(r11), r10);
    *G<u8>(t203 + 0x2f4) = 5;
    t204 = *G<u32>(0x4ec440);
    t206 = *G<u32>(*G<u32>(t204 + 0x950));
    if (t206 > r10) { *G<u32>(t204 + 0x958) = r10; }
    if (t206 > r10) { *G<u8>(t204 + 0x960) = ((t206 > r10) ? 1 : t206); }
    t207 = (u32)sub_309A20(t204 + 0x94c, ((t206 <= r10) ? 0xffffffff : r10));
    t208 = xr.r1;
    *G<u32>(t204 + 0x95c) = t207;
    t209 = *G<u16>(t207 + 0x4a);
    r0 = t209;
    f1 = 0.5f;
    r1 = t208;
    f0 = u2f(ftou(((float)(s32)t201 * 0.5f)));
    r2 = 0;
    r14 = 0;
    r5 = t204 + 0x94c;
    if ((t209 & 8) != 0) {
        *G<u8>(r6 + 0x1d7) = 0x42;
        *G<u8>(r6 + 0x1da) = 0;
        *G<u8>(r6 + 0x18f) = 6;
        r2 = 0x42;
        r1 = 0;
        r0 = 6;
    } else {
        *G<u8>(r6 + 0x1d7) = 0x41;
        *G<u8>(r6 + 0x1da) = 0;
        *G<u8>(r6 + 0x18f) = 6;
        r2 = 0x41;
        r1 = 0;
        r0 = 6;
    }
    t210 = *G<u32>(fr + 0x10);
    *G<u8>(r6 + 0x1af) = 0;
    t211 = (((t210 != 0x15) && (t210 != 0x55)) ? (t210 == 0xb5) : ((t210 == 0x15) || (t210 == 0x55)));
    t212 = (((t210 != 0x15) && (t210 != 0x55)) ? (t210 == 0xb5) : ((t210 == 0x15) || (t210 == 0x55)));
    if (t212 != 0) { *G<u8>(r6 + 0x1af) = ((t211 != 0) ? 1 : t210); }
    r0 = ((t211 != 0) ? 1 : t210);
    r1 = 0;
    goto L_2090dc;
L_209304:
    t213 = *G<u16>(r5);
    r0 = t213;
    if (t213 != 0) goto L_208a14;
    t215 = (u32)sub_2E03E8(*G<u32>(0x4e6768), r10);
    t216 = *G<u32>(t215 + 0x2f0);
    t217 = *G<u32>(t215 + 4);
    t218 = *G<u16>(t216);
    t219 = (u32)sub_2BDD98(t215);
    r0 = t219;
    r1 = t216;
    r2 = 0;
    r14 = 0;
    r7 = t217;
    r9 = 1;
    r8 = t218;
    if (t219 != 0) goto L_209400;
    t220 = *G<u32>(0x4ec440);
    t222 = *G<u32>(*G<u32>(t220 + 0x950));
    if (t222 > r8) { *G<u32>(t220 + 0x958) = r8; }
    if (t222 > r8) { *G<u8>(t220 + 0x960) = r9; }
    t223 = (u32)sub_309A20(t220 + 0x94c, ((t222 <= r8) ? 0xffffffff : r8));
    *G<u32>(t220 + 0x95c) = t223;
    t225 = *G<u8>(t223 + 0x4d);
    t226 = *G<u8>(t223 + 0x4e);
    t227 = *G<u8>(t223 + 0x4f);
    fl_209340a = t225 + t226;
    fl_209340b = t227;
    r0 = (t225 + t226) + t227;
    r1 = t226;
    r6 = t220 + 0x94c;
    r2 = 0;
    r14 = 0;
    r12 = t225;
    r3 = t227;
    if (((t225 + t226) + t227) == 0) goto L_209434;
    t228 = *G<u32>(r7 + 0x10);
    t229 = *G<u8>(t228 + 0xc8);
    t230 = *G<u8>(t228 + 0xc9);
    t231 = *G<u8>(t228 + 0xca);
    t232 = *G<u8>(t228 + 0xcb);
    t233 = *G<u32>(r7 + 0x30);
    *G<u8>(fr + 0x20) = r12;
    *G<u8>(fr + 0x21) = r1;
    *G<u8>(fr + 0x22) = r3;
    *G<u8>(fr + 0x1c) = t229;
    *G<u8>(fr + 0x1d) = t230;
    *G<u8>(fr + 0x1e) = t231;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u8>(fr + 0x23) = 0xff;
    *G<u8>(fr + 0x1f) = t232;
    t234 = (u32)sub_2C82BC(t233, fr + 0x1c, fr + 0x20, 1, 0.9166666865348816f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    r0 = 0x19;
    r10 = 0xff;
    r2 = 0;
    r6 = t229;
    r8 = t230;
    r9 = t231;
    r11 = t232;
    r3 = 0;
    r1 = 0x1b;
    r14 = 0;
L_2093f8:
    *G<u16>(r5) = r1;
L_2093fc:
    *G<u16>(r4) = r0;
L_209400:
    return 0;
L_209434:
    *G<u16>(r4) = *G<u16>(r4) + 1;
    return 1;
L_20944c:
    t236 = *G<u16>(r5);
    r0 = ((t236 == 0) ? 0x16 : t236);
    if (t236 != 0) goto L_208a14;
    goto L_208ee0;
}

// 0x208a14: machine-generated draft
GFUNC(0x208a14, u32, sub_208A14, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r5{};
    *G<u16>(r5) = r0 - 1;
    r0 = r0 - 1;
    goto L_209400;
L_209400:
    return 0;
}

// 0x208ee0: machine-generated draft
GFUNC(0x208ee0, u32, sub_208EE0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    *G<u16>(r4) = r0;
    return 1;
}

// 0x20944c: machine-generated draft
// not decompiled yet: sub_208A14, sub_208EE0
GFUNC(0x20944c, u32, sub_20944C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r5{};
    u32 t1{};
    t1 = *G<u16>(r5);
    if (t1 != 0) return sub_208A14(((t1 == 0) ? 0x16 : t1));
    r0 = ((t1 == 0) ? 0x16 : t1);
    return sub_208EE0(r0);
}

// 0x209460: machine-generated draft
// not decompiled yet: sub_234C98, sub_2BD4A0, sub_2BD4D8, sub_2BD5FC, sub_2BD908, sub_2BDAAC, sub_2BDC48, sub_2BDD98, sub_2BDDFC, sub_2BDEB8, sub_2C82BC, sub_2C8500, sub_2D4DAC, sub_2E03E8, sub_2E06C8, sub_2E0A18, sub_2FCA80, sub_309A20, sub_31C77C, sub_3227A0
GFUNC(0x209460, u32, sub_209460, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t100{}, t102{}, t103{}, t105{}, t106{}, t108{}, t109{}, t11{}, t110{}, t111{}, t112{}, t114{}, t115{}, t117{}, t119{}, t120{}, t121{}, t122{}, t124{}, t125{}, t127{}, t128{}, t13{}, t130{}, t131{}, t132{}, t133{}, t134{}, t135{}, t137{}, t138{}, t140{}, t142{}, t143{}, t144{}, t145{}, t146{}, t148{}, t149{}, t151{}, t152{}, t153{}, t155{}, t156{}, t157{}, t158{}, t16{}, t160{}, t161{}, t162{}, t164{}, t165{}, t168{}, t17{}, t170{}, t171{}, t173{}, t174{}, t176{}, t178{}, t179{}, t18{}, t180{}, t182{}, t183{}, t185{}, t186{}, t188{}, t190{}, t191{}, t192{}, t194{}, t196{}, t198{}, t2{}, t20{}, t201{}, t202{}, t203{}, t206{}, t208{}, t21{}, t210{}, t213{}, t214{}, t215{}, t217{}, t219{}, t220{}, t221{}, t222{}, t223{}, t224{}, t226{}, t227{}, t229{}, t23{}, t230{}, t231{}, t232{}, t234{}, t236{}, t237{}, t238{}, t239{}, t24{}, t240{}, t242{}, t243{}, t245{}, t247{}, t248{}, t249{}, t250{}, t252{}, t253{}, t255{}, t256{}, t258{}, t26{}, t260{}, t261{}, t262{}, t263{}, t265{}, t267{}, t268{}, t27{}, t270{}, t273{}, t274{}, t275{}, t276{}, t277{}, t279{}, t28{}, t280{}, t281{}, t282{}, t284{}, t286{}, t287{}, t288{}, t290{}, t291{}, t293{}, t295{}, t296{}, t297{}, t299{}, t3{}, t30{}, t300{}, t302{}, t303{}, t304{}, t305{}, t306{}, t307{}, t308{}, t31{}, t310{}, t311{}, t312{}, t313{}, t314{}, t315{}, t317{}, t318{}, t32{}, t320{}, t321{}, t322{}, t323{}, t324{}, t325{}, t326{}, t327{}, t328{}, t329{}, t331{}, t34{}, t35{}, t36{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t45{}, t47{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t64{}, t66{}, t68{}, t69{}, t7{}, t71{}, t72{}, t73{}, t74{}, t76{}, t79{}, t80{}, t81{}, t82{}, t83{}, t85{}, t86{}, t88{}, t9{}, t90{}, t91{}, t92{}, t93{}, t94{}, t95{}, t97{}, t98{}, t99{};
    float t181{}, t48{};
    bool cnd_209878{}, cnd_209e6c{};
    u32 fl_2098bca{}, fl_2098bcb{}, fl_209944a{}, fl_209944b{}, fl_209a90a{}, fl_209a90b{}, fl_209b80a{}, fl_209b80b{}, fl_20a44ca{}, fl_20a44cb{};
    const Frame fr(144);   // 144 bytes of locals
    t1 = *G<u32>(r0 + 0x190);
    t2 = *G<u32>(0x4e676c);
    t3 = *G<u32>(r0 + 0x2f0);
    *G<u32>(fr + 4) = r0 + 0x2d6;
    t4 = *G<u32>(t1);
    *G<u32>(fr + 0x64) = (u32)((s32)(t4 << 5) >> 0x1c) & 0xff;
    t5 = *G<u16>(t3);
    t6 = *G<u16>(t3 + 6);
    t7 = (((t4 & 0x78000000) == 0) ? 0 : (((t4 & 0x78000000) != 0) ? 1 : ((u32)((s32)(t4 << 5) >> 0x1c) & 0xff)));
    *G<u32>(fr + 0x10) = t6;
    *G<u32>(fr + 0x38) = r0 + 0x2d8;
    *G<u32>(fr + 0x18) = t7;
    *G<u32>(fr + 0x30) = (t4 << 1) >> 0x1c;
    t9 = (u32)sub_31C77C(*G<u32>(0x540ce8), 0);
    t11 = *G<u16>(r0 + 0x2d2);
    *G<u32>(fr + 0xc) = 0;
    r4 = r0;
    r1 = 0;
    r10 = t1;
    r6 = r0 + 0x2d2;
    r7 = r0 + 0x2d4;
    r3 = t2;
    r2 = 0;
    r8 = t2 + 0xb3;
    r12 = t4 << 0x1c;
    r11 = t5;
    r9 = (t4 << 0x1c) >> 0x1d;
    r14 = 0;
    r0 = t11;
    switch (t11) {
        case 0: goto L_209574;
        case 1: goto L_20962c;
        case 2: goto L_209664;
        case 3: goto L_209df8;
        case 4: goto L_209e98;
        case 5: goto L_20a50c;
        case 6: goto L_20a50c;
        case 7: goto L_20a50c;
        case 8: goto L_20a50c;
        case 9: goto L_20a50c;
        case 10: goto L_209ea4;
        case 11: goto L_209eb8;
        case 12: goto L_20a1e4;
        case 13: goto L_209e98;
        case 14: goto L_20a50c;
        case 15: goto L_20a50c;
        case 16: goto L_20a50c;
        case 17: goto L_20a50c;
        case 18: goto L_20a50c;
        case 19: goto L_20a50c;
        case 20: goto L_20a274;
        case 21: goto L_20a410;
        case 22: goto L_209e98;
        case 23: goto L_20a50c;
        case 24: goto L_20a50c;
        case 25: goto L_20a530;
    }
    goto L_20a50c;
L_209574:
    t13 = (u32)sub_2BDC48(*G<u32>(0x4e6768), r9, 0, 0, 0.0f, f1, 0, 0, f2);
    t16 = vcall(r4, 5);
    t17 = *G<u32>(r10);
    t18 = *G<u32>(0x4ec440);
    t20 = *G<u32>(*G<u32>(t18 + 0xe4));
    if (t20 > ((t17 << 9) >> 0x15)) { *G<u32>(t18 + 0xec) = (t17 << 9) >> 0x15; }
    if (t20 > ((t17 << 9) >> 0x15)) { *G<u8>(t18 + 0xf4) = ((t20 > ((t17 << 9) >> 0x15)) ? 1 : t20); }
    t21 = (u32)sub_309A20(t18 + 0xe0, ((t20 <= ((t17 << 9) >> 0x15)) ? 0xffffffff : ((t17 << 9) >> 0x15)));
    *G<u32>(t18 + 0xf0) = t21;
    t23 = *G<u32>(t21 + 4);
    r5 = 0x4e6768;
    r1 = t23;
    r0 = t21;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t18 + 0xe0;
    if (t23 != 0) {
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        t24 = *G<u32>(fr + 0x10);
        t26 = (u32)sub_2C8500(*G<u32>(r5), r1, r11, t24, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t27 = xr.r1;
        r0 = t26;
        r3 = 0;
        r2 = 0;
        r1 = t27;
        r14 = 0;
    }
    t28 = *G<u8>(r8);
    *G<u16>(r7) = ftou(((float)(s32)t28 * 0.5f));
    r0 = *G<u16>(r6) + 1;
    f1 = 0.5f;
    f0 = u2f(ftou(((float)(s32)t28 * 0.5f)));
    goto L_20a508;
L_20962c:
    t30 = *G<u16>(r7);
    r0 = t30;
    if (t30 == 0) goto L_209644;
L_209638:
    *G<u16>(r7) = r0 - 1;
    r0 = r0 - 1;
    goto L_20a50c;
L_209644:
    t31 = (u32)sub_2BDD98(r4);
    r0 = t31;
    r14 = 0;
    if (t31 != 0) goto L_20a50c;
    t32 = *G<u16>(r6);
    *G<u16>(r6) = t32 + 1;
    r0 = t32 + 1;
L_209664:
    t34 = (u32)sub_2BD4D8(*G<u32>(0x4e6768), 1, 0, 0, 0.0f, f1, 0, 0, f2);
    t35 = (u32)sub_234C98(r4, 0, 0, 0, 0.0f);
    *G<u32>(fr + 0x28) = 0;
    *G<u32>(fr + 0xc) = 0;
    *G<u32>(fr + 0x50) = 0;
    *G<u32>(fr + 0x44) = 0;
    *G<u32>(fr + 0x24) = 0;
    *G<u32>(fr + 0x34) = 0;
    *G<u32>(fr + 0x30) = 0;
    *G<u32>(fr + 0x3c) = 0;
    *G<u32>(fr + 0x54) = 0;
    *G<u32>(fr + 0x60) = 0;
    *G<u32>(fr + 0x5c) = 0;
    *G<u32>(fr + 0x58) = 0;
    t36 = *G<u32>(fr + 0x64);
    t38 = (u32)sub_2E0A18(*G<u32>(0x4e6768), t36);
    t39 = *G<u32>(fr + 0x64);
    *G<u32>(fr + 0x68) = r10 + (((t39 << 3) - t39) << 2);
    t40 = (u32)sub_2E06C8(t38, 2, 1, 0);
    t41 = (u32)sub_2BD4A0(t38, 2);
    *G<u32>(fr + 0xc) = t41;
    if ((s32)t41 < (s32)0) { *G<u32>(fr + 0xc) = 0; }
    t42 = *G<u32>(fr + 0xc);
    *G<u32>(fr + 0) = 0xa;
    t43 = *G<u32>((((s32)t42 <= (s32)0xa) ? (fr + 0) : (((s32)t42 > (s32)0xa) ? (fr + 0xc) : 0xa)));
    *G<u32>(fr + 0xc) = t43;
    t45 = *G<u8>(*G<u32>(0x4e6768) + 0xbdad);
    r5 = 0x4e6768;
    r1 = t45;
    r0 = t43;
    r2 = 0x4e6768;
    r3 = t42;
    r14 = 0;
    r11 = 0;
    r4 = 0;
    if ((s32)t45 > (s32)0) {
    L_209754:
        t47 = (u32)sub_2E0A18(*G<u32>(0x4e6768), r4);
        t48 = *G<float>(t47 + 0x2f0);
        *G<float>(fr + 4) = t48;
        *G<u16>(t47 + 0x2d6) = 0;
        t49 = *G<u32>((r10 + (((r4 << 3) - r4) << 2)) + 0xe4);
        r2 = t49;
        r1 = t47 + 0x2d6;
        r0 = t47;
        r14 = 0;
        r3 = (r4 << 3) - r4;
        f0 = t48;
        r5 = (r10 + (((r4 << 3) - r4) << 2)) + 0xe4;
        r9 = t47;
        if (t49 != 0) {
            t50 = *G<u32>(fr + 0x28);
            *G<u16>(r1) = 1;
            *G<u32>(fr + 0x34) = (u32)(u16)r4;
            t51 = *G<u32>(r5);
            *G<u32>(fr + 0x28) = (u32)(u16)(t50 + 1);
            t52 = *G<u32>(fr + 0x24);
            *G<u32>(fr + 0x24) = (u32)(u16)(t51 + t52);
            r3 = t52;
            r2 = (u32)(u16)(t51 + t52);
            r0 = (u32)(u16)r4;
        }
        t53 = *G<u32>(r5 + 0x14);
        r2 = t53;
        if ((t53 & 0x8000) != 0) {
            t54 = *G<u32>(fr + 0x60);
            *G<u32>(fr + 0x5c) = r4 & 0xff;
            *G<u32>(fr + 0x60) = (t54 + 1) & 0xff;
            r3 = (t54 + 1) & 0xff;
            r12 = fr + 0x5c;
            r0 = r4 & 0xff;
        }
        if ((r2 & 0x10000) != 0) {
            t55 = *G<u32>(fr + 0x58);
            *G<u32>(fr + 0x3c) = r4 & 0xff;
            *G<u32>(fr + 0x58) = (t55 + 1) & 0xff;
            r0 = (t55 + 1) & 0xff;
            r2 = t55 + 1;
        }
        t56 = *G<u16>(r5 + 6);
        r2 = t56;
        if (t56 != 0) {
            t57 = *G<u32>(fr + 0x54);
            *G<u16>(r1) = 1;
            *G<u32>(fr + 0x44) = r4 & 0xff;
            *G<u32>(fr + 0x54) = (t57 + 1) & 0xff;
            t58 = *G<u8>(r5 + 5);
            *G<u32>(fr + 0x30) = t58;
            r0 = t58;
            r2 = 1;
            r3 = t57 + 1;
            r1 = (t57 + 1) & 0xff;
        }
        t59 = *G<u8>(r5 + 4);
        t60 = *G<u32>(fr + 4);
        if (t59 != 0) { *G<u32>(fr + 0x50) = t59; }
        t61 = (u32)sub_2FCA80(t60, t59);
        t62 = xr.r1;
        r1 = t62;
        r0 = t61;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t61 == 0) {
            t64 = (u32)(s32)*G<s16>(*G<u32>(fr + 4) + 0x5c);
            r1 = t64;
            if ((s32)t64 > (s32)0) goto L_209878;
        }
        r1 = r11 + 1;
        r11 = (r11 + 1) & 0xff;
    L_209878:
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 8) = 0;
        t66 = (u32)sub_2BDAAC(r9, r5, *G<u32>(fr + 0xc), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t68 = *G<u8>(*G<u32>(0x4e6768) + 0xbdad);
        cnd_209878 = (s32)t68 > (s32)(r4 + 1);
        r1 = t68;
        r3 = 0;
        r2 = 0;
        r0 = t66;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_209878) goto L_209754;
    }
    t69 = *G<u32>(fr + 0x64);
    t71 = (u32)sub_2E0A18(*G<u32>(0x4e6768), t69);
    t72 = *G<u32>(fr + 0x28);
    t73 = *G<u32>(fr + 0x68);
    fl_2098bca = t72;
    fl_2098bcb = 1;
    r4 = 0x4e6768;
    r1 = 0;
    r0 = t73;
    r2 = 0;
    r14 = 0;
    r10 = t71;
    r5 = t73 + 0xe4;
    if (t72 == 1) goto L_2099c4;
    if (fl_2098bca >= fl_2098bcb) {
        t74 = *G<u32>(fr + 0x24);
        t76 = (u32)sub_3227A0(t74, *G<u32>(fr + 0x28));
        *G<u32>(fr + 0) = t76;
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 8) = 0;
        r0 = r10;
        r1 = 0;
        r2 = 0;
        r3 = 0x17e7;
        r14 = 0;
        goto L_209928;
    L_209928:
        t79 = (u32)sub_2BD908(r0, r1, *G<u32>(fr + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t80 = *G<u8>(r8);
        t81 = *G<u32>(fr + 0xc);
        *G<u32>(fr + 0xc) = t80 + t81;
        r2 = t80 + t81;
        r0 = t79;
        r1 = 1;
        r3 = t81;
        r14 = 0;
    }
L_209944:
    t82 = *G<u32>(fr + 0x60);
    fl_209944a = t82;
    fl_209944b = 1;
    r0 = t82;
    if (t82 == 1) goto L_209a20;
    if (fl_209944a < fl_209944b) goto L_209a90;
    t83 = *G<u32>(0x4ec440);
    t85 = *G<u32>(*G<u32>(t83 + 0x1e0));
    if (t85 > 9) { *G<u32>(t83 + 0x1e8) = 9; }
    if (t85 > 9) { *G<u8>(t83 + 0x1f0) = ((t85 > 9) ? 1 : t85); }
    t86 = (u32)sub_309A20(t83 + 0x1dc, ((t85 <= 9) ? 0xffffffff : 9));
    *G<u32>(t83 + 0x1ec) = t86;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t88 = *G<u16>(t86 + 0x30);
    t90 = (u32)sub_2BD908(r10, 0, *G<u32>(fr + 0xc), t88, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t91 = *G<u8>(r8);
    t92 = *G<u32>(fr + 0xc);
    *G<u32>(fr + 0xc) = t91 + t92;
    r0 = t91 + t92;
    r1 = 1;
    r9 = t83 + 0x1dc;
    r2 = t92;
    r14 = 0;
    r3 = 0;
    goto L_209a90;
L_2099c4:
    t93 = *G<u32>(r5 + 0x14);
    r2 = t93;
    r1 = (((t93 & 0x4000000) != 0) ? 2 : 0);
    if ((t93 & 0x4000000) == 0) {
        r1 = (((r2 & 0x8000000) != 0) ? 3 : r1);
    }
    t94 = *G<u32>(fr + 0x34);
    t95 = *G<u32>(fr + 0x24);
    *G<u32>(fr + 0) = t94;
    *G<u32>(fr + 4) = t95;
    *G<u32>(fr + 8) = 0;
    t97 = (u32)sub_2BD908(r10, 0, *G<u32>(fr + 0xc), r1 + 0x17e0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t98 = *G<u8>(r8);
    t99 = *G<u32>(fr + 0xc);
    *G<u32>(fr + 0xc) = t98 + t99;
    r0 = t97;
    r2 = t98 + t99;
    r3 = t99;
    r1 = 1;
    r14 = 0;
    goto L_209944;
L_209a20:
    t100 = *G<u32>(0x4ec440);
    t102 = *G<u32>(*G<u32>(t100 + 0x1e0));
    if (t102 > 9) { *G<u32>(t100 + 0x1e8) = 9; }
    if (t102 > 9) { *G<u8>(t100 + 0x1f0) = ((t102 > 9) ? 1 : t102); }
    t103 = (u32)sub_309A20(t100 + 0x1dc, ((t102 <= 9) ? 0xffffffff : 9));
    *G<u32>(t100 + 0x1ec) = t103;
    t105 = *G<u32>(fr + 0x5c);
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 0) = t105;
    *G<u32>(fr + 8) = 0;
    t106 = *G<u16>(t103 + 0x2c);
    t108 = (u32)sub_2BD908(r10, 0, *G<u32>(fr + 0xc), t106, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t109 = *G<u8>(r8);
    t110 = *G<u32>(fr + 0xc);
    *G<u32>(fr + 0xc) = t109 + t110;
    r0 = t109 + t110;
    r1 = 1;
    r9 = t100 + 0x1dc;
    r2 = t110;
    r14 = 0;
    r3 = 0;
L_209a90:
    t111 = *G<u32>(fr + 0x58);
    fl_209a90a = t111;
    fl_209a90b = 1;
    r0 = t111;
    if (t111 != 1) {
        if (fl_209a90a < fl_209a90b) goto L_209b80;
        t112 = *G<u32>(0x4ec440);
        t114 = *G<u32>(*G<u32>(t112 + 0x1e0));
        if (t114 > 7) { *G<u32>(t112 + 0x1e8) = 7; }
        if (t114 > 7) { *G<u8>(t112 + 0x1f0) = ((t114 > 7) ? 1 : t114); }
        t115 = (u32)sub_309A20(t112 + 0x1dc, ((t114 <= 7) ? 0xffffffff : 7));
        *G<u32>(t112 + 0x1ec) = t115;
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 8) = 0;
        t117 = *G<u16>(t115 + 0x30);
        t119 = (u32)sub_2BD908(r10, 0, *G<u32>(fr + 0xc), t117, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t120 = *G<u8>(r8);
        t121 = *G<u32>(fr + 0xc);
        *G<u32>(fr + 0xc) = t120 + t121;
        r0 = t120 + t121;
        r1 = 1;
        r9 = t112 + 0x1dc;
        r2 = t121;
        r14 = 0;
        r3 = 0;
    } else {
        t122 = *G<u32>(0x4ec440);
        t124 = *G<u32>(*G<u32>(t122 + 0x1e0));
        if (t124 > 7) { *G<u32>(t122 + 0x1e8) = 7; }
        if (t124 > 7) { *G<u8>(t122 + 0x1f0) = ((t124 > 7) ? 1 : t124); }
        t125 = (u32)sub_309A20(t122 + 0x1dc, ((t124 <= 7) ? 0xffffffff : 7));
        *G<u32>(t122 + 0x1ec) = t125;
        t127 = *G<u32>(fr + 0x3c);
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 0) = t127;
        *G<u32>(fr + 8) = 0;
        t128 = *G<u16>(t125 + 0x2c);
        t130 = (u32)sub_2BD908(r10, 0, *G<u32>(fr + 0xc), t128, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t131 = *G<u8>(r8);
        t132 = *G<u32>(fr + 0xc);
        *G<u32>(fr + 0xc) = t131 + t132;
        r0 = t131 + t132;
        r1 = 1;
        r9 = t122 + 0x1dc;
        r2 = t132;
        r14 = 0;
        r3 = 0;
    }
L_209b80:
    t133 = *G<u32>(fr + 0x54);
    fl_209b80a = t133;
    fl_209b80b = 1;
    r0 = t133;
    if (t133 != 1) {
        if (fl_209b80a < fl_209b80b) goto L_209c70;
        t134 = *G<u32>(fr + 0x50);
        t135 = *G<u32>(0x4ec440);
        t137 = *G<u32>(*G<u32>(t135 + 0x1e0));
        if (t137 > t134) { *G<u32>(t135 + 0x1e8) = t134; }
        if (t137 > t134) { *G<u8>(t135 + 0x1f0) = ((t137 > t134) ? 1 : t137); }
        t138 = (u32)sub_309A20(t135 + 0x1dc, ((t137 <= t134) ? 0xffffffff : t134));
        *G<u32>(t135 + 0x1ec) = t138;
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 8) = 0;
        t140 = *G<u16>(t138 + 0x20);
        t142 = (u32)sub_2BD908(r10, 0, *G<u32>(fr + 0xc), t140, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t143 = *G<u8>(r8);
        t144 = *G<u32>(fr + 0xc);
        *G<u32>(fr + 0xc) = t143 + t144;
        r0 = t143 + t144;
        r1 = 1;
        r9 = t135 + 0x1dc;
        r2 = t144;
        r14 = 0;
        r3 = 0;
    } else {
        t145 = *G<u32>(fr + 0x50);
        t146 = *G<u32>(0x4ec440);
        t148 = *G<u32>(*G<u32>(t146 + 0x1e0));
        if (t148 > t145) { *G<u32>(t146 + 0x1e8) = t145; }
        if (t148 > t145) { *G<u8>(t146 + 0x1f0) = ((t148 > t145) ? 1 : t148); }
        t149 = (u32)sub_309A20(t146 + 0x1dc, ((t148 <= t145) ? 0xffffffff : t145));
        *G<u32>(t146 + 0x1ec) = t149;
        t151 = *G<u32>(fr + 0x44);
        t152 = *G<u32>(fr + 0x30);
        *G<u32>(fr + 0) = t151;
        *G<u32>(fr + 4) = t152;
        *G<u32>(fr + 8) = 0;
        t153 = *G<u16>(t149 + 0x1c);
        t155 = (u32)sub_2BD908(r10, 0, *G<u32>(fr + 0xc), t153, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t156 = *G<u8>(r8);
        t157 = *G<u32>(fr + 0xc);
        *G<u32>(fr + 0xc) = t156 + t157;
        r0 = t156 + t157;
        r1 = 1;
        r9 = t146 + 0x1dc;
        r2 = t157;
        r14 = 0;
        r3 = 0;
    }
L_209c70:
    t158 = *G<u32>(fr + 0x18);
    r0 = t158;
    if (t158 != 0) {
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 8) = 0;
        t160 = (u32)sub_2BD908(r10, 0, *G<u32>(fr + 0xc), 0x1932, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        *G<u16>(r6) = 9;
        r0 = 9;
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r14 = 0;
    } else {
        if (r1 != 0) goto L_209dcc;
        t161 = *G<u32>(fr + 0x50);
        r0 = t161;
        if (t161 != 0) {
            t162 = *G<u32>(0x4ec440);
            t164 = *G<u32>(*G<u32>(t162 + 0x1e0));
            if (t164 > r0) { *G<u32>(t162 + 0x1e8) = r0; }
            if (t164 > r0) { *G<u8>(t162 + 0x1f0) = ((t164 > r0) ? 1 : t164); }
            t165 = (u32)sub_309A20(t162 + 0x1dc, ((t164 <= r0) ? 0xffffffff : r0));
            *G<u32>(t162 + 0x1ec) = t165;
            t168 = *G<u8>(*G<u32>(r4) + 0xbdad);
            r1 = t168;
            r0 = t165;
            r5 = t162 + 0x1dc;
            r2 = 0;
            r14 = 0;
            if (t168 == r11) {
                *G<u32>(fr + 0) = 0;
                *G<u32>(fr + 4) = 0;
                *G<u32>(fr + 8) = 0;
                t170 = (u32)sub_2BD908(r10, 0, *G<u32>(fr + 0xc), 0x17df, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
                r0 = t170;
                r1 = 0;
                r3 = 0;
                r2 = 0;
                r14 = 0;
                goto L_209dbc;
            }
            *G<u32>(fr + 0) = 0;
            *G<u32>(fr + 4) = 0;
            *G<u32>(fr + 8) = 0;
            t171 = *G<u16>(r0 + 0x18);
            t173 = (u32)sub_2BD908(r10, 0, *G<u32>(fr + 0xc), t171, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            r1 = 0;
            r3 = 0;
            r2 = 0;
            r0 = t173;
            r14 = 0;
        } else {
            t174 = *G<u32>(r5 + 0x14);
            *G<u32>(fr + 0) = 0;
            *G<u32>(fr + 4) = 0;
            *G<u32>(fr + 8) = 0;
            r0 = 0;
            if ((t174 & 0x8000000) != 0) {
                t176 = (u32)sub_2BD908(r10, 0, *G<u32>(fr + 0xc), 0x17fc, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
                r3 = 0;
                r2 = 0;
                r1 = 0;
                r0 = t176;
                r14 = 0;
            } else {
                t178 = (u32)sub_2BD908(r10, 0, *G<u32>(fr + 0xc), 0x17f8, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
                r3 = 0;
                r2 = 0;
                r1 = 0;
                r0 = t178;
                r14 = 0;
            }
        }
    }
L_209dbc:
    t179 = *G<u8>(r8);
    t180 = *G<u32>(fr + 0xc);
    *G<u32>(fr + 0xc) = t179 + t180;
    r0 = t179 + t180;
    r1 = t180;
L_209dcc:
    t181 = *G<float>(fr + 0xc);
    *G<u16>(r7) = ftou(((float)(s32)f2u(t181) * 0.5f));
    t182 = *G<u32>(fr + 0x38);
    *G<u16>(t182) = 0x1e;
    f0 = u2f(ftou(((float)(s32)f2u(t181) * 0.5f)));
    f1 = 0.5f;
    r1 = 0x1e;
    r0 = t182;
    goto L_20a1d8;
L_209df8:
    t183 = *G<u16>(r7);
    r0 = t183;
    if (t183 != 0) goto L_209638;
    t185 = *G<u16>(*G<u32>(fr + 0x38));
    r0 = t185;
    if (t185 != 0) {
        t186 = *G<u32>(fr + 0x38);
        *G<u16>(t186) = r0 - 1;
        t188 = *G<u8>(*G<u32>(0x4e6768) + 0xbdad);
        r1 = t186;
        r5 = 0x4e6768;
        r0 = t188;
        r4 = 0;
        if ((s32)t188 <= (s32)0) goto L_20a264;
    L_209e40:
        t190 = (u32)sub_2E0A18(*G<u32>(r5), r4);
        t191 = *G<u16>(0x2d6 + t190);
        r0 = t190;
        r1 = t191;
        r2 = 0;
        r14 = 0;
        if (t191 == 1) {
            t192 = (u32)sub_2BDD98(r0);
            r0 = t192;
            r14 = 0;
            if (t192 != 0) goto L_20a50c;
        }
        t194 = *G<u8>(*G<u32>(r5) + 0xbdad);
        cnd_209e6c = (s32)t194 > (s32)(r4 + 1);
        r0 = t194;
        r4 = r4 + 1;
        if (cnd_209e6c) goto L_209e40;
        goto L_20a264;
    }
L_209e8c:
    r0 = *G<u16>(r6) + 1;
L_209e94:
    *G<u16>(r6) = r0;
L_209e98:
    return 1;
L_209ea4:
    t196 = *G<u16>(r7);
    if (t196 == 0) { *G<u16>(r6) = ((t196 == 0) ? 0xb : t196); }
    r0 = ((t196 == 0) ? 0xb : t196);
    if (t196 != 0) goto L_209638;
L_209eb8:
    t198 = (u32)sub_2E03E8(*G<u32>(0x4e6768), r9);
    *G<u32>(fr + 0x1c) = t198;
    *G<u32>(fr + 0x28) = t198 + 0x2d6;
    *G<u32>(fr + 0x20) = *G<u32>(*G<u32>(fr + 0x1c) + 0x2f0);
    t201 = *G<u32>(fr + 0x20);
    t202 = *G<u32>(fr + 0xc);
    t203 = *G<u16>(t201);
    *G<u32>(fr + 0x18) = *G<u16>(t201 + 6);
    t206 = (u32)sub_2BDEB8(*G<u32>(0x4e6768), t202, r9, 0, 0.0f, f1, 0, 0, f2);
    t208 = (u32)sub_2BD5FC(*G<u32>(0x4e6768), 0, 0, 0, 0.0f);
    t210 = (u32)sub_2D4DAC(*G<u32>(0x4e6768), r10);
    *G<u16>(*G<u32>(fr + 4)) = 0;
    *G<u16>(*G<u32>(fr + 0x28)) = 0;
    t213 = *G<u32>((r10 + (((r9 << 3) - r9) << 2)) + 4);
    r5 = t210;
    r1 = 0;
    r0 = t213;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    r4 = (r10 + (((r9 << 3) - r9) << 2)) + 4;
    r11 = t203;
    if (t213 != 0) {
        t214 = *G<u32>(fr + 0x30);
        *G<u32>(fr + 8) = r0;
        *G<u32>(fr + 0) = r11;
        t215 = *G<u32>(fr + 0x18);
        *G<u32>(fr + 4) = t215;
        r1 = t215;
        if (t214 > 1) {
            t217 = (u32)sub_2BDAAC(*G<u32>(fr + 0x1c), r4, r5, 0x17f6, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            r3 = 0;
            r0 = t217;
            r2 = 0;
            r1 = 0;
            r14 = 0;
        } else {
            t219 = (u32)sub_2BDAAC(*G<u32>(fr + 0x1c), r4, r5, 0x17f0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            r3 = 0;
            r0 = t219;
            r2 = 0;
            r1 = 0;
            r14 = 0;
        }
        t220 = *G<u32>(fr + 0x28);
        *G<u16>(t220) = 1;
        t221 = *G<u8>(r8);
        r2 = t220;
        r0 = t221;
        r1 = 1;
        r5 = r5 + t221;
    }
    t222 = *G<u16>(r4 + 6);
    r0 = t222;
    if (t222 != 0) {
        t223 = *G<u8>(r4 + 4);
        t224 = *G<u32>(0x4ec440);
        t226 = *G<u32>(*G<u32>(t224 + 0x1e0));
        if (t226 > t223) { *G<u32>(t224 + 0x1e8) = t223; }
        if (t226 > t223) { *G<u8>(t224 + 0x1f0) = ((t226 > t223) ? 1 : t226); }
        t227 = (u32)sub_309A20(t224 + 0x1dc, ((t226 <= t223) ? 0xffffffff : t223));
        *G<u32>(t224 + 0x1ec) = t227;
        t229 = *G<u32>(r4);
        t230 = *G<u32>(fr + 0x18);
        t231 = *G<u8>(r4 + 5);
        *G<u32>(fr + 4) = t230;
        *G<u32>(fr + 0) = r11;
        *G<u32>(fr + 8) = t231;
        t232 = *G<u16>(t227 + 0x1a);
        r0 = t227;
        r1 = t231;
        r9 = t224 + 0x1dc;
        r2 = r5;
        r14 = 0;
        r3 = t232;
        if (t229 != 0) {
            t234 = (u32)sub_2BD908(*G<u32>(fr + 0x1c), 0, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            r0 = t234;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t236 = (u32)sub_2BDAAC(*G<u32>(fr + 0x1c), r4, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            r0 = t236;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t237 = *G<u32>(fr + 0x28);
        t238 = *G<u8>(r8);
        *G<u16>(t237) = 1;
        r1 = t237;
        r2 = t238;
        r0 = 1;
        r5 = r5 + t238;
    } else {
        if (r1 == 0) {
            t239 = *G<u8>(r4 + 4);
            r1 = t239;
            if (t239 != 0) {
                t240 = *G<u32>(0x4ec440);
                t242 = *G<u32>(*G<u32>(t240 + 0x1e0));
                if (t242 > r1) { *G<u32>(t240 + 0x1e8) = r1; }
                if (t242 > r1) { *G<u8>(t240 + 0x1f0) = ((t242 > r1) ? 1 : t242); }
                t243 = (u32)sub_309A20(t240 + 0x1dc, ((t242 <= r1) ? 0xffffffff : r1));
                *G<u32>(t240 + 0x1ec) = t243;
                t245 = *G<u8>(r4 + 4);
                t247 = (u32)sub_2FCA80(*G<u32>(fr + 0x20), t245);
                t248 = xr.r1;
                r0 = t247;
                r9 = t240 + 0x1dc;
                r1 = t248;
                r2 = 0;
                r14 = 0;
                r10 = t243;
                r3 = 0;
                if (t247 == 0) {
                    t249 = *G<u8>(r10 + 0x32);
                    r1 = t249 << 0x19;
                    r0 = 1;
                    if (1 != ((t249 << 0x19) >> 0x1d)) goto L_20a148;
                    t250 = *G<u8>(r10 + 0x39);
                    t252 = (u32)sub_2FCA80(*G<u32>(fr + 0x20), t250);
                    t253 = xr.r1;
                    r1 = t253;
                    r0 = t252;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    if (t252 == 0) goto L_20a148;
                }
                *G<u32>(fr + 0) = 0;
                *G<u32>(fr + 4) = 0;
                *G<u32>(fr + 8) = 0;
                t255 = (u32)sub_2BD908(*G<u32>(fr + 0x1c), 0, r5, 0x17df, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
                r0 = t255;
                r1 = 0;
                r3 = 0;
                r2 = 0;
                r14 = 0;
                goto L_20a19c;
            L_20a148:
                *G<u32>(fr + 0) = 0;
                *G<u32>(fr + 4) = 0;
                *G<u32>(fr + 8) = 0;
                t256 = *G<u16>(r10 + 0x18);
                t258 = (u32)sub_2BD908(*G<u32>(fr + 0x1c), 0, r5, t256, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
                r0 = t258;
                r1 = 0;
                r3 = 0;
                r2 = 0;
                r14 = 0;
            } else {
                *G<u32>(fr + 0) = 0;
                *G<u32>(fr + 4) = 0;
                *G<u32>(fr + 8) = 0;
                t260 = (u32)sub_2BD908(*G<u32>(fr + 0x1c), 0, r5, 0x17f9, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
                r0 = t260;
                r1 = 0;
                r3 = 0;
                r2 = 0;
                r14 = 0;
            }
        L_20a19c:
            t261 = *G<u32>(fr + 0x28);
            t262 = *G<u8>(r8);
            *G<u16>(t261) = 0;
            r1 = t261;
            r2 = t262;
            r0 = 0;
            r5 = r5 + t262;
        }
    }
    *G<u16>(r7) = ftou(((float)(s32)r5 * 0.5f));
    t263 = *G<u32>(fr + 0x38);
    *G<u16>(t263) = 0x1e;
    f0 = u2f(ftou(((float)(s32)r5 * 0.5f)));
    f1 = 0.5f;
    r1 = 0x1e;
    r0 = t263;
L_20a1d8:
    r0 = *G<u16>(r6) + 1;
    goto L_20a508;
L_20a1e4:
    t265 = *G<u16>(r7);
    r0 = t265;
    if (t265 != 0) goto L_209638;
    t267 = (u32)sub_2E03E8(*G<u32>(0x4e6768), r9);
    t268 = *G<u8>((r10 + (((r9 << 3) - r9) << 2)) + 0x1e);
    r4 = 0x4e6768;
    r1 = (((t268 & 2) != 0) ? 0xf : r9);
    r0 = (((t268 & 2) != 0) ? 0x14 : t268);
    r2 = 0;
    r14 = 0;
    if ((t268 & 2) != 0) goto L_20a504;
    t270 = *G<u16>(*G<u32>(fr + 0x38));
    r0 = t270;
    if (t270 == 0) goto L_209e8c;
    *G<u16>(*G<u32>(fr + 0x38)) = r0 - 1;
    t273 = (u32)sub_2E03E8(*G<u32>(r4), r9);
    t274 = *G<u16>(0x2d6 + t273);
    r1 = t274;
    r0 = t273;
    r2 = 0;
    r14 = 0;
    if (t274 == 1) {
        t275 = (u32)sub_2BDD98(r0);
        r0 = t275;
        r14 = 0;
        if (t275 != 0) goto L_20a50c;
    }
L_20a264:
    t276 = *G<u32>(fr + 0x38);
    *G<u16>(t276) = 0;
    r0 = t276;
    r1 = 0;
    goto L_209e8c;
L_20a274:
    t277 = *G<u16>(r7);
    r0 = t277;
    if (t277 != 0) goto L_209638;
    t279 = (u32)sub_2E03E8(*G<u32>(0x4e6768), r9);
    t280 = *G<u32>(t279 + 0x2f0);
    t281 = *G<u32>(fr + 0xc);
    t282 = *G<u16>(t280);
    t284 = (u32)sub_2BDEB8(*G<u32>(0x4e6768), t281, r9, 0, 0.0f, f1, 0, 0, f2);
    t286 = (u32)sub_2BDDFC(*G<u32>(0x4e6768), 0, 0, 0);
    t287 = (u32)sub_2E06C8(t279, 2, 1, 0);
    t288 = *G<u32>(0x4ec440);
    t290 = *G<u32>(*G<u32>(t288 + 0x950));
    if (t290 > t282) { *G<u32>(t288 + 0x958) = t282; }
    if (t290 > t282) { *G<u8>(t288 + 0x960) = ((t290 > t282) ? 1 : t290); }
    t291 = (u32)sub_309A20(t288 + 0x94c, ((t290 <= t282) ? 0xffffffff : t282));
    *G<u32>(t288 + 0x95c) = t291;
    t293 = *G<u16>(t291 + 0x38);
    r5 = t288 + 0x94c;
    r1 = t293;
    r0 = t291;
    r2 = 0;
    r14 = 0;
    r4 = t279;
    r3 = 0;
    r10 = t282;
    if (t293 != 0) {
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        t295 = (u32)sub_2C8500(*G<u32>(0x4e6768), r1, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t296 = xr.r1;
        r0 = t295;
        r3 = 0;
        r2 = 0;
        r1 = t296;
        r14 = 0;
    }
    t297 = *G<u8>(r8);
    *G<u16>(r7) = ftou(((float)(s32)t297 * 0.5f));
    t299 = (u32)sub_2E03E8(*G<u32>(0x4e6768), r9);
    *G<u8>(t299 + 0x2f4) = 5;
    t300 = *G<u32>(0x4ec440);
    t302 = *G<u32>(*G<u32>(t300 + 0x950));
    if (t302 > r9) { *G<u32>(t300 + 0x958) = r9; }
    if (t302 > r9) { *G<u8>(t300 + 0x960) = ((t302 > r9) ? 1 : t302); }
    t303 = (u32)sub_309A20(t300 + 0x94c, ((t302 <= r9) ? 0xffffffff : r9));
    t304 = xr.r1;
    *G<u32>(t300 + 0x95c) = t303;
    t305 = *G<u16>(t303 + 0x4a);
    r0 = t305;
    f1 = 0.5f;
    r1 = t304;
    f0 = u2f(ftou(((float)(s32)t297 * 0.5f)));
    r2 = 0;
    r14 = 0;
    r5 = t300 + 0x94c;
    if ((t305 & 8) != 0) {
        *G<u8>(r4 + 0x1d7) = 0x42;
        *G<u8>(r4 + 0x1da) = 0;
        *G<u8>(r4 + 0x18f) = 6;
        r2 = 0x42;
        r1 = 0;
        r0 = 6;
    } else {
        *G<u8>(r4 + 0x1d7) = 0x41;
        *G<u8>(r4 + 0x1da) = 0;
        *G<u8>(r4 + 0x18f) = 6;
        r2 = 0x41;
        r1 = 0;
        r0 = 6;
    }
    *G<u8>(r4 + 0x1af) = 0;
    t306 = (((r11 != 0x15) && (r11 != 0x55)) ? (r11 == 0xb5) : ((r11 == 0x15) || (r11 == 0x55)));
    t307 = (((r11 != 0x15) && (r11 != 0x55)) ? (r11 == 0xb5) : ((r11 == 0x15) || (r11 == 0x55)));
    if (t307 != 0) { *G<u8>(r4 + 0x1af) = ((t306 != 0) ? 1 : 0); }
    r0 = ((t306 != 0) ? 1 : 0);
    goto L_20a1d8;
L_20a410:
    t308 = *G<u16>(r7);
    r0 = t308;
    if (t308 != 0) goto L_209638;
    t310 = (u32)sub_2E03E8(*G<u32>(0x4e6768), r9);
    t311 = *G<u32>(t310 + 0x2f0);
    t312 = *G<u32>(t310 + 4);
    t313 = *G<u16>(t311);
    t314 = (u32)sub_2BDD98(t310);
    r0 = t314;
    r1 = t311;
    r2 = 0;
    r14 = 0;
    r5 = t312;
    r9 = 1;
    r8 = t313;
    if (t314 != 0) goto L_20a50c;
    t315 = *G<u32>(0x4ec440);
    t317 = *G<u32>(*G<u32>(t315 + 0x950));
    if (t317 > r8) { *G<u32>(t315 + 0x958) = r8; }
    if (t317 > r8) { *G<u8>(t315 + 0x960) = r9; }
    t318 = (u32)sub_309A20(t315 + 0x94c, ((t317 <= r8) ? 0xffffffff : r8));
    *G<u32>(t315 + 0x95c) = t318;
    t320 = *G<u8>(t318 + 0x4d);
    t321 = *G<u8>(t318 + 0x4e);
    t322 = *G<u8>(t318 + 0x4f);
    fl_20a44ca = t320 + t321;
    fl_20a44cb = t322;
    r0 = (t320 + t321) + t322;
    r1 = t321;
    r4 = t315 + 0x94c;
    r2 = 0;
    r14 = 0;
    r3 = t320;
    r10 = t322;
    if (((t320 + t321) + t322) == 0) goto L_20a518;
    t323 = *G<u32>(r5 + 0x10);
    t324 = *G<u8>(t323 + 0xc8);
    t325 = *G<u8>(t323 + 0xc9);
    t326 = *G<u8>(t323 + 0xca);
    t327 = *G<u8>(t323 + 0xcb);
    t328 = *G<u32>(r5 + 0x30);
    *G<u8>(fr + 0x18) = r3;
    *G<u8>(fr + 0x19) = r1;
    *G<u8>(fr + 0x1a) = r10;
    *G<u8>(fr + 0x10) = t324;
    *G<u8>(fr + 0x1b) = 0xff;
    *G<u8>(fr + 0x11) = t325;
    *G<u8>(fr + 0x12) = t326;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u8>(fr + 0x13) = t327;
    t329 = (u32)sub_2C82BC(t328, fr + 0x10, fr + 0x18, 1, 0.9166666865348816f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    r0 = 0x19;
    r11 = 0xff;
    r2 = 0;
    r4 = t325;
    r8 = t326;
    r9 = t327;
    r3 = 0;
    r1 = 0x1b;
    r14 = 0;
L_20a504:
    *G<u16>(r7) = r1;
L_20a508:
    *G<u16>(r6) = r0;
L_20a50c:
    return 0;
L_20a518:
    *G<u16>(r6) = *G<u16>(r6) + 1;
    return 1;
L_20a530:
    t331 = *G<u16>(r7);
    r0 = ((t331 == 0) ? 0x16 : t331);
    if (t331 != 0) goto L_209638;
    goto L_209e94;
}

// 0x209638: machine-generated draft
// not decompiled yet: sub_20A50C
GFUNC(0x209638, u32, sub_209638, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r7{};
    *G<u16>(r7) = r0 - 1;
    return sub_20A50C();
}

// 0x209e94: machine-generated draft
GFUNC(0x209e94, u32, sub_209E94, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r6{};
    *G<u16>(r6) = r0;
    return 1;
}
