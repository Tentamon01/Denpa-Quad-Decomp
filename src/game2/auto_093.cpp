// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x39d9ac: machine-generated draft
GFUNC(0x39d9ac, u32, sub_39D9AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0 + 0x5c;
}

// 0x39d9b4: machine-generated draft
GFUNC(0x39d9b4, u32, sub_39D9B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0 + 0x4c;
}

// 0x39d9bc: machine-generated draft
GFUNC(0x39d9bc, u32, sub_39D9BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0 + 0x1c;
}

// 0x39d9c4: machine-generated draft
GFUNC(0x39d9c4, u32, sub_39D9C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0 + 0x2c;
}

// 0x39d9cc: machine-generated draft
// not decompiled yet: sub_30B394, sub_3A9AF8
GFUNC(0x39d9cc, u32, sub_39D9CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t22{}, t23{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t24{}, t25{}, t26{}, t27{};
    bool cnd_39da24{}, cnd_39da8c{};
    *G<u32>(r0) = 0x4d02a0;
    t1 = (u32)sub_30B394(r0 + 0x4c, 0, 0, 0, f0, f1);
    t2 = (u32)sub_30B394(t1 - 0x10, 0, 0, 0, 0.0f, 0.0f);
    t3 = *G<u32>(t2 - 0xc);
    t4 = *G<u32>(t2 - 8);
    t5 = ((t4 > t3) ? (((t4 > t3) ? (t4 - t3) : t2) << 0x19) : ((t4 > t3) ? (t4 - t3) : t2));
    t6 = (s32)(1 + (u32)((s32)(t4 - t3) >> 6)) > (s32)(((t4 <= t3) ? 0 : ((t4 > t3) ? (t5 >> 0x1f) : t5)) + 1);
    t7 = ((t6 != 0) ? (1 + (u32)((s32)((t6 != 0) ? (t4 - t3) : t4) >> 6)) : ((t6 != 0) ? (t4 - t3) : t4));
    t8 = (s32)(1 + (u32)((s32)(t4 - t3) >> 6)) <= (s32)(((t4 <= t3) ? 0 : ((t4 > t3) ? (t5 >> 0x1f) : t5)) + 1);
    r1 = t3;
    r0 = ((t4 <= t3) ? 0 : ((t4 > t3) ? (t5 >> 0x1f) : t5)) + 1;
    r2 = t7;
    r3 = 1 + (u32)((s32)(t4 - t3) >> 6);
    r14 = 0;
    r4 = t2 - 0x10;
    r5 = 1;
    if (t8 == 0) {
    L_39da24:
        cnd_39da24 = (s32)r2 > (s32)(r0 + 2);
        r0 = r0 + 2;
        if (cnd_39da24) goto L_39da24;
    }
    *G<u32>(r4 + 8) = r1;
    t9 = *G<u32>(r4);
    r0 = t9;
    if (!((t9 == 0) || (r1 == 0))) {
        t12 = vcall(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3);
        t25 = xr.s1;
        t24 = xr.s0;
        r2 = 0;
        r0 = t12;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t24;
        f1 = t25;
    }
    t13 = *G<u32>(r4 - 0xc);
    t14 = *G<u32>(r4 - 8);
    t15 = ((t14 > t13) ? (((t14 > t13) ? (t14 - t13) : r0) << 0x19) : ((t14 > t13) ? (t14 - t13) : r0));
    t16 = (s32)(r5 + (u32)((s32)(t14 - t13) >> 6)) > (s32)(((t14 <= t13) ? 0 : ((t14 > t13) ? (t15 >> 0x1f) : t15)) + 1);
    t17 = ((t16 != 0) ? (r5 + (u32)((s32)((t16 != 0) ? (t14 - t13) : t14) >> 6)) : ((t16 != 0) ? (t14 - t13) : t14));
    t18 = (s32)(r5 + (u32)((s32)(t14 - t13) >> 6)) <= (s32)(((t14 <= t13) ? 0 : ((t14 > t13) ? (t15 >> 0x1f) : t15)) + 1);
    r4 = r4 - 0x10;
    r1 = t13;
    r2 = t17;
    r0 = ((t14 <= t13) ? 0 : ((t14 > t13) ? (t15 >> 0x1f) : t15)) + 1;
    r3 = r5 + (u32)((s32)(t14 - t13) >> 6);
    if (t18 == 0) {
    L_39da8c:
        cnd_39da8c = (s32)r2 > (s32)(r0 + 2);
        r0 = r0 + 2;
        if (cnd_39da8c) goto L_39da8c;
    }
    *G<u32>(r4 + 8) = r1;
    t19 = *G<u32>(r4);
    r0 = t19;
    if (!((t19 == 0) || (r1 == 0))) {
        t22 = vcall(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3);
        t27 = xr.s1;
        t26 = xr.s0;
        r2 = 0;
        r0 = t22;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t26;
        f1 = t27;
    }
    t23 = (u32)sub_3A9AF8(r4 - 0x1c, 0, r2, r3, f0, f1);
    return t23;
}

// 0x39dac8: machine-generated draft
GFUNC(0x39dac8, u32, sub_39DAC8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{};
    u32 t2{}, t3{}, t4{}, t6{};
    *G<u32>(r0 + 0x54) = r1;
    *G<float>(r0 + 0x40) = 1.0f;
    *G<float>(r0 + 0x44) = 0.0f;
    *G<u32>(r0 + 0x48) = *G<u32>(r1 + 0x14);
    *G<float>(r0 + 0x3c) = 0.0f;
    *G<float>(r0 + 0x38) = 0.0f;
    t2 = *G<u8>(r1 + 0x10);
    r4 = r0;
    f1 = 1.0f;
    f0 = 0.0f;
    r1 = ((t2 == 0) ? 0x136d00 : r1);
    r0 = t2;
    if (t2 != 0) {
        r1 = ((r0 == 1) ? 0x136c94 : r1);
        if (r0 != 1) goto L_39db14;
    }
    *G<u32>(r4 + 0x4c) = r1;
L_39db14:
    *G<u8>(r4 + 0x58) = 1;
    t3 = *G<u32>(r4);
    t4 = *G<u32>(r4 + 8);
    t6 = vcallx(r4, 4, *G<u32>(t3 + 0x10), r2, r3, f0, f1, 0, 0, f2, f3);
    return vcall(r4, 3, t4, 0, 0);
}

// 0x39db58: machine-generated draft
GFUNC(0x39db58, u32, sub_39DB58, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f1{};
    u32 t5{}, t7{}, t8{};
    float t1{}, t2{}, t3{}, t4{}, t9{};
    t1 = *G<float>(r0 + 0x40);
    if (t1 == 0.0f) return r0;
    f0 = t1;
    f1 = 0.0f;
    t2 = *G<float>(r0 + 0x38);
    t3 = *G<float>(r0 + 0x44);
    t4 = *G<float>(r0 + 0x48);
    t5 = *G<u32>(r0 + 0x4c);
    t7 = fcallx(t5, *G<u32>(r0 + 0x50), t5, r2, r3, t3, t4, 0, 0, t2 + f0);
    t9 = xr.s0;
    t8 = *G<u32>(r0 + 0x38);
    *G<float>(r0 + 0x38) = t9;
    *G<u32>(r0 + 0x3c) = t8;
    *G<u8>(r0 + 0x58) = 1;
    return 1;
}

// 0x39dbac: machine-generated draft
GFUNC(0x39dbac, u32, sub_39DBAC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 8) = 0;
    return r0;
}

// 0x39dbb8: machine-generated draft
// not decompiled yet: sub_30E5B0, sub_3218EC
GFUNC(0x39dbb8, u32, sub_39DBB8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t10{}, t11{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t44{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t56{}, t57{}, t58{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t69{}, t7{}, t9{};
    bool cnd_39dc88{}, cnd_39dd40{}, cnd_39de38{}, cnd_39df50{};
    const Frame fr(40);   // 40 bytes of locals
    t2 = *G<u32>(*G<u32>(r1 + 8) + 0x10);
    t3 = *G<u32>(r0 + 0x14);
    t4 = *G<u32>(r0 + 0x18);
    r4 = r0;
    r6 = r1;
    r7 = t2;
    r5 = t2;
    r0 = t3;
    r1 = t4 - t3;
    if ((s32)t2 < (s32)(u32)((s32)(t4 - t3) >> 2)) {
        *G<u32>(r4 + 0x18) = r0 + ((((s32)r5 < (s32)0) ? 0 : r5) << 2);
        r0 = r0 + ((((s32)r5 < (s32)0) ? 0 : r5) << 2);
        r5 = (((s32)r5 < (s32)0) ? 0 : r5);
        goto L_39dc2c;
    }
    t5 = *G<u32>(r4 + 0x1c);
    r1 = t5;
    r0 = t5 & 0x3fffffff;
    if ((s32)(t5 & 0x3fffffff) < (s32)r5) {
        t6 = *G<u32>(r4 + 0x10);
        r0 = t6;
        if (t6 != 0) {
            r2 = r1 & 0xc0000000;
            if ((r1 & 0xc0000000) == 0x40000000) goto L_39dc5c;
        }
        r5 = r1 & 0x3fffffff;
    }
L_39dc20:
    t7 = *G<u32>(r4 + 0x14);
    *G<u32>(r4 + 0x18) = t7 + (r5 << 2);
    r0 = t7 + (r5 << 2);
L_39dc2c:
    t9 = *G<u32>(*G<u32>(r4 + 0x54) + 0x18);
    t10 = *G<u32>(r4 + 0x24);
    t11 = *G<u32>(r4 + 0x28);
    r0 = t10;
    r11 = t9;
    r1 = t11 - t10;
    r10 = t9;
    if ((s32)t9 >= (s32)(u32)((s32)(t11 - t10) >> 2)) goto L_39dcec;
    *G<u32>(r4 + 0x28) = r0 + ((((s32)r10 < (s32)0) ? 0 : r10) << 2);
    r0 = r0 + ((((s32)r10 < (s32)0) ? 0 : r10) << 2);
    r10 = (((s32)r10 < (s32)0) ? 0 : r10);
    goto L_39dd2c;
L_39dc5c:
    t14 = vcallx(r0, 2, r5 << 2, 0x20, *G<u32>(*G<u32>(r0) + 8), f0, f1);
    t15 = *G<u32>(r4 + 0x14);
    t16 = *G<u32>(r4 + 0x18);
    r1 = t15;
    r2 = t16;
    r3 = 0;
    r0 = t14;
    r14 = 0;
    r8 = t14;
    r9 = 0;
    if (t15 != t16) {
    L_39dc88:
        if (r0 != 0) { t17 = *G<u32>(r1); }
        if (r0 != 0) { *G<u32>(r0) = ((r0 != 0) ? t17 : r12); }
        cnd_39dc88 = (r1 + 4) != r2;
        r12 = ((r0 != 0) ? t17 : r12);
        r1 = r1 + 4;
        r0 = r0 + 4;
        if (cnd_39dc88) goto L_39dc88;
        t18 = *G<u32>(r4 + 0x18);
        t19 = *G<u32>(r4 + 0x14);
        r0 = t18 - t19;
        r1 = t19;
        r9 = (u32)((s32)(t18 - t19) >> 2);
    }
    if (r1 != 0) {
        t20 = *G<u32>(r4 + 0x10);
        t23 = vcall(t20, 3, r1, *G<u32>(*G<u32>(t20) + 0xc), r3);
        r0 = t23;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4 + 0x18) = r8 + (r9 << 2);
    *G<u32>(r4 + 0x14) = r8;
    t24 = *G<u32>(r4 + 0x1c);
    *G<u32>(r4 + 0x1c) = (t24 & 0xc0000000) | r5;
    r0 = (t24 & 0xc0000000) | r5;
    r1 = t24 & 0xc0000000;
    goto L_39dc20;
L_39dcec:
    t25 = *G<u32>(r4 + 0x2c);
    r0 = t25 & 0x3fffffff;
    if ((s32)(t25 & 0x3fffffff) < (s32)r10) {
        t26 = *G<u32>(r4 + 0x20);
        r0 = t26;
        if (t26 != 0) {
            t27 = *G<u32>(r4 + 0x2c);
            r0 = t27 & 0xc0000000;
            if ((t27 & 0xc0000000) == 0x40000000) goto L_39de08;
        }
        t28 = *G<u32>(r4 + 0x2c);
        r0 = t28;
        r10 = t28 & 0x3fffffff;
    }
L_39dd20:
    t29 = *G<u32>(r4 + 0x24);
    *G<u32>(r4 + 0x28) = t29 + (r10 << 2);
    r0 = t29 + (r10 << 2);
L_39dd2c:
    r8 = 0;
    r1 = 0xffffffff;
    r0 = (((s32)r7 > (s32)0) ? 0 : r0);
    if ((s32)r7 > (s32)0) {
    L_39dd40:
        t30 = *G<u32>(r4 + 0x14);
        *G<u32>(t30 + (r0 << 2)) = r1;
        cnd_39dd40 = r7 != 1;
        r2 = t30 + (r0 << 2);
        r7 = r7 - 1;
        r0 = r0 + 1;
        if (cnd_39dd40) goto L_39dd40;
    }
    r5 = 0;
    r10 = (((s32)r11 > (s32)0) ? 0 : r10);
    if ((s32)r11 <= (s32)0) goto L_39df5c;
L_39dd68:
    t31 = *G<u32>(r4 + 0x54);
    t32 = *G<u32>(t31 + 0x1c);
    t33 = ((t32 == 0) ? r10 : ((t32 != 0) ? ((t31 + 0x1c) + t32) : (t31 + 0x1c)));
    r0 = t33;
    r1 = t32;
    if (t33 != 0) {
        t34 = *G<u32>((r0 + (r5 << 4)) + 0x28);
        t35 = ((t34 != 0) ? (((t34 == 0) ? r10 : ((r0 + (r5 << 4)) + 0x28)) + t34) : ((t34 == 0) ? r10 : ((r0 + (r5 << 4)) + 0x28)));
        r0 = t35;
        r1 = t34;
    }
    t36 = *G<u32>(r0 + 4);
    t37 = *G<u32>(r6 + 8);
    t38 = *G<u32>(t37 + 0x14);
    t39 = ((t38 == 0) ? r10 : ((t38 != 0) ? ((t37 + 0x14) + t38) : (t37 + 0x14)));
    *G<u32>(fr + 0) = t39;
    t40 = (t39 == 0) || (((t36 == 0) ? r10 : ((t36 != 0) ? (t36 + (r0 + 4)) : r7)) == 0);
    r9 = fr + 0;
    r1 = t38;
    r7 = ((t36 == 0) ? r10 : ((t36 != 0) ? (t36 + (r0 + 4)) : r7));
    r0 = t39;
    if (t40 != 0) goto L_39de9c;
    t41 = (u32)sub_3218EC(r7, 0, r2);
    t42 = (u32)sub_30E5B0(r9, r7, t41);
    r0 = t42;
    r1 = t42;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t42 == 0) goto L_39de9c;
    r0 = (u32)((s32)((r1 - *G<u32>(fr + 0)) - 0x1c) >> 4);
    goto L_39dea0;
L_39de08:
    t44 = *G<u32>(r4 + 0x20);
    t47 = vcallx(t44, 2, r10 << 2, 0x20, *G<u32>(*G<u32>(t44) + 8), 0.0f, 0.0f, *G<u32>(fr + 0));
    t48 = *G<u32>(r4 + 0x24);
    t49 = *G<u32>(r4 + 0x28);
    r0 = t47;
    r1 = t48;
    r2 = t49;
    r3 = 0;
    r14 = 0;
    r5 = t47;
    r8 = 0;
    if (t48 != t49) {
    L_39de38:
        if (r0 != 0) { t50 = *G<u32>(r1); }
        if (r0 != 0) { *G<u32>(r0) = ((r0 != 0) ? t50 : r12); }
        cnd_39de38 = (r1 + 4) != r2;
        r12 = ((r0 != 0) ? t50 : r12);
        r1 = r1 + 4;
        r0 = r0 + 4;
        if (cnd_39de38) goto L_39de38;
        t51 = *G<u32>(r4 + 0x28);
        t52 = *G<u32>(r4 + 0x24);
        r0 = t51 - t52;
        r1 = t52;
        r8 = (u32)((s32)(t51 - t52) >> 2);
    }
    if (r1 != 0) {
        t53 = *G<u32>(r4 + 0x20);
        t56 = vcallx(t53, 3, r1, *G<u32>(*G<u32>(t53) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0));
        r0 = t56;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4 + 0x28) = r5 + (r8 << 2);
    *G<u32>(r4 + 0x24) = r5;
    t57 = *G<u32>(r4 + 0x2c);
    *G<u32>(r4 + 0x2c) = (t57 & 0xc0000000) | r10;
    r0 = (t57 & 0xc0000000) | r10;
    r1 = t57 & 0xc0000000;
    goto L_39dd20;
L_39de9c:
    r0 = 0xffffffff;
L_39dea0:
    if ((r0 + 1) != 0) {
        t58 = *G<u32>(r4 + 0x14);
        *G<u32>(t58 + (r0 << 2)) = r5;
        *G<u32>(*G<u32>(r4 + 0x24) + (r5 << 2)) = r0;
        t60 = *G<u32>(r6 + 8);
        t61 = *G<u32>(t60 + 0x14);
        t62 = ((t61 != 0) ? (((t61 == 0) ? r10 : (t60 + 0x14)) + t61) : ((t61 == 0) ? r10 : (t60 + 0x14)));
        r3 = t58;
        r8 = r8 + 1;
        r2 = t61;
        r1 = t62;
        if (t62 != 0) {
            t63 = *G<u32>((r1 + (r0 << 4)) + 0x28);
            t64 = ((t63 != 0) ? (((t63 == 0) ? r10 : t63) + ((r1 + (r0 << 4)) + 0x28)) : ((t63 == 0) ? r10 : t63));
            r0 = (r1 + (r0 << 4)) + 0x28;
            r1 = t64;
        }
        t65 = *G<u32>(r1 + 0x18);
        t66 = *G<u32>(r1 + 0x10);
        r0 = t65;
        r1 = t66;
        switch (t66) {
            case 0: goto L_39df50;
            case 1: goto L_39df28;
            case 2: goto L_39df30;
            case 3: goto L_39df3c;
            case 4: goto L_39df44;
            case 5: goto L_39df4c;
        }
        goto L_39df50;
    }
    t67 = *G<u32>(r4 + 0x24);
    *G<u32>(t67 + (r5 << 2)) = 0xffffffff;
    r0 = t67;
    r1 = 0xffffffff;
    goto L_39df50;
L_39df28:
    *G<u32>(r0 + 0x2b4) = r10;
    goto L_39df50;
L_39df30:
    *G<u32>(r0 + 0x2b0) = r10;
    *G<u32>(r0 + 0x2ac) = r10;
    goto L_39df50;
L_39df3c:
    *G<u32>(r0 + 0x2b0) = r10;
    goto L_39df50;
L_39df44:
    *G<u32>(r0 + 0x2d0) = r10;
    goto L_39df50;
L_39df4c:
    *G<u32>(r0 + 0x2a8) = r10;
L_39df50:
    cnd_39df50 = (s32)(r5 + 1) < (s32)r11;
    r5 = r5 + 1;
    if (cnd_39df50) goto L_39dd68;
L_39df5c:
    *G<u32>(r4 + 8) = r6;
    t69 = *G<u32>(*G<u32>(r4 + 0x54) + 0x18);
    r0 = ((t69 == r8) ? 0 : t69);
    if (t69 != r8) {
        r0 = ((r8 != 0) ? 1 : ((r8 == 0) ? 0x80000002 : r0));
    }
    return r0;
}

// 0x39df84: machine-generated draft
GFUNC(0x39df84, u32, sub_39DF84, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r14{};
    u32 t1{}, t12{}, t2{}, t3{}, t6{}, t7{}, t8{}, t9{};
    *G<u32>(r0) = 0x4d02dc;
    *G<u32>(r0 + 0x30) = 0x4d1188;
    t1 = *G<u32>(r0 + 0x24);
    *G<u32>(r0 + 0x28) = t1;
    t2 = *G<u32>(r0 + 0x20);
    if (t2 != 0) { t3 = *G<u32>(r0 + 0x24); }
    r4 = r0;
    r1 = ((t2 != 0) ? t3 : t1);
    r2 = t2;
    r0 = r0 + 0x20;
    if (!((t2 == 0) || (((t2 != 0) ? t3 : t1) == 0))) {
        t6 = vcallx(r2, 3, r1, r2, *G<u32>(*G<u32>(r2) + 0xc), f0, f1);
        r0 = t6;
        r3 = 0;
        r1 = 0;
        r2 = 0;
        r14 = 0;
    }
    t7 = *G<u32>(r4 + 0x14);
    t8 = *G<u32>(r4 + 0x10);
    *G<u32>(r4 + 0x18) = t7;
    if (t8 != 0) { t9 = *G<u32>(r4 + 0x14); }
    r1 = ((t8 != 0) ? t9 : t7);
    r2 = t8;
    r0 = r4 + 0x10;
    if (!((t8 == 0) || (((t8 != 0) ? t9 : t7) == 0))) {
        t12 = vcall(r2, 3, r1, r2);
        r0 = t12;
        r3 = 0;
        r1 = 0;
        r2 = 0;
        r14 = 0;
    }
    return r4;
}

// 0x39e00c: machine-generated draft
GFUNC(0x39e00c, u32, sub_39E00C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t3{};
    t3 = vcallx(r0, 2, 8, 4, *G<u32>(*G<u32>(r0) + 8), f0);
    r4 = r0;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t3;
    if (t3 != 0) {
        *G<u32>(r0) = 0x4d0318;
        *G<u32>(r0 + 4) = r4;
        r1 = 0x4d0318;
    }
    return r0;
}

// 0x39e044: machine-generated draft
// not decompiled yet: sub_28844C, sub_30BEF8, sub_321408, sub_3A9EE0, sub_3AA2BC, sub_3AA848, sub_3AAEEC

// 0x39edc0: machine-generated draft
GFUNC(0x39edc0, u32, sub_39EDC0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(r0 + 0xc);
}

// 0x39edc8: machine-generated draft
GFUNC(0x39edc8, u32, sub_39EDC8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t6{};
    t1 = *G<u8>(r0 + 8);
    *G<u32>(r0) = 0x4d0330;
    if (t1 != 0) { t2 = *G<u32>(r0 + 0xc); }
    r1 = ((t1 != 0) ? t2 : t1);
    r4 = r0;
    r0 = 0x4d0330;
    if (!((t1 == 0) || (((t1 != 0) ? t2 : t1) == 0))) {
        t3 = *G<u32>(r4 + 4);
        t6 = vcallx(t3, 3, r1, *G<u32>(*G<u32>(t3) + 0xc), r3, f0, f1);
        r0 = t6;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r4;
}

// 0x39ee08: machine-generated draft
GFUNC(0x39ee08, u32, sub_39EE08, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t5{}, t6{};
    bool cnd_39ee3c{};
    t1 = *G<u32>(r0 + 0x1b8);
    *G<u32>(r0) = 0x4d0354;
    r1 = t1;
    r4 = r0;
    r0 = 0x4d0354;
    if (t1 != 0) {
        t2 = *G<u32>(r4 + 0x1b4);
        t5 = vcallx(t2, 3, r1, *G<u32>(*G<u32>(t2) + 0xc), r3, f0, f1);
        r0 = t5;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    r0 = 0;
    r1 = 0;
L_39ee3c:
    t6 = *G<u32>((r4 + ((r0 + (r0 << 1)) << 2)) + 0x10);
    if (t6 != 0) { *G<u32>((r4 + ((r0 + (r0 << 1)) << 2)) + 0x10) = r1; }
    *G<u32>((r4 + (r0 << 3)) + 0xe4) = r1;
    *G<u32>((r4 + (r0 << 3)) + 0xe8) = r1;
    cnd_39ee3c = (s32)(r0 + 1) < (s32)0x10;
    r2 = r4 + (r0 << 3);
    r3 = t6;
    r0 = r0 + 1;
    if (cnd_39ee3c) goto L_39ee3c;
    return r4;
}

// 0x39ee74: machine-generated draft
GFUNC(0x39ee74, u32, sub_39EE74, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x39ee78: machine-generated draft
GFUNC(0x39ee78, u32, sub_39EE78, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{};
    float f1{}, f2{}, f3{};
    u32 t1{};
    float t10{}, t11{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r0 + 0x3c);
    if ((0x10 & ~t1) == 0) return r0;
    r3 = t1;
    r12 = 0x10 & ~t1;
    t2 = *G<float>(r0);
    t3 = *G<float>(r0 + 4);
    t4 = *G<float>(r0 + 8);
    t5 = *G<float>(0x4a67dc);
    f0 = t3;
    r4 = r0 + 0x20;
    r5 = 0x4a67dc;
    f2 = ((t2 * t2) + t3 * t3) + t4 * t4;
    f1 = t4;
    r12 = r0 + 0x10;
    f3 = t5;
    if (!(t5 > (((t2 * t2) + t3 * t3) + t4 * t4))) {
        t6 = *G<float>(r12);
        t7 = *G<float>(r12 + 4);
        t8 = *G<float>(r12 + 8);
        f2 = ((t6 * t6) + t7 * t7) + t8 * t8;
        r12 = r12 + 4;
        f0 = t7;
        f1 = t8;
        if (!((((t6 * t6) + t7 * t7) + t8 * t8) < f3)) {
            t9 = *G<float>(r4);
            t10 = *G<float>(r4 + 4);
            t11 = *G<float>(r4 + 8);
            f2 = ((t9 * t9) + t10 * t10) + t11 * t11;
            f1 = t10;
            f0 = t11;
            if (!((((t9 * t9) + t10 * t10) + t11 * t11) < f3)) goto L_39ef5c;
        }
    }
    if (r1 == 0) goto L_39ef64;
    *G<u32>(r0) = *G<u32>(r2);
    *G<u32>(r0 + 0x10) = *G<u32>(r2 + 0x10);
    *G<u32>(r0 + 0x20) = *G<u32>(r2 + 0x20);
    *G<u32>(r0 + 4) = *G<u32>(r2 + 4);
    *G<u32>(r0 + 0x14) = *G<u32>(r2 + 0x14);
    *G<u32>(r0 + 0x24) = *G<u32>(r2 + 0x24);
    *G<u32>(r0 + 8) = *G<u32>(r2 + 8);
    *G<u32>(r0 + 0x18) = *G<u32>(r2 + 0x18);
    *G<u32>(r0 + 0x28) = *G<u32>(r2 + 0x28);
    *G<u32>(r0 + 0x3c) = r3 | 0x800;
    r1 = r3 | 0x800;
L_39ef5c:
    return r0;
L_39ef64:
    *G<float>(r0) = 1.0f;
    *G<float>(r0 + 0x10) = 0.0f;
    *G<float>(r0 + 0x20) = 0.0f;
    *G<float>(r0 + 4) = 0.0f;
    *G<float>(r0 + 0x14) = 1.0f;
    *G<float>(r0 + 0x24) = 0.0f;
    *G<float>(r0 + 8) = 0.0f;
    *G<float>(r0 + 0x18) = 0.0f;
    *G<float>(r0 + 0x28) = 1.0f;
    *G<u32>(r0 + 0x3c) = r3 | 0x800;
    return r0;
}

// 0x39efac: machine-generated draft
EXTRA_RESULTS(0x39efac, 2)
GFUNC(0x39efac, u32, sub_39EFAC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f1{}, f2{}, f3{}, f5{}, f7{}, f8{}, f9{}, f10{}, f11{}, f12{}, f13{}, f14{};
    u32 t1{}, t25{};
    float t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r0 + 0x3c);
    r2 = t1;
    r1 = 0x10 & ~t1;
    if ((0x10 & ~t1) != 0) {
        t2 = *G<float>(r0);
        t3 = *G<float>(r0 + 4);
        t4 = *G<float>(r0 + 8);
        t5 = *G<float>(r0 + 0x10);
        t6 = t3 * (t3 * (2.0f / ((((t2 * t2) + t3 * t3) + t4 * t4) + t5 * t5)));
        t7 = t4 * (t4 * (2.0f / ((((t2 * t2) + t3 * t3) + t4 * t4) + t5 * t5)));
        t8 = t2 * (t2 * (2.0f / ((((t2 * t2) + t3 * t3) + t4 * t4) + t5 * t5)));
        t9 = t5 * (t3 * (2.0f / ((((t2 * t2) + t3 * t3) + t4 * t4) + t5 * t5)));
        t10 = t5 * (t2 * (2.0f / ((((t2 * t2) + t3 * t3) + t4 * t4) + t5 * t5)));
        t11 = t5 * (t4 * (2.0f / ((((t2 * t2) + t3 * t3) + t4 * t4) + t5 * t5)));
        t12 = t2 * (t3 * (2.0f / ((((t2 * t2) + t3 * t3) + t4 * t4) + t5 * t5)));
        t13 = t2 * (t4 * (2.0f / ((((t2 * t2) + t3 * t3) + t4 * t4) + t5 * t5)));
        t14 = t3 * (t4 * (2.0f / ((((t2 * t2) + t3 * t3) + t4 * t4) + t5 * t5)));
        *G<float>(r0) = 1.0f - (t6 + t7);
        *G<float>(r0 + 4) = t12 - t11;
        *G<float>(r0 + 8) = t13 + t9;
        *G<float>(r0 + 0x10) = t12 + t11;
        *G<float>(r0 + 0x14) = 1.0f - (t8 + t7);
        *G<float>(r0 + 0x18) = t14 - t10;
        *G<float>(r0 + 0x20) = t13 - t9;
        *G<float>(r0 + 0x24) = t14 + t10;
        *G<float>(r0 + 0x28) = 1.0f - (t8 + t6);
        t15 = *G<float>(r0);
        t16 = *G<float>(r0 + 4);
        t17 = *G<float>(r0 + 8);
        t18 = *G<float>(0x4a67dc);
        f0 = ((t15 * t15) + t16 * t16) + t17 * t17;
        f1 = t17;
        r3 = r0 + 0x10;
        f3 = t12 - t11;
        f2 = t16;
        f9 = t13 - t9;
        f10 = 1.0f - (t8 + t7);
        f8 = 1.0f - (t8 + t6);
        r1 = 0x4a67dc;
        r2 = r0 + 0x20;
        f7 = t12 + t11;
        f12 = t8 + t6;
        f11 = t8 + t7;
        f13 = 1.0f - (t6 + t7);
        f14 = t6 + t7;
        f5 = t18;
        if (!(t18 > (((t15 * t15) + t16 * t16) + t17 * t17))) {
            t19 = *G<float>(r3);
            t20 = *G<float>(r3 + 4);
            t21 = *G<float>(r3 + 8);
            f2 = ((t19 * t19) + t20 * t20) + t21 * t21;
            r3 = r3 + 4;
            f0 = t20;
            f1 = t21;
            if (!((((t19 * t19) + t20 * t20) + t21 * t21) < f5)) {
                t22 = *G<float>(r2);
                t23 = *G<float>(r2 + 4);
                t24 = *G<float>(r2 + 8);
                f1 = ((t22 * t22) + t23 * t23) + t24 * t24;
                f0 = t23;
                f2 = t24;
                if (!((((t22 * t22) + t23 * t23) + t24 * t24) < f5)) goto L_39f0e8;
            }
        }
        return (xr.r1 = r1, 0);
    L_39f0e8:
        t25 = *G<u32>(r0 + 0x3c);
        *G<u32>(r0 + 0x3c) = t25 | 0x800;
        r1 = t25 | 0x800;
    }
    return (xr.r1 = r1, 1);
}

// 0x39f108: machine-generated draft
GFUNC(0x39f108, u32, sub_39F108, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f1{};
    u32 t1{}, t10{}, t11{}, t2{}, t6{};
    float t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    bool cnd_39f144{}, cnd_39f178{};
    t1 = *G<u32>(r0 + 0x3c);
    r1 = t1;
    r2 = 0x10 & ~t1;
    if ((0x10 & ~t1) != 0) {
        t2 = *G<u32>(r0);
        r2 = t2;
        if (t2 == 0x3f800000) {
            t3 = *G<float>(r0 + 4);
            if (t3 == 0.0f) { t4 = *G<float>(r0 + 8); }
            f1 = ((t3 == 0.0f) ? t4 : t3);
            f0 = 0.0f;
            if (!((t3 != 0.0f) || ((t3 != 0.0f) || (((t3 == 0.0f) ? t4 : t3) != 0.0f)))) {
                t5 = *G<float>(r0 + 0x10);
                if (t5 == f0) { t6 = *G<u32>(r0 + 0x14); }
                cnd_39f144 = (t5 != f0) || (((t5 == f0) ? t6 : r2) != 0x3f800000);
                f1 = t5;
                r2 = ((t5 == f0) ? t6 : r2);
                if (!(cnd_39f144)) {
                    t7 = *G<float>(r0 + 0x18);
                    if (t7 == f0) { t8 = *G<float>(r0 + 0x20); }
                    f1 = ((t7 == f0) ? t8 : t7);
                    if (!((t7 != f0) || ((t7 != f0) || (((t7 == f0) ? t8 : t7) != f0)))) {
                        t9 = *G<float>(r0 + 0x24);
                        if (t9 == f0) { t10 = *G<u32>(r0 + 0x28); }
                        t11 = (((t9 == f0) && (((t9 == f0) ? t10 : r2) == 0x3f800000)) ? (r1 | 0x80) : r1);
                        cnd_39f178 = (t9 == f0) && (((t9 == f0) ? t10 : r2) == 0x3f800000);
                        f1 = t9;
                        r2 = ((t9 == f0) ? t10 : r2);
                        r1 = t11;
                        if (cnd_39f178) goto L_39f198;
                    }
                }
            }
        }
        r1 = r1 & 0xffffff7f;
    L_39f198:
        *G<u32>(r0 + 0x3c) = r1;
    }
    return r0;
}

// 0x39f1a4: machine-generated draft
// not decompiled yet: sub_31CA70
GFUNC(0x39f1a4, u32, sub_39F1A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{}, f7{}, f8{}, f9{}, f10{}, f11{}, f12{}, f13{}, f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t13{}, t14{}, t2{}, t3{}, t4{}, t9{};
    float t11{}, t12{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_39f1e8{}, cnd_39f2e8{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0 + 8);
    t2 = *G<u8>((r1 + t1) + 0xd1);
    r5 = r1;
    r2 = 0;
    r3 = t2;
    r4 = ((t2 == 0) ? 0 : r4);
    r1 = t1;
    if (t2 != 0) {
        t3 = *G<u8>(r5 + 0xd0);
        t4 = *G<u32>(((r5 + (r1 << 3)) + (((t3 != 0) ? 1 : r2) << 2)) + 0xe4);
        r3 = t3;
        r1 = (r5 + (r1 << 3)) + (((t3 != 0) ? 1 : r2) << 2);
        r4 = t4;
        r2 = ((t3 != 0) ? 1 : r2);
    }
    t5 = *G<float>(r0 + 0x10);
    t6 = *G<float>(r0 + 0x14);
    t7 = *G<float>(r0 + 0x18);
    t8 = *G<float>(r0 + 0x1c);
    cnd_39f1e8 = (t5 * f0) == 0.0f;
    f2 = t5;
    f1 = 0.0f;
    f18 = t6;
    f0 = t5 * f0;
    f17 = t7;
    f16 = t8;
    if (!(cnd_39f1e8)) {
        t9 = ((f18 == f1) && ((f18 == f1) && (f17 == f1))) && (((f18 == f1) && ((f18 == f1) && (f17 == f1))) ? (f16 == f1) : ((f18 == f1) && (f17 == f1)));
        if (t9 == 0) {
            t10 = (u32)sub_31CA70(fr + 0, fr + 4, 0, 0, ((f0 * 40.7436637878418f) * 0.02454369328916073f) * 40.7436637878418f, 0.0f, 0, 0, 0.02454369328916073f);
            t11 = *G<float>(fr + 4);
            t12 = *G<float>(fr + 0);
            t13 = *G<u16>(r5 + 0x1a6);
            t14 = *G<u16>(r5 + 0x1a4);
            t15 = (1.0f - t11) * (f18 * (1.0f / sqrtf((((f18 * f18) + f17 * f17) + f16 * f16))));
            t16 = (1.0f - t11) * (f17 * (1.0f / sqrtf((((f18 * f18) + f17 * f17) + f16 * f16))));
            t17 = (f18 * (1.0f / sqrtf((((f18 * f18) + f17 * f17) + f16 * f16)))) * (f18 * (1.0f / sqrtf((((f18 * f18) + f17 * f17) + f16 * f16))));
            t18 = (f17 * (1.0f / sqrtf((((f18 * f18) + f17 * f17) + f16 * f16)))) * (f17 * (1.0f / sqrtf((((f18 * f18) + f17 * f17) + f16 * f16))));
            t19 = (f16 * (1.0f / sqrtf((((f18 * f18) + f17 * f17) + f16 * f16)))) * (f16 * (1.0f / sqrtf((((f18 * f18) + f17 * f17) + f16 * f16))));
            t20 = (t16 * (f16 * (1.0f / sqrtf((((f18 * f18) + f17 * f17) + f16 * f16))))) - t12 * (f18 * (1.0f / sqrtf((((f18 * f18) + f17 * f17) + f16 * f16))));
            t21 = (t15 * (f17 * (1.0f / sqrtf((((f18 * f18) + f17 * f17) + f16 * f16))))) + t12 * (f16 * (1.0f / sqrtf((((f18 * f18) + f17 * f17) + f16 * f16))));
            t22 = (t16 * (f16 * (1.0f / sqrtf((((f18 * f18) + f17 * f17) + f16 * f16))))) + t12 * (f18 * (1.0f / sqrtf((((f18 * f18) + f17 * f17) + f16 * f16))));
            t23 = (t15 * (f17 * (1.0f / sqrtf((((f18 * f18) + f17 * f17) + f16 * f16))))) - t12 * (f16 * (1.0f / sqrtf((((f18 * f18) + f17 * f17) + f16 * f16))));
            t24 = (t15 * (f16 * (1.0f / sqrtf((((f18 * f18) + f17 * f17) + f16 * f16))))) - t12 * (f17 * (1.0f / sqrtf((((f18 * f18) + f17 * f17) + f16 * f16))));
            t25 = (t15 * (f16 * (1.0f / sqrtf((((f18 * f18) + f17 * f17) + f16 * f16))))) + t12 * (f17 * (1.0f / sqrtf((((f18 * f18) + f17 * f17) + f16 * f16))));
            r1 = t14;
            f1 = t11 + (1.0f - t11) * t18;
            f2 = t11 + (1.0f - t11) * t19;
            r0 = r5 + 0x100;
            f0 = t11 + (1.0f - t11) * t17;
            r2 = t13 + 1;
            r3 = 0;
            r14 = 0;
            f3 = t21;
            f4 = t20;
            f11 = t12;
            f13 = 1.0f - t11;
            f12 = f18 * (1.0f / sqrtf((((f18 * f18) + f17 * f17) + f16 * f16)));
            f10 = f17 * (1.0f / sqrtf((((f18 * f18) + f17 * f17) + f16 * f16)));
            f9 = f16 * (1.0f / sqrtf((((f18 * f18) + f17 * f17) + f16 * f16)));
            f6 = t25;
            f5 = t23;
            f7 = t24;
            f8 = t22;
            if (t14 < (t13 + 1)) {
            L_39f2e8:
                t26 = *G<float>(r4 + ((r1 + (r1 << 1)) << 2));
                t27 = *G<float>((r4 + ((r1 + (r1 << 1)) << 2)) + 4);
                t28 = *G<float>((r4 + ((r1 + (r1 << 1)) << 2)) + 8);
                *G<float>((r4 + ((r1 + (r1 << 1)) << 2)) + 8) = ((f7 * t26) + f8 * t27) + f2 * t28;
                *G<float>(r4 + ((r1 + (r1 << 1)) << 2)) = ((f0 * t26) + f5 * t27) + f6 * t28;
                *G<float>((r4 + ((r1 + (r1 << 1)) << 2)) + 4) = ((f3 * t26) + f1 * t27) + f4 * t28;
                cnd_39f2e8 = (r1 + 1) < r2;
                r0 = r4 + ((r1 + (r1 << 1)) << 2);
                f9 = ((f7 * t26) + f8 * t27) + f2 * t28;
                f13 = t27;
                f12 = t28;
                f10 = ((f0 * t26) + f5 * t27) + f6 * t28;
                f11 = ((f3 * t26) + f1 * t27) + f4 * t28;
                r1 = r1 + 1;
                if (cnd_39f2e8) goto L_39f2e8;
            }
        }
    }
    return r0;
}

// 0x39f350: machine-generated draft
GFUNC(0x39f350, u32, sub_39F350, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(r0 + 0xc);
}

// 0x39f358: machine-generated draft
GFUNC(0x39f358, u32, sub_39F358, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t6{};
    t1 = *G<u8>(r0 + 8);
    *G<u32>(r0) = 0x4d0378;
    if (t1 != 0) { t2 = *G<u32>(r0 + 0xc); }
    r1 = ((t1 != 0) ? t2 : t1);
    r4 = r0;
    r0 = 0x4d0378;
    if (!((t1 == 0) || (((t1 != 0) ? t2 : t1) == 0))) {
        t3 = *G<u32>(r4 + 4);
        t6 = vcallx(t3, 3, r1, *G<u32>(*G<u32>(t3) + 0xc), r3, f0, f1);
        r0 = t6;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r4;
}

// 0x39f398: machine-generated draft
GFUNC(0x39f398, u32, sub_39F398, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0x4d039c;
    return r0;
}

// 0x39f3a8: machine-generated draft
// not decompiled yet: sub_288EC4, sub_313D0C, sub_31C880, sub_392EE8, sub_39BF78, sub_39C228, sub_39C4D0, sub_39C540, sub_39C7B4, sub_39CB8C, sub_3A5B34
GFUNC(0x39f3a8, u32, sub_39F3A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t10{}, t101{}, t102{}, t103{}, t104{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t2{}, t20{}, t22{}, t23{}, t24{}, t25{}, t26{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t5{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t6{}, t60{}, t61{}, t62{}, t64{}, t65{}, t66{}, t68{}, t69{}, t7{}, t70{}, t72{}, t73{}, t74{}, t76{}, t77{}, t78{}, t8{}, t80{}, t81{}, t83{}, t84{}, t86{}, t87{}, t9{}, t90{}, t91{}, t92{}, t93{}, t94{}, t95{}, t96{}, t97{}, t98{};
    float t47{}, t48{}, t49{};
    bool cnd_39f50c{}, cnd_39f61c{}, cnd_39f668{}, cnd_39f7d4{}, cnd_39f84c{};
    const Frame fr(232, 24);   // 208 bytes of locals, 6 stack arguments
    *G<u32>(fr + 208) = a4;
    *G<u32>(fr + 212) = a5;
    *G<u32>(fr + 216) = a6;
    *G<u32>(fr + 220) = a7;
    *G<u32>(fr + 224) = a8;
    *G<u32>(fr + 228) = a9;
    *G<u32>(fr + 156) = r0;
    *G<u32>(fr + 160) = r1;
    *G<u32>(fr + 164) = r2;
    *G<u32>(fr + 168) = r3;
    *G<float>(fr + 148) = f0;
    *G<float>(fr + 152) = f1;
    t1 = *G<u8>(r1 + 0xdb);
    t2 = *G<u32>(fr + 0xd8);
    t3 = *G<u32>(fr + 0xe0);
    r12 = r0;
    r4 = r1;
    f16 = f0;
    f17 = f1;
    r5 = t3;
    r1 = 0;
    r0 = t2;
    if (t1 != 0) {
        t5 = *G<u32>(((r4 + 0x50) + (((*G<u8>(r4 + 0xd0) != 0) ? 1 : r1) << 2)) + 0xe4);
        r2 = r4 + 0x50;
        r1 = t5;
    }
    *G<u32>(fr + 0x4c) = r1;
    *G<float>(fr + 0x44) = 1.0f;
    t6 = *G<u8>(r4 + 0xdc);
    f0 = 1.0f;
    r2 = r4 + 0x58;
    r3 = t6;
    r1 = 0;
    if (t6 == 0) goto L_39f48c;
    t7 = *G<u8>(r4 + 0xd0);
    t8 = *G<u32>((r2 + (((t7 != 0) ? 1 : r1) << 2)) + 0xe4);
    r3 = t7;
    r1 = r2 + (((t7 != 0) ? 1 : r1) << 2);
    r11 = t8;
L_39f428:
    *G<u32>(fr + 0x48) = r12;
    t9 = *G<u32>(r12 + 0x14);
    *G<u32>(fr + 0x5c) = r0;
    t10 = (r0 == 0) || (((t9 == 0) ? 0 : ((t9 != 0) ? (t9 + (r12 + 0x14)) : r6)) == 0);
    r1 = t9;
    r6 = ((t9 == 0) ? 0 : ((t9 != 0) ? (t9 + (r12 + 0x14)) : r6));
    r12 = r12 + 0x14;
    if (t10 != 0) goto L_39f808;
    t12 = *G<u32>(*G<u32>(fr + 0xdc) + 8);
    r0 = t12;
    r7 = fr + 0x10;
    if (t12 != 0) {
        t13 = *G<u32>(r0);
        r1 = 0x40000001 & ~t13;
        r12 = 0x40000001;
        r0 = (((0x40000001 & ~t13) != 0) ? 0 : r0);
    }
    t14 = *G<u8>(r0 + 0x50);
    r0 = t14;
    if (t14 == 0) goto L_39f4a4;
    t15 = (u32)sub_313D0C(0, r1);
    r0 = t15;
    r1 = 0;
    r14 = 0;
    goto L_39f4b0;
L_39f48c:
    t16 = *G<u32>(r4 + 0x13c);
    if (t16 != 0) { t17 = *G<u32>(t16); }
    if (t16 != 0) { *G<u32>(fr + 0x44) = ((t16 != 0) ? t17 : t16); }
    r1 = ((t16 != 0) ? t17 : t16);
    r11 = 0;
    goto L_39f428;
L_39f4a4:
    r0 = *G<u32>(*G<u32>(fr + 0xdc) + 0xc) + 0x8c;
L_39f4b0:
    t20 = (u32)sub_31C880(r7, r0);
    t22 = *G<u32>(*G<u32>(fr + 0x48) + 0x1c);
    t23 = *G<u32>(fr + 0xd4);
    t24 = *G<u32>(r5 + 0x14);
    r1 = t22 * t23;
    r0 = t24;
    r2 = t24 >> 0x1e;
    r14 = 0;
    r9 = 0;
    r10 = t22;
    r7 = t22 * t23;
    if ((t24 >> 0x1e) == 1) {
        if ((s32)(r0 & 0x3fffffff) < (s32)r1) { t25 = (u32)sub_288EC4((((s32)(r0 & 0x3fffffff) < (s32)r1) ? (r5 + 8) : (r0 & 0x3fffffff)), r1, 0, 0, f0, f1); }
        t26 = (((s32)(r0 & 0x3fffffff) < (s32)r1) ? t25 : (((s32)(r0 & 0x3fffffff) < (s32)r1) ? (r5 + 8) : (r0 & 0x3fffffff)));
        r0 = t26;
    }
    *G<u32>(fr + 0x68) = *G<u32>(r5 + 0xc);
    t28 = *G<u32>(r5 + 0x24);
    r0 = t28;
    r1 = t28 >> 0x1e;
    if ((t28 >> 0x1e) != 1) goto L_39f56c;
    cnd_39f50c = (s32)(r0 & 0x3fffffff) >= (s32)r7;
    r0 = r0 & 0x3fffffff;
    if (cnd_39f50c) goto L_39f56c;
    t29 = *G<u32>(r5 + 0x1c);
    t30 = *G<u32>(r5 + 0x20);
    r0 = t29;
    r1 = t30 - t29;
    if ((s32)r7 < (s32)(u32)((s32)(t30 - t29) >> 1)) {
        *G<u32>(r5 + 0x20) = r0 + ((((s32)r7 < (s32)0) ? 0 : r7) << 1);
        r0 = r0 + ((((s32)r7 < (s32)0) ? 0 : r7) << 1);
        r7 = (((s32)r7 < (s32)0) ? 0 : r7);
        goto L_39f56c;
    }
    t31 = *G<u32>(r5 + 0x18);
    r0 = t31;
    if (t31 != 0) {
        t32 = *G<u32>(r5 + 0x24);
        r0 = t32 >> 0x1e;
        if ((t32 >> 0x1e) == 1) goto L_39f818;
    }
    t33 = *G<u32>(r5 + 0x24);
    r0 = t33;
    r7 = t33 & 0x3fffffff;
L_39f560:
    t34 = *G<u32>(r5 + 0x1c);
    *G<u32>(r5 + 0x20) = t34 + (r7 << 1);
    r0 = t34 + (r7 << 1);
L_39f56c:
    t35 = *G<u32>(r5 + 0x1c);
    t36 = *G<u32>(fr + 0x48);
    *G<u32>(fr + 0x40) = t35;
    t37 = *G<u32>(t36 + 0x18);
    *G<u32>(fr + 0x60) = ((t37 != 0) ? (t37 + (t36 + 0x18)) : t37);
    t38 = *G<u8>(r4 + 0xe0);
    r0 = 0;
    r1 = t38;
    if (t38 != 0) {
        t40 = *G<u32>(((r4 + 0x78) + (((*G<u8>(r4 + 0xd0) != 0) ? 1 : r0) << 2)) + 0xe4);
        r1 = r4 + 0x78;
        r0 = t40;
    }
    *G<u32>(fr + 0x48) = r0;
    t41 = *G<u32>(fr + 0xa4);
    t42 = *G<u32>(fr + 0xa8);
    t43 = *G<u32>(fr + 0xd4);
    r8 = 0;
    r2 = t41;
    r3 = t42;
    r0 = t43;
    r7 = t41 + (t42 << 1);
    if ((s32)t43 > (s32)0) {
    L_39f5cc:
        t44 = *G<u32>(fr + 0xd0);
        t45 = *G<u16>(r7);
        t46 = *G<u32>(fr + 0x48);
        if (r11 == 0) { t47 = *G<float>(fr + 0x44); }
        t48 = *G<float>(t46 + (t45 << 2));
        if (r11 != 0) { t49 = *G<float>(((r11 != 0) ? (r11 + (t45 << 2)) : (t46 + (t45 << 2)))); }
        t52 = (u32)sub_3A5B34(fr + 0x60, 0, 0, 0, *G<float>(*G<u32>(fr + 0x4c) + (t45 << 2)), ((r11 != 0) ? t49 : ((r11 == 0) ? t47 : f1)), 0, 0, t48, f17, 0, 0, f16);
        r0 = t52;
        r4 = t45;
        f4 = f16;
        r7 = r7 + (t44 << 1);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t52 != 0) {
            t53 = *G<u32>(fr + 0x68);
            *G<u32>(fr + 0x54) = t53 + ((r9 + (r9 << 1)) << 2);
            t54 = *G<u32>(r5 + 0x14);
            cnd_39f61c = (s32)(((s32)((t54 & 0x3fffffff) - r9) < (s32)r10) ? ((t54 & 0x3fffffff) - r9) : r10) <= (s32)0;
            r0 = (t54 & 0x3fffffff) - r9;
            r1 = r9 + (r9 << 1);
            r3 = t53 + ((r9 + (r9 << 1)) << 2);
            r10 = (((s32)((t54 & 0x3fffffff) - r9) < (s32)r10) ? ((t54 & 0x3fffffff) - r9) : r10);
            if (!(cnd_39f61c)) {
                t55 = *G<u32>(fr + 0x40);
                if ((r10 & 1) != 0) { *G<u16>(t55 + (r9 << 1)) = r4; }
                t56 = (((r10 & 1) != 0) ? (t55 + (r9 << 1)) : ((t55 + (r9 << 1)) - 2));
                r0 = t56;
                r1 = (u32)((s32)r10 >> 1);
                r2 = (((u32)((s32)r10 >> 1) != 0) ? (u32)(u16)r4 : r2);
                if ((u32)((s32)r10 >> 1) != 0) {
                L_39f668:
                    *G<u16>(r0 + 2) = r2;
                    *G<u16>(r0 + 4) = r2;
                    cnd_39f668 = r1 != 1;
                    r1 = r1 - 1;
                    r0 = r0 + 4;
                    if (cnd_39f668) goto L_39f668;
                }
            }
            r0 = ((r6 == 0) ? 0 : r0);
            if (r6 != 0) {
                t57 = *G<u32>(r6);
                r0 = (((t57 & 0x80000000) != 0) ? r6 : (t57 & 0x80000000));
            }
            *G<u32>(fr + 0x58) = r0;
            if (r0 != 0) {
                t58 = *G<u32>(fr + 0xe4);
                t60 = (u32)sub_39BF78(fr + 0x58, r10, t58, *G<u32>(fr + 0x54));
                r2 = 0;
                r3 = 0;
                r1 = 0;
                r0 = t60;
                r14 = 0;
            }
            r0 = ((r6 == 0) ? 0 : r0);
            if (r6 != 0) {
                t61 = *G<u32>(r6);
                r0 = (((t61 & 0x40000000) != 0) ? r6 : (t61 & 0x40000000));
            }
            *G<u32>(fr + 0x74) = r0;
            if (r0 != 0) {
                t62 = *G<u32>(fr + 0xe4);
                t64 = (u32)sub_39C7B4(fr + 0x74, r10, t62, *G<u32>(fr + 0x54));
                r2 = 0;
                r3 = 0;
                r1 = 0;
                r0 = t64;
                r14 = 0;
            }
            r0 = ((r6 == 0) ? 0 : r0);
            if (r6 != 0) {
                t65 = *G<u32>(r6);
                r0 = (((t65 & 0x20000000) != 0) ? r6 : (t65 & 0x20000000));
            }
            *G<u32>(fr + 0x78) = r0;
            if (r0 != 0) {
                t66 = *G<u32>(fr + 0xe4);
                t68 = (u32)sub_39C228(fr + 0x78, r10, t66, *G<u32>(fr + 0x54), 0.0f, 0.0f, 0, 0, f2, f3);
                r2 = 0;
                r3 = 0;
                r1 = 0;
                r0 = t68;
                r14 = 0;
            }
            r0 = ((r6 == 0) ? 0 : r0);
            if (r6 != 0) {
                t69 = *G<u32>(r6);
                r0 = (((t69 & 0x10000000) != 0) ? r6 : (t69 & 0x10000000));
            }
            *G<u32>(fr + 0x7c) = r0;
            if (r0 != 0) {
                t70 = *G<u32>(fr + 0xe4);
                t72 = (u32)sub_39C4D0(fr + 0x7c, r10, t70, *G<u32>(fr + 0x54));
                r2 = 0;
                r3 = 0;
                r1 = 0;
                r0 = t72;
                r14 = 0;
            }
            r0 = ((r6 == 0) ? 0 : r0);
            if (r6 != 0) {
                t73 = *G<u32>(r6);
                r0 = (((t73 & 0x4000000) != 0) ? r6 : (t73 & 0x4000000));
            }
            *G<u32>(fr + 0x80) = r0;
            if (r0 != 0) {
                t74 = *G<u32>(fr + 0xe4);
                t76 = (u32)sub_39C540(fr + 0x80, r10, t74, *G<u32>(fr + 0x54), 0.0f, 0.0f, 0, 0, f2);
                r2 = 0;
                r3 = 0;
                r1 = 0;
                r0 = t76;
                r14 = 0;
            }
            r0 = ((r6 == 0) ? 0 : r0);
            if (r6 != 0) {
                goto L_39f7a4;
            L_39f7a4:
                t77 = *G<u32>(r6);
                r0 = (((t77 & 0x8000000) != 0) ? r6 : (t77 & 0x8000000));
            }
            *G<u32>(fr + 0x84) = r0;
            if (r0 != 0) {
                t78 = *G<u32>(fr + 0xe4);
                t80 = (u32)sub_39CB8C(fr + 0x84, r10, t78, *G<u32>(fr + 0x54), 0.0f, f1, 0, 0, f2);
                r2 = 0;
                r3 = 0;
                r1 = 0;
                r0 = t80;
                r14 = 0;
            }
            r9 = r9 + r10;
        }
        t81 = *G<u32>(fr + 0xd4);
        cnd_39f7d4 = (s32)(r8 + 1) < (s32)t81;
        r0 = t81;
        r8 = r8 + 1;
        if (cnd_39f7d4) goto L_39f5cc;
        if ((s32)r9 > (s32)0) {
            *G<u32>(fr + 0) = *G<u32>(fr + 0x40);
            *G<u32>(fr + 4) = r9;
            t83 = *G<u32>(fr + 0x68);
            t84 = *G<u32>(fr + 0xdc);
            t86 = (u32)sub_392EE8(*G<u32>(fr + 0x5c), fr + 0x10, t83, t84, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
            r0 = t86;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
L_39f808:
    return r0;
L_39f818:
    t87 = *G<u32>(r5 + 0x18);
    t90 = vcallx(t87, 2, r7 << 1, 0x20, *G<u32>(*G<u32>(t87) + 8), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    *G<u32>(fr + 4) = t90;
    t91 = *G<u32>(r5 + 0x1c);
    t92 = *G<u32>(r5 + 0x20);
    if (t91 != t92) { t93 = *G<u32>(fr + 4); }
    r0 = ((t91 != t92) ? t93 : t90);
    r1 = t91;
    r2 = t92;
    r3 = 0;
    r14 = 0;
    r8 = 0;
    if (t91 != t92) {
    L_39f84c:
        if (r0 != 0) { t94 = *G<u16>(r1); }
        if (r0 != 0) { *G<u16>(r0) = ((r0 != 0) ? t94 : r12); }
        cnd_39f84c = (r1 + 2) != r2;
        r3 = r0;
        r12 = ((r0 != 0) ? t94 : r12);
        r1 = r1 + 2;
        r0 = r0 + 2;
        if (cnd_39f84c) goto L_39f84c;
        t95 = *G<u32>(r5 + 0x20);
        t96 = *G<u32>(r5 + 0x1c);
        r1 = t95 - t96;
        r2 = t96;
        r8 = (u32)((s32)(t95 - t96) >> 1);
    }
    t97 = *G<u32>(r5 + 0x1c);
    r1 = t97;
    if (t97 != 0) {
        t98 = *G<u32>(r5 + 0x18);
        t101 = vcallx(t98, 3, r1, *G<u32>(*G<u32>(t98) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        r0 = t101;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    t102 = *G<u32>(fr + 4);
    t103 = *G<u32>(fr + 4);
    *G<u32>(r5 + 0x20) = t102 + (r8 << 1);
    *G<u32>(r5 + 0x1c) = t103;
    t104 = *G<u32>(r5 + 0x24);
    *G<u32>(r5 + 0x24) = (t104 & 0xc0000000) | r7;
    r0 = (t104 & 0xc0000000) | r7;
    r1 = t103;
    goto L_39f560;
}

// 0x39f8bc: machine-generated draft
// not decompiled yet: sub_3937E4, sub_39CE0C
GFUNC(0x39f8bc, u32, sub_39F8BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t18{}, t2{}, t21{}, t22{}, t25{}, t26{}, t27{}, t29{}, t3{}, t6{}, t9{};
    float t12{}, t16{}, t17{}, t19{}, t20{}, t24{}, t30{}, t4{}, t5{}, t7{}, t8{};
    bool cnd_39f8dc{}, cnd_39f928{}, cnd_39f980{};
    t1 = *G<u32>(r1 + 0xdc);
    t2 = *G<u32>(r1 + 0xe0);
    r5 = t1;
    r8 = r1;
    r9 = r2;
    r6 = t2;
    r10 = r3;
    if (t1 != t2) {
    L_39f8dc:
        t3 = *G<u32>(r5);
        t4 = *G<float>(t3 + 0x254);
        t5 = *G<float>(t3 + 0x25c);
        t6 = *G<u32>(t3 + 0x26c);
        t7 = *G<float>(t3 + 0x260);
        t8 = *G<float>(t3 + 0x264);
        t9 = *G<u32>(t3 + 0x268);
        t10 = fcallx(t9, t6, t9, r2, r3, t7, t8, 0, 0, t4 + t5);
        t30 = xr.s1;
        t12 = xr.s0;
        t11 = *G<u32>(t3 + 0x254);
        *G<u32>(t3 + 0x258) = t11;
        *G<float>(t3 + 0x254) = t12;
        cnd_39f8dc = (r5 + 4) != r6;
        r0 = t11;
        r5 = r5 + 4;
        r4 = t3 + 0x24c;
        f0 = t12;
        f1 = t30;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (cnd_39f8dc) goto L_39f8dc;
    }
    t13 = *G<u32>(r8 + 0xcc);
    t14 = *G<u32>(r8 + 0xd0);
    r5 = t13;
    r7 = t14;
    if (t13 != t14) {
    L_39f928:
        t15 = *G<u32>(r5);
        t16 = *G<float>(t15 + 0x164);
        t17 = *G<float>(t15 + 0x16c);
        t18 = *G<u32>(t15 + 0x17c);
        t19 = *G<float>(t15 + 0x170);
        t20 = *G<float>(t15 + 0x174);
        t21 = *G<u32>(t15 + 0x178);
        t22 = fcallx(t21, t18, t21, r2, r3, t19, t20, 0, 0, t16 + t17);
        t24 = xr.s0;
        *G<u32>(t15 + 0x168) = *G<u32>(t15 + 0x164);
        *G<float>(t15 + 0x164) = t24;
        t25 = (u32)sub_39CE0C(t15, r9);
        cnd_39f928 = (r5 + 4) != r7;
        r6 = t15;
        r5 = r5 + 4;
        r1 = 0;
        r0 = t25;
        r4 = t15 + 0x15c;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (cnd_39f928) goto L_39f928;
    }
    t26 = *G<u32>(r8 + 0xbc);
    t27 = *G<u32>(r8 + 0xc0);
    r4 = t26;
    r5 = t27;
    if (t26 != t27) {
    L_39f980:
        t29 = (u32)sub_3937E4(*G<u32>(r4), r9, r10, r3, f0, f1);
        cnd_39f980 = (r4 + 4) != r5;
        r0 = t29;
        r4 = r4 + 4;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        if (cnd_39f980) goto L_39f980;
    }
    return r0;
}

// 0x39f9a0: machine-generated draft
GFUNC(0x39f9a0, u32, sub_39F9A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    bool cnd_39f9b0{}, cnd_39f9d0{};
    t1 = *G<u32>(r1 + 0xdc);
    t2 = *G<u32>(r1 + 0xe0);
    r0 = t1;
    r2 = t2;
    if (t1 != t2) {
    L_39f9b0:
        t3 = *G<u32>(r0);
        *G<float>(t3 + 0x25c) = f0;
        cnd_39f9b0 = (r0 + 4) != r2;
        r3 = t3;
        r0 = r0 + 4;
        if (cnd_39f9b0) goto L_39f9b0;
    }
    t4 = *G<u32>(r1 + 0xcc);
    t5 = *G<u32>(r1 + 0xd0);
    r1 = r1 + 0xcc;
    r0 = t4;
    r2 = t5;
    if (t4 != t5) {
    L_39f9d0:
        t6 = *G<u32>(r0);
        *G<float>(t6 + 0x16c) = f0;
        cnd_39f9d0 = (r0 + 4) != r2;
        r1 = t6;
        r0 = r0 + 4;
        if (cnd_39f9d0) goto L_39f9d0;
    }
    return r0;
}

// 0x39f9e4: machine-generated draft
GFUNC(0x39f9e4, u32, sub_39F9E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x39f9e8: machine-generated draft
GFUNC(0x39f9e8, u32, sub_39F9E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{};
    float f1{}, f2{}, f3{}, f4{}, f5{};
    u32 t10{}, t13{}, t18{}, t21{}, t26{}, t31{}, t5{}, t6{}, t7{};
    float t1{}, t11{}, t12{}, t14{}, t15{}, t16{}, t17{}, t19{}, t2{}, t20{}, t22{}, t23{}, t24{}, t25{}, t27{}, t28{}, t29{}, t3{}, t30{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t4{}, t8{}, t9{};
    bool cnd_39f9e8{}, cnd_39fa5c{}, cnd_39faa0{}, cnd_39fae4{}, cnd_39fb40{}, cnd_39fb84{}, cnd_39fbe0{}, cnd_39fc3c{};
    t1 = *G<float>(r2 + 0x10);
    t2 = *G<float>(r2 + 0x14);
    t3 = *G<float>(r2 + 0x18);
    t4 = *G<float>(r2 + 0x1c);
    cnd_39f9e8 = (t1 * f0) == 0.0f;
    f1 = t3;
    f4 = 0.0f;
    f3 = t2;
    f0 = t1 * f0;
    r4 = r2 + 0x18;
    f2 = t4;
    if (!(cnd_39f9e8)) {
        t5 = *G<u32>(r2 + 0x20);
        t6 = *G<u16>(r3 + 0x1a6);
        r2 = t6 + 1;
        r3 = r3 + 0x100;
        r4 = t6;
        r12 = t5 & 7;
        switch (t5 & 7) {
            case 0: goto L_39fa8c;
            case 1: goto L_39fb34;
            case 2: goto L_39fa50;
            case 3: goto L_39fb78;
            case 4: goto L_39fa94;
            case 5: goto L_39fbd4;
            case 6: goto L_39fad8;
            case 7: goto L_39fc30;
        }
        goto L_39fa8c;
    L_39fa50:
        t7 = *G<u16>(r3 + 0xa4);
        r3 = t7;
        if (t7 < r2) {
        L_39fa5c:
            t8 = *G<float>((r1 + ((r3 + (r3 << 1)) << 2)) + 4);
            t9 = *G<float>((r0 + ((r3 + (r3 << 1)) << 2)) + 4);
            *G<float>((r0 + ((r3 + (r3 << 1)) << 2)) + 4) = t9 + ((f1 - t8) - t9) * f0;
            cnd_39fa5c = (r3 + 1) < r2;
            r12 = r0 + ((r3 + (r3 << 1)) << 2);
            r4 = r1 + ((r3 + (r3 << 1)) << 2);
            f3 = (f1 - t8) - t9;
            f2 = t9 + ((f1 - t8) - t9) * f0;
            r3 = r3 + 1;
            if (cnd_39fa5c) goto L_39fa5c;
        }
    }
L_39fa8c:
    return r0;
L_39fa94:
    t10 = *G<u16>(r3 + 0xa4);
    r3 = t10;
    if (t10 >= r2) goto L_39fa8c;
L_39faa0:
    t11 = *G<float>((r1 + ((r3 + (r3 << 1)) << 2)) + 8);
    t12 = *G<float>((r0 + ((r3 + (r3 << 1)) << 2)) + 8);
    *G<float>((r0 + ((r3 + (r3 << 1)) << 2)) + 8) = t12 + ((f2 - t11) - t12) * f0;
    cnd_39faa0 = (r3 + 1) < r2;
    r12 = r0 + ((r3 + (r3 << 1)) << 2);
    r4 = r1 + ((r3 + (r3 << 1)) << 2);
    f3 = (f2 - t11) - t12;
    f1 = t12 + ((f2 - t11) - t12) * f0;
    r3 = r3 + 1;
    if (cnd_39faa0) goto L_39faa0;
    return r0;
L_39fad8:
    t13 = *G<u16>(r3 + 0xa4);
    r3 = t13;
    if (t13 >= r2) goto L_39fa8c;
L_39fae4:
    t14 = *G<float>((r1 + ((r3 + (r3 << 1)) << 2)) + 4);
    t15 = *G<float>((r0 + ((r3 + (r3 << 1)) << 2)) + 4);
    *G<float>((r0 + ((r3 + (r3 << 1)) << 2)) + 4) = t15 + ((f1 - t14) - t15) * f0;
    t16 = *G<float>((r1 + ((r3 + (r3 << 1)) << 2)) + 8);
    t17 = *G<float>((r0 + ((r3 + (r3 << 1)) << 2)) + 8);
    *G<float>((r0 + ((r3 + (r3 << 1)) << 2)) + 8) = t17 + ((f2 - t16) - t17) * f0;
    cnd_39fae4 = (r3 + 1) < r2;
    r12 = r0 + ((r3 + (r3 << 1)) << 2);
    r4 = r1 + ((r3 + (r3 << 1)) << 2);
    f4 = (f2 - t16) - t17;
    f3 = t17 + ((f2 - t16) - t17) * f0;
    r3 = r3 + 1;
    if (cnd_39fae4) goto L_39fae4;
    return r0;
L_39fb34:
    t18 = *G<u16>(r3 + 0xa4);
    r12 = t18;
    if (t18 >= r2) goto L_39fa8c;
L_39fb40:
    t19 = *G<float>(r1 + ((r12 + (r12 << 1)) << 2));
    t20 = *G<float>(r0 + ((r12 + (r12 << 1)) << 2));
    *G<float>(r0 + ((r12 + (r12 << 1)) << 2)) = t20 + ((f3 - t19) - t20) * f0;
    cnd_39fb40 = (r12 + 1) < r2;
    r3 = r0 + ((r12 + (r12 << 1)) << 2);
    r4 = r1 + ((r12 + (r12 << 1)) << 2);
    f2 = (f3 - t19) - t20;
    f1 = t20 + ((f3 - t19) - t20) * f0;
    r12 = r12 + 1;
    if (cnd_39fb40) goto L_39fb40;
    return r0;
L_39fb78:
    t21 = *G<u16>(r3 + 0xa4);
    r3 = t21;
    if (t21 >= r2) goto L_39fa8c;
L_39fb84:
    t22 = *G<float>(r1 + ((r3 + (r3 << 1)) << 2));
    t23 = *G<float>(r0 + ((r3 + (r3 << 1)) << 2));
    *G<float>(r0 + ((r3 + (r3 << 1)) << 2)) = t23 + ((f3 - t22) - t23) * f0;
    t24 = *G<float>((r1 + ((r3 + (r3 << 1)) << 2)) + 4);
    t25 = *G<float>((r0 + ((r3 + (r3 << 1)) << 2)) + 4);
    *G<float>((r0 + ((r3 + (r3 << 1)) << 2)) + 4) = t25 + ((f1 - t24) - t25) * f0;
    cnd_39fb84 = (r3 + 1) < r2;
    r12 = r0 + ((r3 + (r3 << 1)) << 2);
    r4 = r1 + ((r3 + (r3 << 1)) << 2);
    f4 = (f1 - t24) - t25;
    f2 = t25 + ((f1 - t24) - t25) * f0;
    r3 = r3 + 1;
    if (cnd_39fb84) goto L_39fb84;
    return r0;
L_39fbd4:
    t26 = *G<u16>(r3 + 0xa4);
    r3 = t26;
    if (t26 >= r2) goto L_39fa8c;
L_39fbe0:
    t27 = *G<float>(r1 + ((r3 + (r3 << 1)) << 2));
    t28 = *G<float>(r0 + ((r3 + (r3 << 1)) << 2));
    *G<float>(r0 + ((r3 + (r3 << 1)) << 2)) = t28 + ((f3 - t27) - t28) * f0;
    t29 = *G<float>((r1 + ((r3 + (r3 << 1)) << 2)) + 8);
    t30 = *G<float>((r0 + ((r3 + (r3 << 1)) << 2)) + 8);
    *G<float>((r0 + ((r3 + (r3 << 1)) << 2)) + 8) = t30 + ((f2 - t29) - t30) * f0;
    cnd_39fbe0 = (r3 + 1) < r2;
    r12 = r0 + ((r3 + (r3 << 1)) << 2);
    r4 = r1 + ((r3 + (r3 << 1)) << 2);
    f4 = (f2 - t29) - t30;
    f1 = t30 + ((f2 - t29) - t30) * f0;
    r3 = r3 + 1;
    if (cnd_39fbe0) goto L_39fbe0;
    return r0;
L_39fc30:
    t31 = *G<u16>(r3 + 0xa4);
    r12 = t31;
    if (t31 >= r2) goto L_39fa8c;
L_39fc3c:
    t32 = *G<float>(r1 + ((r12 + (r12 << 1)) << 2));
    t33 = *G<float>(r0 + ((r12 + (r12 << 1)) << 2));
    *G<float>(r0 + ((r12 + (r12 << 1)) << 2)) = t33 + ((f3 - t32) - t33) * f0;
    t34 = *G<float>((r1 + ((r12 + (r12 << 1)) << 2)) + 4);
    t35 = *G<float>((r0 + ((r12 + (r12 << 1)) << 2)) + 4);
    *G<float>((r0 + ((r12 + (r12 << 1)) << 2)) + 4) = t35 + ((f1 - t34) - t35) * f0;
    t36 = *G<float>((r1 + ((r12 + (r12 << 1)) << 2)) + 8);
    t37 = *G<float>((r0 + ((r12 + (r12 << 1)) << 2)) + 8);
    *G<float>((r0 + ((r12 + (r12 << 1)) << 2)) + 8) = t37 + ((f2 - t36) - t37) * f0;
    cnd_39fc3c = (r12 + 1) < r2;
    r3 = r0 + ((r12 + (r12 << 1)) << 2);
    r4 = r1 + ((r12 + (r12 << 1)) << 2);
    f5 = (f2 - t36) - t37;
    f4 = t37 + ((f2 - t36) - t37) * f0;
    r12 = r12 + 1;
    if (cnd_39fc3c) goto L_39fc3c;
    return r0;
}

// 0x39fca8: machine-generated draft
GFUNC(0x39fca8, u32, sub_39FCA8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f2{}, f3{}, f4{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{}, f24{};
    u32 t1{}, t10{}, t13{}, t17{}, t18{}, t2{}, t25{}, t26{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t11{}, t12{}, t14{}, t15{}, t16{}, t19{}, t21{}, t23{}, t24{}, t27{}, t28{}, t29{}, t30{}, t32{}, t34{}, t35{};
    bool cnd_39fdbc{}, cnd_39fed0{};
    const Frame fr(80);   // 80 bytes of locals
    r4 = r1;
    r10 = r2;
    f19 = f0;
    f17 = f1;
    if (f0 != f1) {
        t1 = *G<u8>(r4 + 0xdb);
        r1 = 0;
        r9 = ((t1 == 0) ? 0 : r9);
        if (t1 != 0) {
            t2 = *G<u8>(r4 + 0xd0);
            t3 = *G<u32>(((r4 + 0x50) + (((t2 != 0) ? 1 : r1) << 2)) + 0xe4);
            r2 = r4 + 0x50;
            r1 = (r4 + 0x50) + (((t2 != 0) ? 1 : r1) << 2);
            r9 = t3;
        }
        *G<float>(fr + 0) = 1.0f;
        t4 = *G<u8>(r4 + 0xdc);
        f22 = 1.0f;
        r1 = t4;
        if (t4 == 0) {
            t5 = *G<u32>(r4 + 0x13c);
            if (t5 != 0) { t6 = *G<u32>(t5); }
            if (t5 != 0) { *G<u32>(fr + 0) = ((t5 != 0) ? t6 : t5); }
            r1 = ((t5 != 0) ? t6 : t5);
        }
        t7 = *G<u32>(r0 + 8);
        t8 = *G<u8>((r4 + t7) + 0xd1);
        r1 = t7;
        r5 = r0;
        r2 = t8;
        r7 = ((t8 == 0) ? 0 : r7);
        r0 = 0;
        if (t8 != 0) {
            t9 = *G<u8>(r4 + 0xd0);
            t10 = *G<u32>(((r4 + (r1 << 3)) + (((t9 != 0) ? 1 : r0) << 2)) + 0xe4);
            r2 = t9;
            r0 = (r4 + (r1 << 3)) + (((t9 != 0) ? 1 : r0) << 2);
            r7 = t10;
            r1 = r4 + (r1 << 3);
        }
        t11 = subf_31BA34(0, 0, 0, 0, f19);
        t12 = subf_286A68(0, 0, 0, 0, f17);
        f0 = (t11 - t12) + f22;
        r0 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f16 = t11;
        f23 = 0.0f;
        if (((t11 - t12) + f22) > 0.0f) {
            t13 = *G<u32>(r5 + 0x1c);
            t14 = *G<float>(r5 + 0x10);
            t15 = *G<float>(r5 + 0x14);
            t16 = *G<float>(r5 + 0x18);
            r6 = t13;
            r5 = r5 + 0x10;
            r0 = r4 + 0x100;
            f1 = t14;
            f2 = t15;
            f3 = t16;
            if ((s32)t13 > (s32)1) goto L_39fe18;
            t17 = *G<u16>(r0 + 0xa6);
            t18 = *G<u16>(r0 + 0xa4);
            f16 = f1 * f0;
            f17 = f2 * f0;
            f18 = f3 * f0;
            r1 = t17;
            r5 = t18;
            r6 = t17 + 1;
            if (t18 < (t17 + 1)) {
            L_39fdbc:
                t19 = subf_288D1C(r10);
                *G<float>(r7 + ((r5 + (r5 << 1)) << 2)) = *G<float>(r7 + ((r5 + (r5 << 1)) << 2)) + f16 * t19;
                t21 = subf_288D1C(r10);
                *G<float>((r7 + ((r5 + (r5 << 1)) << 2)) + 4) = *G<float>((r7 + ((r5 + (r5 << 1)) << 2)) + 4) + f17 * t21;
                t23 = subf_288D1C(r10);
                t24 = *G<float>((r7 + ((r5 + (r5 << 1)) << 2)) + 8);
                *G<float>((r7 + ((r5 + (r5 << 1)) << 2)) + 8) = t24 + f18 * t23;
                cnd_39fdbc = (r5 + 1) < r6;
                r0 = 0;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                f0 = t23;
                r4 = r7 + ((r5 + (r5 << 1)) << 2);
                f1 = t24 + f18 * t23;
                r5 = r5 + 1;
                if (cnd_39fdbc) goto L_39fdbc;
            }
        }
    }
L_39fe0c:
    return r0;
L_39fe18:
    t25 = *G<u16>(r0 + 0xa6);
    t26 = *G<u16>(r0 + 0xa4);
    f20 = f1 * f0;
    f21 = f2 * f0;
    f18 = f3 * f0;
    r1 = t25;
    r4 = t26;
    r8 = t25 + 1;
    if (t26 >= (t25 + 1)) goto L_39fe0c;
L_39fe38:
    t27 = *G<float>(r9 + (r4 << 2));
    t28 = subf_31BA34(0, 0, 0, 0, (f19 - t27) / (float)(s32)r6);
    t29 = subf_286A68(0, 0, 0, 0, (f17 - t27) / (float)(s32)r6);
    r0 = 0;
    f0 = t28 - t29;
    f4 = (float)(s32)r6;
    f3 = f19 - t27;
    f16 = (t28 - t29) + f22;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f24 = t28;
    if (((t28 - t29) + f22) > f23) {
        t30 = subf_288D1C(r10);
        *G<float>(r7 + ((r4 + (r4 << 1)) << 2)) = *G<float>(r7 + ((r4 + (r4 << 1)) << 2)) + f20 * (t30 * f16);
        t32 = subf_288D1C(r10);
        *G<float>((r7 + ((r4 + (r4 << 1)) << 2)) + 4) = *G<float>((r7 + ((r4 + (r4 << 1)) << 2)) + 4) + f21 * (t32 * f16);
        t34 = subf_288D1C(r10);
        t35 = *G<float>((r7 + ((r4 + (r4 << 1)) << 2)) + 8);
        *G<float>((r7 + ((r4 + (r4 << 1)) << 2)) + 8) = t35 + f18 * (t34 * f16);
        r0 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t35 + f18 * (t34 * f16);
        f1 = t34 * f16;
        r5 = r7 + ((r4 + (r4 << 1)) << 2);
    }
    cnd_39fed0 = (r4 + 1) < r8;
    r4 = r4 + 1;
    if (cnd_39fed0) goto L_39fe38;
    return r0;
}

// 0x39fef0: machine-generated draft
GFUNC(0x39fef0, u32, sub_39FEF0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(r0 + 0x1c);
}

// 0x39fef8: machine-generated draft
GFUNC(0x39fef8, u32, sub_39FEF8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t6{};
    t1 = *G<u8>(r0 + 9);
    *G<u32>(r0) = 0x4d03d8;
    if (t1 != 0) { t2 = *G<u32>(r0 + 0x1c); }
    r1 = ((t1 != 0) ? t2 : t1);
    r4 = r0;
    r0 = 0x4d03d8;
    if (!((t1 == 0) || (((t1 != 0) ? t2 : t1) == 0))) {
        t3 = *G<u32>(r4 + 4);
        t6 = vcallx(t3, 3, r1, *G<u32>(*G<u32>(t3) + 0xc), r3, f0, f1);
        r0 = t6;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r4;
}

// 0x39ff38: machine-generated draft
// not decompiled yet: sub_47A69C
GFUNC(0x39ff38, u32, sub_39FF38, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t11{}, t2{}, t3{}, t5{}, t7{}, t8{}, t9{};
    t1 = *G<u8>(r0 + 0x59);
    r4 = r0;
    r5 = r1;
    r0 = t1;
    if (t1 == 0) {
        t2 = *G<u32>(r4 + 0x64);
        t3 = *G<u32>(r4 + 0x68);
        r0 = t2;
        r1 = t3;
        if (t2 != t3) {
            t5 = (u32)sub_47A69C(r4 + 0x60, *G<u32>(r5 + 0x18), 0, 0, f0, f1, 0, 0, f2, f3);
            r1 = 0;
            r0 = t5;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    *G<u32>(r4 + 0x54) = r5;
    *G<float>(r4 + 0x40) = 1.0f;
    *G<float>(r4 + 0x44) = 0.0f;
    *G<u32>(r4 + 0x48) = *G<u32>(r5 + 0x14);
    *G<float>(r4 + 0x3c) = 0.0f;
    *G<float>(r4 + 0x38) = 0.0f;
    t7 = *G<u8>(r5 + 0x10);
    f1 = 1.0f;
    f0 = 0.0f;
    r0 = t7;
    r1 = ((t7 == 0) ? 0x136d00 : r1);
    if (t7 != 0) {
        r1 = ((r0 == 1) ? 0x136c94 : r1);
        if (r0 != 1) goto L_39ffac;
    }
    *G<u32>(r4 + 0x4c) = r1;
L_39ffac:
    *G<u8>(r4 + 0x58) = 1;
    t8 = *G<u32>(r4);
    t9 = *G<u32>(r4 + 8);
    t11 = vcallx(r4, 4, *G<u32>(t8 + 0x10), r2, r3, f0, f1);
    return vcall(r4, 3, t9, 0, 0);
}

// 0x39fff0: machine-generated draft
GFUNC(0x39fff0, u32, sub_39FFF0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t11{}, t14{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    t1 = *G<u32>(r0 + 0x64);
    t2 = *G<u32>(r0 + 0x68);
    if (t1 != t2) { t3 = *G<u8>(r0 + 0x58); }
    r4 = r0;
    r1 = t2;
    r0 = ((t1 != t2) ? t3 : t1);
    if (!((t1 == t2) || (((t1 != t2) ? t3 : t1) == 0))) {
        t4 = *G<u32>(r4 + 0x54);
        r0 = t4;
        r6 = ((t4 != 0) ? 0x4a67d8 : r6);
        r5 = ((t4 != 0) ? 0 : r5);
        if (t4 != 0) {
            goto L_3a0058;
        L_3a0024:
            t5 = *G<u32>(r4 + 0x14);
            t6 = *G<u32>(r6);
            t7 = *G<u32>(t5 + (r5 << 2));
            r1 = t7;
            r0 = t6;
            if (t7 != t6) {
                t11 = vcall(r4, 6, *G<u32>(r4 + 0x64) + (r1 << 6), r5);
                r2 = 0;
                r0 = t11;
                r1 = 0;
                r3 = 0;
                r14 = 0;
            }
            r5 = r5 + 1;
        L_3a0058:
            t14 = *G<u32>(*G<u32>(*G<u32>(r4 + 8) + 8) + 0x10);
            r0 = t14;
            if ((s32)t14 > (s32)r5) goto L_3a0024;
        }
        *G<u8>(r4 + 0x58) = 0;
        r0 = 0;
    }
    return r0;
}

// 0x3a006c: machine-generated draft
GFUNC(0x3a006c, u32, sub_3A006C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    *G<u8>(r4 + 0x58) = 0;
    return 0;
}

// 0x3a007c: machine-generated draft
// not decompiled yet: sub_30AF88, sub_30B76C, sub_30B7A0, sub_30B7FC
GFUNC(0x3a007c, u32, sub_3A007C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{};
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t58{}, t6{}, t7{}, t8{}, t9{};
    float t32{}, t33{}, t34{};
    bool cnd_3a00f8{}, cnd_3a0278{};
    const Frame fr(40);   // 40 bytes of locals
    t2 = *G<u32>(*G<u32>(r1 + 8) + 0x10);
    if ((s32)t2 > (s32)0) { *G<u32>(fr + 0) = r2; }
    r4 = 0;
    r7 = r0;
    r8 = r1;
    r0 = t2;
    if ((s32)t2 > (s32)0) {
    L_3a00a0:
        t3 = *G<u32>(r7 + 0x14);
        t4 = *G<u32>(0x4a67d8);
        t5 = *G<u32>(t3 + (r4 << 2));
        r0 = t4;
        r1 = t3;
        r5 = t5;
        if (t5 != t4) {
            t6 = *G<u32>(fr + 0);
            t7 = *G<u32>(t6 + 0x1c);
            t8 = ((t7 != 0) ? (((t7 == 0) ? 0 : (t6 + 0x1c)) + t7) : ((t7 == 0) ? 0 : (t6 + 0x1c)));
            r0 = t8;
            r1 = t7;
            if (t8 != 0) {
                t9 = *G<u32>((r0 + (r5 << 4)) + 0x28);
                t10 = ((t9 != 0) ? (((t9 == 0) ? 0 : ((r0 + (r5 << 4)) + 0x28)) + t9) : ((t9 == 0) ? 0 : ((r0 + (r5 << 4)) + 0x28)));
                r0 = t10;
                r1 = t9;
            }
            t11 = *G<u32>(r0 + 8);
            r1 = t11;
            if (!((t11 != 5) && (t11 != 8))) {
                t12 = *G<u32>(r8 + 0x54);
                t13 = *G<u32>(r8 + 0x44);
                t14 = *G<u32>(r0);
                t15 = *G<u32>(t12 + (r4 << 2));
                t16 = *G<u32>(t13 + (r4 << 2));
                cnd_3a00f8 = (((r1 != 5) ? 0x18 : ((r1 == 5) ? 0x3b80000 : r1)) & t14) == 0;
                r2 = t12;
                r3 = t13;
                r6 = t14;
                r10 = t15;
                r9 = t16;
                r11 = ((r1 != 5) ? 0x20 : ((r1 == 5) ? 0x70000 : r11));
                r0 = 0;
                r1 = ((r1 != 5) ? 0x18 : ((r1 == 5) ? 0x3b80000 : r1));
                if (!(cnd_3a00f8)) {
                    t17 = (u32)sub_30AF88(r9, r10 + 0xc, r10 + 0x18);
                    r2 = 0;
                    r1 = 0;
                    r0 = 1;
                    r3 = 0;
                    r14 = 0;
                }
                if ((r6 & r11) != 0) {
                    t18 = *G<u32>(r10);
                    t19 = *G<u32>(r10 + 4);
                    t20 = *G<u32>(r10 + 8);
                    *G<u32>(r9 + 0x30) = t18;
                    *G<u32>(r9 + 0x34) = t19;
                    *G<u32>(r9 + 0x38) = t20;
                    t21 = *G<u32>(r9 + 0x3c);
                    *G<u32>(r9 + 0x3c) = t21 | 0x800;
                    r0 = t21 | 0x800;
                    r1 = t19;
                    r2 = t20;
                    r3 = r9 + 0x30;
                } else {
                    if (r0 == 0) goto L_3a0278;
                }
                t22 = *G<u32>(r9 + 0x3c);
                *G<u32>(r9 + 0x3c) = t22 & 0xbfffffff;
                t23 = *G<u8>(r7 + 0x5b);
                t24 = ((t23 == 0) ? (((t23 != 0) ? ((t22 & 0xbfffffff) | 8) : (t22 & 0xbfffffff)) & 0xfffffff7) : ((t23 != 0) ? ((t22 & 0xbfffffff) | 8) : (t22 & 0xbfffffff)));
                *G<u32>(r9 + 0x3c) = t24;
                t25 = *G<u8>(r7 + 0x5c);
                t26 = *G<u32>(r9 + 0x3c);
                t27 = ((t25 == 0) ? (((t25 != 0) ? (t26 | 0x10) : t26) & 0xffffffef) : ((t25 != 0) ? (t26 | 0x10) : t26));
                *G<u32>(r9 + 0x3c) = t27;
                t28 = *G<u8>(r7 + 0x5d);
                t29 = *G<u32>(r9 + 0x3c);
                t30 = ((t28 == 0) ? (((t28 != 0) ? (t29 | 4) : t29) & 0xfffffffb) : ((t28 != 0) ? (t29 | 4) : t29));
                *G<u32>(r9 + 0x3c) = t30;
                t31 = *G<u32>(r9 + 0x3c);
                r0 = 8 & ~t31;
                r6 = r9;
                r1 = t31;
                if ((8 & ~t31) != 0) {
                    *G<u32>(r9 + 0x3c) = r1 & 0xfffff9ff;
                    t32 = *G<float>(r6 + 0x30);
                    t33 = *G<float>(r6 + 0x34);
                    r1 = r1 & 0xfffff9ff;
                    r0 = r6 + 0x30;
                    f0 = t32;
                    f1 = t33;
                    if (t32 == t33) {
                        t34 = *G<float>(r0 + 8);
                        f1 = t34;
                        if (f0 == t34) {
                            *G<u32>(r6 + 0x3c) = r1 | 0x400;
                            t35 = *G<u32>(r0);
                            if (t35 == 0x3f800000) { *G<u32>(r6 + 0x3c) = ((t35 == 0x3f800000) ? ((r1 | 0x400) | 0x200) : t35); }
                            r0 = ((t35 == 0x3f800000) ? ((r1 | 0x400) | 0x200) : t35);
                            r2 = r6;
                            r1 = r1 | 0x400;
                        }
                    }
                }
                t36 = (u32)sub_30B7FC(r6);
                t37 = (u32)sub_30B7A0(r6);
                t38 = (u32)sub_30B76C(r6);
                t39 = *G<u32>(r7 + 0x64);
                t40 = *G<u32>(r7 + 0x68);
                r0 = t39;
                r1 = t40;
                r2 = 0;
                r14 = 0;
                if (t39 != t40) {
                    t41 = *G<u32>(r9);
                    t42 = *G<u32>(r9 + 4);
                    t43 = *G<u32>(r9 + 8);
                    t44 = *G<u32>(r9 + 0xc);
                    t45 = *G<u32>(r9 + 0x10);
                    t46 = *G<u32>(r9 + 0x14);
                    t47 = *G<u32>(r9 + 0x18);
                    t48 = *G<u32>(r9 + 0x1c);
                    *G<u32>(r0 + (r5 << 6)) = t41;
                    *G<u32>((r0 + (r5 << 6)) + 4) = t42;
                    *G<u32>((r0 + (r5 << 6)) + 8) = t43;
                    *G<u32>((r0 + (r5 << 6)) + 0xc) = t44;
                    *G<u32>((r0 + (r5 << 6)) + 0x10) = t45;
                    *G<u32>((r0 + (r5 << 6)) + 0x14) = t46;
                    *G<u32>((r0 + (r5 << 6)) + 0x18) = t47;
                    *G<u32>((r0 + (r5 << 6)) + 0x1c) = t48;
                    t49 = *G<u32>(r9 + 0x20);
                    t50 = *G<u32>(r9 + 0x24);
                    t51 = *G<u32>(r9 + 0x28);
                    t52 = *G<u32>(r9 + 0x2c);
                    t53 = *G<u32>(r9 + 0x3c);
                    t54 = *G<u32>(r9 + 0x30);
                    t55 = *G<u32>(r9 + 0x34);
                    t56 = *G<u32>(r9 + 0x38);
                    *G<u32>((r0 + (r5 << 6)) + 0x3c) = t53;
                    *G<u32>((r0 + (r5 << 6)) + 0x20) = t49;
                    *G<u32>((r0 + (r5 << 6)) + 0x24) = t50;
                    *G<u32>((r0 + (r5 << 6)) + 0x28) = t51;
                    *G<u32>((r0 + (r5 << 6)) + 0x2c) = t52;
                    *G<u32>((r0 + (r5 << 6)) + 0x30) = t54;
                    *G<u32>((r0 + (r5 << 6)) + 0x34) = t55;
                    *G<u32>((r0 + (r5 << 6)) + 0x38) = t56;
                    r1 = t49;
                    r2 = t50;
                    r3 = t51;
                    r6 = t55;
                    r10 = t56;
                    r11 = (r0 + (r5 << 6)) + 0x20;
                    r12 = t52;
                    r9 = t53;
                    r0 = (r0 + (r5 << 6)) + 0x30;
                    r5 = t54;
                }
            }
        }
    L_3a0278:
        t58 = *G<u32>(*G<u32>(r8 + 8) + 0x10);
        cnd_3a0278 = (s32)t58 > (s32)(r4 + 1);
        r4 = r4 + 1;
        r0 = t58;
        if (cnd_3a0278) goto L_3a00a0;
    }
    return r0;
}

// 0x3a0294: machine-generated draft
// not decompiled yet: sub_39DBB8, sub_3A007C
GFUNC(0x3a0294, u32, sub_3A0294, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t3{};
    t1 = (u32)sub_39DBB8(r0, r1, r2, 0, f0, f1);
    r4 = r0;
    r5 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t1;
    r0 = (((s32)(t1 & 0x80000000) < (s32)0) ? t1 : (t1 & 0x80000000));
    r1 = 0;
    if ((s32)(t1 & 0x80000000) >= (s32)0) {
        t3 = (u32)sub_3A007C(r4, r5, *G<u32>(r4 + 0x54));
        *G<u32>(r4 + 8) = r5;
        r2 = 0;
        r1 = 0;
        r0 = r6;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x3a02d4: machine-generated draft
GFUNC(0x3a02d4, u32, sub_3A02D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t14{}, t15{}, t16{}, t17{}, t2{}, t20{}, t3{}, t4{}, t5{}, t8{}, t9{};
    bool cnd_3a0318{};
    *G<u32>(r0) = 0x4d03fc;
    t1 = *G<u32>(r0 + 0x64);
    t2 = *G<u32>(r0 + 0x68);
    t3 = ((t2 > t1) ? (((t2 > t1) ? ((t2 - t1) << 0x19) : r0) >> 0x1f) : ((t2 > t1) ? ((t2 - t1) << 0x19) : r0));
    t4 = (((s32)(1 + (u32)((s32)(t2 - t1) >> 6)) > (s32)(((t2 <= t1) ? 0 : t3) + 1)) ? (1 + (u32)((s32)(t2 - t1) >> 6)) : (t2 - t1));
    r1 = t1;
    r4 = r0 + 0x60;
    r2 = t4;
    r3 = 1;
    r12 = 1 + (u32)((s32)(t2 - t1) >> 6);
    r0 = ((t2 <= t1) ? 0 : t3) + 1;
    if ((s32)(1 + (u32)((s32)(t2 - t1) >> 6)) > (s32)(((t2 <= t1) ? 0 : t3) + 1)) {
    L_3a0318:
        cnd_3a0318 = (s32)r2 > (s32)(r0 + 2);
        r0 = r0 + 2;
        if (cnd_3a0318) goto L_3a0318;
    }
    *G<u32>(r4 + 8) = r1;
    t5 = *G<u32>(r4);
    r0 = t5;
    if (!((t5 == 0) || (r1 == 0))) {
        t8 = vcallx(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3, f0, f1);
        r2 = 0;
        r0 = t8;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4 - 0x30) = 0x4d1188;
    *G<u32>(r4 - 0x60) = 0x4d02dc;
    t9 = *G<u32>(r4 - 0x3c);
    *G<u32>(r4 - 0x38) = t9;
    t10 = *G<u32>(r4 - 0x40);
    if (t10 != 0) { t11 = *G<u32>(r4 - 0x3c); }
    r1 = ((t10 != 0) ? t11 : t9);
    r0 = r4 - 0x40;
    r2 = t10;
    r4 = r4 - 0x60;
    if (!((t10 == 0) || (((t10 != 0) ? t11 : t9) == 0))) {
        t14 = vcall(r2, 3, r1, r2);
        r0 = t14;
        r3 = 0;
        r1 = 0;
        r2 = 0;
        r14 = 0;
    }
    t15 = *G<u32>(r4 + 0x14);
    t16 = *G<u32>(r4 + 0x10);
    *G<u32>(r4 + 0x18) = t15;
    if (t16 != 0) { t17 = *G<u32>(r4 + 0x14); }
    r1 = ((t16 != 0) ? t17 : t15);
    r2 = t16;
    r0 = r4 + 0x10;
    if (!((t16 == 0) || (((t16 != 0) ? t17 : t15) == 0))) {
        t20 = vcall(r2, 3, r1, r2);
        r0 = t20;
        r3 = 0;
        r1 = 0;
        r2 = 0;
        r14 = 0;
    }
    return r4;
}

// 0x3a03c8: machine-generated draft
GFUNC(0x3a03c8, u32, sub_3A03C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(r0 + 0xc);
}

// 0x3a03d0: machine-generated draft
GFUNC(0x3a03d0, u32, sub_3A03D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t6{};
    t1 = *G<u8>(r0 + 8);
    *G<u32>(r0) = 0x4d0438;
    if (t1 != 0) { t2 = *G<u32>(r0 + 0xc); }
    r1 = ((t1 != 0) ? t2 : t1);
    r4 = r0;
    r0 = 0x4d0438;
    if (!((t1 == 0) || (((t1 != 0) ? t2 : t1) == 0))) {
        t3 = *G<u32>(r4 + 4);
        t6 = vcallx(t3, 3, r1, *G<u32>(*G<u32>(t3) + 0xc), r3, f0, f1);
        r0 = t6;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r4;
}

// 0x3a0410: machine-generated draft
GFUNC(0x3a0410, u32, sub_3A0410, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t26{}, t3{}, t30{}, t31{}, t32{}, t35{}, t4{}, t5{}, t6{}, t9{};
    bool cnd_3a0458{}, cnd_3a04bc{}, cnd_3a053c{}, cnd_3a0548{};
    *G<u32>(r0) = 0x4d045c;
    t1 = *G<u32>(r0 + 0x30);
    t2 = *G<u32>(r0 + 0x34);
    t3 = *G<u32>(r0 + 0x34);
    t4 = ((t2 > t1) ? (((t2 > t1) ? ((t3 - t1) << 0x1c) : t3) >> 0x1f) : ((t2 > t1) ? ((t3 - t1) << 0x1c) : t3));
    t5 = (((s32)(1 + (u32)((s32)(t3 - t1) >> 3)) > (s32)(((t2 <= t1) ? 0 : t4) + 1)) ? (1 + (u32)((s32)(t3 - t1) >> 3)) : (t3 - t1));
    r1 = t1;
    r4 = r0 + 0x2c;
    r5 = 1;
    r2 = t5;
    r3 = 1 + (u32)((s32)(t3 - t1) >> 3);
    r0 = ((t2 <= t1) ? 0 : t4) + 1;
    if ((s32)(1 + (u32)((s32)(t3 - t1) >> 3)) > (s32)(((t2 <= t1) ? 0 : t4) + 1)) {
    L_3a0458:
        cnd_3a0458 = (s32)r2 > (s32)(r0 + 2);
        r0 = r0 + 2;
        if (cnd_3a0458) goto L_3a0458;
    }
    *G<u32>(r4 + 8) = r1;
    t6 = *G<u32>(r4);
    r0 = t6;
    if (!((t6 == 0) || (r1 == 0))) {
        t9 = vcallx(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3, f0, f1);
        r2 = 0;
        r0 = t9;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    t10 = *G<u32>(r4 - 8);
    t11 = *G<u32>(r4 - 0xc);
    t12 = ((t10 > t11) ? (((t10 > t11) ? (t10 - t11) : r2) << 0x1c) : ((t10 > t11) ? (t10 - t11) : r2));
    t13 = (s32)(r5 + (u32)((s32)(t10 - t11) >> 3)) > (s32)(((t10 <= t11) ? 0 : ((t10 > t11) ? (t12 >> 0x1f) : t12)) + 1);
    t14 = ((t13 != 0) ? (r5 + (u32)((s32)(t10 - t11) >> 3)) : (r5 + (u32)((s32)(t10 - t11) >> 3)));
    t15 = (s32)(r5 + (u32)((s32)(t10 - t11) >> 3)) <= (s32)(((t10 <= t11) ? 0 : ((t10 > t11) ? (t12 >> 0x1f) : t12)) + 1);
    r4 = r4 - 0x10;
    r0 = ((t10 <= t11) ? 0 : ((t10 > t11) ? (t12 >> 0x1f) : t12)) + 1;
    r1 = t11;
    r2 = t14;
    r3 = t10 - t11;
    if (t15 == 0) {
    L_3a04bc:
        cnd_3a04bc = (s32)r2 > (s32)(r0 + 2);
        r0 = r0 + 2;
        if (cnd_3a04bc) goto L_3a04bc;
    }
    *G<u32>(r4 + 8) = r1;
    t16 = *G<u32>(r4);
    r0 = t16;
    if (!((t16 == 0) || (r1 == 0))) {
        t19 = vcall(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3);
        r2 = 0;
        r0 = t19;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    t20 = *G<u32>(r4 - 0xc);
    t21 = *G<u32>(r4 - 8);
    r6 = r4 - 0x10;
    r5 = t21;
    r8 = t20;
    r4 = t20;
    if (t20 != t21) {
    L_3a0500:
        t22 = *G<u32>(r4 + 4);
        if (t22 != 0) { t23 = *G<u8>(r4 + 8); }
        r7 = t22;
        r0 = ((t22 != 0) ? t23 : (r4 + 4));
        if (!((t22 == 0) || (((t22 != 0) ? t23 : (r4 + 4)) == 0))) {
            t26 = vcall(r7, 0, *G<u32>(*G<u32>(r7)), r2, r3);
            t30 = vcall(*G<u32>(r7 + 4), 3, r7);
            r0 = t30;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        cnd_3a053c = (r4 + 0xc) != r5;
        r4 = r4 + 0xc;
        if (cnd_3a053c) goto L_3a0500;
    }
    *G<u32>(r6 + 8) = r8;
    t31 = *G<u32>(r6);
    if (t31 != 0) { t32 = *G<u32>(r6 + 4); }
    cnd_3a0548 = (t31 == 0) || (((t31 != 0) ? t32 : r1) == 0);
    r0 = t31;
    r1 = ((t31 != 0) ? t32 : r1);
    if (!(cnd_3a0548)) {
        t35 = vcall(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3);
        r2 = 0;
        r0 = t35;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r6 - 0xc;
}

// 0x3a0578: machine-generated draft
GFUNC(0x3a0578, u32, sub_3A0578, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t3{};
    t3 = vcallx(r0, 2, 8, 4, *G<u32>(*G<u32>(r0) + 8), f0);
    r4 = r0;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t3;
    if (t3 != 0) {
        *G<u32>(r0) = 0x4d0470;
        *G<u32>(r0 + 4) = r4;
        r1 = 0x4d0470;
    }
    return r0;
}

// 0x3a05b0: machine-generated draft
// not decompiled yet: sub_28844C, sub_30BEF8, sub_321408, sub_3A9EE0, sub_3AA2BC, sub_3AA848, sub_3AAEEC

// 0x3a1348: machine-generated draft
// not decompiled yet: sub_286AFC
GFUNC(0x3a1348, u32, sub_3A1348, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_286AFC(r0);
}

// 0x3a134c: machine-generated draft
GFUNC(0x3a134c, u32, sub_3A134C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(r0 + 0x1c);
}

// 0x3a1354: machine-generated draft
GFUNC(0x3a1354, u32, sub_3A1354, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t6{};
    t1 = *G<u8>(r0 + 9);
    *G<u32>(r0) = 0x4d0488;
    if (t1 != 0) { t2 = *G<u32>(r0 + 0x1c); }
    r1 = ((t1 != 0) ? t2 : t1);
    r4 = r0;
    r0 = 0x4d0488;
    if (!((t1 == 0) || (((t1 != 0) ? t2 : t1) == 0))) {
        t3 = *G<u32>(r4 + 4);
        t6 = vcallx(t3, 3, r1, *G<u32>(*G<u32>(t3) + 0xc), r3, f0, f1);
        r0 = t6;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r4;
}

// 0x3a1394: machine-generated draft
// not decompiled yet: sub_28904C, sub_313D0C, sub_316A9C
GFUNC(0x3a1394, u32, sub_3A1394, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f2{}, f3{}, f4{}, f5{}, f6{}, f7{}, f8{}, f9{}, f10{}, f11{}, f12{}, f13{}, f14{}, f15{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t25{}, t26{}, t27{}, t28{}, t30{}, t5{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t62{}, t63{}, t7{}, t8{}, t9{};
    float t24{}, t29{}, t3{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t50{}, t51{}, t52{}, t53{}, t54{}, t61{}, t64{}, t65{};
    bool cnd_3a14e8{}, cnd_3a15f0{}, cnd_3a1680{}, cnd_3a16e4{};
    const Frame fr(84, 4);   // 80 bytes of locals, 1 stack arguments
    *G<u32>(fr + 80) = a4;
    t1 = *G<u32>(r2 + 0x18);
    t2 = *G<u32>(fr + 0x50);
    t3 = *G<float>(r2 + 0x14);
    t4 = *G<float>(r2 + 0x10);
    *G<u32>(fr + 0) = r3 + 0x78;
    r5 = r0;
    r8 = r1;
    r7 = r3;
    f1 = 1.0f;
    r4 = r3 + 0x100;
    f18 = 1.0f - f0;
    r9 = t1;
    r6 = t2;
    f19 = 9.999999747378752e-05f;
    f16 = t3;
    f17 = t4;
    r0 = r3 + 0x78;
    if ((t1 & 1) == 0) goto L_3a1608;
    t5 = *G<u32>(r6 + 8);
    r0 = t5;
    r10 = 0x40000001;
    if (t5 != 0) {
        t6 = *G<u32>(r0);
        r1 = r10 & ~t6;
        r0 = (((r10 & ~t6) != 0) ? 0 : r0);
    }
    t7 = *G<u8>(r0 + 0x50);
    if (t7 == 0) { t8 = *G<u32>(r6 + 0xc); }
    t9 = ((t7 == 0) ? (((t7 == 0) ? t8 : t7) + 0x8c) : ((t7 == 0) ? t8 : t7));
    if (t7 != 0) { t10 = (u32)sub_313D0C(0, r1); }
    t11 = *G<u32>(r6 + 8);
    r0 = t11;
    r11 = ((t7 != 0) ? t10 : t9);
    if (t11 != 0) {
        t12 = *G<u32>(r0);
        r1 = r10 & ~t12;
        r0 = (((r10 & ~t12) != 0) ? 0 : r0);
    }
    t13 = *G<u8>(r0 + 0x50);
    r0 = t13;
    if (t13 != 0) {
        t14 = (u32)sub_313D0C(0, r1);
        r0 = t14;
        r1 = 0;
        r14 = 0;
    } else {
        t16 = (u32)sub_28904C(*G<u32>(r6 + 0xc));
        r0 = t16;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    r10 = r0;
    r0 = r9 & 2;
    if ((r9 & 2) == 0) goto L_3a1500;
    if (r0 == 2) {
        t17 = *G<u8>(r7 + 0xe0);
        r0 = 0;
        r8 = ((t17 == 0) ? 0 : r8);
        if (t17 != 0) {
            t18 = *G<u8>(r7 + 0xd0);
            t19 = *G<u32>(fr + 0);
            t20 = *G<u32>((t19 + (((t18 != 0) ? 1 : r0) << 2)) + 0xe4);
            r1 = t19;
            r0 = t19 + (((t18 != 0) ? 1 : r0) << 2);
            r8 = t20;
        }
        t21 = *G<u16>(r4 + 0xa6);
        t22 = *G<u16>(r4 + 0xa4);
        r0 = t21;
        r4 = t22;
        r6 = t21 + 1;
        f17 = ((t22 < (t21 + 1)) ? (f16 + f19) : f17);
        if (t22 < (t21 + 1)) {
        L_3a14a4:
            t23 = (u32)sub_316A9C(fr + 0, r11, r5 + ((r4 + (r4 << 1)) << 2));
            t24 = *G<float>(fr + 4);
            r0 = t23;
            r1 = r11;
            r2 = r5 + ((r4 + (r4 << 1)) << 2);
            r7 = r5 + ((r4 + (r4 << 1)) << 2);
            r14 = 0;
            f0 = t24;
            if (t24 < f16) {
                *G<float>(fr + 4) = f17;
                t25 = (u32)sub_316A9C(r7, r10, fr + 0);
                *G<float>(r8 + (r4 << 2)) = f18;
                r2 = fr + 0;
                r1 = r10;
                r0 = r8 + (r4 << 2);
                r14 = 0;
            }
            cnd_3a14e8 = (r4 + 1) < r6;
            r4 = r4 + 1;
            if (cnd_3a14e8) goto L_3a14a4;
        }
    }
L_3a14f4:
    return r0;
L_3a1500:
    t26 = *G<u16>(r4 + 0xa6);
    t27 = *G<u16>(r4 + 0xa4);
    r0 = t26;
    r4 = t27;
    r7 = t26 + 1;
    f23 = ((t27 < (t26 + 1)) ? (f16 + f19) : f23);
    if (t27 >= (t26 + 1)) goto L_3a14f4;
L_3a1518:
    t28 = (u32)sub_316A9C(fr + 0, r11, r5 + ((r4 + (r4 << 1)) << 2));
    t29 = *G<float>(fr + 4);
    r6 = r4 + (r4 << 1);
    r1 = r11;
    r9 = r5 + ((r4 + (r4 << 1)) << 2);
    r2 = r5 + ((r4 + (r4 << 1)) << 2);
    r0 = t28;
    r14 = 0;
    f0 = t29;
    if (t29 < f16) {
        *G<float>(fr + 4) = f23;
        t30 = (u32)sub_316A9C(r9, r10, fr + 0);
        t31 = *G<float>(r11);
        t32 = *G<float>(r11 + 4);
        t33 = *G<float>(r11 + 8);
        t34 = *G<float>((r8 + (r6 << 2)) + 8);
        t35 = *G<float>(r10);
        t36 = *G<float>(r10 + 0x10);
        t37 = *G<float>(r10 + 0x20);
        t38 = *G<float>(r11 + 0x28);
        t39 = *G<float>(r8 + (r6 << 2));
        t40 = *G<float>((r8 + (r6 << 2)) + 4);
        t41 = *G<float>(r11 + 0x10);
        t42 = *G<float>(r11 + 0x14);
        t43 = *G<float>(r11 + 0x18);
        t44 = *G<float>(r11 + 0x20);
        t45 = *G<float>(r11 + 0x24);
        t46 = *G<float>(r10 + 4);
        t47 = *G<float>(r10 + 8);
        t48 = *G<float>(r10 + 0x14);
        t49 = *G<float>(r10 + 0x18);
        t50 = *G<float>(r10 + 0x24);
        t51 = *G<float>(r10 + 0x28);
        t52 = (t35 * (((t31 * t39) + t32 * t40) + t33 * t34)) + t46 * -((((t41 * t39) + t42 * t40) + t43 * t34) * f17);
        t53 = (t37 * (((t31 * t39) + t32 * t40) + t33 * t34)) + t50 * -((((t41 * t39) + t42 * t40) + t43 * t34) * f17);
        t54 = (t36 * (((t31 * t39) + t32 * t40) + t33 * t34)) + t48 * -((((t41 * t39) + t42 * t40) + t43 * t34) * f17);
        *G<float>(r8 + (r6 << 2)) = t52 + t47 * (((t44 * t39) + t45 * t40) + t38 * t34);
        *G<float>((r8 + (r6 << 2)) + 4) = t54 + t49 * (((t44 * t39) + t45 * t40) + t38 * t34);
        *G<float>((r8 + (r6 << 2)) + 8) = t53 + t51 * (((t44 * t39) + t45 * t40) + t38 * t34);
        r2 = fr + 0;
        r1 = r10 + 0x24;
        r0 = (r8 + (r6 << 2)) + 4;
        r14 = 0;
        f0 = ((t44 * t39) + t45 * t40) + t38 * t34;
        f1 = t52 + t47 * (((t44 * t39) + t45 * t40) + t38 * t34);
        f2 = -((((t41 * t39) + t42 * t40) + t43 * t34) * f17);
        f3 = t54 + t49 * (((t44 * t39) + t45 * t40) + t38 * t34);
        f4 = t53 + t51 * (((t44 * t39) + t45 * t40) + t38 * t34);
        f5 = ((t41 * t39) + t42 * t40) + t43 * t34;
        f6 = t42;
        f7 = t43;
        f8 = t44;
        f9 = t45;
        f10 = t35;
        f11 = t36;
        f12 = t37;
        f13 = t38;
        f14 = t46;
        f22 = t34;
        f15 = t47;
        f18 = t48;
        f19 = t49;
        f20 = t50;
        f21 = t51;
    }
    cnd_3a15f0 = (r4 + 1) < r7;
    r4 = r4 + 1;
    if (cnd_3a15f0) goto L_3a1518;
    return r0;
L_3a1608:
    r0 = r9 & 2;
    if ((r9 & 2) != 0) {
        if (r0 != 2) goto L_3a14f4;
        t55 = *G<u8>(r7 + 0xe0);
        r0 = 0;
        r3 = ((t55 == 0) ? 0 : r3);
        if (t55 != 0) {
            t56 = *G<u8>(r3 + 0xd0);
            t57 = *G<u32>(fr + 0);
            t58 = *G<u32>((t57 + (((t56 != 0) ? 1 : r0) << 2)) + 0xe4);
            r1 = t57;
            r0 = t57 + (((t56 != 0) ? 1 : r0) << 2);
            r3 = t58;
        }
        t59 = *G<u16>(r4 + 0xa6);
        t60 = *G<u16>(r4 + 0xa4);
        r0 = t60;
        r2 = t59 + 1;
        f1 = ((t60 < (t59 + 1)) ? (f16 + f19) : f1);
        if (t60 >= (t59 + 1)) goto L_3a14f4;
    L_3a165c:
        t61 = *G<float>((r5 + ((r0 + (r0 << 1)) << 2)) + 4);
        r1 = r5 + ((r0 + (r0 << 1)) << 2);
        f0 = t61;
        if (t61 < f16) {
            *G<float>(r1 + 4) = f1;
            *G<float>(r3 + (r0 << 2)) = f18;
            r12 = r3 + (r0 << 2);
        }
        cnd_3a1680 = (r0 + 1) < r2;
        r0 = r0 + 1;
        if (cnd_3a1680) goto L_3a165c;
        return r0;
    }
    t62 = *G<u16>(r4 + 0xa6);
    t63 = *G<u16>(r4 + 0xa4);
    r0 = t63;
    r2 = t62 + 1;
    f0 = ((t63 < (t62 + 1)) ? (f16 + f19) : f0);
    if (t63 >= (t62 + 1)) goto L_3a14f4;
L_3a16b8:
    t64 = *G<float>((r5 + ((r0 + (r0 << 1)) << 2)) + 4);
    r3 = r0 + (r0 << 1);
    r1 = r5 + ((r0 + (r0 << 1)) << 2);
    f1 = t64;
    if (t64 < f16) {
        *G<float>(r1 + 4) = f0;
        t65 = *G<float>((r8 + (r3 << 2)) + 4);
        *G<float>((r8 + (r3 << 2)) + 4) = -(t65 * f17);
        r1 = r8 + (r3 << 2);
        f1 = -(t65 * f17);
    }
    cnd_3a16e4 = (r0 + 1) < r2;
    r0 = r0 + 1;
    if (cnd_3a16e4) goto L_3a16b8;
    return r0;
}

// 0x3a16fc: machine-generated draft
GFUNC(0x3a16fc, u32, sub_3A16FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x3a1700: machine-generated draft
// not decompiled yet: sub_28844C, sub_30BEF8, sub_321408, sub_3AB3C4

// 0x3a1f34: machine-generated draft
// not decompiled yet: sub_286AFC
GFUNC(0x3a1f34, u32, sub_3A1F34, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_286AFC(r0);
}

// 0x3a1f38: machine-generated draft
GFUNC(0x3a1f38, u32, sub_3A1F38, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r14{};
    u32 t1{}, t12{}, t13{}, t14{}, t15{}, t18{}, t2{}, t3{}, t6{}, t7{}, t8{}, t9{};
    *G<u32>(r0) = 0x4d0200;
    t1 = *G<u32>(r0 + 0x34);
    *G<u32>(r0 + 0x38) = t1;
    t2 = *G<u32>(r0 + 0x30);
    if (t2 != 0) { t3 = *G<u32>(r0 + 0x34); }
    r4 = r0;
    r1 = ((t2 != 0) ? t3 : t1);
    r2 = t2;
    r0 = r0 + 0x30;
    if (!((t2 == 0) || (((t2 != 0) ? t3 : t1) == 0))) {
        t6 = vcallx(r2, 3, r1, r2, *G<u32>(*G<u32>(r2) + 0xc), f0, f1);
        r0 = t6;
        r3 = 0;
        r1 = 0;
        r2 = 0;
        r14 = 0;
    }
    t7 = *G<u32>(r4 + 0x24);
    t8 = *G<u32>(r4 + 0x20);
    *G<u32>(r4 + 0x28) = t7;
    if (t8 != 0) { t9 = *G<u32>(r4 + 0x24); }
    r1 = ((t8 != 0) ? t9 : t7);
    r2 = t8;
    r0 = r4 + 0x20;
    if (!((t8 == 0) || (((t8 != 0) ? t9 : t7) == 0))) {
        t12 = vcall(r2, 3, r1, r2);
        r0 = t12;
        r3 = 0;
        r1 = 0;
        r2 = 0;
        r14 = 0;
    }
    *G<u32>(r4) = 0x4cfeb8;
    t13 = *G<u32>(r4 + 0x14);
    *G<u32>(r4 + 0x18) = t13;
    t14 = *G<u32>(r4 + 0x10);
    if (t14 != 0) { t15 = *G<u32>(r4 + 0x14); }
    r1 = ((t14 != 0) ? t15 : t13);
    r0 = r4 + 0x10;
    r2 = t14;
    if (!((t14 == 0) || (((t14 != 0) ? t15 : t13) == 0))) {
        t18 = vcall(r2, 3, r1, r2);
        r0 = t18;
        r3 = 0;
        r1 = 0;
        r2 = 0;
        r14 = 0;
    }
    return r4;
}

// 0x3a1ff0: machine-generated draft
GFUNC(0x3a1ff0, u32, sub_3A1FF0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f2{}, f3{}, f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t11{}, t16{}, t17{}, t18{}, t21{}, t22{}, t23{}, t24{}, t3{}, t4{}, t5{}, t6{}, t9{};
    float t12{}, t13{}, t14{}, t15{}, t2{};
    bool cnd_3a2040{}, cnd_3a208c{};
    t1 = *G<u32>(r0 + 0xc);
    t2 = *G<float>(r1 + 8);
    t3 = *G<u32>(r0 + 0x10);
    t4 = *G<u32>(r0 + 0x14);
    r4 = r0;
    r8 = r1;
    r2 = t3 - t1;
    f16 = t2;
    r0 = t4 & 0x3fffffff;
    r1 = t4;
    if ((s32)(t4 & 0x3fffffff) <= (s32)(u32)((s32)(t3 - t1) >> 4)) {
        t5 = (s32)(r1 & 0x3fffffff) >= (s32)((r0 == 0) ? 1 : ((r0 != 0) ? (r0 << 1) : r5));
        r5 = ((r0 == 0) ? 1 : ((r0 != 0) ? (r0 << 1) : r5));
        r0 = r1 & 0x3fffffff;
        if (t5 == 0) {
            t6 = *G<u32>(r4 + 8);
            r0 = t6;
            if (t6 == 0) goto L_3a2108;
            cnd_3a2040 = (r1 & 0xc0000000) != 0x40000000;
            r1 = r1 & 0xc0000000;
            if (cnd_3a2040) goto L_3a2108;
            t9 = vcallx(r0, 2, r5 << 4, 0x20, *G<u32>(*G<u32>(r0) + 8), f0, f1);
            t10 = *G<u32>(r4 + 0xc);
            t11 = *G<u32>(r4 + 0x10);
            r1 = t10;
            r2 = t11;
            r3 = 0;
            r0 = t9;
            r14 = 0;
            r6 = t9;
            r7 = 0;
            if (t10 != t11) {
            L_3a2078:
                if (r0 != 0) {
                    t12 = *G<float>(r1);
                    t13 = *G<float>(r1 + 4);
                    t14 = *G<float>(r1 + 8);
                    t15 = *G<float>(r1 + 0xc);
                    *G<float>(r0) = t12;
                    *G<float>(r0 + 4) = t13;
                    *G<float>(r0 + 8) = t14;
                    *G<float>(r0 + 0xc) = t15;
                    f0 = t12;
                    f1 = t13;
                    f2 = t14;
                    f3 = t15;
                }
                cnd_3a208c = (r1 + 0x10) != r2;
                r1 = r1 + 0x10;
                r0 = r0 + 0x10;
                if (cnd_3a208c) goto L_3a2078;
                t16 = *G<u32>(r4 + 0x10);
                t17 = *G<u32>(r4 + 0xc);
                r0 = t16 - t17;
                r1 = t17;
                r7 = (u32)((s32)(t16 - t17) >> 4);
            }
            if (r1 != 0) {
                t18 = *G<u32>(r4 + 8);
                t21 = vcall(t18, 3, r1, *G<u32>(*G<u32>(t18) + 0xc), r3);
                r0 = t21;
                r2 = 0;
                r1 = 0;
                r3 = 0;
                r14 = 0;
            }
            *G<u32>(r4 + 0x10) = r6 + (r7 << 4);
            *G<u32>(r4 + 0xc) = r6;
            t22 = *G<u32>(r4 + 0x14);
            *G<u32>(r4 + 0x14) = (t22 & 0xc0000000) | r5;
            r0 = (t22 & 0xc0000000) | r5;
        }
    }
    t23 = *G<u32>(r4 + 0x10);
    r0 = t23;
    if (t23 != 0) {
        *G<float>(r0) = f17;
        *G<float>(r0 + 4) = f16;
        *G<float>(r0 + 8) = f18;
        *G<u32>(r0 + 0xc) = r8;
    }
    t24 = *G<u32>(r4 + 0x10);
    *G<u32>(r4 + 0x10) = t24 + 0x10;
    r0 = t24 + 0x10;
L_3a2108:
    return r0;
}

// 0x3a2110: machine-generated draft
// not decompiled yet: sub_312228
GFUNC(0x3a2110, u32, sub_3A2110, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4d0514;
    t1 = (u32)sub_312228(r0 + 0x18, 0, 0, 0, f0, f1);
    t2 = (u32)sub_312228(t1 - 0x10, 0, 0, 0, 0.0f, 0.0f);
    return t2 - 8;
}

// 0x3a2134: machine-generated draft
GFUNC(0x3a2134, u32, sub_3A2134, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(r0 + 0x1c);
}

// 0x3a213c: machine-generated draft
GFUNC(0x3a213c, u32, sub_3A213C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t6{};
    t1 = *G<u8>(r0 + 9);
    *G<u32>(r0) = 0x4d0530;
    if (t1 != 0) { t2 = *G<u32>(r0 + 0x1c); }
    r1 = ((t1 != 0) ? t2 : t1);
    r4 = r0;
    r0 = 0x4d0530;
    if (!((t1 == 0) || (((t1 != 0) ? t2 : t1) == 0))) {
        t3 = *G<u32>(r4 + 4);
        t6 = vcallx(t3, 3, r1, *G<u32>(*G<u32>(t3) + 0xc), r3, f0, f1);
        r0 = t6;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r4;
}

// 0x3a217c: machine-generated draft
GFUNC(0x3a217c, u32, sub_3A217C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x3a2180: machine-generated draft
GFUNC(0x3a2180, u32, sub_3A2180, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x3a2184: machine-generated draft
GFUNC(0x3a2184, u32, sub_3A2184, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f2{}, f16{}, f17{}, f18{}, f19{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t28{}, t3{}, t31{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t18{}, t24{}, t25{}, t26{}, t27{}, t30{}, t32{}, t33{};
    bool cnd_3a2370{}, cnd_3a23a0{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = *G<u8>(r1 + 0xdb);
    r11 = r2;
    f17 = f0;
    r3 = t1;
    r10 = ((t1 == 0) ? 0 : r10);
    r2 = 0;
    if (t1 != 0) {
        t2 = *G<u8>(r1 + 0xd0);
        t3 = *G<u32>(((r1 + 0x50) + (((t2 != 0) ? 1 : r2) << 2)) + 0xe4);
        r3 = r1 + 0x50;
        r2 = (r1 + 0x50) + (((t2 != 0) ? 1 : r2) << 2);
        r10 = t3;
    }
    *G<float>(fr + 0) = 1.0f;
    t4 = *G<u8>(r1 + 0xdc);
    f18 = 1.0f;
    r2 = 0;
    r12 = t4;
    r3 = r1 + 0x58;
    if (t4 == 0) goto L_3a229c;
    t5 = *G<u8>(r1 + 0xd0);
    t6 = *G<u32>((r3 + (((t5 != 0) ? 1 : r2) << 2)) + 0xe4);
    r12 = t5;
    r2 = r3 + (((t5 != 0) ? 1 : r2) << 2);
    r7 = t6;
L_3a21f4:
    t7 = *G<u32>(r0 + 8);
    t8 = *G<u8>((r1 + t7) + 0xd1);
    r2 = t7;
    r3 = 0;
    r12 = t8;
    r5 = ((t8 == 0) ? 0 : r5);
    if (t8 != 0) {
        t9 = *G<u8>(r1 + 0xd0);
        t10 = *G<u32>(((r1 + (r2 << 3)) + (((t9 != 0) ? 1 : r3) << 2)) + 0xe4);
        r12 = t9;
        r2 = (r1 + (r2 << 3)) + (((t9 != 0) ? 1 : r3) << 2);
        r5 = t10;
        r3 = ((t9 != 0) ? 1 : r3);
    }
    t11 = *G<u32>(r0 + 0xc);
    t12 = *G<u16>(r1 + 0x1a6);
    t13 = *G<u16>(r1 + 0x1a4);
    t14 = ((t11 == 0) ? 0 : ((t11 != 0) ? (t11 + (r0 + 0xc)) : r8)) == 0;
    r12 = t11;
    r1 = r1 + 0x100;
    r3 = t12;
    r8 = ((t11 == 0) ? 0 : ((t11 != 0) ? (t11 + (r0 + 0xc)) : r8));
    r4 = t13;
    r2 = 0;
    if (t14 != 0) goto L_3a2390;
    t15 = *G<u32>(r8 + 0x18);
    t16 = *G<u32>(r8 + 0x20);
    if ((t16 != 0) && ((t16 + (r8 + 0x20)) != 0)) { t17 = *G<u8>(((t15 == 0) ? r2 : ((t15 != 0) ? (t15 + (r8 + 0x18)) : t15))); }
    t18 = *G<float>(r8 + 8);
    t19 = (((t16 != 0) && ((t16 + (r8 + 0x20)) != 0)) ? ((((t16 != 0) && ((t16 + (r8 + 0x20)) != 0)) ? t17 : (r8 + 0x20)) == 0) : ((t16 == 0) || ((t16 + (r8 + 0x20)) == 0)));
    r12 = ((t15 == 0) ? r2 : ((t15 != 0) ? (t15 + (r8 + 0x18)) : t15));
    r1 = (((t16 != 0) && ((t16 + (r8 + 0x20)) != 0)) ? t17 : (r8 + 0x20));
    r6 = ((t16 != 0) ? (t16 + (r8 + 0x20)) : t16);
    f16 = t18;
    if (t19 != 0) goto L_3a2390;
    r9 = r3 + 1;
    f19 = (((r3 + 1) > r4) ? 0.0f : f19);
    if ((r3 + 1) <= r4) goto L_3a2384;
    goto L_3a22b4;
L_3a229c:
    t20 = *G<u32>(r1 + 0x13c);
    if (t20 != 0) { t21 = *G<u32>(t20); }
    if (t20 != 0) { *G<u32>(fr + 0) = ((t20 != 0) ? t21 : t20); }
    r2 = ((t20 != 0) ? t21 : t20);
    r7 = 0;
    goto L_3a21f4;
L_3a22b4:
    t22 = *G<u32>(r8 + 4);
    t23 = ((t22 == 0) ? 0 : ((t22 != 0) ? ((r8 + 4) + t22) : (r8 + 4)));
    *G<u32>(fr + 4) = t23;
    t24 = *G<float>(r10 + (r4 << 2));
    if (r7 != 0) { t25 = *G<float>(((r7 != 0) ? (r7 + (r4 << 2)) : (r10 + (r4 << 2)))); }
    if (r7 == 0) { t26 = *G<float>(fr + 0); }
    t27 = subf_286844(fr + 4, r4, r11, 0, t24, ((r7 == 0) ? t26 : ((r7 != 0) ? t25 : f1)), 0, 0, f17);
    t28 = xr.r1;
    t30 = xr.s2;
    r1 = t28;
    r0 = 0;
    f2 = t30;
    f0 = fselect((t27 < f19), f19, t27);
    f1 = (float)(s32)f2u(f16);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (fselect((t27 < f19), f19, t27) >= (float)(s32)f2u(f16)) {
        f0 = (float)(s32)f2u(f16) - f18;
    }
    t31 = (((f0 - (float)(s32)ftos(f0)) == f19) ? 0 : (((f0 - (float)(s32)ftos(f0)) != f19) ? 1 : r1));
    t32 = *G<float>(r6 + (ftos(f0) << 2));
    f1 = f0 - (float)(s32)ftos(f0);
    r0 = ftos(f0) + 1;
    r1 = r6 + (ftos(f0) << 2);
    r2 = (u32)(s32)(s8)t31;
    f0 = t32;
    if ((u32)(s32)(s8)t31 != 0) {
        t33 = *G<float>(r6 + (r0 << 2));
        r0 = r6 + (r0 << 2);
        f2 = t33 - f0;
        f0 = f0 + (t33 - f0) * f1;
    }
    *G<float>(r5 + (r4 << 2)) = f0;
    cnd_3a2370 = (r4 + 1) < r9;
    r0 = r5 + (r4 << 2);
    r4 = r4 + 1;
    if (cnd_3a2370) goto L_3a22b4;
L_3a2384:
    return r0;
L_3a2390:
    r0 = *G<u32>(r0 + 0x10);
    r1 = r3 + 1;
    if (r4 >= (r3 + 1)) goto L_3a2384;
L_3a23a0:
    *G<u32>(r5 + (r4 << 2)) = r0;
    cnd_3a23a0 = (r4 + 1) < r1;
    r2 = r5 + (r4 << 2);
    r4 = r4 + 1;
    if (cnd_3a23a0) goto L_3a23a0;
    return r0;
}

// 0x3a23c8: machine-generated draft
GFUNC(0x3a23c8, u32, sub_3A23C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f16{}, f17{}, f18{}, f19{};
    u32 t1{}, t10{}, t11{}, t12{}, t18{}, t19{}, t2{}, t20{}, t21{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t13{}, t14{}, t15{}, t16{}, t17{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t30{};
    bool cnd_3a24f0{}, cnd_3a25b8{};
    t1 = *G<u8>(r1 + 0xd3);
    r3 = 0;
    r8 = ((t1 == 0) ? 0 : r8);
    if (t1 != 0) {
        t2 = *G<u8>(r1 + 0xd0);
        t3 = *G<u32>(((r1 + 0x10) + (((t2 != 0) ? 1 : r3) << 2)) + 0xe4);
        r12 = r1 + 0x10;
        r3 = (r1 + 0x10) + (((t2 != 0) ? 1 : r3) << 2);
        r8 = t3;
    }
    t4 = *G<u32>(r0 + 0x10);
    r0 = r1 + 0x100;
    f19 = 1.0f;
    f16 = 0.0f;
    r3 = t4 & 0xff;
    if ((t4 & 0xff) != 0) {
        if (r3 != 1) goto L_3a24fc;
        t5 = (u32)(s32)*G<s8>(r1 + 0xd1);
        r12 = t5;
        r3 = 0;
        r9 = ((t5 == 0) ? 0 : r9);
        if (t5 != 0) {
            t6 = *G<u8>(r1 + 0xd0);
            t7 = *G<u32>((r1 + (((t6 != 0) ? 1 : r3) << 2)) + 0xe4);
            r4 = t6;
            r3 = r1 + (((t6 != 0) ? 1 : r3) << 2);
            r9 = t7;
        }
        r6 = ((r2 != 0) ? r2 : r6);
        if (r2 != 0) goto L_3a2528;
        goto L_3a2504;
    }
    t8 = *G<u8>(r1 + 0xdd);
    r2 = 0;
    r7 = ((t8 == 0) ? 0 : r7);
    if (t8 != 0) {
        t9 = *G<u8>(r1 + 0xd0);
        t10 = *G<u32>(((r1 + 0x60) + (((t9 != 0) ? 1 : r2) << 2)) + 0xe4);
        r3 = t9;
        r1 = (r1 + 0x60) + (((t9 != 0) ? 1 : r2) << 2);
        r7 = t10;
        r2 = ((t9 != 0) ? 1 : r2);
    }
    t11 = *G<u16>(r0 + 0xa6);
    t12 = *G<u16>(r0 + 0xa4);
    r1 = t11;
    r4 = t12;
    r6 = t11 + 1;
    if (t12 < (t11 + 1)) {
    L_3a2494:
        t13 = *G<float>(r7 + ((r4 + (r4 << 1)) << 2));
        t14 = *G<float>((r7 + ((r4 + (r4 << 1)) << 2)) + 4);
        t15 = *G<float>((r7 + ((r4 + (r4 << 1)) << 2)) + 8);
        r5 = r4 + (r4 << 1);
        r0 = (r7 + ((r4 + (r4 << 1)) << 2)) + 4;
        f3 = t13;
        f0 = t14;
        f1 = t15;
        f2 = ((t13 * t13) + t14 * t14) + t15 * t15;
        if ((((t13 * t13) + t14 * t14) + t15 * t15) != f16) {
            t16 = subf_30EA54(0, 0, r2, r3, f0 * (f19 / sqrtf(f2)), 0.0f, 0, 0, f19 / sqrtf(f2), f3);
            *G<float>(r8 + (r5 << 2)) = t16;
            t17 = subf_41E6D4(0, 0, 0, 0, f3 * (f19 / sqrtf(f2)), f1 * (f19 / sqrtf(f2)), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f);
            *G<float>((r8 + (r5 << 2)) + 4) = t17;
            *G<float>((r8 + (r5 << 2)) + 8) = f16;
            f17 = f3 * (f19 / sqrtf(f2));
            f0 = t17;
            f18 = f1 * (f19 / sqrtf(f2));
            r0 = 0;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r5 = r8 + (r5 << 2);
        }
        cnd_3a24f0 = (r4 + 1) < r6;
        r4 = r4 + 1;
        if (cnd_3a24f0) goto L_3a2494;
    }
L_3a24fc:
    return r0;
L_3a2504:
    r2 = 1;
    r6 = ((r12 == 0) ? 0 : r6);
    if (r12 != 0) {
        t18 = *G<u8>(r1 + 0xd0);
        t19 = *G<u32>((r1 + (((t18 != 0) ? 0 : r2) << 2)) + 0xe4);
        r3 = t18;
        r1 = r1 + (((t18 != 0) ? 0 : r2) << 2);
        r6 = t19;
        r2 = ((t18 != 0) ? 0 : r2);
    }
L_3a2528:
    t20 = *G<u16>(r0 + 0xa6);
    t21 = *G<u16>(r0 + 0xa4);
    r1 = t20;
    r4 = t21;
    r7 = t20 + 1;
    if (t21 >= (t20 + 1)) goto L_3a24fc;
L_3a253c:
    t22 = *G<float>(r6 + ((r4 + (r4 << 1)) << 2));
    t23 = *G<float>(r9 + ((r4 + (r4 << 1)) << 2));
    t24 = *G<float>((r9 + ((r4 + (r4 << 1)) << 2)) + 4);
    t25 = *G<float>((r6 + ((r4 + (r4 << 1)) << 2)) + 4);
    t26 = *G<float>((r9 + ((r4 + (r4 << 1)) << 2)) + 8);
    t27 = *G<float>((r6 + ((r4 + (r4 << 1)) << 2)) + 8);
    t28 = (((t23 - t22) * (t23 - t22)) + (t24 - t25) * (t24 - t25)) + (t26 - t27) * (t26 - t27);
    r5 = r4 + (r4 << 1);
    r1 = r6 + ((r4 + (r4 << 1)) << 2);
    r0 = r9 + ((r4 + (r4 << 1)) << 2);
    f2 = t27;
    f1 = t26 - t27;
    f0 = t28;
    f4 = t24 - t25;
    f3 = t23 - t22;
    if (t28 != f16) {
        t29 = subf_30EA54(0, 0, r2, r3, f4 * (f19 / sqrtf(f0)), 0.0f, 0, 0, f19 / sqrtf(f0), f3);
        *G<float>(r8 + (r5 << 2)) = t29;
        t30 = subf_41E6D4(0, 0, 0, 0, f3 * (f19 / sqrtf(f0)), f1 * (f19 / sqrtf(f0)), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f);
        *G<float>((r8 + (r5 << 2)) + 4) = t30;
        *G<float>((r8 + (r5 << 2)) + 8) = f16;
        f17 = f3 * (f19 / sqrtf(f0));
        f18 = f1 * (f19 / sqrtf(f0));
        r0 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = r8 + (r5 << 2);
        f0 = t30;
    }
    cnd_3a25b8 = (r4 + 1) < r7;
    r4 = r4 + 1;
    if (cnd_3a25b8) goto L_3a253c;
    return r0;
}

// 0x3a25d4: machine-generated draft
// not decompiled yet: sub_321E1C
GFUNC(0x3a25d4, u32, sub_3A25D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f2{}, f3{}, f16{}, f17{}, f18{}, f19{}, f20{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t23{}, t24{}, t25{}, t26{}, t3{}, t31{}, t36{}, t37{}, t38{}, t4{}, t40{}, t42{}, t43{}, t44{}, t45{}, t5{}, t6{}, t7{}, t8{};
    float t27{}, t28{}, t30{}, t33{}, t34{}, t39{};
    bool cnd_3a2820{};
    const Frame fr(120);   // 120 bytes of locals
    *G<u32>(fr + 72) = r0;
    *G<u32>(fr + 76) = r1;
    *G<u32>(fr + 80) = r2;
    *G<float>(fr + 64) = f0;
    *G<float>(fr + 68) = f1;
    t1 = *G<u8>(r1 + 0xdb);
    f20 = f0;
    r2 = 0;
    if (t1 != 0) {
        t3 = *G<u32>(((r1 + 0x50) + (((*G<u8>(r1 + 0xd0) != 0) ? 1 : r2) << 2)) + 0xe4);
        r3 = r1 + 0x50;
        r2 = t3;
    }
    *G<u32>(fr + 0x10) = r2;
    *G<float>(fr + 0) = 1.0f;
    t4 = *G<u8>(r1 + 0xdc);
    f19 = 1.0f;
    r3 = r1 + 0x58;
    r12 = t4;
    r2 = 0;
    if (t4 == 0) goto L_3a2874;
    t5 = *G<u8>(r1 + 0xd0);
    t6 = *G<u32>((r3 + (((t5 != 0) ? 1 : r2) << 2)) + 0xe4);
    *G<u32>(fr + 4) = t6;
    r12 = t5;
    r2 = t6;
L_3a2648:
    *G<u32>(fr + 0x14) = 0;
    *G<u32>(fr + 0x18) = 0;
    *G<u32>(fr + 0x1c) = 0;
    t7 = *G<u32>(r0 + 0xc);
    t8 = ((t7 == 0) ? 0 : ((t7 != 0) ? (t7 + (r0 + 0xc)) : r9)) == 0;
    r2 = 0;
    r12 = t7;
    r3 = r0 + 0xc;
    r5 = 0;
    r9 = ((t7 == 0) ? 0 : ((t7 != 0) ? (t7 + (r0 + 0xc)) : r9));
    r6 = 0;
    r10 = r0;
    if (t8 == 0) {
        *G<u32>(fr + 0x14) = *G<u32>(r9 + 8);
        *G<u32>(fr + 0x18) = *G<u32>(r9 + 0x10);
        t11 = *G<u32>(r9 + 0x18);
        t12 = ((t11 == 0) ? r5 : ((t11 != 0) ? ((r9 + 0x18) + t11) : (r9 + 0x18)));
        *G<u32>(fr + 0x1c) = t12;
        t13 = *G<u32>(r9 + 0x20);
        r2 = t12;
        r3 = r9 + 0x20;
        r12 = t13;
        r6 = ((t13 == 0) ? r5 : ((t13 != 0) ? (t13 + (r9 + 0x20)) : r6));
    }
    t14 = *G<u32>(r0 + 8);
    t15 = *G<u8>((r1 + t14) + 0xd1);
    r3 = t14;
    r12 = 0;
    r4 = t15;
    r11 = ((t15 == 0) ? 0 : r11);
    if (t15 != 0) {
        t16 = *G<u8>(r1 + 0xd0);
        t17 = *G<u32>(((r1 + (r3 << 3)) + (((t16 != 0) ? 1 : r12) << 2)) + 0xe4);
        r4 = t16;
        r2 = (r1 + (r3 << 3)) + (((t16 != 0) ? 1 : r12) << 2);
        r11 = t17;
        r3 = r1 + (r3 << 3);
        r12 = ((t16 != 0) ? 1 : r12);
    }
    t18 = *G<u32>(r0 + 0x10);
    t19 = *G<u32>(r0 + 0x14);
    *G<u32>(fr + 8) = t18 & 0xff;
    t20 = *G<u16>(r1 + 0x1a6);
    *G<u32>(fr + 0xc) = (u32)((s32)(s16)((t18 & 0xff)) * (s32)(s16)((t19 & 0xff))) - 1;
    t21 = *G<u16>(r1 + 0x1a4);
    r3 = t18 & 0xff;
    r0 = (u32)((s32)(s16)((t18 & 0xff)) * (s32)(s16)((t19 & 0xff))) - 1;
    r4 = t21;
    r1 = (u32)((s32)(s16)((t18 & 0xff)) * (s32)(s16)((t19 & 0xff)));
    r7 = t19 & 0xff;
    f1 = (float)(t18 & 0xff) * 0.5f;
    f2 = (float)(t19 & 0xff) * 0.5f;
    f0 = 0.5f;
    r12 = t20;
    r8 = t20 + 1;
    if (t21 < (t20 + 1)) {
        f3 = -0.5f;
        f18 = 0.0f;
        f16 = f1 + -0.5f;
        f17 = f0 - f2;
    L_3a275c:
        r5 = *G<u32>(r10 + 0x18);
        if (r6 != 0) {
            t23 = *G<u32>(r9 + 4);
            t24 = *G<u32>(fr + 0x10);
            *G<u32>(fr + 0x20) = ((t23 != 0) ? (t23 + (r9 + 4)) : t23);
            t25 = *G<u32>(fr + 4);
            t26 = *G<u32>(fr + 0x50);
            if (t25 == 0) { t27 = *G<float>(fr + 0); }
            if (t25 != 0) { t28 = *G<float>(((t25 != 0) ? (t25 + (r4 << 2)) : t25)); }
            t30 = subf_286844(fr + 0x20, r4, t26, 0, *G<float>(t24 + (r4 << 2)), ((t25 != 0) ? t28 : ((t25 == 0) ? t27 : f1)), 0, 0, f20);
            t31 = xr.r1;
            t33 = xr.s2;
            t34 = *G<float>(fr + 0x14);
            r1 = t31;
            r3 = 0;
            r0 = 0;
            f2 = t33;
            r2 = 0;
            f1 = (float)(s32)f2u(t34);
            f0 = fselect((t30 < f18), f18, t30);
            r14 = 0;
            if (fselect((t30 < f18), f18, t30) >= (float)(s32)f2u(t34)) {
                f0 = (float)(s32)f2u(*G<float>(fr + 0x14)) - f19;
            }
            t36 = *G<u32>(fr + 0x1c);
            t37 = *G<u32>(fr + 0x18);
            t38 = *G<u8>(t36);
            r1 = ftos(f0) * t37;
            r0 = t37;
            r3 = t38;
            f0 = u2f(ftos(f0));
            if (t38 != 0) {
                t39 = *G<float>(r6 + (r1 << 2));
                r1 = r6 + (r1 << 2);
                f0 = u2f(ftos(t39));
                r5 = ftos(t39);
            }
            t40 = *G<u32>(fr + 0xc);
            r1 = t40;
            r5 = (((s32)(((s32)r5 < (s32)0) ? 0 : r5) > (s32)t40) ? t40 : (((s32)r5 < (s32)0) ? 0 : r5));
        }
        t42 = (u32)sub_321E1C(r5, *G<u32>(fr + 8));
        t43 = xr.r1;
        *G<float>(r11 + (r4 << 3)) = f16 - (float)(s32)t43;
        *G<float>((r11 + (r4 << 3)) + 4) = (float)(s32)((r7 - t42) - 1) + f17;
        cnd_3a2820 = (r4 + 1) < r8;
        r1 = r11 + (r4 << 3);
        r0 = t42;
        r2 = 0;
        r3 = (r7 - t42) - 1;
        r14 = 0;
        f0 = (float)(s32)((r7 - t42) - 1) + f17;
        r4 = r4 + 1;
        if (cnd_3a2820) goto L_3a275c;
    }
    return r0;
L_3a2874:
    *G<u32>(fr + 4) = 0;
    t44 = *G<u32>(r1 + 0x13c);
    if (t44 != 0) { t45 = *G<u32>(t44); }
    if (t44 != 0) { *G<u32>(fr + 0) = ((t44 != 0) ? t45 : t44); }
    r2 = ((t44 != 0) ? t45 : t44);
    goto L_3a2648;
}

// 0x3a28a0: machine-generated draft
GFUNC(0x3a28a0, u32, sub_3A28A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x3a28a4: machine-generated draft
GFUNC(0x3a28a4, u32, sub_3A28A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f2{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{}, f24{}, f25{};
    u32 t1{}, t10{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t27{}, t3{}, t31{}, t34{}, t35{}, t37{}, t39{}, t4{}, t44{}, t48{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t11{}, t12{}, t13{}, t26{}, t28{}, t29{}, t30{}, t33{}, t36{}, t38{}, t40{}, t41{}, t42{}, t43{}, t45{}, t46{}, t47{};
    bool cnd_3a2ae8{}, cnd_3a2b44{};
    const Frame fr(120);   // 120 bytes of locals
    *G<u32>(fr + 72) = r0;
    *G<u32>(fr + 76) = r1;
    *G<u32>(fr + 80) = r2;
    *G<float>(fr + 64) = f0;
    *G<float>(fr + 68) = f1;
    t1 = *G<u8>(r1 + 0xdb);
    r2 = 0;
    f23 = f0;
    f19 = f1;
    r3 = t1;
    if (t1 != 0) {
        t3 = *G<u32>(((r1 + 0x50) + (((*G<u8>(r1 + 0xd0) != 0) ? 1 : r2) << 2)) + 0xe4);
        r3 = r1 + 0x50;
        r2 = t3;
    }
    *G<u32>(fr + 4) = r2;
    *G<float>(fr + 0) = 1.0f;
    t4 = *G<u8>(r1 + 0xdc);
    f25 = 1.0f;
    r3 = r1 + 0x58;
    r12 = t4;
    r2 = 0;
    if (t4 == 0) goto L_3a29e4;
    t5 = *G<u8>(r1 + 0xd0);
    t6 = *G<u32>((r3 + (((t5 != 0) ? 1 : r2) << 2)) + 0xe4);
    r12 = t5;
    r2 = r3 + (((t5 != 0) ? 1 : r2) << 2);
    r8 = t6;
L_3a2918:
    t7 = *G<u32>(r0 + 8);
    t8 = *G<u8>((r1 + t7) + 0xd1);
    r2 = ((t8 == 0) ? 0 : t7);
    r7 = 0;
    r10 = 0;
    r12 = t8;
    r5 = 0;
    r6 = 0;
    r3 = 0;
    if (t8 != 0) {
        t9 = *G<u8>(r1 + 0xd0);
        t10 = *G<u32>(((r1 + (r2 << 3)) + (((t9 != 0) ? 1 : r3) << 2)) + 0xe4);
        r12 = t9;
        r2 = t10;
        r3 = ((t9 != 0) ? 1 : r3);
    }
    *G<u32>(fr + 0xc) = r2;
    t11 = *G<float>(r0 + 0x10);
    t12 = *G<float>(r0 + 0x14);
    t13 = *G<float>(r0 + 0x18);
    t14 = *G<u32>(r0 + 0xc);
    t15 = ((t14 == 0) ? 0 : ((t14 != 0) ? (t14 + (r0 + 0xc)) : r9)) == 0;
    r3 = t14;
    r2 = 0;
    f20 = t11;
    f21 = t12;
    f22 = t13;
    r9 = ((t14 == 0) ? 0 : ((t14 != 0) ? (t14 + (r0 + 0xc)) : r9));
    r0 = r0 + 0xc;
    if (t15 == 0) {
        t16 = *G<u32>(r9 + 0x18);
        t17 = *G<u32>(r9 + 8);
        t18 = *G<u32>(r9 + 0x20);
        t19 = *G<u32>(r9 + 0x10);
        r3 = t18;
        r0 = r9 + 0x20;
        r7 = t17;
        r5 = ((t16 == 0) ? r2 : ((t16 != 0) ? (t16 + (r9 + 0x18)) : r5));
        r10 = t19;
        r6 = ((t18 == 0) ? r2 : ((t18 != 0) ? (t18 + (r9 + 0x20)) : r6));
    }
    t20 = *G<u16>(r1 + 0x1a6);
    *G<u32>(fr + 8) = t20 + 1;
    t21 = *G<u16>(r1 + 0x1a4);
    r1 = r1 + 0x100;
    r0 = t20 + 1;
    r4 = t21;
    f24 = ((t21 < (t20 + 1)) ? 0.0f : f24);
    if (t21 < (t20 + 1)) goto L_3a29fc;
L_3a29d4:
    return r0;
L_3a29e4:
    t22 = *G<u32>(r1 + 0x13c);
    if (t22 != 0) { t23 = *G<u32>(t22); }
    if (t22 != 0) { *G<u32>(fr + 0) = ((t22 != 0) ? t23 : t22); }
    r2 = ((t22 != 0) ? t23 : t22);
    r8 = 0;
    goto L_3a2918;
L_3a29fc:
    t24 = *G<u32>(r9 + 4);
    t25 = *G<u32>(fr + 4);
    *G<u32>(fr + 0x10) = ((t24 != 0) ? (t24 + (r9 + 4)) : t24);
    t26 = *G<float>(t25 + (r4 << 2));
    t27 = *G<u32>(fr + 0x50);
    if (r8 == 0) { t28 = *G<float>(fr + 0); }
    if (r8 != 0) { t29 = *G<float>(((r8 != 0) ? (r8 + (r4 << 2)) : (t25 + (r4 << 2)))); }
    t30 = subf_286844(fr + 0x10, r4, t27, 0, t26, ((r8 != 0) ? t29 : ((r8 == 0) ? t28 : f1)), 0, 0, f23);
    t31 = xr.r1;
    t33 = xr.s2;
    r1 = t31;
    r0 = 0;
    f16 = f20;
    f17 = f21;
    r3 = 0;
    f18 = f22;
    f0 = fselect((t30 < f24), f24, t30);
    f2 = t33;
    r2 = 0;
    f1 = (float)(s32)r7;
    r14 = 0;
    if (fselect((t30 < f24), f24, t30) >= (float)(s32)r7) {
        f0 = (float)(s32)r7 - f25;
    }
    t34 = (u32)(s32)*G<s8>(r5);
    t35 = (((f0 - (float)(s32)ftos(f0)) == f24) ? 0 : (((f0 - (float)(s32)ftos(f0)) != f24) ? 1 : r1));
    r3 = t34;
    f1 = f0 - (float)(s32)ftos(f0);
    f2 = f0;
    r0 = ftos(f0) * r10;
    r1 = t35;
    f0 = (float)(s32)ftos(f0);
    if (t34 != 0) {
        t36 = *G<float>(r6 + (r0 << 2));
        r12 = r6 + (r0 << 2);
        f16 = t36;
        r0 = r0 + 1;
    }
    t37 = (u32)(s32)*G<s8>(r5 + 1);
    r12 = t37;
    if (t37 != 0) {
        t38 = *G<float>(r6 + (r0 << 2));
        r11 = r6 + (r0 << 2);
        f17 = t38;
        r0 = r0 + 1;
    }
    t39 = (u32)(s32)*G<s8>(r5 + 2);
    r11 = t39;
    if (t39 != 0) {
        t40 = *G<float>(r6 + (r0 << 2));
        r14 = r6 + (r0 << 2);
        f18 = t40;
        r0 = r0 + 1;
    }
    cnd_3a2ae8 = (u32)(s32)(s8)r1 == 0;
    r1 = (u32)(s32)(s8)r1;
    if (!(cnd_3a2ae8)) {
        if (r3 != 0) {
            t41 = *G<float>(r6 + (r0 << 2));
            r1 = r6 + (r0 << 2);
            f0 = t41 - f16;
            r0 = r0 + 1;
            f16 = f16 + (t41 - f16) * f1;
        }
        if (r12 != 0) {
            t42 = *G<float>(r6 + (r0 << 2));
            r1 = r6 + (r0 << 2);
            f0 = t42 - f17;
            r0 = r0 + 1;
            f17 = f17 + (t42 - f17) * f1;
        }
        if (r11 != 0) {
            t43 = *G<float>(r6 + (r0 << 2));
            r1 = r6 + (r0 << 2);
            f0 = t43 - f18;
            f18 = f18 + (t43 - f18) * f1;
        }
    }
    t44 = *G<u32>(fr + 0xc);
    t45 = *G<float>(t44 + ((r4 + (r4 << 1)) << 2));
    t46 = *G<float>((t44 + ((r4 + (r4 << 1)) << 2)) + 4);
    t47 = *G<float>((t44 + ((r4 + (r4 << 1)) << 2)) + 8);
    *G<float>(t44 + ((r4 + (r4 << 1)) << 2)) = t45 + f16 * f19;
    *G<float>((t44 + ((r4 + (r4 << 1)) << 2)) + 4) = t46 + f17 * f19;
    *G<float>((t44 + ((r4 + (r4 << 1)) << 2)) + 8) = t47 + f18 * f19;
    t48 = *G<u32>(fr + 8);
    cnd_3a2b44 = (r4 + 1) < t48;
    r0 = (t44 + ((r4 + (r4 << 1)) << 2)) + 4;
    r1 = t48;
    f2 = t45 + f16 * f19;
    f0 = t46 + f17 * f19;
    f1 = t47 + f18 * f19;
    r4 = r4 + 1;
    if (cnd_3a2b44) goto L_3a29fc;
    goto L_3a29d4;
}

// 0x3a2b8c: machine-generated draft
GFUNC(0x3a2b8c, u32, sub_3A2B8C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f2{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t3{}, t31{}, t34{}, t35{}, t36{}, t38{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t19{}, t20{}, t27{}, t28{}, t29{}, t30{}, t33{}, t37{}, t39{}, t40{}, t41{};
    bool cnd_3a2dc4{}, cnd_3a2e04{};
    const Frame fr(104);   // 104 bytes of locals
    *G<u32>(fr + 56) = r0;
    *G<u32>(fr + 60) = r1;
    *G<u32>(fr + 64) = r2;
    *G<float>(fr + 48) = f0;
    *G<float>(fr + 52) = f1;
    t1 = *G<u8>(r1 + 0xdb);
    r2 = 0;
    f20 = f0;
    r3 = t1;
    if (t1 != 0) {
        t3 = *G<u32>(((r1 + 0x50) + (((*G<u8>(r1 + 0xd0) != 0) ? 1 : r2) << 2)) + 0xe4);
        r3 = r1 + 0x50;
        r2 = t3;
    }
    *G<u32>(fr + 4) = r2;
    *G<float>(fr + 0) = 1.0f;
    t4 = *G<u8>(r1 + 0xdc);
    f22 = 1.0f;
    r3 = r1 + 0x58;
    r12 = t4;
    r2 = 0;
    if (t4 == 0) goto L_3a2cc8;
    t5 = *G<u8>(r1 + 0xd0);
    t6 = *G<u32>((r3 + (((t5 != 0) ? 1 : r2) << 2)) + 0xe4);
    r12 = t5;
    r2 = r3 + (((t5 != 0) ? 1 : r2) << 2);
    r11 = t6;
L_3a2bfc:
    *G<u32>(fr + 8) = 0;
    t7 = *G<u32>(r0 + 0xc);
    t8 = ((t7 == 0) ? 0 : ((t7 != 0) ? (t7 + (r0 + 0xc)) : r9)) == 0;
    r6 = 0;
    r2 = t7;
    r3 = r0 + 0xc;
    r14 = 0;
    r9 = ((t7 == 0) ? 0 : ((t7 != 0) ? (t7 + (r0 + 0xc)) : r9));
    r7 = 0;
    r5 = 0;
    if (t8 == 0) {
        t9 = *G<u32>(r9 + 0x10);
        t10 = *G<u32>(r9 + 8);
        *G<u32>(fr + 8) = t9;
        t11 = *G<u32>(r9 + 0x18);
        t12 = *G<u32>(r9 + 0x20);
        r2 = r9 + 0x20;
        r6 = t10;
        r3 = t12;
        r7 = ((t11 == 0) ? r14 : ((t11 != 0) ? (t11 + (r9 + 0x18)) : r7));
        r5 = ((t12 == 0) ? r14 : ((t12 != 0) ? (t12 + (r9 + 0x20)) : r5));
    }
    t13 = *G<u32>(r0 + 8);
    t14 = *G<u8>((r1 + t13) + 0xd1);
    r2 = t13;
    r3 = 0;
    r12 = t14;
    r10 = ((t14 == 0) ? 0 : r10);
    if (t14 != 0) {
        t15 = *G<u8>(r1 + 0xd0);
        t16 = *G<u32>(((r1 + (r2 << 3)) + (((t15 != 0) ? 1 : r3) << 2)) + 0xe4);
        r12 = t15;
        r2 = (r1 + (r2 << 3)) + (((t15 != 0) ? 1 : r3) << 2);
        r10 = t16;
        r3 = ((t15 != 0) ? 1 : r3);
    }
    t17 = *G<u16>(r1 + 0x1a6);
    t18 = *G<u16>(r1 + 0x1a4);
    t19 = *G<float>(r0 + 0x10);
    t20 = *G<float>(r0 + 0x14);
    r1 = r1 + 0x100;
    r0 = r0 + 0x10;
    r2 = t17;
    r4 = t18;
    r8 = t17 + 1;
    f18 = t19;
    f19 = t20;
    f21 = ((t18 < (t17 + 1)) ? 0.0f : f21);
    if (t18 < (t17 + 1)) goto L_3a2ce0;
L_3a2cb8:
    return r0;
L_3a2cc8:
    t21 = *G<u32>(r1 + 0x13c);
    if (t21 != 0) { t22 = *G<u32>(t21); }
    if (t21 != 0) { *G<u32>(fr + 0) = ((t21 != 0) ? t22 : t21); }
    r2 = ((t21 != 0) ? t22 : t21);
    r11 = 0;
    goto L_3a2bfc;
L_3a2ce0:
    f17 = f18;
    f16 = f19;
    if (r5 != 0) {
        t23 = *G<u32>(r9 + 4);
        t24 = ((t23 == 0) ? 0 : ((t23 != 0) ? (t23 + (r9 + 4)) : (r9 + 4)));
        *G<u32>(fr + 0xc) = t24;
        t25 = *G<u32>(fr + 4);
        t26 = *G<u32>(fr + 0x40);
        t27 = *G<float>(t25 + (r4 << 2));
        if (r11 == 0) { t28 = *G<float>(fr + 0); }
        if (r11 != 0) { t29 = *G<float>(((r11 != 0) ? (r11 + (r4 << 2)) : (t25 + (r4 << 2)))); }
        t30 = subf_286844(fr + 0xc, r4, t26, 0, t27, ((r11 != 0) ? t29 : ((r11 == 0) ? t28 : f1)), 0, 0, f20);
        t31 = xr.r1;
        t33 = xr.s2;
        r3 = 0;
        r0 = 0;
        r1 = t31;
        f2 = t33;
        r2 = 0;
        f0 = fselect((t30 < f21), f21, t30);
        f1 = (float)(s32)r6;
        r14 = 0;
        if (fselect((t30 < f21), f21, t30) >= (float)(s32)r6) {
            f0 = (float)(s32)r6 - f22;
        }
        t34 = *G<u32>(fr + 8);
        t35 = (u32)(s32)*G<s8>(r7);
        t36 = (((f0 - (float)(s32)ftos(f0)) == f21) ? 0 : (((f0 - (float)(s32)ftos(f0)) != f21) ? 1 : r12));
        r1 = t34;
        r3 = t35;
        f1 = f0 - (float)(s32)ftos(f0);
        r0 = ftos(f0) * t34;
        r12 = t36;
        if (t35 != 0) {
            t37 = *G<float>(r5 + (r0 << 2));
            r14 = r5 + (r0 << 2);
            f17 = t37;
            r0 = r0 + 1;
        }
        t38 = (u32)(s32)*G<s8>(r7 + 1);
        r14 = t38;
        if (t38 != 0) {
            t39 = *G<float>(r5 + (r0 << 2));
            r1 = r5 + (r0 << 2);
            f16 = t39;
            r0 = r0 + 1;
        }
        cnd_3a2dc4 = (u32)(s32)(s8)r12 == 0;
        r12 = (u32)(s32)(s8)r12;
        if (!(cnd_3a2dc4)) {
            if (r3 != 0) {
                t40 = *G<float>(r5 + (r0 << 2));
                r3 = r5 + (r0 << 2);
                f0 = t40 - f17;
                r0 = r0 + 1;
                f17 = f17 + (t40 - f17) * f1;
            }
            if (r14 != 0) {
                t41 = *G<float>(r5 + (r0 << 2));
                r0 = r5 + (r0 << 2);
                f0 = t41 - f16;
                f16 = f16 + (t41 - f16) * f1;
            }
        }
    }
    *G<float>(r10 + (r4 << 3)) = f17;
    *G<float>((r10 + (r4 << 3)) + 4) = f16;
    cnd_3a2e04 = (r4 + 1) < r8;
    r1 = r10 + (r4 << 3);
    r4 = r4 + 1;
    if (cnd_3a2e04) goto L_3a2ce0;
    goto L_3a2cb8;
}

// 0x3a2e28: machine-generated draft
GFUNC(0x3a2e28, u32, sub_3A2E28, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f2{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{}, f24{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t29{}, t3{}, t32{}, t35{}, t36{}, t38{}, t4{}, t40{}, t45{}, t46{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t18{}, t19{}, t20{}, t27{}, t28{}, t30{}, t31{}, t34{}, t37{}, t39{}, t41{}, t42{}, t43{}, t44{};
    bool cnd_3a3074{}, cnd_3a30d0{};
    const Frame fr(120);   // 120 bytes of locals
    *G<u32>(fr + 72) = r0;
    *G<u32>(fr + 76) = r1;
    *G<u32>(fr + 80) = r2;
    *G<float>(fr + 64) = f0;
    *G<float>(fr + 68) = f1;
    t1 = *G<u8>(r1 + 0xdb);
    r2 = 0;
    f22 = f0;
    r3 = t1;
    if (t1 != 0) {
        t3 = *G<u32>(((r1 + 0x50) + (((*G<u8>(r1 + 0xd0) != 0) ? 1 : r2) << 2)) + 0xe4);
        r3 = r1 + 0x50;
        r2 = t3;
    }
    *G<u32>(fr + 4) = r2;
    *G<float>(fr + 0) = 1.0f;
    t4 = *G<u8>(r1 + 0xdc);
    f24 = 1.0f;
    r3 = r1 + 0x58;
    r12 = t4;
    r2 = 0;
    if (t4 == 0) goto L_3a2f68;
    t5 = *G<u8>(r1 + 0xd0);
    t6 = *G<u32>((r3 + (((t5 != 0) ? 1 : r2) << 2)) + 0xe4);
    r12 = t5;
    r2 = r3 + (((t5 != 0) ? 1 : r2) << 2);
    r8 = t6;
L_3a2e98:
    t7 = *G<u32>(r0 + 0xc);
    t8 = ((t7 == 0) ? 0 : ((t7 != 0) ? (t7 + (r0 + 0xc)) : r9)) == 0;
    r2 = t7;
    r7 = 0;
    r3 = r0 + 0xc;
    r11 = 0;
    r9 = ((t7 == 0) ? 0 : ((t7 != 0) ? (t7 + (r0 + 0xc)) : r9));
    r10 = 0;
    r5 = 0;
    r6 = 0;
    if (t8 == 0) {
        t9 = *G<u32>(r9 + 0x18);
        t10 = *G<u32>(r9 + 8);
        t11 = *G<u32>(r9 + 0x20);
        t12 = *G<u32>(r9 + 0x10);
        r3 = t11;
        r2 = r9 + 0x20;
        r7 = t10;
        r5 = ((t9 == 0) ? r11 : ((t9 != 0) ? (t9 + (r9 + 0x18)) : r5));
        r10 = t12;
        r6 = ((t11 == 0) ? r11 : ((t11 != 0) ? (t11 + (r9 + 0x20)) : r6));
    }
    t13 = *G<u32>(r0 + 8);
    t14 = *G<u8>((r1 + t13) + 0xd1);
    r2 = t13;
    r3 = 0;
    r12 = t14;
    if (t14 != 0) {
        t15 = *G<u8>(r1 + 0xd0);
        t16 = *G<u32>(((r1 + (r2 << 3)) + (((t15 != 0) ? 1 : r3) << 2)) + 0xe4);
        r12 = t15;
        r2 = (r1 + (r2 << 3)) + (((t15 != 0) ? 1 : r3) << 2);
        r3 = t16;
    }
    t17 = *G<u16>(r1 + 0x1a6);
    *G<u32>(fr + 0xc) = r3;
    t18 = *G<float>(r0 + 0x10);
    t19 = *G<float>(r0 + 0x14);
    t20 = *G<float>(r0 + 0x18);
    *G<u32>(fr + 8) = t17 + 1;
    t21 = *G<u16>(r1 + 0x1a4);
    r1 = r1 + 0x100;
    r2 = t17;
    f21 = t18;
    f20 = t19;
    f19 = t20;
    r0 = t17 + 1;
    r4 = t21;
    f23 = ((t21 < (t17 + 1)) ? 0.0f : f23);
    if (t21 < (t17 + 1)) goto L_3a2f80;
L_3a2f58:
    return r0;
L_3a2f68:
    t22 = *G<u32>(r1 + 0x13c);
    if (t22 != 0) { t23 = *G<u32>(t22); }
    if (t22 != 0) { *G<u32>(fr + 0) = ((t22 != 0) ? t23 : t22); }
    r2 = ((t22 != 0) ? t23 : t22);
    r8 = 0;
    goto L_3a2e98;
L_3a2f80:
    t24 = *G<u32>(r9 + 4);
    t25 = ((t24 == 0) ? 0 : ((t24 != 0) ? ((r9 + 4) + t24) : (r9 + 4)));
    *G<u32>(fr + 0x10) = t25;
    t26 = *G<u32>(fr + 4);
    t27 = *G<float>(t26 + (r4 << 2));
    if (r8 != 0) { t28 = *G<float>(((r8 != 0) ? (r8 + (r4 << 2)) : (t26 + (r4 << 2)))); }
    t29 = *G<u32>(fr + 0x50);
    if (r8 == 0) { t30 = *G<float>(fr + 0); }
    t31 = subf_286844(fr + 0x10, r4, t29, 0, t27, ((r8 == 0) ? t30 : ((r8 != 0) ? t28 : f1)), 0, 0, f22);
    t32 = xr.r1;
    t34 = xr.s2;
    r1 = t32;
    r0 = 0;
    f16 = f21;
    f17 = f20;
    f18 = f19;
    f0 = fselect((t31 < f23), f23, t31);
    f2 = t34;
    f1 = (float)(s32)r7;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (fselect((t31 < f23), f23, t31) >= (float)(s32)r7) {
        f0 = (float)(s32)r7 - f24;
    }
    t35 = (u32)(s32)*G<s8>(r5);
    t36 = (((f0 - (float)(s32)ftos(f0)) == f23) ? 0 : (((f0 - (float)(s32)ftos(f0)) != f23) ? 1 : r1));
    r3 = t35;
    f1 = f0 - (float)(s32)ftos(f0);
    f2 = f0;
    r0 = ftos(f0) * r10;
    r1 = t36;
    f0 = (float)(s32)ftos(f0);
    if (t35 != 0) {
        t37 = *G<float>(r6 + (r0 << 2));
        r12 = r6 + (r0 << 2);
        f16 = t37;
        r0 = r0 + 1;
    }
    t38 = (u32)(s32)*G<s8>(r5 + 1);
    r12 = t38;
    if (t38 != 0) {
        t39 = *G<float>(r6 + (r0 << 2));
        r11 = r6 + (r0 << 2);
        f17 = t39;
        r0 = r0 + 1;
    }
    t40 = (u32)(s32)*G<s8>(r5 + 2);
    r11 = t40;
    if (t40 != 0) {
        t41 = *G<float>(r6 + (r0 << 2));
        r14 = r6 + (r0 << 2);
        f18 = t41;
        r0 = r0 + 1;
    }
    cnd_3a3074 = (u32)(s32)(s8)r1 == 0;
    r1 = (u32)(s32)(s8)r1;
    if (!(cnd_3a3074)) {
        if (r3 != 0) {
            t42 = *G<float>(r6 + (r0 << 2));
            r1 = r6 + (r0 << 2);
            f0 = t42 - f16;
            r0 = r0 + 1;
            f16 = f16 + (t42 - f16) * f1;
        }
        if (r12 != 0) {
            t43 = *G<float>(r6 + (r0 << 2));
            r1 = r6 + (r0 << 2);
            f0 = t43 - f17;
            r0 = r0 + 1;
            f17 = f17 + (t43 - f17) * f1;
        }
        if (r11 != 0) {
            t44 = *G<float>(r6 + (r0 << 2));
            r0 = r6 + (r0 << 2);
            f0 = t44 - f18;
            f18 = f18 + (t44 - f18) * f1;
        }
    }
    t45 = *G<u32>(fr + 0xc);
    *G<float>(t45 + ((r4 + (r4 << 1)) << 2)) = f16;
    *G<float>((t45 + ((r4 + (r4 << 1)) << 2)) + 4) = f17;
    *G<float>((t45 + ((r4 + (r4 << 1)) << 2)) + 8) = f18;
    t46 = *G<u32>(fr + 8);
    cnd_3a30d0 = (r4 + 1) < t46;
    r1 = t45;
    r0 = t46;
    r4 = r4 + 1;
    if (cnd_3a30d0) goto L_3a2f80;
    goto L_3a2f58;
}

// 0x3a30fc: machine-generated draft
GFUNC(0x3a30fc, u32, sub_3A30FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x3a3100: machine-generated draft
GFUNC(0x3a3100, u32, sub_3A3100, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x3a3104: machine-generated draft
GFUNC(0x3a3104, u32, sub_3A3104, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{}, f7{}, f8{}, f9{}, f10{}, f11{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t18{}, t19{}, t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    float t15{}, t16{}, t17{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{};
    bool cnd_3a327c{}, cnd_3a32d8{};
    const Frame fr(20);   // 20 bytes of locals
    t1 = *G<u8>(r1 + 0xdb);
    r2 = 0;
    if (t1 != 0) {
        t3 = *G<u32>(((r1 + 0x50) + (((*G<u8>(r1 + 0xd0) != 0) ? 1 : r2) << 2)) + 0xe4);
        r3 = r1 + 0x50;
        r2 = t3;
    }
    *G<float>(fr + 0) = 1.0f;
    t4 = *G<u8>(r1 + 0xdc);
    f1 = 1.0f;
    r3 = 0;
    r4 = t4;
    r12 = r1 + 0x58;
    if (t4 != 0) {
        t5 = *G<u8>(r1 + 0xd0);
        r4 = *G<u32>((r12 + (((t5 != 0) ? 1 : r3) << 2)) + 0xe4);
        r3 = r12 + (((t5 != 0) ? 1 : r3) << 2);
    } else {
        t7 = *G<u32>(r1 + 0x13c);
        if (t7 != 0) { t8 = *G<u32>(t7); }
        if (t7 != 0) { *G<u32>(fr + 0) = ((t7 != 0) ? t8 : t7); }
        r3 = ((t7 != 0) ? t8 : t7);
    }
    t9 = *G<u32>(r0 + 8);
    t10 = *G<u8>((r1 + t9) + 0xd1);
    r3 = ((t10 == 0) ? 0 : t9);
    r12 = 0;
    r5 = t10;
    if (t10 != 0) {
        t11 = *G<u8>(r1 + 0xd0);
        t12 = *G<u32>(((r1 + (r3 << 3)) + (((t11 != 0) ? 1 : r12) << 2)) + 0xe4);
        r5 = t11;
        r3 = t12;
        r12 = ((t11 != 0) ? 1 : r12);
    }
    t13 = *G<u32>(r0 + 0x14);
    t14 = *G<u32>(r0 + 0x10);
    t15 = *G<float>(r0 + 0x18);
    t16 = *G<float>(r0 + 0x1c);
    t17 = *G<float>(r0 + 0x20);
    t18 = *G<u16>(r1 + 0x1a6);
    t19 = *G<u16>(r1 + 0x1a4);
    t20 = *G<float>(r0 + 0x24);
    t21 = *G<float>(r0 + 0x28);
    r5 = t13;
    r12 = t14;
    f3 = t15;
    f5 = t16;
    f4 = t17;
    r1 = t19;
    r0 = t18 + 1;
    r6 = t18;
    f9 = 65536.0f;
    f10 = 1.5259021893143654e-05f;
    f6 = t20;
    f7 = t21;
    if (r4 == 0) goto L_3a3234;
    if (r0 <= r1) goto L_3a3298;
L_3a31ec:
    t22 = *G<float>(r2 + (r1 << 2));
    t23 = *G<float>(r4 + (r1 << 2));
    r6 = ftou((((f0 - t22) / t23) * f9));
    r7 = r4 + (r1 << 2);
    f1 = (f0 - t22) / t23;
    f11 = t23;
    f2 = f0 - t22;
    f8 = u2f(ftou((((f0 - t22) / t23) * f9)));
    if (ftou((((f0 - t22) / t23) * f9)) >= r12) goto L_3a32bc;
    f8 = ((float)(s32)f2u(f4) * f2) / f11;
    f1 = (((float)(s32)f2u(f4) * f2) / f11) + (float)(s32)f2u(f3);
    f2 = u2f(ftou(((((float)(s32)f2u(f4) * f2) / f11) + (float)(s32)f2u(f3))));
    goto L_3a32d8;
L_3a3234:
    if (r1 >= r0) goto L_3a3298;
L_3a323c:
    t24 = *G<float>(fr + 0);
    t25 = *G<float>(r2 + (r1 << 2));
    r4 = ftou((((f0 - t25) / t24) * f9));
    f2 = t24;
    f1 = f0 - t25;
    f8 = (f0 - t25) / t24;
    f11 = u2f(ftou((((f0 - t25) / t24) * f9)));
    if (ftou((((f0 - t25) / t24) * f9)) >= r12) goto L_3a32a0;
    f11 = ((float)(s32)f2u(f4) * f1) / f2;
    f8 = (float)(s32)f2u(f3);
    f1 = (((float)(s32)f2u(f4) * f1) / f2) + (float)(s32)f2u(f3);
L_3a3278:
    f1 = u2f(ftou(f1));
L_3a327c:
    *G<float>(r3 + (r1 << 2)) = (float)f2u(f1) * f10;
    cnd_3a327c = (r1 + 1) < r0;
    r4 = r3 + (r1 << 2);
    f1 = (float)f2u(f1) * f10;
    r1 = r1 + 1;
    if (cnd_3a327c) goto L_3a323c;
L_3a3298:
    return r0;
L_3a32a0:
    t26 = ((r4 >= r5) ? (((r4 < r5) ? f5 : ((r4 >= r5) ? (float)(s32)f2u(f7) : f1)) + ((r4 >= r5) ? (float)(s32)f2u(f6) : f2) * f8) : ((r4 < r5) ? f5 : ((r4 >= r5) ? (float)(s32)f2u(f7) : f1)));
    f1 = t26;
    f2 = ((r4 >= r5) ? (float)(s32)f2u(f6) : f2);
    if (r4 < r5) goto L_3a327c;
    goto L_3a3278;
L_3a32bc:
    f2 = ((r6 < r5) ? f5 : f2);
    if (r6 >= r5) {
        f2 = u2f(ftou(((float)(s32)f2u(f7) + (float)(s32)f2u(f6) * f1)));
        f8 = (float)(s32)f2u(f6);
    }
L_3a32d8:
    *G<float>(r3 + (r1 << 2)) = (float)f2u(f2) * f10;
    cnd_3a32d8 = (r1 + 1) < r0;
    r6 = r3 + (r1 << 2);
    f1 = (float)f2u(f2) * f10;
    r1 = r1 + 1;
    if (cnd_3a32d8) goto L_3a31ec;
    return r0;
}

// 0x3a3308: machine-generated draft
GFUNC(0x3a3308, u32, sub_3A3308, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{}, f7{}, f8{}, f9{}, f10{}, f11{}, f12{}, f13{}, f14{}, f15{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{};
    u32 t1{}, t10{}, t11{}, t12{}, t28{}, t29{}, t3{}, t33{}, t34{}, t35{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float sv_3a34a8_f19{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t30{}, t31{}, t32{}, t36{}, t37{};
    bool cnd_3a33ec{}, cnd_3a3470{}, cnd_3a3504{}, cnd_3a355c{};
    const Frame fr(52);   // 52 bytes of locals
    t1 = *G<u8>(r1 + 0xdb);
    r2 = 0;
    if (t1 != 0) {
        t3 = *G<u32>(((r1 + 0x50) + (((*G<u8>(r1 + 0xd0) != 0) ? 1 : r2) << 2)) + 0xe4);
        r3 = r1 + 0x50;
        r2 = t3;
    }
    *G<float>(fr + 0) = 1.0f;
    t4 = *G<u8>(r1 + 0xdc);
    f17 = 1.0f;
    r3 = 0;
    r4 = t4;
    r12 = r1 + 0x58;
    if (t4 == 0) goto L_3a3458;
    t5 = *G<u8>(r1 + 0xd0);
    t6 = *G<u32>((r12 + (((t5 != 0) ? 1 : r3) << 2)) + 0xe4);
    r4 = t5;
    r3 = r12 + (((t5 != 0) ? 1 : r3) << 2);
    r12 = t6;
L_3a336c:
    t7 = *G<u32>(r0 + 8);
    t8 = *G<u8>((r1 + t7) + 0xd1);
    r3 = ((t8 == 0) ? 0 : t7);
    r4 = 0;
    r5 = t8;
    if (t8 != 0) {
        t9 = *G<u8>(r1 + 0xd0);
        t10 = *G<u32>(((r1 + (r3 << 3)) + (((t9 != 0) ? 1 : r4) << 2)) + 0xe4);
        r5 = t9;
        r3 = t10;
        r4 = ((t9 != 0) ? 1 : r4);
    }
    t11 = *G<u32>(r0 + 0x10);
    t12 = *G<u32>(r0 + 0x14);
    t13 = *G<float>(r0 + 0x2c);
    t14 = *G<float>(r0 + 0x38);
    t15 = *G<float>(r0 + 0x50);
    t16 = *G<float>(r0 + 0x24);
    t17 = *G<float>(r0 + 0x28);
    t18 = *G<float>(r0 + 0x18);
    t19 = *G<float>(r0 + 0x1c);
    t20 = *G<float>(r0 + 0x20);
    t21 = *G<float>(r0 + 0x30);
    t22 = *G<float>(r0 + 0x34);
    t23 = *G<float>(r0 + 0x48);
    t24 = *G<float>(r0 + 0x4c);
    t25 = *G<float>(r0 + 0x3c);
    t26 = *G<float>(r0 + 0x40);
    t27 = *G<float>(r0 + 0x44);
    t28 = *G<u16>(r1 + 0x1a6);
    r4 = t11;
    r5 = t12;
    r6 = r0 + 0x48;
    f6 = t13;
    f7 = t14;
    f10 = t15;
    r1 = r1 + 0x100;
    f1 = t16;
    f2 = t17;
    f16 = 65536.0f;
    f3 = t18;
    f4 = t19;
    f5 = t20;
    f8 = t21;
    f9 = t22;
    f11 = t23;
    f12 = t24;
    f13 = t25;
    f14 = t26;
    f15 = t27;
    r0 = t28;
    if (r12 == 0) goto L_3a3470;
    t29 = *G<u16>(r1 + 0xa4);
    cnd_3a33ec = (r0 + 1) <= t29;
    r6 = r0 + 1;
    r0 = t29;
    if (cnd_3a33ec) goto L_3a351c;
L_3a33fc:
    t30 = *G<float>(r2 + (r0 << 2));
    t31 = *G<float>(r12 + (r0 << 2));
    r1 = ftou((((f0 - t30) / t31) * f16));
    r7 = r12 + (r0 << 2);
    f18 = (f0 - t30) / t31;
    f20 = u2f(ftou((((f0 - t30) / t31) * f16)));
    f19 = f0 - t30;
    if (ftou((((f0 - t30) / t31) * f16)) >= r4) goto L_3a352c;
    t32 = *G<float>(r7);
    f20 = ((f7 * f19) * (f17 / t32)) + f5;
    f21 = (f9 * f19) * (f17 / t32);
    f22 = (f7 * f19) * (f17 / t32);
    f18 = ((f8 * f19) * (f17 / t32)) + f3;
    f19 = ((f9 * f19) * (f17 / t32)) + f4;
    goto L_3a355c;
L_3a3458:
    t33 = *G<u32>(r1 + 0x13c);
    if (t33 != 0) { t34 = *G<u32>(t33); }
    if (t33 != 0) { *G<u32>(fr + 0) = ((t33 != 0) ? t34 : t33); }
    r3 = ((t33 != 0) ? t34 : t33);
    r12 = 0;
    goto L_3a336c;
L_3a3470:
    t35 = *G<u16>(r1 + 0xa4);
    cnd_3a3470 = t35 >= (r0 + 1);
    r12 = r0 + 1;
    r0 = t35;
    if (!(cnd_3a3470)) {
    L_3a3480:
        t36 = *G<float>(fr + 0);
        t37 = *G<float>(r2 + (r0 << 2));
        r1 = ftou((((f0 - t37) / t36) * f16));
        f21 = t36;
        f18 = (f0 - t37) / t36;
        f19 = f0 - t37;
        f20 = u2f(ftou((((f0 - t37) / t36) * f16)));
        if (ftou((((f0 - t37) / t36) * f16)) < r4) {
            f20 = ((f7 * f19) * (f17 / f21)) + f5;
            f22 = (f7 * f19) * (f17 / f21);
            f18 = ((f8 * f19) * (f17 / f21)) + f3;
            sv_3a34a8_f19 = ((f9 * f19) * (f17 / f21)) + f4;
            f21 = (f9 * f19) * (f17 / f21);
            f19 = sv_3a34a8_f19;
        } else {
            if (r1 < r5) {
                f18 = f1;
                f19 = f2;
                f20 = f6;
            } else {
                f21 = f13 * f18;
                f19 = (f14 * f18) + f12;
                f20 = (f15 * f18) + f10;
                f18 = (f13 * f18) + f11;
            }
        }
        *G<float>(r3 + ((r0 + (r0 << 1)) << 2)) = f18;
        *G<float>((r3 + ((r0 + (r0 << 1)) << 2)) + 4) = f19;
        *G<float>((r3 + ((r0 + (r0 << 1)) << 2)) + 8) = f20;
        cnd_3a3504 = (r0 + 1) < r12;
        r1 = r3 + ((r0 + (r0 << 1)) << 2);
        r0 = r0 + 1;
        if (cnd_3a3504) goto L_3a3480;
    }
L_3a351c:
    return r0;
L_3a352c:
    if (r1 < r5) {
        f18 = f1;
        f19 = f2;
        f20 = f6;
    } else {
        f20 = (f15 * f18) + f10;
        f19 = (f14 * f18) + f12;
        f21 = f15 * f18;
        f18 = (f13 * f18) + f11;
    }
L_3a355c:
    *G<float>(r3 + ((r0 + (r0 << 1)) << 2)) = f18;
    *G<float>((r3 + ((r0 + (r0 << 1)) << 2)) + 4) = f19;
    *G<float>((r3 + ((r0 + (r0 << 1)) << 2)) + 8) = f20;
    cnd_3a355c = (r0 + 1) < r6;
    r1 = r3 + ((r0 + (r0 << 1)) << 2);
    r0 = r0 + 1;
    if (cnd_3a355c) goto L_3a33fc;
    goto L_3a351c;
}

// 0x3a3580: machine-generated draft
GFUNC(0x3a3580, u32, sub_3A3580, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f2{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{}, f24{}, f25{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t17{}, t18{}, t22{}, t23{}, t24{}, t25{}, t26{}, t29{}, t3{}, t32{}, t35{}, t36{}, t38{}, t4{}, t40{}, t42{}, t44{}, t46{}, t48{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t19{}, t20{}, t21{}, t27{}, t28{}, t30{}, t31{}, t34{}, t37{}, t39{}, t41{}, t43{}, t45{}, t47{};
    bool cnd_3a37c4{}, cnd_3a382c{};
    const Frame fr(112);   // 112 bytes of locals
    *G<u32>(fr + 64) = r0;
    *G<u32>(fr + 68) = r1;
    *G<u32>(fr + 72) = r2;
    *G<float>(fr + 56) = f0;
    *G<float>(fr + 60) = f1;
    t1 = *G<u8>(r1 + 0xdb);
    r2 = 0;
    f23 = f0;
    f22 = f1;
    r3 = t1;
    if (t1 != 0) {
        t3 = *G<u32>(((r1 + 0x50) + (((*G<u8>(r1 + 0xd0) != 0) ? 1 : r2) << 2)) + 0xe4);
        r3 = r1 + 0x50;
        r2 = t3;
    }
    *G<u32>(fr + 4) = r2;
    *G<float>(fr + 0) = 1.0f;
    t4 = *G<u8>(r1 + 0xdc);
    f25 = 1.0f;
    r3 = r1 + 0x58;
    r12 = t4;
    r2 = 0;
    if (t4 == 0) goto L_3a36bc;
    t5 = *G<u8>(r1 + 0xd0);
    t6 = *G<u32>((r3 + (((t5 != 0) ? 1 : r2) << 2)) + 0xe4);
    r12 = t5;
    r2 = r3 + (((t5 != 0) ? 1 : r2) << 2);
    r8 = t6;
L_3a35f4:
    t7 = *G<u32>(r0 + 0xc);
    t8 = ((t7 == 0) ? 0 : ((t7 != 0) ? (t7 + (r0 + 0xc)) : r9)) == 0;
    r2 = t7;
    r7 = 0;
    r3 = r0 + 0xc;
    r14 = 0;
    r9 = ((t7 == 0) ? 0 : ((t7 != 0) ? (t7 + (r0 + 0xc)) : r9));
    r10 = 0;
    r5 = 0;
    r6 = 0;
    if (t8 == 0) {
        t9 = *G<u32>(r9 + 0x18);
        t10 = *G<u32>(r9 + 8);
        t11 = *G<u32>(r9 + 0x20);
        t12 = *G<u32>(r9 + 0x10);
        r3 = t11;
        r2 = r9 + 0x20;
        r7 = t10;
        r5 = ((t9 == 0) ? r14 : ((t9 != 0) ? (t9 + (r9 + 0x18)) : r5));
        r10 = t12;
        r6 = ((t11 == 0) ? r14 : ((t11 != 0) ? (t11 + (r9 + 0x20)) : r6));
    }
    t13 = *G<u32>(r0 + 8);
    t14 = *G<u8>((r1 + t13) + 0xd1);
    r12 = t13;
    r2 = 0;
    r3 = t14;
    if (t14 != 0) {
        t16 = *G<u32>(((r1 + (r12 << 3)) + (((*G<u8>(r1 + 0xd0) != 0) ? 1 : r2) << 2)) + 0xe4);
        r3 = r1 + (r12 << 3);
        r2 = t16;
    }
    t17 = *G<u16>(r1 + 0x1a6);
    *G<u32>(fr + 8) = r2;
    t18 = *G<u16>(r1 + 0x1a4);
    t19 = *G<float>(r0 + 0x10);
    t20 = *G<float>(r0 + 0x14);
    t21 = *G<float>(r0 + 0x18);
    r1 = r1 + 0x100;
    r0 = r0 + 0x10;
    r3 = t17;
    r4 = t18;
    r11 = t17 + 1;
    f19 = t19;
    f20 = t20;
    f21 = t21;
    f24 = ((t18 < (t17 + 1)) ? 0.0f : f24);
    if (t18 < (t17 + 1)) goto L_3a36d4;
L_3a36ac:
    return r0;
L_3a36bc:
    t22 = *G<u32>(r1 + 0x13c);
    if (t22 != 0) { t23 = *G<u32>(t22); }
    if (t22 != 0) { *G<u32>(fr + 0) = ((t22 != 0) ? t23 : t22); }
    r2 = ((t22 != 0) ? t23 : t22);
    r8 = 0;
    goto L_3a35f4;
L_3a36d4:
    t24 = *G<u32>(r9 + 4);
    t25 = ((t24 == 0) ? 0 : ((t24 != 0) ? ((r9 + 4) + t24) : (r9 + 4)));
    *G<u32>(fr + 0xc) = t25;
    t26 = *G<u32>(fr + 4);
    t27 = *G<float>(t26 + (r4 << 2));
    if (r8 != 0) { t28 = *G<float>(((r8 != 0) ? (r8 + (r4 << 2)) : (t26 + (r4 << 2)))); }
    t29 = *G<u32>(fr + 0x48);
    if (r8 == 0) { t30 = *G<float>(fr + 0); }
    t31 = subf_286844(fr + 0xc, r4, t29, 0, t27, ((r8 == 0) ? t30 : ((r8 != 0) ? t28 : f1)), 0, 0, f23);
    t32 = xr.r1;
    t34 = xr.s2;
    r1 = t32;
    r0 = 0;
    f16 = f19;
    f17 = f20;
    f18 = f21;
    f0 = fselect((t31 < f24), f24, t31);
    f2 = t34;
    f1 = (float)(s32)r7;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (fselect((t31 < f24), f24, t31) >= (float)(s32)r7) {
        f0 = (float)(s32)r7 - f25;
    }
    t35 = *G<u8>(r5);
    t36 = (((f0 - (float)(s32)ftos(f0)) == f24) ? 0 : (((f0 - (float)(s32)ftos(f0)) != f24) ? 1 : r1));
    r3 = t35;
    f1 = f0 - (float)(s32)ftos(f0);
    r0 = ftos(f0) * r10;
    r1 = t36;
    if (t35 != 0) {
        t37 = *G<float>(r6 + (r0 << 2));
        r3 = r6 + (r0 << 2);
        f16 = t37;
        r0 = r0 + 1;
    }
    t38 = *G<u8>(r5 + 1);
    r3 = t38;
    if (t38 != 0) {
        t39 = *G<float>(r6 + (r0 << 2));
        r3 = r6 + (r0 << 2);
        f17 = t39;
        r0 = r0 + 1;
    }
    t40 = *G<u8>(r5 + 2);
    r3 = t40;
    if (t40 != 0) {
        t41 = *G<float>(r6 + (r0 << 2));
        r3 = r6 + (r0 << 2);
        f18 = t41;
        r0 = r0 + 1;
    }
    cnd_3a37c4 = (u32)(s32)(s8)r1 == 0;
    r1 = (u32)(s32)(s8)r1;
    if (!(cnd_3a37c4)) {
        t42 = *G<u8>(r5);
        r1 = t42;
        if (t42 != 0) {
            t43 = *G<float>(r6 + (r0 << 2));
            r1 = r6 + (r0 << 2);
            f0 = t43 - f16;
            r0 = r0 + 1;
            f16 = f16 + (t43 - f16) * f1;
        }
        t44 = *G<u8>(r5 + 1);
        r1 = t44;
        if (t44 != 0) {
            t45 = *G<float>(r6 + (r0 << 2));
            r1 = r6 + (r0 << 2);
            f0 = t45 - f17;
            r0 = r0 + 1;
            f17 = f17 + (t45 - f17) * f1;
        }
        t46 = *G<u8>(r5 + 2);
        r1 = t46;
        if (t46 != 0) {
            t47 = *G<float>(r6 + (r0 << 2));
            r0 = r6 + (r0 << 2);
            f0 = t47 - f18;
            f18 = f18 + (t47 - f18) * f1;
        }
    }
    t48 = *G<u32>(fr + 8);
    *G<float>(t48 + ((r4 + (r4 << 1)) << 2)) = f16 * f22;
    *G<float>((t48 + ((r4 + (r4 << 1)) << 2)) + 4) = f17 * f22;
    *G<float>((t48 + ((r4 + (r4 << 1)) << 2)) + 8) = f18 * f22;
    cnd_3a382c = (r4 + 1) < r11;
    f0 = f16 * f22;
    f1 = f17 * f22;
    r1 = t48;
    r0 = t48 + ((r4 + (r4 << 1)) << 2);
    f2 = f18 * f22;
    r4 = r4 + 1;
    if (cnd_3a382c) goto L_3a36d4;
    goto L_3a36ac;
}

// 0x3a3860: machine-generated draft
// not decompiled yet: sub_288CE4, sub_3A3958, sub_3A3D94
EXTRA_RESULTS(0x3a3860, 2)
GFUNC(0x3a3860, u32, sub_3A3860, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t12{}, t13{}, t14{}, t15{}, t2{}, t5{}, t7{}, t8{}, t9{};
    float t16{}, t17{};
    bool cnd_3a38b0{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = (u32)sub_288CE4(r0, r1, 0, r3, f0, f1);
    t2 = xr.r1;
    r7 = r0;
    r6 = r1;
    r4 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t1;
    r0 = (((s32)(t1 & 0x80000000) < (s32)0) ? t1 : (t1 & 0x80000000));
    r1 = t2;
    if ((s32)(t1 & 0x80000000) >= (s32)0) {
        t5 = vcall(r6, 2, 0x10, 4);
        t16 = xr.s0;
        r1 = 0x10;
        r0 = t5;
        r4 = 0;
        r2 = t5;
        r3 = 0;
        r14 = 0;
        f0 = t16;
    L_3a38b0:
        *G<u8>(r0) = r4;
        cnd_3a38b0 = r1 != 1;
        r1 = r1 - 1;
        r0 = r0 + 1;
        if (cnd_3a38b0) goto L_3a38b0;
        r5 = ((r2 == 0) ? (r5 | 0x80000000) : r5);
        if (r2 != 0) {
            *G<u32>(fr + 0) = r2;
            *G<u32>(fr + 4) = r6;
            r0 = r7 + 0x150;
            r1 = fr + 0;
            if ((r7 + 0x150) != (fr + 0)) {
                *G<u32>(fr + 0) = *G<u32>(r0);
                t7 = *G<u32>(r0 + 4);
                *G<u32>(fr + 4) = t7;
                *G<u32>(r0) = r2;
                *G<u32>(r0 + 4) = r6;
                r3 = t7;
                r1 = r2;
                r2 = r6;
            }
            t8 = *G<u32>(fr + 0);
            r0 = t8;
            if (t8 != 0) {
                t9 = *G<u32>(fr + 4);
                t12 = vcallx(t9, 3, r0, *G<u32>(*G<u32>(t9) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
                t17 = xr.s0;
                r1 = 0;
                r0 = t12;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                f0 = t17;
            }
        }
        r1 = r5 & 0x80000000;
        r0 = r5;
        if (!((s32)(r5 & 0x80000000) < 0)) {
            t13 = (u32)sub_3A3D94(r7, r6, 0, 0, f0);
            r1 = (t13 | r5) & 0x80000000;
            r0 = t13 | r5;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = t13 | r5;
            if (!((s32)((t13 | r5) & 0x80000000) < 0)) {
                t14 = (u32)sub_3A3958(r7, r6, r2, 0, f0);
                t15 = xr.r1;
                r1 = t15;
                r0 = t14 | r4;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
    }
    return (xr.r1 = r1, r0);
}

// 0x3a3958: machine-generated draft
// not decompiled yet: sub_286E6C, sub_287C4C
EXTRA_RESULTS(0x3a3958, 2)
GFUNC(0x3a3958, u32, sub_3A3958, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t14{}, t18{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t4{}, t5{}, t8{}, t9{};
    float t36{};
    bool cnd_3a3acc{};
    u32 fl_3a3a08a{}, fl_3a3a08b{};
    t1 = *G<u32>(r0 + 0x28);
    r4 = r0;
    r6 = 0;
    r7 = t1;
    r0 = ((t1 == 0) ? 0 : r0);
    if (t1 != 0) {
        t2 = *G<u32>(r4 + 8);
        t3 = *G<u32>(t2 + 0x2c);
        t4 = ((t3 == 0) ? 0 : ((t3 != 0) ? ((t2 + 0x2c) + t3) : (t2 + 0x2c)));
        r0 = t4;
        r8 = 0;
        r3 = t3;
        r10 = ((t4 == 0) ? 0 : r10);
        if (t4 != 0) {
            t5 = *G<u32>(r0 + 0x28);
            r3 = t5;
            r10 = ((t5 == 0) ? r8 : ((t5 != 0) ? (t5 + (r0 + 0x28)) : r10));
            r0 = r0 + 0x28;
        }
        t8 = vcallx(r1, 2, 0x68, 4, *G<u32>(*G<u32>(r1) + 8), f0);
        t36 = xr.s0;
        r0 = t8;
        r5 = r1;
        r9 = (r2 & 0xffffff00) | 1;
        r3 = 0;
        r14 = 0;
        f0 = t36;
        r2 = 0;
        r1 = 0;
        if (t8 != 0) {
            t9 = (u32)sub_287C4C(r0, r10, r4, r5);
            t10 = (u32)sub_286E6C(t9, (u32)(s32)(s8)r9, 0, 0, f0);
            t11 = xr.r1;
            r2 = 0;
            r3 = 0;
            r1 = t11;
            r14 = 0;
            r0 = t10 & 0x80000000;
            r5 = t9;
            if (!((s32)(t10 & 0x80000000) < 0)) {
                if (r5 != 0) goto L_3a3a3c;
                goto L_3a3a38;
            }
            fl_3a3a08a = r5;
            fl_3a3a08b = 0;
            if (r5 != 0) {
                t14 = vcall(r5, 0, *G<u32>(*G<u32>(r5)), r2, r3);
                t18 = vcall(*G<u32>(r5 + 4), 3, r5);
                r0 = t18;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
        r5 = r8;
    L_3a3a38:
        r6 = r6 | 0x80000000;
    L_3a3a3c:
        r1 = r6 & 0x80000000;
        r0 = r6;
        if (!((s32)(r6 & 0x80000000) < 0)) {
            t20 = *G<u32>(*G<u32>(r5 + 8) + 0x10);
            r0 = 0;
            r2 = t20;
            if ((s32)t20 > (s32)0) {
            L_3a3a5c:
                t21 = *G<u32>(r5 + 8);
                t22 = *G<u32>(t21 + 0x14);
                t23 = ((t22 == 0) ? r8 : ((t22 != 0) ? ((t21 + 0x14) + t22) : (t21 + 0x14)));
                r1 = t23;
                r3 = ((t23 == 0) ? 0 : t22);
                if (t23 != 0) {
                    t24 = *G<u32>((r1 + (r0 << 4)) + 0x28);
                    t25 = ((t24 == 0) ? r8 : ((t24 != 0) ? (t24 + ((r1 + (r0 << 4)) + 0x28)) : t24));
                    r1 = (r1 + (r0 << 4)) + 0x28;
                    r3 = t25;
                }
                t26 = *G<u32>(r3 + 0x10);
                r1 = t26;
                if (t26 == 0x11) {
                    t27 = *G<u32>(r5 + 0x34);
                    t28 = *G<u32>(r4 + 8);
                    *G<u32>(t27 + (r0 << 2)) = t28;
                    t29 = *G<u32>(r3 + 8);
                    t30 = *G<u32>(r5 + 0x44);
                    *G<u32>(t30 + (r0 << 2)) = t28 + t29;
                    t31 = *G<u32>(r3 + 8);
                    t32 = *G<u32>(r4 + 0x168);
                    t33 = *G<u32>(r5 + 0x54);
                    *G<u32>(t33 + (r0 << 2)) = t32 + t31;
                    r12 = t30;
                    r1 = t32 + t31;
                    r3 = t33;
                }
                t34 = *G<u32>(r5 + 0x24);
                *G<u32>(t34 + (r0 << 2)) = r8;
                cnd_3a3acc = (s32)(r0 + 1) < (s32)r2;
                r1 = t34;
                r0 = r0 + 1;
                if (cnd_3a3acc) goto L_3a3a5c;
            }
            *G<u32>(*G<u32>(r7 + 0xc)) = r5;
            *G<u32>(r4 + 0x164) = r5;
            r0 = r6;
        }
    }
    return (xr.r1 = r1, r0);
}

// 0x3a3af4: machine-generated draft
GFUNC(0x3a3af4, u32, sub_3A3AF4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{}, f24{};
    u32 t1{}, t15{}, t2{}, t20{}, t21{}, t22{}, t3{}, t4{}, t5{};
    float sv_3a3c70_f0{}, sv_3a3c70_f1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t17{}, t18{}, t19{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_3a3bf4{}, cnd_3a3c0c{}, cnd_3a3ce8{}, cnd_3a3d50{};
    t1 = *G<u32>(r1 + 0x10);
    t2 = ((t1 == 0) ? 0 : ((t1 != 0) ? ((r1 + 0x10) + t1) : (r1 + 0x10)));
    *G<u32>(t2) = 0;
    t3 = *G<u32>(r1 + 0x10);
    t4 = ((t3 == 0) ? 0 : ((t3 != 0) ? ((r1 + 0x10) + t3) : (r1 + 0x10)));
    *G<u32>(t4 + 4) = 0xf00e6;
    t5 = *G<u32>(r1 + 0x10);
    *G<u32>(((t5 == 0) ? 0 : ((t5 != 0) ? (t5 + (r1 + 0x10)) : t5)) + 0xc) = 0x7ff00e8;
    r5 = r3;
    r6 = r0;
    r9 = r1;
    r8 = r2;
    r7 = 0;
    r10 = 0xff;
    r11 = 0;
    r4 = 0;
    f17 = 0.0f;
    f16 = 0.0f;
    r12 = 0x7ff00e8;
    f20 = -0.0078125f;
    f21 = 0.0078125f;
    f18 = 1.0f;
    f22 = 2.0f;
    f24 = 8191.0f;
    f23 = 4096.0f;
    f19 = 2048.0f;
    r0 = ((t5 == 0) ? 0 : ((t5 != 0) ? (t5 + (r1 + 0x10)) : t5));
    r2 = 0;
    r3 = t3;
    r1 = r1 + 0x10;
L_3a3b98:
    t6 = *G<float>(r6 + 0x160);
    f0 = t6;
    if (t6 == f17) {
        t7 = *G<float>(r5 + 0x2c);
        t8 = *G<float>(r5 + 0x28);
        t9 = *G<float>(r5 + 0x3c);
        t10 = *G<float>(r5 + 0x38);
        f3 = (float)(s32)r4 * f20;
        f1 = -(t7 + t8 * ((float)(s32)r4 * f20)) / (t9 + t10 * ((float)(s32)r4 * f20));
        f4 = t8;
        f0 = t9 + t10 * ((float)(s32)r4 * f20);
        f2 = -(t7 + t8 * ((float)(s32)r4 * f20));
    } else {
        t11 = *G<float>(r6 + 0x158);
        t12 = *G<float>(r6 + 0x15c);
        f0 = t12 - t11;
        r0 = r6 + 0x158;
        f1 = t11 + ((float)(s32)r4 * f21) * (t12 - t11);
        f2 = t12;
        f3 = (float)(s32)r4 * f21;
    }
    t13 = *G<float>(r8 + 4);
    cnd_3a3bf4 = f1 <= t13;
    f0 = ((f1 <= t13) ? f18 : f1);
    f1 = t13;
    if (!(cnd_3a3bf4)) {
        t14 = *G<float>(r8 + 8);
        cnd_3a3c0c = f0 > t14;
        f2 = t14;
        f3 = f0;
        f0 = ((f0 > t14) ? f17 : f0);
        if (!(cnd_3a3c0c)) {
            t15 = *G<u32>(r8);
            r0 = t15 & 0xff;
            if ((t15 & 0xff) != 1) {
                if (r0 == 2) goto L_3a3c58;
                if (r0 == 3) goto L_3a3c70;
                goto L_3a3c8c;
            }
            f3 = f2 - f0;
            f0 = (f2 - f0) / (f2 - f1);
            f1 = f2 - f1;
            goto L_3a3c8c;
        L_3a3c58:
            t16 = *G<float>(r8 + 0xc);
            f3 = -((f0 - f1) * t16);
            f0 = -((f0 - f1) * t16) / (f2 - f1);
            f1 = f2 - f1;
            goto L_3a3c88;
        L_3a3c70:
            t17 = *G<float>(r8 + 0xc);
            t18 = -((((f0 - f1) * t17) / (f2 - f1)) * (((f0 - f1) * t17) / (f2 - f1)));
            f3 = t17;
            sv_3a3c70_f0 = t18;
            sv_3a3c70_f1 = f2 - f1;
            f2 = (f0 - f1) * t17;
            f0 = sv_3a3c70_f0;
            f1 = sv_3a3c70_f1;
        L_3a3c88:
            t19 = subf_286614(0, 0, 0, 0, f0, 0.0f, 0, 0, f2);
            r0 = 0;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t19;
        }
    }
L_3a3c8c:
    if ((s32)r4 > (s32)0) {
        t20 = (((((f0 - f16) + f22) * f19) < f17) ? f2u(f17) : f2u((((f0 - f16) + f22) * f19)));
        f1 = ((f0 - f16) + f22) * f19;
        r0 = t20;
        if (!((((f0 - f16) + f22) * f19) < f17)) {
            r0 = (((s32)r0 >= (s32)0x46000000) ? f2u(f24) : r0);
        }
        f1 = u2f(ftos((u2f(r0) - f23)));
        r1 = (ftos((u2f(r0) - f23)) << 0x13) >> 0x13;
        r0 = f2u(f16);
        if (!(f16 <= f17)) {
            cnd_3a3ce8 = r10 != ((r0 << 1) >> 0x18);
            r0 = r0 << 1;
            if (cnd_3a3ce8) goto L_3a3cfc;
        }
        r0 = 0;
        goto L_3a3d1c;
    L_3a3cfc:
        f1 = f16 * f19;
        r0 = (((s32)f2u((f16 * f19)) >= (s32)0x45000000) ? 0x7ff : f2u((f16 * f19)));
        if ((s32)f2u((f16 * f19)) < (s32)0x45000000) {
            f1 = u2f(ftou(u2f(r0)));
            r0 = ftou(u2f(r0));
        }
    L_3a3d1c:
        t21 = *G<u32>(r9 + 0x10);
        t22 = ((t21 == 0) ? r11 : ((t21 != 0) ? ((r9 + 0x10) + t21) : (r9 + 0x10)));
        *G<u32>(t22 + (((r7 != 0) ? (r7 + 3) : ((r7 == 0) ? 2 : r1)) << 2)) = r1 | (((r0 << 0x15) >> 0x15) << 0xd);
        r3 = t21;
        r2 = r1 | (((r0 << 0x15) >> 0x15) << 0xd);
        r0 = t22;
        r1 = ((r7 != 0) ? (r7 + 3) : ((r7 == 0) ? 2 : r1));
        r7 = r7 + 1;
    }
    cnd_3a3d50 = (r4 + 1) <= 0x80;
    f16 = f0;
    r4 = r4 + 1;
    if (cnd_3a3d50) goto L_3a3b98;
    return r0;
}

// 0x3a3d94: machine-generated draft
// not decompiled yet: sub_31C880
GFUNC(0x3a3d94, u32, sub_3A3D94, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t13{}, t14{}, t15{}, t16{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t33{}, t4{};
    float t10{}, t11{}, t12{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t3 = vcallx(r1, 2, 0xcc, 4, *G<u32>(*G<u32>(r1) + 8), f0);
    r6 = r0;
    r1 = 0;
    r7 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t3;
    r0 = t3;
    if (t3 != 0) {
        t4 = *G<u32>(r6 + 8);
        t5 = *G<float>(t4);
        t6 = *G<float>(t4 + 4);
        t7 = *G<float>(t4 + 8);
        t8 = *G<float>(t4 + 0xc);
        t9 = *G<float>(t4 + 0x10);
        t10 = *G<float>(t4 + 0x14);
        t11 = *G<float>(t4 + 0x18);
        t12 = *G<float>(t4 + 0x1c);
        *G<float>(r4) = t5;
        *G<float>(r4 + 4) = t6;
        *G<float>(r4 + 8) = t7;
        *G<float>(r4 + 0xc) = t8;
        *G<float>(r4 + 0x10) = t9;
        *G<float>(r4 + 0x14) = t10;
        *G<float>(r4 + 0x18) = t11;
        *G<float>(r4 + 0x1c) = t12;
        t13 = *G<u32>(t4 + 0x20);
        t14 = *G<u32>(t4 + 0x24);
        t15 = *G<u32>(t4 + 0x28);
        t16 = *G<u32>(t4 + 0x2c);
        *G<u32>(r4 + 0x20) = t13;
        *G<u32>(r4 + 0x24) = t14;
        *G<u32>(r4 + 0x28) = t15;
        *G<u32>(r4 + 0x2c) = t16;
        t17 = *G<float>(t4 + 0x30);
        t18 = *G<float>(t4 + 0x34);
        t19 = *G<float>(t4 + 0x38);
        t20 = *G<float>(t4 + 0x3c);
        t21 = *G<float>(t4 + 0x40);
        t22 = *G<float>(t4 + 0x44);
        t23 = *G<float>(t4 + 0x48);
        t24 = *G<float>(t4 + 0x4c);
        *G<float>(r4 + 0x30) = t17;
        *G<float>(r4 + 0x34) = t18;
        *G<float>(r4 + 0x38) = t19;
        *G<float>(r4 + 0x3c) = t20;
        *G<float>(r4 + 0x40) = t21;
        *G<float>(r4 + 0x44) = t22;
        *G<float>(r4 + 0x48) = t23;
        *G<float>(r4 + 0x4c) = t24;
        *G<u32>(r4 + 0x50) = *G<u32>(t4 + 0x50);
        t26 = (u32)sub_31C880(r4 + 0x54, t4 + 0x54);
        t27 = (u32)sub_31C880(r4 + 0x84, t4 + 0x84);
        t28 = *G<u32>(t4 + 0xb4);
        t29 = *G<u32>(t4 + 0xb8);
        t30 = *G<u32>(t4 + 0xbc);
        t31 = *G<u32>(t4 + 0xc0);
        *G<u32>(r4 + 0xb4) = t28;
        *G<u32>(r4 + 0xb8) = t29;
        *G<u32>(r4 + 0xbc) = t30;
        *G<u32>(r4 + 0xc0) = t31;
        *G<u32>(r4 + 0xc4) = *G<u32>(t4 + 0xc4);
        t33 = *G<u32>(t4 + 0xc8);
        *G<u32>(r4 + 0xc8) = t33;
        r5 = t4;
        r8 = r4 + 0xb4;
        r0 = t33;
        r1 = t29;
        r2 = t30;
        r3 = t31;
        r14 = 0;
    }
    *G<u32>(r6 + 0x168) = r4;
    return r7;
}

// 0x3a3e38: machine-generated draft
GFUNC(0x3a3e38, u32, sub_3A3E38, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t3{}, t4{}, t8{}, t9{};
    t3 = vcallx(r1, 9, r0, *G<u32>(*G<u32>(r1) + 0x24), r3, f0, f1);
    t4 = *G<u32>(r0 + 0x18);
    r5 = *G<u32>(r0 + 0x1c);
    r0 = r0 + 0x10;
    r4 = t4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = r1;
    r1 = 0;
    goto L_3a3e7c;
L_3a3e68:
    t8 = vcall(r0, 4, r6, *G<u32>(*G<u32>(r0) + 0x10), r3);
    r1 = 0;
    r2 = 0;
    r0 = t8;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 4;
L_3a3e7c:
    if (r4 != r5) { t9 = *G<u32>(r4); }
    r0 = ((r4 != r5) ? t9 : r0);
    if (r4 != r5) goto L_3a3e68;
    return r0;
}

// 0x3a3e8c: machine-generated draft
// not decompiled yet: sub_2865B0, sub_3A3AF4
GFUNC(0x3a3e8c, u32, sub_3A3E8C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t1{}, t13{}, t15{}, t17{}, t2{}, t20{}, t21{}, t22{}, t25{}, t28{}, t3{}, t4{}, t7{}, t9{};
    float t10{}, t11{}, t18{}, t23{}, t26{}, t8{};
    t1 = *G<u32>(r0 + 8);
    t2 = *G<u32>(t1 + 0xc8);
    t3 = *G<u32>(t1 + 0xc4);
    t4 = *G<u32>(r1 + 0x260);
    t7 = vcallx(t4, 5, *G<u32>(*G<u32>(t4) + 0x14), t2, r3, f0);
    t8 = *G<float>(t7 + 4);
    t9 = *G<u32>(r0 + 0x150);
    t10 = *G<float>(t7 + 8);
    t11 = *G<float>(r1 + 0x294);
    t13 = (u32)sub_2865B0(t7, 0, 0, 0, *G<float>(r0 + 0x158), t8);
    r6 = r0;
    r7 = r1;
    r8 = ((t3 != 0) ? (t3 + (t1 + 0xc4)) : 0);
    r2 = 0;
    r4 = ((t2 == 0) ? 0 : ((t2 != 0) ? (t2 + (t1 + 0xc8)) : r4));
    r3 = 0;
    r14 = 0;
    f18 = t8;
    r5 = t9;
    f16 = t10;
    f17 = t11;
    r0 = t13;
    r1 = 0;
    if (t13 != 0) {
        t15 = (u32)sub_2865B0(r0, 0, 0, 0, *G<float>(r6 + 0x15c), f16);
        r0 = t15;
        r14 = 0;
        if (t15 != 0) {
            t17 = (u32)sub_2865B0(r0, 0, 0, 0, *G<float>(r6 + 0x160), f17);
            r0 = t17;
            r14 = 0;
            if (t17 != 0) {
                t18 = *G<float>(r4 + 0xc);
                t20 = (u32)sub_2865B0(r0, 0, 0, 0, *G<float>(r5 + 0xc), t18);
                r0 = t20;
                r14 = 0;
                if (t20 != 0) {
                    t21 = *G<u32>(r4);
                    t22 = *G<u32>(r5);
                    r1 = t21 & 0xff;
                    r0 = t22;
                    if ((t21 & 0xff) == t22) {
                        t23 = *G<float>(r4 + 8);
                        t25 = (u32)sub_2865B0(r0, 0, 0, 0, *G<float>(r5 + 8), t23);
                        r0 = t25;
                        r14 = 0;
                        if (t25 != 0) {
                            t26 = *G<float>(r4 + 4);
                            t28 = (u32)sub_2865B0(r0, 0, 0, 0, *G<float>(r5 + 4), t26);
                            r0 = t28;
                            r14 = 0;
                            if (t28 != 0) goto L_3a3fbc;
                        }
                    }
                }
            }
        }
    }
    *G<float>(r6 + 0x158) = f18;
    *G<float>(r6 + 0x15c) = f16;
    *G<float>(r6 + 0x160) = f17;
    *G<u32>(r5 + 0xc) = *G<u32>(r4 + 0xc);
    *G<u32>(r5) = *G<u32>(r4) & 0xff;
    *G<u32>(r5 + 8) = *G<u32>(r4 + 8);
    *G<u32>(r5 + 4) = *G<u32>(r4 + 4);
    return sub_3A3AF4(r6, r8, r4, r7 + 0x1e8);
L_3a3fbc:
    return r0;
}

// 0x3a3fc4: machine-generated draft
// not decompiled yet: sub_1297E0
GFUNC(0x3a3fc4, u32, sub_3A3FC4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{}, r14{};
    u32 t1{}, t10{}, t13{}, t14{}, t15{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t29{}, t32{}, t33{}, t34{}, t37{}, t38{}, t4{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t59{}, t62{}, t63{}, t64{}, t67{}, t68{}, t71{}, t72{}, t73{}, t76{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t86{}, t87{}, t9{}, t90{};
    float t100{}, t101{}, t102{}, t91{}, t92{}, t93{}, t94{}, t95{}, t96{}, t97{}, t98{}, t99{};
    bool cnd_3a40b8{}, cnd_3a411c{}, cnd_3a413c{}, cnd_3a4170{}, cnd_3a4200{}, cnd_3a4248{}, cnd_3a42a8{}, cnd_3a42c4{};
    *G<u32>(r0) = 0x4d05f0;
    t1 = *G<u32>(r0 + 0x164);
    r4 = r0;
    r10 = 0;
    r5 = t1;
    r0 = 0x4d05f0;
    if (t1 != 0) {
        t4 = vcallx(r5, 0, *G<u32>(*G<u32>(r5)), r2, r3, f0, f1, 0, 0, f2, f3);
        t8 = vcall(*G<u32>(r5 + 4), 3, r5);
        t94 = xr.s3;
        t93 = xr.s2;
        t92 = xr.s1;
        t91 = xr.s0;
        *G<u32>(r4 + 0x164) = r10;
        r0 = t8;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t91;
        f1 = t92;
        f2 = t93;
        f3 = t94;
    }
    t9 = *G<u32>(r4 + 0x168);
    r1 = t9;
    if (t9 != 0) {
        t10 = *G<u32>(r4 + 4);
        t13 = vcall(t10, 3, r1, *G<u32>(*G<u32>(t10) + 0xc), r3);
        t98 = xr.s3;
        t97 = xr.s2;
        t96 = xr.s1;
        t95 = xr.s0;
        *G<u32>(r4 + 0x168) = 0;
        r0 = 0;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t95;
        f1 = t96;
        f2 = t97;
        f3 = t98;
    }
    t14 = *G<u32>(r4 + 0x150);
    r1 = t14;
    r4 = r4 + 0x150;
    if (t14 != 0) {
        t15 = *G<u32>(r4 + 4);
        t18 = vcall(t15, 3, r1, *G<u32>(*G<u32>(t15) + 0xc), r3);
        t102 = xr.s3;
        t101 = xr.s2;
        t100 = xr.s1;
        t99 = xr.s0;
        r0 = t18;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t99;
        f1 = t100;
        f2 = t101;
        f3 = t102;
    }
    t19 = *G<u32>(r4 - 8);
    if (t19 != 0) { t20 = *G<u32>(r4 - 4); }
    if (t19 != 0) { t21 = (u32)sub_1297E0(((t19 != 0) ? t20 : r0), t19, 0, r3, f0, f1, 0, 0, f2, f3); }
    *G<u32>(r4 - 0x150) = 0x4d00ec;
    t22 = *G<u32>(r4 - 0x20);
    r1 = t19;
    r0 = 0x4d00ec;
    r8 = r4 - 0x150;
    r9 = t22;
    r4 = r4 - 8;
    if (t22 != 0) {
        t23 = *G<u32>(r9 + 8);
        t24 = *G<u32>(r9 + 0xc);
        r4 = t23;
        r7 = t24;
        if (t23 != t24) {
        L_3a4084:
            t25 = *G<u32>(r4);
            t26 = *G<u32>(t25 + 4);
            r5 = t25;
            r6 = t26;
            if (t26 != 0) {
                t29 = vcall(r5, 1, *G<u32>(*G<u32>(r5) + 4), r2, r3);
                t32 = vcall(r6, 3, r5);
                r0 = t32;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            cnd_3a40b8 = (r4 + 4) != r7;
            r4 = r4 + 4;
            if (cnd_3a40b8) goto L_3a4084;
        }
        t33 = *G<u32>(r9 + 8);
        *G<u32>(r9 + 0xc) = t33;
        t34 = *G<u32>(r9 + 4);
        r1 = t33;
        r0 = t34;
        if (!((t34 == 0) || (t33 == 0))) {
            t37 = vcall(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3);
            r2 = 0;
            r0 = t37;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        }
        t38 = *G<u32>(r9);
        t41 = vcall(t38, 3, r9, *G<u32>(*G<u32>(t38) + 0xc), r3);
        *G<u32>(r8 + 0x130) = r10;
        r0 = t41;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t42 = *G<u32>(r8 + 0xc);
    *G<u32>(r8) = 0x4d073c;
    if (t42 != 0) { t43 = *G<u32>(((t42 != 0) ? (t42 + 0x18) : r1)); }
    if (t42 != 0) { t44 = *G<u32>(((t42 != 0) ? (t42 + 0x18) : r1) + 4); }
    r3 = t42;
    r0 = 0x4d073c;
    r1 = ((t42 != 0) ? t43 : ((t42 != 0) ? (t42 + 0x18) : r1));
    r2 = ((t42 != 0) ? t44 : r2);
    if (t42 != 0) {
    L_3a411c:
        if (r1 != r2) { t45 = *G<u32>(r1); }
        t46 = (((r1 != r2) && (((r1 != r2) ? t45 : r12) != r8)) ? (r1 + 4) : r1);
        cnd_3a411c = (r1 != r2) && (((r1 != r2) ? t45 : r12) != r8);
        r12 = ((r1 != r2) ? t45 : r12);
        r1 = t46;
        if (cnd_3a411c) goto L_3a411c;
        r0 = r1;
        if (r1 != r2) {
            cnd_3a413c = (s32)(u32)((s32)(r2 - (r0 + 4)) >> 2) <= (s32)0;
            r1 = r0 + 4;
            r4 = r2 - (r0 + 4);
            r2 = (u32)((s32)(r2 - (r0 + 4)) >> 2);
            if (!(cnd_3a413c)) {
                r2 = r4 << 0x1d;
                if (((s32)(r4 << 0x1d) < 0)) {
                    t47 = *G<u32>(r1);
                    if (t47 != r8) { *G<u32>(r0) = t47; }
                    r2 = t47;
                    r1 = r1 + 4;
                    r0 = ((t47 != r8) ? (r0 + 4) : r0);
                }
                r2 = (u32)((s32)r4 >> 3);
                if ((u32)((s32)r4 >> 3) != 0) {
                L_3a4170:
                    t48 = *G<u32>(r1);
                    if (t48 != r8) { *G<u32>(r0) = t48; }
                    t49 = *G<u32>(r1 + 4);
                    if (t49 != r8) { *G<u32>(((t48 != r8) ? (r0 + 4) : r0)) = t49; }
                    t50 = ((t49 != r8) ? (((t48 != r8) ? (r0 + 4) : r0) + 4) : ((t48 != r8) ? (r0 + 4) : r0));
                    cnd_3a4170 = r2 != 1;
                    r12 = t49;
                    r0 = t50;
                    r1 = r1 + 8;
                    r2 = r2 - 1;
                    if (cnd_3a4170) goto L_3a4170;
                }
            }
        }
        t51 = *G<u32>(r3 + 0x1c);
        *G<u32>(r3 + 0x1c) = r0;
        if (((t51 == r0) ? 0 : ((t51 != r0) ? 1 : t51)) != 0) { *G<u32>(r8 + 0xc) = r10; }
        r1 = ((t51 == r0) ? 0 : ((t51 != r0) ? 1 : t51));
    }
    t52 = *G<u32>(r8 + 0x34);
    r9 = t52;
    if (t52 != 0) {
        t53 = *G<u32>(r9 + 8);
        t54 = *G<u32>(r9 + 0xc);
        r4 = t53;
        r7 = t54;
        if (t53 != t54) {
        L_3a41cc:
            t55 = *G<u32>(r4);
            t56 = *G<u32>(t55 + 4);
            r5 = t55;
            r6 = t56;
            if (t56 != 0) {
                t59 = vcall(r5, 1, *G<u32>(*G<u32>(r5) + 4), r2, r3);
                t62 = vcall(r6, 3, r5);
                r0 = t62;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            cnd_3a4200 = (r4 + 4) != r7;
            r4 = r4 + 4;
            if (cnd_3a4200) goto L_3a41cc;
        }
        t63 = *G<u32>(r9 + 8);
        *G<u32>(r9 + 0xc) = t63;
        t64 = *G<u32>(r9 + 4);
        r1 = t63;
        r0 = t64;
        if (!((t64 == 0) || (t63 == 0))) {
            t67 = vcall(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3);
            r2 = 0;
            r0 = t67;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        }
        t68 = *G<u32>(r9);
        t71 = vcall(t68, 3, r9, *G<u32>(*G<u32>(t68) + 0xc), r3);
        *G<u32>(r8 + 0x34) = r10;
        r0 = t71;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t72 = *G<u32>(r8 + 0x28);
    if (t72 != 0) { t73 = *G<u8>(r8 + 0x2c); }
    cnd_3a4248 = (t72 == 0) || (((t72 != 0) ? t73 : r0) == 0);
    r4 = t72;
    r8 = r8 + 0x28;
    r0 = ((t72 != 0) ? t73 : r0);
    if (!(cnd_3a4248)) {
        t76 = vcall(r4, 0, *G<u32>(*G<u32>(r4)), r2, r3);
        t80 = vcall(*G<u32>(r4 + 4), 3, r4);
        r0 = t80;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t81 = *G<u32>(r8 - 0x10);
    t82 = *G<u32>(r8 - 0xc);
    t83 = (((s32)(1 + (u32)((s32)(t82 - t81) >> 2)) > (s32)1) ? (1 + (u32)((s32)(t82 - t81) >> 2)) : 1);
    r0 = t81;
    r12 = t83;
    r2 = t82 - t81;
    r1 = 1;
    r3 = r8 - 0x18;
    r4 = 1 + (u32)((s32)(t82 - t81) >> 2);
    if ((s32)(1 + (u32)((s32)(t82 - t81) >> 2)) > (s32)1) {
    L_3a42a8:
        t84 = *G<u32>(r0);
        if (t84 != 0) { *G<u32>(t84 + 0xc) = r10; }
        cnd_3a42a8 = (s32)r12 > (s32)(r1 + 1);
        r2 = t84;
        r1 = r1 + 1;
        r0 = r0 + 4;
        if (cnd_3a42a8) goto L_3a42a8;
    }
    *G<u32>(r3 + 0xc) = *G<u32>(r3 + 8);
    t86 = *G<u32>(r3 + 4);
    if (t86 != 0) { t87 = *G<u32>(r3 + 8); }
    cnd_3a42c4 = (t86 == 0) || (((t86 != 0) ? t87 : r1) == 0);
    r0 = t86;
    r4 = r3 + 4;
    r1 = ((t86 != 0) ? t87 : r1);
    if (!(cnd_3a42c4)) {
        t90 = vcall(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3);
        r2 = 0;
        r0 = t90;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r4 - 0x14;
}

// 0x3a4304: machine-generated draft
// not decompiled yet: sub_30BEF8, sub_3172E8, sub_31CA6C
GFUNC(0x3a4304, u32, sub_3A4304, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{}, r14{};
    u32 t1{}, t10{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_3a4304{}, cnd_3a4340{};
    u32 fl_3a4304a{}, fl_3a4304b{};
    t1 = *G<u32>(r1 + 0x14);
    t2 = *G<u32>(0x541174);
    cnd_3a4304 = ((r2 >> 0x10) << 0x10) == 0x2010000;
    fl_3a4304a = (r2 >> 0x10) << 0x10;
    fl_3a4304b = 0x2010000;
    r4 = r1;
    r7 = r0;
    r12 = t2;
    r3 = 0x541174;
    r9 = 0x102;
    r5 = t1;
    r8 = 0;
    r0 = (r2 >> 0x10) << 0x10;
    r2 = ((r2 >> 0x10) << 0x10) - 0x2010000;
    if (!(cnd_3a4304)) {
        if ((s32)fl_3a4304a >= (s32)fl_3a4304b) goto L_3a43a0;
        cnd_3a4340 = (r0 - 0x1000000) != 0x10000;
        r0 = r0 - 0x1010000;
        if (!(cnd_3a4340)) {
            t3 = fcallx(r12, 0x10000, r9, r7, r5, f0, f1);
            t4 = *G<u32>(r4 + 0x18);
            t5 = (u32)sub_30BEF8(t3, ((t4 != 0) ? (t4 + (r4 + 0x18)) : r8), r5, 0);
            t6 = (u32)sub_31CA6C(t3, r5);
            *G<u32>(r4 + 0x1c) = t3;
            *G<u32>(r4 + 0x20) = 0x10000;
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r0 = 0x10000;
            r14 = 0;
            r6 = t3;
            r8 = ((t4 != 0) ? (t4 + (r4 + 0x18)) : r8);
            r4 = r4 + 0x1c;
        }
    L_3a439c:
        return r0;
    L_3a43a0:
        if ((r2 != 0x10000) && (r2 != 0x20000)) goto L_3a439c;
        t7 = fcallx(r12, r0 & 0x30000, r9, r7, r5, f0, f1);
        t8 = *G<u32>(r4 + 0x18);
        t9 = (u32)sub_3172E8(((t8 != 0) ? (t8 + (r4 + 0x18)) : r8), t7, r5);
        *G<u32>(r4 + 0x1c) = t7;
        *G<u32>(r4 + 0x20) = r0 & 0x30000;
        return t9;
    }
    t10 = *G<u32>(r1 + 0x18);
    return sub_31CA6C(((t10 != 0) ? (t10 + (r1 + 0x18)) : r8), r5);
}

// 0x3a4420: machine-generated draft
// not decompiled yet: sub_3AB5DC
GFUNC(0x3a4420, u32, sub_3A4420, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_3a445c{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0);
    t2 = *G<u32>(t1 + 4);
    t3 = *G<u32>(t1);
    t4 = ((t2 == 0) ? 0 : ((t2 != 0) ? (t2 + (t1 + 4)) : r4)) + (t3 << 2);
    t5 = ((t2 == 0) ? 0 : ((t2 != 0) ? (t2 + (t1 + 4)) : r4)) == t4;
    r6 = r0;
    r7 = r1;
    r8 = 0;
    r2 = t2;
    r4 = ((t2 == 0) ? 0 : ((t2 != 0) ? (t2 + (t1 + 4)) : r4));
    r5 = t4;
    r1 = t1;
    r0 = t3;
    if (t5 == 0) {
    L_3a445c:
        t6 = *G<u32>(r4);
        t7 = *G<u32>(((t6 == 0) ? r8 : ((t6 != 0) ? (t6 + r4) : r1)) + 0x18);
        t8 = *G<u32>(((t6 == 0) ? r8 : ((t6 != 0) ? (t6 + r4) : r1)) + 0x1c);
        *G<u32>(fr + 0) = t7;
        *G<u32>(fr + 0xc) = t8;
        *G<u32>(fr + 8) = t7;
        *G<u32>(fr + 4) = t8 + t7;
        t9 = (u32)sub_3AB5DC(fr + 0, ((t6 == 0) ? r8 : ((t6 != 0) ? (t6 + r4) : r1)), r7);
        cnd_3a445c = (r4 + 4) != r5;
        r0 = t9;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 4;
        if (cnd_3a445c) goto L_3a445c;
    }
    t10 = *G<u32>(r6);
    *G<u32>(t10 + 0x10) = *G<u32>(t10 + 0x10) | 1;
    return t10;
}

// 0x3a44b8: machine-generated draft
// not decompiled yet: sub_30BEF8, sub_3172E8, sub_31CA6C
GFUNC(0x3a44b8, u32, sub_3A44B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t22{}, t23{}, t24{}, t25{}, t26{}, t3{}, t30{}, t31{}, t32{}, t34{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_3a4598{}, cnd_3a4688{};
    u32 fl_3a4564a{}, fl_3a4564b{};
    const Frame fr(48);   // 48 bytes of locals
    if (r1 == 0) { t1 = *G<u32>(((r1 == 0) ? 0x54d30c : r0)); }
    *G<u32>(*G<u32>(r0) + 0x14) = ((r1 == 0) ? t1 : r1);
    t3 = *G<u32>(r0);
    t4 = *G<u32>(t3);
    t5 = *G<u32>(t3 + 0xc);
    r7 = ((r1 == 0) ? t1 : r1);
    r8 = r0;
    r11 = 0;
    r4 = 0;
    r9 = t4;
    r6 = ((t5 == 0) ? 0 : ((t5 != 0) ? (t5 + (t3 + 0xc)) : r6));
    r0 = t3 + 0xc;
    r1 = t5;
    if (t4 > 0) {
    L_3a4500:
        t6 = *G<u32>(r8);
        t7 = *G<u32>(t6 + 4);
        t8 = ((t7 == 0) ? r11 : ((t7 != 0) ? ((t6 + 4) + t7) : (t6 + 4)));
        t9 = *G<u32>(t8 + (r4 << 2));
        t10 = ((t9 == 0) ? r11 : ((t9 != 0) ? (t9 + (t8 + (r4 << 2))) : r5));
        *G<u32>(r6 + (r4 << 2)) = t10;
        t13 = vcall(r7, 2, 0x70, 4);
        *G<u32>(t10 + 0x18) = t13;
        *G<u32>(t10 + 0x1c) = 0x70;
        t14 = *G<u32>(t10 + 0x20);
        if (t14 != 0) { *G<u32>(t10 + 0x24) = r11; }
        r0 = t14;
        r1 = t10 + 0x18;
        r5 = t10;
        r10 = 0x70;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t14 == 0) {
            t15 = *G<u32>(r5 + 0x14);
            t16 = *G<u32>(r5 + 0xc);
            t17 = *G<u32>(r5 + 8);
            t18 = *G<u32>(r6 + (r4 << 2));
            fl_3a4564a = (((t15 == 0) ? 0x2010000 : t15) >> 0x10) << 0x10;
            fl_3a4564b = 0x2010000;
            r0 = (((t15 == 0) ? 0x2010000 : t15) >> 0x10) << 0x10;
            r3 = 0x2010000;
            r1 = t16;
            r10 = t17;
            r2 = t18;
            r12 = ((((t15 == 0) ? 0x2010000 : t15) >> 0x10) << 0x10) - 0x2010000;
            if (((((t15 == 0) ? 0x2010000 : t15) >> 0x10) << 0x10) != 0x2010000) {
                if ((s32)fl_3a4564a < (s32)fl_3a4564b) {
                    cnd_3a4598 = (r0 - 0x1000000) != 0x10000;
                    r0 = r0 - 0x1010000;
                    if (cnd_3a4598) goto L_3a4688;
                    goto L_3a462c;
                }
                if ((r12 == 0x10000) || (r12 == 0x20000)) goto L_3a45dc;
                goto L_3a4688;
            }
            t19 = ((r1 == 0) ? r11 : ((r1 != 0) ? ((r5 + 0xc) + r1) : (r5 + 0xc)));
            t20 = (u32)sub_31CA6C(t19, r10);
            r0 = t20;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_3a4688;
        L_3a45dc:
            *G<u32>(fr + 0) = r0 & 0x30000;
            t22 = fcallx(*G<u32>(0x541174), r0 & 0x30000, 0x102, r2, r10, 0.0f, 0.0f, *G<u32>(fr + 0));
            *G<u32>(fr + 4) = t22;
            t23 = *G<u32>(r5 + 0xc);
            t24 = *G<u32>(fr + 4);
            t25 = ((t23 == 0) ? r11 : ((t23 != 0) ? ((r5 + 0xc) + t23) : (r5 + 0xc)));
            t26 = (u32)sub_3172E8(t25, t24, r10);
            *G<u32>(r5 + 0x20) = *G<u32>(fr + 4);
            r0 = *G<u32>(fr + 0);
            r1 = 0;
            r3 = 0;
            r2 = 0;
            r14 = 0;
            goto L_3a4684;
        L_3a462c:
            t30 = fcallx(*G<u32>(0x541174), 0x10000, 0x102, r2, r10, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
            *G<u32>(fr + 0) = t30;
            t31 = *G<u32>(r5 + 0xc);
            t32 = (u32)sub_30BEF8(t30, ((t31 == 0) ? r11 : ((t31 != 0) ? (t31 + (r5 + 0xc)) : t31)), r10, t30);
            t34 = (u32)sub_31CA6C(*G<u32>(fr + 0), r10);
            *G<u32>(r5 + 0x20) = *G<u32>(fr + 0);
            r1 = 0;
            r3 = 0;
            r0 = 0x10000;
            r2 = 0;
            r14 = 0;
        L_3a4684:
            *G<u32>(r5 + 0x24) = r0;
        }
    L_3a4688:
        cnd_3a4688 = (r4 + 1) < r9;
        r4 = r4 + 1;
        if (cnd_3a4688) goto L_3a4500;
    }
    return r0;
}

// 0x3a46ac: machine-generated draft
// not decompiled yet: sub_30E688, sub_30F35C, sub_3160AC
GFUNC(0x3a46ac, u32, sub_3A46AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_3a46ac{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0 + 8);
    *G<u32>(fr + 8) = 0;
    cnd_3a46ac = ((t1 != 0) ? (t1 + (r0 + 8)) : t1) == 0;
    r3 = r1;
    r6 = r1;
    r4 = 0;
    r1 = ((t1 != 0) ? (t1 + (r0 + 8)) : t1);
    r0 = ((t1 != 0) ? (t1 + (r0 + 8)) : t1);
    if (cnd_3a46ac) goto L_3a4748;
    t2 = *G<u32>(r0);
    if ((((0x20000004 & ~t2) != 0) ? 0 : r0) == 0) { *G<u32>(fr + 8) = r0; }
    r3 = 0x20000004 & ~t2;
    r12 = 0x20000004;
    r1 = (((0x20000004 & ~t2) != 0) ? 0 : r0);
    r5 = r2;
    if ((((0x20000004 & ~t2) != 0) ? 0 : r0) != 0) {
        t3 = *G<u32>(r1 + 0x1c);
        t4 = ((t3 == 0) ? 0 : ((t3 != 0) ? ((r1 + 0x1c) + t3) : (r1 + 0x1c)));
        r3 = t3;
        r0 = t4;
        r2 = 0;
        if (t4 == 0) goto L_3a4754;
        *G<u32>(fr + 8) = ((r3 != 0) ? (r3 + (r1 + 0x1c)) : r2);
        r0 = r1 + 0x1c;
        r2 = ((r3 != 0) ? (r3 + (r1 + 0x1c)) : r2);
    }
L_3a4734:
    t5 = (u32)sub_3160AC(fr + 8, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    r2 = 0;
    r1 = 0;
    r0 = t5;
    r3 = 0;
    r14 = 0;
    r4 = r4 | t5;
L_3a4748:
    return r4;
L_3a4754:
    *G<u32>(fr + 0) = 0;
    *G<u8>(fr + 4) = r2;
    t6 = (u32)sub_30F35C(fr + 0x10, r1, r5);
    t7 = (u32)sub_30E688(fr + 0, fr + 0x10);
    t8 = *G<u8>(fr + 4);
    if (t8 != 0) { t9 = *G<u32>(fr + 0); }
    if (t8 != 0) { *G<u32>(fr + 8) = ((t8 != 0) ? t9 : t8); }
    r0 = ((t8 != 0) ? t9 : t8);
    r2 = 0;
    r1 = fr + 0x10;
    r3 = 0;
    r14 = 0;
    r4 = ((t8 == 0) ? (r4 | 0x80000001) : r4);
    if (t8 != 0) goto L_3a4734;
    goto L_3a4748;
}

// 0x3a46c4: machine-generated draft
// not decompiled yet: sub_30E688, sub_30F35C, sub_3160AC
GFUNC(0x3a46c4, u32, sub_3A46C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    const Frame fr(40);   // 40 bytes of locals
    *G<u32>(fr + 8) = 0;
    r6 = r0;
    r4 = 0;
    r0 = r1;
    if (r1 == 0) goto L_3a4748;
    t1 = *G<u32>(r0);
    if ((((0x20000004 & ~t1) != 0) ? 0 : r0) == 0) { *G<u32>(fr + 8) = r0; }
    r3 = 0x20000004 & ~t1;
    r12 = 0x20000004;
    r1 = (((0x20000004 & ~t1) != 0) ? 0 : r0);
    r5 = r2;
    if ((((0x20000004 & ~t1) != 0) ? 0 : r0) != 0) {
        t2 = *G<u32>(r1 + 0x1c);
        t3 = ((t2 == 0) ? 0 : ((t2 != 0) ? ((r1 + 0x1c) + t2) : (r1 + 0x1c)));
        r3 = t2;
        r0 = t3;
        r2 = 0;
        if (t3 == 0) goto L_3a4754;
        *G<u32>(fr + 8) = ((r3 != 0) ? (r3 + (r1 + 0x1c)) : r2);
        r0 = r1 + 0x1c;
        r2 = ((r3 != 0) ? (r3 + (r1 + 0x1c)) : r2);
    }
L_3a4734:
    t4 = (u32)sub_3160AC(fr + 8, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    r2 = 0;
    r1 = 0;
    r0 = t4;
    r3 = 0;
    r14 = 0;
    r4 = r4 | t4;
L_3a4748:
    return r4;
L_3a4754:
    *G<u32>(fr + 0) = 0;
    *G<u8>(fr + 4) = r2;
    t5 = (u32)sub_30F35C(fr + 0x10, r1, r5);
    t6 = (u32)sub_30E688(fr + 0, fr + 0x10);
    t7 = *G<u8>(fr + 4);
    if (t7 != 0) { t8 = *G<u32>(fr + 0); }
    if (t7 != 0) { *G<u32>(fr + 8) = ((t7 != 0) ? t8 : t7); }
    r0 = ((t7 != 0) ? t8 : t7);
    r2 = 0;
    r1 = fr + 0x10;
    r3 = 0;
    r14 = 0;
    r4 = ((t7 == 0) ? (r4 | 0x80000001) : r4);
    if (t7 != 0) goto L_3a4734;
    goto L_3a4748;
}

// 0x3a4794: machine-generated draft
EXTRA_RESULTS(0x3a4794, 2)
GFUNC(0x3a4794, u32, sub_3A4794, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t3{}, t4{}, t5{}, t6{}, t7{};
    t3 = vcallx(r0, 2, 0x20, 4, *G<u32>(*G<u32>(r0) + 8), f0);
    t7 = xr.r1;
    r4 = r1;
    r2 = 0;
    r3 = 0;
    r0 = t3;
    r14 = 0;
    r1 = t7;
    if (t3 == 0) goto L_3a481c;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0 + 0x10) = 0;
    *G<u32>(r0 + 0x14) = 0;
    *G<u32>(r0 + 0x18) = 0;
    *G<u32>(r0 + 0x1c) = 0;
    *G<u32>(r0) = 0x20000004;
    t4 = *G<u32>(r4);
    r1 = 0;
    r2 = t4;
    if (t4 == 0x20000002) goto L_3a4850;
    if (r2 == 0x20000004) goto L_3a4830;
    if (r2 == 0x20000009) goto L_3a4820;
    r1 = r2 - 0x20000011;
    if ((r2 - 0x10) != 0x20000001) goto L_3a481c;
    r1 = r0 + 0x1c;
    if (r4 == 0) goto L_3a481c;
L_3a4814:
    *G<u32>(r1) = r4 - r1;
    r2 = r4 - r1;
L_3a481c:
    return (xr.r1 = r1, r0);
L_3a4820:
    r1 = r0 + 0x1c;
    if (r4 == 0) goto L_3a481c;
    goto L_3a4814;
L_3a4830:
    t5 = *G<u32>(r4 + 0x1c);
    t6 = ((((t5 != 0) ? (t5 + (r4 + 0x1c)) : r1) != 0) ? (((t5 != 0) ? (t5 + (r4 + 0x1c)) : r1) - (r0 + 0x1c)) : ((t5 != 0) ? (t5 + (r4 + 0x1c)) : r1));
    if (((t5 != 0) ? (t5 + (r4 + 0x1c)) : r1) != 0) { *G<u32>(r0 + 0x1c) = t6; }
    return (xr.r1 = t6, r0);
L_3a4850:
    r1 = r0 + 0x1c;
    if (r4 != 0) goto L_3a4814;
    return (xr.r1 = r1, r0);
}

// 0x3a4860: machine-generated draft
GFUNC(0x3a4860, u32, sub_3A4860, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{}, r14{};
    float f1{}, f2{};
    u32 t1{}, t16{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t30{}, t31{}, t4{};
    float t21{};
    bool cnd_3a4a18{}, cnd_3a4a88{};
    t1 = *G<u32>(r0 + 0x14);
    t4 = vcallx(r1, 2, 0x3c, 4, *G<u32>(*G<u32>(r1) + 8), f0);
    r2 = 0;
    r7 = r0;
    r9 = r1;
    r4 = ((t1 != 0xc) ? 8 : ((t1 == 0xc) ? 0x10 : r4));
    r3 = 0;
    r14 = 0;
    r10 = 0;
    r0 = t4;
    r1 = 0;
    if (t4 != 0) {
        *G<u32>(r0) = r10;
        *G<u32>(r0 + 4) = r10;
        *G<u32>(r0 + 8) = r10;
        *G<u32>(r0 + 0xc) = r10;
        *G<u32>(r0 + 0x10) = r10;
        *G<u32>(r0 + 0x14) = r10;
        *G<u32>(r0 + 0x18) = r10;
        *G<u32>(r0 + 0x1c) = r10;
        *G<u32>(r0 + 0x20) = r10;
        *G<u32>(r0 + 0x24) = r10;
        *G<u32>(r0 + 0x28) = r10;
        *G<u32>(r0 + 0x2c) = r10;
        *G<u32>(r0 + 0x30) = r10;
        *G<u32>(r0 + 0x34) = r10;
        *G<u32>(r0 + 0x38) = r10;
    }
    *G<u32>(r0) = 0x20000011;
    *G<u32>(r0 + 4) = 0x4d495854;
    *G<u32>(r0 + 8) = 0x5000000;
    *G<u32>(r0 + 0xc) = r10;
    *G<u32>(r0 + 0x10) = r10;
    *G<u32>(r0 + 0x14) = r10;
    *G<u32>(r0 + 0x18) = *G<u32>(r7);
    *G<u32>(r0 + 0x1c) = *G<u32>(r7 + 4);
    *G<u32>(r0 + 0x20) = *G<u32>(0x4a273c + (*G<u32>(r7 + 0x14) << 2));
    *G<u32>(r0 + 0x24) = *G<u32>(0x4a2774 + (*G<u32>(r7 + 0x14) << 2));
    *G<u32>(r0 + 0x28) = *G<u32>(r7 + 8);
    *G<u32>(r0 + 0x2c) = r10;
    *G<u32>(r0 + 0x30) = *G<u32>(r7 + 0xc);
    *G<u32>(r0 + 0x34) = *G<u32>(r7 + 0x14);
    t16 = vcall(r9, 2, 0x20, 4);
    r1 = 0;
    r2 = 0;
    r6 = r0;
    r3 = 0;
    r14 = 0;
    r0 = t16;
    if (t16 != 0) {
        *G<u32>(r0) = r10;
        *G<u32>(r0 + 4) = r10;
        *G<u32>(r0 + 8) = r10;
        *G<u32>(r0 + 0xc) = r10;
        *G<u32>(r0 + 0x10) = r10;
        *G<u32>(r0 + 0x14) = r10;
        *G<u32>(r0 + 0x18) = r10;
        *G<u32>(r0 + 0x1c) = r10;
    }
    *G<u32>(r0 + 0x10) = r9;
    *G<u32>(r0) = *G<u32>(r7);
    *G<u32>(r0 + 4) = *G<u32>(r7 + 4);
    *G<u32>(r0 + 0x18) = *G<u32>(r7 + 0x10);
    t21 = *G<float>(0x4a27ac + (*G<u32>(r7 + 0x14) << 2));
    *G<float>(r0 + 0x14) = u2f(ftou((t21 * 8.0f)));
    t22 = *G<u32>(r7);
    t23 = *G<u32>(r7 + 4);
    t24 = *G<u32>(r7 + 8);
    r8 = r0;
    r1 = t23;
    f1 = u2f(ftou((t21 * 8.0f)));
    r5 = 0;
    f0 = t21;
    r2 = t24;
    r3 = t24;
    r0 = t22;
    if ((s32)t24 > (s32)0) {
    L_3a49d8:
        f1 = u2f(ftou(((f0 * (float)(s32)r0) * (float)(s32)r1)));
        f2 = (float)(s32)r1;
        r12 = ftou(((f0 * (float)(s32)r0) * (float)(s32)r1));
        r5 = r5 + ftou(((f0 * (float)(s32)r0) * (float)(s32)r1));
        if (!((r0 != r4) || (r1 != r4))) {
            *G<u32>(r6 + 0x28) = (r3 - r2) + 1;
            r0 = (r3 - r2) + 1;
        } else {
            t25 = (((s32)r0 > (s32)r4) ? (u32)((s32)(((s32)r0 > (s32)r4) ? (r0 + (r0 >> 0x1f)) : r0) >> 1) : (((s32)r0 > (s32)r4) ? (r0 + (r0 >> 0x1f)) : r0));
            t26 = (((s32)r1 > (s32)r4) ? (u32)((s32)(((s32)r1 > (s32)r4) ? (r1 + (r1 >> 0x1f)) : r1) >> 1) : (((s32)r1 > (s32)r4) ? (r1 + (r1 >> 0x1f)) : r1));
            cnd_3a4a18 = (s32)(r2 - 1) > (s32)0;
            r0 = t25;
            r2 = r2 - 1;
            r1 = t26;
            if (cnd_3a4a18) goto L_3a49d8;
        }
    }
    t27 = *G<u8>(r7 + 0x19);
    if (t27 == 0) { *G<u32>(r8 + 8) = r10; }
    r0 = ((t27 == 0) ? (r8 + 0xc) : t27);
    if (t27 != 0) {
        t30 = vcallx(r9, 2, r5, 0x80, *G<u32>(*G<u32>(r9) + 8), f0, f1);
        t31 = *G<u8>(r7 + 0x18);
        r0 = t30;
        r2 = 0;
        r1 = t31;
        r3 = t30;
        r14 = 0;
        if (t31 != 0) {
            r1 = r5;
            r2 = ((r5 != 0) ? 0 : 0);
            if (r5 != 0) {
            L_3a4a88:
                *G<u8>(r0) = r2;
                cnd_3a4a88 = r1 != 1;
                r1 = r1 - 1;
                r0 = r0 + 1;
                if (cnd_3a4a88) goto L_3a4a88;
            }
        }
        *G<u32>(r8 + 8) = r5;
        if (r3 != 0) { *G<u32>(r8 + 0xc) = ((r3 != 0) ? (r3 - (r8 + 0xc)) : r1); }
        r0 = r8 + 0xc;
        r1 = ((r3 != 0) ? (r3 - (r8 + 0xc)) : r1);
        if (r3 != 0) goto L_3a4ab0;
    }
    *G<u32>(r0) = r10;
L_3a4ab0:
    if (r8 == 0) { *G<u32>(r6 + 0x38) = r10; }
    if (r8 != 0) { *G<u32>(r6 + 0x38) = ((r8 != 0) ? (r8 - (r6 + 0x38)) : r1); }
    return r6;
}

// 0x3a4ae0: machine-generated draft
GFUNC(0x3a4ae0, u32, sub_3A4AE0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t11{}, t14{}, t15{}, t16{}, t18{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    t1 = *G<u32>(r0);
    t2 = *G<u32>(t1 + 0x38);
    t3 = ((t2 == 0) ? 0 : ((t2 != 0) ? ((t1 + 0x38) + t2) : (t1 + 0x38)));
    t4 = *G<u32>(r0);
    t5 = *G<u32>(t3 + 0x10);
    r4 = r0;
    r7 = 0;
    r1 = t4;
    r5 = t5;
    r0 = t3;
    if (t4 != 0) {
        t6 = *G<u32>(r1 + 0x38);
        t7 = ((t6 == 0) ? r7 : ((t6 != 0) ? (t6 + (r1 + 0x38)) : r6)) == 0;
        r0 = t6;
        r6 = ((t6 == 0) ? r7 : ((t6 != 0) ? (t6 + (r1 + 0x38)) : r6));
        r1 = r1 + 0x38;
        if (t7 == 0) {
            t8 = *G<u32>(r6 + 0xc);
            r1 = ((t8 != 0) ? (t8 + (r6 + 0xc)) : t8);
            r0 = (((t8 != 0) && ((t8 + (r6 + 0xc)) != 0)) ? r5 : (r6 + 0xc));
            if (!((t8 == 0) || ((t8 + (r6 + 0xc)) == 0))) {
                t11 = vcallx(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3, f0);
                r2 = 0;
                r0 = t11;
                r1 = 0;
                r3 = 0;
                r14 = 0;
            }
            t14 = vcall(r5, 3, r6, *G<u32>(*G<u32>(r5) + 0xc), r3);
            r1 = 0;
            r0 = t14;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t15 = *G<u32>(r5);
        t16 = *G<u32>(r4);
        t18 = vcall(r5, 3, t16, *G<u32>(t15 + 0xc), r3);
        *G<u32>(r4) = r7;
        r0 = t18;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x3a4b7c: machine-generated draft
// not decompiled yet: sub_322234
GFUNC(0x3a4b7c, u32, sub_3A4B7C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t19{}, t2{}, t20{}, t21{}, t22{}, t24{}, t25{}, t26{}, t28{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_3a4c58{}, cnd_3a4c64{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0);
    t2 = *G<u32>(t1 + 0x10);
    t4 = ((t2 == 0) ? 0 : ((t2 != 0) ? (t2 + (t1 + 0x10)) : r9)) + (*G<u32>(t1 + 0xc) << 2);
    t5 = ((t2 == 0) ? 0 : ((t2 != 0) ? (t2 + (t1 + 0x10)) : r9)) != t4;
    *G<u32>(fr + 0) = t4;
    t6 = ((t2 == 0) ? 0 : ((t2 != 0) ? (t2 + (t1 + 0x10)) : r9)) == t4;
    r10 = 0;
    r1 = t1;
    r0 = t4;
    r2 = t2;
    r9 = ((t2 == 0) ? 0 : ((t2 != 0) ? (t2 + (t1 + 0x10)) : r9));
    r11 = ((t5 != 0) ? 0x541178 : r11);
    if (t6 == 0) {
    L_3a4bb4:
        t7 = *G<u32>(r9);
        t8 = *G<u32>(((t7 == 0) ? r10 : ((t7 != 0) ? (t7 + r9) : r6)) + 0xc);
        t9 = *G<u32>(((t7 == 0) ? r10 : ((t7 != 0) ? (t7 + r9) : r6)));
        t10 = ((t8 != 0) ? (t8 + (((t7 == 0) ? r10 : ((t7 != 0) ? (t7 + r9) : r6)) + 0xc)) : r8);
        r0 = ((t7 == 0) ? r10 : ((t7 != 0) ? (t7 + r9) : r6)) + 0xc;
        r4 = 0;
        r1 = t8;
        r7 = t9;
        r8 = ((t8 == 0) ? r10 : t10);
        r6 = ((t7 == 0) ? r10 : ((t7 != 0) ? (t7 + r9) : r6));
        if (t9 > 0) {
        L_3a4be8:
            t11 = *G<u32>(r6 + 4);
            t12 = ((t11 == 0) ? r10 : ((t11 != 0) ? ((r6 + 4) + t11) : (r6 + 4)));
            t13 = *G<u32>(t12 + (r4 << 2));
            t14 = ((t13 == 0) ? r10 : ((t13 != 0) ? (t13 + (t12 + (r4 << 2))) : r5));
            if (t14 != 0) { t15 = *G<u32>(t14 + 0x18); }
            r2 = t11;
            r0 = t12 + (r4 << 2);
            r1 = ((t14 != 0) ? t15 : t13);
            r5 = t14;
            if (!((t14 == 0) || (((t14 != 0) ? t15 : t13) == 0))) {
                t16 = *G<u32>(r6 + 0x14);
                t19 = vcallx(t16, 3, r1, *G<u32>(*G<u32>(t16) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0));
                *G<u32>(r5 + 0x18) = r10;
                *G<u32>(r5 + 0x1c) = r10;
                r0 = t19;
                r2 = 0;
                r1 = 0;
                r3 = 0;
                r14 = 0;
            }
            t20 = *G<u32>(r5 + 0x24);
            t21 = *G<u32>(r8 + (r4 << 2));
            r0 = t20;
            r2 = t21;
            if (t20 != 0) {
                t22 = *G<u32>(r11);
                t24 = fcallx(t22, r0, 0x102, r2, *G<u32>(r5 + 0x20), 0.0f, 0.0f, *G<u32>(fr + 0));
                *G<u32>(r5 + 0x20) = r10;
                r3 = 0;
                r1 = 0;
                r0 = t24;
                r2 = 0;
                r14 = 0;
            }
            cnd_3a4c58 = (r4 + 1) < r7;
            r4 = r4 + 1;
            if (cnd_3a4c58) goto L_3a4be8;
        }
        t25 = (u32)sub_322234(r8, r7 << 2);
        t26 = xr.r1;
        *G<u32>(r6 + 0x14) = r10;
        *G<u32>(r6 + 0x10) = *G<u32>(r6 + 0x10) & 0xfffffffe;
        t28 = *G<u32>(fr + 0);
        cnd_3a4c64 = (r9 + 4) != t28;
        r1 = t26;
        r0 = t28;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r9 = r9 + 4;
        if (cnd_3a4c64) goto L_3a4bb4;
    }
    return r0;
}

// 0x3a4c9c: machine-generated draft
GFUNC(0x3a4c9c, u32, sub_3A4C9C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    t1 = *G<u32>(r0);
    t2 = *G<u32>(t1);
    r2 = t2;
    r3 = t1;
    r4 = r1;
    r0 = 0;
    r1 = 0x54d928;
    if (t2 == 0x80000000) goto L_3a4ce4;
    if (r2 != 0x40000000) goto L_3a4ce0;
    t3 = *G<u32>(r1 + 4);
    t4 = fcallx(t3, r3, r4, t3, r3, f0);
    r2 = 0;
    r1 = 0;
    r0 = t4;
    r3 = 0;
    r14 = 0;
L_3a4cd8:
    if (r0 != 0) { *G<u32>(r0 + 4) = r4; }
L_3a4ce0:
    return r0;
L_3a4ce4:
    t5 = *G<u32>(r1);
    t6 = fcallx(t5, r3, r4, t5, r3, f0);
    r2 = 0;
    r1 = 0;
    r0 = t6;
    r3 = 0;
    r14 = 0;
    goto L_3a4cd8;
}

// 0x3a4cfc: machine-generated draft
GFUNC(0x3a4cfc, u32, sub_3A4CFC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r0);
    t2 = *G<u32>(t1 + 4);
    r0 = t1;
    r1 = t2;
    if (t2 != 0) {
        t3 = *G<u32>(r0);
        r3 = t3;
        r2 = 0x54d930;
        if (t3 != 0x80000000) {
            if (r3 != 0x40000000) goto L_3a4d34;
            return fcallx(*G<u32>(r2 + 4), r0, r1, 0, r3, f0, f1, 0, 0, f2, f3);
        }
        return fcallx(*G<u32>(r2), r0, r1, 0, r3, f0, f1, 0, 0, f2, f3);
    }
L_3a4d34:
    return r0;
}

// 0x3a4d3c: machine-generated draft
GFUNC(0x3a4d3c, u32, sub_3A4D3C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0;
}

// 0x3a4d44: machine-generated draft
// not decompiled yet: sub_3A4304
GFUNC(0x3a4d44, u32, sub_3A4D44, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    bool cnd_3a4d58{};
    t1 = *G<u32>(r0);
    t2 = *G<u32>(t1 + 8);
    r1 = t1;
    r0 = t2;
    if ((t2 & 1) != 0) goto L_3a4d90;
    t3 = *G<u32>(r1 + 0xc);
    cnd_3a4d58 = (r0 & 2) == 0;
    r3 = 0x2010000;
    r0 = t3;
    r2 = 0;
    if (cnd_3a4d58) goto L_3a4dac;
    if (r0 != 0) goto L_3a4d90;
    t4 = *G<u32>(r1 + 0x1c);
    *G<u32>(r1 + 0xc) = r1;
    r4 = t4;
    r0 = r1;
    r12 = r1;
    if (t4 == 0) goto L_3a4d98;
L_3a4d8c:
    *G<u32>(r12 + 0x20) = r2;
L_3a4d90:
    return r0;
L_3a4d98:
    t5 = *G<u32>(r12 + 0x10);
    r2 = t5;
    if (t5 != 0) goto L_3a4dd8;
L_3a4da4:
    r2 = r3;
    goto L_3a4dd8;
L_3a4dac:
    if (r0 != 0) goto L_3a4d90;
    t6 = *G<u32>(r1 + 0x1c);
    *G<u32>(r1 + 0xc) = r1;
    r4 = t6;
    r0 = r1;
    r12 = r1;
    if (t6 != 0) goto L_3a4d8c;
    t7 = *G<u32>(r12 + 0x10);
    r2 = t7;
    if (t7 == 0) goto L_3a4da4;
L_3a4dd8:
    return sub_3A4304(r0, r1, r2, 0, f0, f1);
}

// 0x3a4de4: machine-generated draft
GFUNC(0x3a4de4, u32, sub_3A4DE4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    u32 t1{}, t2{}, t3{}, t5{}, t6{}, t8{};
    t1 = *G<u32>(r0);
    t2 = *G<u32>(t1 + 8);
    r4 = t1;
    r0 = t2;
    if ((t2 & 1) != 0) goto L_3a4e2c;
    t3 = *G<u32>(0x541178);
    r2 = *G<u32>(r4 + 0xc);
    r1 = 0x102;
    r6 = 0;
    r12 = t3;
    if ((r0 & 2) == 0) goto L_3a4e30;
    if (r2 == 0) goto L_3a4e2c;
    t5 = *G<u32>(r4 + 0x20);
    r0 = t5;
    if (t5 != 0) goto L_3a4e44;
L_3a4e28:
    *G<u32>(r4 + 0xc) = r6;
L_3a4e2c:
    return r0;
L_3a4e30:
    if (r2 == 0) goto L_3a4e2c;
    t6 = *G<u32>(r4 + 0x20);
    r0 = t6;
    if (t6 == 0) goto L_3a4e28;
L_3a4e44:
    t8 = fcallx(r12, r0, r1, r2, *G<u32>(r4 + 0x1c), f0, f1);
    *G<u32>(r4 + 0x1c) = r6;
    r3 = 0;
    r5 = r4 + 0x1c;
    r0 = t8;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    goto L_3a4e28;
}

// 0x3a4e60: machine-generated draft
// not decompiled yet: sub_30BEF8, sub_3172E8, sub_31CA6C
GFUNC(0x3a4e60, u32, sub_3A4E60, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 sv_3a4fe8_r1{}, t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t17{}, t2{}, t21{}, t22{}, t23{}, t24{}, t26{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_3a4f20{}, cnd_3a4fe8{}, cnd_3a5018{};
    u32 fl_3a4f0ca{}, fl_3a4f0cb{}, fl_3a4fe8a{}, fl_3a4fe8b{};
    const Frame fr(48);   // 48 bytes of locals
    r7 = r0;
    if (r0 != 0) {
        t1 = *G<u32>(r7);
        r1 = 0x20000009 & ~t1;
        r2 = 0x20000009;
        if ((0x20000009 & ~t1) == 0) goto L_3a4e84;
    }
    r7 = 0;
L_3a4e84:
    t2 = *G<u32>(r7 + 0x2c);
    r1 = t2;
    if (t2 == 0) {
        *G<u32>(r7 + 0x2c) = r0;
        r8 = *G<u32>(r7 + 0x30);
        r4 = 0;
        r9 = r0;
        r11 = 0x38;
        r10 = 0;
    L_3a4ea8:
        t4 = *G<u32>((r11 + ((r4 & 0xff) << 2)) + r7);
        t5 = ((t4 == 0) ? r10 : ((t4 != 0) ? (t4 + ((r11 + ((r4 & 0xff) << 2)) + r7)) : r5));
        t6 = *G<u32>(t5 + 0x18);
        if (t6 != 0) { *G<u32>(t5 + 0x1c) = r10; }
        r0 = r8;
        r1 = t6;
        r5 = t5;
        if (t6 == 0) {
            t7 = *G<u32>(r5 + 8);
            r0 = (((r0 == 0) ? 0x2010000 : r0) >> 0x10) << 0x10;
            r6 = t7;
            if (t7 == 0) {
                t8 = *G<u32>(r5 + 4);
                t9 = *G<u32>(r5);
                t10 = *G<u32>(r5 + 0x14);
                r1 = (t8 * t9) * t10;
                r2 = t8 * t9;
                r6 = ((t8 * t9) * t10) >> 3;
            }
            fl_3a4f0ca = r0;
            fl_3a4f0cb = 0x2010000;
            r1 = 0x2010000;
            r2 = r0 - 0x2010000;
            if (r0 != 0x2010000) {
                if ((s32)fl_3a4f0ca < (s32)fl_3a4f0cb) {
                    cnd_3a4f20 = (r0 - 0x1000000) != 0x10000;
                    r0 = r0 - 0x1010000;
                    if (cnd_3a4f20) goto L_3a5018;
                    goto L_3a4fb8;
                }
                if ((r2 == 0x10000) || (r2 == 0x20000)) goto L_3a4f64;
                goto L_3a5018;
            }
            t11 = *G<u32>(r5 + 0xc);
            t12 = (u32)sub_31CA6C(((t11 == 0) ? r10 : ((t11 != 0) ? (t11 + (r5 + 0xc)) : t11)), r6);
            r0 = t12;
            r5 = r5 + 0xc;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_3a5018;
        L_3a4f64:
            *G<u32>(fr + 0) = r0 & 0x30000;
            t14 = fcallx(*G<u32>(0x541174), r0 & 0x30000, 0x101, r9, r6, 0.0f, 0.0f, *G<u32>(fr + 0));
            *G<u32>(fr + 4) = t14;
            t15 = *G<u32>(r5 + 0xc);
            r0 = ((t15 != 0) ? ((r5 + 0xc) + t15) : (r5 + 0xc));
            r1 = t15;
            r3 = 0;
            r2 = 0;
            r14 = 0;
            if (!((t15 == 0) || (((r5 + 0xc) + t15) == 0))) {
                t17 = (u32)sub_3172E8(r0, *G<u32>(fr + 4), r6);
                r1 = 0;
                r2 = 0;
                r0 = t17;
                r3 = 0;
                r14 = 0;
            }
            *G<u32>(r5 + 0x18) = *G<u32>(fr + 4);
            r0 = *G<u32>(fr + 0);
            goto L_3a5014;
        L_3a4fb8:
            t21 = fcallx(*G<u32>(0x541174), 0x10000, 0x101, r9, r6, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
            *G<u32>(fr + 0) = t21;
            t22 = *G<u32>(r5 + 0xc);
            r1 = t22;
            r3 = 0;
            r2 = 0;
            r0 = r5 + 0xc;
            r14 = 0;
            if (t22 != 0) {
                if ((r1 + r0) != 0) { t23 = *G<u32>(fr + 0); }
                cnd_3a4fe8 = (r1 + r0) == 0;
                fl_3a4fe8a = r1;
                fl_3a4fe8b = r0;
                sv_3a4fe8_r1 = r1 + r0;
                r0 = (((r1 + r0) != 0) ? t23 : r0);
                r1 = sv_3a4fe8_r1;
                if (!(cnd_3a4fe8)) {
                    t24 = (u32)sub_30BEF8(r0, r1, r6, r3);
                    t26 = (u32)sub_31CA6C(*G<u32>(fr + 0), r6);
                    r2 = 0;
                    r0 = t26;
                    r1 = 0;
                    r3 = 0;
                    r14 = 0;
                }
            }
            *G<u32>(r5 + 0x18) = *G<u32>(fr + 0);
            r0 = 0x10000;
        L_3a5014:
            *G<u32>(r5 + 0x1c) = r0;
        }
    L_3a5018:
        cnd_3a5018 = (s32)(r4 + 1) < (s32)6;
        r4 = r4 + 1;
        if (cnd_3a5018) goto L_3a4ea8;
    }
    return r0;
}

// 0x3a5038: machine-generated draft
// not decompiled yet: sub_39D8F4, sub_3A58D8, sub_412C5C, sub_4134F0
GFUNC(0x3a5038, u32, sub_3A5038, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{}, r14{};
    u32 t1{}, t12{}, t13{}, t14{}, t15{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_3a50a8{}, cnd_3a5120{}, cnd_3a51a4{}, cnd_3a523c{};
    const Frame fr(40);   // 40 bytes of locals
    r6 = r0;
    r7 = 0;
    if (r1 != 0) {
        t1 = *G<u32>(r1);
        r0 = 0x80000002 & ~t1;
        r2 = 0x80000002;
        r5 = (((0x80000002 & ~t1) == 0) ? r1 : r5);
        if ((0x80000002 & ~t1) == 0) goto L_3a5064;
    }
    r5 = 0;
L_3a5064:
    t2 = *G<u32>(r5 + 0x34);
    t3 = ((t2 == 0) ? 0 : ((t2 != 0) ? ((r5 + 0x34) + t2) : (r5 + 0x34)));
    t4 = *G<u32>(t3);
    r0 = t4;
    r2 = t2;
    r10 = 0;
    if (t4 == 0) {
        if (r6 == 0) { t5 = *G<u32>(((r6 == 0) ? 0x54d30c : r0)); }
        *G<u32>(r5 + 0x44) = ((r6 == 0) ? t5 : r6);
        t6 = *G<u32>(r5 + 0x20);
        r0 = t6;
        r2 = 0;
        r6 = ((r6 == 0) ? t5 : r6);
        if ((s32)t6 > (s32)0) {
        L_3a50a8:
            t7 = *G<u32>(r5 + 0x34);
            t8 = ((t7 == 0) ? r10 : ((t7 != 0) ? ((r5 + 0x34) + t7) : (r5 + 0x34)));
            *G<u32>(t8 + (r2 << 2)) = r1;
            t9 = *G<u32>(r5 + 0x20);
            cnd_3a50a8 = (s32)t9 > (s32)(r2 + 1);
            r3 = t7;
            r0 = t9;
            r2 = r2 + 1;
            if (cnd_3a50a8) goto L_3a50a8;
        }
        t12 = vcallx(r6, 2, 0x298, 4, *G<u32>(*G<u32>(r6) + 8), f0, f1);
        r0 = t12;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        if (t12 != 0) {
            t13 = *G<u32>(r5 + 0x1c);
            *G<u32>(r0) = ((t13 == 0) ? r10 : ((t13 != 0) ? (t13 + (r5 + 0x1c)) : t13));
            *G<u32>(r0 + 4) = r10;
            *G<u32>(r0 + 0x88) = r10;
            *G<u32>(r0 + 0x8c) = r10;
            *G<u32>(r0 + 0x290) = r10;
            *G<u32>(r0 + 0x294) = r10;
            r1 = 0;
            r2 = 0;
        L_3a5120:
            *G<u32>((r0 + (r2 << 2)) + 8) = r10;
            *G<u32>((r0 + ((r2 + 1) << 2)) + 8) = r10;
            cnd_3a5120 = (s32)(r1 + 2) < (s32)0x20;
            r3 = r0 + (r2 << 2);
            r1 = r1 + 2;
            r12 = r0 + ((r2 + 1) << 2);
            r2 = r2 + 2;
            if (cnd_3a5120) goto L_3a5120;
        }
        *G<u32>(r5 + 0x40) = r0;
        t14 = (u32)sub_39D8F4(r0);
        t15 = (u32)sub_4134F0(r0);
        t18 = vcall(r6, 2, t15, 4);
        t19 = (u32)sub_412C5C(r0, t18, t15);
        *G<u32>(r5 + 0x3c) = t19;
        *G<u32>(r5 + 0x38) = t18;
        t20 = *G<u32>(r5 + 0x28);
        r4 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r0 = t20;
        r9 = t15;
        r8 = t18;
        if ((s32)t20 > (s32)0) {
        L_3a51a4:
            t21 = *G<u32>(r5 + 0x2c);
            t22 = ((t21 == 0) ? r10 : ((t21 != 0) ? ((r5 + 0x2c) + t21) : (r5 + 0x2c)));
            t23 = *G<u32>(t22 + (r4 << 2));
            t24 = ((t23 == 0) ? r10 : ((t23 != 0) ? ((t22 + (r4 << 2)) + t23) : (t22 + (r4 << 2))));
            *G<u32>(fr + 0) = t24;
            t25 = *G<u32>(r5 + 0x34);
            t26 = *G<u32>(t24 + 0xc);
            t27 = ((t25 == 0) ? r10 : ((t25 != 0) ? ((r5 + 0x34) + t25) : (r5 + 0x34)));
            t28 = *G<u32>(t27 + (t26 << 2));
            t29 = ((t21 == 0) ? r10 : ((t21 != 0) ? ((r5 + 0x2c) + t21) : (r5 + 0x2c)));
            t30 = *G<u32>(t29 + (r4 << 2));
            t31 = ((t30 == 0) ? r10 : ((t30 != 0) ? ((t29 + (r4 << 2)) + t30) : (t29 + (r4 << 2))));
            *G<u32>(fr + 0) = t31;
            t32 = *G<u32>(t31 + 0x10);
            if ((s32)t32 >= (s32)0) { t33 = *G<u32>(r5 + 0x30); }
            cnd_3a51a4 = (((s32)t32 >= (s32)0) ? ((s32)(((s32)t32 >= (s32)0) ? t33 : r14) <= (s32)t32) : ((s32)t32 <= (s32)0));
            r0 = t21;
            r1 = t32;
            r2 = 0;
            r12 = t25;
            r3 = t28;
            r8 = t30;
            r14 = (((s32)t32 >= (s32)0) ? t33 : r14);
            if (!(cnd_3a51a4)) {
                t34 = ((r12 == 0) ? r10 : ((r12 != 0) ? ((r5 + 0x34) + r12) : (r5 + 0x34)));
                r2 = *G<u32>(t34 + (r1 << 2));
            }
            t36 = *G<u32>(((r0 == 0) ? r10 : ((r0 != 0) ? (r0 + (r5 + 0x2c)) : r0)) + (r4 << 2));
            t37 = ((r0 == 0) ? r10 : ((r0 != 0) ? (r0 + (r5 + 0x2c)) : r0)) + (r4 << 2);
            *G<u32>(fr + 0) = ((t36 == 0) ? r10 : ((t36 != 0) ? (t37 + t36) : t37));
            *G<u32>(((t36 == 0) ? r10 : ((t36 != 0) ? (t37 + t36) : t37)) + 4) = r3;
            t38 = *G<u32>(r5 + 0x2c);
            t39 = ((t38 == 0) ? r10 : ((t38 != 0) ? ((r5 + 0x2c) + t38) : (r5 + 0x2c)));
            t40 = *G<u32>(t39 + (r4 << 2));
            t41 = ((t40 == 0) ? r10 : ((t40 != 0) ? ((t39 + (r4 << 2)) + t40) : (t39 + (r4 << 2))));
            *G<u32>(fr + 0) = t41;
            *G<u32>(t41 + 8) = r2;
            t42 = *G<u32>(r5 + 0x2c);
            t43 = ((t42 == 0) ? r10 : ((t42 != 0) ? ((r5 + 0x2c) + t42) : (r5 + 0x2c)));
            t44 = *G<u32>(t43 + (r4 << 2));
            t45 = ((t44 == 0) ? r10 : ((t44 != 0) ? ((t43 + (r4 << 2)) + t44) : (t43 + (r4 << 2))));
            *G<u32>(fr + 0) = t45;
            t46 = (u32)sub_3A58D8(fr + 0, r6, 0, r3, f0);
            t47 = *G<u32>(r5 + 0x28);
            cnd_3a523c = (s32)t47 > (s32)(r4 + 1);
            r1 = 0;
            r0 = t47;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = r4 + 1;
            if (cnd_3a523c) goto L_3a51a4;
        }
    }
    return r7;
}

// 0x3a52e0: machine-generated draft
// not decompiled yet: sub_28647C
GFUNC(0x3a52e0, u32, sub_3A52E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    if (r0 != 0) {
        t1 = *G<u32>(r0);
        r1 = 0x20000011 & ~t1;
        r2 = (((0x20000011 & ~t1) == 0) ? r0 : 0x20000011);
        if ((0x20000011 & ~t1) == 0) goto L_3a5300;
    }
    r2 = 0;
L_3a5300:
    t2 = *G<u32>(r2 + 0x2c);
    r1 = t2;
    if (t2 == 0) {
        *G<u32>(r2 + 0x2c) = r0;
        t3 = *G<u32>(r2 + 0x38);
        t4 = ((t3 == 0) ? 0 : ((t3 != 0) ? ((r2 + 0x38) + t3) : (r2 + 0x38)));
        t5 = *G<u32>(r2 + 0x30);
        t6 = *G<u32>(t4 + 0x18);
        if (t6 != 0) { *G<u32>(t4 + 0x1c) = 0; }
        r12 = t6;
        r1 = t4;
        r3 = 0;
        r2 = t5;
        if (t6 == 0) {
            return sub_28647C(r0, r1, ((r2 == 0) ? 0x2010000 : r2), 0, f0, f1);
        }
    }
    return r0;
}

// 0x3a5354: machine-generated draft
GFUNC(0x3a5354, u32, sub_3A5354, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0;
}

// 0x3a5364: machine-generated draft
EXTRA_RESULTS(0x3a5364, 2)
GFUNC(0x3a5364, u32, sub_3A5364, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    bool cnd_3a53e8{};
    if (r0 != 0) {
        t1 = *G<u32>(r0);
        r2 = 0x20000009;
        r1 = 0x20000009 & ~t1;
        r6 = (((0x20000009 & ~t1) == 0) ? r0 : r6);
        if ((0x20000009 & ~t1) == 0) goto L_3a5388;
    }
    r6 = 0;
L_3a5388:
    t2 = *G<u32>(r6 + 0x2c);
    r7 = t2;
    if (t2 != 0) {
        r10 = 0x541178;
        r4 = 0;
        r9 = 0x38;
        r8 = 0;
        r11 = 0x101;
    L_3a53a8:
        t3 = *G<u32>((r9 + ((r4 & 0xff) << 2)) + r6);
        t4 = ((t3 == 0) ? r8 : ((t3 != 0) ? (t3 + ((r9 + ((r4 & 0xff) << 2)) + r6)) : r5));
        t5 = *G<u32>(t4 + 0x1c);
        r0 = t5;
        r2 = r7;
        r1 = t3;
        r5 = t4;
        if (t5 != 0) {
            t6 = *G<u32>(r10);
            t8 = fcall(t6, r0, r11, r2, *G<u32>(r5 + 0x18));
            t9 = xr.r1;
            *G<u32>(r5 + 0x18) = r8;
            r3 = 0;
            r1 = t9;
            r0 = t8;
            r2 = 0;
            r14 = 0;
        }
        cnd_3a53e8 = (s32)(r4 + 1) < (s32)6;
        r4 = r4 + 1;
        if (cnd_3a53e8) goto L_3a53a8;
        *G<u32>(r6 + 0x2c) = r8;
    }
    return (xr.r1 = r1, r0);
}

// 0x3a5400: machine-generated draft
GFUNC(0x3a5400, u32, sub_3A5400, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x3a5404: machine-generated draft
// not decompiled yet: sub_28647C
GFUNC(0x3a5404, u32, sub_3A5404, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    if (r0 != 0) {
        t1 = *G<u32>(r0);
        r1 = 0x20000021 & ~t1;
        r2 = (((0x20000021 & ~t1) == 0) ? r0 : 0x20000021);
        if ((0x20000021 & ~t1) == 0) goto L_3a5424;
    }
    r2 = 0;
L_3a5424:
    t2 = *G<u32>(r2 + 0x2c);
    r1 = t2;
    if (t2 == 0) {
        *G<u32>(r2 + 0x2c) = r0;
        t3 = *G<u32>(r2 + 0x38);
        t4 = ((t3 == 0) ? 0 : ((t3 != 0) ? ((r2 + 0x38) + t3) : (r2 + 0x38)));
        t5 = *G<u32>(r2 + 0x30);
        t6 = *G<u32>(t4 + 0x18);
        if (t6 != 0) { *G<u32>(t4 + 0x1c) = 0; }
        r12 = t6;
        r1 = t4;
        r3 = 0;
        r2 = t5;
        if (t6 == 0) {
            return sub_28647C(r0, r1, ((r2 == 0) ? 0x2010000 : r2), 0, f0, f1);
        }
    }
    return r0;
}

// 0x3a5478: machine-generated draft
EXTRA_RESULTS(0x3a5478, 2)
GFUNC(0x3a5478, u32, sub_3A5478, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t7{}, t8{};
    if (r0 != 0) {
        t1 = *G<u32>(r0);
        r1 = 0x20000011 & ~t1;
        r2 = 0x20000011;
        r5 = (((0x20000011 & ~t1) == 0) ? r0 : r5);
        if ((0x20000011 & ~t1) == 0) goto L_3a549c;
    }
    r5 = 0;
L_3a549c:
    t2 = *G<u32>(r5 + 0x2c);
    r2 = t2;
    if (t2 != 0) {
        t3 = *G<u32>(r5 + 0x38);
        t4 = *G<u32>(((t3 != 0) ? (t3 + (r5 + 0x38)) : ((t3 == 0) ? 0 : r4)) + 0x1c);
        r1 = t3;
        r0 = t4;
        r6 = 0;
        r4 = ((t3 != 0) ? (t3 + (r5 + 0x38)) : ((t3 == 0) ? 0 : r4));
        if (t4 != 0) {
            t5 = *G<u32>(r4 + 0x18);
            t7 = fcallx(*G<u32>(0x541178), r0, 0x101, r2, t5, f0, f1);
            t8 = xr.r1;
            *G<u32>(r4 + 0x18) = r6;
            r3 = 0;
            r1 = t8;
            r0 = t7;
            r2 = 0;
            r14 = 0;
        }
        *G<u32>(r5 + 0x2c) = r6;
    }
    return (xr.r1 = r1, r0);
}

// 0x3a54f8: machine-generated draft
GFUNC(0x3a54f8, u32, sub_3A54F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 0xc) = 0;
    return r0;
}

// 0x3a5504: machine-generated draft
GFUNC(0x3a5504, u32, sub_3A5504, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x3a5508: machine-generated draft
// not decompiled yet: sub_3A5038
GFUNC(0x3a5508, u32, sub_3A5508, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    r4 = 0;
    if (r1 != 0) {
        t1 = *G<u32>(r1);
        r2 = 0x80000001 & ~t1;
        r3 = 0x80000001;
        r1 = (((0x80000001 & ~t1) != 0) ? 0 : r1);
    }
    t2 = *G<u32>(r1 + 0x1c);
    t3 = ((t2 == 0) ? 0 : ((t2 != 0) ? ((r1 + 0x1c) + t2) : (r1 + 0x1c)));
    r2 = t2;
    r1 = t3;
    if (t3 != 0) {
        t4 = *G<u32>(r1);
        r2 = 0x80000002 & ~t4;
        r3 = 0x80000002;
        r1 = (((0x80000002 & ~t4) != 0) ? 0 : r1);
    }
    if (r1 != 0) { t5 = (u32)sub_3A5038(r0, r1, 0, 0, f0, f1); }
    return r4;
}

// 0x3a5560: machine-generated draft
EXTRA_RESULTS(0x3a5560, 2)
GFUNC(0x3a5560, u32, sub_3A5560, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t7{}, t8{};
    if (r0 != 0) {
        t1 = *G<u32>(r0);
        r1 = 0x20000021 & ~t1;
        r2 = 0x20000021;
        r5 = (((0x20000021 & ~t1) == 0) ? r0 : r5);
        if ((0x20000021 & ~t1) == 0) goto L_3a5584;
    }
    r5 = 0;
L_3a5584:
    t2 = *G<u32>(r5 + 0x2c);
    r2 = t2;
    if (t2 != 0) {
        t3 = *G<u32>(r5 + 0x38);
        t4 = *G<u32>(((t3 != 0) ? (t3 + (r5 + 0x38)) : ((t3 == 0) ? 0 : r4)) + 0x1c);
        r1 = t3;
        r0 = t4;
        r6 = 0;
        r4 = ((t3 != 0) ? (t3 + (r5 + 0x38)) : ((t3 == 0) ? 0 : r4));
        if (t4 != 0) {
            t5 = *G<u32>(r4 + 0x18);
            t7 = fcallx(*G<u32>(0x541178), r0, 0x101, r2, t5, f0, f1);
            t8 = xr.r1;
            *G<u32>(r4 + 0x18) = r6;
            r3 = 0;
            r1 = t8;
            r0 = t7;
            r2 = 0;
            r14 = 0;
        }
        *G<u32>(r5 + 0x2c) = r6;
    }
    return (xr.r1 = r1, r0);
}

// 0x3a55e0: machine-generated draft
// not decompiled yet: sub_28647C, sub_3A4E60
GFUNC(0x3a55e0, u32, sub_3A55E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r12{}, r14{};
    u32 sv_3a561c_r0{}, t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_3a5634{};
    u32 fl_3a55e0a{}, fl_3a55e0b{};
L_3a55e0:
    t1 = *G<u32>(r0 + 0x1c);
    t2 = ((t1 == 0) ? 0 : ((t1 != 0) ? ((r0 + 0x1c) + t1) : (r0 + 0x1c)));
    t3 = *G<u32>(t2);
    fl_3a55e0a = t3;
    fl_3a55e0b = 0x20000009;
    r1 = t1;
    r2 = t3;
    r3 = 0;
    if (t3 == 0x20000009) goto L_3a5728;
    if ((s32)fl_3a55e0a < (s32)fl_3a55e0b) {
        if (r2 == 0x20000002) goto L_3a5714;
        if (r2 != 0x20000004) goto L_3a5714;
        sv_3a561c_r0 = ((r1 != 0) ? (r1 + (r0 + 0x1c)) : r3);
        r3 = ((r1 != 0) ? (r1 + (r0 + 0x1c)) : r3);
        r0 = sv_3a561c_r0;
        goto L_3a55e0;
    }
    cnd_3a5634 = (r2 - 0x10) == 0x20000001;
    r14 = 0x2010000;
    r2 = r2 - 0x20000011;
    if (!(cnd_3a5634)) {
        if (r2 != 0x10) goto L_3a5714;
        t4 = ((r1 == 0) ? r3 : ((r1 != 0) ? ((r0 + 0x1c) + r1) : (r0 + 0x1c)));
        r0 = t4;
        r12 = t4;
        if (t4 != 0) {
            t5 = *G<u32>(r0);
            r1 = 0x20000021 & ~t5;
            r2 = 0x20000021;
            r0 = (((0x20000021 & ~t5) != 0) ? 0 : r0);
        }
        t6 = *G<u32>(r0 + 0x2c);
        r1 = t6;
        if (t6 != 0) goto L_3a5714;
        *G<u32>(r0 + 0x2c) = r12;
        t7 = *G<u32>(r0 + 0x38);
        t8 = ((t7 == 0) ? r3 : ((t7 != 0) ? ((r0 + 0x38) + t7) : (r0 + 0x38)));
        t9 = *G<u32>(r0 + 0x30);
        t10 = *G<u32>(t8 + 0x18);
        r2 = t9;
        r1 = t8;
        r4 = t10;
        r0 = r12;
        if (t10 != 0) goto L_3a5710;
        goto L_3a5740;
    }
    t11 = ((r1 == 0) ? r3 : ((r1 != 0) ? ((r0 + 0x1c) + r1) : (r0 + 0x1c)));
    r0 = t11;
    r12 = t11;
    if (t11 != 0) {
        t12 = *G<u32>(r0);
        r1 = 0x20000011 & ~t12;
        r2 = 0x20000011;
        r0 = (((0x20000011 & ~t12) != 0) ? 0 : r0);
    }
    t13 = *G<u32>(r0 + 0x2c);
    r1 = t13;
    if (t13 != 0) goto L_3a5714;
    *G<u32>(r0 + 0x2c) = r12;
    t14 = *G<u32>(r0 + 0x38);
    t15 = ((t14 == 0) ? r3 : ((t14 != 0) ? ((r0 + 0x38) + t14) : (r0 + 0x38)));
    t16 = *G<u32>(r0 + 0x30);
    t17 = *G<u32>(t15 + 0x18);
    r2 = t16;
    r1 = t15;
    r4 = t17;
    r0 = r12;
    if (t17 == 0) goto L_3a5718;
L_3a5710:
    *G<u32>(r1 + 0x1c) = r3;
L_3a5714:
    return r0;
L_3a5718:
    if (r2 != 0) goto L_3a5748;
L_3a5720:
    r2 = r14;
    goto L_3a5748;
L_3a5728:
    return sub_3A4E60(((r1 != 0) ? (r1 + (r0 + 0x1c)) : r3), 0, 0, 0, f0, f1);
L_3a5740:
    if (r2 == 0) goto L_3a5720;
L_3a5748:
    return sub_28647C(r0, r1, r2, 0, f0, f1);
}

// 0x3a575c: machine-generated draft
// not decompiled yet: sub_31C880
GFUNC(0x3a575c, u32, sub_3A575C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t13{}, t5{}, t6{}, t8{}, t9{};
    *G<u32>(r0) = *G<u32>(r1);
    *G<u32>(r0 + 4) = *G<u32>(r1 + 4);
    *G<u32>(r0 + 8) = *G<u32>(r1 + 8);
    *G<u32>(r0 + 0xc) = *G<u32>(r1 + 0xc);
    t5 = *G<u32>(r1 + 0x10);
    t6 = *G<u32>(r1 + 0x14);
    *G<u32>(r0 + 0x10) = t5;
    *G<u32>(r0 + 0x14) = t6;
    *G<u32>(r0 + 0x18) = *G<u32>(r1 + 0x18);
    t8 = *G<u32>(r1 + 0x1c);
    t9 = *G<u32>(r1 + 0x20);
    *G<u32>(r0 + 0x1c) = t8;
    *G<u32>(r0 + 0x20) = t9;
    *G<u8>(r0 + 0x24) = *G<u8>(r1 + 0x24);
    *G<u8>(r0 + 0x25) = *G<u8>(r1 + 0x25);
    *G<u16>(r0 + 0x26) = *G<u16>(r1 + 0x26);
    t13 = (u32)sub_31C880(r0 + 0x28, r1 + 0x28);
    return r0;
}
