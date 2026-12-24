// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x1f47ac: machine-generated draft
// not decompiled yet: sub_1D8700, sub_1F493C, sub_20BDE8, sub_20DCD8
GFUNC(0x1f47ac, u32, sub_1F47AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t1{}, t11{}, t12{}, t14{}, t16{}, t17{}, t2{}, t22{}, t23{}, t27{}, t3{}, t33{}, t34{}, t37{}, t38{}, t41{}, t42{}, t43{}, t45{}, t46{}, t47{}, t50{}, t51{}, t7{}, t8{};
    float t13{}, t15{}, t18{}, t19{}, t20{}, t21{}, t25{}, t29{}, t31{}, t32{}, t4{}, t40{}, t48{};
    const Frame fr(32, 32);   // 0 bytes of locals, 8 stack arguments
    *G<u32>(fr + 0) = a4;
    *G<u32>(fr + 4) = a5;
    *G<u32>(fr + 8) = a6;
    *G<u32>(fr + 12) = a7;
    *G<u32>(fr + 16) = a8;
    *G<u32>(fr + 20) = a9;
    *G<u32>(fr + 24) = a10;
    *G<u32>(fr + 28) = a11;
L_1f47ac:
    t1 = *G<u32>(r4 + 0xc);
    if (t1 == 0) { t2 = *G<u8>(r4 + 0x24); }
    if ((t1 == 0) && (((t1 == 0) ? t2 : r1) == 0)) return sub_1F493C(t1);
    r0 = t1;
    r1 = ((t1 == 0) ? t2 : r1);
    t3 = *G<u32>(r7);
    t4 = *G<float>(t3);
    r1 = t3;
    f16 = t4;
    if (r0 != 0) {
        t7 = vcallx(r0, 2, r4, *G<u32>(*G<u32>(r0) + 8), r3, f16);
        r1 = 0;
        r2 = 0;
        r0 = t7;
        r3 = 0;
        r14 = 0;
        if (t7 == 0) {
            t8 = *G<u32>(r4 + 0xc);
            r0 = t8;
            if (t8 != 0) {
                t11 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
                r1 = 0;
                r0 = t11;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            *G<u32>(r4 + 0xc) = r9;
        }
    }
    t12 = *G<u8>(r4 + 0x24);
    r0 = t12;
    if (t12 != 0) {
        t13 = *G<float>(r4 + 0x3c);
        t14 = *G<u8>(r4 + 0x25);
        *G<float>(r4 + 0x3c) = t13 + f16;
        f0 = t13 + f16;
        r0 = t14;
        if (t14 == 0) {
            t15 = *G<float>(r4 + 0x40);
            f1 = t15;
            if (f0 > t15) {
                t16 = *G<u32>(r4 + 0x30);
                t17 = *G<u32>(r4 + 0x28);
                *G<u32>(t16) = t17;
                *G<u8>(r4 + 0x24) = r9;
                r0 = t16;
                r1 = t17;
                goto L_1f4878;
            }
        }
        t18 = *G<float>(r4 + 0x34);
        t19 = subf_20BE04(0, 0, 0, 0, ((f0 / t18) * f17) * f18, 0.0f, 0, 0, t18);
        t20 = *G<float>(r4 + 0x28);
        t21 = *G<float>(r4 + 0x2c);
        t22 = *G<u32>(r4 + 0x30);
        *G<float>(t22) = t20 + t21 * t19;
        f2 = t21;
        f1 = t20 + t21 * t19;
        f0 = t19;
        r0 = t22;
        r1 = 0;
        r14 = 0;
    L_1f4878:
        t23 = *G<u32>(r4 + 4);
        *G<u32>(fr) = *G<u32>(t23 + 0x1c);
        t25 = *G<float>(t23 + 0x20);
        *G<float>(fr + 4) = t25;
        *G<u32>(fr + 8) = *G<u32>(t23 + 0x24);
        t27 = *G<u32>(r4 + 4);
        *G<u32>(fr + 0xc) = *G<u32>(t27 + 0x28);
        t29 = *G<float>(t27 + 0x2c);
        *G<float>(fr + 0x10) = t29;
        *G<u32>(fr + 0x14) = *G<u32>(t27 + 0x30);
        t31 = *G<float>(r4 + 0x48);
        *G<float>(fr + 4) = t25 + t31;
        t32 = *G<float>(r4 + 0x48);
        *G<float>(fr + 0x10) = t29 + t32;
        t33 = *G<u32>(r4 + 4);
        t34 = (u32)sub_20BDE8(t33 + 0x1c, fr);
        *G<u16>(t33) = *G<u16>(t33) | 3;
        t37 = *G<u8>(r4 + 0x1c);
        if (t37 != 0) { t38 = (u32)sub_1D8700(((t37 != 0) ? r4 : t37)); }
        if (t37 != 0) { t40 = xr.s1; }
        t41 = *G<u32>(r4 + 4);
        t42 = (u32)sub_20BDE8(t41 + 0x28, fr + 0xc);
        t43 = xr.r1;
        *G<u16>(t41) = *G<u16>(t41) | 3;
        t45 = *G<u8>(r4 + 0x1c);
        if (t45 != 0) { t46 = (u32)sub_1D8700(((t45 != 0) ? r4 : t45)); }
        if (t45 != 0) { t47 = xr.r1; }
        if (t45 != 0) { t48 = xr.s1; }
        r0 = ((t45 != 0) ? t46 : ((t45 != 0) ? r4 : t45));
        r6 = r4;
        r1 = ((t45 != 0) ? t47 : t43);
        f0 = t29 + t32;
        f1 = ((t45 != 0) ? t48 : ((t37 != 0) ? t40 : t29));
        f2 = t31;
        r5 = t41;
        r2 = 0;
        r14 = 0;
    }
    t50 = (u32)sub_20DCD8(*G<u32>(r8));
    t51 = xr.r1;
    r0 = t50;
    r1 = t51;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1f47ac;
}
