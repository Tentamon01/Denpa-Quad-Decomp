// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x1f0418: machine-generated draft
// not decompiled yet: sub_12C898, sub_1DF170, sub_2C52E8, sub_300DA8, sub_307DD8, sub_3150D4, sub_3151A8, sub_3154A4, sub_317720, sub_31B9F4, sub_31C77C
GFUNC(0x1f0418, u32, sub_1F0418, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f16{}, f17{}, f18{};
    u32 t1{}, t19{}, t2{}, t21{}, t22{}, t23{}, t24{}, t25{}, t28{}, t3{}, t32{}, t44{}, t45{}, t46{}, t5{}, t50{}, t54{}, t59{}, t61{}, t66{}, t67{}, t68{}, t69{}, t78{}, t79{}, t80{}, t83{}, t86{}, t9{};
    float t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t33{}, t34{}, t35{}, t36{}, t37{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t47{}, t48{}, t49{}, t70{}, t71{}, t73{}, t74{}, t75{}, t76{}, t77{};
    bool cnd_1f04f0{};
    const Frame fr(248);   // 248 bytes of locals
    t1 = (u32)sub_1DF170(r0 + 0xc);
    t2 = *G<u32>(r0 + 8);
    t3 = *G<u32>(t2 + 0x50);
    r4 = t2;
    r0 = t3;
    f17 = f0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t3 == 0) goto L_1f074c;
    t4 = *G<float>(r4 + 0x60);
    f0 = t4;
    f16 = 0.0f;
    f18 = 1.0f;
    if (0.0f <= t4) {
        *G<float>(r4 + 0x60) = f0 - f17;
        if ((f0 - f17) < f16) { t5 = (u32)sub_300DA8(r0, 0, 0, 0, (((f0 - f17) < f16) ? f18 : (f0 - f17))); }
        r0 = (((f0 - f17) < f16) ? t5 : r0);
        f0 = (((f0 - f17) < f16) ? f18 : (f0 - f17));
    }
    *G<u32>(fr + 0x58) = *G<u32>(r4);
    *G<u32>(fr + 0x5c) = *G<u32>(r4 + 4);
    *G<u32>(fr + 0x60) = *G<u32>(r4 + 8);
    t9 = (u32)sub_317720(r4 + 0xc, 0, 0, 0, f17);
    *G<u32>(fr + 0x40) = *G<u32>(r4);
    *G<u32>(fr + 0x44) = *G<u32>(r4 + 4);
    *G<u32>(fr + 0x48) = *G<u32>(r4 + 8);
    t13 = *G<float>(r4 + 0x48);
    t14 = *G<float>(r4 + 0x44);
    t15 = *G<float>(r4 + 0x40);
    t16 = *G<float>(r4 + 0x4c);
    *G<float>(r4 + 0x40) = t15 * t16;
    *G<float>(r4 + 0x48) = t13 + t14 * f17;
    r0 = 0x40c90fdb;
    f0 = t13 + t14 * f17;
    r1 = f2u((t13 + t14 * f17));
    r2 = 0;
    r14 = 0;
    f1 = (((s32)f2u((t13 + t14 * f17)) > (s32)0x40c90fdb) ? 6.2831854820251465f : (t15 * t16));
    f2 = t16;
    f3 = t14;
    r7 = fr + 0xa4;
    r6 = fr + 0x40;
    r5 = fr + 0x18;
    if ((s32)f2u((t13 + t14 * f17)) > (s32)0x40c90fdb) {
    L_1f04f0:
        *G<float>(r4 + 0x48) = f0 - f1;
        cnd_1f04f0 = (s32)f2u((f0 - f1)) > (s32)r0;
        r1 = f2u((f0 - f1));
        f0 = f0 - f1;
        if (cnd_1f04f0) goto L_1f04f0;
    }
    t17 = subf_31ECA0(0, 0, 0, 0, f0 * 40.7436637878418f, 0.0f, 0, 0, f2);
    t18 = *G<float>(r4 + 0x40);
    *G<float>(fr + 0x18) = f16;
    *G<float>(fr + 0x1c) = t17 * t18;
    *G<float>(fr + 0x20) = f16;
    t19 = (u32)sub_31B9F4(r6, r5, r7);
    t21 = (u32)sub_307DD8(*G<u32>(r4 + 0x50), fr + 0xa4);
    t22 = xr.r1;
    t23 = *G<u8>(r4 + 0x64);
    r0 = t23;
    r1 = t22;
    r14 = 0;
    f17 = f16;
    r2 = 0;
    r3 = 0;
    if (t23 != 0) {
        t24 = *G<u32>(r4 + 0x10);
        r0 = t24;
        if (t24 == 0) {
            t25 = *G<u32>(r4 + 0x50);
            t28 = vcall(t25, 3, 0, *G<u32>(*G<u32>(t25) + 0xc), r3);
            r0 = t28;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    *G<u32>(fr + 0x18) = *G<u32>(r4);
    *G<u32>(fr + 0x1c) = *G<u32>(r4 + 4);
    *G<u32>(fr + 0x20) = *G<u32>(r4 + 8);
    t32 = (u32)sub_3154A4(fr + 0x18, fr + 0x58, fr + 4);
    t33 = *G<float>(fr + 4);
    t34 = *G<float>(fr + 8);
    t35 = *G<float>(fr + 0xc);
    r0 = t32;
    r2 = fr + 4;
    r1 = fr + 0x58;
    r14 = 0;
    f0 = t35;
    f1 = t34;
    f2 = t33;
    f3 = ((t33 * t33) + t34 * t34) + t35 * t35;
    f16 = 0.02454369328916073f;
    r7 = 0xb727c5ac;
    r6 = 0x3727c5ac;
    f4 = sqrtf((((t33 * t33) + t34 * t34) + t35 * t35));
    if (sqrtf((((t33 * t33) + t34 * t34) + t35 * t35)) == f17) goto L_1f077c;
    r1 = f2u(f2);
    r0 = fr + 4;
    if ((s32)f2u(f2) < (s32)r6) {
        r1 = f2u(f2);
        if (f2u(f2) < r7) {
            r1 = f2u(f1);
            if ((s32)f2u(f1) < (s32)r6) {
                r1 = f2u(f1);
                if (f2u(f1) < r7) {
                    r1 = f2u(f0);
                    if ((s32)f2u(f0) < (s32)r6) {
                        r1 = f2u(f0);
                        if (f2u(f0) < r7) goto L_1f0658;
                    }
                }
            }
        }
    }
    t36 = subf_31548C(r0);
    t37 = *G<float>(fr + 4);
    *G<float>(fr + 4) = t37 * (f18 / ((t36 <= f17) ? f17 : sqrtf(t36)));
    *G<float>(fr + 8) = *G<float>(fr + 8) * (f18 / ((t36 <= f17) ? f17 : sqrtf(t36)));
    t39 = *G<float>(fr + 0xc);
    *G<float>(fr + 0xc) = t39 * (f18 / ((t36 <= f17) ? f17 : sqrtf(t36)));
    r0 = 0;
    r14 = 0;
    f0 = t39 * (f18 / ((t36 <= f17) ? f17 : sqrtf(t36)));
    f1 = t39;
    f2 = t37;
L_1f0658:
    t40 = *G<float>(fr + 4);
    *G<float>(fr + 0x98) = t40;
    t41 = *G<float>(fr + 8);
    *G<float>(fr + 0x9c) = t41;
    t42 = *G<float>(fr + 0xc);
    *G<float>(fr + 0xa0) = t42;
    f0 = t40;
    r2 = fr + 0x98;
    f2 = fabsf(t41);
    f1 = t42;
    r0 = f2u(fabsf(t41));
    if ((s32)f2u(fabsf(t41)) < (s32)r6) {
        t43 = subf_30F248(0, 0, 0, 0, f0, f1, 0, 0, 0.0f, f3);
        r0 = 0;
        r1 = 0;
        r14 = 0;
        f0 = f17;
        f1 = t43 * f16;
    } else {
        t44 = (u32)sub_2C52E8(fr + 0x68, 0x5b8c2c, r2, 0);
        t45 = (u32)sub_12C898(fr + 0xb0, fr + 0x68);
        t46 = (u32)sub_3151A8(fr + 0x30, fr + 0xb0, 0, 0);
        t47 = *G<float>(fr + 0x30);
        t48 = *G<float>(fr + 0x34);
        t49 = *G<float>(fr + 0x38);
        r1 = 0;
        r3 = 0;
        r0 = t46;
        r2 = 0;
        r14 = 0;
        f0 = t49;
        f1 = t48;
        f17 = t47;
    }
L_1f06c8:
    *G<float>(fr + 0x4c) = f17;
    *G<float>(fr + 0x50) = f1;
    *G<float>(fr + 0x54) = f0;
    t50 = (u32)sub_3154A4(fr + 0x4c, r4 + 0x54, fr + 0x24);
    *G<float>(fr + 0x40) = *G<float>(fr + 0x24) * 0.20000000298023224f;
    *G<float>(fr + 0x44) = *G<float>(fr + 0x28) * 0.20000000298023224f;
    *G<float>(fr + 0x48) = *G<float>(fr + 0x2c) * 0.20000000298023224f;
    t54 = (u32)sub_31B9F4(r4 + 0x54, fr + 0x40, fr + 0x18);
    *G<u32>(r4 + 0x54) = *G<u32>(fr + 0x18);
    *G<u32>(r4 + 0x58) = *G<u32>(fr + 0x1c);
    *G<u32>(r4 + 0x5c) = *G<u32>(fr + 0x20);
    t59 = (u32)sub_3150D4(*G<u32>(r4 + 0x50), r4 + 0x54, fr + 0x18, r3);
    r5 = r4 + 0x54;
    r7 = fr + 0x18;
    r6 = r4 + 0x54;
    r2 = 0;
    r0 = t59;
    r1 = 0;
    r14 = 0;
    r3 = 0;
L_1f074c:
    return r0;
L_1f077c:
    t61 = (u32)sub_31C77C(*G<u32>(0x540ce8), 0);
    *G<u32>(fr + 0x64) = *G<u32>(r4);
    *G<u32>(fr + 0x68) = *G<u32>(r4 + 4);
    *G<u32>(fr + 0x6c) = *G<u32>(r4 + 8);
    t66 = (u32)sub_3154A4(t61 + 0x1c, fr + 0x64, fr + 0x30);
    t67 = *G<u32>(fr + 0x30);
    t68 = *G<u32>(fr + 0x34);
    t69 = *G<u32>(fr + 0x38);
    *G<u32>(fr + 4) = t67;
    *G<u32>(fr + 8) = t68;
    *G<u32>(fr + 0xc) = t69;
    r0 = fr + 4;
    r5 = fr + 0x30;
    r1 = t67;
    r2 = t68;
    r14 = 0;
    r3 = t69;
    if ((s32)t67 < (s32)r6) {
        if (r1 < r7) {
            if ((s32)r2 < (s32)r6) {
                if (r2 < r7) {
                    if ((s32)r3 < (s32)r6) {
                        if (r3 < r7) goto L_1f0844;
                    }
                }
            }
        }
    }
    t70 = subf_31548C(r0);
    t71 = *G<float>(fr + 4);
    *G<float>(fr + 4) = t71 * (f18 / ((t70 <= f17) ? f17 : sqrtf(t70)));
    *G<float>(fr + 8) = *G<float>(fr + 8) * (f18 / ((t70 <= f17) ? f17 : sqrtf(t70)));
    t73 = *G<float>(fr + 0xc);
    *G<float>(fr + 0xc) = t73 * (f18 / ((t70 <= f17) ? f17 : sqrtf(t70)));
    r0 = 0;
    r14 = 0;
    f0 = t73 * (f18 / ((t70 <= f17) ? f17 : sqrtf(t70)));
    f1 = t73;
    f2 = t71;
L_1f0844:
    t74 = *G<float>(fr + 4);
    *G<float>(fr + 0x30) = t74;
    t75 = *G<float>(fr + 8);
    *G<float>(fr + 0x34) = t75;
    t76 = *G<float>(fr + 0xc);
    *G<float>(fr + 0x38) = t76;
    f0 = t74;
    r2 = fr + 0x30;
    f2 = fabsf(t75);
    f1 = t76;
    r0 = f2u(fabsf(t75));
    if ((s32)f2u(fabsf(t75)) < (s32)r6) {
        t77 = subf_30F248(0, 0, 0, 0, f0, f1, 0, 0, 0.0f, f3);
        *G<float>(fr + 0x64) = f17;
        *G<float>(fr + 0x68) = t77 * f16;
        *G<float>(fr + 0x6c) = f17;
        r0 = 0;
        r1 = 0;
        r14 = 0;
        f0 = t77 * f16;
    } else {
        t78 = (u32)sub_2C52E8(fr + 0x70, 0x5b8c2c, r2, 0);
        t79 = (u32)sub_12C898(fr + 0xc0, fr + 0x70);
        t80 = (u32)sub_3151A8(fr + 0xb0, fr + 0xc0, 0, 0);
        *G<u32>(fr + 0x64) = *G<u32>(fr + 0xb0);
        *G<u32>(fr + 0x68) = *G<u32>(fr + 0xb4);
        t83 = *G<u32>(fr + 0xb8);
        *G<u32>(fr + 0x6c) = t83;
        r1 = 0;
        r3 = 0;
        r0 = t83;
        r2 = 0;
        r14 = 0;
    }
    *G<u32>(fr + 0x4c) = *G<u32>(fr + 0x64);
    *G<u32>(fr + 0x50) = *G<u32>(fr + 0x68);
    t86 = *G<u32>(fr + 0x6c);
    *G<u32>(fr + 0x54) = t86;
    *G<float>(fr + 0x64) = f17;
    *G<float>(fr + 0x68) = -2.6415927410125732f;
    *G<float>(fr + 0x6c) = 0.5f;
    r0 = t86;
    f1 = -2.6415927410125732f;
    f0 = 0.5f;
    goto L_1f06c8;
}

// 0x1f0904: machine-generated draft
// not decompiled yet: sub_2C5294, sub_2FF170, sub_321AB0
GFUNC(0x1f0904, u32, sub_1F0904, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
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

// 0x1f0978: machine-generated draft
// not decompiled yet: sub_2D0314, sub_307ADC
GFUNC(0x1f0978, u32, sub_1F0978, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_307ADC(0x27);
    *G<u32>(r0 + 0x28) = ((t1 != 0) ? 0x1c80 : ((t1 == 0) ? 0x1c7f : t1));
    return sub_2D0314(r0, 0, 0, 0);
}

// 0x1f09a8: machine-generated draft
// not decompiled yet: sub_2EE220, sub_309284, sub_321AB0
GFUNC(0x1f09a8, u32, sub_1F09A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4cd43c;
    t1 = (u32)sub_2EE220(r0 + 0x34, 0, r2, r3, f0, f1);
    t2 = (u32)sub_309284(t1 - 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t2 - 0x10, 0, 0, 0);
}

// 0x1f09d0: machine-generated draft
GFUNC(0x1f09d0, u32, sub_1F09D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x1f09d4: machine-generated draft
// not decompiled yet: sub_2F9694, sub_321AB0
GFUNC(0x1f09d4, u32, sub_1F09D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_2F9694(r0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x1f09e4: machine-generated draft
// not decompiled yet: sub_2C51E8, sub_2F086C, sub_2F4BA4, sub_2F5220, sub_2F9844, sub_306494, sub_3064A4, sub_30804C, sub_30845C
GFUNC(0x1f09e4, u32, sub_1F09E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(80);   // 80 bytes of locals
    t1 = (u32)sub_306494();
    t2 = (u32)sub_30845C(fr + 0x20, t1, 0, 0, f0);
    t3 = (u32)sub_2C51E8(fr + 8, 0, fr + 0x20, r0);
    t4 = *G<u32>(fr + 8);
    t5 = (u32)sub_2F5220(0, 0, 0, 0, 0.4000000059604645f);
    t6 = (u32)sub_2F086C(t4 & 0xff);
    t7 = (u32)sub_30845C(fr + 4, t6, 0, 0, 0.0f);
    t8 = (u32)sub_2F4BA4(fr + 4);
    t9 = (u32)sub_2F9844(fr + 4, 1, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = 1;
    t10 = (u32)sub_3064A4(fr + 4, 0, 0, 0, 0.0f, 0.20000000298023224f, *G<u32>(fr + 0));
    t11 = (u32)sub_2F5220(0, 0, 0, 0, 0.15000000596046448f);
    t12 = (u32)sub_30804C(fr + 4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t14 = (u32)sub_30804C(fr + 0x20, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t14;
}

// 0x1f0ab8: machine-generated draft
// not decompiled yet: sub_2C509C, sub_2C51E8, sub_2F086C, sub_30845C, sub_31B9F4, sub_322B24
GFUNC(0x1f0ab8, u32, sub_1F0AB8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(136);   // 136 bytes of locals
    t1 = (u32)sub_2F086C(0);
    t2 = (u32)sub_30845C(fr + 0, t1, 0, 0, f0);
    t3 = (u32)sub_2F086C(1);
    t4 = (u32)sub_30845C(fr + 0x1c, t3, 0, 0, 0.0f);
    *G<u8>(fr + 0x60) = 0;
    *G<float>(fr + 0x64) = 0.0f;
    *G<u8>(fr + 0x68) = 0;
    *G<float>(fr + 0x6c) = 0.0f;
    *G<float>(fr + 0x4c) = 0.0f;
    *G<float>(fr + 0x50) = 0.0f;
    *G<float>(fr + 0x54) = 50.0f;
    t5 = (u32)sub_31B9F4(r0, fr + 0x4c, fr + 0x40);
    t6 = (u32)sub_2C51E8(fr + 0x58, 0, fr + 0, fr + 0x40);
    t7 = *G<u32>(fr + 0x58);
    t8 = *G<u32>(fr + 0x5c);
    *G<u32>(fr + 0x60) = t7;
    *G<u32>(fr + 0x64) = t8;
    *G<float>(fr + 0x40) = 0.0f;
    *G<float>(fr + 0x44) = 0.0f;
    *G<float>(fr + 0x48) = -50.0f;
    t9 = (u32)sub_31B9F4(r0, fr + 0x40, fr + 0x4c);
    t10 = (u32)sub_2C51E8(fr + 0x58, 1, fr + 0x1c, fr + 0x4c);
    t11 = *G<u32>(fr + 0x58);
    t12 = *G<u32>(fr + 0x5c);
    *G<u32>(fr + 0x68) = t11;
    *G<u32>(fr + 0x6c) = t12;
    t13 = (u32)sub_2C509C(fr + 0x60, 2);
    t14 = (u32)sub_322B24(fr + 0, 0x30804c, 0x1c, 2);
    return t14;
}

// 0x1f0bc0: machine-generated draft
// not decompiled yet: sub_2C509C, sub_2C51E8, sub_2F086C, sub_30845C, sub_31B9F4, sub_31F1A0, sub_322B24
GFUNC(0x1f0bc0, u32, sub_1F0BC0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(184);   // 184 bytes of locals
    t1 = (u32)sub_2F086C(0);
    t2 = (u32)sub_30845C(fr + 0, t1, 0, 0, f0);
    t3 = (u32)sub_2F086C(1);
    t4 = (u32)sub_30845C(fr + 0x1c, t3, 0, 0, 0.0f);
    t5 = (u32)sub_2F086C(2);
    t6 = (u32)sub_30845C(fr + 0x38, t5, 0, 0, 0.0f);
    *G<u8>(fr + 0x58) = 0;
    *G<float>(fr + 0x5c) = 0.0f;
    t7 = (u32)sub_31F1A0(fr + 0x60, 0x14a478, 8, 2);
    *G<float>(fr + 0x70) = 0.0f;
    *G<float>(fr + 0x74) = 0.0f;
    *G<float>(fr + 0x78) = 50.0f;
    t8 = (u32)sub_31B9F4(r0, fr + 0x70, fr + 0x7c);
    t9 = (u32)sub_2C51E8(fr + 0x90, 0, fr + 0, fr + 0x7c);
    t10 = *G<u32>(fr + 0x90);
    t11 = *G<u32>(fr + 0x94);
    *G<u32>(fr + 0x58) = t10;
    *G<u32>(fr + 0x5c) = t11;
    *G<float>(fr + 0x7c) = -50.0f;
    *G<float>(fr + 0x80) = 0.0f;
    *G<float>(fr + 0x84) = -50.0f;
    t12 = (u32)sub_31B9F4(r0, fr + 0x7c, fr + 0x70);
    t13 = (u32)sub_2C51E8(fr + 0x90, 1, fr + 0x1c, fr + 0x70);
    t14 = *G<u32>(fr + 0x90);
    t15 = *G<u32>(fr + 0x94);
    *G<u32>(fr + 0x60) = t14;
    *G<u32>(fr + 0x64) = t15;
    *G<float>(fr + 0x7c) = 50.0f;
    *G<float>(fr + 0x80) = 0.0f;
    *G<float>(fr + 0x84) = -50.0f;
    t16 = (u32)sub_31B9F4(r0, fr + 0x7c, fr + 0x70);
    t17 = (u32)sub_2C51E8(fr + 0x90, 2, fr + 0x38, fr + 0x70);
    t18 = *G<u32>(fr + 0x90);
    t19 = *G<u32>(fr + 0x94);
    *G<u32>(fr + 0x68) = t18;
    *G<u32>(fr + 0x6c) = t19;
    t20 = (u32)sub_2C509C(fr + 0x58, 3);
    t21 = (u32)sub_322B24(fr + 0, 0x30804c, 0x1c, 3);
    return t21;
}

// 0x1f0d24: machine-generated draft
// not decompiled yet: sub_2C509C, sub_2C51E8, sub_2F086C, sub_30845C, sub_31B9F4, sub_31F1A0, sub_322B24
GFUNC(0x1f0d24, u32, sub_1F0D24, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(208);   // 208 bytes of locals
    t1 = (u32)sub_2F086C(0);
    t2 = (u32)sub_30845C(fr + 0, t1, 0, 0, f0);
    t3 = (u32)sub_2F086C(1);
    t4 = (u32)sub_30845C(fr + 0x1c, t3, 0, 0, 0.0f);
    t5 = (u32)sub_2F086C(2);
    t6 = (u32)sub_30845C(fr + 0x38, t5, 0, 0, 0.0f);
    t7 = (u32)sub_2F086C(3);
    t8 = (u32)sub_30845C(fr + 0x54, t7, 0, 0, 0.0f);
    *G<u8>(fr + 0x88) = 0;
    *G<float>(fr + 0x8c) = 0.0f;
    t9 = (u32)sub_31F1A0(fr + 0x90, 0x14a478, 8, 3);
    *G<float>(fr + 0x7c) = 0.0f;
    *G<float>(fr + 0x80) = 0.0f;
    *G<float>(fr + 0x84) = 70.0f;
    t10 = (u32)sub_31B9F4(r0, fr + 0x7c, fr + 0x70);
    t11 = (u32)sub_2C51E8(fr + 0xa8, 0, fr + 0, fr + 0x70);
    t12 = *G<u32>(fr + 0xa8);
    t13 = *G<u32>(fr + 0xac);
    *G<u32>(fr + 0x88) = t12;
    *G<u32>(fr + 0x8c) = t13;
    *G<float>(fr + 0x70) = 70.0f;
    *G<float>(fr + 0x74) = 0.0f;
    *G<float>(fr + 0x78) = -30.0f;
    t14 = (u32)sub_31B9F4(r0, fr + 0x70, fr + 0x7c);
    t15 = (u32)sub_2C51E8(fr + 0xa8, 1, fr + 0x1c, fr + 0x7c);
    t16 = *G<u32>(fr + 0xa8);
    t17 = *G<u32>(fr + 0xac);
    *G<u32>(fr + 0x90) = t16;
    *G<u32>(fr + 0x94) = t17;
    *G<float>(fr + 0x70) = 0.0f;
    *G<float>(fr + 0x74) = 0.0f;
    *G<float>(fr + 0x78) = -30.0f;
    t18 = (u32)sub_31B9F4(r0, fr + 0x70, fr + 0x7c);
    t19 = (u32)sub_2C51E8(fr + 0xa8, 2, fr + 0x38, fr + 0x7c);
    t20 = *G<u32>(fr + 0xa8);
    t21 = *G<u32>(fr + 0xac);
    *G<u32>(fr + 0x98) = t20;
    *G<u32>(fr + 0x9c) = t21;
    *G<float>(fr + 0x70) = -70.0f;
    *G<float>(fr + 0x74) = 0.0f;
    *G<float>(fr + 0x78) = -30.0f;
    t22 = (u32)sub_31B9F4(r0, fr + 0x70, fr + 0x7c);
    t23 = (u32)sub_2C51E8(fr + 0xa8, 3, fr + 0x54, fr + 0x7c);
    t24 = *G<u32>(fr + 0xa8);
    t25 = *G<u32>(fr + 0xac);
    *G<u32>(fr + 0xa0) = t24;
    *G<u32>(fr + 0xa4) = t25;
    t26 = (u32)sub_2C509C(fr + 0x88, 4);
    t27 = (u32)sub_322B24(fr + 0, 0x30804c, 0x1c, 4);
    return t27;
}

// 0x1f0edc: machine-generated draft
// not decompiled yet: sub_2C509C, sub_2C51E8, sub_2F086C, sub_30845C, sub_31B9F4, sub_31F1A0, sub_322B24
GFUNC(0x1f0edc, u32, sub_1F0EDC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(248);   // 248 bytes of locals
    t1 = (u32)sub_2F086C(0);
    t2 = (u32)sub_30845C(fr + 0, t1, 0, 0, f0);
    t3 = (u32)sub_2F086C(1);
    t4 = (u32)sub_30845C(fr + 0x1c, t3, 0, 0, 0.0f);
    t5 = (u32)sub_2F086C(2);
    t6 = (u32)sub_30845C(fr + 0x38, t5, 0, 0, 0.0f);
    t7 = (u32)sub_2F086C(3);
    t8 = (u32)sub_30845C(fr + 0x54, t7, 0, 0, 0.0f);
    t9 = (u32)sub_2F086C(4);
    t10 = (u32)sub_30845C(fr + 0x70, t9, 0, 0, 0.0f);
    *G<u8>(fr + 0xa8) = 0;
    *G<float>(fr + 0xac) = 0.0f;
    t11 = (u32)sub_31F1A0(fr + 0xb0, 0x14a478, 8, 4);
    *G<float>(fr + 0x98) = 0.0f;
    *G<float>(fr + 0x9c) = 0.0f;
    *G<float>(fr + 0xa0) = 70.0f;
    t12 = (u32)sub_31B9F4(r0, fr + 0x98, fr + 0x8c);
    t13 = (u32)sub_2C51E8(fr + 0xd0, 0, fr + 0, fr + 0x8c);
    t14 = *G<u32>(fr + 0xd0);
    t15 = *G<u32>(fr + 0xd4);
    *G<u32>(fr + 0xa8) = t14;
    *G<u32>(fr + 0xac) = t15;
    *G<float>(fr + 0x8c) = 70.0f;
    *G<float>(fr + 0x90) = 0.0f;
    *G<float>(fr + 0x94) = 20.0f;
    t16 = (u32)sub_31B9F4(r0, fr + 0x8c, fr + 0x98);
    t17 = (u32)sub_2C51E8(fr + 0xd0, 1, fr + 0x1c, fr + 0x98);
    t18 = *G<u32>(fr + 0xd0);
    t19 = *G<u32>(fr + 0xd4);
    *G<u32>(fr + 0xb0) = t18;
    *G<u32>(fr + 0xb4) = t19;
    *G<float>(fr + 0x8c) = -70.0f;
    *G<float>(fr + 0x90) = 0.0f;
    *G<float>(fr + 0x94) = 20.0f;
    t20 = (u32)sub_31B9F4(r0, fr + 0x8c, fr + 0x98);
    t21 = (u32)sub_2C51E8(fr + 0xd0, 2, fr + 0x38, fr + 0x98);
    t22 = *G<u32>(fr + 0xd0);
    t23 = *G<u32>(fr + 0xd4);
    *G<u32>(fr + 0xb8) = t22;
    *G<u32>(fr + 0xbc) = t23;
    *G<float>(fr + 0x8c) = 70.0f;
    *G<float>(fr + 0x90) = 0.0f;
    *G<float>(fr + 0x94) = -50.0f;
    t24 = (u32)sub_31B9F4(r0, fr + 0x8c, fr + 0x98);
    t25 = (u32)sub_2C51E8(fr + 0xd0, 3, fr + 0x54, fr + 0x98);
    t26 = *G<u32>(fr + 0xd0);
    t27 = *G<u32>(fr + 0xd4);
    *G<u32>(fr + 0xc0) = t26;
    *G<u32>(fr + 0xc4) = t27;
    *G<float>(fr + 0x8c) = -70.0f;
    *G<float>(fr + 0x90) = 0.0f;
    *G<float>(fr + 0x94) = -50.0f;
    t28 = (u32)sub_31B9F4(r0, fr + 0x8c, fr + 0x98);
    t29 = (u32)sub_2C51E8(fr + 0xd0, 4, fr + 0x70, fr + 0x98);
    t30 = *G<u32>(fr + 0xd0);
    t31 = *G<u32>(fr + 0xd4);
    *G<u32>(fr + 0xc8) = t30;
    *G<u32>(fr + 0xcc) = t31;
    t32 = (u32)sub_2C509C(fr + 0xa8, 5);
    t33 = (u32)sub_322B24(fr + 0, 0x30804c, 0x1c, 5);
    return t33;
}

// 0x1f10e8: machine-generated draft
// not decompiled yet: sub_2C509C, sub_2C51E8, sub_2F086C, sub_30845C, sub_31B9F4, sub_31F1A0, sub_322B24
GFUNC(0x1f10e8, u32, sub_1F10E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(280);   // 280 bytes of locals
    t1 = (u32)sub_2F086C(0);
    t2 = (u32)sub_30845C(fr + 0, t1, 0, 0, f0);
    t3 = (u32)sub_2F086C(1);
    t4 = (u32)sub_30845C(fr + 0x1c, t3, 0, 0, 0.0f);
    t5 = (u32)sub_2F086C(2);
    t6 = (u32)sub_30845C(fr + 0x38, t5, 0, 0, 0.0f);
    t7 = (u32)sub_2F086C(3);
    t8 = (u32)sub_30845C(fr + 0x54, t7, 0, 0, 0.0f);
    t9 = (u32)sub_2F086C(4);
    t10 = (u32)sub_30845C(fr + 0x70, t9, 0, 0, 0.0f);
    t11 = (u32)sub_2F086C(5);
    t12 = (u32)sub_30845C(fr + 0x8c, t11, 0, 0, 0.0f);
    *G<u8>(fr + 0xc0) = 0;
    *G<float>(fr + 0xc4) = 0.0f;
    t13 = (u32)sub_31F1A0(fr + 0xc8, 0x14a478, 8, 5);
    *G<float>(fr + 0xb4) = 0.0f;
    *G<float>(fr + 0xb8) = 0.0f;
    *G<float>(fr + 0xbc) = 70.0f;
    t14 = (u32)sub_31B9F4(r0, fr + 0xb4, fr + 0xa8);
    t15 = (u32)sub_2C51E8(fr + 0xf0, 0, fr + 0, fr + 0xa8);
    t16 = *G<u32>(fr + 0xf0);
    t17 = *G<u32>(fr + 0xf4);
    *G<u32>(fr + 0xc0) = t16;
    *G<u32>(fr + 0xc4) = t17;
    *G<float>(fr + 0xa8) = 70.0f;
    *G<float>(fr + 0xac) = 0.0f;
    *G<float>(fr + 0xb0) = 20.0f;
    t18 = (u32)sub_31B9F4(r0, fr + 0xa8, fr + 0xb4);
    t19 = (u32)sub_2C51E8(fr + 0xf0, 1, fr + 0x1c, fr + 0xb4);
    t20 = *G<u32>(fr + 0xf0);
    t21 = *G<u32>(fr + 0xf4);
    *G<u32>(fr + 0xc8) = t20;
    *G<u32>(fr + 0xcc) = t21;
    *G<float>(fr + 0xa8) = -70.0f;
    *G<float>(fr + 0xac) = 0.0f;
    *G<float>(fr + 0xb0) = 20.0f;
    t22 = (u32)sub_31B9F4(r0, fr + 0xa8, fr + 0xb4);
    t23 = (u32)sub_2C51E8(fr + 0xf0, 2, fr + 0x38, fr + 0xb4);
    t24 = *G<u32>(fr + 0xf0);
    t25 = *G<u32>(fr + 0xf4);
    *G<u32>(fr + 0xd0) = t24;
    *G<u32>(fr + 0xd4) = t25;
    *G<float>(fr + 0xa8) = -70.0f;
    *G<float>(fr + 0xac) = 0.0f;
    *G<float>(fr + 0xb0) = -50.0f;
    t26 = (u32)sub_31B9F4(r0, fr + 0xa8, fr + 0xb4);
    t27 = (u32)sub_2C51E8(fr + 0xf0, 3, fr + 0x54, fr + 0xb4);
    t28 = *G<u32>(fr + 0xf0);
    t29 = *G<u32>(fr + 0xf4);
    *G<u32>(fr + 0xd8) = t28;
    *G<u32>(fr + 0xdc) = t29;
    *G<float>(fr + 0xa8) = 0.0f;
    *G<float>(fr + 0xac) = 0.0f;
    *G<float>(fr + 0xb0) = -50.0f;
    t30 = (u32)sub_31B9F4(r0, fr + 0xa8, fr + 0xb4);
    t31 = (u32)sub_2C51E8(fr + 0xf0, 4, fr + 0x70, fr + 0xb4);
    t32 = *G<u32>(fr + 0xf0);
    t33 = *G<u32>(fr + 0xf4);
    *G<u32>(fr + 0xe0) = t32;
    *G<u32>(fr + 0xe4) = t33;
    *G<float>(fr + 0xa8) = 70.0f;
    *G<float>(fr + 0xac) = 0.0f;
    *G<float>(fr + 0xb0) = -50.0f;
    t34 = (u32)sub_31B9F4(r0, fr + 0xa8, fr + 0xb4);
    t35 = (u32)sub_2C51E8(fr + 0xf0, 5, fr + 0x8c, fr + 0xb4);
    t36 = *G<u32>(fr + 0xf0);
    t37 = *G<u32>(fr + 0xf4);
    *G<u32>(fr + 0xe8) = t36;
    *G<u32>(fr + 0xec) = t37;
    t38 = (u32)sub_2C509C(fr + 0xc0, 6);
    t39 = (u32)sub_322B24(fr + 0, 0x30804c, 0x1c, 6);
    return t39;
}

// 0x1f1340: machine-generated draft
// not decompiled yet: sub_2C509C, sub_2C51E8, sub_2F086C, sub_30845C, sub_31B9F4, sub_31F1A0, sub_322B24
GFUNC(0x1f1340, u32, sub_1F1340, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(320);   // 320 bytes of locals
    t1 = (u32)sub_2F086C(0);
    t2 = (u32)sub_30845C(fr + 0, t1, 0, 0, f0);
    t3 = (u32)sub_2F086C(1);
    t4 = (u32)sub_30845C(fr + 0x1c, t3, 0, 0, 0.0f);
    t5 = (u32)sub_2F086C(2);
    t6 = (u32)sub_30845C(fr + 0x38, t5, 0, 0, 0.0f);
    t7 = (u32)sub_2F086C(3);
    t8 = (u32)sub_30845C(fr + 0x54, t7, 0, 0, 0.0f);
    t9 = (u32)sub_2F086C(4);
    t10 = (u32)sub_30845C(fr + 0x70, t9, 0, 0, 0.0f);
    t11 = (u32)sub_2F086C(5);
    t12 = (u32)sub_30845C(fr + 0x8c, t11, 0, 0, 0.0f);
    t13 = (u32)sub_2F086C(6);
    t14 = (u32)sub_30845C(fr + 0xa8, t13, 0, 0, 0.0f);
    *G<u8>(fr + 0xe0) = 0;
    *G<float>(fr + 0xe4) = 0.0f;
    t15 = (u32)sub_31F1A0(fr + 0xe8, 0x14a478, 8, 6);
    *G<float>(fr + 0xd0) = 0.0f;
    *G<float>(fr + 0xd4) = 0.0f;
    *G<float>(fr + 0xd8) = 70.0f;
    t16 = (u32)sub_31B9F4(r0, fr + 0xd0, fr + 0xc4);
    t17 = (u32)sub_2C51E8(fr + 0x118, 0, fr + 0, fr + 0xc4);
    t18 = *G<u32>(fr + 0x118);
    t19 = *G<u32>(fr + 0x11c);
    *G<u32>(fr + 0xe0) = t18;
    *G<u32>(fr + 0xe4) = t19;
    *G<float>(fr + 0xc4) = 0.0f;
    *G<float>(fr + 0xc8) = 0.0f;
    *G<float>(fr + 0xcc) = 20.0f;
    t20 = (u32)sub_31B9F4(r0, fr + 0xc4, fr + 0xd0);
    t21 = (u32)sub_2C51E8(fr + 0x118, 1, fr + 0x1c, fr + 0xd0);
    t22 = *G<u32>(fr + 0x118);
    t23 = *G<u32>(fr + 0x11c);
    *G<u32>(fr + 0xe8) = t22;
    *G<u32>(fr + 0xec) = t23;
    *G<float>(fr + 0xc4) = 70.0f;
    *G<float>(fr + 0xc8) = 0.0f;
    *G<float>(fr + 0xcc) = 20.0f;
    t24 = (u32)sub_31B9F4(r0, fr + 0xc4, fr + 0xd0);
    t25 = (u32)sub_2C51E8(fr + 0x118, 2, fr + 0x38, fr + 0xd0);
    t26 = *G<u32>(fr + 0x118);
    t27 = *G<u32>(fr + 0x11c);
    *G<u32>(fr + 0xf0) = t26;
    *G<u32>(fr + 0xf4) = t27;
    *G<float>(fr + 0xc4) = -70.0f;
    *G<float>(fr + 0xc8) = 0.0f;
    *G<float>(fr + 0xcc) = 20.0f;
    t28 = (u32)sub_31B9F4(r0, fr + 0xc4, fr + 0xd0);
    t29 = (u32)sub_2C51E8(fr + 0x118, 3, fr + 0x54, fr + 0xd0);
    t30 = *G<u32>(fr + 0x118);
    t31 = *G<u32>(fr + 0x11c);
    *G<u32>(fr + 0xf8) = t30;
    *G<u32>(fr + 0xfc) = t31;
    *G<float>(fr + 0xc4) = 0.0f;
    *G<float>(fr + 0xc8) = 0.0f;
    *G<float>(fr + 0xcc) = -50.0f;
    t32 = (u32)sub_31B9F4(r0, fr + 0xc4, fr + 0xd0);
    t33 = (u32)sub_2C51E8(fr + 0x118, 4, fr + 0x70, fr + 0xd0);
    t34 = *G<u32>(fr + 0x118);
    t35 = *G<u32>(fr + 0x11c);
    *G<u32>(fr + 0x100) = t34;
    *G<u32>(fr + 0x104) = t35;
    *G<float>(fr + 0xc4) = 70.0f;
    *G<float>(fr + 0xc8) = 0.0f;
    *G<float>(fr + 0xcc) = -50.0f;
    t36 = (u32)sub_31B9F4(r0, fr + 0xc4, fr + 0xd0);
    t37 = (u32)sub_2C51E8(fr + 0x118, 5, fr + 0x8c, fr + 0xd0);
    t38 = *G<u32>(fr + 0x118);
    t39 = *G<u32>(fr + 0x11c);
    *G<u32>(fr + 0x108) = t38;
    *G<u32>(fr + 0x10c) = t39;
    *G<float>(fr + 0xc4) = -70.0f;
    *G<float>(fr + 0xc8) = 0.0f;
    *G<float>(fr + 0xcc) = -50.0f;
    t40 = (u32)sub_31B9F4(r0, fr + 0xc4, fr + 0xd0);
    t41 = (u32)sub_2C51E8(fr + 0x118, 6, fr + 0xa8, fr + 0xd0);
    t42 = *G<u32>(fr + 0x118);
    t43 = *G<u32>(fr + 0x11c);
    *G<u32>(fr + 0x110) = t42;
    *G<u32>(fr + 0x114) = t43;
    t44 = (u32)sub_2C509C(fr + 0xe0, 7);
    t45 = (u32)sub_322B24(fr + 0, 0x30804c, 0x1c, 7);
    return t45;
}

// 0x1f160c: machine-generated draft
// not decompiled yet: sub_2C509C, sub_2C51E8, sub_2F086C, sub_30845C, sub_31B9F4, sub_31F1A0, sub_322B24
GFUNC(0x1f160c, u32, sub_1F160C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(352);   // 352 bytes of locals
    t1 = (u32)sub_2F086C(0);
    t2 = (u32)sub_30845C(fr + 0, t1, 0, 0, f0);
    t3 = (u32)sub_2F086C(1);
    t4 = (u32)sub_30845C(fr + 0x1c, t3, 0, 0, 0.0f);
    t5 = (u32)sub_2F086C(2);
    t6 = (u32)sub_30845C(fr + 0x38, t5, 0, 0, 0.0f);
    t7 = (u32)sub_2F086C(3);
    t8 = (u32)sub_30845C(fr + 0x54, t7, 0, 0, 0.0f);
    t9 = (u32)sub_2F086C(4);
    t10 = (u32)sub_30845C(fr + 0x70, t9, 0, 0, 0.0f);
    t11 = (u32)sub_2F086C(5);
    t12 = (u32)sub_30845C(fr + 0x8c, t11, 0, 0, 0.0f);
    t13 = (u32)sub_2F086C(6);
    t14 = (u32)sub_30845C(fr + 0xa8, t13, 0, 0, 0.0f);
    t15 = (u32)sub_2F086C(7);
    t16 = (u32)sub_30845C(fr + 0xc4, t15, 0, 0, 0.0f);
    *G<u8>(fr + 0xf8) = 0;
    *G<float>(fr + 0xfc) = 0.0f;
    t17 = (u32)sub_31F1A0(fr + 0x100, 0x14a478, 8, 7);
    *G<float>(fr + 0xec) = 30.0f;
    *G<float>(fr + 0xf0) = 0.0f;
    *G<float>(fr + 0xf4) = 80.0f;
    t18 = (u32)sub_31B9F4(r0, fr + 0xec, fr + 0xe0);
    t19 = (u32)sub_2C51E8(fr + 0x138, 0, fr + 0, fr + 0xe0);
    t20 = *G<u32>(fr + 0x138);
    t21 = *G<u32>(fr + 0x13c);
    *G<u32>(fr + 0xf8) = t20;
    *G<u32>(fr + 0xfc) = t21;
    *G<float>(fr + 0xe0) = -30.0f;
    *G<float>(fr + 0xe4) = 0.0f;
    *G<float>(fr + 0xe8) = 70.0f;
    t22 = (u32)sub_31B9F4(r0, fr + 0xe0, fr + 0xec);
    t23 = (u32)sub_2C51E8(fr + 0x138, 1, fr + 0x1c, fr + 0xec);
    t24 = *G<u32>(fr + 0x138);
    t25 = *G<u32>(fr + 0x13c);
    *G<u32>(fr + 0x100) = t24;
    *G<u32>(fr + 0x104) = t25;
    *G<float>(fr + 0xe0) = 0.0f;
    *G<float>(fr + 0xe4) = 0.0f;
    *G<float>(fr + 0xe8) = 20.0f;
    t26 = (u32)sub_31B9F4(r0, fr + 0xe0, fr + 0xec);
    t27 = (u32)sub_2C51E8(fr + 0x138, 2, fr + 0x38, fr + 0xec);
    t28 = *G<u32>(fr + 0x138);
    t29 = *G<u32>(fr + 0x13c);
    *G<u32>(fr + 0x108) = t28;
    *G<u32>(fr + 0x10c) = t29;
    *G<float>(fr + 0xe0) = 70.0f;
    *G<float>(fr + 0xe4) = 0.0f;
    *G<float>(fr + 0xe8) = 20.0f;
    t30 = (u32)sub_31B9F4(r0, fr + 0xe0, fr + 0xec);
    t31 = (u32)sub_2C51E8(fr + 0x138, 3, fr + 0x54, fr + 0xec);
    t32 = *G<u32>(fr + 0x138);
    t33 = *G<u32>(fr + 0x13c);
    *G<u32>(fr + 0x110) = t32;
    *G<u32>(fr + 0x114) = t33;
    *G<float>(fr + 0xe0) = -70.0f;
    *G<float>(fr + 0xe4) = 0.0f;
    *G<float>(fr + 0xe8) = 20.0f;
    t34 = (u32)sub_31B9F4(r0, fr + 0xe0, fr + 0xec);
    t35 = (u32)sub_2C51E8(fr + 0x138, 4, fr + 0x70, fr + 0xec);
    t36 = *G<u32>(fr + 0x138);
    t37 = *G<u32>(fr + 0x13c);
    *G<u32>(fr + 0x118) = t36;
    *G<u32>(fr + 0x11c) = t37;
    *G<float>(fr + 0xe0) = 0.0f;
    *G<float>(fr + 0xe4) = 0.0f;
    *G<float>(fr + 0xe8) = -50.0f;
    t38 = (u32)sub_31B9F4(r0, fr + 0xe0, fr + 0xec);
    t39 = (u32)sub_2C51E8(fr + 0x138, 5, fr + 0x8c, fr + 0xec);
    t40 = *G<u32>(fr + 0x138);
    t41 = *G<u32>(fr + 0x13c);
    *G<u32>(fr + 0x120) = t40;
    *G<u32>(fr + 0x124) = t41;
    *G<float>(fr + 0xe0) = 70.0f;
    *G<float>(fr + 0xe4) = 0.0f;
    *G<float>(fr + 0xe8) = -50.0f;
    t42 = (u32)sub_31B9F4(r0, fr + 0xe0, fr + 0xec);
    t43 = (u32)sub_2C51E8(fr + 0x138, 6, fr + 0xa8, fr + 0xec);
    t44 = *G<u32>(fr + 0x138);
    t45 = *G<u32>(fr + 0x13c);
    *G<u32>(fr + 0x128) = t44;
    *G<u32>(fr + 0x12c) = t45;
    *G<float>(fr + 0xe0) = -70.0f;
    *G<float>(fr + 0xe4) = 0.0f;
    *G<float>(fr + 0xe8) = -50.0f;
    t46 = (u32)sub_31B9F4(r0, fr + 0xe0, fr + 0xec);
    t47 = (u32)sub_2C51E8(fr + 0x138, 7, fr + 0xc4, fr + 0xec);
    t48 = *G<u32>(fr + 0x138);
    t49 = *G<u32>(fr + 0x13c);
    *G<u32>(fr + 0x130) = t48;
    *G<u32>(fr + 0x134) = t49;
    t50 = (u32)sub_2C509C(fr + 0xf8, 8);
    t51 = (u32)sub_322B24(fr + 0, 0x30804c, 0x1c, 8);
    return t51;
}

// 0x1f1950: machine-generated draft
// not decompiled yet: sub_2D0314, sub_308980
GFUNC(0x1f1950, u32, sub_1F1950, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_308980();
    *G<u32>(r0 + 0x28) = ((t1 >= 3) ? 0x1dc5 : ((t1 < 3) ? 0x1dc4 : t1));
    return sub_2D0314(r0, 0, 0, 0);
}

// 0x1f1980: machine-generated draft
// not decompiled yet: sub_2EE220, sub_309284, sub_321AB0
GFUNC(0x1f1980, u32, sub_1F1980, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4cd43c;
    t1 = (u32)sub_2EE220(r0 + 0x34, 0, r2, r3, f0, f1);
    t2 = (u32)sub_309284(t1 - 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t2 - 0x10, 0, 0, 0);
}

// 0x1f19a8: machine-generated draft
// not decompiled yet: sub_2F9694, sub_321AB0
GFUNC(0x1f19a8, u32, sub_1F19A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_2F9694(r0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x1f19b8: machine-generated draft
GFUNC(0x1f19b8, u32, sub_1F19B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x1f19bc: machine-generated draft
// not decompiled yet: sub_2EE220, sub_309284, sub_321AB0
GFUNC(0x1f19bc, u32, sub_1F19BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4cd43c;
    t1 = (u32)sub_2EE220(r0 + 0x34, 0, r2, r3, f0, f1);
    t2 = (u32)sub_309284(t1 - 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t2 - 0x10, 0, 0, 0);
}

// 0x1f19e4: machine-generated draft
// not decompiled yet: sub_2F9694, sub_321AB0
GFUNC(0x1f19e4, u32, sub_1F19E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_2F9694(r0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x1f19f4: machine-generated draft
// not decompiled yet: sub_2F9694, sub_321AB0
GFUNC(0x1f19f4, u32, sub_1F19F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_2F9694(r0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x1f1a04: machine-generated draft
// not decompiled yet: sub_2F9694, sub_321AB0
GFUNC(0x1f1a04, u32, sub_1F1A04, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_2F9694(r0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x1f1a14: machine-generated draft
// not decompiled yet: sub_307AA8
GFUNC(0x1f1a14, u32, sub_1F1A14, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = (u32)sub_307AA8(0xa, 0);
    t2 = (u32)sub_307AA8(0xb, 0);
    t3 = (u32)sub_307AA8(0xc, 0);
    t4 = (u32)sub_307AA8(0xd, 0);
    return sub_307AA8(0xe, 0);
}

// 0x1f1a58: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x1f1a58, u32, sub_1F1A58, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x1f1a5c: machine-generated draft
// not decompiled yet: sub_309284, sub_321AB0
GFUNC(0x1f1a5c, u32, sub_1F1A5C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    *G<u32>(r0) = 0x4c7714;
    t1 = (u32)sub_309284(r0 + 0x10, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(t1 - 0x10, 0, 0, 0);
}

// 0x1f1a7c: machine-generated draft
// not decompiled yet: sub_2C4FCC, sub_3077C0
GFUNC(0x1f1a7c, u32, sub_1F1A7C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_3077C0(4, 1);
    return sub_2C4FCC(r0, t1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, f3);
}

// 0x1f1aa0: machine-generated draft
// not decompiled yet: sub_309284, sub_321AB0
GFUNC(0x1f1aa0, u32, sub_1F1AA0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    *G<u32>(r0) = 0x4c7714;
    t1 = (u32)sub_309284(r0 + 0x10, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(t1 - 0x10, 0, 0, 0);
}

// 0x1f1ac0: machine-generated draft
// not decompiled yet: sub_2C4FCC, sub_3077C0
GFUNC(0x1f1ac0, u32, sub_1F1AC0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_3077C0(4, 2);
    return sub_2C4FCC(r0, t1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, f3);
}

// 0x1f1ae4: machine-generated draft
// not decompiled yet: sub_309284, sub_321AB0
GFUNC(0x1f1ae4, u32, sub_1F1AE4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    *G<u32>(r0) = 0x4c7714;
    t1 = (u32)sub_309284(r0 + 0x10, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(t1 - 0x10, 0, 0, 0);
}

// 0x1f1b04: machine-generated draft
// not decompiled yet: sub_2C4FCC, sub_3077C0
GFUNC(0x1f1b04, u32, sub_1F1B04, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_3077C0(4, 3);
    return sub_2C4FCC(r0, t1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, f3);
}

// 0x1f1b28: machine-generated draft
// not decompiled yet: sub_309284, sub_321AB0
GFUNC(0x1f1b28, u32, sub_1F1B28, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    *G<u32>(r0) = 0x4c7714;
    t1 = (u32)sub_309284(r0 + 0x10, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(t1 - 0x10, 0, 0, 0);
}

// 0x1f1b48: machine-generated draft
// not decompiled yet: sub_2C4FCC, sub_3077C0
GFUNC(0x1f1b48, u32, sub_1F1B48, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_3077C0(4, 4);
    return sub_2C4FCC(r0, t1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, f3);
}

// 0x1f1b6c: machine-generated draft
// not decompiled yet: sub_309284, sub_321AB0
GFUNC(0x1f1b6c, u32, sub_1F1B6C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    *G<u32>(r0) = 0x4c7714;
    t1 = (u32)sub_309284(r0 + 0x10, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(t1 - 0x10, 0, 0, 0);
}

// 0x1f1b8c: machine-generated draft
// not decompiled yet: sub_305D18, sub_309284, sub_321AB0
GFUNC(0x1f1b8c, u32, sub_1F1B8C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4c9830;
    t1 = (u32)sub_305D18(3, 0);
    *G<u32>(r0) = 0x4cc964;
    t2 = (u32)sub_309284(r0 + 0x10, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(t2 - 0x10, 0, 0, 0);
}

// 0x1f1bcc: machine-generated draft
// not decompiled yet: sub_2D0314, sub_308980
GFUNC(0x1f1bcc, u32, sub_1F1BCC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_308980();
    *G<u32>(r0 + 0x28) = ((t1 < 2) ? 0x1f52 : ((t1 >= 2) ? 0x1f53 : t1));
    return sub_2D0314(r0, 0, 0, 0);
}

// 0x1f1bfc: machine-generated draft
// not decompiled yet: sub_2D3A40
GFUNC(0x1f1bfc, u32, sub_1F1BFC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    return sub_2D3A40(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
}

// 0x1f1c00: machine-generated draft
// not decompiled yet: sub_2EE220, sub_309284, sub_321AB0
GFUNC(0x1f1c00, u32, sub_1F1C00, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4cd43c;
    t1 = (u32)sub_2EE220(r0 + 0x34, 0, r2, r3, f0, f1);
    t2 = (u32)sub_309284(t1 - 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t2 - 0x10, 0, 0, 0);
}

// 0x1f1c28: machine-generated draft
// not decompiled yet: sub_2F9694, sub_321AB0
GFUNC(0x1f1c28, u32, sub_1F1C28, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_2F9694(r0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x1f1c38: machine-generated draft
// not decompiled yet: sub_2D46AC, sub_2D471C, sub_2FD338, sub_30921C, sub_309284, sub_309340, sub_309358, sub_30A218
GFUNC(0x1f1c38, u32, sub_1F1C38, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t10{}, t13{}, t2{}, t3{}, t4{}, t5{}, t8{}, t9{};
    float t12{}, t7{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)sub_2D471C(r0, 0, r2, r3);
    t2 = (u32)sub_2D46AC(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t3 = (u32)sub_309358(0xc);
    t4 = (u32)sub_309340(fr + 0, t3);
    t5 = (u32)sub_30921C(fr + 0, 0x5b, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t7 = xr.s1;
    t8 = (u32)sub_30A218(0xe);
    t9 = (u32)sub_2FD338(((t8 != 2) ? 0x1fda : ((t8 == 2) ? 0x1fdb : t8)), 0, 0, 0, 0.20000000298023224f, t7);
    t10 = (u32)sub_30921C(fr + 0, 0x5b, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t12 = xr.s1;
    t13 = (u32)sub_309284(fr + 0, 0, 0, 0, 0.0f, t12, 0, 0, 0.0f, 0.0f);
    return t13;
}

// 0x1f1cf4: machine-generated draft
// not decompiled yet: sub_2EE220, sub_309284, sub_321AB0
GFUNC(0x1f1cf4, u32, sub_1F1CF4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4cd43c;
    t1 = (u32)sub_2EE220(r0 + 0x34, 0, r2, r3, f0, f1);
    t2 = (u32)sub_309284(t1 - 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t2 - 0x10, 0, 0, 0);
}

// 0x1f1d1c: machine-generated draft
// not decompiled yet: sub_2F9694, sub_321AB0
GFUNC(0x1f1d1c, u32, sub_1F1D1C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_2F9694(r0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x1f1d2c: machine-generated draft
// not decompiled yet: sub_2C46A0, sub_2C472C, sub_2C4774, sub_2C49A4, sub_2C4A6C, sub_2C4ADC, sub_2C4B5C, sub_2F5220, sub_2F8238, sub_2F82A0, sub_3058D0, sub_30A218
GFUNC(0x1f1d2c, u32, sub_1F1D2C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t15{}, t2{}, t3{}, t6{}, t7{}, t8{}, t9{};
    t1 = (u32)sub_3058D0(r0);
    r4 = r0;
    r14 = 0;
    r0 = t1;
    if (t1 == 0) {
        t2 = (u32)sub_2C4B5C(0);
        t3 = (u32)sub_2C4ADC(r4, 0, 0, 0, f0, 0.0f, 0, 0, f2, f3);
        t6 = vcall(r4, 4);
        t7 = (u32)sub_2C4A6C();
        r0 = t7;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t7 != 0) {
            t8 = (u32)sub_2F5220(0, 0, 0, 0, 0.30000001192092896f);
            t9 = (u32)sub_2C49A4();
            r0 = t9;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t9 != 0) {
                t10 = (u32)sub_2C4774(0x1fc3);
                t11 = (u32)sub_2F82A0(2);
                t12 = (u32)sub_30A218(2);
                r0 = t12;
                r1 = 0x30;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t12 != 0) {
                    r1 = ((r0 == 1) ? 7 : r1);
                    if (r0 != 1) {
                        r1 = ((r0 == 2) ? 0x2f : r1);
                        if (r0 != 2) {
                            r1 = ((r0 == 3) ? 0x2e : ((r0 != 3) ? 0x3d : r1));
                        }
                    }
                }
                t15 = (u32)sub_2F8238(*G<u32>(*G<u32>(0x5361e4) + 0x18), r1, 0, 0, f0, f1);
                return sub_2C472C(t15, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            }
            return sub_2C46A0(0, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
        }
    }
    return r0;
}

// 0x1f1dfc: machine-generated draft
// not decompiled yet: sub_309284, sub_321AB0
GFUNC(0x1f1dfc, u32, sub_1F1DFC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    *G<u32>(r0) = 0x4cc964;
    t1 = (u32)sub_309284(r0 + 0x10, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(t1 - 0x10, 0, 0, 0);
}

// 0x1f1e1c: machine-generated draft
// not decompiled yet: sub_2C46A0, sub_2C472C, sub_2C4774, sub_2C49A4, sub_2C4A6C, sub_2C4ADC, sub_2C4B5C, sub_2F5220, sub_2F8238, sub_2F82A0, sub_3058D0, sub_30A218
GFUNC(0x1f1e1c, u32, sub_1F1E1C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t15{}, t2{}, t3{}, t6{}, t7{}, t8{}, t9{};
    t1 = (u32)sub_3058D0(r0);
    r4 = r0;
    r14 = 0;
    r0 = t1;
    if (t1 == 0) {
        t2 = (u32)sub_2C4B5C(1);
        t3 = (u32)sub_2C4ADC(r4, 0, 0, 0, f0, 0.0f, 0, 0, f2, f3);
        t6 = vcall(r4, 4);
        t7 = (u32)sub_2C4A6C();
        r0 = t7;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t7 != 0) {
            t8 = (u32)sub_2F5220(0, 0, 0, 0, 0.30000001192092896f);
            t9 = (u32)sub_2C49A4();
            r0 = t9;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t9 != 0) {
                t10 = (u32)sub_2C4774(0x1fc3);
                t11 = (u32)sub_2F82A0(2);
                t12 = (u32)sub_30A218(2);
                r0 = t12;
                r1 = 0x30;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t12 != 0) {
                    r1 = ((r0 == 1) ? 7 : r1);
                    if (r0 != 1) {
                        r1 = ((r0 == 2) ? 0x2f : r1);
                        if (r0 != 2) {
                            r1 = ((r0 == 3) ? 0x2e : ((r0 != 3) ? 0x3d : r1));
                        }
                    }
                }
                t15 = (u32)sub_2F8238(*G<u32>(*G<u32>(0x5361e4) + 0x18), r1, 0, 0, f0, f1);
                return sub_2C472C(t15, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            }
            return sub_2C46A0(0, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
        }
    }
    return r0;
}

// 0x1f1eec: machine-generated draft
// not decompiled yet: sub_309284, sub_321AB0
GFUNC(0x1f1eec, u32, sub_1F1EEC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    *G<u32>(r0) = 0x4cc964;
    t1 = (u32)sub_309284(r0 + 0x10, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(t1 - 0x10, 0, 0, 0);
}

// 0x1f1f0c: machine-generated draft
// not decompiled yet: sub_2C46A0, sub_2C472C, sub_2C4774, sub_2C49A4, sub_2C4A6C, sub_2C4ADC, sub_2C4B5C, sub_2F5220, sub_2F8238, sub_2F82A0, sub_3058D0, sub_30A218
GFUNC(0x1f1f0c, u32, sub_1F1F0C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t15{}, t2{}, t3{}, t6{}, t7{}, t8{}, t9{};
    t1 = (u32)sub_3058D0(r0);
    r4 = r0;
    r14 = 0;
    r0 = t1;
    if (t1 == 0) {
        t2 = (u32)sub_2C4B5C(3);
        t3 = (u32)sub_2C4ADC(r4, 0, 0, 0, f0, 0.0f, 0, 0, f2, f3);
        t6 = vcall(r4, 4);
        t7 = (u32)sub_2C4A6C();
        r0 = t7;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t7 != 0) {
            t8 = (u32)sub_2F5220(0, 0, 0, 0, 0.30000001192092896f);
            t9 = (u32)sub_2C49A4();
            r0 = t9;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t9 != 0) {
                t10 = (u32)sub_2C4774(0x1fc3);
                t11 = (u32)sub_2F82A0(2);
                t12 = (u32)sub_30A218(2);
                r0 = t12;
                r1 = 0x30;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t12 != 0) {
                    r1 = ((r0 == 1) ? 7 : r1);
                    if (r0 != 1) {
                        r1 = ((r0 == 2) ? 0x2f : r1);
                        if (r0 != 2) {
                            r1 = ((r0 == 3) ? 0x2e : ((r0 != 3) ? 0x3d : r1));
                        }
                    }
                }
                t15 = (u32)sub_2F8238(*G<u32>(*G<u32>(0x5361e4) + 0x18), r1, 0, 0, f0, f1);
                return sub_2C472C(t15, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            }
            return sub_2C46A0(0, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
        }
    }
    return r0;
}

// 0x1f1fdc: machine-generated draft
// not decompiled yet: sub_309284, sub_321AB0
GFUNC(0x1f1fdc, u32, sub_1F1FDC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    *G<u32>(r0) = 0x4cc964;
    t1 = (u32)sub_309284(r0 + 0x10, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(t1 - 0x10, 0, 0, 0);
}

// 0x1f1ffc: machine-generated draft
// not decompiled yet: sub_2C46A0, sub_2C472C, sub_2C4774, sub_2C49A4, sub_2C4A6C, sub_2C4ADC, sub_2C4B5C, sub_2F5220, sub_2F8238, sub_2F82A0, sub_3058D0, sub_30A218
GFUNC(0x1f1ffc, u32, sub_1F1FFC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t15{}, t2{}, t3{}, t6{}, t7{}, t8{}, t9{};
    t1 = (u32)sub_3058D0(r0);
    r4 = r0;
    r14 = 0;
    r0 = t1;
    if (t1 == 0) {
        t2 = (u32)sub_2C4B5C(2);
        t3 = (u32)sub_2C4ADC(r4, 0, 0, 0, f0, 0.0f, 0, 0, f2, f3);
        t6 = vcall(r4, 4);
        t7 = (u32)sub_2C4A6C();
        r0 = t7;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t7 != 0) {
            t8 = (u32)sub_2F5220(0, 0, 0, 0, 0.30000001192092896f);
            t9 = (u32)sub_2C49A4();
            r0 = t9;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t9 != 0) {
                t10 = (u32)sub_2C4774(0x1fc3);
                t11 = (u32)sub_2F82A0(2);
                t12 = (u32)sub_30A218(2);
                r0 = t12;
                r1 = 0x30;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t12 != 0) {
                    r1 = ((r0 == 1) ? 7 : r1);
                    if (r0 != 1) {
                        r1 = ((r0 == 2) ? 0x2f : r1);
                        if (r0 != 2) {
                            r1 = ((r0 == 3) ? 0x2e : ((r0 != 3) ? 0x3d : r1));
                        }
                    }
                }
                t15 = (u32)sub_2F8238(*G<u32>(*G<u32>(0x5361e4) + 0x18), r1, 0, 0, f0, f1);
                return sub_2C472C(t15, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            }
            return sub_2C46A0(0, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
        }
    }
    return r0;
}

// 0x1f20cc: machine-generated draft
// not decompiled yet: sub_309284, sub_321AB0
GFUNC(0x1f20cc, u32, sub_1F20CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    *G<u32>(r0) = 0x4cc964;
    t1 = (u32)sub_309284(r0 + 0x10, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(t1 - 0x10, 0, 0, 0);
}

// 0x1f20ec: machine-generated draft
// not decompiled yet: sub_2C45F8, sub_2E6794, sub_2ED878, sub_2EDBA8, sub_2EE220, sub_2EE344, sub_2EE7A0, sub_2EE858, sub_2EE8C4, sub_2EEA3C, sub_2EEFB4, sub_2EF1FC, sub_2F086C, sub_2F4BA4, sub_2F5220, sub_2F82A0, sub_2F97E8, sub_2F9844, sub_2FDDF0, sub_2FDE20, sub_2FDF24, sub_303EEC, sub_303F0C, sub_303F58, sub_303FB4, sub_304448, sub_3049F8, sub_307454, sub_307B84, sub_307DB8, sub_307DD0, sub_30804C, sub_3080CC, sub_3082D0, sub_3083BC, sub_30845C, sub_3084E0, sub_308710, sub_308980, sub_30921C, sub_309284, sub_309330, sub_309358, sub_30A218, sub_30A6B4, sub_3154A4, sub_31B9F4, sub_31F1A0, sub_322B24
GFUNC(0x1f20ec, u32, sub_1F20EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{};
    u32 t1{}, t100{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t3{}, t30{}, t31{}, t32{}, t34{}, t36{}, t37{}, t4{}, t40{}, t42{}, t44{}, t46{}, t48{}, t5{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t64{}, t67{}, t68{}, t69{}, t70{}, t71{}, t72{}, t73{}, t74{}, t76{}, t77{}, t78{}, t79{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t89{}, t90{}, t91{}, t92{}, t93{}, t94{}, t95{}, t96{}, t97{}, t99{};
    bool cnd_1f212c{}, cnd_1f2234{}, cnd_1f24e0{};
    const Frame fr(560);   // 560 bytes of locals
    t1 = (u32)sub_308980();
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 == 4) goto L_1f22f0;
    t2 = (u32)sub_31F1A0(fr + 8, 0x308f64, 0x1c, 8);
    t3 = (u32)sub_3084E0();
    r1 = 0;
    r3 = 0;
    r2 = 0;
    r0 = t3;
    r14 = 0;
    r4 = 0;
    r5 = fr + 8;
    if (t3 > 0) {
    L_1f212c:
        t4 = (u32)sub_2F086C(r4);
        t5 = (u32)sub_308710(r5 + (((r4 << 3) - r4) << 2), t4, 0, 0, f0);
        t6 = (u32)sub_3084E0();
        cnd_1f212c = t6 > ((r4 + 1) & 0xff);
        r0 = t6;
        r1 = 0;
        r14 = 0;
        r2 = 0;
        r4 = (r4 + 1) & 0xff;
        r3 = 0;
        if (cnd_1f212c) goto L_1f212c;
    }
    *G<u32>(fr + 0xec) = *G<u32>(fr + 0xc);
    *G<u8>(fr + 0xf0) = *G<u8>(fr + 0x10);
    *G<u8>(fr + 0xf1) = *G<u8>(fr + 0x11);
    *G<u8>(fr + 0xf2) = *G<u8>(fr + 0x12);
    *G<u8>(fr + 0xf3) = *G<u8>(fr + 0x13);
    *G<u32>(fr + 0xf4) = *G<u32>(fr + 0x14);
    *G<u32>(fr + 0xf8) = *G<u32>(fr + 0x18);
    *G<u32>(fr + 0xfc) = *G<u32>(fr + 0x1c);
    *G<u32>(fr + 0xe8) = 0x4c8280;
    *G<u8>(fr + 0x100) = *G<u8>(fr + 0x20);
    *G<u16>(fr + 0x101) = *G<u16>(fr + 0x21);
    *G<u8>(fr + 0x103) = *G<u8>(fr + 0x23);
    t18 = (u32)sub_309358(0x3a);
    t19 = (u32)sub_30845C(fr + 0x1ac, t18, 0, 0, f0);
    t20 = (u32)sub_307B84(fr + 0x104, 0, 1);
    t21 = (u32)sub_2E6794(fr + 0x1ac, 1, 0, 0, 0.0f);
    t22 = (u32)sub_2F9844(fr + 0xe8, 1, 0, 0, 1.0f, 0.0f, 0, 0, f2, f3);
    t23 = (u32)sub_3084E0();
    r0 = t23;
    r7 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f17 = 0.0f;
    f18 = 1.0f;
    r4 = 0;
    if (t23 > 0) {
    L_1f2234:
        t24 = (u32)sub_2F9844(r5 + (((r4 << 3) - r4) << 2), 1, 0, r3, f18, f17, 0, 0, f2, f3);
        t25 = (u32)sub_3084E0();
        cnd_1f2234 = t25 > ((r4 + 1) & 0xff);
        r0 = t25;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_1f2234) goto L_1f2234;
    }
    *G<u32>(fr + 0) = r7;
    t26 = (u32)sub_2EE7A0(fr + 0xe8, fr + 0x1ac, 0, 0, 0.30000001192092896f, 0.0f, *G<u32>(fr + 0));
    t27 = (u32)sub_30A218(0xe);
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r0 = t27;
    r14 = 0;
    f20 = 0.20000000298023224f;
    if (t27 == 2) goto L_1f22fc;
    t28 = (u32)sub_303FB4(0x6d, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    t30 = (u32)sub_2F97E8(0x1be8, 0, 0, 0, f20, 0.0f);
    r0 = t30;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_1f22bc:
    t31 = (u32)sub_2EE220(fr + 0x104, 0, r2, r3, f0, f1);
    t32 = (u32)sub_30804C(fr + 0x1ac, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t34 = (u32)sub_30804C(fr + 0xe8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t36 = (u32)sub_322B24(fr + 8, 0x30804c, 0x1c, 8);
    r0 = t36;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_1f22f0:
    return r0;
L_1f22fc:
    t37 = (u32)sub_304448(fr + 0x104);
    *G<float>(fr + 0x1a0) = 8750.0f;
    *G<float>(fr + 0x1a4) = f17;
    *G<float>(fr + 0x1a8) = 4350.0f;
    t40 = (u32)sub_3083BC(*G<u32>(*G<u32>(fr + 0x1b0) + 0x3c), fr + 0x1a0, 0);
    t42 = *G<u32>(*G<u32>(fr + 0x1b0) + 0x3c);
    t44 = (u32)sub_3082D0(*G<u32>(0x5408b0), t42);
    t46 = *G<u32>(*G<u32>(fr + 0x1b0) + 0x3c);
    t48 = (u32)sub_3080CC(*G<u32>(0x5408b0), t46);
    t51 = (u32)sub_304448(fr + 0x104);
    t52 = (u32)sub_309330(fr + 0x1ac);
    t53 = (u32)sub_309330(fr + 0xe8);
    t54 = (u32)sub_3154A4(t52, t53, fr + 0x1e0);
    t55 = (u32)sub_307DB8(fr + 0x104);
    t56 = (u32)sub_31B9F4(t55, fr + 0x1e0, fr + 0x1ec);
    t57 = (u32)sub_2EEA3C(fr + 0x104, 0, 0, 0);
    t58 = (u32)sub_2C45F8(fr + 0x104, fr + 0x1ec, 2, 0, 900.0f, f18);
    t59 = (u32)sub_2EE858(fr + 0x104, 0, 0, 0, 0.0f, 0.0f);
    t60 = (u32)sub_309358(1);
    t61 = (u32)sub_30A6B4(fr + 0x1c8, t60);
    t62 = (u32)sub_303FB4(0x5c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t64 = (u32)sub_30921C(fr + 0x1c8, 0x53, 0, 0, f18, f17, 0, 0, 0.0f, 0.0f);
    t67 = (u32)sub_307454(1);
    t68 = (u32)sub_2F5220(0, 0, 0, 0, f18);
    t69 = (u32)sub_303F58(2, 0, 0, 0, 1.5f, 0.0f, 0, 0, 0.0f, 0.0f);
    t70 = (u32)sub_2ED878(0, 0, 0, 0, 0.5f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 0x1a0) = 8750.0f;
    *G<float>(fr + 0x1a4) = f17;
    *G<float>(fr + 0x1a8) = 4350.0f;
    t71 = (u32)sub_307DD0(fr + 0x1ac, fr + 0x1a0);
    t72 = (u32)sub_309330(fr + 0x1ac);
    *G<float>(fr + 0x1a0) = f17;
    *G<float>(fr + 0x1a4) = f17;
    *G<float>(fr + 0x1a8) = 200.0f;
    t73 = (u32)sub_31B9F4(t72, fr + 0x1a0, fr + 0x1f8);
    t74 = (u32)sub_2EEFB4(0);
    t76 = (u32)sub_2EF1FC(fr + 0x1f8, 3, 1);
    t77 = (u32)sub_2EE344(fr + 0x104);
    t78 = (u32)sub_2F5220(0, 0, 0, 0, 1.2000000476837158f);
    t79 = (u32)sub_3084E0();
    r0 = t79;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f19 = 8750.0f;
    f16 = ((t79 > 0) ? 0.10000000149011612f : 4350.0f);
    r4 = 0;
    r6 = t52;
    f21 = 1.5f;
    if (t79 > 0) {
    L_1f24e0:
        *G<u32>(fr + 0) = r7;
        t80 = (u32)sub_2EE7A0(r5 + (((r4 << 3) - r4) << 2), fr + 0x1ac, 0, 0, f16, 0.0f, *G<u32>(fr + 0));
        t81 = (u32)sub_3084E0();
        cnd_1f24e0 = t81 > ((r4 + 1) & 0xff);
        r0 = t81;
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r14 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_1f24e0) goto L_1f24e0;
    }
    t82 = (u32)sub_2F4BA4(fr + 0xe8);
    t83 = (u32)sub_303EEC(2, 0, 0, 0, f21, 0.0f, 0, 0, 0.0f, 0.0f);
    t84 = (u32)sub_303F0C();
    t85 = (u32)sub_304448(fr + 0x104);
    t86 = (u32)sub_2EE8C4(fr + 0x104, 0, 0, 0, 1000.0f, f18);
    t87 = (u32)sub_2EE858(fr + 0x104, 0, 0, 0, 0.0f, 0.0f);
    t88 = (u32)sub_2F9844(fr + 0x1ac, 0x1f, 1, 0, f18, f17, 0, 0, 0.0f, 0.0f);
    t89 = (u32)sub_2FDF24(0, 0, 0, 0, 0.0f, 0.0f);
    t90 = (u32)sub_2FDE20(0x1fd8, 0, 0, 0, f20, 0.0f, 0, 0, 0.0f, 0.0f);
    t91 = (u32)sub_2FDDF0(0x1fd9, 0, 0, 0, f20, 0.0f, 0, 0, 0.0f, 0.0f);
    t92 = (u32)sub_2EDBA8(fr + 0x104, 0, 0, 0, f18);
    r0 = fr + 0x104;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1f2624;
L_1f2624:
    t93 = (u32)sub_2EE858(r0, 0, 0, r3, 0.0f, f1);
    t94 = (u32)sub_2F82A0(4);
    t95 = (u32)sub_3049F8(0x40, 0);
    t96 = (u32)sub_2EE344(fr + 0x104);
    t97 = (u32)sub_2EEFB4(1);
    t99 = (u32)sub_309284(fr + 0x1c8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t100 = xr.r1;
    r0 = t99;
    r1 = t100;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1f22bc;
}

// 0x1f2670: machine-generated draft
// not decompiled yet: sub_2F9694, sub_321AB0
GFUNC(0x1f2670, u32, sub_1F2670, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_2F9694(r0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x1f2680: machine-generated draft
// not decompiled yet: sub_2F9694, sub_321AB0
GFUNC(0x1f2680, u32, sub_1F2680, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_2F9694(r0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x1f2690: machine-generated draft
// not decompiled yet: sub_2F9694, sub_321AB0
GFUNC(0x1f2690, u32, sub_1F2690, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_2F9694(r0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x1f26a0: machine-generated draft
// not decompiled yet: sub_306494, sub_3085D8, sub_308710
GFUNC(0x1f26a0, u32, sub_1F26A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{}, t3{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = (u32)sub_306494();
    t2 = (u32)sub_308710(r0 + 0xd8, t1, 0, 0, f0);
    *G<u32>(fr + 0) = 0x5b8c38;
    t3 = (u32)sub_3085D8(r0 + 0xd8, 2, 2, 0, 0.0f, f1, *G<u32>(fr + 0));
    return t3;
}

// 0x1f26e4: machine-generated draft
// not decompiled yet: sub_2D46AC, sub_2D471C, sub_2E66E4, sub_2F132C, sub_2F5220, sub_2F9778, sub_2FD338, sub_303FB4, sub_3041FC, sub_3049F8, sub_305B7C, sub_30788C, sub_3078A0, sub_307C54, sub_3085D8, sub_308C28, sub_308CEC, sub_308D84, sub_30921C, sub_309284, sub_309330, sub_309358, sub_30A6B4
GFUNC(0x1f26e4, u32, sub_1F26E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t2{}, t20{}, t23{}, t24{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t35{}, t36{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t5{}, t7{}, t9{};
    float t19{}, t22{}, t26{};
    const Frame fr(72);   // 72 bytes of locals
    t1 = (u32)sub_309358(0x40);
    t2 = (u32)sub_30A6B4(fr + 8, t1);
    t3 = (u32)sub_2D471C(r0, 0, 0, 0);
    t4 = (u32)sub_2D46AC(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t5 = (u32)sub_303FB4(0x66, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 0x20) = 0.0f;
    *G<float>(fr + 0x24) = 160.0f;
    *G<float>(fr + 0x28) = 0.0f;
    *G<u32>(fr + 0) = fr + 0x20;
    t7 = (u32)sub_3085D8(fr + 8, 2, 0, 1, 0.699999988079071f, 0.0f, *G<u32>(fr + 0));
    t9 = (u32)sub_2F5220(0, 0, 0, 0, 1.0f);
    t10 = (u32)sub_307C54(0x11b);
    t11 = xr.r1;
    r4 = r0;
    r1 = t11;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f16 = 0.0f;
    f17 = 1.0f;
    f18 = 0.20000000298023224f;
    r0 = t10;
    if (t10 == 0) {
        t12 = (u32)sub_307C54(0x11c);
        t13 = xr.r1;
        r0 = t12;
        r1 = t13;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t12 == 0) {
            t14 = (u32)sub_307C54(0x11d);
            t15 = xr.r1;
            r0 = t14;
            r1 = t15;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t14 == 0) goto L_1f27d8;
        }
    }
    t16 = (u32)sub_305B7C(0x112, 1);
    r0 = t16;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f1 = f16;
    f0 = f17;
    if (t16 == 0) goto L_1f2814;
    t17 = (u32)sub_30921C(fr + 8, 0x5c, r2, r3, f0, f1, 0, 0, f2, f3);
    t19 = xr.s1;
    r1 = 0;
    r0 = 0x1e3b;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = f18;
    f1 = t19;
    goto L_1f2834;
L_1f27d8:
    t20 = (u32)sub_30921C(fr + 8, 0x5b, 0, r3, f17, f16, 0, 0, f2, f3);
    t22 = xr.s1;
    t23 = (u32)sub_2FD338(0x1e39, 0, 0, 0, f18, t22);
    r2 = 0;
    r1 = 0;
    r0 = t23;
    r3 = 0;
    r14 = 0;
    goto L_1f2838;
L_1f2814:
    t24 = (u32)sub_30921C(fr + 8, 0x5e, r2, r3, f0, f1, 0, 0, f2, f3);
    t26 = xr.s1;
    r1 = 0;
    r0 = 0x1e3a;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = f18;
    f1 = t26;
L_1f2834:
    t27 = (u32)sub_2FD338(r0, r1, r2, r3, f0, f1);
    r0 = t27;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_1f2838:
    t28 = (u32)sub_309330(fr + 8);
    t29 = (u32)sub_3078A0(r4 + 0xf4, t28);
    t30 = (u32)sub_3041FC(r4 + 0xf4, 0, 0, 0, f17);
    t31 = (u32)sub_2E66E4(r4 + 0xf4, 0, 0, 0, 0.5f, 0.0f, 0, 0, 0.0f, 0.0f);
    t32 = (u32)sub_30788C(r4 + 0xf4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t33 = (u32)sub_303FB4(0x4b, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t35 = (u32)sub_2F5220(0, 0, 0, 0, 0.3499999940395355f);
    t36 = (u32)sub_308C28(fr + 8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t38 = (u32)sub_308CEC(fr + 8, 0);
    t39 = (u32)sub_2F9778(r4 + 0xf4, 0x3e);
    t40 = (u32)sub_308D84(0x40, 0, 0, 0, 0.0f);
    t41 = (u32)sub_2F132C(7, 0, 1);
    t42 = (u32)sub_3049F8(0x28, 0);
    t43 = (u32)sub_309284(fr + 8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t43;
}

// 0x1f2920: machine-generated draft
// not decompiled yet: sub_2EE220, sub_30804C, sub_309284, sub_321AB0
GFUNC(0x1f2920, u32, sub_1F2920, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t3{}, t5{}, t6{};
    *G<u32>(r0) = 0x4c99e4;
    t1 = (u32)sub_309284(r0 + 0xf4, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t3 = (u32)sub_30804C(t1 - 0x1c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t3 - 0xd8) = 0x4cd43c;
    t5 = (u32)sub_2EE220(t3 - 0xa4, 0, 0, 0, 0.0f, 0.0f);
    t6 = (u32)sub_309284(t5 - 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t6 - 0x10, 0, 0, 0);
}

// 0x1f2964: machine-generated draft
// not decompiled yet: sub_2F9694, sub_321AB0
GFUNC(0x1f2964, u32, sub_1F2964, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_2F9694(r0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x1f2974: machine-generated draft
GFUNC(0x1f2974, u32, sub_1F2974, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x1f2978: machine-generated draft
// not decompiled yet: sub_2EE220, sub_309284, sub_321AB0
GFUNC(0x1f2978, u32, sub_1F2978, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4cd43c;
    t1 = (u32)sub_2EE220(r0 + 0x34, 0, r2, r3, f0, f1);
    t2 = (u32)sub_309284(t1 - 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t2 - 0x10, 0, 0, 0);
}

// 0x1f29a0: machine-generated draft
// not decompiled yet: sub_2C455C, sub_2E66CC, sub_2E6794, sub_2EDBA8, sub_2EE220, sub_2EE344, sub_2EE83C, sub_2EE858, sub_2EE8C4, sub_2EEFB4, sub_2F086C, sub_2F1C50, sub_2F4BA4, sub_2F4C20, sub_2F5220, sub_2F9778, sub_2F9844, sub_2FD338, sub_2FE418, sub_303FB4, sub_304448, sub_3064A4, sub_307B84, sub_3084E0, sub_308710, sub_308EA4, sub_309330, sub_31B9F4, sub_31F1A0, sub_322B24
GFUNC(0x1f29a0, u32, sub_1F29A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t7{}, t8{}, t9{};
    bool cnd_1f2ae0{}, cnd_1f2b24{}, cnd_1f2bc4{}, cnd_1f2cf0{};
    const Frame fr(472);   // 472 bytes of locals
    t1 = (u32)sub_308EA4(0x17, 1);
    t2 = xr.r1;
    r4 = r0;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 != 0) {
        return sub_2C455C(r4, 0, 0, 0, f0, 0.0f, 0, 0, f2, f3);
    }
    t3 = (u32)sub_303FB4(0x81, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    t5 = (u32)sub_2EEFB4(0);
    t7 = (u32)sub_31F1A0(fr + 8, 0x308f64, 0x1c, 8);
    t8 = (u32)sub_3084E0();
    r0 = t8;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0;
    f19 = 0.5f;
    f16 = 0.0f;
    f17 = 1.0f;
    f18 = ((t8 > 0) ? 100.0f : f18);
    r8 = fr + 8;
    r9 = ((t8 > 0) ? 0 : r9);
    if (t8 <= 0) goto L_1f2af8;
L_1f2a2c:
    t9 = (u32)sub_2F086C(r4);
    t10 = (u32)sub_308710(r8 + (((r4 << 3) - r4) << 2), t9, 0, 0, f0);
    t11 = (u32)sub_2E6794(r8 + (((r4 << 3) - r4) << 2), 0xe, 0, 0, 0.0f);
    t12 = (u32)sub_2F9844(r8 + (((r4 << 3) - r4) << 2), 0x14, 0, r3, f17, f16, 0, 0, f2, f3);
    r0 = r8 + (((r4 << 3) - r4) << 2);
    r1 = 0;
    r14 = 0;
    r5 = r8 + (((r4 << 3) - r4) << 2);
    r6 = r8 + (((r4 << 3) - r4) << 2);
    r2 = 0;
    r3 = 0;
    r7 = fr + 0x190;
    if ((r4 & 0x80000001) == 0) goto L_1f2d70;
    t13 = (u32)sub_309330(r0);
    t14 = (u32)sub_2F1C50(0x46);
    *G<float>(fr + 0x184) = -(float)t14;
    *G<float>(fr + 0x188) = f16;
    *G<float>(fr + 0x18c) = f18;
    t15 = (u32)sub_31B9F4(t13, fr + 0x184, r7);
    *G<u32>(fr + 0) = r9;
    t16 = (u32)sub_2F4C20(r6, fr + 0x190, 3, 0, f19, f16, *G<u32>(fr + 0));
    r0 = t16;
    r14 = 0;
    r10 = t13;
    r5 = fr + 0x184;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    f20 = f16;
L_1f2ae0:
    t17 = (u32)sub_3084E0();
    cnd_1f2ae0 = t17 > ((r4 + 1) & 0xff);
    r0 = t17;
    r4 = (r4 + 1) & 0xff;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (cnd_1f2ae0) goto L_1f2a2c;
L_1f2af8:
    t18 = (u32)sub_2F4BA4(fr + 8);
    t19 = (u32)sub_2F5220(0, 0, 0, 0, f17);
    t20 = (u32)sub_3084E0();
    r0 = t20;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0;
    if (t20 > 0) {
    L_1f2b24:
        t21 = (u32)sub_2E66CC(r8 + (((r4 << 3) - r4) << 2));
        t22 = (u32)sub_2E6794(r8 + (((r4 << 3) - r4) << 2), 1, 0, 0, f0);
        t23 = (u32)sub_2F9844(r8 + (((r4 << 3) - r4) << 2), 0xf, 0, r3, f17, f16, 0, 0, f2, f3);
        t24 = (u32)sub_3084E0();
        cnd_1f2b24 = t24 > ((r4 + 1) & 0xff);
        r0 = t24;
        r5 = r8 + (((r4 << 3) - r4) << 2);
        r1 = 0;
        r14 = 0;
        r2 = 0;
        r3 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_1f2b24) goto L_1f2b24;
    }
    t25 = (u32)sub_2F9778(fr + 8, 0x3e);
    *G<u32>(fr + 0) = 1;
    t26 = (u32)sub_3064A4(fr + 8, 0, 0, 0, f16, f19, *G<u32>(fr + 0));
    t27 = (u32)sub_2F4BA4(fr + 8);
    t28 = (u32)sub_3084E0();
    r1 = 0;
    r0 = t28;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 1;
    if (t28 > 1) {
    L_1f2bc4:
        t29 = (u32)sub_2F9844(r8 + (((r4 << 3) - r4) << 2), 6, 0, r3, f17, f16, 0, 0, f2, f3);
        t30 = (u32)sub_3084E0();
        cnd_1f2bc4 = t30 > ((r4 + 1) & 0xff);
        r0 = t30;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_1f2bc4) goto L_1f2bc4;
    }
    t31 = (u32)sub_307B84(fr + 0xe8, 0, 1);
    t32 = (u32)sub_304448(fr + 0xe8);
    t33 = (u32)sub_2EE8C4(fr + 0xe8, 2, 0, 0, 900.0f, f17);
    t34 = (u32)sub_2EE858(fr + 0xe8, 0, 0, 0, 0.0f, 0.0f);
    t35 = (u32)sub_2EE83C(fr + 8, 1, 0, 0, 0.30000001192092896f, 0.0f, 0, 0, 0.0f);
    t36 = (u32)sub_2FE418(fr + 8, 3, 0, 0, f16);
    t37 = (u32)sub_2F9844(fr + 8, 0x1f, 1, 0, f17, f16, 0, 0, 0.0f, 0.0f);
    t38 = (u32)sub_2FD338(0x20ac, 0, 0, 0, 0.20000000298023224f, 0.0f);
    t39 = (u32)sub_2FE418(fr + 8, 6, 0, 0, f16);
    t40 = (u32)sub_2EE83C(fr + 8, 0, 0, 0, 0.30000001192092896f, 0.0f, 0, 0, 0.0f);
    t41 = (u32)sub_2EDBA8(fr + 0xe8, 2, 0, 0, f17);
    t42 = (u32)sub_2EE858(fr + 0xe8, 0, 0, 0, 0.0f, 0.0f);
    t43 = (u32)sub_2EE344(fr + 0xe8);
    t44 = (u32)sub_3084E0();
    r2 = 0;
    r1 = 0;
    r0 = t44;
    r3 = 0;
    r14 = 0;
    f18 = 0.30000001192092896f;
    r4 = 0;
    if (t44 > 0) {
    L_1f2cf0:
        t45 = (u32)sub_2E66CC(r8 + (((r4 << 3) - r4) << 2));
        t46 = (u32)sub_3084E0();
        cnd_1f2cf0 = t46 > ((r4 + 1) & 0xff);
        r0 = t46;
        r1 = 0;
        r14 = 0;
        r4 = (r4 + 1) & 0xff;
        r2 = 0;
        r3 = 0;
        if (cnd_1f2cf0) goto L_1f2cf0;
    }
    t47 = (u32)sub_2EEFB4(1);
    t49 = (u32)sub_2EE220(fr + 0xe8, 0, r2, r3, f0, f1);
    t50 = (u32)sub_322B24(fr + 8, 0x30804c, 0x1c, 8);
    return t50;
L_1f2d70:
    t51 = (u32)sub_309330(r0);
    t52 = (u32)sub_2F1C50(0x46);
    *G<float>(fr + 0x184) = (float)t52;
    *G<float>(fr + 0x188) = f16;
    *G<float>(fr + 0x18c) = f18;
    t53 = (u32)sub_31B9F4(t51, fr + 0x184, r7);
    *G<u32>(fr + 0) = r9;
    t54 = (u32)sub_2F4C20(r6, fr + 0x190, 3, 0, f19, f16, *G<u32>(fr + 0));
    r0 = t54;
    r14 = 0;
    r10 = t51;
    r5 = fr + 0x184;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    f20 = f16;
    goto L_1f2ae0;
}

// 0x1f2ddc: machine-generated draft
// not decompiled yet: sub_2F9694, sub_309284, sub_321AB0
GFUNC(0x1f2ddc, u32, sub_1F2DDC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t3{};
    *G<u32>(r0) = 0x4c9a48;
    t1 = (u32)sub_309284(r0 + 0x100, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t3 = (u32)sub_2F9694(t1 - 0x100, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t3, 0, 0, 0);
}

// 0x1f2e00: machine-generated draft
// not decompiled yet: sub_2C455C, sub_2F97E8, sub_2F9844, sub_303FB4, sub_306494, sub_30804C, sub_30845C, sub_30A218
GFUNC(0x1f2e00, u32, sub_1F2E00, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t7{}, t8{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)sub_30A218(0x11);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 != 2) {
        t2 = (u32)sub_306494();
        t3 = (u32)sub_30845C(fr + 0, t2, 0, 0, f0);
        t4 = (u32)sub_2F9844(fr + 0, 1, 0, 0, 1.0f, 0.0f, 0, 0, f2, f3);
        t5 = (u32)sub_303FB4(0x6d, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t7 = (u32)sub_2F97E8(0x1be8, 0, 0, 0, 0.20000000298023224f, 0.0f);
        t8 = (u32)sub_30804C(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        return t8;
    }
    return sub_2C455C(r4, 0, 0, 0, f0, 0.0f, 0, 0, f2, f3);
}

// 0x1f2e94: machine-generated draft
// not decompiled yet: sub_2F9694, sub_321AB0
GFUNC(0x1f2e94, u32, sub_1F2E94, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_2F9694(r0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x1f2ea4: machine-generated draft
// not decompiled yet: sub_2C455C, sub_2F97E8, sub_2F9844, sub_303FB4, sub_306494, sub_30804C, sub_30845C, sub_30A218
GFUNC(0x1f2ea4, u32, sub_1F2EA4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t7{}, t8{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)sub_30A218(0x13);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 != 2) {
        t2 = (u32)sub_306494();
        t3 = (u32)sub_30845C(fr + 0, t2, 0, 0, f0);
        t4 = (u32)sub_2F9844(fr + 0, 1, 0, 0, 1.0f, 0.0f, 0, 0, f2, f3);
        t5 = (u32)sub_303FB4(0x6d, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t7 = (u32)sub_2F97E8(0x1be8, 0, 0, 0, 0.20000000298023224f, 0.0f);
        t8 = (u32)sub_30804C(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        return t8;
    }
    return sub_2C455C(r4, 0, 0, 0, f0, 0.0f, 0, 0, f2, f3);
}

// 0x1f2f38: machine-generated draft
// not decompiled yet: sub_2F9694, sub_321AB0
GFUNC(0x1f2f38, u32, sub_1F2F38, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_2F9694(r0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x1f2f48: machine-generated draft
// not decompiled yet: sub_3085D8
GFUNC(0x1f2f48, u32, sub_1F2F48, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    const Frame fr(8);   // 8 bytes of locals
    *G<u32>(fr + 0) = 0x5b8c38;
    t1 = (u32)sub_3085D8(r0 + 0x10, 2, 1, 0, 0.0f, f1, *G<u32>(fr + 0));
    return t1;
}

// 0x1f2f78: machine-generated draft
// not decompiled yet: sub_2D46AC, sub_2D471C, sub_2E8BFC, sub_2E8C60, sub_2E8D3C, sub_2ED210, sub_2ED2A4, sub_2ED32C, sub_2EE220, sub_2EE344, sub_2EEA3C, sub_2F5220, sub_2F5278, sub_2F97E8, sub_2FD338, sub_303EEC, sub_303F0C, sub_303F58, sub_303FB4, sub_304378, sub_304448, sub_307B84, sub_307DC4, sub_3085D8, sub_30921C
GFUNC(0x1f2f78, u32, sub_1F2F78, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{};
    u32 t1{}, t10{}, t13{}, t14{}, t15{}, t16{}, t17{}, t2{}, t20{}, t22{}, t23{}, t25{}, t26{}, t28{}, t29{}, t3{}, t30{}, t32{}, t33{}, t34{}, t36{}, t37{}, t38{}, t39{}, t40{}, t41{}, t42{}, t43{}, t44{}, t46{}, t47{}, t49{}, t51{}, t52{}, t55{}, t56{}, t57{}, t59{}, t6{}, t61{}, t62{}, t7{}, t8{}, t9{};
    float t19{}, t5{}, t54{};
    const Frame fr(232);   // 232 bytes of locals
    t1 = (u32)sub_2D471C(r0, 0, r2, r3);
    t2 = (u32)sub_2D46AC(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t3 = (u32)sub_30921C(r0 + 0x10, 0x5b, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t5 = xr.s1;
    t6 = (u32)sub_2FD338(0x20c9, 0, 0, 0, 0.20000000298023224f, t5);
    *G<u32>(fr + 0) = 0;
    t7 = (u32)sub_2F5278(0x20dc, 0, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f16 = 0.0f;
    f19 = 1.0f;
    f20 = 0.20000000298023224f;
    f17 = 160.0f;
    f18 = 0.699999988079071f;
    r0 = t7;
    if (t7 != 0) {
        *G<u8>(r4 + 0xd8) = 1;
        t8 = (u32)sub_303F58(2, 0, 0, 0, 1.5f, f1, 0, 0, f2, f3);
        t9 = (u32)sub_303F0C();
        t10 = (u32)sub_30921C(r4 + 0x10, 0x58, 0, 0, f19, f16, 0, 0, 0.0f, 0.0f);
        t13 = (u32)sub_307B84(fr + 4, 0, 1);
        t14 = (u32)sub_304448(fr + 4);
        t15 = (u32)sub_2EEA3C(fr + 4, 0, 0, 0);
        t16 = (u32)sub_307DC4(fr + 4);
        t17 = *G<u32>(t16);
        *G<u32>(fr + 0xa0) = t17;
        *G<u32>(fr + 0xa4) = *G<u32>(t16 + 4);
        t19 = *G<float>(t16 + 8);
        *G<float>(fr + 0xa8) = t19;
        *G<float>(fr + 0xa4) = 2000.0f;
        *G<u32>(fr + 0xb8) = t17;
        *G<float>(fr + 0xbc) = 2100.0f;
        *G<float>(fr + 0xc0) = t19 - f19;
        t20 = (u32)sub_304378(fr + 4, fr + 0xa0, fr + 0xb8, 0x5b8c20);
        t22 = (u32)sub_2E8D3C(0, 0, 0);
        t23 = (u32)sub_303EEC(0, 0, 0, 0, f16, 0.0f, 0, 0, 0.0f, 0.0f);
        t25 = (u32)sub_2ED2A4(0, 0, 0, 0, *G<float>(0x49f580), 0.0f, 0, 0, 0.0f, 0.0f);
        t26 = (u32)sub_303FB4(0x68, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t28 = (u32)sub_2FD338(0x20ca, 0, 0, 0, f20, 0.0f);
        t29 = (u32)sub_2FD338(0x20cb, 0, 0, 0, f20, 0.0f);
        t30 = (u32)sub_303FB4(0x68, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t32 = (u32)sub_2FD338(0x20cc, 0, 0, 0, f20, 0.0f);
        t33 = (u32)sub_2FD338(0x20cd, 0, 0, 0, f20, 0.0f);
        t34 = (u32)sub_303FB4(0x27, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t36 = (u32)sub_2ED32C(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t37 = (u32)sub_2F5220(0, 0, 0, 0, f19);
        t38 = (u32)sub_2F97E8(0x1be2, 0, 0, 0, f20, 0.0f);
        t39 = (u32)sub_303F58(2, 0, 0, 0, f16, 0.0f, 0, 0, 0.0f, 0.0f);
        t40 = (u32)sub_2E8C60();
        t41 = (u32)sub_2E8BFC(fr + 4, 0, 0, 0, f16);
        t42 = (u32)sub_2EE344(fr + 4);
        t43 = (u32)sub_303EEC(2, 0, 0, 0, 1.5f, 0.0f, 0, 0, 0.0f, 0.0f);
        t44 = (u32)sub_303F0C();
        t46 = (u32)sub_2ED210(0, 0, 0, 0, *G<float>(0x49f580), 0.0f, 0, 0, 0.0f, 0.0f);
        t47 = (u32)sub_303FB4(0x66, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<float>(fr + 0xac) = f16;
        *G<float>(fr + 0xb0) = f17;
        *G<float>(fr + 0xb4) = f16;
        *G<u32>(fr + 0) = fr + 0xac;
        t49 = (u32)sub_3085D8(r4 + 0x10, 2, 3, 1, f18, 0.0f, *G<u32>(fr + 0));
        t51 = (u32)sub_2F5220(0, 0, 0, 0, f18);
        t52 = (u32)sub_30921C(r4 + 0x10, 0x5b, 0, 0, f19, f16, 0, 0, 0.0f, 0.0f);
        t54 = xr.s1;
        t55 = (u32)sub_2FD338(0x20ce, 0, 0, 0, f20, t54);
        t56 = (u32)sub_2EE220(fr + 4, 0, 0, 0, 0.0f, 0.0f);
        r0 = t56;
        f21 = 1.5f;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = 0x49f580;
    } else {
        t57 = (u32)sub_303FB4(0x66, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
        *G<float>(fr + 4) = f16;
        *G<float>(fr + 8) = f17;
        *G<float>(fr + 0xc) = f16;
        *G<u32>(fr + 0) = fr + 4;
        t59 = (u32)sub_3085D8(r4 + 0x10, 2, 4, 1, f18, 0.0f, *G<u32>(fr + 0));
        t61 = (u32)sub_2F5220(0, 0, 0, 0, f18);
        t62 = (u32)sub_2FD338(0x20cf, 0, 0, 0, f20, 0.0f);
        r0 = t62;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return sub_30921C(r4 + 0x10, 0x58, 0, r3, f19, f16, 0, 0, f2, f3);
}

// 0x1f32d8: machine-generated draft
// not decompiled yet: sub_303BCC
GFUNC(0x1f32d8, u32, sub_1F32D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(r0 + 0xd8);
    r1 = t1;
    if (t1 != 0) {
        return sub_303BCC(r0);
    }
    return r0;
}

// 0x1f32ec: machine-generated draft
// not decompiled yet: sub_2EE220, sub_309284, sub_321AB0
GFUNC(0x1f32ec, u32, sub_1F32EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4cd43c;
    t1 = (u32)sub_2EE220(r0 + 0x34, 0, r2, r3, f0, f1);
    t2 = (u32)sub_309284(t1 - 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t2 - 0x10, 0, 0, 0);
}

// 0x1f3314: machine-generated draft
// not decompiled yet: sub_2C455C, sub_2F97E8, sub_2F9844, sub_303FB4, sub_306494, sub_30804C, sub_30845C, sub_30A218
GFUNC(0x1f3314, u32, sub_1F3314, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t7{}, t8{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)sub_30A218(0x12);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 != 2) {
        t2 = (u32)sub_306494();
        t3 = (u32)sub_30845C(fr + 0, t2, 0, 0, f0);
        t4 = (u32)sub_2F9844(fr + 0, 1, 0, 0, 1.0f, 0.0f, 0, 0, f2, f3);
        t5 = (u32)sub_303FB4(0x6d, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t7 = (u32)sub_2F97E8(0x1be8, 0, 0, 0, 0.20000000298023224f, 0.0f);
        t8 = (u32)sub_30804C(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        return t8;
    }
    return sub_2C455C(r4, 0, 0, 0, f0, 0.0f, 0, 0, f2, f3);
}

// 0x1f33a8: machine-generated draft
// not decompiled yet: sub_2F9694, sub_321AB0
GFUNC(0x1f33a8, u32, sub_1F33A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_2F9694(r0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x1f33b8: machine-generated draft
// not decompiled yet: sub_2C455C, sub_2F97E8, sub_2F9844, sub_303FB4, sub_306494, sub_30804C, sub_30845C, sub_30A218
GFUNC(0x1f33b8, u32, sub_1F33B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t7{}, t8{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)sub_30A218(0x14);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 != 2) {
        t2 = (u32)sub_306494();
        t3 = (u32)sub_30845C(fr + 0, t2, 0, 0, f0);
        t4 = (u32)sub_2F9844(fr + 0, 1, 0, 0, 1.0f, 0.0f, 0, 0, f2, f3);
        t5 = (u32)sub_303FB4(0x6d, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t7 = (u32)sub_2F97E8(0x1be8, 0, 0, 0, 0.20000000298023224f, 0.0f);
        t8 = (u32)sub_30804C(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        return t8;
    }
    return sub_2C455C(r4, 0, 0, 0, f0, 0.0f, 0, 0, f2, f3);
}

// 0x1f344c: machine-generated draft
// not decompiled yet: sub_2F9694, sub_321AB0
GFUNC(0x1f344c, u32, sub_1F344C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_2F9694(r0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x1f345c: machine-generated draft
GFUNC(0x1f345c, u32, sub_1F345C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x1f3460: machine-generated draft
GFUNC(0x1f3460, u32, sub_1F3460, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x1f3464: machine-generated draft
// not decompiled yet: sub_2EE220, sub_309284, sub_321AB0
GFUNC(0x1f3464, u32, sub_1F3464, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4cd43c;
    t1 = (u32)sub_2EE220(r0 + 0x34, 0, r2, r3, f0, f1);
    t2 = (u32)sub_309284(t1 - 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t2 - 0x10, 0, 0, 0);
}

// 0x1f348c: machine-generated draft
GFUNC(0x1f348c, u32, sub_1F348C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x1f3490: machine-generated draft
GFUNC(0x1f3490, u32, sub_1F3490, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x1f3494: machine-generated draft
// not decompiled yet: sub_2EE220, sub_309284, sub_321AB0
GFUNC(0x1f3494, u32, sub_1F3494, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4cd43c;
    t1 = (u32)sub_2EE220(r0 + 0x34, 0, r2, r3, f0, f1);
    t2 = (u32)sub_309284(t1 - 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t2 - 0x10, 0, 0, 0);
}

// 0x1f34bc: machine-generated draft
// not decompiled yet: sub_2F9694, sub_321AB0
GFUNC(0x1f34bc, u32, sub_1F34BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_2F9694(r0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x1f34cc: machine-generated draft
// not decompiled yet: sub_2F9694, sub_321AB0
GFUNC(0x1f34cc, u32, sub_1F34CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_2F9694(r0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x1f34dc: machine-generated draft
// not decompiled yet: sub_2C455C, sub_2F97E8, sub_2F9844, sub_303FB4, sub_306494, sub_30804C, sub_30845C, sub_30A218
GFUNC(0x1f34dc, u32, sub_1F34DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t7{}, t8{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)sub_30A218(0x15);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 != 2) {
        t2 = (u32)sub_306494();
        t3 = (u32)sub_30845C(fr + 0, t2, 0, 0, f0);
        t4 = (u32)sub_2F9844(fr + 0, 1, 0, 0, 1.0f, 0.0f, 0, 0, f2, f3);
        t5 = (u32)sub_303FB4(0x6d, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t7 = (u32)sub_2F97E8(0x1be8, 0, 0, 0, 0.20000000298023224f, 0.0f);
        t8 = (u32)sub_30804C(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        return t8;
    }
    return sub_2C455C(r4, 0, 0, 0, f0, 0.0f, 0, 0, f2, f3);
}

// 0x1f3570: machine-generated draft
// not decompiled yet: sub_2F9694, sub_321AB0
GFUNC(0x1f3570, u32, sub_1F3570, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_2F9694(r0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x1f3580: machine-generated draft
// not decompiled yet: sub_2F9694, sub_321AB0
GFUNC(0x1f3580, u32, sub_1F3580, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_2F9694(r0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x1f3590: machine-generated draft
// not decompiled yet: sub_306494, sub_3085D8, sub_308710
GFUNC(0x1f3590, u32, sub_1F3590, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{}, t3{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = (u32)sub_306494();
    t2 = (u32)sub_308710(r0 + 0xd4, t1, 0, 0, f0);
    *G<u32>(fr + 0) = 0x5b8c38;
    t3 = (u32)sub_3085D8(r0 + 0xd4, 2, 2, 0, 0.699999988079071f, f1, *G<u32>(fr + 0));
    return t3;
}

// 0x1f35d4: machine-generated draft
// not decompiled yet: sub_1CDC6C, sub_2C442C, sub_2CE09C, sub_2E66CC, sub_2E8D3C, sub_2E8DB8, sub_2EDFAC, sub_2EE858, sub_2EEA3C, sub_2F5220, sub_2F58AC, sub_2F9844, sub_2FD338, sub_303F58, sub_303FB4, sub_304448, sub_305B7C, sub_305D18, sub_306500, sub_306590, sub_3085D8
GFUNC(0x1f35d4, u32, sub_1F35D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t11{}, t13{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t27{}, t28{}, t29{}, t3{}, t31{}, t32{}, t33{}, t34{}, t35{}, t37{}, t38{}, t39{}, t4{}, t41{}, t43{}, t44{}, t46{}, t5{}, t6{}, t7{}, t8{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = (u32)sub_2F9844(r0 + 0xd4, 1, 0, r3, 1.0f, 0.0f, 0, 0, f2, f3);
    t2 = *G<u32>(r0 + 0xd0);
    r4 = r0;
    r2 = 0;
    f16 = 0.0f;
    f17 = 1.0f;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    f18 = 0.20000000298023224f;
    r0 = t2;
    if (t2 == 4) {
        t3 = (u32)sub_305B7C(0x11e, 1);
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t3 != 0) {
            t4 = (u32)sub_306590(0);
            r0 = t4;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t4 != 0) goto L_1f3734;
        } else {
            t5 = (u32)sub_2E66CC(r4 + 0xd4);
            t6 = (u32)sub_2F9844(r4 + 0xd4, 0x25, 0, r3, f17, f16, 0, 0, f2, f3);
            t7 = (u32)sub_2F5220(0, 0, 0, 0, f17);
            t8 = (u32)sub_303FB4(0x35, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t10 = (u32)sub_2F5220(0, 0, 0, 0, f17);
            t11 = (u32)sub_303FB4(0x66, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            *G<u32>(fr + 0) = 0x5b8c38;
            t13 = (u32)sub_3085D8(r4 + 0xd4, 2, 2, 1, 0.699999988079071f, 0.0f, *G<u32>(fr + 0));
            t15 = (u32)sub_2F5220(0, 0, 0, 0, 0.699999988079071f);
            t16 = (u32)sub_2F9844(r4 + 0xd4, 1, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
            t17 = (u32)sub_2FD338(0x20e5, 0, 0, 0, f18, 0.0f);
            return sub_2F9844(r4 + 0xd4, 1, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
        }
        t18 = (u32)sub_2FD338(0x20e6, 0, 0, 0, f18, f1);
        t19 = (u32)sub_305D18(0, 1);
        r3 = 0;
        r0 = t19;
        r2 = 0;
        r1 = 0;
        r14 = 0;
    }
L_1f3734:
    t20 = *G<u32>(r4 + 0xcc);
    r0 = t20;
    if (t20 != 0) {
        t21 = (u32)sub_2C442C(r4, 0, 0, 0, f0, 0.0f, 0, 0, f2, f3);
        t22 = (u32)sub_2E66CC(r4 + 0xd4);
        t23 = (u32)sub_2F9844(r4 + 0xd4, 0x25, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
        t24 = (u32)sub_2F5220(0, 0, 0, 0, f17);
        t25 = (u32)sub_303FB4(0x41, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t27 = (u32)sub_2E8D3C(0x18, 0x2e, 0x37);
        t28 = (u32)sub_306500(0);
        t29 = (u32)sub_306500(1);
        t31 = (u32)sub_1CDC6C(r4 + 0x2c, *G<u8>(r4 + 0xc8));
        t32 = (u32)sub_304448(r4 + 0x2c);
        t33 = (u32)sub_2EEA3C(r4 + 0x2c, 0, 0, 0);
        t34 = (u32)sub_2CE09C(r4 + 0x2c, 2, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t35 = (u32)sub_303FB4(0x72, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t37 = (u32)sub_2E8DB8(r4 + 0x2c, 2, 0, 0, 10.0f, f18);
        t38 = (u32)sub_2EE858(r4 + 0x2c, 0, 0, 0, 0.0f, 0.0f);
        t39 = (u32)sub_303FB4(0x71, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t41 = (u32)sub_303F58(2, 0, 0, 0, 1.5f, 0.0f, 0, 0, 0.0f, 0.0f);
        t43 = (u32)sub_2CE09C(r4 + 0x2c, *G<u8>(r4 + 0xc8), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t44 = *G<u32>(r4 + 0xcc);
        t46 = (u32)sub_2F58AC(*G<u32>(0x530640) + 0x404, t44, 0, 0);
        return sub_2EDFAC(4, 0);
    }
    return r0;
}

// 0x1f389c: machine-generated draft
// not decompiled yet: sub_2EE220, sub_30804C, sub_309284, sub_321AB0
GFUNC(0x1f389c, u32, sub_1F389C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t3{}, t4{};
    *G<u32>(r0) = 0x4c9bec;
    t1 = (u32)sub_30804C(r0 + 0xd4, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t3 = (u32)sub_2EE220(t1 - 0xa8, 0, 0, 0, 0.0f, 0.0f);
    *G<u32>(t3 - 0x2c) = 0x4cc964;
    t4 = (u32)sub_309284(t3 - 0x1c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t4 - 0x10, 0, 0, 0);
}

// 0x1f38d8: machine-generated draft
// not decompiled yet: sub_2F9694, sub_321AB0
GFUNC(0x1f38d8, u32, sub_1F38D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_2F9694(r0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x1f38e8: machine-generated draft
// not decompiled yet: sub_2F9694, sub_321AB0
GFUNC(0x1f38e8, u32, sub_1F38E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_2F9694(r0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x1f38f8: machine-generated draft
// not decompiled yet: sub_2F9694, sub_321AB0
GFUNC(0x1f38f8, u32, sub_1F38F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_2F9694(r0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x1f3908: machine-generated draft
// not decompiled yet: sub_2F9694, sub_321AB0
GFUNC(0x1f3908, u32, sub_1F3908, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_2F9694(r0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x1f3918: machine-generated draft
// not decompiled yet: sub_2CE888, sub_2F04F0, sub_2F057C, sub_305E74, sub_30A210
GFUNC(0x1f3918, u32, sub_1F3918, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r14{};
    u32 t1{}, t2{}, t3{}, t6{};
    t1 = (u32)sub_2CE888(r0, 0, 0, 0, f0, 0.0f, 0, 0, f2, f3);
    t2 = (u32)sub_30A210();
    r0 = t2;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t2 == 2) {
        t3 = (u32)sub_2F057C(2, 0, 0, r3, f0, f1, 0, 0, f2, f3);
        t6 = (u32)sub_305E74(*G<u32>(*G<u32>(0x5361e4) + 0x1c), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        return sub_2F04F0(0x32, 0, 0);
    }
    return r0;
}

// 0x1f3960: machine-generated draft
// not decompiled yet: sub_2F9694, sub_321AB0
GFUNC(0x1f3960, u32, sub_1F3960, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_2F9694(r0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x1f3970: machine-generated draft
// not decompiled yet: sub_2C43AC, sub_2E5710, sub_3F7938
GFUNC(0x1f3970, u32, sub_1F3970, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t3{}, t4{}, t6{}, t7{};
    bool cnd_1f39b8{}, cnd_1f39f0{};
    t1 = (u32)sub_2C43AC(r0, r1, 0, 0, 0.0f, f1);
    t3 = (u32)sub_2E5710(*G<u32>(0x530640));
    *G<u32>(r0 + 0xbfc0) = t3;
    r10 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = r0 + 0xbfc0;
    r0 = t3;
    if (t3 != 0) {
        r11 = 0x28;
        r8 = 0x1e;
        r9 = 0;
    L_1f39a8:
        t4 = r10 + ((((r9 << 4) - r9) + (((r9 << 4) - r9) << 2)) << 4);
        r4 = 0;
        r0 = ((r9 << 4) - r9) + (((r9 << 4) - r9) << 2);
        r6 = t4;
    L_1f39b8:
        t6 = (u32)sub_3F7938(*G<u32>(r7), r9, r4);
        t7 = *G<u8>((r6 + ((r4 + (r4 << 2)) << 3)) + 0x150);
        *G<u8>((r6 + ((r4 + (r4 << 2)) << 3)) + 0x150) = t6 | (t7 & 0xfffffffe);
        cnd_1f39b8 = (s32)(r4 + 1) < (s32)r8;
        r0 = t6 | (t7 & 0xfffffffe);
        r2 = 0;
        r5 = (r6 + ((r4 + (r4 << 2)) << 3)) + 0x130;
        r1 = t7 & 0xfffffffe;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_1f39b8) goto L_1f39b8;
        cnd_1f39f0 = (s32)(r9 + 1) < (s32)r11;
        r9 = r9 + 1;
        if (cnd_1f39f0) goto L_1f39a8;
    }
    return r0;
}

// 0x1f3a04: machine-generated draft
GFUNC(0x1f3a04, u32, sub_1F3A04, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x1f3a08: machine-generated draft
GFUNC(0x1f3a08, u32, sub_1F3A08, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x1f3a0c: machine-generated draft
// not decompiled yet: sub_1F3FD8, sub_1F42AC, sub_1F56D8, sub_2C4254, sub_2C4320, sub_2D6E50, sub_2E7708, sub_2F0EAC
GFUNC(0x1f3a0c, u32, sub_1F3A0C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{}, f16{}, f17{}, f18{};
    u32 t10{}, t105{}, t106{}, t107{}, t108{}, t11{}, t12{}, t15{}, t18{}, t19{}, t2{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t45{}, t46{}, t47{}, t48{}, t49{}, t50{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t6{}, t60{}, t61{}, t62{}, t65{}, t66{}, t67{}, t69{}, t7{}, t77{}, t78{}, t8{}, t80{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t89{}, t90{}, t91{}, t93{}, t94{}, t95{}, t96{};
    float t100{}, t101{}, t102{}, t103{}, t104{}, t20{}, t21{}, t68{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t79{}, t81{}, t97{}, t98{}, t99{};
    bool cnd_1f3a5c{}, cnd_1f3e78{}, cnd_1f3ed0{}, cnd_1f3f80{}, cnd_1f3f8c{}, cnd_1f3f98{};
    const Frame fr(152);   // 152 bytes of locals
    *G<u32>(fr + 104) = r0;
    *G<u32>(fr + 108) = r1;
    *G<u32>(fr + 112) = r2;
    t2 = (u32)sub_1F42AC(*G<u32>(fr + 0x68), r1);
    t4 = (u32)sub_1F56D8(*G<u32>(fr + 0x68), r1);
    t6 = (u32)sub_1F3FD8(*G<u32>(fr + 0x68), r1);
    t7 = (u32)sub_2F0EAC(r1, 0);
    t8 = *G<u32>(t7);
    t10 = *G<u16>(*G<u32>(t8 + 0x10) + 4);
    r4 = r1;
    r0 = t8;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r1 = t10;
    if ((t10 & 1) == 0) {
        t11 = *G<u32>(r0 + 0xc);
        if ((t11 & 0x80) == 0) { t12 = *G<u8>(r0 + 0x5b); }
        cnd_1f3a5c = ((t11 & 0x80) == 0) && ((((t11 & 0x80) == 0) ? t12 : r0) == 0);
        r1 = t11;
        r0 = (((t11 & 0x80) == 0) ? t12 : r0);
        if (cnd_1f3a5c) goto L_1f3c3c;
    }
    r0 = *G<u32>(*G<u32>(fr + 0x68) + 0x88);
    r1 = 1;
L_1f3a7c:
    t15 = (u32)sub_2D6E50(r0, r1);
    *G<u32>(fr + 0x3c) = *G<u32>(r4 + 0x14);
    t18 = (u32)sub_2E7708(r4, 0);
    t19 = *G<u32>(t18 + 0x10);
    t20 = *G<float>(t19 + 0x1c);
    t21 = *G<float>(t19 + 0x14);
    *G<u32>(fr + 0xc) = 0;
    *G<u32>(fr + 4) = 0;
    *G<float>(fr + 0x40) = 0.0f;
    *G<float>(fr + 0x30) = 0.0f;
    *G<u32>(fr + 0) = fr + 0x30;
    t23 = (u32)sub_2C4320(*G<u32>(0x5408b0), fr + 0xc, fr + 4, fr + 0x40, t21, t20, *G<u32>(fr + 0));
    t24 = *G<u32>(0x4fbd24);
    t25 = *G<u16>(t24 + 4);
    t26 = *G<u16>(t24);
    *G<u32>(fr + 0x20) = ((t25 - t26) + 1) & 0xff;
    t27 = *G<u16>(t24 + 6);
    t28 = *G<u16>(t24 + 2);
    t29 = *G<u32>(fr + 0x20);
    *G<u32>(fr + 0x24) = ((t27 - t28) + 1) & 0xff;
    *G<u32>(fr + 0) = 0;
    r0 = 0;
    r1 = t29;
    r2 = t26;
    r3 = 0;
    r14 = 0;
    r4 = 0;
    if (t29 <= 0) goto L_1f3fc8;
    *G<u32>(fr + 0x44) = *G<u32>(fr + 0x3c) + 0x172c;
    t31 = *G<u32>(fr + 0x3c);
    *G<u32>(fr + 0x48) = t31 + 0x153c;
    r0 = t31 + 0x153c;
    r10 = 0x509e70;
    f17 = 0.10000000149011612f;
    f16 = 16.0f;
    f18 = 8.0f;
    r11 = 1;
L_1f3b58:
    t32 = *G<u32>(fr + 0);
    t33 = *G<u32>(fr + 0xc);
    r0 = f2u((float)(s32)(t32 - t33));
    r1 = t33;
    f0 = (float)(s32)(t32 - t33);
    if (f2u((float)(s32)(t32 - t33)) <= 0xc1000000) {
        r1 = 0x40e00000;
        r0 = (((s32)f2u(f0) <= (s32)0x40e00000) ? 1 : f2u(f0));
        if ((s32)f2u(f0) <= (s32)0x40e00000) goto L_1f3b90;
    }
    r0 = 0;
L_1f3b90:
    *G<u32>(fr + 0x34) = r0;
    t34 = *G<u32>(fr + 0x24);
    r0 = t34;
    r9 = 0;
    if (t34 <= 0) goto L_1f3fac;
    t35 = *G<u32>(fr + 0);
    t36 = *G<u32>(fr + 0x68);
    t37 = t36 + ((((t35 << 4) - t35) + (((t35 << 4) - t35) << 2)) << 4);
    *G<u32>(fr + 0x4c) = t37;
    r0 = t37;
    r1 = t36;
L_1f3bbc:
    t38 = *G<u32>(fr + 0x4c);
    t39 = *G<u8>((t38 + ((r9 + (r9 << 2)) << 3)) + 0x150);
    r1 = t38;
    r0 = t39;
    r7 = (t38 + ((r9 + (r9 << 2)) << 3)) + 0x130;
    if ((t39 & 1) == 0) goto L_1f3f98;
    t40 = *G<u32>(fr + 4);
    r0 = f2u((float)(s32)(r9 - t40));
    r1 = 0xc0e00000;
    f0 = (float)(s32)(r9 - t40);
    if (f2u((float)(s32)(r9 - t40)) <= 0xc0e00000) {
        r1 = 0x40c00000;
        r0 = (((s32)f2u(f0) <= (s32)0x40c00000) ? 1 : f2u(f0));
        if ((s32)f2u(f0) <= (s32)0x40c00000) goto L_1f3c10;
    }
    r0 = 0;
L_1f3c10:
    t41 = *G<u32>(fr + 0x34);
    r1 = t41;
    r4 = 0;
    r5 = 0;
    r6 = t41 & r0;
L_1f3c20:
    t42 = *G<u32>(r7 + (r4 << 2));
    r2 = t42;
    if (t42 == 0) goto L_1f3e78;
    r0 = r6;
    if (r4 != 1) goto L_1f3d14;
    goto L_1f3c4c;
L_1f3c3c:
    r0 = *G<u32>(*G<u32>(fr + 0x68) + 0x88);
    r1 = 0;
    goto L_1f3a7c;
L_1f3c4c:
    t45 = *G<u8>(r7 + 0x20);
    r1 = t45;
    if ((t45 & 2) == 0) goto L_1f3cb4;
    if (r0 == 0) goto L_1f3d14;
    t46 = *G<u32>(fr + 0x44);
    t47 = (u32)(s32)*G<s8>(r7 + 0x21);
    t48 = *G<u32>(fr + 0x3c);
    t49 = *G<u32>(t46);
    r3 = t49;
    r1 = t47;
    r0 = t48;
    if (t49 <= t47) goto L_1f3dec;
    t50 = *G<u32>((r0 + (r1 << 2)) + 0x171c);
    r1 = (r0 + (r1 << 2)) + 0x171c;
    r0 = t50;
    if (t50 == 0) goto L_1f3dec;
    t52 = *G<u16>(*G<u32>(r0 + 0x10) + 4);
    r1 = t52;
    if ((t52 & 1) == 0) {
        t53 = *G<u32>(r0 + 0xc);
        r1 = t53 & 0x80;
        if ((t53 & 0x80) == 0) goto L_1f3d10;
    }
L_1f3cac:
    r1 = 1;
    goto L_1f3d10;
L_1f3cb4:
    if ((r1 & 4) == 0) goto L_1f3d14;
    if (r0 == 0) goto L_1f3d14;
    t54 = *G<u32>(fr + 0x48);
    t55 = (u32)(s32)*G<s8>(r7 + 0x22);
    t56 = *G<u32>(fr + 0x3c);
    t57 = *G<u32>(t54);
    r0 = t54;
    r1 = t55;
    r3 = t56;
    r12 = t57;
    if (t57 <= t55) goto L_1f3dec;
    t58 = *G<u32>((r3 + (r1 << 2)) + 0x14bc);
    r1 = (r3 + (r1 << 2)) + 0x14bc;
    r3 = t58;
    if (t58 == 0) goto L_1f3dec;
    t60 = *G<u16>(*G<u32>(r3 + 0x10) + 4);
    r1 = t60;
    if ((t60 & 1) != 0) goto L_1f3cac;
    t61 = *G<u32>(r3 + 0xc);
    r1 = t61 & 0x80;
    if ((t61 & 0x80) != 0) goto L_1f3cac;
L_1f3d10:
    r0 = r1;
L_1f3d14:
    t62 = *G<u32>(r2 + 0xc);
    *G<u8>(t62 + 0xb7) = (*G<u8>(t62 + 0xb7) & 0xfe) | r0;
    t65 = *G<u32>(*G<u32>(r2 + 8) + 4);
    t66 = *G<u8>(t65 + 0x1cf);
    *G<u8>(t65 + 0x1cf) = t66 | 4;
    r1 = t65;
    r3 = t66 | 4;
    if (r0 == 0) goto L_1f3e78;
    t67 = (u32)(s32)*G<s16>((r7 + (r4 << 2)) + 0x10);
    r1 = r7 + (r4 << 2);
    r0 = t67;
    if (t67 == 0) goto L_1f3df4;
    t68 = *G<float>(fr + 0xc);
    t69 = (u32)(s32)*G<s16>(r1 + 0x12);
    t70 = *G<float>(fr + 0x40);
    t71 = *G<float>(r10);
    t72 = *G<float>(r10 + 4);
    t73 = *G<float>(fr + 0x30);
    t74 = *G<float>(fr + 4);
    t75 = u2f(ftos(((float)(s32)f2u(t71) + ((((float)(s32)r0 * f17) - (float)(s32)f2u(t68)) - t70) * f16)));
    t76 = ((float)(s32)f2u(t72) + (t73 - (((float)(s32)t69 * f17) - (float)(s32)f2u(t74))) * f16) + f18;
    f0 = (float)(s32)f2u(t75);
    f2 = t73 - (((float)(s32)t69 * f17) - (float)(s32)f2u(t74));
    r0 = t69;
    f3 = t73;
    f4 = t72;
    f1 = u2f(ftos(t76));
    goto L_1f3e68;
L_1f3dec:
    r0 = r5;
    goto L_1f3d14;
L_1f3df4:
    t77 = *G<u32>(fr + 0);
    t78 = *G<u32>(fr + 0xc);
    t79 = *G<float>(fr + 0x40);
    t80 = *G<u32>(r10);
    t81 = *G<float>(fr + 0x30);
    t82 = *G<u32>(fr + 4);
    t83 = *G<u32>(r10 + 4);
    r0 = ftos((((float)(s32)(t82 - r9) + t81) * f16)) + t83;
    r1 = t83;
    f0 = (float)(s32)ftos(((float)(s32)(ftos((((float)(s32)(t77 - t78) - t79) * f16)) + t80) + f18));
    f1 = u2f((ftos((((float)(s32)(t82 - r9) + t81) * f16)) + t83));
    f2 = (float)(s32)(t82 - r9);
L_1f3e68:
    t84 = (u32)sub_2C4254(r2, 1, 0, 0, f0, (float)(s32)f2u(f1));
    r1 = 0;
    r0 = t84;
    r2 = 0;
    r14 = 0;
L_1f3e78:
    cnd_1f3e78 = (s32)(r4 + 1) < (s32)4;
    r4 = r4 + 1;
    if (cnd_1f3e78) goto L_1f3c20;
    r8 = 0;
L_1f3e88:
    t85 = *G<u8>((r7 + r8) + 0x23);
    r1 = r7 + r8;
    r0 = t85;
    if (t85 != 0) {
        t86 = *G<u32>(fr + 0x68);
        r1 = t86 + (r0 << 4);
        r4 = 0;
        r5 = (t86 + (r0 << 4)) + 0xbcb0;
    L_1f3eac:
        t87 = *G<u32>(r5 + (r4 << 2));
        r2 = t87;
        if (t87 != 0) {
            r0 = r6;
            if (r6 != 0) {
                t88 = *G<u8>(r5 + 0xc);
                t89 = ((r4 != 0) ? (((r4 == 0) ? (r11 & ~t88) : t88) & 1) : ((r4 == 0) ? (r11 & ~t88) : t88));
                r0 = t89;
            }
            t90 = *G<u32>(r2 + 0xc);
            t91 = *G<u8>(t90 + 0xb7);
            *G<u8>(t90 + 0xb7) = r0 | (t91 & 0xfe);
            t93 = *G<u32>(*G<u32>(r2 + 8) + 4);
            t94 = *G<u8>(t93 + 0x1cf);
            *G<u8>(t93 + 0x1cf) = t94 | 4;
            cnd_1f3ed0 = r0 == 0;
            r1 = t94 | 4;
            r3 = t91 & 0xfe;
            r0 = t93;
            if (!(cnd_1f3ed0)) {
                t95 = (u32)(s32)*G<s16>(r5 + 0xa);
                t96 = (u32)(s32)*G<s16>(r5 + 8);
                t97 = *G<float>(fr + 4);
                t98 = *G<float>(r10 + 4);
                t99 = *G<float>(r10);
                t100 = *G<float>(fr + 0xc);
                t101 = *G<float>(fr + 0x30);
                t102 = *G<float>(fr + 0x40);
                t103 = ((float)(s32)f2u(t98) + (t101 - (((float)(s32)t95 * f17) - (float)(s32)f2u(t97))) * f16) + f18;
                t104 = u2f(ftos(((float)(s32)f2u(t99) + ((((float)(s32)t96 * f17) - (float)(s32)f2u(t100)) - t102) * f16)));
                t105 = (u32)sub_2C4254(r2, 1, 0, 0, (float)(s32)f2u(t104), (float)(s32)ftos(t103));
                r1 = 0;
                r0 = t105;
                f5 = (float)(s32)t96;
                f6 = (float)(s32)f2u(t100);
                r2 = 0;
                r14 = 0;
            }
            cnd_1f3f80 = (s32)(r4 + 1) < (s32)2;
            r4 = r4 + 1;
            if (cnd_1f3f80) goto L_1f3eac;
        }
        cnd_1f3f8c = (s32)(r8 + 1) < (s32)4;
        r8 = r8 + 1;
        if (cnd_1f3f8c) goto L_1f3e88;
    }
L_1f3f98:
    t106 = *G<u32>(fr + 0x24);
    cnd_1f3f98 = ((r9 + 1) & 0xff) < t106;
    r0 = t106;
    r9 = (r9 + 1) & 0xff;
    if (cnd_1f3f98) goto L_1f3bbc;
L_1f3fac:
    t107 = *G<u32>(fr + 0);
    t108 = *G<u32>(fr + 0x20);
    *G<u32>(fr + 0) = (t107 + 1) & 0xff;
    r0 = (t107 + 1) & 0xff;
    r1 = t108;
    if (((t107 + 1) & 0xff) < t108) goto L_1f3b58;
L_1f3fc8:
    return r0;
}

// 0x1f3fd8: machine-generated draft
// not decompiled yet: sub_1A378C, sub_2C4254, sub_2C4320, sub_2E7708, sub_40CC68
GFUNC(0x1f3fd8, u32, sub_1F3FD8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{}, f2{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t17{}, t18{}, t2{}, t22{}, t23{}, t24{}, t26{}, t27{}, t28{}, t29{}, t32{}, t33{}, t35{}, t37{}, t38{}, t39{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t49{}, t50{}, t51{}, t53{}, t55{}, t56{}, t59{}, t6{}, t60{}, t61{}, t7{}, t8{};
    float t15{}, t16{}, t19{}, t20{}, t25{}, t3{}, t30{}, t31{}, t4{};
    bool cnd_1f41d8{}, cnd_1f41f0{};
    const Frame fr(144);   // 144 bytes of locals
    *G<u8>(r0 + 0x12d) = 0;
    t1 = (u32)sub_2E7708(r1, 0);
    t2 = *G<u32>(t1 + 0x10);
    t3 = *G<float>(t2 + 0x1c);
    t4 = *G<float>(t2 + 0x14);
    *G<float>(fr + 0x10) = 0.0f;
    *G<float>(fr + 0x14) = 0.0f;
    *G<u32>(fr + 0) = fr + 0x14;
    t6 = (u32)sub_2C4320(*G<u32>(0x5408b0), fr + 0x18, fr + 0x1c, fr + 0x10, t4, t3, *G<u32>(fr + 0));
    r5 = r1;
    r4 = r0;
    r10 = 0;
    r2 = fr + 0x1c;
    r14 = 0;
    f18 = 0.0f;
    r11 = 0x5408b0;
    r3 = 0;
    r1 = 0;
    r0 = t6;
    if (t6 == 0) goto L_1f41e4;
    t7 = *G<u32>(r5 + 0x14);
    *G<u32>(fr + 0x20) = t7;
    t8 = (u32)sub_40CC68(t7);
    r0 = t8;
    r14 = 0;
    r9 = t8;
    r5 = 0;
    if ((s32)t8 <= (s32)0) goto L_1f41e4;
    f19 = 16.0f;
    f20 = 8.0f;
    f21 = 1.0f;
L_1f4064:
    t10 = (u32)sub_1A378C(*G<u32>(fr + 0x20), r5);
    t11 = *G<u32>(t10 + 0x10);
    t12 = *G<u16>(t11 + 4);
    r0 = t11;
    r1 = t12;
    r14 = 0;
    r6 = t10;
    if ((t12 & 1) == 0) {
        t13 = *G<u32>(r6 + 0xc);
        if ((t13 & 0x80) == 0) { t14 = *G<u8>(r6 + 0x5b); }
        r1 = (((t13 & 0x80) == 0) ? t14 : t13);
        if (((t13 & 0x80) == 0) && ((((t13 & 0x80) == 0) ? t14 : t13) == 0)) goto L_1f41d8;
    }
    t15 = *G<float>(r0 + 0x14);
    t16 = *G<float>(r0 + 0x1c);
    *G<u32>(fr + 0x3c) = r10;
    *G<u32>(fr + 0x40) = r10;
    t17 = *G<u32>(fr + 0x18);
    t18 = *G<u32>(fr + 0x1c);
    t19 = *G<float>(fr + 0x10);
    t20 = *G<float>(fr + 0x14);
    *G<float>(fr + 0x4c) = f18;
    *G<float>(fr + 0x48) = f18;
    *G<u32>(fr + 0) = fr + 0x48;
    t22 = (u32)sub_2C4320(*G<u32>(r11), fr + 0x3c, fr + 0x40, fr + 0x4c, t15, t16, *G<u32>(fr + 0));
    t23 = *G<u32>(fr + 0x3c);
    t24 = *G<u32>(fr + 0x40);
    t25 = *G<float>(fr + 0x4c);
    t26 = *G<u32>(0x509e70);
    t27 = *G<u32>(0x509e74);
    t28 = r4 + ((((t23 << 4) - t23) + (((t23 << 4) - t23) << 2)) << 4);
    t29 = *G<u8>((t28 + ((t24 + (t24 << 2)) << 3)) + 0x150);
    t30 = *G<float>(fr + 0x48);
    t31 = ((float)(s32)(ftos(((((float)(s32)(t18 - t24) + t20) - t30) * f19)) + t27) + f20) - f21;
    f0 = (float)(s32)(ftos(((((float)(s32)(t23 - t17) - t19) + t25) * f19)) + t26);
    f1 = t31;
    r1 = t24 + (t24 << 2);
    r3 = ftos(((((float)(s32)(t18 - t24) + t20) - t30) * f19)) + t27;
    r7 = t26;
    r8 = t18;
    r0 = t29;
    f16 = t19;
    f17 = t20;
    r2 = ftos(((((float)(s32)(t23 - t17) - t19) + t25) * f19)) + t26;
    r12 = t27;
    r14 = 0;
    f2 = ((float)(s32)(t18 - t24) + t20) - t30;
    if ((t29 & 1) != 0) {
        t32 = *G<u16>(r6 + 4);
        r0 = t32;
        if (t32 == 3) goto L_1f4234;
        t33 = *G<u8>(r4 + 0x12d);
        r0 = t33;
        if (t33 < 0x14) {
            t35 = (u32)sub_2C4254(*G<u32>((r4 + (r0 << 2)) + 0xdc), 0, 0, 0, f0, f1);
            t37 = *G<u32>((r4 + ((u32)*G<u8>(r4 + 0x12d) << 2)) + 0xdc);
            t38 = *G<u32>(t37 + 0xc);
            t39 = *G<u8>(t38 + 0xb7);
            *G<u8>(t38 + 0xb7) = (t39 & 0xfe) | 1;
            t41 = *G<u32>(*G<u32>(t37 + 8) + 4);
            t42 = *G<u8>(t41 + 0x1cf);
            *G<u8>(t41 + 0x1cf) = t42 | 4;
            t43 = *G<u8>(r4 + 0x12d);
            *G<u8>(r4 + 0x12d) = t43 + 1;
            r0 = t43 + 1;
            r1 = t42 | 4;
            r2 = (t39 & 0xfe) | 1;
            r14 = 0;
        }
    }
L_1f41d8:
    cnd_1f41d8 = (s32)(r5 + 1) < (s32)r9;
    r5 = r5 + 1;
    if (cnd_1f41d8) goto L_1f4064;
L_1f41e4:
    t44 = *G<u8>(r4 + 0x12d);
    r0 = t44;
    if ((s32)t44 < (s32)0x14) {
    L_1f41f0:
        t45 = *G<u32>((r4 + (r0 << 2)) + 0xdc);
        t46 = *G<u32>(t45 + 0xc);
        t47 = *G<u8>(t46 + 0xb7);
        *G<u8>(t46 + 0xb7) = t47 & 0xfe;
        t49 = *G<u32>(*G<u32>(t45 + 8) + 4);
        t50 = *G<u8>(t49 + 0x1cf);
        *G<u8>(t49 + 0x1cf) = t50 | 4;
        cnd_1f41f0 = (s32)(r0 + 1) < (s32)0x14;
        r1 = t49;
        r0 = r0 + 1;
        r2 = t50 | 4;
        r3 = t47 & 0xfe;
        if (cnd_1f41f0) goto L_1f41f0;
    }
    return r0;
L_1f4234:
    t51 = *G<u8>(r4 + 0x12c);
    r0 = t51;
    if (t51 >= 0x14) goto L_1f41d8;
    t53 = (u32)sub_2C4254(*G<u32>((r4 + (r0 << 2)) + 0x8c), 0, 0, 0, f0, f1);
    t55 = *G<u32>((r4 + ((u32)*G<u8>(r4 + 0x12c) << 2)) + 0x8c);
    t56 = *G<u32>(t55 + 0xc);
    *G<u8>(t56 + 0xb7) = (*G<u8>(t56 + 0xb7) & 0xfe) | 1;
    t59 = *G<u32>(*G<u32>(t55 + 8) + 4);
    t60 = *G<u8>(t59 + 0x1cf);
    *G<u8>(t59 + 0x1cf) = t60 | 4;
    t61 = *G<u8>(r4 + 0x12c);
    *G<u8>(r4 + 0x12c) = t61 + 1;
    r0 = t61 + 1;
    r1 = t60 | 4;
    r2 = t55;
    r14 = 0;
    goto L_1f41d8;
}

// 0x1f42ac: machine-generated draft
// not decompiled yet: sub_2E7708
GFUNC(0x1f42ac, u32, sub_1F42AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{}, f2{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t28{}, t29{}, t30{}, t31{}, t32{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t40{}, t42{}, t44{}, t45{}, t46{}, t48{}, t49{}, t5{}, t51{}, t53{}, t54{}, t55{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t71{}, t72{}, t73{}, t74{}, t76{}, t77{}, t78{}, t8{}, t9{};
    float t3{}, t4{};
    bool cnd_1f457c{}, cnd_1f4658{}, cnd_1f4664{};
    const Frame fr(96);   // 96 bytes of locals
    t1 = (u32)sub_2E7708(r1, 0);
    t2 = *G<u32>(t1 + 0x10);
    t3 = *G<float>(t2 + 0x14);
    t4 = *G<float>(t2 + 0x1c);
    r5 = r1;
    r4 = r0;
    r2 = ftos((t3 * 0.0020000000949949026f));
    r14 = 0;
    f2 = 0.0020000000949949026f;
    f0 = u2f(ftos((t3 * 0.0020000000949949026f)));
    f1 = u2f(ftos((t4 * 0.0020000000949949026f)));
    r1 = 0;
    r0 = ftos((t4 * 0.0020000000949949026f));
    if (ftos((t3 * 0.0020000000949949026f)) < 0x28) {
        if ((s32)r0 >= (s32)0) {
            if ((s32)r0 < (s32)0x1e) {
                t5 = *G<u32>(0x4fbd24);
                t6 = *G<u16>(t5 + 4);
                t7 = *G<u16>(t5);
                t8 = *G<u16>(t5 + 6);
                t9 = *G<u16>(t5 + 2);
                t10 = (((s32)r2 < (s32)((u32)(s32)(s16)((t6 - t7) + 1) - 1)) ? (r2 + 1) : ((u32)(s32)(s16)((t6 - t7) + 1) - 1));
                *G<u32>(fr + 0xc) = (((s32)r0 <= (s32)0) ? 0 : (((s32)r0 > (s32)0) ? (r0 - 1) : t8));
                *G<u32>(fr + 0) = (((s32)r2 >= (s32)((u32)(s32)(s16)((t6 - t7) + 1) - 1)) ? 0 : t10);
                t11 = *G<u32>(0x509e84);
                t12 = (((s32)r0 >= (s32)((u32)(s32)(s16)((t8 - t9) + 1) - 1)) ? 0 : (((s32)r0 < (s32)((u32)(s32)(s16)((t8 - t9) + 1) - 1)) ? (r0 + 1) : r14));
                *G<u32>(0x509e84) = t11 + 1;
                t13 = *G<u32>(fr + 0xc);
                t14 = *G<u32>(fr + 0);
                t15 = *G<u32>(fr + 0xc);
                t16 = (t14 - (((s32)r2 <= (s32)0) ? 0 : (((s32)r2 > (s32)0) ? (r2 - 1) : r11))) + ((t14 - (((s32)r2 <= (s32)0) ? 0 : (((s32)r2 > (s32)0) ? (r2 - 1) : r11))) >> 0x1f);
                t17 = (((s32)r2 <= (s32)0) ? 0 : (((s32)r2 > (s32)0) ? (r2 - 1) : r11)) + (u32)((s32)t16 >> 1);
                if (((t11 + 1) & 3) == 0) { *G<u32>(fr + 0) = t17; }
                r1 = t17;
                r11 = (((s32)r2 <= (s32)0) ? 0 : (((s32)r2 > (s32)0) ? (r2 - 1) : r11));
                r3 = t15 + (u32)((s32)((t12 - t13) + ((t12 - t13) >> 0x1f)) >> 1);
                r12 = (t11 + 1) & 3;
                r14 = t12;
                r6 = (t12 - t13) + ((t12 - t13) >> 0x1f);
                if (((t11 + 1) & 3) != 0) {
                    r11 = ((r12 == 1) ? r1 : r11);
                    if (r12 != 1) {
                        if (r12 == 2) { *G<u32>(fr + 0) = r1; }
                        if (r12 == 2) goto L_1f43e8;
                        r11 = ((r12 == 3) ? r1 : r11);
                        if (r12 == 3) goto L_1f43e8;
                        goto L_1f43ec;
                    }
                }
                r14 = r3;
                goto L_1f43ec;
            L_1f43e8:
                *G<u32>(fr + 0xc) = r3;
            L_1f43ec:
                t18 = *G<u32>(fr + 0);
                r1 = t18;
                if ((s32)r11 <= (s32)t18) {
                    t19 = r4 + ((((r2 << 4) - r2) + (((r2 << 4) - r2) << 2)) << 4);
                    r1 = t19;
                    r9 = t19 + ((r0 + (r0 << 2)) << 3);
                    r0 = r0 + (r0 << 2);
                L_1f440c:
                    t20 = *G<u32>(fr + 0xc);
                    r0 = t20;
                    if ((s32)t20 <= (s32)r14) {
                        t21 = r4 + ((((r11 << 4) - r11) + (((r11 << 4) - r11) << 2)) << 4);
                        r1 = ((r11 << 4) - r11) + (((r11 << 4) - r11) << 2);
                        r10 = t21;
                    L_1f4424:
                        t22 = *G<u8>((r10 + ((r0 + (r0 << 2)) << 3)) + 0x150);
                        r1 = t22;
                        r2 = (r10 + ((r0 + (r0 << 2)) << 3)) + 0x130;
                        if ((t22 & 1) == 0) {
                            *G<u8>(r2 + 0x20) = r1 | 1;
                            t23 = *G<u32>(r9 + 0x130);
                            t24 = *G<u32>(r5 + 0x14);
                            r3 = t23;
                            r8 = t24;
                            r1 = r9 + 0x130;
                            if (t23 != 0) {
                                t25 = *G<u32>(r3 + 0xc);
                                t26 = *G<u8>(t25 + 0xb7);
                                *G<u8>(t25 + 0xb7) = (t26 & 0xfe) | 1;
                                t28 = *G<u32>(*G<u32>(r3 + 8) + 4);
                                t29 = *G<u8>(t28 + 0x1cf);
                                *G<u8>(t28 + 0x1cf) = t29 | 4;
                                r2 = t28;
                                r12 = (t26 & 0xfe) | 1;
                                r3 = t29 | 4;
                            }
                            t30 = *G<u32>(r1 + 4);
                            r3 = t30;
                            if (t30 != 0) {
                                t31 = *G<u32>(r3 + 0xc);
                                t32 = *G<u8>(t31 + 0xb7);
                                *G<u8>(t31 + 0xb7) = (t32 & 0xfe) | 1;
                                t34 = *G<u32>(*G<u32>(r3 + 8) + 4);
                                t35 = *G<u8>(t34 + 0x1cf);
                                *G<u8>(t34 + 0x1cf) = t35 | 4;
                                r2 = t34;
                                r12 = (t32 & 0xfe) | 1;
                                r3 = t35 | 4;
                            }
                            r2 = 0;
                        L_1f44b8:
                            t36 = *G<u8>((r1 + r2) + 0x23);
                            r3 = t36;
                            if (t36 != 0) {
                                t37 = *G<u8>((r4 + (r3 << 4)) + 0xbcbc);
                                t38 = *G<u32>((r4 + (r3 << 4)) + 0xbcb0);
                                t39 = *G<u32>(t38 + 0xc);
                                t40 = *G<u8>(t39 + 0xb7);
                                r3 = (r4 + (r3 << 4)) + 0xbcb0;
                                r12 = t39;
                                r6 = t38;
                                r7 = t40 & 0xfe;
                                if ((t37 & 1) != 0) {
                                    *G<u8>(r12 + 0xb7) = r7;
                                    t42 = *G<u32>(*G<u32>(r6 + 8) + 4);
                                    *G<u8>(t42 + 0x1cf) = *G<u8>(t42 + 0x1cf) | 4;
                                    t44 = *G<u32>(r3 + 4);
                                    t45 = *G<u32>(t44 + 0xc);
                                    t46 = *G<u8>(t45 + 0xb7);
                                    *G<u8>(t45 + 0xb7) = (t46 & 0xfe) | 1;
                                    t48 = *G<u32>(*G<u32>(t44 + 8) + 4);
                                    t49 = *G<u8>(t48 + 0x1cf);
                                    *G<u8>(t48 + 0x1cf) = t49 | 4;
                                    r12 = t49 | 4;
                                    r6 = (t46 & 0xfe) | 1;
                                    r3 = t48;
                                } else {
                                    *G<u8>(r12 + 0xb7) = r7 | 1;
                                    t51 = *G<u32>(*G<u32>(r6 + 8) + 4);
                                    *G<u8>(t51 + 0x1cf) = *G<u8>(t51 + 0x1cf) | 4;
                                    t53 = *G<u32>(r3 + 4);
                                    t54 = *G<u32>(t53 + 0xc);
                                    t55 = *G<u8>(t54 + 0xb7);
                                    *G<u8>(t54 + 0xb7) = t55 & 0xfe;
                                    t57 = *G<u32>(*G<u32>(t53 + 8) + 4);
                                    t58 = *G<u8>(t57 + 0x1cf);
                                    *G<u8>(t57 + 0x1cf) = t58 | 4;
                                    r7 = r7 | 1;
                                    r12 = t58 | 4;
                                    r6 = t55 & 0xfe;
                                    r3 = t57;
                                }
                                cnd_1f457c = (s32)(r2 + 1) < (s32)4;
                                r2 = r2 + 1;
                                if (cnd_1f457c) goto L_1f44b8;
                            }
                            t59 = *G<u32>(r1 + 8);
                            r2 = t59;
                            if (t59 != 0) {
                                t60 = *G<u32>(r2 + 0xc);
                                t61 = *G<u8>(t60 + 0xb7);
                                *G<u8>(t60 + 0xb7) = (t61 & 0xfe) | 1;
                                t63 = *G<u32>(*G<u32>(r2 + 8) + 4);
                                t64 = *G<u8>(t63 + 0x1cf);
                                *G<u8>(t63 + 0x1cf) = t64 | 4;
                                r3 = t64 | 4;
                                r12 = (t61 & 0xfe) | 1;
                                r2 = t63;
                            }
                            t65 = *G<u32>(r1 + 4);
                            r2 = t65;
                            if (t65 != 0) {
                                t66 = *G<u8>(r1 + 0x20);
                                r3 = t66;
                                if ((t66 & 2) != 0) {
                                    t67 = (u32)(s32)*G<s8>(r1 + 0x21);
                                    t68 = *G<u32>(r8 + 0x172c);
                                    r3 = r8 + 0x171c;
                                    r1 = t67;
                                    r12 = t68;
                                    if (t68 > t67) {
                                        t69 = *G<u32>(r3 + (r1 << 2));
                                        r1 = t69;
                                        if (t69 != 0) {
                                            t71 = *G<u16>(*G<u32>(r1 + 0x10) + 4);
                                            r3 = t71;
                                            if ((t71 & 1) == 0) goto L_1f4620;
                                            goto L_1f462c;
                                        }
                                    }
                                    r1 = 0;
                                    goto L_1f4630;
                                L_1f4620:
                                    t72 = *G<u32>(r1 + 0xc);
                                    r1 = t72 & 0x80;
                                    if ((t72 & 0x80) == 0) goto L_1f4630;
                                L_1f462c:
                                    r1 = 1;
                                L_1f4630:
                                    t73 = *G<u32>(r2 + 0xc);
                                    t74 = *G<u8>(t73 + 0xb7);
                                    *G<u8>(t73 + 0xb7) = r1 | (t74 & 0xfe);
                                    t76 = *G<u32>(*G<u32>(r2 + 8) + 4);
                                    t77 = *G<u8>(t76 + 0x1cf);
                                    *G<u8>(t76 + 0x1cf) = t77 | 4;
                                    r3 = t73;
                                    r12 = t74 & 0xfe;
                                    r1 = t76;
                                    r2 = t77 | 4;
                                }
                            }
                        }
                        cnd_1f4658 = (s32)(r0 + 1) <= (s32)r14;
                        r0 = r0 + 1;
                        if (cnd_1f4658) goto L_1f4424;
                    }
                    t78 = *G<u32>(fr + 0);
                    cnd_1f4664 = (s32)(r11 + 1) <= (s32)t78;
                    r0 = t78;
                    r11 = r11 + 1;
                    if (cnd_1f4664) goto L_1f440c;
                }
            }
        }
    }
    return r0;
}

// 0x1f467c: machine-generated draft
// not decompiled yet: sub_2C423C
GFUNC(0x1f467c, u32, sub_1F467C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{}, r14{};
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t20{}, t22{}, t23{}, t24{}, t26{}, t27{}, t29{}, t3{}, t31{}, t32{}, t35{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_1f467c{}, cnd_1f480c{}, cnd_1f4818{}, cnd_1f4828{};
    t2 = *G<u32>(*G<u32>(r0 + 4) + 0x14);
    t3 = *G<u32>(0x1600 + t2);
    cnd_1f467c = t3 <= r1;
    r4 = r0;
    r5 = r1;
    r1 = t3;
    r0 = t2;
    if (cnd_1f467c) goto L_1f47c0;
    t5 = (u32)sub_2C423C(*G<u32>((r0 + (r5 << 2)) + 0x1540));
    t6 = *G<u32>(0x4fbd24);
    t7 = *G<u16>(t6 + 4);
    t8 = *G<u16>(t6);
    t9 = *G<u16>(t6 + 6);
    t10 = *G<u16>(t6 + 2);
    r0 = (t9 - t10) + 1;
    r14 = 0;
    r8 = t5;
    r1 = t9;
    r2 = t8;
    r7 = ((t7 - t8) + 1) & 0xff;
    r12 = (((((t7 - t8) + 1) & 0xff) > 0) ? (r5 + 1) : r12);
    r6 = ((t9 - t10) + 1) & 0xff;
    if ((((t7 - t8) + 1) & 0xff) <= 0) goto L_1f47c0;
L_1f46f4:
    r2 = 0;
    if (r6 <= 0) goto L_1f4828;
    t11 = r4 + ((((r14 << 4) - r14) + (((r14 << 4) - r14) << 2)) << 4);
    r0 = ((r14 << 4) - r14) + (((r14 << 4) - r14) << 2);
    r5 = t11;
L_1f470c:
    r0 = r5 + ((r2 + (r2 << 2)) << 3);
    r1 = 0;
    r3 = (r5 + ((r2 + (r2 << 2)) << 3)) + 0x130;
L_1f471c:
    t12 = *G<u8>((r3 + r1) + 0x23);
    r0 = t12;
    if (t12 == 0) goto L_1f4818;
    t13 = *G<u8>((r4 + (r0 << 4)) + 0xbcbd);
    r0 = (r4 + (r0 << 4)) + 0xbcb0;
    r9 = t13;
    if (t13 != r12) goto L_1f480c;
    *G<u8>(r0 + 0xc) = r8;
    t14 = *G<u8>(r3 + 0x20);
    if ((t14 & 1) != 0) { t15 = *G<u32>(r0); }
    r1 = (((t14 & 1) != 0) ? t15 : t14);
    if (!(((t14 & 1) == 0) || ((((t14 & 1) != 0) ? t15 : t14) == 0))) {
        t16 = *G<u32>(r0 + 4);
        r2 = t16;
        if (t16 != 0) {
            t17 = *G<u32>(r1 + 0xc);
            t18 = *G<u8>(t17 + 0xb7);
            r2 = t17;
            r3 = t18 & 0xfe;
            if (r8 == 0) goto L_1f47c4;
            *G<u8>(r2 + 0xb7) = r3;
            t20 = *G<u32>(*G<u32>(r1 + 8) + 4);
            *G<u8>(t20 + 0x1cf) = *G<u8>(t20 + 0x1cf) | 4;
            t22 = *G<u32>(r0 + 4);
            t23 = *G<u32>(t22 + 0xc);
            t24 = *G<u8>(t23 + 0xb7);
            *G<u8>(t23 + 0xb7) = (t24 & 0xfe) | 1;
            t26 = *G<u32>(*G<u32>(t22 + 8) + 4);
            t27 = *G<u8>(t26 + 0x1cf);
            *G<u8>(t26 + 0x1cf) = t27 | 4;
            r1 = t27 | 4;
            r2 = (t24 & 0xfe) | 1;
            r0 = t26;
        }
    }
L_1f47c0:
    return r0;
L_1f47c4:
    *G<u8>(r2 + 0xb7) = r3 | 1;
    t29 = *G<u32>(*G<u32>(r1 + 8) + 4);
    *G<u8>(t29 + 0x1cf) = *G<u8>(t29 + 0x1cf) | 4;
    t31 = *G<u32>(r0 + 4);
    t32 = *G<u32>(t31 + 0xc);
    *G<u8>(t32 + 0xb7) = *G<u8>(t32 + 0xb7) & 0xfe;
    t35 = *G<u32>(*G<u32>(t31 + 8) + 4);
    *G<u8>(t35 + 0x1cf) = *G<u8>(t35 + 0x1cf) | 4;
    return t35;
L_1f480c:
    cnd_1f480c = (s32)(r1 + 1) < (s32)4;
    r1 = r1 + 1;
    if (cnd_1f480c) goto L_1f471c;
L_1f4818:
    cnd_1f4818 = ((r2 + 1) & 0xff) < r6;
    r0 = r2 + 1;
    r2 = (r2 + 1) & 0xff;
    if (cnd_1f4818) goto L_1f470c;
L_1f4828:
    cnd_1f4828 = ((r14 + 1) & 0xff) < r7;
    r0 = r14 + 1;
    r14 = (r14 + 1) & 0xff;
    if (cnd_1f4828) goto L_1f46f4;
    return r0;
}

// 0x1f4840: machine-generated draft
// not decompiled yet: sub_2C4148, sub_2C4254, sub_309A20
GFUNC(0x1f4840, u32, sub_1F4840, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t14{}, t15{}, t16{}, t19{}, t2{}, t20{}, t21{}, t24{}, t25{}, t26{}, t29{}, t30{}, t4{}, t5{}, t7{}, t9{};
    const Frame fr(28, 4);   // 24 bytes of locals, 1 stack arguments
    *G<u32>(fr + 24) = a4;
    t1 = *G<u32>(fr + 0x18);
    t2 = *G<u32>(0x4ec440);
    t4 = *G<u32>(*G<u32>(t2 + 0x544));
    if (t4 > r3) { *G<u32>(t2 + 0x54c) = r3; }
    if (t4 > r3) { *G<u8>(t2 + 0x554) = ((t4 > r3) ? 1 : t4); }
    t5 = (u32)sub_309A20(t2 + 0x540, ((t4 <= r3) ? 0xffffffff : r3));
    *G<u32>(t2 + 0x550) = t5;
    t7 = *G<u32>(t5 + 4);
    t9 = (u32)sub_2C4148(*G<u32>(r0 + 8), t7, 0, r3, f0, f1, 0, 0, f2, f3);
    t10 = (u32)sub_2C4254(t9, 1, 0, 0, (float)(s32)r1, (float)(s32)r2);
    r6 = r1;
    r8 = r0;
    r5 = t1;
    r7 = r2;
    r4 = t9;
    r14 = 0;
    r3 = 0;
    f0 = 0.0f;
    r0 = t10;
    r1 = 0;
    r2 = 0;
    if (t1 != 0) {
        if (r5 == 1) goto L_1f4914;
        if (r5 == 2) goto L_1f494c;
        if (r5 != 3) goto L_1f49b8;
        goto L_1f4984;
    }
    t11 = *G<u32>(r4 + 0xc);
    *G<float>(t11 + 0x34) = f0;
    *G<float>(t11 + 0x38) = f0;
    *G<float>(t11 + 0x3c) = f0;
    *G<u8>(t11 + 0xb7) = *G<u8>(t11 + 0xb7) & 0xcf;
    t14 = *G<u32>(*G<u32>(r4 + 8) + 4);
    t15 = *G<u8>(t14 + 0x1cf);
    *G<u8>(t14 + 0x1cf) = t15 | 4;
    r0 = t14;
    r1 = t15 | 4;
    goto L_1f49b8;
L_1f4914:
    t16 = *G<u32>(r4 + 0xc);
    *G<float>(t16 + 0x34) = f0;
    *G<float>(t16 + 0x38) = f0;
    *G<float>(t16 + 0x3c) = -90.0f;
    *G<u8>(t16 + 0xb7) = *G<u8>(t16 + 0xb7) & 0xcf;
    t19 = *G<u32>(*G<u32>(r4 + 8) + 4);
    t20 = *G<u8>(t19 + 0x1cf);
    *G<u8>(t19 + 0x1cf) = t20 | 4;
    r0 = t19;
    f1 = -90.0f;
    r1 = t20 | 4;
    goto L_1f49b8;
L_1f494c:
    t21 = *G<u32>(r4 + 0xc);
    *G<float>(t21 + 0x34) = f0;
    *G<float>(t21 + 0x38) = f0;
    *G<float>(t21 + 0x3c) = 180.0f;
    *G<u8>(t21 + 0xb7) = *G<u8>(t21 + 0xb7) & 0xcf;
    t24 = *G<u32>(*G<u32>(r4 + 8) + 4);
    t25 = *G<u8>(t24 + 0x1cf);
    *G<u8>(t24 + 0x1cf) = t25 | 4;
    r0 = t24;
    f1 = 180.0f;
    r1 = t25 | 4;
    goto L_1f49b8;
L_1f4984:
    t26 = *G<u32>(r4 + 0xc);
    *G<float>(t26 + 0x34) = f0;
    *G<float>(t26 + 0x38) = f0;
    *G<float>(t26 + 0x3c) = 90.0f;
    *G<u8>(t26 + 0xb7) = *G<u8>(t26 + 0xb7) & 0xcf;
    t29 = *G<u32>(*G<u32>(r4 + 8) + 4);
    t30 = *G<u8>(t29 + 0x1cf);
    *G<u8>(t29 + 0x1cf) = t30 | 4;
    r0 = t29;
    f1 = 90.0f;
    r1 = t30 | 4;
L_1f49b8:
    return r4;
}

// 0x1f49d4: machine-generated draft
// not decompiled yet: sub_3F795C
GFUNC(0x1f49d4, u32, sub_1F49D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t2{}, t3{}, t5{};
    bool cnd_1f4a28{}, cnd_1f4a34{};
    t1 = *G<u32>(r0 + 0xbfc0);
    r7 = r0 + 0xbfc0;
    r8 = r0;
    r6 = ((t1 != 0) ? 0 : r6);
    r0 = t1;
    if (t1 != 0) {
    L_1f49f4:
        t2 = r8 + ((((r6 << 4) - r6) + (((r6 << 4) - r6) << 2)) << 4);
        r0 = ((r6 << 4) - r6) + (((r6 << 4) - r6) << 2);
        r4 = 0;
        r5 = t2;
    L_1f4a04:
        t3 = *G<u8>((r5 + ((r4 + (r4 << 2)) << 3)) + 0x150);
        r0 = t3;
        if ((t3 & 1) != 0) {
            t5 = (u32)sub_3F795C(*G<u32>(r7), r6, r4);
            r0 = t5;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        }
        cnd_1f4a28 = (s32)(r4 + 1) < (s32)0x1e;
        r4 = r4 + 1;
        if (cnd_1f4a28) goto L_1f4a04;
        cnd_1f4a34 = (s32)(r6 + 1) < (s32)0x28;
        r6 = r6 + 1;
        if (cnd_1f4a34) goto L_1f49f4;
    }
    return r0;
}

// 0x1f4a44: machine-generated draft
// not decompiled yet: sub_2C4148, sub_2C4254
GFUNC(0x1f4a44, u32, sub_1F4A44, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{};
    u32 t10{}, t11{}, t12{}, t15{}, t16{}, t17{}, t18{}, t2{}, t21{}, t22{}, t3{}, t4{}, t7{}, t8{};
    float t19{};
    bool cnd_1f4a90{}, cnd_1f4b00{};
    *G<u8>(r0 + 0x12c) = 0;
    r4 = r0;
    r8 = 0;
    r5 = 0;
    f16 = 0.0f;
L_1f4a60:
    t2 = (u32)sub_2C4148(*G<u32>(r4 + 8), 0x4977f0, 0, r3, f0, f1, 0, 0, f2, f3);
    r1 = 0;
    r0 = t2;
    r7 = 1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = ((t2 == 0) ? r8 : t2);
    if (t2 != 0) {
        t3 = (u32)sub_2C4254(r0, r7, 0, 0, f16, f16);
        r1 = 0;
        r0 = t3;
        r2 = 0;
        r14 = 0;
    }
    *G<u32>((r4 + (r5 << 2)) + 0x8c) = r6;
    t4 = *G<u32>(r6 + 0xc);
    *G<u8>(t4 + 0xb7) = *G<u8>(t4 + 0xb7) & 0xfe;
    t7 = *G<u32>(*G<u32>(r6 + 8) + 4);
    t8 = *G<u8>(t7 + 0x1cf);
    *G<u8>(t7 + 0x1cf) = t8 | 4;
    cnd_1f4a90 = (s32)(r5 + 1) < (s32)0x14;
    r0 = t7;
    r5 = r5 + 1;
    r1 = t8 | 4;
    if (cnd_1f4a90) goto L_1f4a60;
    *G<u8>(r4 + 0x12d) = r8;
    r5 = 0;
L_1f4ad0:
    t10 = (u32)sub_2C4148(*G<u32>(r4 + 8), 0x4978c8, 0, r3, f0, f1, 0, 0, f2, f3);
    r1 = 0;
    r0 = t10;
    r7 = 1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = ((t10 == 0) ? r8 : t10);
    if (t10 != 0) {
        t11 = (u32)sub_2C4254(r0, r7, 0, 0, f16, f16);
        r1 = 0;
        r0 = t11;
        r2 = 0;
        r14 = 0;
    }
    *G<u32>((r4 + (r5 << 2)) + 0xdc) = r6;
    t12 = *G<u32>(r6 + 0xc);
    *G<u8>(t12 + 0xb7) = *G<u8>(t12 + 0xb7) & 0xfe;
    t15 = *G<u32>(*G<u32>(r6 + 8) + 4);
    t16 = *G<u8>(t15 + 0x1cf);
    *G<u8>(t15 + 0x1cf) = t16 | 4;
    cnd_1f4b00 = (s32)(r5 + 1) < (s32)0x14;
    r0 = t15;
    r5 = r5 + 1;
    r1 = t16 | 4;
    if (cnd_1f4b00) goto L_1f4ad0;
    t17 = *G<u32>(0x509e74);
    t18 = *G<u32>(0x509e78);
    t19 = *G<float>(0x509e70);
    t21 = (u32)sub_2C4148(*G<u32>(r4 + 8), 0x4977d8, 0, t18, f0, f1, 0, 0, f2, f3);
    r0 = t21;
    r7 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    f16 = t19;
    r6 = t17 + t18;
    r14 = 0;
    r5 = ((t21 == 0) ? r8 : t21);
    if (t21 != 0) {
        t22 = (u32)sub_2C4254(r0, r7, 0, 0, (float)(s32)f2u(f16), (float)(s32)r6);
        r1 = 0;
        r0 = t22;
        r2 = 0;
        r14 = 0;
    }
    *G<u32>(r4 + 0x88) = r5;
    return r0;
}

// 0x1f4b9c: machine-generated draft
// not decompiled yet: sub_1F4840, sub_1F5934, sub_2C4148, sub_2C4254
GFUNC(0x1f4b9c, u32, sub_1F4B9C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f4{}, f5{}, f6{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{};
    u32 t1{}, t10{}, t100{}, t103{}, t105{}, t106{}, t107{}, t108{}, t109{}, t11{}, t111{}, t112{}, t113{}, t114{}, t115{}, t117{}, t119{}, t12{}, t121{}, t122{}, t123{}, t124{}, t125{}, t126{}, t128{}, t13{}, t131{}, t132{}, t135{}, t136{}, t137{}, t138{}, t139{}, t141{}, t142{}, t143{}, t145{}, t147{}, t148{}, t15{}, t151{}, t154{}, t155{}, t16{}, t19{}, t2{}, t20{}, t21{}, t22{}, t24{}, t25{}, t26{}, t27{}, t3{}, t30{}, t31{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t42{}, t45{}, t46{}, t49{}, t5{}, t50{}, t52{}, t54{}, t55{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t69{}, t7{}, t70{}, t73{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t81{}, t82{}, t83{}, t84{}, t85{}, t87{}, t88{}, t90{}, t91{}, t93{}, t94{}, t95{}, t96{}, t99{};
    float t101{}, t102{}, t129{}, t130{}, t133{}, t134{}, t28{}, t29{}, t32{}, t33{}, t43{}, t44{}, t47{}, t48{}, t67{}, t68{}, t71{}, t72{}, t9{}, t97{}, t98{};
    bool cnd_1f4d10{}, cnd_1f4e64{}, cnd_1f5010{}, cnd_1f5190{}, cnd_1f525c{}, cnd_1f53d8{}, cnd_1f54ac{}, cnd_1f56a4{};
    const Frame fr(168, 8);   // 160 bytes of locals, 2 stack arguments
    *G<u32>(fr + 160) = a4;
    *G<u32>(fr + 164) = a5;
    *G<u32>(fr + 108) = r0;
    *G<u32>(fr + 112) = r1;
    *G<u32>(fr + 116) = r2;
    *G<u32>(fr + 120) = r3;
    *G<float>(fr + 100) = f0;
    *G<float>(fr + 104) = f1;
    t1 = *G<u32>(fr + 0x70);
    *G<u32>(fr + 0x20) = 0;
    r6 = r2;
    r11 = r0;
    f16 = f0;
    f17 = f1;
    f18 = 16.0f;
    f19 = 8.0f;
    r0 = 0;
    if (t1 > 0) {
    L_1f4bd4:
        r4 = 0;
        if (r6 > 0) {
            t2 = *G<u32>(fr + 0x20);
            t3 = r11 + ((((r0 << 4) - r0) + (((r0 << 4) - r0) << 2)) << 4);
            *G<u32>(fr + 0x2c) = t3;
            t4 = *G<u32>(fr + 0x20);
            t5 = *G<u32>(fr + 0x78);
            *G<u32>(fr + 0x30) = t4 - t5;
            r2 = t2 + (t2 << 2);
            r3 = (r0 << 4) - r0;
            r1 = t5;
            r8 = 5 + ((t2 + (t2 << 2)) << 1);
            r7 = ((r0 << 4) - r0) + (((r0 << 4) - r0) << 3);
            r0 = t4 - t5;
        L_1f4c18:
            t6 = *G<u32>(0x4fbd24);
            t7 = *G<u8>(((t6 + (r7 << 3)) + ((r4 + (r4 << 3)) << 2)) + 8);
            r0 = ((t6 + (r7 << 3)) + ((r4 + (r4 << 3)) << 2)) + 8;
            r1 = r4 + (r4 << 3);
            r3 = t7;
            if (t7 != 0) {
                t8 = *G<u32>(fr + 0xa0);
                t9 = *G<float>(fr + 0x30);
                t10 = *G<u32>(fr + 0x2c);
                t11 = *G<u32>(0x509e70);
                t12 = *G<u32>(0x509e74);
                t13 = *G<u8>((t10 + ((r4 + (r4 << 2)) << 3)) + 0x150);
                r1 = ftos(((float)(s32)(ftos((((float)(s32)f2u(t9) - f16) * f18)) + t11) + f19));
                f0 = u2f(ftos(((float)(s32)(ftos((((float)(s32)f2u(t9) - f16) * f18)) + t11) + f19)));
                r12 = t12 + ftos((((float)(s32)(t8 - r4) + f17) * f18));
                r2 = 0;
                f1 = u2f(ftos((((float)(s32)f2u(t9) - f16) * f18)));
                r5 = (t10 + ((r4 + (r4 << 2)) << 3)) + 0x130;
                r9 = 5 + ((r4 + (r4 << 2)) << 1);
                r10 = t13 & 1;
                if (r3 != 7) {
                    *G<u32>(fr + 0) = *G<u8>(r0 + 1) & 3;
                    t15 = (u32)sub_1F4840(r11, r1, r12, r3, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
                    t16 = *G<u32>(t15 + 0xc);
                    *G<u8>(t16 + 0xb7) = (*G<u8>(t16 + 0xb7) & 0xfe) | r10;
                    t19 = *G<u32>(*G<u32>(t15 + 8) + 4);
                    t20 = *G<u8>(t19 + 0x1cf);
                    *G<u8>(t19 + 0x1cf) = t20 | 4;
                    r0 = t19;
                    r2 = t15;
                    r1 = t20 | 4;
                    r3 = 0;
                    r14 = 0;
                }
                *G<u32>(r5) = r2;
                *G<u16>(r5 + 0x10) = r8;
                *G<u16>(r5 + 0x12) = r9;
            }
            cnd_1f4d10 = ((r4 + 1) & 0xff) < r6;
            r0 = r4 + 1;
            r4 = (r4 + 1) & 0xff;
            if (cnd_1f4d10) goto L_1f4c18;
        }
        t21 = *G<u32>(fr + 0x20);
        *G<u32>(fr + 0x20) = (t21 + 1) & 0xff;
        t22 = *G<u32>(fr + 0x70);
        r0 = (t21 + 1) & 0xff;
        r1 = t22;
        if (((t21 + 1) & 0xff) < t22) goto L_1f4bd4;
    }
    t24 = *G<u32>(*G<u32>(fr + 0xa4) + 0x1600);
    t25 = *G<u32>(fr + 0xa4);
    r0 = t25 + (t24 << 2);
    f20 = 0.0020000000949949026f;
    f21 = 10.0f;
    r6 = 1;
    r1 = t24;
    r4 = t25 + 0x1540;
    r5 = (t25 + (t24 << 2)) + 0x1540;
    r7 = (((t25 + 0x1540) != ((t25 + (t24 << 2)) + 0x1540)) ? 0x509e70 : r7);
    if ((t25 + 0x1540) != ((t25 + (t24 << 2)) + 0x1540)) {
    L_1f4d70:
        t26 = *G<u32>(r4);
        t27 = *G<u32>(t26 + 0x10);
        t28 = *G<float>(t27 + 0x14);
        t29 = *G<float>(t27 + 0x1c);
        r0 = t26;
        r1 = ftos((t29 * f20));
        f0 = t28 * f20;
        f1 = t29 * f20;
        f3 = u2f(ftos((t28 * f20)));
        f2 = u2f(ftos((t29 * f20)));
        r2 = ftos((t28 * f20));
        if (ftos((t28 * f20)) < 0x28) {
            if ((s32)r1 >= (s32)0) {
                if ((s32)r1 < (s32)0x1e) {
                    t30 = *G<u32>(fr + 0xa0);
                    t31 = *G<u32>(fr + 0x78);
                    t32 = *G<float>(r7 + 4);
                    t33 = *G<float>(r7);
                    t34 = r11 + ((((r2 << 4) - r2) + (((r2 << 4) - r2) << 2)) << 4);
                    t35 = *G<u8>((t34 + ((r1 + (r1 << 2)) << 3)) + 0x150);
                    *G<u32>(fr + 8) = r0;
                    *G<u32>(fr + 0xc) = r6;
                    *G<u32>(fr + 0x10) = t35 & 1;
                    *G<u32>(fr + 0) = (u32)(s32)(s16)ftos((f1 * f21));
                    *G<u32>(fr + 4) = (t34 + ((r1 + (r1 << 2)) << 3)) + 0x130;
                    t36 = (u32)sub_1F5934(r11, ftos(((float)(s32)f2u(t33) + ((f0 - (float)(s32)t31) - f16) * f18)), ftos((((float)(s32)f2u(t32) + (f17 - (f1 - (float)(s32)t30)) * f18) + f19)), (u32)(s32)(s16)ftos((f0 * f21)), u2f(ftos((f0 * f21))), u2f(ftos((f1 * f21))), *G<u32>(fr + 0), *G<u32>(fr + 4), u2f(ftos((((float)(s32)f2u(t32) + (f17 - (f1 - (float)(s32)t30)) * f18) + f19))), u2f(ftos(((float)(s32)f2u(t33) + ((f0 - (float)(s32)t31) - f16) * f18))), *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
                    r3 = 0;
                    r2 = 0;
                    r1 = 0;
                    r8 = fr + 8;
                    r0 = r6 + 1;
                    r14 = 0;
                    r6 = (r6 + 1) & 0xff;
                }
            }
        }
        cnd_1f4e64 = (r4 + 4) != r5;
        r4 = r4 + 4;
        if (cnd_1f4e64) goto L_1f4d70;
    }
    t37 = *G<u32>(fr + 0xa4);
    t38 = *G<u32>(fr + 0xa4);
    t39 = *G<u32>(t37 + 0x1614);
    t40 = *G<u32>(fr + 0xa4);
    r0 = t40 + (t39 << 2);
    r1 = t39;
    r8 = 0;
    r4 = t38 + 0x1604;
    r5 = (t40 + (t39 << 2)) + 0x1604;
    if ((t38 + 0x1604) != ((t40 + (t39 << 2)) + 0x1604)) {
    L_1f4ea8:
        t42 = *G<u32>(*G<u32>(r4) + 0x10);
        t43 = *G<float>(t42 + 0x14);
        t44 = *G<float>(t42 + 0x1c);
        r0 = ftos((t44 * f20));
        f0 = t43 * f20;
        f1 = t44 * f20;
        f2 = u2f(ftos((t43 * f20)));
        f3 = u2f(ftos((t44 * f20)));
        r1 = ftos((t43 * f20));
        if (ftos((t43 * f20)) < 0x28) {
            if ((s32)r0 >= (s32)0) {
                if ((s32)r0 < (s32)0x1e) {
                    t45 = *G<u32>(fr + 0xa0);
                    t46 = *G<u32>(fr + 0x78);
                    t47 = *G<float>(0x509e74);
                    t48 = *G<float>(0x509e70);
                    t49 = r11 + ((((r1 << 4) - r1) + (((r1 << 4) - r1) << 2)) << 4);
                    t50 = *G<u8>((t49 + ((r0 + (r0 << 2)) << 3)) + 0x150);
                    r3 = 0x497850;
                    r2 = t46;
                    r12 = 0x509e70;
                    f3 = (float)(s32)f2u(t48) + ((f0 - (float)(s32)t46) - f16) * f18;
                    f4 = (f0 - (float)(s32)t46) - f16;
                    r1 = 1;
                    f2 = ((float)(s32)f2u(t47) + (f17 - (f1 - (float)(s32)t45)) * f18) + f19;
                    f5 = t48;
                    f6 = f1 - (float)(s32)t45;
                    r6 = (t49 + ((r0 + (r0 << 2)) << 3)) + 0x130;
                    r9 = t50 & 1;
                    r10 = (u32)(s32)(s16)ftos((f0 * f21));
                    f23 = u2f(ftos((((float)(s32)f2u(t47) + (f17 - (f1 - (float)(s32)t45)) * f18) + f19)));
                    f22 = u2f(ftos(((float)(s32)f2u(t48) + ((f0 - (float)(s32)t46) - f16) * f18)));
                    r0 = (u32)(s32)(s16)ftos((f1 * f21));
                    f0 = u2f(ftos((f0 * f21)));
                    f1 = u2f(ftos((f1 * f21)));
                    goto L_1f4fa4;
                L_1f4fa4:
                    *G<u32>(fr + 0x1c) = r1;
                    *G<u32>(fr + 0x14) = r0;
                    t52 = (u32)sub_2C4148(*G<u32>(r11 + 8), r3, 0, r3, f0, f1, 0, 0, f2, f3);
                    r0 = t52;
                    r2 = 0;
                    r1 = 0;
                    r3 = 0;
                    r14 = 0;
                    r7 = ((t52 == 0) ? r8 : t52);
                    if (t52 != 0) {
                        t54 = (u32)sub_2C4254(r0, *G<u32>(fr + 0x1c), 0, 0, (float)(s32)f2u(f22), (float)(s32)f2u(f23));
                        r1 = 0;
                        r0 = t54;
                        r2 = 0;
                        r14 = 0;
                    }
                    t55 = *G<u32>(r7 + 0xc);
                    *G<u8>(t55 + 0xb7) = (*G<u8>(t55 + 0xb7) & 0xfe) | r9;
                    t58 = *G<u32>(*G<u32>(r7 + 8) + 4);
                    t59 = *G<u8>(t58 + 0x1cf);
                    *G<u8>(t58 + 0x1cf) = t59 | 4;
                    *G<u32>(r6 + 8) = r7;
                    *G<u16>(r6 + 0x18) = r10;
                    t60 = *G<u32>(fr + 0x14);
                    *G<u16>(r6 + 0x1a) = t60;
                    r0 = t60;
                    r1 = t59 | 4;
                }
            }
        }
        cnd_1f5010 = (r4 + 4) != r5;
        r4 = r4 + 4;
        if (cnd_1f5010) goto L_1f4ea8;
    }
    t61 = *G<u32>(fr + 0xa4);
    t62 = *G<u32>(fr + 0xa4);
    t63 = *G<u32>(t61 + 0x14b8);
    t64 = *G<u32>(fr + 0xa4);
    r0 = t64 + (t63 << 2);
    r1 = t63;
    r4 = t62 + 0x1478;
    r7 = (t64 + (t63 << 2)) + 0x1478;
    r9 = (((t62 + 0x1478) != ((t64 + (t63 << 2)) + 0x1478)) ? 0x509e70 : r9);
    if ((t62 + 0x1478) != ((t64 + (t63 << 2)) + 0x1478)) {
    L_1f5054:
        t65 = *G<u32>(r4);
        t66 = *G<u32>(t65 + 0x10);
        t67 = *G<float>(t66 + 0x14);
        t68 = *G<float>(t66 + 0x1c);
        r6 = t65;
        r0 = ftos((t68 * f20));
        f0 = t67 * f20;
        f1 = t68 * f20;
        f3 = u2f(ftos((t67 * f20)));
        f2 = u2f(ftos((t68 * f20)));
        r1 = ftos((t67 * f20));
        if (ftos((t67 * f20)) < 0x28) {
            if ((s32)r0 >= (s32)0) {
                if ((s32)r0 < (s32)0x1e) {
                    t69 = *G<u32>(fr + 0xa0);
                    t70 = *G<u32>(fr + 0x78);
                    t71 = *G<float>(r9 + 4);
                    t72 = *G<float>(r9);
                    t73 = r11 + ((((r1 << 4) - r1) + (((r1 << 4) - r1) << 2)) << 4);
                    *G<u32>(fr + 0x28) = *G<u8>((t73 + ((r0 + (r0 << 2)) << 3)) + 0x150) & 1;
                    *G<u32>(fr + 0x14) = (u32)(s32)(s16)ftos((f1 * f21));
                    t75 = *G<u8>(r6 + 0x8b);
                    r3 = t69;
                    r2 = t70;
                    f2 = ((float)(s32)f2u(t71) + (f17 - (f1 - (float)(s32)t69)) * f18) + f19;
                    f4 = (f0 - (float)(s32)t70) - f16;
                    f5 = f17 - (f1 - (float)(s32)t69);
                    f3 = (float)(s32)f2u(t72) + ((f0 - (float)(s32)t70) - f16) * f18;
                    r1 = 0;
                    f6 = (float)(s32)t69;
                    r5 = (t73 + ((r0 + (r0 << 2)) << 3)) + 0x130;
                    r10 = (u32)(s32)(s16)ftos((f0 * f21));
                    f22 = u2f(ftos(((float)(s32)f2u(t72) + ((f0 - (float)(s32)t70) - f16) * f18)));
                    f23 = u2f(ftos((((float)(s32)f2u(t71) + (f17 - (f1 - (float)(s32)t69)) * f18) + f19)));
                    r0 = t75;
                    f1 = u2f(ftos((f1 * f21)));
                    f0 = u2f(ftos((f0 * f21)));
                    switch (t75) {
                        case 0: goto L_1f51a0;
                        case 1: goto L_1f51a0;
                        case 2: goto L_1f5180;
                        case 3: goto L_1f5178;
                        case 4: goto L_1f51ac;
                        case 5: goto L_1f51a8;
                        case 6: goto L_1f51ac;
                        case 7: goto L_1f51a0;
                        case 8: goto L_1f51ac;
                        case 9: goto L_1f51ac;
                        case 10: goto L_1f51a0;
                        case 11: goto L_1f51a0;
                        case 12: goto L_1f51ac;
                        case 13: goto L_1f51a0;
                    }
                    goto L_1f51ac;
                L_1f5178:
                    r1 = 0x497838;
                    goto L_1f51ac;
                L_1f5180:
                    t76 = *G<u8>(r6 + 0x85);
                    r1 = ((t76 == 1) ? 0x497880 : t76);
                    if (t76 == 1) goto L_1f51ac;
                    cnd_1f5190 = r1 == 2;
                    r1 = ((r1 == 2) ? 0x497868 : r1);
                    if (cnd_1f5190) goto L_1f51ac;
                    goto L_1f525c;
                L_1f51a0:
                    r1 = 0x497808;
                    goto L_1f51ac;
                L_1f51a8:
                    r1 = 0x497820;
                L_1f51ac:
                    if (r1 != 0) {
                        t77 = *G<u32>(r5 + 4);
                        r0 = t77;
                        if (t77 == 0) {
                            *G<u32>(fr + 0x20) = 1;
                            t78 = *G<u32>(r11 + 8);
                            t79 = (u32)sub_2C4148(t78, r1, 0, t78, f0, f1, 0, 0, f2, f3);
                            *G<u32>(fr + 0x10) = t79;
                            r0 = ((t79 == 0) ? r8 : t79);
                            r1 = 0;
                            r3 = 0;
                            r2 = 0;
                            r14 = 0;
                            if (t79 != 0) {
                                t81 = (u32)sub_2C4254(r0, *G<u32>(fr + 0x20), 0, 0, (float)(s32)f2u(f22), (float)(s32)f2u(f23));
                                t82 = *G<u32>(fr + 0x10);
                                r1 = 0;
                                r0 = t82;
                                r2 = 0;
                                r14 = 0;
                            }
                            t83 = *G<u32>(fr + 0x28);
                            t84 = *G<u32>(r0 + 0xc);
                            t85 = *G<u8>(t84 + 0xb7);
                            *G<u8>(t84 + 0xb7) = t83 | (t85 & 0xfe);
                            t87 = *G<u32>(*G<u32>(r0 + 8) + 4);
                            t88 = *G<u8>(t87 + 0x1cf);
                            *G<u8>(t87 + 0x1cf) = t88 | 4;
                            *G<u32>(r5 + 4) = r0;
                            *G<u16>(r5 + 0x14) = r10;
                            *G<u16>(r5 + 0x16) = *G<u32>(fr + 0x14);
                            t90 = *G<u8>(r6 + 0x8b);
                            r2 = t88 | 4;
                            r1 = t87;
                            r3 = t85 & 0xfe;
                            r0 = t90;
                            if (t90 == 5) {
                                t91 = *G<u8>(r5 + 0x20);
                                *G<u8>(r5 + 0x22) = r8;
                                *G<u8>(r5 + 0x20) = t91 | 4;
                                r0 = t91 | 4;
                            }
                        }
                    }
                }
            }
        }
    L_1f525c:
        cnd_1f525c = (r4 + 4) != r7;
        r4 = r4 + 4;
        if (cnd_1f525c) goto L_1f5054;
    }
    t93 = *G<u32>(*G<u32>(fr + 0xa4) + 0x153c);
    r0 = t93;
    r5 = 0;
    r9 = t93 & 0xff;
    if ((t93 & 0xff) > 0) {
        t94 = *G<u32>(fr + 0xa4);
        r0 = t94;
        r10 = 0x509e70;
        r6 = t94 + 0x14bc;
    L_1f5298:
        t95 = *G<u32>(r6 + (r5 << 2));
        t96 = *G<u32>(t95 + 0x10);
        t97 = *G<float>(t96 + 0x14);
        t98 = *G<float>(t96 + 0x1c);
        r4 = t95;
        r0 = ftos((t98 * f20));
        f0 = t97 * f20;
        f1 = t98 * f20;
        f3 = u2f(ftos((t97 * f20)));
        f2 = u2f(ftos((t98 * f20)));
        r1 = ftos((t97 * f20));
        if (ftos((t97 * f20)) < 0x28) {
            if ((s32)r0 >= (s32)0) {
                if ((s32)r0 < (s32)0x1e) {
                    t99 = *G<u32>(fr + 0xa0);
                    t100 = *G<u32>(fr + 0x78);
                    t101 = *G<float>(r10 + 4);
                    t102 = *G<float>(r10);
                    t103 = r11 + ((((r1 << 4) - r1) + (((r1 << 4) - r1) << 2)) << 4);
                    *G<u32>(fr + 0x30) = *G<u8>((t103 + ((r0 + (r0 << 2)) << 3)) + 0x150) & 1;
                    *G<u32>(fr + 0x10) = (u32)(s32)(s16)ftos((f0 * f21));
                    *G<u32>(fr + 4) = (u32)(s32)(s16)ftos((f1 * f21));
                    t105 = *G<u8>(r4 + 0x8b);
                    r3 = t99;
                    r2 = t105;
                    f2 = ((float)(s32)f2u(t101) + (f17 - (f1 - (float)(s32)t99)) * f18) + f19;
                    f4 = (f0 - (float)(s32)t100) - f16;
                    f5 = f17 - (f1 - (float)(s32)t99);
                    f3 = (float)(s32)f2u(t102) + ((f0 - (float)(s32)t100) - f16) * f18;
                    r1 = 0;
                    f6 = (float)(s32)t99;
                    r7 = (t103 + ((r0 + (r0 << 2)) << 3)) + 0x130;
                    f22 = u2f(ftos(((float)(s32)f2u(t102) + ((f0 - (float)(s32)t100) - f16) * f18)));
                    f23 = u2f(ftos((((float)(s32)f2u(t101) + (f17 - (f1 - (float)(s32)t99)) * f18) + f19)));
                    r0 = (u32)(s32)(s16)ftos((f1 * f21));
                    f0 = u2f(ftos((f0 * f21)));
                    f1 = u2f(ftos((f1 * f21)));
                    switch (t105) {
                        case 0: goto L_1f53e8;
                        case 1: goto L_1f53e8;
                        case 2: goto L_1f53c8;
                        case 3: goto L_1f53c0;
                        case 4: goto L_1f53f4;
                        case 5: goto L_1f53f0;
                        case 6: goto L_1f53f4;
                        case 7: goto L_1f53e8;
                        case 8: goto L_1f53f4;
                        case 9: goto L_1f53f4;
                        case 10: goto L_1f53e8;
                        case 11: goto L_1f53e8;
                        case 12: goto L_1f53f4;
                        case 13: goto L_1f53e8;
                    }
                    goto L_1f53f4;
                L_1f53c0:
                    r1 = 0x497838;
                    goto L_1f53f4;
                L_1f53c8:
                    t106 = *G<u8>(r4 + 0x85);
                    r1 = ((t106 == 1) ? 0x497880 : t106);
                    if (t106 == 1) goto L_1f53f4;
                    cnd_1f53d8 = r1 == 2;
                    r1 = ((r1 == 2) ? 0x497868 : r1);
                    if (cnd_1f53d8) goto L_1f53f4;
                    goto L_1f54ac;
                L_1f53e8:
                    r1 = 0x497808;
                    goto L_1f53f4;
                L_1f53f0:
                    r1 = 0x497820;
                L_1f53f4:
                    if (r1 != 0) {
                        t107 = *G<u32>(r7 + 4);
                        r2 = t107;
                        if (t107 == 0) {
                            *G<u32>(fr + 0x1c) = 1;
                            t108 = *G<u32>(r11 + 8);
                            t109 = (u32)sub_2C4148(t108, r1, 0, t108, f0, f1, 0, 0, f2, f3);
                            *G<u32>(fr + 0x20) = t109;
                            r0 = ((t109 == 0) ? r8 : t109);
                            r1 = 0;
                            r3 = 0;
                            r2 = 0;
                            r14 = 0;
                            if (t109 != 0) {
                                t111 = (u32)sub_2C4254(r0, *G<u32>(fr + 0x1c), 0, 0, (float)(s32)f2u(f22), (float)(s32)f2u(f23));
                                t112 = *G<u32>(fr + 0x20);
                                r1 = 0;
                                r0 = t112;
                                r2 = 0;
                                r14 = 0;
                            }
                            t113 = *G<u32>(fr + 0x30);
                            t114 = *G<u32>(r0 + 0xc);
                            t115 = *G<u8>(t114 + 0xb7);
                            *G<u8>(t114 + 0xb7) = (t115 & 0xfe) | t113;
                            t117 = *G<u32>(*G<u32>(r0 + 8) + 4);
                            *G<u8>(t117 + 0x1cf) = *G<u8>(t117 + 0x1cf) | 4;
                            *G<u32>(r7 + 4) = r0;
                            t119 = *G<u32>(fr + 0x10);
                            *G<u16>(r7 + 0x14) = t119;
                            *G<u16>(r7 + 0x16) = *G<u32>(fr + 4);
                            t121 = *G<u8>(r4 + 0x8b);
                            r3 = r0;
                            r1 = t119;
                            r2 = (t115 & 0xfe) | t113;
                            r0 = t121;
                            if (t121 == 5) {
                                t122 = *G<u8>(r7 + 0x20);
                                *G<u8>(r7 + 0x22) = r5;
                                *G<u8>(r7 + 0x20) = t122 | 4;
                                r0 = t122 | 4;
                            }
                        }
                    }
                }
            }
        }
    L_1f54ac:
        cnd_1f54ac = ((r5 + 1) & 0xff) < r9;
        r0 = r5 + 1;
        r5 = (r5 + 1) & 0xff;
        if (cnd_1f54ac) goto L_1f5298;
    }
    t123 = *G<u32>(fr + 0xa4);
    t124 = *G<u32>(t123 + 0x172c);
    if ((t124 & 0xff) > 0) { t125 = *G<u32>(fr + 0xa4); }
    t126 = (((t124 & 0xff) > 0) ? ((((t124 & 0xff) > 0) ? t125 : t124) + 0x1400) : r6);
    r9 = t123 + 0x172c;
    r4 = 0;
    r0 = (((t124 & 0xff) > 0) ? t125 : t124);
    r5 = t124 & 0xff;
    r6 = (((t124 & 0xff) > 0) ? (t126 + 0x31c) : t126);
    if ((t124 & 0xff) > 0) {
    L_1f54e8:
        t128 = *G<u32>(*G<u32>(r6 + (r4 << 2)) + 0x10);
        t129 = *G<float>(t128 + 0x14);
        t130 = *G<float>(t128 + 0x1c);
        r0 = ftos((t130 * f20));
        f0 = t129 * f20;
        f1 = t130 * f20;
        f2 = u2f(ftos((t129 * f20)));
        f3 = u2f(ftos((t130 * f20)));
        r1 = ftos((t129 * f20));
        if (ftos((t129 * f20)) < 0x28) {
            if ((s32)r0 >= (s32)0) {
                if ((s32)r0 < (s32)0x1e) {
                    t131 = *G<u32>(fr + 0xa0);
                    t132 = *G<u32>(fr + 0x78);
                    t133 = *G<float>(0x509e70);
                    t134 = *G<float>(0x509e74);
                    t135 = r11 + ((((r1 << 4) - r1) + (((r1 << 4) - r1) << 2)) << 4);
                    t136 = *G<u8>((t135 + ((r0 + (r0 << 2)) << 3)) + 0x150);
                    r3 = t131;
                    r12 = t132;
                    r2 = 0x509e70;
                    f2 = ((float)(s32)f2u(t134) + (f17 - (f1 - (float)(s32)t131)) * f18) + f19;
                    f3 = (float)(s32)f2u(t133) + ((f0 - (float)(s32)t132) - f16) * f18;
                    r1 = t135;
                    f4 = t133;
                    f5 = t134;
                    f6 = (f0 - (float)(s32)t132) - f16;
                    r7 = (t135 + ((r0 + (r0 << 2)) << 3)) + 0x130;
                    f23 = u2f(ftos((((float)(s32)f2u(t134) + (f17 - (f1 - (float)(s32)t131)) * f18) + f19)));
                    f22 = u2f(ftos(((float)(s32)f2u(t133) + ((f0 - (float)(s32)t132) - f16) * f18)));
                    r0 = t136;
                    if ((t136 & 1) != 0) {
                        t137 = *G<u32>(r9);
                        t138 = *G<u32>(fr + 0xa4);
                        r2 = t137;
                        r1 = t138;
                        if (t137 > r4) {
                            t139 = *G<u32>((r1 + (r4 << 2)) + 0x171c);
                            r0 = t139;
                            if (t139 != 0) {
                                t141 = *G<u16>(*G<u32>(r0 + 0x10) + 4);
                                r1 = t141;
                                if ((t141 & 1) == 0) {
                                    t142 = *G<u32>(r0 + 0xc);
                                    r0 = t142;
                                    if ((t142 & 0x80) == 0) goto L_1f55e8;
                                }
                                r8 = 1;
                                goto L_1f55ec;
                            }
                        }
                    }
                L_1f55e8:
                    r8 = 0;
                L_1f55ec:
                    t143 = *G<u32>(r7 + 4);
                    *G<u32>(fr + 0x10) = (u32)(s32)(s16)ftos((f0 * f21));
                    *G<u32>(fr + 0x1c) = (u32)(s32)(s16)ftos((f1 * f21));
                    r0 = (u32)(s32)(s16)ftos((f0 * f21));
                    r1 = (u32)(s32)(s16)ftos((f1 * f21));
                    f0 = u2f(ftos((f0 * f21)));
                    f1 = u2f(ftos((f1 * f21)));
                    if (t143 == 0) {
                        *G<u32>(fr + 0x20) = 1;
                        t145 = (u32)sub_2C4148(*G<u32>(r11 + 8), 0x497820, 0, 0x497820, f0, f1, 0, 0, f2, f3);
                        r3 = 0;
                        r1 = 0;
                        r0 = t145;
                        r2 = 0;
                        r14 = 0;
                        r10 = t145;
                        if (t145 != 0) {
                            t147 = (u32)sub_2C4254(r0, *G<u32>(fr + 0x20), 0, 0, (float)(s32)f2u(f22), (float)(s32)f2u(f23));
                            r1 = 0;
                            r0 = t147;
                            r2 = 0;
                            r14 = 0;
                        }
                        t148 = *G<u32>(r10 + 0xc);
                        *G<u8>(t148 + 0xb7) = (*G<u8>(t148 + 0xb7) & 0xfe) | r8;
                        t151 = *G<u32>(*G<u32>(r10 + 8) + 4);
                        *G<u8>(t151 + 0x1cf) = *G<u8>(t151 + 0x1cf) | 4;
                        *G<u32>(r7 + 4) = r10;
                        *G<u16>(r7 + 0x14) = *G<u32>(fr + 0x10);
                        t154 = *G<u32>(fr + 0x1c);
                        *G<u16>(r7 + 0x16) = t154;
                        t155 = *G<u8>(r7 + 0x20);
                        *G<u8>(r7 + 0x20) = t155 | 2;
                        *G<u8>(r7 + 0x21) = r4;
                        r2 = t151;
                        r1 = t155 | 2;
                        r0 = t154;
                    }
                }
            }
        }
        cnd_1f56a4 = ((r4 + 1) & 0xff) < r5;
        r0 = r4 + 1;
        r4 = (r4 + 1) & 0xff;
        if (cnd_1f56a4) goto L_1f54e8;
    }
    return r0;
}

// 0x1f56d8: machine-generated draft
// not decompiled yet: sub_2C4254, sub_2C4320, sub_2E7708
GFUNC(0x1f56d8, u32, sub_1F56D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{}, f2{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{};
    u32 t1{}, t10{}, t11{}, t12{}, t15{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t31{}, t33{}, t34{}, t35{}, t37{}, t38{}, t39{}, t40{}, t41{}, t42{}, t43{}, t45{}, t46{}, t6{}, t7{}, t8{};
    float t13{}, t14{}, t16{}, t17{}, t26{}, t27{}, t28{}, t3{}, t4{};
    bool cnd_1f58c0{}, cnd_1f58d8{};
    const Frame fr(136);   // 136 bytes of locals
    *G<u8>(r0 + 0x12c) = 0;
    t1 = (u32)sub_2E7708(r1, 0);
    t2 = *G<u32>(t1 + 0x10);
    t3 = *G<float>(t2 + 0x1c);
    t4 = *G<float>(t2 + 0x14);
    *G<float>(fr + 0xc) = 0.0f;
    *G<float>(fr + 0x24) = 0.0f;
    *G<u32>(fr + 0) = fr + 0x24;
    t6 = (u32)sub_2C4320(*G<u32>(0x5408b0), fr + 0x28, fr + 0x2c, fr + 0xc, t4, t3, *G<u32>(fr + 0));
    r4 = r1;
    r5 = r0;
    r11 = 0;
    r2 = fr + 0x2c;
    r14 = 0;
    f18 = 0.0f;
    r8 = 0x5408b0;
    r3 = 0;
    r1 = 0;
    r0 = t6;
    if (t6 != 0) {
        t7 = *G<u32>(r4 + 0x20);
        t8 = *G<u16>(t7 + 0x80);
        r6 = t7;
        r4 = 0;
        r0 = t8;
        r7 = t8 & 0xff;
        if ((s32)(t8 & 0xff) > (s32)0) {
            r10 = 0x509e70;
            f19 = 16.0f;
            f20 = 8.0f;
            f21 = 1.0f;
        L_1f5768:
            t10 = *G<u32>(*G<u32>(r6 + (r4 << 2)));
            r0 = t10;
            if (t10 != 0) {
                t11 = *G<u32>(r0 + 0x10);
                t12 = *G<u32>(fr + 0x28);
                t13 = *G<float>(t11 + 0x14);
                t14 = *G<float>(t11 + 0x1c);
                *G<u32>(fr + 0x40) = r11;
                *G<u32>(fr + 0x44) = r11;
                t15 = *G<u32>(fr + 0x2c);
                t16 = *G<float>(fr + 0xc);
                t17 = *G<float>(fr + 0x24);
                *G<float>(fr + 0x38) = f18;
                *G<float>(fr + 0x10) = f18;
                *G<u32>(fr + 0) = fr + 0x10;
                t19 = (u32)sub_2C4320(*G<u32>(0x5408b0), fr + 0x40, fr + 0x44, fr + 0x38, t13, t14, *G<u32>(fr + 0));
                t20 = *G<u32>(fr + 0x44);
                t21 = *G<u32>(fr + 0x40);
                t22 = *G<u32>(r10);
                t23 = *G<u32>(r10 + 4);
                t24 = r5 + ((((t21 << 4) - t21) + (((t21 << 4) - t21) << 2)) << 4);
                t25 = *G<u8>((t24 + ((t20 + (t20 << 2)) << 3)) + 0x150);
                t26 = *G<float>(fr + 0x10);
                t27 = *G<float>(fr + 0x38);
                t28 = ((float)(s32)(ftos(((((float)(s32)(t15 - t20) + t17) - t26) * f19)) + t23) + f20) - f21;
                r3 = t23;
                r9 = t12;
                r0 = ftos(((((float)(s32)(t21 - t12) - t16) + t27) * f19)) + t22;
                r1 = ftos(((((float)(s32)(t15 - t20) + t17) - t26) * f19)) + t23;
                f0 = (float)(s32)(ftos(((((float)(s32)(t21 - t12) - t16) + t27) * f19)) + t22);
                f1 = t28;
                r8 = t21 - t12;
                f16 = t16;
                f17 = t17;
                r2 = t22;
                r12 = t25;
                r14 = 0;
                f2 = u2f(ftos(((((float)(s32)(t15 - t20) + t17) - t26) * f19)));
                if ((t25 & 1) != 0) {
                    t31 = (u32)sub_2C4254(*G<u32>((r5 + ((u32)*G<u8>(r5 + 0x12c) << 2)) + 0x8c), 1, 0, 0, f0, f1);
                    t33 = *G<u32>((r5 + ((u32)*G<u8>(r5 + 0x12c) << 2)) + 0x8c);
                    t34 = *G<u32>(t33 + 0xc);
                    t35 = *G<u8>(t34 + 0xb7);
                    *G<u8>(t34 + 0xb7) = (t35 & 0xfe) | 1;
                    t37 = *G<u32>(*G<u32>(t33 + 8) + 4);
                    t38 = *G<u8>(t37 + 0x1cf);
                    *G<u8>(t37 + 0x1cf) = t38 | 4;
                    t39 = *G<u8>(r5 + 0x12c);
                    *G<u8>(r5 + 0x12c) = (t39 + 1) & 0xff;
                    r0 = (t39 + 1) & 0xff;
                    r1 = t38 | 4;
                    r2 = (t35 & 0xfe) | 1;
                    r14 = 0;
                    if (((t39 + 1) & 0xff) >= 0x14) goto L_1f58cc;
                }
            }
            cnd_1f58c0 = (s32)(r4 + 1) < (s32)r7;
            r4 = r4 + 1;
            if (cnd_1f58c0) goto L_1f5768;
        }
    }
L_1f58cc:
    t40 = *G<u8>(r5 + 0x12c);
    r0 = t40;
    if ((s32)t40 < (s32)0x14) {
    L_1f58d8:
        t41 = *G<u32>((r5 + (r0 << 2)) + 0x8c);
        t42 = *G<u32>(t41 + 0xc);
        t43 = *G<u8>(t42 + 0xb7);
        *G<u8>(t42 + 0xb7) = t43 & 0xfe;
        t45 = *G<u32>(*G<u32>(t41 + 8) + 4);
        t46 = *G<u8>(t45 + 0x1cf);
        *G<u8>(t45 + 0x1cf) = t46 | 4;
        cnd_1f58d8 = (s32)(r0 + 1) < (s32)0x14;
        r1 = t45;
        r0 = r0 + 1;
        r2 = t46 | 4;
        r3 = t43 & 0xfe;
        if (cnd_1f58d8) goto L_1f58d8;
    }
    return r0;
}

// 0x1f5934: machine-generated draft
// not decompiled yet: sub_2C4148, sub_2C423C, sub_2C4254
GFUNC(0x1f5934, u32, sub_1F5934, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t11{}, t13{}, t14{}, t15{}, t17{}, t18{}, t2{}, t20{}, t21{}, t22{}, t23{}, t25{}, t26{}, t28{}, t29{}, t3{}, t31{}, t32{}, t36{}, t4{}, t5{}, t6{}, t7{}, t9{};
    const Frame fr(88, 32);   // 56 bytes of locals, 8 stack arguments
    *G<u32>(fr + 56) = a4;
    *G<u32>(fr + 60) = a5;
    *G<u32>(fr + 64) = a6;
    *G<u32>(fr + 68) = a7;
    *G<u32>(fr + 72) = a8;
    *G<u32>(fr + 76) = a9;
    *G<u32>(fr + 80) = a10;
    *G<u32>(fr + 84) = a11;
    *G<u32>(fr + 4) = r0;
    *G<u32>(fr + 8) = r1;
    *G<u32>(fr + 12) = r2;
    *G<u32>(fr + 16) = r3;
    t1 = *G<u32>(fr + 0x3c);
    t2 = *G<u32>(fr + 0x44);
    t3 = *G<u32>(fr + 0x48);
    t4 = *G<u8>(t1 + 0x23);
    if (t4 == 0) { *G<u8>(t1 + 0x23) = t2; }
    r5 = r0;
    r8 = r1;
    r9 = r2;
    r7 = t3;
    r2 = t4;
    r0 = t1;
    r1 = t2;
    if (t4 != 0) {
        t5 = *G<u8>(r0 + 0x24);
        if (t5 == 0) { *G<u8>(r0 + 0x24) = r1; }
        r2 = t5;
        if (t5 != 0) {
            t6 = *G<u8>(r0 + 0x25);
            if (t6 == 0) { *G<u8>(r0 + 0x25) = r1; }
            r2 = t6;
            if (t6 != 0) {
                t7 = *G<u8>(r0 + 0x26);
                if (t7 == 0) { *G<u8>(r0 + 0x26) = r1; }
                r2 = t7;
                if (t7 != 0) goto L_1f5aec;
            }
        }
    }
    t9 = (u32)sub_2C423C(*G<u32>(fr + 0x40));
    *G<u32>(fr + 0) = 1;
    t11 = (u32)sub_2C4148(*G<u32>(r5 + 8), 0x4978b0, 0, r3, f0, f1, 0, 0, f2, f3);
    r0 = t11;
    r4 = (r5 + (r1 << 4)) + 0xbcb0;
    r14 = 0;
    r6 = t9;
    r2 = 0;
    r3 = 0;
    r10 = ((t11 == 0) ? 0 : t11);
    r11 = 0;
    r1 = 0;
    if (t11 != 0) {
        t13 = (u32)sub_2C4254(r10, *G<u32>(fr + 0), 0, 0, (float)(s32)r8, (float)(s32)r9);
        r1 = 0;
        r0 = t13;
        r2 = 0;
        r14 = 0;
    }
    t14 = *G<u32>(r10 + 0xc);
    t15 = *G<u8>(t14 + 0xb7);
    r0 = t14;
    r1 = t15 & 0xfe;
    if (r6 == 0) goto L_1f5a8c;
    *G<u8>(r0 + 0xb7) = r1;
    t17 = *G<u32>(*G<u32>(r10 + 8) + 4);
    t18 = *G<u8>(t17 + 0x1cf);
    *G<u8>(t17 + 0x1cf) = t18 | 4;
    r0 = t17;
    r1 = t18 | 4;
L_1f5a1c:
    *G<u32>(r4) = r10;
    t20 = (u32)sub_2C4148(*G<u32>(r5 + 8), 0x497898, 0, r3, f0, f1, 0, 0, f2, f3);
    r1 = 0;
    r0 = t20;
    r10 = 1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = ((t20 == 0) ? r11 : t20);
    if (t20 != 0) {
        t21 = (u32)sub_2C4254(r0, r10, 0, 0, (float)(s32)r8, (float)(s32)r9);
        r1 = 0;
        r0 = t21;
        r2 = 0;
        r14 = 0;
    }
    t22 = *G<u32>(r5 + 0xc);
    t23 = *G<u8>(t22 + 0xb7);
    r0 = t22;
    r1 = t23 & 0xfe;
    if (r6 == 0) goto L_1f5aac;
    *G<u8>(r0 + 0xb7) = r1 | r7;
    t25 = *G<u32>(*G<u32>(r5 + 8) + 4);
    t26 = *G<u8>(t25 + 0x1cf);
    *G<u8>(t25 + 0x1cf) = t26 | 4;
    r1 = t26 | 4;
    r0 = t25;
    goto L_1f5ac4;
L_1f5a8c:
    *G<u8>(r0 + 0xb7) = r1 | r7;
    t28 = *G<u32>(*G<u32>(r10 + 8) + 4);
    t29 = *G<u8>(t28 + 0x1cf);
    *G<u8>(t28 + 0x1cf) = t29 | 4;
    r1 = t29 | 4;
    r0 = t28;
    goto L_1f5a1c;
L_1f5aac:
    *G<u8>(r0 + 0xb7) = r1;
    t31 = *G<u32>(*G<u32>(r5 + 8) + 4);
    t32 = *G<u8>(t31 + 0x1cf);
    *G<u8>(t31 + 0x1cf) = t32 | 4;
    r0 = t31;
    r1 = t32 | 4;
L_1f5ac4:
    *G<u32>(r4 + 4) = r5;
    *G<u8>(r4 + 0xc) = r6;
    *G<u8>(r4 + 0xd) = *G<u8>(*G<u32>(fr + 0x40) + 0x80) + 1;
    *G<u16>(r4 + 8) = *G<u32>(fr + 0x10);
    t36 = *G<u32>(fr + 0x38);
    *G<u16>(r4 + 0xa) = t36;
    r0 = t36;
L_1f5aec:
    return r0;
}

// 0x1f5afc: machine-generated draft
GFUNC(0x1f5afc, u32, sub_1F5AFC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x1f5b00: machine-generated draft
// not decompiled yet: sub_1F4A44, sub_1F4B9C, sub_2C4320, sub_2E7708
GFUNC(0x1f5b00, u32, sub_1F5B00, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t18{}, t19{}, t3{}, t4{}, t8{}, t9{};
    float t16{}, t2{}, t5{}, t6{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u8>(r0 + 0x12e);
    r4 = r0;
    r0 = ((t1 != 0) ? 1 : r1);
    r1 = t1;
    if (t1 == 0) {
        *G<u8>(r4 + 0x12e) = 1;
        t2 = *G<float>(r0 + 0x14);
        t3 = (u32)sub_2E7708(r0, 0);
        t4 = *G<u32>(t3 + 0x10);
        t5 = *G<float>(t4 + 0x1c);
        t6 = *G<float>(t4 + 0x14);
        *G<u32>(fr + 0x18) = 0;
        *G<u32>(fr + 8) = 0;
        *G<float>(fr + 0xc) = 0.0f;
        *G<float>(fr + 0x10) = 0.0f;
        *G<u32>(fr + 0) = fr + 0x10;
        t8 = (u32)sub_2C4320(*G<u32>(0x5408b0), fr + 0x18, fr + 8, fr + 0xc, t6, t5, *G<u32>(fr + 0));
        t9 = *G<u32>(0x4fbd24);
        t10 = *G<u16>(t9 + 4);
        t11 = *G<u16>(t9);
        t12 = *G<u16>(t9 + 6);
        t13 = *G<u16>(t9 + 2);
        *G<u32>(fr + 0) = *G<u32>(fr + 8) & 0xff;
        *G<float>(fr + 4) = t2;
        t15 = *G<u32>(fr + 0x18);
        t16 = *G<float>(fr + 0xc);
        t18 = (u32)sub_1F4B9C(r4, ((t10 - t11) + 1) & 0xff, ((t12 - t13) + 1) & 0xff, t15 & 0xff, t16, *G<float>(fr + 0x10), *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f);
        t19 = (u32)sub_1F4A44(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r1 = 0;
        f16 = t2;
        r0 = 1;
        r2 = 0;
        r14 = 0;
        r3 = 0;
    }
    return r0;
}

// 0x1f5bf8: machine-generated draft
// not decompiled yet: sub_2D3A00, sub_31F1A0, sub_322234
GFUNC(0x1f5bf8, u32, sub_1F5BF8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t6{};
    t1 = (u32)sub_2D3A00(r0);
    *G<u32>(t1) = 0x4c9cc0;
    *G<u8>(t1 + 0x12c) = 0;
    *G<u8>(t1 + 0x12d) = 0;
    *G<u8>(t1 + 0x12e) = 0;
    t2 = (u32)sub_31F1A0(t1 + 0x130, 0x1f5afc, 0x28, 0x4b0);
    t3 = (u32)sub_31F1A0(t2 + 0xbb80, 0x1f3a08, 0x10, 0x31);
    *G<u32>(t3 + 0x310) = 0;
    t4 = (u32)sub_322234(t3 - 0xbb80, 0xbb80);
    t6 = (u32)sub_322234(t3, 0x310);
    return t3 - 0xbcb0;
}

// 0x1f5c84: machine-generated draft
// not decompiled yet: sub_2D3974, sub_321AB0
GFUNC(0x1f5c84, u32, sub_1F5C84, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    t1 = (u32)sub_2D3974(r0, 0, 0, 0, f0, f1);
    return sub_321AB0(t1, 0, 0, 0);
}
