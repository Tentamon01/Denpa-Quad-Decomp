// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x33bdf4: machine-generated draft
// not decompiled yet: sub_2A2260, sub_2A2394, sub_2A4C64, sub_2A4CC0, sub_303398, sub_3033BC, sub_35D9D8
GFUNC(0x33bdf4, u32, sub_33BDF4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t11{}, t13{}, t15{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t38{}, t39{}, t40{}, t41{}, t42{}, t5{}, t8{};
    float t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t50{};
    bool cnd_33bef4{}, cnd_33bf58{};
    const Frame fr(88);   // 88 bytes of locals
    t1 = *G<u32>(r0);
    if (r1 == 0) return ((r1 == 0) ? 0 : t1);
    r0 = ((r1 == 0) ? 0 : t1);
    t2 = (u32)sub_2A2394(fr + 8, r1, r2, r3);
    t3 = (u32)sub_2A2394(fr + 0x20, r2, 0, 0);
    *G<u32>(fr + 0) = fr + 4;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 0x38) = 0;
    t5 = (u32)sub_35D9D8(fr + 8, fr + 0x20, *G<u32>(r0 + 0x18), fr + 0x38, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    r5 = r0;
    r6 = r2;
    r4 = r3;
    r1 = 0;
    r14 = 0;
    r0 = t5;
    r2 = 0;
    r3 = 0;
    if (t5 != 0) {
        t8 = vcallx(r4, 5, *G<u32>(*G<u32>(r4) + 0x14), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        t46 = xr.s3;
        t45 = xr.s2;
        t44 = xr.s1;
        t43 = xr.s0;
        r0 = t8;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t43;
        f1 = t44;
        f2 = t45;
        f3 = t46;
        if (t8 == 0) {
            t11 = (u32)sub_2A4C64(r4, *G<u32>(*G<u32>(fr + 4) + 0x28), 0, 0, f0, f1, 0, 0, f2, f3);
            t13 = (u32)sub_2A4CC0(r4, *G<u32>(fr + 0x38), 0, 0, 0.0f);
            t15 = *G<u32>(*G<u32>(r4) + 0x64);
            t17 = vcallx(r4, 25, *G<u32>(fr + 4) + 0x30, t15, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
            t48 = xr.s1;
            t47 = xr.s0;
            r0 = t17;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t47;
            f1 = t48;
        }
        t18 = *G<u32>(fr + 4);
        t19 = *G<u8>(0x54cc54);
        r0 = t19;
        r4 = t18;
        if (t19 != 0) {
            t20 = *G<u8>(0x5fb408);
            r0 = 0x5fb3dc;
            r7 = (r2 & 0xffffff00) | 1;
            r5 = 0x5fb3dc;
            r1 = t20;
            r8 = 0x5410cc;
            r2 = r2 & 0xffffff00;
            if (t20 != 2) {
                t21 = *G<u8>(r0 + 0x2c);
                r1 = t21;
                if (t21 != 1) goto L_33bf08;
                t22 = *G<u32>(r0 + 0x28);
                r1 = t22;
                if (t22 == 0) goto L_33bf08;
                t23 = *G<u32>(r8);
                cnd_33bef4 = (r1 & ~t23) != 0;
                r2 = t23;
                r1 = r1 & ~t23;
                if (cnd_33bef4) goto L_33bf08;
            }
            t24 = (u32)sub_3033BC(r0, 0, 0, r3);
            t25 = xr.r1;
            r0 = t24;
            r1 = t25;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        L_33bf08:
            t26 = *G<u16>(r4 + 4);
            *G<u16>(r4 + 4) = ((t26 - 1) << 0x10) >> 0x10;
            t27 = (((((t26 - 1) << 0x10) >> 0x10) != 0) ? 0 : (((((t26 - 1) << 0x10) >> 0x10) == 0) ? 1 : r6));
            r0 = (u32)(s32)(s8)r7;
            r6 = t27;
            if ((u32)(s32)(s8)r7 != 0) {
                t28 = *G<u8>(r5 + 0x2c);
                r1 = t28;
                r0 = r5;
                if (t28 != 2) {
                    t29 = *G<u8>(r0 + 0x2c);
                    r1 = t29;
                    if (t29 != 1) goto L_33bf6c;
                    t30 = *G<u32>(r0 + 0x28);
                    r1 = t30;
                    if (t30 == 0) goto L_33bf6c;
                    t31 = *G<u32>(r8);
                    cnd_33bf58 = (r1 & ~t31) != 0;
                    r2 = t31;
                    r1 = r1 & ~t31;
                    if (cnd_33bf58) goto L_33bf6c;
                }
                t32 = (u32)sub_303398(r0);
                t33 = xr.r1;
                r0 = t32;
                r1 = t33;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        L_33bf6c:
            if (r6 != 0) goto L_33bf90;
            goto L_33bfac;
        }
        t34 = *G<u16>(r4 + 4);
        *G<u16>(r4 + 4) = ((t34 - 1) << 0x10) >> 0x10;
        r0 = ((t34 - 1) << 0x10) >> 0x10;
        if ((((t34 - 1) << 0x10) >> 0x10) != 0) goto L_33bfac;
    L_33bf90:
        *G<u16>(r4 + 4) = *G<u16>(r4 + 4) + 1;
        t38 = vcallx(r4, 1, *G<u32>(*G<u32>(r4) + 4), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        t50 = xr.s1;
        t49 = xr.s0;
        r0 = t38;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t49;
        f1 = t50;
    L_33bfac:
        t39 = (u32)sub_2A2260(fr + 0x20, 0, r2, r3, f0, f1);
        t40 = (u32)sub_2A2260(fr + 8, 0, 0, 0, 0.0f, 0.0f);
        return 1;
    }
    t41 = (u32)sub_2A2260(fr + 0x20, 0, r2, r3, f0, f1);
    t42 = (u32)sub_2A2260(fr + 8, 0, 0, 0, 0.0f, 0.0f);
    return 0;
}
