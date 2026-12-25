// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x3f1a2c: machine-generated draft
// not decompiled yet: sub_12C770, sub_18F774, sub_18F7F4, sub_18F8DC, sub_18FB18, sub_2DBC74, sub_2DBDE4, sub_2E7CF4, sub_2F3178, sub_307DD8, sub_30C61C, sub_314FE8, sub_3150D4, sub_31B9F4, sub_31C880, sub_31F308, sub_321408, sub_3F14E8
GFUNC(0x3f1a2c, u32, sub_3F1A2C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f16{}, f17{}, f18{}, f19{};
    u32 t1{}, t11{}, t12{}, t13{}, t15{}, t18{}, t19{}, t2{}, t22{}, t23{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t41{}, t42{}, t43{}, t44{}, t48{}, t5{}, t52{}, t53{}, t54{}, t59{}, t63{}, t65{}, t66{}, t67{}, t69{}, t7{}, t71{}, t73{}, t9{};
    float t40{}, t45{}, t46{}, t47{}, t57{}, t8{};
    bool cnd_3f1d64{};
    const Frame fr(240, 8);   // 232 bytes of locals, 2 stack arguments
    *G<u32>(fr + 232) = a4;
    *G<u32>(fr + 236) = a5;
    *G<u32>(fr + 180) = r0;
    *G<u32>(fr + 184) = r1;
    *G<u32>(fr + 188) = r2;
    *G<u32>(fr + 192) = r3;
    *G<float>(fr + 172) = f0;
    *G<float>(fr + 176) = f1;
    *G<u8>(r0 + 4) = r3;
    t1 = *G<u32>(r0 + 0x14);
    t2 = *G<u32>(t1 + 0x24);
    r6 = r0;
    r9 = r3;
    r4 = 0x5408b0;
    f17 = f0;
    f16 = f1;
    f18 = 0.0f;
    r1 = t2;
    r0 = t1;
    if (t2 == 0) goto L_3f1ae8;
    t3 = *G<u32>(fr + 0xb8);
    if ((s32)t3 >= (s32)0) { t4 = *G<u32>(fr + 0xbc); }
    r0 = (((s32)t3 >= (s32)0) ? t4 : t3);
    r8 = ((((s32)t3 >= (s32)0) && ((s32)(((s32)t3 >= (s32)0) ? t4 : t3) >= (s32)0)) ? 1 : r8);
    if (((s32)t3 < (s32)0) || ((s32)(((s32)t3 >= (s32)0) ? t4 : t3) < (s32)0)) goto L_3f1ae8;
    t5 = *G<u32>(fr + 0xb8);
    t7 = (u32)sub_2DBDE4(*G<u32>(r4), r1, t5, r0);
    t8 = *G<float>(fr + 0xbc);
    t9 = *G<u32>(r4);
    t11 = (u32)sub_2DBC74(t9, 0, 0, 0, (float)(s32)f2u(*G<float>(fr + 0xb8)), (float)(s32)f2u(t8), 0, 0, f17);
    t12 = *G<u32>(fr + 0xb8);
    t13 = *G<u32>(fr + 0xbc);
    t15 = (u32)sub_18FB18(fr + 0, *G<u32>(r4), t12, t13);
    *G<u32>(fr + 0x10) = *G<u32>(fr + 0);
    *G<u32>(fr + 0x14) = *G<u32>(fr + 4);
    t18 = *G<u32>(fr + 8);
    *G<u32>(fr + 0x18) = t18;
    r3 = t13;
    r2 = 0;
    r0 = t18;
    r1 = 0;
    r14 = 0;
L_3f1ad8:
    t19 = *G<u16>(r6 + 0x12);
    r0 = t19;
    if (t19 != 0) goto L_3f1b0c;
    goto L_3f1afc;
L_3f1ae8:
    *G<float>(fr + 0x10) = f18;
    *G<float>(fr + 0x14) = f18;
    *G<float>(fr + 0x18) = f18;
    r8 = 0;
    goto L_3f1ad8;
L_3f1afc:
    t22 = (u32)sub_31F308(r6 + 0xc, *G<u16>(*G<u32>(r6 + 0x14) + 0xe), 0, r3);
    r0 = t22;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_3f1b0c:
    t23 = (u32)sub_18F774(r6 + 0xc, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t25 = *G<u16>(*G<u32>(r6 + 0x14) + 0xe);
    r0 = t25;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0;
    if ((s32)t25 > (s32)0) {
        t26 = *G<u32>(fr + 0xec);
        *G<u32>(fr + 0x1c) = t26 | 0x10000;
        r0 = t26 | 0x10000;
        f19 = 1.0f;
        r11 = 1;
        r10 = 2;
    L_3f1b40:
        t27 = *G<u32>(r6 + 0x14);
        t28 = *G<u32>(t27 + 0x18);
        t29 = *G<u16>((t28 + (((r5 << 3) - r5) << 3)) + 8);
        r1 = t27;
        r3 = (r5 << 3) - r5;
        r0 = t29;
        r4 = t28 + (((r5 << 3) - r5) << 3);
        r2 = t29 - 0xffff;
        if ((t29 - 0xff00) != 0xff) {
            t30 = *G<u32>(r1 + 0x14);
            t31 = *G<u32>(fr + 0xe8);
            t32 = *G<u32>((t30 + ((r0 + (r0 << 3)) << 2)) + 8);
            r1 = *G<u16>(r4 + 0xa);
            r2 = t30 + ((r0 + (r0 << 3)) << 2);
            r12 = t32;
            r0 = t31;
            if (t32 != 0) {
                t34 = *G<u32>(fr + 0xec);
                t35 = *G<u32>(r2 + 0x14);
                if (t34 != 0) { t36 = *G<u32>(fr + 0x1c); }
                *G<u32>(fr + 0) = r10;
                *G<u32>(fr + 4) = r0;
                *G<u32>(fr + 8) = r11;
                *G<u32>(fr + 0xc) = ((t34 != 0) ? t36 : 0x10000);
                t37 = (u32)sub_18F7F4(r6 + 0xc, (u32)(u16)r1, t35, r9, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
                r3 = 0;
                r2 = 0;
                r7 = t37;
                r1 = 0;
                r0 = t37;
                r14 = 0;
            }
            t38 = *G<u32>(0x5b1e6c);
            r0 = t38;
            if ((t38 & 1) == 0) {
                t39 = (u32)sub_321408(0x5b1e6c, r1, r2, r3);
                t40 = xr.s0;
                r0 = t39;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                f0 = t40;
                if (t39 != 0) {
                    *G<float>(0x60ae8c) = f19;
                    *G<float>(0x60ae90) = f18;
                    *G<float>(0x60ae94) = f18;
                    *G<float>(0x60ae98) = f18;
                    *G<float>(0x60ae9c) = f18;
                    *G<float>(0x60aea0) = f19;
                    *G<float>(0x60aea4) = f18;
                    *G<float>(0x60aea8) = f18;
                    *G<float>(0x60aeac) = f18;
                    *G<float>(0x60aeb0) = f18;
                    *G<float>(0x60aeb4) = f19;
                    *G<float>(0x60aeb8) = f18;
                    r0 = 0x5b1e6c;
                    r1 = 0x60aeb0;
                }
            }
            t41 = (u32)sub_31C880(fr + 0x20, 0x60ae8c);
            t42 = (u32)sub_2F3178(fr + 0x20, fr + 0x20, fr + 0x10);
            t43 = (u32)sub_12C770(fr + 0x50, 0x59, 0, r3, f17);
            t44 = (u32)sub_314FE8(fr + 0x20, fr + 0x20, fr + 0x50);
            t45 = *G<float>(fr + 0x10);
            t46 = *G<float>(fr + 0x14);
            t47 = *G<float>(fr + 0x18);
            *G<float>(fr + 0) = -t45;
            *G<float>(fr + 4) = -t46;
            *G<float>(fr + 8) = -t47;
            t48 = (u32)sub_2F3178(fr + 0x20, fr + 0x20, fr + 0);
            *G<float>(fr + 0) = *G<float>(r4 + 0xc) * f16;
            *G<float>(fr + 4) = *G<float>(r4 + 0x10) * f16;
            *G<float>(fr + 8) = *G<float>(r4 + 0x14) * f16;
            t52 = (u32)sub_31B9F4(fr + 0, fr + 0x10, fr + 0x8c);
            t53 = (u32)sub_30C61C(fr + 0x20, fr + 0x8c, fr + 0x8c);
            t54 = (u32)sub_307DD8(r7, fr + 0x8c);
            *G<u32>(fr + 0x80) = *G<u32>(r4 + 0x18);
            t57 = *G<float>(r4 + 0x1c);
            *G<float>(fr + 0x84) = t57;
            *G<u32>(fr + 0x88) = *G<u32>(r4 + 0x20);
            *G<float>(fr + 0x84) = t57 + f17;
            t59 = (u32)sub_3150D4(r7, fr + 0x80, 0, 0);
            *G<float>(fr + 0) = *G<float>(r4 + 0x24) * f16;
            *G<float>(fr + 4) = *G<float>(r4 + 0x28) * f16;
            *G<float>(fr + 8) = *G<float>(r4 + 0x2c) * f16;
            t63 = (u32)sub_2E7CF4(r7, fr + 0);
            t65 = *G<u32>(r4 + 0x30);
            r1 = t65;
            r0 = t63;
            r2 = 0;
            r14 = 0;
            r3 = 0;
            if (!((t65 == 0) || (r8 == 0))) {
                t66 = *G<u32>(fr + 0xb8);
                t67 = *G<u32>(fr + 0xbc);
                t69 = (u32)sub_18F8DC(*G<u32>(0x5408b0), r1, t66, t67);
                r0 = t69;
                r2 = 0;
                r3 = 0;
                r1 = 0;
                r14 = 0;
            }
            *G<u32>(r7 + 0xc) = *G<u32>(r7 + 0xc) | 0x80;
            t71 = (u32)sub_3F14E8(r7, 0, r2, r3);
            r0 = t71;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t73 = *G<u16>(*G<u32>(r6 + 0x14) + 0xe);
        cnd_3f1d64 = (s32)t73 > (s32)(r5 + 1);
        r0 = t73;
        r5 = r5 + 1;
        if (cnd_3f1d64) goto L_3f1b40;
    }
    return 1;
}

// 0x3f1da0: machine-generated draft
// not decompiled yet: sub_2EBB34
GFUNC(0x3f1da0, u32, sub_3F1DA0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t4{};
    bool cnd_3f1dbc{};
    t1 = *G<u16>(r0 + 0x10);
    r6 = r0;
    r7 = r1;
    r5 = t1;
    r4 = 0;
    if ((s32)t1 > (s32)0) {
    L_3f1dbc:
        t4 = (u32)sub_2EBB34(*G<u32>(*G<u32>(r6 + 0xc) + ((u32)(u16)r4 << 2)), r7);
        cnd_3f1dbc = (s32)r5 > (s32)(r4 + 1);
        r0 = t4;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_3f1dbc) goto L_3f1dbc;
    }
    return r0;
}

// 0x3f1de0: machine-generated draft
// not decompiled yet: sub_30E798, sub_3F1A2C
GFUNC(0x3f1de0, u32, sub_3F1DE0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{}, f17{}, f18{}, f19{};
    u32 t3{}, t5{}, t6{};
    float t1{}, t2{};
    const Frame fr(80, 32);   // 48 bytes of locals, 8 stack arguments
    *G<u32>(fr + 48) = a4;
    *G<u32>(fr + 52) = a5;
    *G<u32>(fr + 56) = a6;
    *G<u32>(fr + 60) = a7;
    *G<u32>(fr + 64) = a8;
    *G<u32>(fr + 68) = a9;
    *G<u32>(fr + 72) = a10;
    *G<u32>(fr + 76) = a11;
    t1 = *G<float>(fr + 0x34);
    t2 = *G<float>(fr + 0x38);
    t3 = *G<u32>(fr + 0x30);
    t5 = (u32)sub_30E798(*G<u32>(0x540c78), r1, 0, 0);
    r4 = r0;
    r8 = r3;
    r7 = r2;
    f16 = f0;
    f17 = f1;
    f18 = t1;
    f19 = t2;
    r6 = t3;
    r5 = r1;
    r14 = 0;
    r0 = t5;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    if (t5 != 0) {
        *G<u32>(r4 + 0x14) = r0;
        *G<u32>(r0 + 0x28) = r5;
        *G<float>(fr + 0) = f18;
        *G<float>(fr + 4) = f19;
        t6 = (u32)sub_3F1A2C(r4, r7, r8, r6, f16, f17, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3);
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t6;
        r14 = 0;
    }
    return r0;
}

// 0x3f1e60: machine-generated draft
// not decompiled yet: sub_18F878, sub_31F308
GFUNC(0x3f1e60, u32, sub_3F1E60, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{};
    bool cnd_3f1e60{};
    *G<u32>(r0) = 0x4ccd50;
    *G<u8>(r0 + 4) = 0;
    *G<u16>(r0 + 6) = 0;
    *G<u16>(r0 + 8) = r1;
    *G<u16>(r0 + 0xa) = 0;
    t1 = (u32)sub_18F878(r0 + 0xc, 0, 0, r3);
    *G<u32>(t1 + 8) = 0;
    cnd_3f1e60 = r2 == 0;
    r5 = r2;
    r6 = 0;
    r1 = 0;
    r0 = t1;
    r3 = 0;
    r14 = 0;
    r4 = t1 - 0xc;
    r2 = 0;
    if (!(cnd_3f1e60)) {
        t2 = (u32)sub_31F308(r4 + 0xc, r5, 0, r3);
        r1 = 0;
        r0 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r4;
}

// 0x3f1eb8: machine-generated draft
// not decompiled yet: sub_18F774, sub_18F8C0, sub_1D1884, sub_321AB0
GFUNC(0x3f1eb8, u32, sub_3F1EB8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t4{}, t5{};
    *G<u32>(r0) = 0x4ccd50;
    t1 = (u32)sub_18F774(r0 + 0xc, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t2 = *G<u32>(r0 + 0x14);
    r4 = r0;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t2 != 0) {
        t4 = (u32)sub_1D1884(*G<u32>(0x540d30), r1);
        *G<u32>(r4 + 0x14) = 0;
        r0 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r1 = 0;
    }
    t5 = (u32)sub_18F8C0(r4 + 0xc, 0, 0, r3);
    return sub_321AB0(t5 - 0xc, 0, 0, 0);
}

// 0x3f1f0c: machine-generated draft
// not decompiled yet: sub_320240, sub_320294, sub_320F2C, sub_3218D4, sub_3B0E0C, sub_3BF7A4, sub_3BF81C, sub_41A15C
GFUNC(0x3f1f0c, u32, sub_3F1F0C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t11{}, t12{}, t15{}, t16{}, t17{}, t18{}, t2{}, t20{}, t22{}, t23{}, t24{}, t26{}, t28{}, t3{}, t30{}, t32{}, t34{}, t36{}, t38{}, t4{}, t40{}, t42{}, t44{}, t46{}, t48{}, t5{}, t50{}, t52{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_3f1f54{}, cnd_3f1f88{}, cnd_3f1fb4{}, cnd_3f20bc{};
    const Frame fr(48);   // 48 bytes of locals
    *G<u32>(fr + 8) = r0;
    t2 = *G<u8>(*G<u32>(fr + 8) + 0x561);
    *G<u32>(fr + 0) = 0;
    r0 = 0;
    if ((s32)t2 > (s32)0) {
    L_3f1f2c:
        t3 = *G<u32>(fr + 8);
        t4 = *G<u32>((t3 + ((r0 + (r0 << 3)) << 2)) + 0x4c8);
        r7 = r0;
        r9 = t3;
        r10 = 0;
        r4 = t3 + ((r0 + (r0 << 3)) << 2);
        r6 = (t3 + ((r0 + (r0 << 3)) << 2)) + 0x4c8;
        r0 = t4;
        if (t4 > 0) {
        L_3f1f54:
            t5 = *G<u32>((r4 + (r0 << 2)) + 0x4c8);
            cnd_3f1f54 = r0 == 0;
            r2 = r0;
            r5 = t5;
            r0 = ((r0 == 0) ? 0 : (r4 + (r0 << 2)));
            if (!(cnd_3f1f54)) {
                r0 = r2 & 1;
                r1 = 0;
                if ((s32)(r2 & 1) > (s32)0) {
                L_3f1f78:
                    t6 = *G<u32>((r6 + (r1 << 2)) + 4);
                    r3 = t6;
                    if (t6 == r5) goto L_3f1fc4;
                    cnd_3f1f88 = (s32)r0 > (s32)(r1 + 1);
                    r1 = r1 + 1;
                    if (cnd_3f1f88) goto L_3f1f78;
                }
            }
            if (r2 <= r0) goto L_3f201c;
        L_3f1f9c:
            t7 = *G<u32>((r6 + (r0 << 2)) + 4);
            if (t7 != r5) { t8 = *G<u32>((r6 + (r0 << 2)) + 8); }
            r1 = ((t7 != r5) ? t8 : (r6 + (r0 << 2)));
            r3 = t7;
            if (!((t7 == r5) || (((t7 != r5) ? t8 : (r6 + (r0 << 2))) == r5))) {
                cnd_3f1fb4 = r2 > (r0 + 2);
                r0 = r0 + 2;
                if (cnd_3f1fb4) goto L_3f1f9c;
                goto L_3f201c;
            }
        L_3f1fc4:
            *G<u32>(fr + 4) = (r9 + (r7 << 5)) + 0x464;
            t9 = (u32)sub_320294((r9 + (r7 << 5)) + 0x468, 0, 0, r3);
            t11 = (u32)sub_41A15C((r9 + (r7 << 5)) + 0x474);
            t12 = (u32)sub_320240((r9 + (r7 << 5)) + 0x468);
            t15 = (u32)sub_3BF81C(*G<u32>(fr + 4), t11 - 1, 0, 0);
            t16 = *G<u32>(r6);
            if (t16 != 0) { *G<u32>(r6) = ((t16 != 0) ? (t16 - 1) : t16); }
            r0 = r6;
            r8 = t11;
            r11 = (r9 + (r7 << 5)) + 0x468;
            r1 = ((t16 != 0) ? (t16 - 1) : t16);
            r2 = 0;
            r3 = 0;
            r14 = 0;
        L_3f201c:
            t17 = *G<u32>(r4 + 0x4c8);
            r0 = t17;
            if (t17 > r10) goto L_3f1f54;
        }
        t18 = *G<u32>(fr + 0);
        t20 = (u32)sub_3BF7A4((*G<u32>(fr + 8) + (t18 << 5)) + 0x464, 0, 0, r3);
        t22 = *G<u8>(*G<u32>(fr + 8) + 0x561);
        t23 = *G<u32>(fr + 0);
        *G<u32>(fr + 0) = t23 + 1;
        r1 = t22;
        r0 = t23 + 1;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((s32)t22 > (s32)(t23 + 1)) goto L_3f1f2c;
    }
    t24 = (u32)sub_3B0E0C(0, r1, r2, r3);
    t26 = *G<u32>(*G<u32>(fr + 8) + 0x53c);
    t28 = (u32)sub_320F2C(*G<u32>(0x540988), t26, 0, 0);
    t30 = *G<u32>(*G<u32>(fr + 8) + 0x540);
    t32 = (u32)sub_320F2C(*G<u32>(0x540988), t30, 0, 0);
    t34 = *G<u32>(*G<u32>(fr + 8) + 0x544);
    t36 = (u32)sub_320F2C(*G<u32>(0x540988), t34, 0, 0);
    t38 = *G<u32>(*G<u32>(fr + 8) + 0x548);
    t40 = (u32)sub_320F2C(*G<u32>(0x540988), t38, 0, 0);
    t42 = *G<u8>(*G<u32>(fr + 8) + 0x561);
    r0 = t42;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0x540988;
    r4 = 0;
    if ((s32)t42 > (s32)0) {
    L_3f20bc:
        t44 = *G<u32>((*G<u32>(fr + 8) + (r4 << 2)) + 0x54c);
        t46 = (u32)sub_320F2C(*G<u32>(r5), t44, 0, r3);
        t48 = *G<u8>(*G<u32>(fr + 8) + 0x561);
        cnd_3f20bc = (s32)t48 > (s32)(r4 + 1);
        r0 = t48;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_3f20bc) goto L_3f20bc;
    }
    t50 = *G<u32>(*G<u32>(fr + 8) + 0x558);
    t52 = (u32)sub_320F2C(*G<u32>(r5), t50, 0, r3);
    return sub_3218D4(*G<u32>(*G<u32>(fr + 8) + 0x4c4), 0x1c16b8, 0, 0);
}

// 0x3f2114: machine-generated draft
// not decompiled yet: sub_27FDA0, sub_30BDB0, sub_3B2A78, sub_3B4ED4
GFUNC(0x3f2114, u32, sub_3F2114, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    float f16{};
    u32 t1{}, t4{}, t5{}, t6{}, t7{};
    float t2{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = (u32)sub_30BDB0(r0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
    t2 = xr.s1;
    r5 = r0;
    r4 = r2;
    f16 = f0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    f1 = t2;
    r0 = t1;
    r2 = 0;
    if ((s32)t1 >= (s32)0) {
        t4 = (u32)sub_3B2A78(fr + 0, *G<u32>(r5 + 0x4c4) + (r0 << 2), r2, r3, f0);
        t5 = *G<u32>(fr + 0);
        if (t5 != 0) { t6 = (u32)sub_3B4ED4(t5, r4, 0, 0, f16); }
        t7 = (u32)sub_27FDA0(fr + 0);
        r1 = 0;
        r0 = t7;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = f16;
    }
    return r0;
}

// 0x3f2170: machine-generated draft
GFUNC(0x3f2170, u32, sub_3F2170, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    bool cnd_3f2180{};
    t1 = *G<u32>(r0 + 0x564);
    *G<u8>(t1 + 0xcc) = 0;
    r2 = t1;
    r1 = 0;
    r0 = 0;
L_3f2180:
    *G<u8>((r2 + ((r0 + (r0 << 4)) << 2)) + 0x40) = r1;
    cnd_3f2180 = ((r0 + 1) & 0xff) < 3;
    r3 = r2 + ((r0 + (r0 << 4)) << 2);
    r0 = (r0 + 1) & 0xff;
    if (cnd_3f2180) goto L_3f2180;
    return r0;
}

// 0x3f21a0: machine-generated draft
// not decompiled yet: sub_12F5F8, sub_2D678C, sub_31F1A0, sub_31F940, sub_31FF38, sub_320EC8, sub_335978, sub_335B40, sub_379980, sub_37BCE8, sub_38C1F8, sub_3B0B50, sub_3B0D7C, sub_3B0F50, sub_3B12E8, sub_3B13DC, sub_3B59D0, sub_3B5B10, sub_3BF764, sub_3F2560, sub_4169D4, sub_416A20, sub_416B74
GFUNC(0x3f21a0, u32, sub_3F21A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t11{}, t13{}, t16{}, t17{}, t18{}, t19{}, t2{}, t21{}, t22{}, t24{}, t25{}, t27{}, t28{}, t29{}, t31{}, t32{}, t33{}, t35{}, t36{}, t38{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t48{}, t50{}, t51{}, t7{}, t8{};
    bool cnd_3f2370{}, cnd_3f23e8{};
    const Frame fr(96, 8);   // 88 bytes of locals, 2 stack arguments
    *G<u32>(fr + 88) = a4;
    *G<u32>(fr + 92) = a5;
    *G<u32>(fr + 36) = r0;
    *G<u32>(fr + 40) = r1;
    *G<u32>(fr + 44) = r2;
    *G<u32>(fr + 48) = r3;
    t1 = *G<u32>(fr + 0x5c);
    t2 = (u32)sub_335978(0, 0, 0, r3);
    if ((t2 >> 0x1f) != 0) { t4 = (u32)sub_12F5F8(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    t7 = (u32)sub_335B40();
    if ((t7 >> 0x1f) != 0) { t8 = (u32)sub_12F5F8(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    t11 = (u32)sub_379980(0, 0, 0, 0);
    if ((t11 >> 0x1f) != 0) { t13 = (u32)sub_12F5F8(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    if (t1 != 0) { t16 = (u32)sub_38C1F8(((t1 != 0) ? 0x1e : (((t11 >> 0x1f) != 0) ? t13 : (t11 >> 0x1f))), 0, 0); }
    t17 = ((t1 != 0) ? t16 : ((t1 != 0) ? 0x1e : (((t11 >> 0x1f) != 0) ? t13 : (t11 >> 0x1f))));
    t18 = (u32)sub_37BCE8(3);
    *G<u32>(fr + 0) = 4;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0x4000;
    *G<u32>(fr + 0xc) = 0x20000;
    *G<u32>(fr + 0x10) = 3;
    *G<u32>(fr + 0x14) = 0x4000;
    *G<u32>(fr + 0x18) = 0x2000;
    *G<u8>(fr + 0x1c) = 1;
    *G<u8>(fr + 0x1d) = 0;
    *G<u8>(fr + 0x1e) = 1;
    if (t1 != 0) { *G<u32>(fr + 4) = 1; }
    *G<u32>(fr + 0x20) = 0xffffffff;
    *G<u32>(0x54dc70) = 0x16;
    t19 = (u32)sub_3B0D7C(fr + 0, 0, 0x4000, fr + 0x14);
    t21 = (u32)sub_31FF38(*G<u32>(0x540988), t19, 0x20, 0);
    *G<u32>(r0 + 0x53c) = t21;
    t22 = (u32)sub_3B0B50(fr + 0, t21);
    t24 = (u32)sub_3B5B10(r0, *G<u32>(fr + 0x28), 0, 0);
    t25 = (u32)sub_2D678C(r0 + 0x12c);
    t27 = (u32)sub_320EC8(*G<u32>(0x540988), t25, 0, 0);
    *G<u32>(r0 + 0x540) = t27;
    t28 = (u32)sub_3B59D0(r0, t27, t25, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t29 = (u32)sub_4169D4(0, r0);
    t31 = (u32)sub_320EC8(*G<u32>(0x540988), t29, 0, 0);
    *G<u32>(r0 + 0x544) = t31;
    t32 = (u32)sub_3B0F50(r0 + 0x244, r0, t31, t29);
    t33 = (u32)sub_416A20(0, r0);
    t35 = (u32)sub_31FF38(*G<u32>(0x540988), t33, 0x20, 0);
    *G<u32>(r0 + 0x548) = t35;
    t36 = (u32)sub_416B74(0, r0);
    t38 = (u32)sub_31FF38(*G<u32>(0x540988), t36, 0x20, 0);
    *G<u32>(r0 + 0x558) = t38;
    *G<u32>(fr + 0) = t33;
    *G<u32>(fr + 4) = t38;
    *G<u32>(fr + 8) = t36;
    t40 = (u32)sub_3B12E8(r0 + 0x184, r0, r0 + 0x244, *G<u32>(r0 + 0x548), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    t41 = *G<u32>(r0 + 0x1a4);
    r5 = r0;
    r7 = r2;
    r6 = r3;
    r4 = 0;
    r1 = 0;
    r14 = 0;
    r11 = 4;
    r10 = 0x540988;
    r8 = 0;
    r9 = t41;
    r0 = t40;
    r2 = 0;
    r3 = 0;
    if (t41 > 0) {
    L_3f2370:
        t42 = (u32)sub_3B13DC(r5 + 0x184, r4);
        t43 = *G<u32>(t42 + 0x24);
        cnd_3f2370 = (r4 + 1) < r9;
        r1 = r4;
        r0 = t43;
        r2 = 0;
        r14 = 0;
        r8 = (((s32)t43 > (s32)0) ? (r8 + t43) : r8);
        r4 = r4 + 1;
        if (cnd_3f2370) goto L_3f2370;
    }
    t44 = (u32)sub_31F940(8 + ((r8 << 1) << 2), 0, 0, r3);
    r4 = r8 << 1;
    r0 = t44;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t44 != 0) {
        *G<u32>(r0 + 4) = r4;
        *G<u32>(r0) = r11;
        t45 = (u32)sub_31F1A0(r0 + 8, 0x1c16ac, 4, r4);
        r0 = t45;
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r14 = 0;
    }
    *G<u32>(r5 + 0x4c4) = r0;
    *G<u32>(r5 + 0x534) = r4;
    *G<u8>(r5 + 0x561) = r7;
    r4 = 0;
    if (r7 > 0) {
    L_3f23e8:
        t46 = *G<u32>(r6 + (r4 << 2));
        t48 = (u32)sub_320EC8(*G<u32>(r10), t46, 0, r3);
        *G<u32>((r5 + (r4 << 2)) + 0x54c) = t48;
        t50 = (u32)sub_3BF764((r5 + (r4 << 5)) + 0x464, t48, *G<u32>(r6 + (r4 << 2)), r5 + (r4 << 5));
        cnd_3f23e8 = r7 > (r4 + 1);
        r1 = 0;
        r0 = t50;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_3f23e8) goto L_3f23e8;
    }
    t51 = *G<u32>(fr + 0x58);
    r0 = t51;
    if ((t51 + 1) != 0) {
        return sub_3F2560(r5, r0, r2, 0, f0, f1, 0, 0, f2, f3);
    }
    return r0;
}

// 0x3f2454: machine-generated draft
// not decompiled yet: sub_320240, sub_320294, sub_3BF81C, sub_41A15C
GFUNC(0x3f2454, u32, sub_3F2454, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t14{}, t15{}, t16{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_3f2488{}, cnd_3f24bc{}, cnd_3f24e8{};
    const Frame fr(40);   // 40 bytes of locals
    if ((r2 == 0) && (r1 == 0)) { t1 = *G<u8>(r0 + 0x560); }
    t2 = (((r2 != 0) || (r1 != 0)) ? 0 : (((r2 == 0) && (r1 == 0)) ? t1 : r7));
    t3 = *G<u32>((r0 + ((r2 + (r2 << 3)) << 2)) + 0x4c8);
    r9 = r0;
    r10 = r2;
    r7 = t2;
    r4 = r0 + ((r2 + (r2 << 3)) << 2);
    r6 = (r0 + ((r2 + (r2 << 3)) << 2)) + 0x4c8;
    r0 = t3;
    if (t3 > t2) {
    L_3f2488:
        t4 = *G<u32>((r4 + (r0 << 2)) + 0x4c8);
        cnd_3f2488 = r0 == 0;
        r2 = r0;
        r5 = t4;
        r0 = ((r0 == 0) ? 0 : (r4 + (r0 << 2)));
        if (!(cnd_3f2488)) {
            r0 = r2 & 1;
            r1 = 0;
            if ((s32)(r2 & 1) > (s32)0) {
            L_3f24ac:
                t5 = *G<u32>((r6 + (r1 << 2)) + 4);
                r3 = t5;
                if (t5 == r5) goto L_3f24f8;
                cnd_3f24bc = (s32)r0 > (s32)(r1 + 1);
                r1 = r1 + 1;
                if (cnd_3f24bc) goto L_3f24ac;
            }
        }
        if (r2 <= r0) goto L_3f2550;
    L_3f24d0:
        t6 = *G<u32>((r6 + (r0 << 2)) + 4);
        if (t6 != r5) { t7 = *G<u32>((r6 + (r0 << 2)) + 8); }
        r1 = ((t6 != r5) ? t7 : (r6 + (r0 << 2)));
        r3 = t6;
        if (!((t6 == r5) || (((t6 != r5) ? t7 : (r6 + (r0 << 2))) == r5))) {
            cnd_3f24e8 = r2 > (r0 + 2);
            r0 = r0 + 2;
            if (cnd_3f24e8) goto L_3f24d0;
            goto L_3f2550;
        }
    L_3f24f8:
        *G<u32>(fr + 0) = (r9 + (r10 << 5)) + 0x464;
        t8 = (u32)sub_320294((r9 + (r10 << 5)) + 0x468, 0, 0, r3);
        t10 = (u32)sub_41A15C((r9 + (r10 << 5)) + 0x474);
        t11 = (u32)sub_320240((r9 + (r10 << 5)) + 0x468);
        t14 = (u32)sub_3BF81C(*G<u32>(fr + 0), t10 - 1, 0, 0);
        t15 = *G<u32>(r6);
        if (t15 != 0) { *G<u32>(r6) = ((t15 != 0) ? (t15 - 1) : t15); }
        r0 = r6;
        r8 = t10;
        r11 = (r9 + (r10 << 5)) + 0x468;
        r1 = ((t15 != 0) ? (t15 - 1) : t15);
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_3f2550:
        t16 = *G<u32>(r4 + 0x4c8);
        r0 = t16;
        if (t16 > r7) goto L_3f2488;
    }
    return r0;
}

// 0x3f2560: machine-generated draft
// not decompiled yet: sub_27FEB8, sub_3BF868
GFUNC(0x3f2560, u32, sub_3F2560, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_3f25a4{}, cnd_3f25d0{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(r0 + 0x4c8);
    r4 = r0;
    r6 = 0;
    r5 = r1;
    r7 = t1;
    r12 = 0;
    r2 = ((t1 == 0) ? 0 : r2);
    r0 = r0 + 0x4c8;
    if (t1 != 0) {
        r2 = r7 & 1;
        r3 = 0;
        if ((s32)(r7 & 1) > (s32)0) {
        L_3f2594:
            t2 = *G<u32>((r0 + (r3 << 2)) + 4);
            r8 = t2;
            if (t2 == r1) goto L_3f2638;
            cnd_3f25a4 = (s32)r2 > (s32)(r3 + 1);
            r3 = r3 + 1;
            if (cnd_3f25a4) goto L_3f2594;
        }
    }
    if (r7 > r2) {
    L_3f25b8:
        t3 = *G<u32>((r0 + (r2 << 2)) + 4);
        if (t3 != r1) { t4 = *G<u32>((r0 + (r2 << 2)) + 8); }
        r3 = ((t3 != r1) ? t4 : (r0 + (r2 << 2)));
        r8 = t3;
        if ((t3 == r1) || (((t3 != r1) ? t4 : (r0 + (r2 << 2))) == r1)) goto L_3f2638;
        cnd_3f25d0 = r7 > (r2 + 2);
        r2 = r2 + 2;
        if (cnd_3f25d0) goto L_3f25b8;
    }
    *G<u32>(fr + 0) = r12;
    t5 = (u32)sub_27FEB8(r4 + 0x250, r1, (r4 + (r6 << 5)) + 0x464, 0xffffffff, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    r0 = t5;
    r2 = 0;
    r7 = (r4 + (r6 << 5)) + 0x464;
    r3 = 0;
    r1 = 0;
    r14 = 0;
    if (t5 != 0) {
        t6 = *G<u32>((r4 + ((r6 + (r6 << 3)) << 2)) + 0x4c8);
        r1 = t6;
        r0 = (r4 + ((r6 + (r6 << 3)) << 2)) + 0x4c8;
        if (t6 < 8) {
            *G<u32>((r0 + (r1 << 2)) + 4) = r5;
            t7 = *G<u32>(r0);
            *G<u32>(r0) = t7 + 1;
            r1 = t7 + 1;
        }
        t8 = (u32)sub_3BF868(r7, 0, 0, r3);
        r0 = t8;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_3f2638:
    *G<u8>(r4 + 0x560) = *G<u8>(r4 + 0x560) + 1;
    return r0;
}

// 0x3f2648: machine-generated draft
// not decompiled yet: sub_132ACC, sub_30BDB0, sub_3B2E78, sub_416BB0
GFUNC(0x3f2648, u32, sub_3F2648, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t11{}, t12{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t13{}, t14{}, t15{}, t2{};
    bool cnd_3f2694{};
    t1 = (u32)sub_30BDB0(r0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
    t2 = xr.s1;
    r4 = r0;
    r6 = r1;
    r5 = r2;
    f16 = f0;
    r7 = r3;
    r14 = 0;
    f1 = t2;
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    if ((s32)t1 < (s32)0) {
        t3 = *G<u32>(r4 + 0x534);
        if ((s32)t3 > (s32)0) { t4 = *G<u32>(r4 + 0x4c4); }
        r0 = t3;
        r1 = r6;
        r5 = 0;
        r3 = (((s32)t3 > (s32)0) ? t4 : r3);
        if ((s32)t3 > (s32)0) {
        L_3f2688:
            t5 = *G<u32>(r3 + (r5 << 2));
            r2 = t5;
            if (t5 == 0) goto L_3f26ac;
            cnd_3f2694 = (s32)r0 > (s32)(r5 + 1);
            r5 = r5 + 1;
            if (cnd_3f2694) goto L_3f2688;
        }
    L_3f26a0:
        return 0;
    L_3f26ac:
        if ((s32)r5 < (s32)0) goto L_3f26a0;
        t6 = *G<u32>(r4 + 0x55c);
        r2 = t6;
        if (t6 != 0) {
            t7 = fcallx(r2, r6, r1, r2, r3, 0.0f, f1);
            t15 = xr.s3;
            t14 = xr.s2;
            t13 = xr.s1;
            r0 = t7;
            r1 = t7;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f1 = t13;
            f2 = t14;
            f3 = t15;
        }
        return sub_132ACC(r4, r1, r5, r7, f16, f1, 0, 0, f2, f3);
    }
    t8 = *G<u32>(r4 + 0x4c4);
    t9 = *G<u32>(t8 + (r0 << 2));
    r1 = t8;
    r4 = t8 + (r0 << 2);
    r0 = t9;
    if (t9 != 0) {
        t10 = (u32)sub_416BB0(r0);
        r0 = t10;
        r14 = 0;
        if (t10 != 0) {
            t11 = *G<u32>(r4);
            if (t11 != 0) { t12 = (u32)sub_3B2E78(t11, 0, r5, 0, f0, f1); }
            r0 = ((t11 != 0) ? t12 : t11);
            r2 = r5;
            r1 = 0;
        }
    }
    return 1;
}

// 0x3f272c: machine-generated draft
// not decompiled yet: sub_30BDB0, sub_3B1214, sub_3B1250, sub_416C24
GFUNC(0x3f272c, u32, sub_3F272C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t4{}, t5{}, t6{}, t7{};
    float t2{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = (u32)sub_30BDB0(r0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
    t2 = xr.s1;
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f1 = t2;
    r0 = (((s32)t1 < (s32)0) ? 0 : t1);
    if ((s32)t1 >= (s32)0) {
        t4 = (u32)sub_3B1250(fr + 0, *G<u32>(r4 + 0x4c4) + (r0 << 2), r2, r3, f0);
        t5 = *G<u32>(fr + 0);
        r1 = 0;
        r0 = t5;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = ((t5 == 0) ? 0xffffffff : r4);
        if (t5 != 0) {
            t6 = (u32)sub_416C24(r0, 0, r2, r3);
            r0 = t6;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = t6;
        }
        t7 = (u32)sub_3B1214(fr + 0);
        r0 = r4;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x3f277c: machine-generated draft
// not decompiled yet: sub_30BDB0, sub_30F068
GFUNC(0x3f277c, u32, sub_3F277C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    float f16{};
    u32 t1{}, t3{}, t4{};
    float t2{};
    t1 = (u32)sub_30BDB0(r0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
    t2 = xr.s1;
    r5 = r0;
    r4 = r2;
    f16 = f0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    f1 = t2;
    r0 = t1;
    r2 = 0;
    if ((s32)t1 >= (s32)0) {
        t3 = *G<u32>(r5 + 0x4c4);
        t4 = *G<u32>(t3 + (r0 << 2));
        r2 = t3;
        f0 = f16;
        r1 = r4;
        r0 = t4;
        if (t4 != 0) {
            return sub_30F068(r0, r1, 0, 0, f0);
        }
    }
    return r0;
}

// 0x3f27c8: machine-generated draft
// not decompiled yet: sub_27C32C
GFUNC(0x3f27c8, u32, sub_3F27C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    return sub_27C32C(r0 + 0x1c, r1, 0, 0, f0, f1);
}

// 0x3f27d0: machine-generated draft
// not decompiled yet: sub_27C2BC
GFUNC(0x3f27d0, u32, sub_3F27D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x1b) = 1;
    *G<u8>(r0 + 0x1a) = 0;
    *G<u8>(r0 + 0x19) = 0;
    *G<u8>(r0 + 0x18) = 0;
    return sub_27C2BC(r0 + 0x1c);
}

// 0x3f2828: machine-generated draft
// not decompiled yet: sub_31CE54
GFUNC(0x3f2828, u32, sub_3F2828, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    return sub_31CE54(r0, 0x101, 0, r1, f0, f1, 0, 0, f2, f3);
}

// 0x3f283c: machine-generated draft
// not decompiled yet: sub_31D38C, sub_31D4B8, sub_31D4F0, sub_31D734
GFUNC(0x3f283c, u32, sub_3F283C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t10{}, t12{}, t14{}, t16{}, t17{}, t18{}, t19{}, t20{}, t22{}, t23{}, t25{}, t26{}, t3{}, t6{}, t9{};
    bool cnd_3f2884{}, cnd_3f28d0{};
    const Frame fr(32);   // 32 bytes of locals
    r5 = r0;
    r4 = r1;
    if ((r1 & 1) != 0) {
        t3 = (u32)sub_31D734(*G<u32>(*G<u32>(r5) + 4));
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r14 = 0;
    }
    if ((r4 & 2) != 0) {
        t6 = (u32)sub_31D734(*G<u32>(*G<u32>(r5) + 8));
        r0 = t6;
        r1 = 0;
        r2 = 0;
        r14 = 0;
    }
    if ((r4 & 4) != 0) {
        t9 = (u32)sub_31D734(*G<u32>(*G<u32>(r5) + 0xc));
        r0 = t9;
        r1 = 0;
        r2 = 0;
        r14 = 0;
    }
    t10 = *G<u32>(r5);
    cnd_3f2884 = (r4 & 1) == 0;
    r6 = r4;
    r7 = 0x8051;
    r4 = t10;
    if (!(cnd_3f2884)) {
        t12 = (u32)sub_31D4F0(*G<u32>(r4 + 4), 1);
        t14 = *G<u32>(*G<u32>(0x540af8) + 4);
        r1 = 0;
        r0 = t14;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = t12;
        if ((t14 & 4) != 0) {
            t16 = (u32)(s32)*G<s8>(*G<u32>(r4 + 4) + 0x4c);
            r0 = t16;
            r8 = 0x5b1e8c;
            if (t16 == 0) goto L_3f28f4;
        L_3f28d0:
            t17 = *G<u32>(r4 + 4);
            t18 = *G<u8>(t17 + 0x4c);
            *G<u8>(r8) = t18;
            *G<u8>(r4 + 1) = r0 ^ 1;
            cnd_3f28d0 = r0 != 0;
            r1 = t17;
            r2 = ((r0 != 0) ? r5 : (r0 ^ 1));
            r0 = t18;
            if (cnd_3f28d0) goto L_3f291c;
            goto L_3f290c;
        L_3f28f4:
            t19 = (u32)sub_31D4B8();
            if (t19 != 0) { t20 = (u32)(s32)*G<s8>(r8); }
            r0 = ((t19 == 0) ? 1 : ((t19 != 0) ? t20 : t19));
            r1 = 0;
            r14 = 0;
            goto L_3f28d0;
        }
    L_3f290c:
        t22 = (u32)sub_31D4F0(*G<u32>(r4 + 0xc), 1);
        r0 = t22;
        r1 = 0;
        r2 = t22;
        r3 = 0;
        r14 = 0;
    L_3f291c:
        *G<u32>(fr + 0) = r7;
        t23 = (u32)sub_31D38C(0x400, r5, r2, 0xf0, 0.0f, 0.0f, *G<u32>(fr + 0));
        r3 = 0;
        r1 = 0;
        r0 = t23;
        r2 = 0;
        r14 = 0;
    }
    if ((r6 & 2) != 0) {
        t25 = (u32)sub_31D4F0(*G<u32>(r4 + 8), 1);
        *G<u32>(fr + 0) = r7;
        t26 = (u32)sub_31D38C(0x401, t25, 0, 0xf0, 0.0f, 0.0f, *G<u32>(fr + 0));
        r0 = t26;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x3f2970: machine-generated draft
// not decompiled yet: sub_3127B4, sub_31C310
GFUNC(0x3f2970, u32, sub_3F2970, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = (u32)sub_31C310();
    t2 = (u32)sub_3127B4(0x203, fr + 0);
    t3 = *G<u32>(fr + 0);
    t4 = *G<u32>(r1 + 0xe0);
    *G<u32>(r0) = t3;
    *G<u32>(r0 + 4) = t4;
    return t3;
}

// 0x3f29a0: machine-generated draft
// not decompiled yet: sub_3127B4, sub_31D5CC
GFUNC(0x3f29a0, u32, sub_3F29A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t2{}, t4{}, t6{}, t9{};
    bool cnd_3f2a18{};
    const Frame fr(32);   // 32 bytes of locals
    if (r1 == 0) return r0;
    t1 = *G<u32>(r0 + 0xe0);
    r4 = r0;
    r6 = r1;
    r0 = t1;
    if (r2 != t1) {
        *G<u32>(fr + 0) = 0;
        r7 = 0x186a0;
        r8 = 0x20a;
        r0 = 0;
        r5 = 0;
    L_3f29d4:
        t2 = *G<u32>(r4 + 0xbc);
        t4 = (u32)sub_31D5CC(*G<u32>((r4 + (((t2 != 0) ? 0 : ((t2 == 0) ? 1 : t2)) << 2)) + 0xb4), 0, r2, 0, f0);
        t6 = (u32)sub_3127B4(r8, fr + 0);
        t9 = (u32)sub_31D5CC(*G<u32>((r4 + (*G<u32>(r4 + 0xbc) << 2)) + 0xb4), 0, 0, 0, 0.0f);
        t10 = xr.r1;
        t11 = *G<u32>(fr + 0);
        r0 = t11;
        r1 = t10;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (r6 > t11) {
            cnd_3f2a18 = (s32)(r5 + 1) < (s32)r7;
            r5 = r5 + 1;
            if (cnd_3f2a18) goto L_3f29d4;
        }
    }
    return r0;
}

// 0x3f2a30: machine-generated draft
// not decompiled yet: sub_17EAC0, sub_2C7428, sub_2E6794, sub_2ED068, sub_2ED7D4, sub_2EDFAC, sub_2EE220, sub_2EE70C, sub_2EE7A0, sub_2EE83C, sub_2EE8C4, sub_2EEFB4, sub_2F086C, sub_2F2ACC, sub_2F4BA4, sub_2F4C20, sub_2F4CF8, sub_2F5220, sub_2F9844, sub_2FD338, sub_2FE418, sub_303EEC, sub_303F58, sub_304378, sub_304448, sub_3064A4, sub_307B84, sub_307DD0, sub_30804C, sub_308494, sub_3084E0, sub_308710, sub_308790, sub_308C28, sub_308CEC, sub_3091B4, sub_30921C, sub_309330, sub_31B9F4, sub_31F1A0, sub_322B24
GFUNC(0x3f2a30, u32, sub_3F2A30, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{};
    u32 t1{}, t10{}, t102{}, t103{}, t104{}, t105{}, t106{}, t107{}, t108{}, t109{}, t110{}, t111{}, t112{}, t113{}, t114{}, t115{}, t116{}, t117{}, t118{}, t119{}, t12{}, t120{}, t121{}, t122{}, t125{}, t126{}, t127{}, t128{}, t129{}, t130{}, t131{}, t134{}, t135{}, t138{}, t139{}, t140{}, t141{}, t142{}, t145{}, t146{}, t147{}, t148{}, t149{}, t150{}, t151{}, t152{}, t153{}, t154{}, t155{}, t156{}, t157{}, t158{}, t159{}, t160{}, t161{}, t162{}, t163{}, t164{}, t165{}, t166{}, t167{}, t168{}, t169{}, t170{}, t171{}, t172{}, t173{}, t174{}, t175{}, t176{}, t177{}, t179{}, t180{}, t181{}, t183{}, t184{}, t185{}, t186{}, t187{}, t188{}, t189{}, t190{}, t191{}, t193{}, t194{}, t2{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t56{}, t57{}, t58{}, t59{}, t6{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t79{}, t8{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t89{}, t9{}, t90{}, t91{}, t92{}, t93{}, t94{}, t95{}, t96{}, t97{}, t98{}, t99{};
    float t133{}, t178{}, t182{};
    bool cnd_3f2a84{}, cnd_3f2ca4{}, cnd_3f359c{}, cnd_3f369c{}, cnd_3f36e0{};
    u32 fl_3f31e4a{}, fl_3f31e4b{};
    const Frame fr(552);   // 552 bytes of locals
    t1 = (u32)sub_303F58(2, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    t2 = (u32)sub_2F5220(0, 0, 0, 0, 0.6000000238418579f);
    t3 = (u32)sub_31F1A0(fr + 8, 0x308f64, 0x1c, 8);
    t4 = (u32)sub_3084E0();
    r4 = r0;
    f16 = 0.0f;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f21 = 0.6000000238418579f;
    r5 = 0;
    r11 = fr + 8;
    r0 = t4;
    if (t4 > 0) {
    L_3f2a84:
        t5 = (u32)sub_2F086C(r5);
        t6 = (u32)sub_308710(r11 + (((r5 << 3) - r5) << 2), t5, 0, 0, f0);
        t7 = (u32)sub_3084E0();
        cnd_3f2a84 = t7 > ((r5 + 1) & 0xff);
        r0 = t7;
        r1 = 0;
        r14 = 0;
        r2 = 0;
        r5 = (r5 + 1) & 0xff;
        r3 = 0;
        if (cnd_3f2a84) goto L_3f2a84;
    }
    t8 = (u32)sub_307B84(fr + 0x104, 0, 1);
    t9 = (u32)sub_304448(fr + 0x104);
    *G<float>(fr + 0x1bc) = 3750.0f;
    *G<float>(fr + 0x1c0) = 190.0f;
    *G<float>(fr + 0x1c4) = 5225.0f;
    *G<float>(fr + 0x1c8) = 3750.0f;
    *G<float>(fr + 0x1cc) = 255.0f;
    *G<float>(fr + 0x1d0) = 5555.0f;
    t10 = (u32)sub_304378(fr + 0x104, fr + 0x1c8, fr + 0x1bc, 0x5b8c20);
    t12 = (u32)sub_2EEFB4(0);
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
    *G<float>(fr + 0x1bc) = 3750.0f;
    *G<float>(fr + 0x1c0) = f16;
    *G<float>(fr + 0x1c4) = 4505.0f;
    t25 = (u32)sub_307DD0(fr + 0xe8, fr + 0x1bc);
    t26 = (u32)sub_3091B4(fr + 0xe8, 0, 0, 0, f16);
    *G<float>(fr + 0x1bc) = 3650.0f;
    *G<float>(fr + 0x1c0) = f16;
    *G<float>(fr + 0x1c4) = 4505.0f;
    t27 = (u32)sub_307DD0(r4 + 0xa0, fr + 0x1bc);
    t28 = (u32)sub_3091B4(r4 + 0xa0, 0, 0, 0, f16);
    t29 = (u32)sub_2F9844(r4 + 0xa0, 1, 0, 0, 1.0f, f16, 0, 0, 0.0f, 0.0f);
    t30 = (u32)sub_3084E0();
    r2 = 0;
    r1 = 0;
    r0 = t30;
    r3 = 0;
    r14 = 0;
    f18 = 3750.0f;
    f20 = 4505.0f;
    r10 = 0;
    f17 = 1.0f;
    r9 = 0;
    r6 = 0;
    r5 = 1;
    f19 = ((t30 > 1) ? 5100.0f : f19);
    f22 = ((t30 > 1) ? 0.10000000149011612f : f22);
    r7 = r4 + 0x100;
    if (t30 > 1) {
    L_3f2c1c:
        t31 = (u32)sub_308C28(r11 + (((r5 << 3) - r5) << 2), 1, 0, r3, f0, f1, 0, 0, f2, f3);
        t33 = (u32)sub_308CEC(r11 + (((r5 << 3) - r5) << 2), 1);
        t34 = (u32)sub_2F9844(r11 + (((r5 << 3) - r5) << 2), 1, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
        t35 = (u32)(s32)*G<s8>(r7 + 0xc);
        if (t35 != r5) { t36 = (u32)(s32)*G<s8>(r7 + 0xd); }
        r0 = ((t35 != r5) ? t36 : t35);
        r1 = 0;
        r8 = r11 + (((r5 << 3) - r5) << 2);
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (!((t35 != r5) && (((t35 != r5) ? t36 : t35) != r5))) {
            t37 = (u32)sub_307DD0(r8, (r4 + ((r6 + (r6 << 1)) << 2)) + 0x64);
            r0 = r6 + 1;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r6 = (r6 + 1) & 0xff;
        } else {
            t38 = (u32)sub_307DD0(r8, (r4 + ((r9 + (r9 << 1)) << 2)) + 0x10);
            r0 = r9 + 1;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r9 = (r9 + 1) & 0xff;
        }
        *G<float>(fr + 0x1a0) = f18;
        *G<float>(fr + 0x1a4) = f16;
        *G<float>(fr + 0x1a8) = f19;
        *G<u32>(fr + 0) = r10;
        t39 = (u32)sub_2EE70C(r8, fr + 0x1a0, 0, 0, f22, 0.0f, *G<u32>(fr + 0));
        t40 = (u32)sub_3084E0();
        cnd_3f2ca4 = t40 > ((r5 + 1) & 0xff);
        r3 = 0;
        r1 = 0;
        r2 = 0;
        r0 = t40;
        r14 = 0;
        r5 = (r5 + 1) & 0xff;
        if (cnd_3f2ca4) goto L_3f2c1c;
    }
    t41 = (u32)sub_307DD0(r4 + 0xbc, r4 + 0x7c);
    t42 = (u32)sub_3091B4(r4 + 0xbc, 0, 0, 0, 3.1415927410125732f);
    t43 = (u32)sub_308494(0x19);
    t44 = xr.r1;
    r1 = t44;
    r0 = t43;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f18 = 3.1415927410125732f;
    r5 = 1;
    r9 = 0x530640;
    if (t43 < 2) goto L_3f2f5c;
    t45 = (u32)sub_308494(0x19);
    t46 = xr.r1;
    r0 = t45;
    r1 = t46;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t45 >= 2) {
        t48 = (u32)sub_308790(0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        r0 = t48;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r8 = t48;
        if ((s32)t48 > (s32)0) {
            t49 = (u32)sub_3084E0();
            r0 = t49;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if ((s32)t49 > (s32)r8) goto L_3f2d7c;
        }
        t50 = (u32)sub_307DD0(r4 + 0xd4, (r4 + ((r6 + (r6 << 1)) << 2)) + 0x64);
        r0 = r6 + 1;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = (r6 + 1) & 0xff;
    }
L_3f2d7c:
    t51 = (u32)sub_308494(6);
    t52 = xr.r1;
    r0 = t51;
    r1 = t52;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t51 < 4) goto L_3f2f90;
    t53 = (u32)sub_308494(6);
    t54 = xr.r1;
    r0 = t53;
    r1 = t54;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t53 >= 4) {
        t56 = (u32)sub_308790(0, 1, 0, 0, f0, f1, 0, 0, f2, f3);
        r0 = t56;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = t56;
        if ((s32)t56 > (s32)0) {
            t57 = (u32)sub_3084E0();
            r0 = t57;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if ((s32)t57 > (s32)r5) goto L_3f2de8;
        }
        t58 = (u32)sub_307DD0(r4 + 0xf0, (r4 + ((r6 + (r6 << 1)) << 2)) + 0x64);
        r0 = t58;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_3f2de8:
    t59 = (u32)sub_308C28(r4 + 0xbc, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    t61 = (u32)sub_303EEC(2, 0, 0, 0, f21, 0.0f, 0, 0, 0.0f, 0.0f);
    t62 = (u32)sub_2F5220(0, 0, 0, 0, f21);
    t63 = (u32)sub_2F5220(0, 0, 0, 0, 0.5f);
    r1 = 0;
    r0 = t63;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f21 = 0.5f;
    r5 = 0;
    goto L_3f2e6c;
L_3f2e6c:
    t64 = (u32)sub_308494(0x19);
    t65 = xr.r1;
    r0 = t64;
    r1 = t65;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f18 = 0.30000001192092896f;
    f22 = 0.20000000298023224f;
    if (t64 < 2) {
        t66 = (u32)sub_308494(6);
        t67 = xr.r1;
        r0 = t66;
        r1 = t67;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t66 < 4) {
            t68 = (u32)sub_2E6794(fr + 0xe8, 1, 0, 0, f0);
            t69 = (u32)sub_2EE83C(fr + 0xe8, 1, 0, 0, f18, 0.0f, 0, 0, f2);
            t70 = (u32)sub_2F9844(fr + 0xe8, 0x1f, 1, 0, f17, f16, 0, 0, 0.0f, 0.0f);
            t71 = (u32)sub_2FD338(0x2100, 0, 0, 0, f22, 0.0f);
            t72 = (u32)sub_2EE83C(fr + 0xe8, 0, 0, 0, f18, 0.0f, 0, 0, 0.0f);
            r1 = 0;
            r0 = t72;
            r2 = 0;
            r14 = 0;
            r3 = 0;
            r5 = 1;
        }
    }
    t73 = (u32)sub_308494(0x19);
    t74 = xr.r1;
    r0 = t73;
    r1 = t74;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f19 = 3.0f;
    if (t73 >= 2) {
        t75 = (u32)sub_308494(6);
        t76 = xr.r1;
        r0 = t75;
        r1 = t76;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t75 >= 4) goto L_3f3588;
    }
    t77 = (u32)sub_308C28(r4 + 0xbc, 1, 0, r3, f0, f1, 0, 0, f2, f3);
    t79 = (u32)sub_308C28(r4 + 0xd4, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t81 = (u32)sub_308C28(r4 + 0xf0, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t82 = xr.r1;
    r1 = t82;
    r0 = t81;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (r5 != 0) goto L_3f302c;
    goto L_3f2fc8;
L_3f2f5c:
    t83 = (u32)sub_307DD0(r4 + 0xd4, r4 + 0x88);
    t84 = (u32)sub_3091B4(r4 + 0xd4, 0, 0, 0, f18);
    t85 = (u32)sub_308C28(r4 + 0xd4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t86 = xr.r1;
    r1 = t86;
    r0 = t85;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 2;
    goto L_3f2d7c;
L_3f2f90:
    t87 = (u32)sub_307DD0(r4 + 0xf0, (r4 + ((r5 + (r5 << 1)) << 2)) + 0x7c);
    t88 = (u32)sub_3091B4(r4 + 0xf0, 0, 0, 0, f18);
    t89 = (u32)sub_308C28(r4 + 0xf0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t90 = xr.r1;
    r0 = t89;
    r1 = t90;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_3f2de8;
L_3f2fc8:
    t91 = (u32)sub_2E6794(fr + 0xe8, 1, 0, 0, f0);
    t92 = (u32)sub_2EE83C(fr + 0xe8, 1, 0, 0, f18, 0.0f, 0, 0, f2);
    t93 = (u32)sub_2F9844(fr + 0xe8, 0x1f, 1, 0, f17, f16, 0, 0, 0.0f, 0.0f);
    t94 = (u32)sub_2FD338(0x2101, 0, 0, 0, f22, 0.0f);
    t95 = (u32)sub_2EE83C(fr + 0xe8, 0, 0, 0, f18, 0.0f, 0, 0, 0.0f);
    r1 = 0;
    r0 = t95;
    r2 = 0;
    r14 = 0;
    r3 = 0;
L_3f302c:
    t96 = (u32)sub_2E6794(r4 + 0xa0, 1, 0, 0, f0);
    t97 = (u32)sub_2F9844(r4 + 0xa0, 0x21, 1, r3, f17, f16, 0, 0, f2, f3);
    t98 = (u32)sub_2FD338(0x2102, 0, 0, 0, f22, 0.0f);
    t99 = (u32)sub_30921C(r4 + 0xbc, 0x5a, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 0x1a0) = 3900.0f;
    *G<float>(fr + 0x1a4) = f16;
    *G<float>(fr + 0x1a8) = f20;
    *G<u32>(fr + 0) = r10;
    t102 = (u32)sub_2F4C20(r4 + 0xbc, fr + 0x1a0, 0, 0, f19, f16, *G<u32>(fr + 0));
    *G<float>(fr + 0x1a0) = 3900.0f;
    *G<float>(fr + 0x1a4) = f16;
    *G<float>(fr + 0x1a8) = f20;
    *G<u32>(fr + 0) = r10;
    t103 = (u32)sub_2EE70C(r4 + 0xa0, fr + 0x1a0, 0, 0, f19, 0.0f, *G<u32>(fr + 0));
    *G<float>(fr + 0x1a0) = 3900.0f;
    *G<float>(fr + 0x1a4) = f16;
    *G<float>(fr + 0x1a8) = f20;
    *G<u32>(fr + 0) = r10;
    t104 = (u32)sub_2EE70C(fr + 0xe8, fr + 0x1a0, 0, 0, f19, 0.0f, *G<u32>(fr + 0));
    t105 = (u32)sub_308494(0x19);
    t106 = xr.r1;
    r1 = t106;
    r0 = t105;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    f18 = 3900.0f;
    f20 = 4605.0f;
    if (t105 < 2) {
        t107 = (u32)sub_2F2ACC(r4 + 0xd4);
        r0 = t107;
        r14 = 0;
        f1 = f16;
        f0 = f17;
        r2 = 0;
        if (t107 != 0) {
            t108 = (u32)sub_2F9844(r4 + 0xd4, 0x26, r2, r3, f0, f1, 0, 0, f2, f3);
            r1 = 0;
            r0 = t108;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t109 = (u32)sub_2F9844(r4 + 0xd4, 3, r2, r3, f0, f1, 0, 0, f2, f3);
            r1 = 0;
            r0 = t109;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<float>(fr + 0x1d8) = f18;
        *G<float>(fr + 0x1dc) = f16;
        *G<float>(fr + 0x1e0) = f20;
        *G<u32>(fr + 0) = r10;
        t110 = (u32)sub_2F4C20(r4 + 0xd4, fr + 0x1d8, 0, 0, f19, f16, *G<u32>(fr + 0));
        r3 = 0;
        r1 = 0;
        r2 = 0;
        r0 = t110;
        r14 = 0;
    }
    t111 = (u32)sub_308494(6);
    t112 = xr.r1;
    r0 = t111;
    r1 = t112;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t111 >= 4) goto L_3f323c;
    t113 = (u32)sub_308494(0x19);
    t114 = xr.r1;
    r0 = t113;
    r1 = t114;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f18 = 3925.0f;
    if (t113 >= 2) {
        t115 = (u32)sub_2F2ACC(r4 + 0xf0);
        r0 = t115;
        r14 = 0;
        if (t115 != 0) goto L_3f31f8;
        goto L_3f3748;
    }
    t116 = (u32)sub_2F2ACC(fr + 0xe8);
    fl_3f31e4a = t116;
    fl_3f31e4b = 0;
    r0 = t116;
    r14 = 0;
    if (t116 == 0) goto L_3f3748;
L_3f31f8:
    t117 = (u32)sub_2F9844(r4 + 0xf0, 0x26, 0, r3, f17, f16, 0, 0, f2, f3);
    r2 = 0;
    r1 = 0;
    r0 = t117;
    r3 = 0;
    r14 = 0;
L_3f3210:
    *G<float>(fr + 0x1d8) = f18;
    *G<float>(fr + 0x1dc) = f16;
    *G<float>(fr + 0x1e0) = f20;
    *G<u32>(fr + 0) = r10;
    t118 = (u32)sub_2F4C20(r4 + 0xf0, fr + 0x1d8, 0, 0, f19, f16, *G<u32>(fr + 0));
    r3 = 0;
    r1 = 0;
    r2 = 0;
    r0 = t118;
    r14 = 0;
L_3f323c:
    t119 = (u32)sub_2F4BA4(r4 + 0xbc);
    t120 = (u32)sub_2F9844(r4 + 0xd4, 1, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
    t121 = (u32)sub_2F9844(r4 + 0xf0, 1, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
    t122 = (u32)sub_30921C(r4 + 0xbc, 0x58, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = r10;
    t125 = (u32)sub_2EE7A0(fr + 0xe8, r4 + 0xbc, 0, 0, f21, 0.0f, *G<u32>(fr + 0));
    *G<u32>(fr + 0) = r10;
    t126 = (u32)sub_2EE7A0(r4 + 0xa0, r4 + 0xbc, 0, 0, f21, 0.0f, *G<u32>(fr + 0));
    *G<u32>(fr + 0) = r10;
    t127 = (u32)sub_2EE7A0(r4 + 0xbc, fr + 0xe8, 0, 0, f21, 0.0f, *G<u32>(fr + 0));
    *G<u32>(fr + 0) = r10;
    t128 = (u32)sub_2EE7A0(r4 + 0xd4, fr + 0xe8, 0, 0, f21, 0.0f, *G<u32>(fr + 0));
    *G<u32>(fr + 0) = r10;
    t129 = (u32)sub_2EE7A0(r4 + 0xf0, r4 + 0xbc, 0, 0, f21, 0.0f, *G<u32>(fr + 0));
    t130 = (u32)sub_2F4BA4(r4 + 0xf0);
    t131 = (u32)sub_30921C(r4 + 0xbc, 0x5b, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
    t133 = xr.s1;
    t134 = (u32)sub_2FD338(0x2103, 0, 0, 0, f22, t133);
    t135 = (u32)sub_30921C(r4 + 0xbc, 0x58, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
    t138 = (u32)sub_2F9844(r4 + 0xa0, 0x15, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
    t139 = (u32)sub_2FD338(0x2104, 0, 0, 0, f22, 0.0f);
    *G<u32>(fr + 0) = 1;
    t140 = (u32)sub_3064A4(r4 + 0xbc, 0, 0, 0, 1.5707963705062866f, f21, *G<u32>(fr + 0));
    t141 = (u32)sub_2F4BA4(r4 + 0xbc);
    t142 = (u32)sub_30921C(r4 + 0xbc, 0x5a, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
    t145 = (u32)sub_309330(r4 + 0xbc);
    *G<float>(fr + 0x1ac) = 300.0f;
    *G<float>(fr + 0x1b0) = f16;
    *G<float>(fr + 0x1b4) = f16;
    t146 = (u32)sub_31B9F4(t145, fr + 0x1ac, fr + 0x1a0);
    *G<u32>(fr + 0) = r10;
    t147 = (u32)sub_2F4C20(r4 + 0xbc, fr + 0x1a0, 0, 0, 1.5f, f16, *G<u32>(fr + 0));
    t148 = (u32)sub_309330(r4 + 0xbc);
    *G<float>(fr + 0x1a0) = 300.0f;
    *G<float>(fr + 0x1a4) = f16;
    *G<float>(fr + 0x1a8) = f16;
    t149 = (u32)sub_31B9F4(t148, fr + 0x1a0, fr + 0x1ac);
    *G<u32>(fr + 0) = r10;
    t150 = (u32)sub_2EE70C(r4 + 0xd4, fr + 0x1ac, 0, 0, 1.5f, 0.0f, *G<u32>(fr + 0));
    t151 = (u32)sub_309330(r4 + 0xbc);
    *G<float>(fr + 0x1a0) = 300.0f;
    *G<float>(fr + 0x1a4) = f16;
    *G<float>(fr + 0x1a8) = f16;
    t152 = (u32)sub_31B9F4(t151, fr + 0x1a0, fr + 0x1ac);
    *G<u32>(fr + 0) = r10;
    t153 = (u32)sub_2EE70C(r4 + 0xf0, fr + 0x1ac, 0, 0, 1.5f, 0.0f, *G<u32>(fr + 0));
    t154 = (u32)sub_2F5220(0, 0, 0, 0, f21);
    t155 = (u32)sub_2F9844(fr + 0xe8, 0x1d, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
    t156 = (u32)sub_2F4BA4(r4 + 0xbc);
    t157 = (u32)sub_2ED068(r4 + 0xbc, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t158 = (u32)sub_2F5220(0, 0, 0, 0, f17);
    *G<u32>(fr + 0) = 1;
    t159 = (u32)sub_3064A4(fr + 0xe8, 0, 0, 0, f16, f21, *G<u32>(fr + 0));
    *G<u32>(fr + 0) = 1;
    t160 = (u32)sub_3064A4(r4 + 0xa0, 0, 0, 0, f16, f21, *G<u32>(fr + 0));
    *G<u32>(fr + 0) = 1;
    t161 = (u32)sub_3064A4(r4 + 0xd4, 0, 0, 0, f16, f21, *G<u32>(fr + 0));
    *G<u32>(fr + 0) = 1;
    t162 = (u32)sub_3064A4(r4 + 0xf0, 0, 0, 0, f16, f21, *G<u32>(fr + 0));
    t163 = (u32)sub_2F4BA4(fr + 0xe8);
    r0 = t163;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f18 = f16;
    r6 = 1;
    r5 = fr + 0x1ac;
    f20 = 300.0f;
    f23 = 1.5f;
L_3f3588:
    t164 = (u32)sub_3084E0();
    r5 = 0;
    r0 = t164;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t164 > 0) {
    L_3f359c:
        t165 = (u32)sub_2FE418(r11 + (((r5 << 3) - r5) << 2), 1, 0, 0, f16);
        t166 = (u32)sub_2F9844(r11 + (((r5 << 3) - r5) << 2), 0x15, 2, 0, f17, f16, 0, 0, 0.0f, 0.0f);
        t167 = (u32)sub_3084E0();
        cnd_3f359c = t167 > ((r5 + 1) & 0xff);
        r0 = t167;
        r6 = r11 + (((r5 << 3) - r5) << 2);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = (r5 + 1) & 0xff;
        if (cnd_3f359c) goto L_3f359c;
    }
    t168 = (u32)sub_2FE418(r4 + 0xa0, 1, 0, 0, f16);
    t169 = (u32)sub_2F9844(r4 + 0xa0, 0x15, 2, 0, f17, f16, 0, 0, 0.0f, 0.0f);
    t170 = (u32)sub_2F9844(r4 + 0xd4, 0x15, 2, 0, f17, f16, 0, 0, 0.0f, 0.0f);
    t171 = (u32)sub_2F9844(r4 + 0xf0, 0x15, 2, 0, f17, f16, 0, 0, 0.0f, 0.0f);
    t172 = (u32)sub_2FE418(r4 + 0xd4, 1, 0, 0, f16);
    t173 = (u32)sub_2FE418(r4 + 0xf0, 1, 0, 0, f16);
    t174 = (u32)sub_2FD338(0x2105, 0, 0, 0, f22, 0.0f);
    t175 = (u32)sub_2F5220(0, 0, 0, 0, f17);
    t176 = (u32)sub_2EE8C4(fr + 0x104, 0, 0, 0, 1600.0f, 8.0f);
    r1 = 0;
    r0 = t176;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f18 = f16;
    f17 = 5.0f;
L_3f369c:
    t177 = (u32)sub_2ED7D4(fr + 0x104, 0, 0, r3, 0.0f, f1);
    t178 = subf_2F48D0();
    t179 = (u32)sub_2F4CF8();
    cnd_3f369c = (t178 + f18) < f19;
    r0 = t179;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f18 = t178 + f18;
    if (cnd_3f369c) goto L_3f369c;
    t180 = (u32)sub_303F58(2, 0, 0, 0, f17, f1, 0, 0, f2, f3);
    r0 = t180;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (f16 < f17) {
    L_3f36e0:
        t181 = (u32)sub_2ED7D4(fr + 0x104, 0, 0, r3, 0.0f, f1);
        t182 = subf_2F48D0();
        t183 = (u32)sub_2F4CF8();
        cnd_3f36e0 = (t182 + f16) < f17;
        r0 = t183;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f16 = t182 + f16;
        if (cnd_3f36e0) goto L_3f36e0;
    }
    t184 = (u32)sub_17EAC0(0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    t185 = (u32)(s32)*G<s8>(r7 + 0xc);
    r0 = t185;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((t185 + 1) != 0) goto L_3f3778;
    goto L_3f376c;
L_3f3748:
    t186 = (u32)sub_2F9844(r4 + 0xf0, 3, 0, r3, f17, f16, 0, 0, f2, f3);
    r2 = 0;
    r1 = 0;
    r0 = t186;
    r3 = 0;
    r14 = 0;
    goto L_3f3210;
L_3f376c:
    t187 = (u32)sub_2C7428(0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    r1 = 0;
    r0 = t187;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_3f3778:
    t188 = (u32)(s32)*G<s8>(r7 + 0xd);
    r0 = t188;
    if ((t188 + 1) == 0) {
        t189 = (u32)sub_2C7428(1, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r0 = t189;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t190 = (u32)sub_2EDFAC(0xe, 0);
    t191 = (u32)sub_30804C(fr + 0xe8, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    t193 = (u32)sub_2EE220(fr + 0x104, 0, 0, 0, 0.0f, 0.0f);
    t194 = (u32)sub_322B24(fr + 8, 0x30804c, 0x1c, 8);
    return t194;
}

// 0x3f37d8: machine-generated draft
// not decompiled yet: sub_2ED2EC, sub_2F132C, sub_2F142C, sub_308494
GFUNC(0x3f37d8, u32, sub_3F37D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t10{}, t11{}, t3{}, t4{}, t5{}, t7{}, t9{};
    t1 = (u32)sub_2ED2EC(0x13, 5);
    t3 = (u32)sub_308494(0x19);
    t4 = xr.r1;
    r1 = t4;
    r0 = t3;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t3 < 2) {
        t5 = (u32)sub_2ED2EC(0x19, 2);
        t7 = (u32)sub_2F142C(0x19, 1, 1);
        t9 = (u32)sub_2F132C(0x13, 0xa, 1);
        r1 = 0;
        r0 = t9;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t10 = (u32)sub_308494(6);
    t11 = xr.r1;
    r0 = t10;
    r1 = t11;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t10 < 4) {
        return sub_2ED2EC(6, 4);
    }
    return r0;
}

// 0x3f384c: machine-generated draft
// not decompiled yet: sub_30804C, sub_309284, sub_321AB0
GFUNC(0x3f384c, u32, sub_3F384C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t3{}, t5{}, t7{};
    *G<u32>(r0) = 0x4ccd60;
    t1 = (u32)sub_30804C(r0 + 0xf0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t3 = (u32)sub_30804C(t1 - 0x1c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t5 = (u32)sub_309284(t3 - 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t7 = (u32)sub_30804C(t5 - 0x1c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t7 - 0xa0, 0, 0, 0);
}

// 0x3f3884: machine-generated draft
// not decompiled yet: sub_2E66E4, sub_2E6794, sub_2ED2A4, sub_2ED7D4, sub_2EDB7C, sub_2EDBA8, sub_2EDFAC, sub_2EE70C, sub_2EE7A0, sub_2EE8C4, sub_2EEF20, sub_2EEF84, sub_2EEFB4, sub_2F0248, sub_2F086C, sub_2F4BA4, sub_2F4CF8, sub_2F5220, sub_2F9778, sub_2F9844, sub_2FD338, sub_2FE418, sub_303EEC, sub_303F58, sub_303FB4, sub_304378, sub_304448, sub_3064A4, sub_307DD0, sub_30804C, sub_3084E0, sub_308540, sub_3085D8, sub_308710, sub_308790, sub_308C28, sub_308C38, sub_308CEC, sub_3091B4, sub_30921C, sub_309330, sub_309358, sub_31F1A0, sub_322B24
GFUNC(0x3f3884, u32, sub_3F3884, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{};
    u32 t1{}, t101{}, t102{}, t103{}, t104{}, t105{}, t106{}, t108{}, t109{}, t110{}, t111{}, t112{}, t114{}, t115{}, t116{}, t117{}, t118{}, t119{}, t120{}, t123{}, t126{}, t127{}, t128{}, t130{}, t131{}, t132{}, t133{}, t135{}, t136{}, t137{}, t139{}, t140{}, t142{}, t144{}, t148{}, t149{}, t150{}, t151{}, t152{}, t153{}, t154{}, t155{}, t156{}, t158{}, t160{}, t161{}, t162{}, t163{}, t164{}, t167{}, t168{}, t170{}, t171{}, t172{}, t174{}, t176{}, t177{}, t178{}, t180{}, t182{}, t183{}, t184{}, t185{}, t186{}, t187{}, t188{}, t189{}, t190{}, t191{}, t192{}, t193{}, t194{}, t195{}, t196{}, t197{}, t198{}, t199{}, t2{}, t20{}, t200{}, t201{}, t203{}, t205{}, t206{}, t207{}, t208{}, t209{}, t21{}, t210{}, t211{}, t212{}, t213{}, t214{}, t215{}, t216{}, t217{}, t218{}, t219{}, t22{}, t220{}, t222{}, t224{}, t225{}, t226{}, t227{}, t228{}, t229{}, t231{}, t233{}, t234{}, t235{}, t236{}, t237{}, t238{}, t239{}, t24{}, t240{}, t241{}, t242{}, t243{}, t244{}, t246{}, t248{}, t249{}, t250{}, t251{}, t252{}, t253{}, t254{}, t256{}, t259{}, t261{}, t262{}, t264{}, t265{}, t266{}, t267{}, t269{}, t271{}, t272{}, t273{}, t274{}, t275{}, t276{}, t277{}, t278{}, t279{}, t280{}, t281{}, t283{}, t284{}, t285{}, t287{}, t288{}, t289{}, t291{}, t3{}, t33{}, t35{}, t36{}, t37{}, t38{}, t4{}, t40{}, t41{}, t43{}, t5{}, t51{}, t53{}, t54{}, t55{}, t56{}, t58{}, t59{}, t6{}, t61{}, t7{}, t71{}, t72{}, t73{}, t74{}, t75{}, t77{}, t79{}, t80{}, t82{}, t84{}, t85{}, t88{}, t90{}, t92{}, t94{}, t95{}, t96{}, t97{}, t98{}, t99{};
    float t122{}, t134{}, t138{}, t147{}, t258{}, t282{}, t286{};
    bool cnd_3f38d8{}, cnd_3f3d14{}, cnd_3f3f50{}, cnd_3f3ff8{}, cnd_3f40a4{}, cnd_3f4914{}, cnd_3f49bc{}, cnd_3f4a00{};
    const Frame fr(512);   // 512 bytes of locals
    t1 = (u32)sub_303F58(2, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    t2 = (u32)sub_2F5220(0, 0, 0, 0, 0.6000000238418579f);
    t3 = (u32)sub_31F1A0(fr + 8, 0x308f64, 0x1c, 8);
    t4 = (u32)sub_3084E0();
    r4 = r0;
    f19 = 0.0f;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f16 = 0.6000000238418579f;
    r5 = 0;
    r7 = fr + 8;
    r0 = t4;
    if (t4 > 0) {
    L_3f38d8:
        t5 = (u32)sub_2F086C(r5);
        t6 = (u32)sub_308710(r7 + (((r5 << 3) - r5) << 2), t5, 0, 0, f0);
        t7 = (u32)sub_3084E0();
        cnd_3f38d8 = t7 > ((r5 + 1) & 0xff);
        r0 = t7;
        r1 = 0;
        r14 = 0;
        r2 = 0;
        r5 = (r5 + 1) & 0xff;
        r3 = 0;
        if (cnd_3f38d8) goto L_3f38d8;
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
    t20 = (u32)sub_308540(0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    t21 = xr.r1;
    r0 = t20;
    r9 = 0x530640;
    r8 = 0;
    r1 = t21;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t20;
    r10 = 1;
    if ((s32)t20 > (s32)0) {
        t22 = (u32)sub_3084E0();
        r0 = t22;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((s32)t22 > (s32)r5) {
            t24 = (u32)sub_308540(0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
            *G<u32>(r4 + 0x2c) = *G<u32>((r7 + (((t24 << 3) - t24) << 2)) + 4);
            *G<u8>(r4 + 0x30) = *G<u8>((r7 + (((t24 << 3) - t24) << 2)) + 8);
            *G<u8>(r4 + 0x31) = *G<u8>((r7 + (((t24 << 3) - t24) << 2)) + 9);
            *G<u8>(r4 + 0x32) = *G<u8>((r7 + (((t24 << 3) - t24) << 2)) + 0xa);
            *G<u8>(r4 + 0x33) = *G<u8>((r7 + (((t24 << 3) - t24) << 2)) + 0xb);
            *G<u32>(r4 + 0x34) = *G<u32>((r7 + (((t24 << 3) - t24) << 2)) + 0xc);
            *G<u32>(r4 + 0x38) = *G<u32>((r7 + (((t24 << 3) - t24) << 2)) + 0x10);
            t33 = *G<u32>((r7 + (((t24 << 3) - t24) << 2)) + 0x14);
            *G<u32>(r4 + 0x3c) = t33;
            *G<u8>(r4 + 0x40) = *G<u8>((r7 + (((t24 << 3) - t24) << 2)) + 0x18);
            t35 = *G<u16>((r7 + (((t24 << 3) - t24) << 2)) + 0x19);
            *G<u16>(r4 + 0x41) = t35;
            t36 = *G<u8>((r7 + (((t24 << 3) - t24) << 2)) + 0x1b);
            *G<u8>(r4 + 0x43) = t36;
            r0 = t36;
            r5 = r4 + 0x28;
            r1 = t35;
            r2 = t33;
            r3 = 0;
            r14 = 0;
            goto L_3f3a30;
        }
    }
    t37 = (u32)sub_309358(4);
    t38 = (u32)sub_308710(r4 + 0x28, t37, 0, 0, f0);
    r0 = t38;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_3f3a30:
    t40 = (u32)sub_308790(0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    r0 = t40;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t40;
    if ((s32)t40 > (s32)0) {
        t41 = (u32)sub_3084E0();
        r0 = t41;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((s32)t41 > (s32)r5) {
            t43 = (u32)sub_308790(0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
            *G<u32>(r4 + 0x48) = *G<u32>((r7 + (((t43 << 3) - t43) << 2)) + 4);
            *G<u8>(r4 + 0x4c) = *G<u8>((r7 + (((t43 << 3) - t43) << 2)) + 8);
            *G<u8>(r4 + 0x4d) = *G<u8>((r7 + (((t43 << 3) - t43) << 2)) + 9);
            *G<u8>(r4 + 0x4e) = *G<u8>((r7 + (((t43 << 3) - t43) << 2)) + 0xa);
            *G<u8>(r4 + 0x4f) = *G<u8>((r7 + (((t43 << 3) - t43) << 2)) + 0xb);
            *G<u32>(r4 + 0x50) = *G<u32>((r7 + (((t43 << 3) - t43) << 2)) + 0xc);
            *G<u32>(r4 + 0x54) = *G<u32>((r7 + (((t43 << 3) - t43) << 2)) + 0x10);
            t51 = *G<u32>((r7 + (((t43 << 3) - t43) << 2)) + 0x14);
            *G<u32>(r4 + 0x58) = t51;
            *G<u8>(r4 + 0x5c) = *G<u8>((r7 + (((t43 << 3) - t43) << 2)) + 0x18);
            t53 = *G<u16>((r7 + (((t43 << 3) - t43) << 2)) + 0x19);
            *G<u16>(r4 + 0x5d) = t53;
            t54 = *G<u8>((r7 + (((t43 << 3) - t43) << 2)) + 0x1b);
            *G<u8>(r4 + 0x5f) = t54;
            r0 = t54;
            r5 = r4 + 0x44;
            r1 = t53;
            r2 = t51;
            r3 = 0;
            r14 = 0;
            goto L_3f3af0;
        }
    }
    t55 = (u32)sub_309358(5);
    t56 = (u32)sub_308710(r4 + 0x44, t55, 0, 0, f0);
    r0 = t56;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_3f3af0:
    t58 = (u32)sub_308790(0, 1, 0, 0, f0, f1, 0, 0, f2, f3);
    r0 = t58;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t58;
    if ((s32)t58 > (s32)0) {
        t59 = (u32)sub_3084E0();
        r0 = t59;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((s32)t59 > (s32)r5) {
            t61 = (u32)sub_308790(0, 1, 0, 0, f0, f1, 0, 0, f2, f3);
            *G<u32>(r4 + 0x64) = *G<u32>((r7 + (((t61 << 3) - t61) << 2)) + 4);
            *G<u8>(r4 + 0x68) = *G<u8>((r7 + (((t61 << 3) - t61) << 2)) + 8);
            *G<u8>(r4 + 0x69) = *G<u8>((r7 + (((t61 << 3) - t61) << 2)) + 9);
            *G<u8>(r4 + 0x6a) = *G<u8>((r7 + (((t61 << 3) - t61) << 2)) + 0xa);
            *G<u8>(r4 + 0x6b) = *G<u8>((r7 + (((t61 << 3) - t61) << 2)) + 0xb);
            *G<u32>(r4 + 0x6c) = *G<u32>((r7 + (((t61 << 3) - t61) << 2)) + 0xc);
            *G<u32>(r4 + 0x70) = *G<u32>((r7 + (((t61 << 3) - t61) << 2)) + 0x10);
            *G<u32>(r4 + 0x74) = *G<u32>((r7 + (((t61 << 3) - t61) << 2)) + 0x14);
            *G<u8>(r4 + 0x78) = *G<u8>((r7 + (((t61 << 3) - t61) << 2)) + 0x18);
            t71 = *G<u16>((r7 + (((t61 << 3) - t61) << 2)) + 0x19);
            *G<u16>(r4 + 0x79) = t71;
            t72 = *G<u8>((r7 + (((t61 << 3) - t61) << 2)) + 0x1b);
            *G<u8>(r4 + 0x7b) = t72;
            r0 = (t61 << 3) - t61;
            r5 = r4 + 0x60;
            r1 = t72;
            r2 = t71;
            r3 = 0;
            r14 = 0;
            goto L_3f3bc4;
        }
    }
    t73 = (u32)sub_309358(6);
    t74 = (u32)sub_308710(r4 + 0x60, t73, 0, 0, f0);
    r0 = t74;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_3f3bc4:
    t75 = (u32)sub_2EEFB4(0);
    *G<float>(fr + 0x104) = 3750.0f;
    *G<float>(fr + 0x108) = f19;
    *G<float>(fr + 0x10c) = 4310.0f;
    *G<float>(fr + 0x110) = 3650.0f;
    *G<float>(fr + 0x114) = f19;
    *G<float>(fr + 0x118) = 4310.0f;
    *G<float>(fr + 0x11c) = 3850.0f;
    *G<float>(fr + 0x120) = f19;
    *G<float>(fr + 0x12c) = f19;
    *G<float>(fr + 0x124) = 4310.0f;
    *G<float>(fr + 0x128) = 3550.0f;
    *G<float>(fr + 0x138) = f19;
    *G<float>(fr + 0x130) = 4310.0f;
    *G<float>(fr + 0x134) = 3950.0f;
    *G<float>(fr + 0x144) = f19;
    *G<float>(fr + 0x13c) = 4310.0f;
    *G<float>(fr + 0x140) = 3450.0f;
    *G<float>(fr + 0x150) = f19;
    *G<float>(fr + 0x148) = 4310.0f;
    *G<float>(fr + 0x14c) = 4050.0f;
    *G<float>(fr + 0x154) = 4310.0f;
    t77 = (u32)sub_3084E0();
    r0 = t77;
    r1 = 0;
    r14 = 0;
    f20 = 3750.0f;
    f0 = 4310.0f;
    f17 = 3650.0f;
    f18 = 3850.0f;
    f1 = 4050.0f;
    r6 = 0;
    r11 = fr + 0x104;
    r5 = 1;
    r2 = 0;
    r3 = 0;
    f21 = 1.0f;
    if (t77 > 1) {
    L_3f3c5c:
        t79 = (u32)sub_308540(0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        t80 = xr.r1;
        r0 = t79;
        r1 = t80;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t79 != r5) {
            t82 = (u32)sub_308790(0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
            r0 = t82;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t82 != r5) {
                t84 = (u32)sub_308790(0, 1, 0, 0, f0, f1, 0, 0, f2, f3);
                r0 = t84;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t84 != r5) {
                    *G<u32>(fr + 0) = r7 + (((r5 << 3) - r5) << 2);
                    t85 = (u32)sub_308C28(r7 + (((r5 << 3) - r5) << 2), 1, 0, r3, f0, f1, 0, 0, f2, f3);
                    t88 = (u32)sub_308CEC(*G<u32>(fr + 0), 1);
                    t90 = (u32)sub_2F9844(*G<u32>(fr + 0), 1, 0, 0, f21, f19, 0, 0, 0.0f, 0.0f);
                    t92 = (u32)sub_3091B4(*G<u32>(fr + 0), 0, 0, 0, f19);
                    t94 = (u32)sub_307DD0(*G<u32>(fr + 0), r11 + ((r6 + (r6 << 1)) << 2));
                    r0 = r6 + 1;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    r6 = (r6 + 1) & 0xff;
                }
            }
        }
        t95 = (u32)sub_3084E0();
        cnd_3f3d14 = t95 > ((r5 + 1) & 0xff);
        r0 = t95;
        r5 = (r5 + 1) & 0xff;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (cnd_3f3d14) goto L_3f3c5c;
    }
    *G<float>(fr + 0x158) = f20;
    *G<float>(fr + 0x15c) = f19;
    *G<float>(fr + 0x160) = 4500.0f;
    t96 = (u32)sub_307DD0(fr + 0xe8, fr + 0x158);
    t97 = (u32)sub_3091B4(fr + 0xe8, 0, 0, 0, f19);
    t98 = (u32)sub_2F9844(fr + 0xe8, 1, 0, 0, f21, f19, 0, 0, 0.0f, 0.0f);
    t99 = (u32)sub_308C28(r4 + 0x28, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t101 = (u32)sub_308CEC(r4 + 0x28, 1);
    *G<float>(fr + 0x158) = f17;
    *G<float>(fr + 0x15c) = f19;
    *G<float>(fr + 0x160) = 4500.0f;
    t102 = (u32)sub_307DD0(r4 + 0x28, fr + 0x158);
    t103 = (u32)sub_3091B4(r4 + 0x28, 0, 0, 0, f19);
    t104 = (u32)sub_2E6794(r4 + 0x28, 1, 0, 0, 0.0f);
    t105 = (u32)sub_2F9844(r4 + 0x28, 1, 0, 0, f21, f19, 0, 0, 0.0f, 0.0f);
    t106 = (u32)sub_308C28(r4 + 0x44, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t108 = (u32)sub_308CEC(r4 + 0x44, 1);
    *G<float>(fr + 0x160) = 4500.0f;
    *G<float>(fr + 0x158) = f18;
    *G<float>(fr + 0x15c) = f19;
    t109 = (u32)sub_307DD0(r4 + 0x44, fr + 0x158);
    t110 = (u32)sub_3091B4(r4 + 0x44, 0, 0, 0, f19);
    t111 = (u32)sub_2F9844(r4 + 0x44, 1, 0, 0, f21, f19, 0, 0, 0.0f, 0.0f);
    t112 = (u32)sub_308C28(r4 + 0x60, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t114 = (u32)sub_308CEC(r4 + 0x60, 1);
    *G<float>(fr + 0x158) = 3900.0f;
    *G<float>(fr + 0x15c) = f19;
    *G<float>(fr + 0x160) = 4500.0f;
    t115 = (u32)sub_307DD0(r4 + 0x60, fr + 0x158);
    t116 = (u32)sub_3091B4(r4 + 0x60, 0, 0, 0, f19);
    t117 = (u32)sub_2F9844(r4 + 0x60, 1, 0, 0, f21, f19, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 0x158) = f20;
    *G<float>(fr + 0x15c) = f19;
    *G<float>(fr + 0x160) = 5050.0f;
    t118 = (u32)sub_307DD0(r4 + 0x10, fr + 0x158);
    t119 = (u32)sub_3091B4(r4 + 0x10, 0, 0, 0, 3.1415927410125732f);
    t120 = (u32)sub_30921C(r4 + 0x10, 0x41, 0, 0, f21, f19, 0, 0, 0.0f, 0.0f);
    t122 = xr.s1;
    t123 = (u32)sub_308C28(r4 + 0x10, 1, 0, 0, 0.0f, t122, 0, 0, 0.0f, 0.0f);
    t126 = (u32)sub_2EEF84(*G<u32>(r4 + 0x14), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t127 = (u32)sub_304448(r4 + 0x94);
    *G<float>(fr + 0x1a4) = f20;
    *G<float>(fr + 0x1a8) = f19;
    *G<float>(fr + 0x1ac) = 4500.0f;
    *G<float>(fr + 0x158) = f20;
    *G<float>(fr + 0x15c) = 1405.0f;
    *G<float>(fr + 0x160) = 6050.0f;
    t128 = (u32)sub_304378(r4 + 0x94, fr + 0x158, fr + 0x1a4, 0x5b8c20);
    t130 = (u32)sub_303EEC(2, 0, 0, 0, f16, 0.0f, 0, 0, 0.0f, 0.0f);
    t131 = (u32)sub_2F5220(0, 0, 0, 0, f16);
    t132 = (u32)sub_2EE8C4(r4 + 0x94, 0, 0, 0, 1650.0f, 4.0f);
    f23 = 4500.0f;
    r1 = 0;
    r0 = t132;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f22 = 5050.0f;
    r5 = fr + 0x15c;
    f16 = 2.0f;
    f18 = f19;
L_3f3f50:
    t133 = (u32)sub_2ED7D4(r4 + 0x94, 0, 0, r3, 0.0f, f1);
    t134 = subf_2F48D0();
    t135 = (u32)sub_2F4CF8();
    cnd_3f3f50 = (t134 + f18) < f16;
    r0 = t135;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = f16;
    f18 = t134 + f18;
    if (cnd_3f3f50) goto L_3f3f50;
    t136 = (u32)sub_303F58(2, 0, 0, 0, f16, f1, 0, 0, f2, f3);
    r0 = t136;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f17 = f16;
    f18 = f19;
    r5 = r4;
    if (f19 < f16) {
    L_3f3fa4:
        r0 = r5 + 0x94;
        goto L_3f3ff8;
    L_3f3ff8:
        t137 = (u32)sub_2ED7D4(r0, 0, 0, r3, 0.0f, f1);
        t138 = subf_2F48D0();
        t139 = (u32)sub_2F4CF8();
        cnd_3f3ff8 = (t138 + f18) < f17;
        r0 = t139;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f18 = t138 + f18;
        if (cnd_3f3ff8) goto L_3f3fa4;
    }
    t140 = (u32)sub_308C28(r4 + 0x10, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    *G<float>(fr + 0x170) = f20;
    *G<float>(fr + 0x174) = 400.0f;
    *G<float>(fr + 0x178) = 5500.0f;
    *G<float>(fr + 0x18c) = f20;
    *G<float>(fr + 0x190) = 50.0f;
    *G<float>(fr + 0x194) = f23;
    t142 = (u32)sub_304378(r4 + 0x94, fr + 0x170, fr + 0x18c, 0x5b8c20);
    t144 = (u32)sub_309330(r4 + 0x10);
    *G<u32>(fr + 0x180) = *G<u32>(t144);
    *G<u32>(fr + 0x184) = *G<u32>(t144 + 4);
    t147 = *G<float>(t144 + 8);
    *G<float>(fr + 0x188) = t147 + 350.0f;
    t148 = (u32)sub_3084E0();
    r1 = 0;
    r0 = t148;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t147 + 350.0f;
    f1 = 350.0f;
    r5 = 0;
    f17 = 0.10000000149011612f;
    if (t148 > 0) {
    L_3f40a4:
        *G<u32>(fr + 0) = r8;
        t149 = (u32)sub_2EE70C(r7 + (((r5 << 3) - r5) << 2), fr + 0x180, 0, 0, f17, 0.0f, *G<u32>(fr + 0));
        t150 = (u32)sub_3084E0();
        cnd_3f40a4 = t150 > ((r5 + 1) & 0xff);
        r0 = t150;
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r14 = 0;
        r5 = (r5 + 1) & 0xff;
        if (cnd_3f40a4) goto L_3f40a4;
    }
    *G<u32>(fr + 0) = r8;
    t151 = (u32)sub_2EE70C(r4 + 0x28, fr + 0x180, 0, 0, f17, 0.0f, *G<u32>(fr + 0));
    *G<u32>(fr + 0) = r8;
    t152 = (u32)sub_2EE70C(r4 + 0x44, fr + 0x180, 0, 0, f17, 0.0f, *G<u32>(fr + 0));
    *G<u32>(fr + 0) = r8;
    t153 = (u32)sub_2EE70C(r4 + 0x60, fr + 0x180, 0, 0, f17, 0.0f, *G<u32>(fr + 0));
    t154 = (u32)sub_303EEC(2, 0, 0, 0, 0.5f, 0.0f, 0, 0, 0.0f, 0.0f);
    t155 = (u32)sub_2EEF20(0, 0, 0, 0, 0.5f, 0.0f, 0, 0, 0.0f, 0.0f);
    t156 = (u32)sub_303FB4(0x66, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = 0x5b8c38;
    t158 = (u32)sub_3085D8(r4 + 0x28, 2, 3, 1, 0.699999988079071f, 0.0f, *G<u32>(fr + 0));
    t160 = (u32)sub_2FE418(r4 + 0x28, 1, 0, 0, f19);
    t161 = (u32)sub_2F9844(r4 + 0x28, 0x1c, 2, 0, f21, f19, 0, 0, 0.0f, 0.0f);
    t162 = (u32)sub_2FD338(0x2135, 0, 0, 0, 0.20000000298023224f, 0.0f);
    t163 = (u32)sub_308C38(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t164 = (u32)sub_308C28(r4 + 0x10, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t167 = (u32)sub_2EEF84(*G<u32>(r4 + 0x14), 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 0x164) = f20;
    *G<float>(fr + 0x168) = 237.89999389648438f;
    *G<float>(fr + 0x16c) = 3864.800048828125f;
    *G<float>(fr + 0x198) = f20;
    *G<float>(fr + 0x19c) = 90.0f;
    *G<float>(fr + 0x1a0) = f22;
    t168 = (u32)sub_304378(r4 + 0x94, fr + 0x164, fr + 0x198, 0x5b8c20);
    t170 = (u32)sub_2FD338(0x2136, 0, 0, 0, 0.20000000298023224f, 0.0f);
    t171 = (u32)sub_308C38(r4, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t172 = (u32)sub_308C28(r4 + 0x10, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t174 = (u32)sub_304378(r4 + 0x94, fr + 0x170, fr + 0x18c, 0x5b8c20);
    t176 = (u32)sub_2FD338(0x2137, 0, 0, 0, 0.20000000298023224f, 0.0f);
    t177 = (u32)sub_2F9844(r4 + 0x28, 1, 0, 0, f21, f19, 0, 0, 0.0f, 0.0f);
    t178 = (u32)sub_303FB4(0x66, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = 0x5b8c38;
    t180 = (u32)sub_3085D8(fr + 0xe8, 2, 0, 1, 0.699999988079071f, 0.0f, *G<u32>(fr + 0));
    t182 = (u32)sub_2FE418(fr + 0xe8, 4, 0, 0, f19);
    t183 = (u32)sub_2E6794(fr + 0xe8, 1, 0, 0, 0.0f);
    t184 = (u32)sub_2F9844(fr + 0xe8, 0x19, 1, 0, f21, f19, 0, 0, 0.0f, 0.0f);
    t185 = (u32)sub_2F9778(fr + 0xe8, 0x3e);
    t186 = (u32)sub_2FE418(fr + 0xe8, 6, 0, 0, f19);
    *G<u32>(fr + 0) = r10;
    t187 = (u32)sub_3064A4(r4 + 0x28, 0, 0, 0, 1.2217304706573486f, 0.5f, *G<u32>(fr + 0));
    *G<u32>(fr + 0) = r10;
    t188 = (u32)sub_3064A4(fr + 0xe8, 0, 0, 0, 5.061454772949219f, 0.5f, *G<u32>(fr + 0));
    t189 = (u32)sub_2F4BA4(fr + 0xe8);
    t190 = (u32)sub_2F9844(fr + 0xe8, 0x22, 2, 0, f21, f19, 0, 0, 0.0f, 0.0f);
    t191 = (u32)sub_2FD338(0x2138, 0, 0, 0, 0.20000000298023224f, 0.0f);
    t192 = (u32)sub_2F9844(fr + 0xe8, 1, 0, 0, f21, f19, 0, 0, 0.0f, 0.0f);
    f0 = 5.061454772949219f;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r0 = r4 + 0x44;
    r14 = 0;
    f1 = 0.5f;
    f23 = 0.5f;
    f18 = 0.699999988079071f;
    r5 = 0x5b8c38;
    f17 = 0.20000000298023224f;
    f20 = 1.2217304706573486f;
    f22 = 5.061454772949219f;
    goto L_3f4414;
L_3f4414:
    *G<u32>(fr + 0) = r10;
    t193 = (u32)sub_3064A4(r0, r1, r2, r3, f0, f1, *G<u32>(fr + 0));
    t194 = (u32)sub_2F4BA4(r4 + 0x44);
    t195 = (u32)sub_2F9844(r4 + 0x44, 0x15, 0, 0, f21, f19, 0, 0, 0.0f, 0.0f);
    t196 = (u32)sub_2FD338(0x2139, 0, 0, 0, f17, 0.0f);
    *G<u32>(fr + 0) = r10;
    t197 = (u32)sub_3064A4(r4 + 0x60, 0, 0, 0, f22, f23, *G<u32>(fr + 0));
    t198 = (u32)sub_2F4BA4(r4 + 0x60);
    t199 = (u32)sub_2F9844(r4 + 0x60, 0x1f, 1, 0, f21, f19, 0, 0, 0.0f, 0.0f);
    t200 = (u32)sub_2FD338(0x213a, 0, 0, 0, f17, 0.0f);
    t201 = (u32)sub_303FB4(0x66, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = r5;
    t203 = (u32)sub_3085D8(fr + 0xe8, 2, 4, 1, f18, 0.0f, *G<u32>(fr + 0));
    *G<u32>(fr + 0) = r10;
    t205 = (u32)sub_3064A4(fr + 0xe8, 0, 0, 0, f20, f23, *G<u32>(fr + 0));
    t206 = (u32)sub_2F9844(fr + 0xe8, 0x1f, 1, 0, f21, f19, 0, 0, 0.0f, 0.0f);
    t207 = (u32)sub_2FD338(0x213b, 0, 0, 0, f17, 0.0f);
    *G<u32>(fr + 0) = r10;
    t208 = (u32)sub_3064A4(r4 + 0x28, 0, 0, 0, f20, f23, *G<u32>(fr + 0));
    t209 = (u32)sub_2F9844(r4 + 0x28, 0x1c, 2, 0, f21, f19, 0, 0, 0.0f, 0.0f);
    t210 = (u32)sub_2FD338(0x213c, 0, 0, 0, f17, 0.0f);
    t211 = (u32)sub_2F9844(r4 + 0x60, 0x1c, 2, 0, f21, f19, 0, 0, 0.0f, 0.0f);
    t212 = (u32)sub_2FD338(0x213d, 0, 0, 0, f17, 0.0f);
    t213 = (u32)sub_2F9844(r4 + 0x44, 0x1c, 2, 0, f21, f19, 0, 0, 0.0f, 0.0f);
    t214 = (u32)sub_2FD338(0x213e, 0, 0, 0, f17, 0.0f);
    *G<u32>(fr + 0) = r10;
    t215 = (u32)sub_3064A4(fr + 0xe8, 0, 0, 0, f19, f23, *G<u32>(fr + 0));
    t216 = (u32)sub_2F9844(fr + 0xe8, 0x1a, 1, 0, f21, f19, 0, 0, 0.0f, 0.0f);
    t217 = (u32)sub_2F9778(fr + 0xe8, 0x3e);
    t218 = (u32)sub_2F9844(fr + 0xe8, 1, 0, 0, f21, f19, 0, 0, 0.0f, 0.0f);
    t219 = (u32)sub_308C38(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t220 = (u32)sub_308C28(r4 + 0x10, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t222 = (u32)sub_304378(r4 + 0x94, fr + 0x164, fr + 0x198, 0x5b8c20);
    t224 = (u32)sub_2FD338(0x213f, 0, 0, 0, f17, 0.0f);
    *G<u32>(fr + 0) = r10;
    t225 = (u32)sub_3064A4(r4 + 0x10, 0, 0, 0, f19, f23, *G<u32>(fr + 0));
    t226 = (u32)sub_2F4BA4(r4 + 0x10);
    t227 = (u32)sub_2F5220(0, 0, 0, 0, f23);
    t228 = (u32)sub_308C38(r4, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t229 = (u32)sub_308C28(r4 + 0x10, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t231 = (u32)sub_304378(r4 + 0x94, fr + 0x170, fr + 0x18c, 0x5b8c20);
    t233 = (u32)sub_2FE418(r4 + 0x28, 6, 0, 0, f19);
    t234 = (u32)sub_2F9844(r4 + 0x28, 1, 0, 0, f21, f19, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = r8;
    t235 = (u32)sub_2EE7A0(r4 + 0x28, r4 + 0x10, 0, 0, f23, 0.0f, *G<u32>(fr + 0));
    t236 = (u32)sub_2F9844(r4 + 0x44, 1, 0, 0, f21, f19, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = r8;
    t237 = (u32)sub_2EE7A0(r4 + 0x44, r4 + 0x10, 0, 0, f23, 0.0f, *G<u32>(fr + 0));
    t238 = (u32)sub_2F9844(r4 + 0x60, 1, 0, 0, f21, f19, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = r8;
    t239 = (u32)sub_2EE7A0(r4 + 0x60, r4 + 0x10, 0, 0, f23, 0.0f, *G<u32>(fr + 0));
    t240 = (u32)sub_2F4BA4(r4 + 0x60);
    t241 = (u32)sub_2F9844(fr + 0xe8, 0x1f, 1, 0, f21, f19, 0, 0, 0.0f, 0.0f);
    t242 = (u32)sub_2FD338(0x2140, 0, 0, 0, f17, 0.0f);
    t243 = (u32)sub_308C38(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t244 = (u32)sub_308C28(r4 + 0x10, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t246 = (u32)sub_304378(r4 + 0x94, fr + 0x164, fr + 0x198, 0x5b8c20);
    t248 = (u32)sub_2FD338(0x2141, 0, 0, 0, f17, 0.0f);
    t249 = (u32)sub_309330(r4 + 0x10);
    t250 = (u32)sub_307DD0(r4 + 0x7c, t249);
    t251 = (u32)sub_2EDB7C(r4 + 0x7c, 0, 0, 0, f16, 0.0f);
    t252 = (u32)sub_2E66E4(r4 + 0x7c, 0, 0, 0, f23, 0.0f, 0, 0, 0.0f, 0.0f);
    t253 = (u32)sub_308CEC(r4 + 0x7c, 1);
    t254 = (u32)sub_308C28(r4 + 0x7c, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t256 = (u32)sub_30921C(r4 + 0x7c, 0, 0, 0, f21, f19, 0, 0, 0.0f, 0.0f);
    t258 = xr.s1;
    t259 = (u32)sub_303FB4(0x4b, 0, 0, 0, 0.0f, t258, 0, 0, 0.0f, 0.0f);
    t261 = (u32)sub_2F5220(0, 0, 0, 0, 0.3499999940395355f);
    t262 = (u32)sub_308C28(r4 + 0x10, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t264 = (u32)sub_308CEC(r4 + 0x10, 0);
    t265 = (u32)sub_2F9778(r4 + 0x7c, 0x3e);
    t266 = (u32)sub_2F5220(0, 0, 0, 0, f23);
    t267 = (u32)sub_2EDBA8(r4 + 0x94, 0, 0, 0, f19);
    t269 = (u32)sub_2ED2A4(0, 0, 0, 0, *G<float>(0x49f580), 0.0f, 0, 0, 0.0f, 0.0f);
    t271 = (u32)sub_2F0248(0x22, 0, 0, 0, *G<float>(0x49f580), f21, 0, 0, 0.0f, 0.0f);
    t272 = (u32)sub_308C38(r4, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t273 = (u32)sub_3084E0();
    r0 = t273;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f18 = f19;
    r5 = 0;
    if (t273 > 0) {
    L_3f4914:
        t274 = (u32)sub_2F9844(r7 + (((r5 << 3) - r5) << 2), 0x20, 2, r3, f21, f18, 0, 0, f2, f3);
        t275 = (u32)sub_3084E0();
        cnd_3f4914 = t275 > ((r5 + 1) & 0xff);
        r0 = t275;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r5 = (r5 + 1) & 0xff;
        if (cnd_3f4914) goto L_3f4914;
    }
    t276 = (u32)sub_2F9844(r4 + 0x28, 0x20, 2, r3, f21, f18, 0, 0, f2, f3);
    t277 = (u32)sub_2F9844(r4 + 0x44, 0x20, 2, 0, f21, f18, 0, 0, 0.0f, 0.0f);
    t278 = (u32)sub_2F9844(r4 + 0x60, 0x20, 2, 0, f21, f18, 0, 0, 0.0f, 0.0f);
    t279 = (u32)sub_2F5220(0, 0, 0, 0, f23);
    t280 = (u32)sub_2EE8C4(r4 + 0x94, 0, 0, 0, 2400.0f, 8.0f);
    r2 = 0;
    r1 = 0;
    r0 = t280;
    r3 = 0;
    r14 = 0;
    f16 = 5.0f;
    f17 = 3.0f;
    f19 = f18;
L_3f49bc:
    t281 = (u32)sub_2ED7D4(r4 + 0x94, 0, 0, r3, 0.0f, f1);
    t282 = subf_2F48D0();
    t283 = (u32)sub_2F4CF8();
    cnd_3f49bc = (t282 + f19) < f17;
    r0 = t283;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f19 = t282 + f19;
    if (cnd_3f49bc) goto L_3f49bc;
    t284 = (u32)sub_303F58(2, 0, 0, 0, f16, f1, 0, 0, f2, f3);
    r0 = t284;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (f18 < f16) {
    L_3f4a00:
        t285 = (u32)sub_2ED7D4(r4 + 0x94, 0, 0, r3, 0.0f, f1);
        t286 = subf_2F48D0();
        t287 = (u32)sub_2F4CF8();
        cnd_3f4a00 = (t286 + f18) < f16;
        r0 = t287;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f18 = t286 + f18;
        if (cnd_3f4a00) goto L_3f4a00;
    }
    t288 = (u32)sub_2EDFAC(0xe, 0);
    t289 = (u32)sub_30804C(fr + 0xe8, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    t291 = (u32)sub_322B24(fr + 8, 0x30804c, 0x1c, 8);
    return t291;
}

// 0x3f4aa0: machine-generated draft
// not decompiled yet: sub_2F82A0
GFUNC(0x3f4aa0, u32, sub_3F4AA0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_2F82A0(7);
}

// 0x3f4aa8: machine-generated draft
// not decompiled yet: sub_2EE220, sub_30804C, sub_309284, sub_321AB0
GFUNC(0x3f4aa8, u32, sub_3F4AA8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t10{}, t2{}, t4{}, t6{}, t8{};
    *G<u32>(r0) = 0x4ccd80;
    t1 = (u32)sub_2EE220(r0 + 0x94, 0, r2, r3, f0, f1);
    t2 = (u32)sub_309284(t1 - 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t4 = (u32)sub_30804C(t2 - 0x1c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t6 = (u32)sub_30804C(t4 - 0x1c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t8 = (u32)sub_30804C(t6 - 0x1c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t10 = (u32)sub_309284(t8 - 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t10 - 0x10, 0, 0, 0);
}

// 0x3f4af0: machine-generated draft
// not decompiled yet: sub_2EEF20, sub_2EEFB4, sub_2F086C, sub_2F0E84, sub_2F5220, sub_303EEC, sub_303F58, sub_307DD0, sub_3084E0, sub_308710, sub_308C28, sub_3091B4, sub_31F1A0, sub_322B24
GFUNC(0x3f4af0, u32, sub_3F4AF0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t20{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_3f4bc0{};
    const Frame fr(272);   // 272 bytes of locals
    t1 = (u32)sub_303F58(2, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    t2 = (u32)sub_2F5220(0, 0, 0, 0, 1.0f);
    t3 = (u32)sub_2EEFB4(0);
    t5 = (u32)sub_31F1A0(fr + 0, 0x308f64, 0x1c, 8);
    t6 = (u32)sub_3084E0();
    r0 = t6;
    f16 = 0.0f;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0;
    if (t6 > 0) {
        r7 = 0x530640;
        f18 = 3750.0f;
        f17 = 2520.0f;
        r6 = fr + 0;
    L_3f4b50:
        t7 = (u32)sub_2F086C(r4);
        t8 = (u32)sub_308710(r6 + (((r4 << 3) - r4) << 2), t7, 0, 0, f0);
        *G<float>(fr + 0xe0) = f18;
        *G<float>(fr + 0xe4) = f16;
        *G<float>(fr + 0xe8) = f17;
        t9 = (u32)sub_307DD0(r6 + (((r4 << 3) - r4) << 2), fr + 0xe0);
        t10 = (u32)sub_3091B4(r6 + (((r4 << 3) - r4) << 2), 0, 0, 0, f16);
        r0 = t10;
        r1 = 0;
        r14 = 0;
        r5 = r6 + (((r4 << 3) - r4) << 2);
        r2 = 0;
        r3 = 0;
        if (r4 != 0) {
            t12 = (u32)sub_2F0E84(0, r4, 1);
            t13 = (u32)sub_308C28(r5, 0, 0, 0, f0, f1, 0, 0, f2, f3);
            t14 = xr.r1;
            r0 = t13;
            r2 = 0;
            r1 = t14;
            r3 = 0;
            r14 = 0;
        }
        t15 = (u32)sub_3084E0();
        cnd_3f4bc0 = t15 > ((r4 + 1) & 0xff);
        r0 = t15;
        r4 = (r4 + 1) & 0xff;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (cnd_3f4bc0) goto L_3f4b50;
    }
    t16 = (u32)sub_303EEC(2, 0, 0, 0, 0.5f, f1, 0, 0, f2, f3);
    t17 = (u32)sub_2EEF20(0, 0, 0, 0, 0.5f, 0.0f, 0, 0, 0.0f, 0.0f);
    t18 = (u32)sub_2EEFB4(1);
    t20 = (u32)sub_322B24(fr + 0, 0x30804c, 0x1c, 8);
    return t20;
}

// 0x3f4c40: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x3f4c40, u32, sub_3F4C40, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x3f4c44: machine-generated draft
// not decompiled yet: sub_2E6794, sub_2E8BFC, sub_2E8EFC, sub_2E8F8C, sub_2ED878, sub_2EE220, sub_2EE344, sub_2EE70C, sub_2EE83C, sub_2EE858, sub_2EEA3C, sub_2EEF20, sub_2EEFB4, sub_2F086C, sub_2F0E84, sub_2F2ACC, sub_2F4BA4, sub_2F4C20, sub_2F4CF8, sub_2F5220, sub_2F9728, sub_2F9778, sub_2F9844, sub_2FD338, sub_2FDDF0, sub_2FDE20, sub_2FDF24, sub_2FE418, sub_300C6C, sub_303CA0, sub_303EEC, sub_303F58, sub_303FB4, sub_304378, sub_304448, sub_3064A4, sub_307B84, sub_307DB8, sub_307DC4, sub_307DD0, sub_30804C, sub_30845C, sub_3084E0, sub_308540, sub_308710, sub_308790, sub_308C28, sub_308CEC, sub_308D84, sub_308F64, sub_3091B4, sub_30921C, sub_309284, sub_309330, sub_309358, sub_30A6B4, sub_31F1A0, sub_322B24
GFUNC(0x3f4c44, u32, sub_3F4C44, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{};
    u32 t1{}, t10{}, t11{}, t110{}, t111{}, t113{}, t114{}, t115{}, t116{}, t118{}, t119{}, t12{}, t120{}, t122{}, t123{}, t124{}, t125{}, t126{}, t127{}, t128{}, t13{}, t131{}, t132{}, t133{}, t135{}, t136{}, t138{}, t139{}, t14{}, t141{}, t142{}, t143{}, t144{}, t145{}, t146{}, t148{}, t15{}, t151{}, t153{}, t154{}, t156{}, t157{}, t158{}, t159{}, t16{}, t160{}, t161{}, t162{}, t163{}, t164{}, t165{}, t166{}, t167{}, t168{}, t169{}, t17{}, t170{}, t171{}, t175{}, t177{}, t178{}, t179{}, t180{}, t181{}, t182{}, t183{}, t184{}, t185{}, t186{}, t187{}, t188{}, t189{}, t19{}, t191{}, t192{}, t193{}, t194{}, t195{}, t196{}, t197{}, t198{}, t199{}, t2{}, t200{}, t201{}, t202{}, t203{}, t205{}, t206{}, t207{}, t208{}, t209{}, t210{}, t211{}, t212{}, t213{}, t214{}, t215{}, t216{}, t217{}, t218{}, t222{}, t226{}, t227{}, t228{}, t229{}, t230{}, t231{}, t232{}, t233{}, t234{}, t235{}, t236{}, t237{}, t238{}, t239{}, t24{}, t240{}, t241{}, t242{}, t243{}, t244{}, t245{}, t246{}, t247{}, t248{}, t249{}, t250{}, t251{}, t252{}, t253{}, t254{}, t255{}, t256{}, t257{}, t258{}, t259{}, t260{}, t261{}, t262{}, t263{}, t264{}, t265{}, t266{}, t267{}, t268{}, t269{}, t270{}, t271{}, t272{}, t273{}, t274{}, t275{}, t276{}, t277{}, t278{}, t279{}, t28{}, t280{}, t281{}, t282{}, t283{}, t284{}, t285{}, t286{}, t287{}, t288{}, t289{}, t29{}, t290{}, t291{}, t292{}, t293{}, t295{}, t297{}, t298{}, t299{}, t300{}, t301{}, t302{}, t304{}, t305{}, t306{}, t308{}, t309{}, t311{}, t312{}, t314{}, t316{}, t36{}, t4{}, t40{}, t41{}, t52{}, t53{}, t54{}, t55{}, t67{}, t68{}, t69{}, t7{}, t70{}, t82{}, t83{}, t84{}, t85{}, t9{}, t90{}, t97{}, t98{};
    bool cnd_3f4e9c{}, cnd_3f51cc{}, cnd_3f5e28{}, fc_3f5e08_eq{};
    const Frame fr(728);   // 728 bytes of locals
    t1 = (u32)sub_303F58(2, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    t2 = (u32)sub_2F5220(0, 0, 0, 0, 1.0f);
    *G<float>(fr + 0x234) = 2450.0f;
    *G<float>(fr + 0x22c) = 3750.0f;
    *G<float>(fr + 0x230) = 0.0f;
    t4 = (u32)sub_308540(0, 0, 0, 0, 2450.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t7 = (u32)sub_308790(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t9 = (u32)sub_308790(0, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t10 = (u32)sub_308F64(fr + 4);
    t11 = (u32)sub_308F64(fr + 0x20);
    t12 = (u32)sub_308F64(fr + 0x138);
    t13 = (u32)sub_31F1A0(fr + 0x58, 0x308f64, 0x1c, 8);
    t14 = (u32)sub_3084E0();
    r0 = t14;
    f17 = 0.0f;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f18 = 1.0f;
    r4 = 0x530640;
    f16 = 3750.0f;
    r7 = t4;
    r8 = t7;
    r9 = t9;
    r5 = 0;
    r10 = 1;
    r11 = fr + 0x58;
    if (t14 > 0) {
    L_3f4d0c:
        t15 = (u32)sub_2F086C(r5);
        t16 = (u32)sub_308710(r11 + (((r5 << 3) - r5) << 2), t15, 0, 0, f0);
        r0 = t16;
        r1 = 0;
        r14 = 0;
        r4 = r11 + (((r5 << 3) - r5) << 2);
        r2 = 0;
        if (r5 == r7) {
            t17 = (u32)sub_308D84(7, 0, 0, 0, f0);
            *G<u32>(fr + 8) = *G<u32>(r4 + 4);
            t19 = *G<u8>(r4 + 8);
            *G<u8>(fr + 0xc) = t19;
            *G<u8>(fr + 0xd) = *G<u8>(r4 + 9);
            *G<u8>(fr + 0xe) = *G<u8>(r4 + 0xa);
            *G<u8>(fr + 0xf) = *G<u8>(r4 + 0xb);
            *G<u32>(fr + 0x10) = *G<u32>(r4 + 0xc);
            t24 = *G<u32>(r4 + 0x10);
            *G<u32>(fr + 0x14) = t24;
            *G<u32>(fr + 0x18) = *G<u32>(r4 + 0x14);
            *G<u8>(fr + 0x1c) = *G<u8>(r4 + 0x18);
            *G<u16>(fr + 0x1d) = *G<u16>(r4 + 0x19);
            t28 = *G<u8>(r4 + 0x1b);
            *G<u8>(fr + 0x1f) = t28;
            r0 = t28;
            r1 = t24;
            r2 = t19;
            r3 = r6 & 0xffffff00;
            r14 = 0;
            r6 = (r6 & 0xffffff00) | r10;
        }
        if (r5 == r8) {
            t29 = (u32)sub_308D84(8, 0, 0, 0, f0);
            *G<u32>(fr + 0x24) = *G<u32>(r4 + 4);
            *G<u8>(fr + 0x28) = *G<u8>(r4 + 8);
            *G<u8>(fr + 0x29) = *G<u8>(r4 + 9);
            *G<u8>(fr + 0x2a) = *G<u8>(r4 + 0xa);
            *G<u8>(fr + 0x2b) = *G<u8>(r4 + 0xb);
            *G<u32>(fr + 0x2c) = *G<u32>(r4 + 0xc);
            t36 = *G<u32>(r4 + 0x10);
            *G<u32>(fr + 0x30) = t36;
            *G<u32>(fr + 0x34) = *G<u32>(r4 + 0x14);
            *G<u8>(fr + 0x38) = *G<u8>(r4 + 0x18);
            *G<u16>(fr + 0x39) = *G<u16>(r4 + 0x19);
            t40 = *G<u8>(r4 + 0x1b);
            *G<u8>(fr + 0x3b) = t40;
            r0 = t40;
            r1 = t36;
            r2 = r6 & 0xffff00ff;
            r3 = (r10 << 8) & 0xff00;
            r14 = 0;
            r6 = (r6 & 0xffff00ff) | ((r10 << 8) & 0xff00);
        }
        if (r5 == r9) {
            t41 = (u32)sub_308D84(9, 0, 0, 0, f0);
            *G<u32>(fr + 0x13c) = *G<u32>(r4 + 4);
            *G<u8>(fr + 0x140) = *G<u8>(r4 + 8);
            *G<u8>(fr + 0x141) = *G<u8>(r4 + 9);
            *G<u8>(fr + 0x142) = *G<u8>(r4 + 0xa);
            *G<u8>(fr + 0x143) = *G<u8>(r4 + 0xb);
            *G<u32>(fr + 0x144) = *G<u32>(r4 + 0xc);
            *G<u32>(fr + 0x148) = *G<u32>(r4 + 0x10);
            *G<u32>(fr + 0x14c) = *G<u32>(r4 + 0x14);
            *G<u8>(fr + 0x150) = *G<u8>(r4 + 0x18);
            *G<u16>(fr + 0x151) = *G<u16>(r4 + 0x19);
            t52 = *G<u8>(r4 + 0x1b);
            *G<u8>(fr + 0x153) = t52;
            r0 = t52;
            r1 = fr + 0x101;
            r2 = r6 & 0xff00ffff;
            r3 = (r10 << 0x10) & 0xff0000;
            r14 = 0;
            r6 = (r6 & 0xff00ffff) | ((r10 << 0x10) & 0xff0000);
        }
        t53 = (u32)sub_3084E0();
        cnd_3f4e9c = t53 > ((r5 + 1) & 0xff);
        r0 = t53;
        r5 = (r5 + 1) & 0xff;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (cnd_3f4e9c) goto L_3f4d0c;
    }
    r8 = (u32)(s32)(s8)r6;
    r9 = 0;
    if ((u32)(s32)(s8)r6 == 0) {
        t54 = (u32)sub_309358(7);
        t55 = (u32)sub_30845C(fr + 0x278, t54, 0, 0, f0);
        *G<u32>(fr + 8) = *G<u32>(t55 + 4);
        *G<u8>(fr + 0xc) = *G<u8>(t55 + 8);
        *G<u8>(fr + 0xd) = *G<u8>(t55 + 9);
        *G<u8>(fr + 0xe) = *G<u8>(t55 + 0xa);
        *G<u8>(fr + 0xf) = *G<u8>(t55 + 0xb);
        *G<u32>(fr + 0x10) = *G<u32>(t55 + 0xc);
        *G<u32>(fr + 0x14) = *G<u32>(t55 + 0x10);
        *G<u32>(fr + 0x18) = *G<u32>(t55 + 0x14);
        *G<u8>(fr + 0x1c) = *G<u8>(t55 + 0x18);
        *G<u16>(fr + 0x1d) = *G<u16>(t55 + 0x19);
        *G<u8>(fr + 0x1f) = *G<u8>(t55 + 0x1b);
        t67 = (u32)sub_30804C(fr + 0x278, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
        t68 = xr.r1;
        r0 = t67;
        r1 = t68;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    r0 = r6 << 0x10;
    r7 = (u32)((s32)(r6 << 0x10) >> 0x18);
    if ((u32)((s32)(r6 << 0x10) >> 0x18) == 0) {
        t69 = (u32)sub_309358(8);
        t70 = (u32)sub_30845C(fr + 0x278, t69, 0, 0, f0);
        *G<u32>(fr + 0x24) = *G<u32>(t70 + 4);
        *G<u8>(fr + 0x28) = *G<u8>(t70 + 8);
        *G<u8>(fr + 0x29) = *G<u8>(t70 + 9);
        *G<u8>(fr + 0x2a) = *G<u8>(t70 + 0xa);
        *G<u8>(fr + 0x2b) = *G<u8>(t70 + 0xb);
        *G<u32>(fr + 0x2c) = *G<u32>(t70 + 0xc);
        *G<u32>(fr + 0x30) = *G<u32>(t70 + 0x10);
        *G<u32>(fr + 0x34) = *G<u32>(t70 + 0x14);
        *G<u8>(fr + 0x38) = *G<u8>(t70 + 0x18);
        *G<u16>(fr + 0x39) = *G<u16>(t70 + 0x19);
        *G<u8>(fr + 0x3b) = *G<u8>(t70 + 0x1b);
        t82 = (u32)sub_30804C(fr + 0x278, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
        t83 = xr.r1;
        r0 = t82;
        r1 = t83;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    r0 = r6 << 8;
    r5 = (u32)((s32)(r6 << 8) >> 0x18);
    if ((u32)((s32)(r6 << 8) >> 0x18) == 0) {
        t84 = (u32)sub_309358(9);
        t85 = (u32)sub_30845C(fr + 0x278, t84, 0, 0, f0);
        *G<u32>(fr + 0x13c) = *G<u32>(t85 + 4);
        *G<u8>(fr + 0x140) = *G<u8>(t85 + 8);
        *G<u8>(fr + 0x141) = *G<u8>(t85 + 9);
        *G<u8>(fr + 0x142) = *G<u8>(t85 + 0xa);
        t90 = *G<u8>(t85 + 0xb);
        *G<u8>(fr + 0x143) = t90;
        r0 = t85;
        r1 = t90;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_3f501c;
    L_3f501c:
        *G<u32>(fr + 0x144) = *G<u32>(r0 + 0xc);
        *G<u32>(fr + 0x148) = *G<u32>(r0 + 0x10);
        *G<u32>(fr + 0x14c) = *G<u32>(r0 + 0x14);
        *G<u8>(fr + 0x150) = *G<u8>(r0 + 0x18);
        *G<u16>(fr + 0x151) = *G<u16>(r0 + 0x19);
        *G<u8>(fr + 0x153) = *G<u8>(r0 + 0x1b);
        t97 = (u32)sub_30804C(fr + 0x278, 0, fr + 0x101, r3, f0, f1, 0, 0, f2, f3);
        t98 = xr.r1;
        r1 = t98;
        r2 = 0;
        r0 = t97;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(fr + 0x40) = *G<u32>(fr + 0x5c);
    *G<u8>(fr + 0x44) = *G<u8>(fr + 0x60);
    *G<u8>(fr + 0x45) = *G<u8>(fr + 0x61);
    *G<u8>(fr + 0x46) = *G<u8>(fr + 0x62);
    *G<u8>(fr + 0x47) = *G<u8>(fr + 0x63);
    *G<u32>(fr + 0x48) = *G<u32>(fr + 0x64);
    *G<u32>(fr + 0x4c) = *G<u32>(fr + 0x68);
    *G<u32>(fr + 0x50) = *G<u32>(fr + 0x6c);
    *G<u32>(fr + 0x3c) = 0x4c8280;
    *G<u8>(fr + 0x54) = *G<u8>(fr + 0x70);
    *G<u16>(fr + 0x55) = *G<u16>(fr + 0x71);
    *G<u8>(fr + 0x57) = *G<u8>(fr + 0x73);
    t110 = (u32)sub_2F9844(fr + 0x3c, 1, 0, r3, f18, f17, 0, 0, f2, f3);
    t111 = (u32)sub_308C28(fr + 0x3c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t113 = (u32)sub_307B84(fr + 0x154, 0, 1);
    t114 = (u32)sub_304448(fr + 0x154);
    *G<float>(fr + 0x25c) = 2716.0f;
    *G<float>(fr + 0x254) = f16;
    *G<float>(fr + 0x258) = f17;
    t115 = (u32)sub_307DD0(fr + 0x3c, fr + 0x254);
    *G<float>(fr + 0x210) = f16;
    *G<float>(fr + 0x214) = 50.0f;
    *G<float>(fr + 0x218) = 2950.0f;
    *G<float>(fr + 0x23c) = f16;
    *G<float>(fr + 0x240) = 260.0f;
    *G<float>(fr + 0x244) = 3700.0f;
    t116 = (u32)sub_304378(fr + 0x154, fr + 0x23c, fr + 0x210, 0x5b8c20);
    t118 = (u32)sub_2F4CF8();
    t119 = (u32)sub_2E8EFC(fr + 0x154, 1);
    t120 = (u32)sub_2EEFB4(0);
    t122 = (u32)sub_307DD0(fr + 0x3c, fr + 0x22c);
    t123 = (u32)sub_3091B4(fr + 0x3c, 0, 0, 0, f17);
    t124 = (u32)sub_307DD0(fr + 4, fr + 0x22c);
    t125 = (u32)sub_307DD0(fr + 0x20, fr + 0x22c);
    t126 = (u32)sub_307DD0(fr + 0x138, fr + 0x22c);
    t127 = (u32)sub_3084E0();
    r0 = t127;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 1;
    if (t127 > 1) {
    L_3f51cc:
        t128 = (u32)sub_2F086C(r4);
        t131 = vcall(t128, 3, 0, *G<u32>(*G<u32>(t128) + 0xc), r3);
        t132 = (u32)sub_3084E0();
        cnd_3f51cc = t132 > ((r4 + 1) & 0xff);
        r0 = t132;
        r1 = 0;
        r14 = 0;
        r2 = 0;
        r3 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_3f51cc) goto L_3f51cc;
    }
    t133 = (u32)sub_308C28(fr + 4, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    t135 = (u32)sub_308CEC(fr + 4, 0);
    t136 = (u32)sub_308C28(fr + 0x20, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t138 = (u32)sub_308CEC(fr + 0x20, 0);
    t139 = (u32)sub_308C28(fr + 0x138, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t141 = (u32)sub_308CEC(fr + 0x138, 0);
    t142 = (u32)sub_303EEC(2, 0, 0, 0, 0.5f, 0.0f, 0, 0, 0.0f, 0.0f);
    t143 = (u32)sub_2EEF20(0, 0, 0, 0, 0.5f, 0.0f, 0, 0, 0.0f, 0.0f);
    t144 = (u32)sub_309358(0xf);
    t145 = (u32)sub_30A6B4(fr + 0x260, t144);
    t146 = (u32)sub_303FB4(0x6e, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t148 = (u32)sub_30921C(fr + 0x260, 0x53, 0, 0, f18, f17, 0, 0, 0.0f, 0.0f);
    t151 = (u32)sub_2F9778(fr + 0x260, 2);
    t153 = (u32)sub_2F9728(*G<u32>(fr + 0x264), 1);
    t154 = (u32)sub_308C28(fr + 0x3c, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t156 = (u32)sub_2E8F8C(fr + 0x3c, 0, 0, 0, f17, 0.0f);
    t157 = (u32)sub_300C6C(fr + 0x3c, 2, 0, 0, f18, f18, 0, 0, f17);
    t158 = (u32)sub_2F4BA4(fr + 0x3c);
    t159 = (u32)sub_2F9844(fr + 0x3c, 3, 0, 0, f18, f17, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 0x210) = f16;
    *G<float>(fr + 0x214) = f17;
    *G<float>(fr + 0x218) = 2915.0f;
    *G<u32>(fr + 0) = r9;
    t160 = (u32)sub_2F4C20(fr + 0x3c, fr + 0x210, 0, 0, 1.399999976158142f, f17, *G<u32>(fr + 0));
    t161 = (u32)sub_2F4BA4(fr + 0x3c);
    t162 = (u32)sub_2F9844(fr + 0x3c, 1, 0, 0, f18, f17, 0, 0, 0.0f, 0.0f);
    t163 = (u32)sub_2E6794(fr + 0x3c, 1, 0, 0, 0.0f);
    t164 = (u32)sub_2F9844(fr + 0x3c, 0x1d, 0, 0, f18, f17, 0, 0, 0.0f, 0.0f);
    t165 = (u32)sub_2FD338(0x2106, 0, 0, 0, 0.20000000298023224f, 0.0f);
    *G<u32>(fr + 0) = r9;
    t166 = (u32)sub_2EE70C(fr + 0x3c, fr + 0x22c, 0, 0, 0.5f, 0.0f, *G<u32>(fr + 0));
    t167 = (u32)sub_2F4BA4(fr + 0x3c);
    t168 = (u32)sub_2F9844(fr + 0x3c, 0x1f, 0, 0, f18, f17, 0, 0, 0.0f, 0.0f);
    t169 = (u32)sub_2FD338(0x2107, 0, 0, 0, 0.20000000298023224f, 0.0f);
    t170 = (u32)sub_2F9844(fr + 0x3c, 1, 0, 0, f18, f17, 0, 0, 0.0f, 0.0f);
    t171 = (u32)sub_307DC4(fr + 0x154);
    *G<u32>(fr + 0x248) = *G<u32>(t171);
    *G<u32>(fr + 0x24c) = *G<u32>(t171 + 4);
    *G<u32>(fr + 0x250) = *G<u32>(t171 + 8);
    *G<float>(fr + 0x24c) = f17;
    t175 = (u32)sub_308C28(fr + 4, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t177 = (u32)sub_308CEC(fr + 4, 1);
    t178 = (u32)sub_2E8F8C(fr + 4, 0, 0, 0, f17, 0.0f);
    t179 = (u32)sub_300C6C(fr + 4, 2, 0, 0, f18, f18, 0, 0, f17);
    t180 = (u32)sub_2F4BA4(fr + 4);
    t181 = (u32)sub_2F2ACC(fr + 4);
    r1 = 0;
    r0 = t181;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = f18;
    f1 = f17;
    f19 = 0.5f;
    f22 = f17;
    f21 = 1.399999976158142f;
    f20 = 0.20000000298023224f;
    f17 = 2915.0f;
    if (t181 != 0) {
        t182 = (u32)sub_2F9844(fr + 4, 0x26, r2, r3, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r0 = t182;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t183 = (u32)sub_2F9844(fr + 4, 3, r2, r3, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r0 = t183;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<float>(fr + 0x210) = 3875.0f;
    *G<float>(fr + 0x214) = f22;
    *G<float>(fr + 0x218) = f17;
    *G<u32>(fr + 0) = r9;
    t184 = (u32)sub_2EE70C(fr + 4, fr + 0x210, 0, 0, 0.30000001192092896f, 0.0f, *G<u32>(fr + 0));
    *G<float>(fr + 0x210) = 3875.0f;
    *G<float>(fr + 0x214) = f22;
    *G<float>(fr + 0x218) = f17;
    *G<u32>(fr + 0) = r9;
    t185 = (u32)sub_2F4C20(fr + 4, fr + 0x210, 0, 0, f21, f22, *G<u32>(fr + 0));
    t186 = (u32)sub_2F4BA4(fr + 4);
    t187 = (u32)sub_2F9844(fr + 4, 1, 0, 0, f18, f22, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = r9;
    t188 = (u32)sub_2EE70C(fr + 4, fr + 0x248, 0, 0, f19, 0.0f, *G<u32>(fr + 0));
    t189 = (u32)sub_308C28(fr + 0x20, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t191 = (u32)sub_308CEC(fr + 0x20, 1);
    t192 = (u32)sub_2E8F8C(fr + 0x20, 0, 0, 0, f22, 0.0f);
    t193 = (u32)sub_300C6C(fr + 0x20, 2, 0, 0, f18, f18, 0, 0, f22);
    t194 = (u32)sub_2F4BA4(fr + 0x20);
    t195 = (u32)sub_2F2ACC(fr + 0x20);
    f16 = f22;
    f23 = 3875.0f;
    r0 = t195;
    f0 = f18;
    r3 = 0;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    f1 = f22;
    f17 = f18;
    f22 = 0.30000001192092896f;
    if (t195 != 0) {
        t196 = (u32)sub_2F9844(fr + 0x20, 0x26, r2, r3, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r0 = t196;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t197 = (u32)sub_2F9844(fr + 0x20, 3, r2, r3, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r0 = t197;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<float>(fr + 0x210) = 3925.0f;
    *G<float>(fr + 0x214) = f16;
    *G<float>(fr + 0x218) = 2815.0f;
    *G<u32>(fr + 0) = r9;
    t198 = (u32)sub_2EE70C(fr + 0x20, fr + 0x210, 0, 0, f22, 0.0f, *G<u32>(fr + 0));
    *G<float>(fr + 0x210) = 3925.0f;
    *G<float>(fr + 0x214) = f16;
    *G<float>(fr + 0x218) = 2815.0f;
    *G<u32>(fr + 0) = r9;
    t199 = (u32)sub_2F4C20(fr + 0x20, fr + 0x210, 0, 0, f21, f16, *G<u32>(fr + 0));
    t200 = (u32)sub_2F4BA4(fr + 0x20);
    t201 = (u32)sub_2F9844(fr + 0x20, 1, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = r10;
    t202 = (u32)sub_3064A4(fr + 0x20, 0, 0, 0, f16, f19, *G<u32>(fr + 0));
    t203 = (u32)sub_308C28(fr + 0x138, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t205 = (u32)sub_308CEC(fr + 0x138, 1);
    t206 = (u32)sub_2E8F8C(fr + 0x138, 0, 0, 0, f16, 0.0f);
    t207 = (u32)sub_300C6C(fr + 0x138, 2, 0, 0, f17, f17, 0, 0, f16);
    t208 = (u32)sub_2F4BA4(fr + 0x138);
    t209 = (u32)sub_2F2ACC(fr + 0x138);
    f23 = 3925.0f;
    f18 = 2815.0f;
    f0 = f17;
    r3 = 0;
    r1 = 0;
    r2 = 0;
    r0 = t209;
    r14 = 0;
    f1 = f16;
    if (t209 != 0) {
        t210 = (u32)sub_2F9844(fr + 0x138, 0x26, r2, r3, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r0 = t210;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t211 = (u32)sub_2F9844(fr + 0x138, 3, r2, r3, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r0 = t211;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<float>(fr + 0x210) = 3825.0f;
    *G<float>(fr + 0x214) = f16;
    *G<float>(fr + 0x218) = f18;
    *G<u32>(fr + 0) = r9;
    t212 = (u32)sub_2EE70C(fr + 0x138, fr + 0x210, 0, 0, f22, 0.0f, *G<u32>(fr + 0));
    *G<float>(fr + 0x210) = 3825.0f;
    *G<float>(fr + 0x214) = f16;
    *G<float>(fr + 0x218) = f18;
    *G<u32>(fr + 0) = r9;
    t213 = (u32)sub_2F4C20(fr + 0x138, fr + 0x210, 0, 0, f21, f16, *G<u32>(fr + 0));
    t214 = (u32)sub_2F4BA4(fr + 0x138);
    t215 = (u32)sub_2F9844(fr + 0x138, 1, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = r10;
    t216 = (u32)sub_3064A4(fr + 0x138, 0, 0, 0, f16, f19, *G<u32>(fr + 0));
    *G<u32>(fr + 0) = r10;
    t217 = (u32)sub_3064A4(fr + 0x3c, 0, 0, 0, 1.5707963705062866f, f19, *G<u32>(fr + 0));
    t218 = (u32)sub_307DC4(fr + 0x154);
    *G<u32>(fr + 0x1f4) = *G<u32>(t218);
    *G<u32>(fr + 0x1f8) = *G<u32>(t218 + 4);
    *G<u32>(fr + 0x1fc) = *G<u32>(t218 + 8);
    t222 = (u32)sub_307DB8(fr + 0x154);
    *G<u32>(fr + 0x200) = *G<u32>(t222);
    *G<u32>(fr + 0x204) = *G<u32>(t222 + 4);
    *G<u32>(fr + 0x208) = *G<u32>(t222 + 8);
    *G<float>(fr + 0x1f4) = 3860.0f;
    *G<float>(fr + 0x200) = 3860.0f;
    *G<u32>(fr + 0) = r10;
    t226 = (u32)sub_3064A4(fr + 4, 0, 0, 0, f16, f19, *G<u32>(fr + 0));
    t227 = (u32)sub_2EEA3C(fr + 0x154, 0, 0, 0);
    t228 = (u32)sub_303CA0(fr + 0x154, fr + 0x1f4, fr + 0x200, 0, f19, 0.0f, 0, 0, 0.0f, 0.0f);
    t229 = (u32)sub_2EE858(fr + 0x154, 0, 0, 0, 0.0f, 0.0f);
    t230 = (u32)sub_2FE418(fr + 4, 1, 0, 0, f16);
    f23 = 3825.0f;
    r3 = 0;
    r1 = 1;
    r2 = 0;
    r0 = t230;
    r14 = 0;
    goto L_3f5918;
L_3f5918:
    t231 = (u32)sub_2E6794(fr + 4, r1, 0, 0, f0);
    t232 = (u32)sub_2F9844(fr + 4, 0x1d, 0, r3, f17, f16, 0, 0, f2, f3);
    t233 = (u32)sub_2FD338(0x2108, 0, 0, 0, f20, 0.0f);
    t234 = (u32)sub_2FE418(fr + 0x20, 1, 0, 0, f16);
    t235 = (u32)sub_2E6794(fr + 0x20, 1, 0, 0, 0.0f);
    t236 = (u32)sub_2F9844(fr + 0x20, 0x1d, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
    t237 = (u32)sub_2FD338(0x2109, 0, 0, 0, f20, 0.0f);
    t238 = (u32)sub_2FE418(fr + 0x138, 1, 0, 0, f16);
    t239 = (u32)sub_2E6794(fr + 0x138, 1, 0, 0, 0.0f);
    t240 = (u32)sub_2F9844(fr + 0x138, 0x15, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
    t241 = (u32)sub_2FD338(0x210a, 0, 0, 0, f20, 0.0f);
    t242 = (u32)sub_2FE418(fr + 4, 6, 0, 0, f16);
    *G<u32>(fr + 0) = r10;
    t243 = (u32)sub_3064A4(fr + 4, 0, 0, 0, 6.021385669708252f, f19, *G<u32>(fr + 0));
    t244 = (u32)sub_2FE418(fr + 0x20, 6, 0, 0, f16);
    *G<u32>(fr + 0) = r10;
    t245 = (u32)sub_3064A4(fr + 0x20, 0, 0, 0, 6.021385669708252f, f19, *G<u32>(fr + 0));
    t246 = (u32)sub_2FE418(fr + 0x138, 6, 0, 0, f16);
    *G<u32>(fr + 0) = r10;
    t247 = (u32)sub_3064A4(fr + 0x138, 0, 0, 0, 6.108652114868164f, f19, *G<u32>(fr + 0));
    *G<u32>(fr + 0) = r10;
    t248 = (u32)sub_3064A4(fr + 0x3c, 0, 0, 0, f16, f19, *G<u32>(fr + 0));
    t249 = (u32)sub_2E8BFC(fr + 0x154, 0, 0, 0, f19);
    t250 = (u32)sub_2EE858(fr + 0x154, 0, 0, 0, 0.0f, 0.0f);
    t251 = (u32)sub_2FE418(fr + 0x3c, 3, 0, 0, f16);
    t252 = (u32)sub_2EE83C(fr + 0x3c, 1, 0, 0, f22, 0.0f, 0, 0, 0.0f);
    t253 = (u32)sub_2F9844(fr + 0x3c, 0x1f, 1, 0, f17, f16, 0, 0, 0.0f, 0.0f);
    t254 = (u32)sub_2FD338(0x210b, 0, 0, 0, f20, 0.0f);
    t255 = (u32)sub_2EE83C(fr + 0x3c, 0, 0, 0, f22, 0.0f, 0, 0, 0.0f);
    t256 = (u32)sub_2FE418(fr + 0x3c, 6, 0, 0, f16);
    *G<u32>(fr + 0) = r10;
    t257 = (u32)sub_3064A4(fr + 0x3c, 0, 0, 0, 0.2617993950843811f, f19, *G<u32>(fr + 0));
    *G<u32>(fr + 0) = r10;
    t258 = (u32)sub_3064A4(fr + 4, 0, 0, 0, f16, f19, *G<u32>(fr + 0));
    *G<u32>(fr + 0) = r10;
    t259 = (u32)sub_3064A4(fr + 0x20, 0, 0, 0, f16, f19, *G<u32>(fr + 0));
    *G<u32>(fr + 0) = r10;
    t260 = (u32)sub_3064A4(fr + 0x138, 0, 0, 0, f16, f19, *G<u32>(fr + 0));
    t261 = (u32)sub_2EEA3C(fr + 0x154, 0, 0, 0);
    t262 = (u32)sub_303CA0(fr + 0x154, fr + 0x1f4, fr + 0x200, 0, f19, 0.0f, 0, 0, 0.0f, 0.0f);
    t263 = (u32)sub_2EE858(fr + 0x154, 0, 0, 0, 0.0f, 0.0f);
    t264 = (u32)sub_2EE83C(fr + 4, 1, 0, 0, f22, 0.0f, 0, 0, 0.0f);
    t265 = (u32)sub_2F9844(fr + 4, 0x1f, 1, 0, f17, f16, 0, 0, 0.0f, 0.0f);
    t266 = (u32)sub_2FD338(0x210c, 0, 0, 0, f20, 0.0f);
    t267 = (u32)sub_2EE83C(fr + 4, 0, 0, 0, f22, 0.0f, 0, 0, 0.0f);
    *G<u32>(fr + 0) = r10;
    t268 = (u32)sub_3064A4(fr + 0x3c, 0, 0, 0, f16, f19, *G<u32>(fr + 0));
    *G<u32>(fr + 0) = r10;
    t269 = (u32)sub_3064A4(fr + 4, 0, 0, 0, 6.021385669708252f, f19, *G<u32>(fr + 0));
    *G<u32>(fr + 0) = r10;
    t270 = (u32)sub_3064A4(fr + 0x20, 0, 0, 0, 6.021385669708252f, f19, *G<u32>(fr + 0));
    *G<u32>(fr + 0) = r10;
    t271 = (u32)sub_3064A4(fr + 0x138, 0, 0, 0, 6.108652114868164f, f19, *G<u32>(fr + 0));
    t272 = (u32)sub_2E8BFC(fr + 0x154, 0, 0, 0, f19);
    t273 = (u32)sub_2EE858(fr + 0x154, 0, 0, 0, 0.0f, 0.0f);
    t274 = (u32)sub_2FE418(fr + 0x3c, 3, 0, 0, f16);
    t275 = (u32)sub_2F9844(fr + 0x3c, 0x21, 1, 0, f17, f16, 0, 0, 0.0f, 0.0f);
    t276 = (u32)sub_2FDF24(0, 0, 0, 0, 0.0f, 0.0f);
    t277 = (u32)sub_2FDE20(0x210d, 0, 0, 0, f20, 0.0f, 0, 0, 0.0f, 0.0f);
    t278 = (u32)sub_2FE418(fr + 0x3c, 6, 0, 0, f16);
    t279 = (u32)sub_2EE83C(fr + 0x3c, 1, 0, 0, f22, 0.0f, 0, 0, 0.0f);
    t280 = (u32)sub_2F9844(fr + 0x3c, 0x1f, 1, 0, f17, f16, 0, 0, 0.0f, 0.0f);
    t281 = (u32)sub_2FDE20(0x210e, 0, 0, 0, f20, 0.0f, 0, 0, 0.0f, 0.0f);
    t282 = (u32)sub_2F9844(fr + 0x3c, 0x1f, 1, 0, f17, f16, 0, 0, 0.0f, 0.0f);
    t283 = (u32)sub_2FDDF0(0x210f, 0, 0, 0, f20, 0.0f, 0, 0, 0.0f, 0.0f);
    t284 = (u32)sub_303F58(2, 0, 0, 0, f19, 0.0f, 0, 0, 0.0f, 0.0f);
    t285 = (u32)sub_2ED878(0, 0, 0, 0, f19, 0.0f, 0, 0, 0.0f, 0.0f);
    if (r8 == 0) { t286 = (u32)sub_308D84(((r8 == 0) ? 7 : t285), 0, 0, 0, 0.0f); }
    if (r7 == 0) { t287 = (u32)sub_308D84(((r7 == 0) ? 8 : ((r8 == 0) ? t286 : ((r8 == 0) ? 7 : t285))), 0, 0, 0, 0.0f); }
    t288 = ((r7 == 0) ? t287 : ((r7 == 0) ? 8 : ((r8 == 0) ? t286 : ((r8 == 0) ? 7 : t285))));
    fc_3f5e08_eq = r5 == 0;
    r0 = t288;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    f18 = 6.021385669708252f;
    f21 = 6.108652114868164f;
    goto L_3f5e08;
L_3f5e08:
    if (fc_3f5e08_eq) { t289 = (u32)sub_308D84((fc_3f5e08_eq ? 9 : r0), 0, 0, 0, f0); }
    t290 = (u32)sub_3084E0();
    r0 = t290;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 1;
    r6 = ((t290 > 1) ? 0x530640 : r6);
    if (t290 > 1) {
    L_3f5e28:
        t291 = (u32)sub_309330(fr + 0x3c);
        t292 = (u32)sub_307DD0(r11 + (((r4 << 3) - r4) << 2), t291);
        t293 = (u32)sub_308C28(r11 + (((r4 << 3) - r4) << 2), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, f3);
        t295 = (u32)sub_308CEC(r11 + (((r4 << 3) - r4) << 2), 0);
        t297 = (u32)sub_2F0E84(0, r4, 1);
        t298 = (u32)sub_3084E0();
        cnd_3f5e28 = t298 > ((r4 + 1) & 0xff);
        r0 = t298;
        r14 = 0;
        r1 = 0;
        r5 = r11 + (((r4 << 3) - r4) << 2);
        r2 = 0;
        r3 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_3f5e28) goto L_3f5e28;
    }
    t299 = (u32)sub_2EE83C(fr + 0x3c, 0, 0, 0, f16, 0.0f, 0, 0, f2);
    t300 = (u32)sub_2E8EFC(fr + 0x154, 0);
    t301 = (u32)sub_2EE344(fr + 0x154);
    t302 = (u32)sub_2EEFB4(1);
    t304 = (u32)sub_303EEC(2, 0, 0, 0, f19, 0.0f, 0, 0, 0.0f, 0.0f);
    t305 = (u32)sub_2EEF20(0, 0, 0, 0, f19, 0.0f, 0, 0, 0.0f, 0.0f);
    t306 = (u32)sub_309284(fr + 0x260, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t308 = (u32)sub_2EE220(fr + 0x154, 0, 0, 0, 0.0f, 0.0f);
    t309 = (u32)sub_30804C(fr + 0x3c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t311 = (u32)sub_322B24(fr + 0x58, 0x30804c, 0x1c, 8);
    t312 = (u32)sub_30804C(fr + 0x138, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t314 = (u32)sub_30804C(fr + 0x20, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t316 = (u32)sub_30804C(fr + 4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t316;
}

// 0x3f5f48: machine-generated draft
// not decompiled yet: sub_2F82A0
GFUNC(0x3f5f48, u32, sub_3F5F48, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_2F82A0(6);
}

// 0x3f5f50: machine-generated draft
// not decompiled yet: sub_30804C, sub_321AB0
GFUNC(0x3f5f50, u32, sub_3F5F50, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t3{}, t5{};
    *G<u32>(r0) = 0x4ccdc0;
    t1 = (u32)sub_30804C(r0 + 0x48, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t3 = (u32)sub_30804C(t1 - 0x1c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t5 = (u32)sub_30804C(t3 - 0x1c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t5 - 0x10, 0, 0, 0);
}

// 0x3f5f80: machine-generated draft
// not decompiled yet: sub_2E66CC, sub_2E6794, sub_2E8EFC, sub_2E8F8C, sub_2EDBA8, sub_2EE220, sub_2EE344, sub_2EE858, sub_2EEF20, sub_2EEFB4, sub_2F086C, sub_2F0E84, sub_2F2ACC, sub_2F4BA4, sub_2F4C20, sub_2F4CF8, sub_2F5220, sub_2F9728, sub_2F9778, sub_2F9844, sub_2FDDF0, sub_2FDE20, sub_2FDF24, sub_2FE418, sub_300C6C, sub_303EEC, sub_303F58, sub_303FB4, sub_304378, sub_304448, sub_307B84, sub_307DD0, sub_3084E0, sub_308710, sub_308C28, sub_308CEC, sub_3091B4, sub_30921C, sub_309284, sub_309330, sub_309358, sub_30A6B4, sub_31F1A0, sub_322B24
GFUNC(0x3f5f80, u32, sub_3F5F80, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f16{}, f17{}, f18{}, f19{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t21{}, t22{}, t23{}, t24{}, t26{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t36{}, t39{}, t41{}, t42{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t73{}, t75{}, t76{}, t8{}, t9{};
    bool cnd_3f5fd8{}, cnd_3f60e4{}, cnd_3f63ac{};
    const Frame fr(504);   // 504 bytes of locals
    t1 = (u32)sub_303F58(2, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    t2 = (u32)sub_2F5220(0, 0, 0, 0, 1.0f);
    t3 = (u32)sub_2EEFB4(0);
    t5 = (u32)sub_31F1A0(fr + 8, 0x308f64, 0x1c, 8);
    t6 = (u32)sub_3084E0();
    r0 = t6;
    f16 = 0.0f;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f19 = 1.0f;
    r4 = 0;
    r6 = fr + 8;
    if (t6 > 0) {
    L_3f5fd8:
        t7 = (u32)sub_2F086C(r4);
        t8 = (u32)sub_308710(r6 + (((r4 << 3) - r4) << 2), t7, 0, 0, f0);
        t9 = (u32)sub_3084E0();
        cnd_3f5fd8 = t9 > ((r4 + 1) & 0xff);
        r0 = t9;
        r1 = 0;
        r14 = 0;
        r2 = 0;
        r4 = (r4 + 1) & 0xff;
        r3 = 0;
        if (cnd_3f5fd8) goto L_3f5fd8;
    }
    t10 = (u32)sub_307B84(fr + 0xe8, 0, 1);
    t11 = (u32)sub_304448(fr + 0xe8);
    *G<float>(fr + 0x1ac) = 3750.0f;
    *G<float>(fr + 0x1b0) = f16;
    *G<float>(fr + 0x1b4) = 2750.0f;
    t12 = (u32)sub_307DD0(fr + 8, fr + 0x1ac);
    *G<float>(fr + 0x1b8) = 3750.0f;
    *G<float>(fr + 0x1bc) = 50.0f;
    *G<float>(fr + 0x1c0) = 2750.0f;
    *G<float>(fr + 0x1a0) = 3750.0f;
    *G<float>(fr + 0x1a4) = 260.0f;
    *G<float>(fr + 0x1a8) = 3500.0f;
    t13 = (u32)sub_304378(fr + 0xe8, fr + 0x1a0, fr + 0x1b8, 0x5b8c20);
    t15 = (u32)sub_2F4CF8();
    t16 = (u32)sub_2E8EFC(fr + 0xe8, 1);
    *G<float>(fr + 0x1c4) = 3750.0f;
    *G<float>(fr + 0x1c8) = f16;
    *G<float>(fr + 0x1cc) = 2450.0f;
    t17 = (u32)sub_307DD0(fr + 8, fr + 0x1c4);
    t18 = (u32)sub_3091B4(fr + 8, 0, 0, 0, f16);
    t19 = (u32)sub_308C28(fr + 8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t21 = (u32)sub_3084E0();
    r2 = 0;
    r1 = 0;
    r0 = t21;
    r3 = 0;
    r14 = 0;
    f17 = 3750.0f;
    f18 = 2750.0f;
    r4 = 1;
    r7 = ((t21 > 1) ? 0x530640 : r7);
    if (t21 > 1) {
    L_3f60e4:
        t22 = (u32)sub_309330(fr + 8);
        t23 = (u32)sub_307DD0(r6 + (((r4 << 3) - r4) << 2), t22);
        t24 = (u32)sub_308C28(r6 + (((r4 << 3) - r4) << 2), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, f3);
        t26 = (u32)sub_308CEC(r6 + (((r4 << 3) - r4) << 2), 0);
        t28 = (u32)sub_2F0E84(0, r4, 1);
        t29 = (u32)sub_3084E0();
        cnd_3f60e4 = t29 > ((r4 + 1) & 0xff);
        r0 = t29;
        r14 = 0;
        r1 = 0;
        r5 = r6 + (((r4 << 3) - r4) << 2);
        r2 = 0;
        r3 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_3f60e4) goto L_3f60e4;
    }
    t30 = (u32)sub_303EEC(2, 0, 0, 0, 0.5f, f1, 0, 0, f2, f3);
    t31 = (u32)sub_2EEF20(0, 0, 0, 0, 0.5f, 0.0f, 0, 0, 0.0f, 0.0f);
    t32 = (u32)sub_309358(0xf);
    t33 = (u32)sub_30A6B4(fr + 0x188, t32);
    t34 = (u32)sub_303FB4(0x6e, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t36 = (u32)sub_30921C(fr + 0x188, 0x53, 0, 0, f19, f16, 0, 0, 0.0f, 0.0f);
    t39 = (u32)sub_2F9778(fr + 0x188, 2);
    t41 = (u32)sub_2F9728(*G<u32>(fr + 0x18c), 1);
    t42 = (u32)sub_308C28(fr + 8, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t44 = (u32)sub_2E8F8C(fr + 8, 0, 0, 0, f16, 0.0f);
    t45 = (u32)sub_300C6C(fr + 8, 2, 0, 0, f19, f19, 0, 0, f16);
    t46 = (u32)sub_2F4BA4(fr + 8);
    t47 = (u32)sub_2F2ACC(fr + 8);
    r0 = t47;
    f17 = 0.5f;
    f0 = f19;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f1 = f16;
    if (t47 != 0) {
        t48 = (u32)sub_2F9844(fr + 8, 0x26, r2, r3, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r0 = t48;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t49 = (u32)sub_2F9844(fr + 8, 3, r2, r3, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r0 = t49;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(fr + 0) = 0;
    t50 = (u32)sub_2F4C20(fr + 8, fr + 0x1ac, 0, 0, f19, f16, *G<u32>(fr + 0));
    t51 = (u32)sub_2F4BA4(fr + 8);
    t52 = (u32)sub_2F9844(fr + 8, 1, 0, 0, f19, f16, 0, 0, 0.0f, 0.0f);
    t53 = (u32)sub_2E6794(fr + 8, 1, 0, 0, 0.0f);
    t54 = (u32)sub_2F9844(fr + 8, 0x1d, 0, 0, f19, f16, 0, 0, 0.0f, 0.0f);
    t55 = (u32)sub_2FDF24(0, 0, 0, 0, 0.0f, 0.0f);
    t56 = (u32)sub_2FDE20(0x2142, 0, 0, 0, 0.20000000298023224f, 0.0f, 0, 0, 0.0f, 0.0f);
    t57 = (u32)sub_2E66CC(fr + 8);
    t58 = (u32)sub_2F9844(fr + 8, 0x25, 0, 0, f19, f16, 0, 0, 0.0f, 0.0f);
    t59 = (u32)sub_2FE418(fr + 8, 3, 0, 0, f16);
    t60 = (u32)sub_2FDDF0(0x2143, 0, 0, 0, 0.20000000298023224f, 0.0f, 0, 0, 0.0f, 0.0f);
    t61 = (u32)sub_2FE418(fr + 8, 6, 0, 0, f16);
    t62 = (u32)sub_2F9844(fr + 8, 1, 0, 0, f19, f16, 0, 0, 0.0f, 0.0f);
    t63 = (u32)sub_3084E0();
    r0 = t63;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    f17 = 0.20000000298023224f;
    r4 = 1;
    if (t63 > 1) {
        goto L_3f63ac;
    L_3f63ac:
        t64 = (u32)sub_309330(fr + 8);
        t65 = (u32)sub_307DD0(r6 + (((r4 << 3) - r4) << 2), t64);
        t66 = (u32)sub_3084E0();
        cnd_3f63ac = t66 > ((r4 + 1) & 0xff);
        r0 = t66;
        r14 = 0;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_3f63ac) goto L_3f63ac;
    }
    t67 = (u32)sub_2EDBA8(fr + 0xe8, 2, r2, r3, 1.5f);
    t68 = (u32)sub_2EE858(fr + 0xe8, 0, 0, 0, 0.0f, 0.0f);
    t69 = (u32)sub_2E8EFC(fr + 0xe8, 0);
    t70 = (u32)sub_2EE344(fr + 0xe8);
    t71 = (u32)sub_2EEFB4(1);
    t73 = (u32)sub_309284(fr + 0x188, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t75 = (u32)sub_2EE220(fr + 0xe8, 0, 0, 0, 0.0f, 0.0f);
    t76 = (u32)sub_322B24(fr + 8, 0x30804c, 0x1c, 8);
    return t76;
}

// 0x3f6460: machine-generated draft
// not decompiled yet: sub_2F82A0
GFUNC(0x3f6460, u32, sub_3F6460, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_2F82A0(8);
}

// 0x3f6468: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x3f6468, u32, sub_3F6468, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x3f646c: machine-generated draft
// not decompiled yet: sub_2E66CC, sub_2E6794, sub_2E8BFC, sub_2E8F8C, sub_2ED210, sub_2ED2A4, sub_2ED7D4, sub_2EDB04, sub_2EDB7C, sub_2EDFAC, sub_2EE70C, sub_2EE7A0, sub_2EE83C, sub_2EE858, sub_2EE8C4, sub_2EEA3C, sub_2EEF20, sub_2EEFB4, sub_2EEFC8, sub_2EF1FC, sub_2F0248, sub_2F086C, sub_2F4BA4, sub_2F4CF8, sub_2F5220, sub_2F9844, sub_2FD050, sub_2FD338, sub_2FE418, sub_300C6C, sub_303CA0, sub_303EEC, sub_303F58, sub_303FB4, sub_3041C8, sub_304378, sub_304448, sub_3064A4, sub_307DD0, sub_30804C, sub_3084E0, sub_3085D8, sub_308710, sub_308C28, sub_3091B4, sub_30921C, sub_309330, sub_31B9F4, sub_31F1A0, sub_322B24
GFUNC(0x3f646c, u32, sub_3F646C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{}, f24{}, f25{}, f26{}, f27{}, f28{};
    u32 t1{}, t101{}, t102{}, t103{}, t104{}, t105{}, t106{}, t107{}, t108{}, t109{}, t110{}, t111{}, t112{}, t114{}, t115{}, t116{}, t117{}, t118{}, t119{}, t120{}, t121{}, t122{}, t123{}, t126{}, t127{}, t128{}, t129{}, t131{}, t132{}, t133{}, t134{}, t135{}, t136{}, t137{}, t138{}, t139{}, t140{}, t141{}, t143{}, t145{}, t146{}, t147{}, t150{}, t151{}, t152{}, t153{}, t155{}, t157{}, t158{}, t161{}, t162{}, t165{}, t166{}, t167{}, t168{}, t170{}, t172{}, t173{}, t176{}, t177{}, t18{}, t180{}, t181{}, t182{}, t183{}, t185{}, t187{}, t188{}, t19{}, t191{}, t192{}, t195{}, t196{}, t197{}, t198{}, t199{}, t2{}, t201{}, t203{}, t204{}, t205{}, t206{}, t207{}, t208{}, t209{}, t21{}, t210{}, t211{}, t212{}, t213{}, t214{}, t215{}, t216{}, t217{}, t218{}, t219{}, t220{}, t222{}, t223{}, t225{}, t226{}, t229{}, t23{}, t230{}, t238{}, t24{}, t240{}, t241{}, t242{}, t245{}, t246{}, t249{}, t25{}, t251{}, t252{}, t253{}, t254{}, t257{}, t258{}, t26{}, t261{}, t264{}, t266{}, t267{}, t268{}, t27{}, t271{}, t272{}, t275{}, t276{}, t278{}, t279{}, t280{}, t284{}, t285{}, t286{}, t287{}, t288{}, t289{}, t29{}, t290{}, t291{}, t293{}, t294{}, t295{}, t296{}, t297{}, t299{}, t3{}, t30{}, t300{}, t301{}, t303{}, t304{}, t305{}, t307{}, t31{}, t34{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t52{}, t53{}, t54{}, t55{}, t56{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t66{}, t67{}, t69{}, t7{}, t70{}, t71{}, t72{}, t74{}, t75{}, t76{}, t78{}, t79{}, t80{}, t81{}, t82{}, t83{}, t84{}, t86{}, t87{}, t89{}, t90{}, t91{}, t93{}, t94{}, t95{}, t96{}, t99{};
    float t125{}, t149{}, t160{}, t164{}, t175{}, t179{}, t190{}, t194{}, t228{}, t233{}, t234{}, t235{}, t236{}, t237{}, t244{}, t256{}, t270{}, t274{}, t298{}, t302{}, t73{}, t77{}, t88{}, t92{};
    bool cnd_3f64c0{}, cnd_3f6604{}, cnd_3f68fc{}, cnd_3f694c{}, cnd_3f698c{}, cnd_3f6a38{}, cnd_3f6a8c{}, cnd_3f6b4c{}, cnd_3f6df4{}, cnd_3f6eb8{}, cnd_3f6f94{}, cnd_3f70a4{}, cnd_3f7164{}, cnd_3f7238{}, cnd_3f72f4{}, cnd_3f73b0{}, cnd_3f76b4{}, cnd_3f7824{}, cnd_3f7868{};
    const Frame fr(488);   // 488 bytes of locals
    t1 = (u32)sub_303F58(2, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    t2 = (u32)sub_2F5220(0, 0, 0, 0, 1.0f);
    t3 = (u32)sub_31F1A0(fr + 8, 0x308f64, 0x1c, 8);
    t4 = (u32)sub_3084E0();
    r4 = r0;
    f24 = 0.0f;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f23 = 1.0f;
    r5 = 0;
    r7 = fr + 8;
    r0 = t4;
    if (t4 > 0) {
    L_3f64c0:
        t5 = (u32)sub_2F086C(r5);
        t6 = (u32)sub_308710(r7 + (((r5 << 3) - r5) << 2), t5, 0, 0, f0);
        t7 = (u32)sub_3084E0();
        cnd_3f64c0 = t7 > ((r5 + 1) & 0xff);
        r0 = t7;
        r1 = 0;
        r14 = 0;
        r2 = 0;
        r5 = (r5 + 1) & 0xff;
        r3 = 0;
        if (cnd_3f64c0) goto L_3f64c0;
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
    t18 = *G<u8>(fr + 0x23);
    *G<u32>(fr + 0) = 0x5b8c38;
    *G<u8>(fr + 0x103) = t18;
    t19 = (u32)sub_3085D8(fr + 0xe8, 2, 3, 0, f24, f1, *G<u32>(fr + 0));
    t21 = (u32)sub_2EEFB4(0);
    t23 = (u32)sub_2EEFC8(1, 0, 0, 1, f23, f24, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 0x110) = 4250.0f;
    *G<float>(fr + 0x114) = 300.0f;
    *G<float>(fr + 0x118) = 4400.0f;
    t24 = (u32)sub_2EF1FC(fr + 0x110, 3, 1);
    *G<float>(fr + 0x110) = 4250.0f;
    *G<float>(fr + 0x114) = 300.0f;
    *G<float>(fr + 0x118) = 4350.0f;
    t25 = (u32)sub_307DD0(fr + 0xe8, fr + 0x110);
    t26 = (u32)sub_3084E0();
    r0 = t26;
    r11 = 0x5b8c38;
    r8 = 0;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    f17 = 4250.0f;
    f16 = 300.0f;
    f18 = 4350.0f;
    r5 = 0;
    if (t26 > 0) {
    L_3f6604:
        t27 = (u32)sub_308C28(r7 + (((r5 << 3) - r5) << 2), 1, 0, r3, f0, f1, 0, 0, f2, f3);
        t29 = (u32)sub_3084E0();
        cnd_3f6604 = t29 > ((r5 + 1) & 0xff);
        r0 = t29;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = (r5 + 1) & 0xff;
        if (cnd_3f6604) goto L_3f6604;
    }
    *G<float>(fr + 0x110) = f17;
    *G<float>(fr + 0x114) = f16;
    *G<float>(fr + 0x118) = 4150.0f;
    t30 = (u32)sub_307DD0(r4 + 0x70, fr + 0x110);
    t31 = (u32)sub_30921C(r4 + 0x70, 0x59, 0, 0, f23, f24, 0, 0, 0.0f, f3);
    t34 = (u32)sub_309330(fr + 0xe8);
    *G<u32>(fr + 0x11c) = *G<u32>(t34);
    *G<u32>(fr + 0x120) = *G<u32>(t34 + 4);
    *G<float>(fr + 0x124) = *G<float>(t34 + 8) + 200.0f;
    t38 = (u32)sub_309330(r4 + 0x70);
    *G<float>(fr + 0x104) = -200.0f;
    *G<float>(fr + 0x108) = f24;
    *G<float>(fr + 0x10c) = f24;
    t39 = (u32)sub_31B9F4(t38, fr + 0x104, fr + 0x110);
    t40 = (u32)sub_307DD0(r4 + 0x10, fr + 0x110);
    *G<u32>(fr + 0) = r8;
    t41 = (u32)sub_2EE70C(r4 + 0x10, fr + 0x11c, 0, 0, 0.10000000149011612f, 0.0f, *G<u32>(fr + 0));
    t42 = (u32)sub_30921C(r4 + 0x10, 0x59, 0, 0, f23, f24, 0, 0, 0.0f, 0.0f);
    t45 = (u32)sub_309330(r4 + 0x70);
    *G<float>(fr + 0x110) = -400.0f;
    *G<float>(fr + 0x114) = f24;
    *G<float>(fr + 0x118) = f24;
    t46 = (u32)sub_31B9F4(t45, fr + 0x110, fr + 0x104);
    t47 = (u32)sub_307DD0(r4 + 0x28, fr + 0x104);
    *G<u32>(fr + 0) = 0;
    t48 = (u32)sub_2EE70C(r4 + 0x28, fr + 0x11c, 0, 0, 0.10000000149011612f, 0.0f, *G<u32>(fr + 0));
    t49 = (u32)sub_30921C(r4 + 0x28, 0x58, 0, 0, f23, f24, 0, 0, 0.0f, 0.0f);
    t52 = (u32)sub_309330(r4 + 0x70);
    *G<float>(fr + 0x110) = 200.0f;
    *G<float>(fr + 0x114) = f24;
    *G<float>(fr + 0x118) = f24;
    t53 = (u32)sub_31B9F4(t52, fr + 0x110, fr + 0x104);
    t54 = (u32)sub_307DD0(r4 + 0x40, fr + 0x104);
    *G<u32>(fr + 0) = 0;
    t55 = (u32)sub_2EE70C(r4 + 0x40, fr + 0x11c, 0, 0, 0.10000000149011612f, 0.0f, *G<u32>(fr + 0));
    t56 = (u32)sub_30921C(r4 + 0x40, 0x58, 0, 0, f23, f24, 0, 0, 0.0f, 0.0f);
    t59 = (u32)sub_309330(r4 + 0x70);
    *G<float>(fr + 0x110) = 400.0f;
    *G<float>(fr + 0x114) = f24;
    *G<float>(fr + 0x118) = f24;
    t60 = (u32)sub_31B9F4(t59, fr + 0x110, fr + 0x104);
    t61 = (u32)sub_307DD0(r4 + 0x58, fr + 0x104);
    *G<u32>(fr + 0) = 0;
    t62 = (u32)sub_2EE70C(r4 + 0x58, fr + 0x11c, 0, 0, 0.10000000149011612f, 0.0f, *G<u32>(fr + 0));
    t63 = (u32)sub_30921C(r4 + 0x58, 0x58, 0, 0, f23, f24, 0, 0, 0.0f, 0.0f);
    t66 = (u32)sub_304448(r4 + 0x88);
    *G<float>(fr + 0x110) = f17;
    *G<float>(fr + 0x114) = f16;
    *G<float>(fr + 0x118) = f18;
    r1 = 0;
    r0 = t66;
    r2 = fr + 0x110;
    r3 = 0;
    r14 = 0;
    f20 = f23;
    f19 = 200.0f;
    r5 = fr + 0x104;
    f21 = 0.10000000149011612f;
    goto L_3f6898;
L_3f6898:
    *G<float>(fr + 0x104) = f17;
    *G<float>(fr + 0x108) = 1750.0f;
    *G<float>(fr + 0x10c) = 5750.0f;
    t67 = (u32)sub_304378(r4 + 0x88, fr + 0x104, r2, 0x5b8c20);
    t69 = (u32)sub_303EEC(2, 0, 0, 0, 0.5f, 0.0f, 0, 0, 0.0f, 0.0f);
    t70 = (u32)sub_2EEF20(0, 0, 0, 0, 0.5f, 0.0f, 0, 0, 0.0f, 0.0f);
    t71 = (u32)sub_2EE8C4(r4 + 0x88, 0, 0, 0, 1600.0f, 3.0f);
    r5 = fr + 0x108;
    r3 = 0;
    r1 = 0;
    r0 = t71;
    r2 = 0;
    r14 = 0;
    f26 = 0.5f;
    f21 = 1600.0f;
    f16 = 3.0f;
    f22 = 2.0f;
    f19 = f24;
L_3f68fc:
    t72 = (u32)sub_2ED7D4(r4 + 0x88, 0, 0, r3, 0.0f, f1);
    t73 = subf_2F48D0();
    t74 = (u32)sub_2F4CF8();
    cnd_3f68fc = (t73 + f19) < f20;
    r0 = t74;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f19 = t73 + f19;
    if (cnd_3f68fc) goto L_3f68fc;
    t75 = (u32)sub_303F58(2, 0, 0, 0, f22, f1, 0, 0, f2, f3);
    r0 = t75;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f20 = f22;
    f19 = f24;
    r5 = r4;
    if (f24 < f22) {
    L_3f694c:
        t76 = (u32)sub_2ED7D4(r5 + 0x88, 0, 0, r3, 0.0f, f1);
        t77 = subf_2F48D0();
        t78 = (u32)sub_2F4CF8();
        cnd_3f694c = (t77 + f19) < f20;
        r0 = t78;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f19 = t77 + f19;
        if (cnd_3f694c) goto L_3f694c;
    }
    t79 = (u32)sub_3084E0();
    r5 = 1;
    r0 = t79;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t79 > 1) {
    L_3f698c:
        t80 = (u32)sub_2E8F8C(r7 + (((r5 << 3) - r5) << 2), 0, 0, r3, f23, f1);
        t81 = (u32)sub_300C6C(r7 + (((r5 << 3) - r5) << 2), 0, 0, 0, f24, f22, 0, 0, f24);
        t82 = (u32)sub_3084E0();
        cnd_3f698c = t82 > ((r5 + 1) & 0xff);
        r0 = t82;
        r6 = r7 + (((r5 << 3) - r5) << 2);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = (r5 + 1) & 0xff;
        if (cnd_3f698c) goto L_3f698c;
    }
    t83 = (u32)sub_2EEA3C(r4 + 0x88, 0, 0, r3);
    *G<float>(fr + 0x110) = f17;
    *G<float>(fr + 0x114) = 430.0f;
    *G<float>(fr + 0x118) = f18;
    *G<float>(fr + 0x104) = f17;
    *G<float>(fr + 0x108) = 670.0f;
    *G<float>(fr + 0x10c) = 5725.0f;
    t84 = (u32)sub_304378(r4 + 0x88, fr + 0x104, fr + 0x110, 0x5b8c20);
    t86 = (u32)sub_2EE8C4(r4 + 0x88, 0, 0, 0, 500.0f, f22);
    r0 = t86;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = fr + 0x108;
    f25 = 500.0f;
    f28 = f24;
    f19 = f24;
L_3f6a38:
    t87 = (u32)sub_2ED7D4(r4 + 0x88, 0, 0, r3, 0.0f, f1);
    t88 = subf_2F48D0();
    t89 = (u32)sub_2F4CF8();
    cnd_3f6a38 = (t88 + f19) < f23;
    r0 = t89;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = f23;
    f19 = t88 + f19;
    if (cnd_3f6a38) goto L_3f6a38;
    t90 = (u32)sub_303EEC(2, 0, 0, 0, f23, f1, 0, 0, f2, f3);
    r0 = t90;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f20 = f23;
    f24 = f28;
    r5 = r4;
    if (f28 < f23) {
    L_3f6a8c:
        t91 = (u32)sub_2ED7D4(r5 + 0x88, 0, 0, r3, 0.0f, f1);
        t92 = subf_2F48D0();
        t93 = (u32)sub_2F4CF8();
        cnd_3f6a8c = (t92 + f24) < f20;
        r0 = t93;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f24 = t92 + f24;
        if (cnd_3f6a8c) goto L_3f6a8c;
    }
    t94 = (u32)sub_2F5220(0, 0, 0, 0, f26);
    t95 = (u32)sub_2FD338(0x2182, 0, 0, 0, 0.20000000298023224f, 0.0f);
    t96 = (u32)sub_30921C(r4 + 0x70, 0x59, 0, 0, f23, f28, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 0x110) = f17;
    *G<float>(fr + 0x114) = 385.0f;
    *G<float>(fr + 0x118) = f18;
    *G<float>(fr + 0x104) = f17;
    *G<float>(fr + 0x108) = 1451.0f;
    *G<float>(fr + 0x10c) = 5461.39990234375f;
    t99 = (u32)sub_304378(r4 + 0x88, fr + 0x104, fr + 0x110, 0x5b8c20);
    t101 = (u32)sub_3084E0();
    f22 = f26;
    r0 = t101;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f27 = 0.20000000298023224f;
    f24 = f28;
    r5 = 1;
    if (t101 > 1) {
    L_3f6b4c:
        t102 = (u32)sub_2E8F8C(r7 + (((r5 << 3) - r5) << 2), 0, 0, r3, f23, f1);
        t103 = (u32)sub_3084E0();
        cnd_3f6b4c = t103 > ((r5 + 1) & 0xff);
        r0 = t103;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = (r5 + 1) & 0xff;
        if (cnd_3f6b4c) goto L_3f6b4c;
    }
    *G<u32>(fr + 0) = 1;
    t104 = (u32)sub_3064A4(fr + 0xe8, 0, 0, 0, f24, 0.699999988079071f, *G<u32>(fr + 0));
    t105 = (u32)sub_2F4BA4(fr + 0xe8);
    t106 = (u32)sub_309330(fr + 0xe8);
    *G<float>(fr + 0x110) = f24;
    *G<float>(fr + 0x114) = 250.0f;
    *G<float>(fr + 0x118) = f24;
    t107 = (u32)sub_31B9F4(t106, fr + 0x110, fr + 0x104);
    t108 = (u32)sub_307DD0(r4 + 0x124, fr + 0x104);
    t109 = (u32)sub_2EDB7C(r4 + 0x124, 0, 0, 0, f24, 0.0f);
    t110 = (u32)sub_309330(r4 + 0x124);
    *G<float>(fr + 0x110) = f24;
    *G<float>(fr + 0x114) = -30.0f;
    *G<float>(fr + 0x118) = f24;
    t111 = (u32)sub_31B9F4(t110, fr + 0x110, fr + 0x104);
    t112 = (u32)sub_307DD0(r4 + 0x13c, fr + 0x104);
    t114 = (u32)sub_2ED2A4(0, 0, 0, 0, *G<float>(0x49f580), 0.0f, 0, 0, 0.0f, 0.0f);
    t115 = (u32)sub_2EE83C(fr + 0xe8, 1, 0, 0, f24, 0.0f, 0, 0, 0.0f);
    *G<u8>(fr + 0x100) = r8;
    t116 = (u32)sub_2E66CC(fr + 0xe8);
    t117 = (u32)sub_2F9844(fr + 0xe8, 0x25, 0, 0, f23, f24, 0, 0, 0.0f, 0.0f);
    t118 = (u32)sub_2F5220(0, 0, 0, 0, 0.30000001192092896f);
    t119 = (u32)sub_303FB4(0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t120 = xr.r1;
    r3 = 0;
    f26 = 0.699999988079071f;
    r10 = 1;
    r2 = 0;
    r1 = t120;
    r0 = t119;
    r14 = 0;
    r5 = fr + 0x104;
    r9 = 0x49f580;
    f20 = 0.30000001192092896f;
    goto L_3f6cd8;
L_3f6cd8:
    t121 = (u32)sub_2EDB7C(r4 + 0x124, 0, 0, r3, 8.0f, f1);
    t122 = (u32)sub_3041C8(r4 + 0x124, 0, 0, 0, f23, 0.0f);
    t123 = (u32)sub_30921C(r4 + 0x13c, 0, 0, 0, f23, f24, 0, 0, 0.0f, 0.0f);
    t125 = xr.s1;
    t126 = (u32)sub_2FD050(0x123, 1, 1, 0, 0.0f, t125, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = r8;
    t127 = (u32)sub_2EDB04(r4 + 0x124, 0x5b8c38, 2, 0, f22, 0.0f, *G<u32>(fr + 0));
    *G<u32>(fr + 0) = r8;
    t128 = (u32)sub_2EDB04(r4 + 0x13c, 0x5b8c38, 2, 0, f22, 0.0f, *G<u32>(fr + 0));
    t129 = (u32)sub_2F4BA4(r4 + 0x124);
    t131 = (u32)sub_2ED210(0, 0, 0, 0, *G<float>(r9), 0.0f, 0, 0, 0.0f, 0.0f);
    t132 = (u32)sub_2E6794(fr + 0xe8, 1, 0, 0, 0.0f);
    t133 = (u32)sub_2F9844(fr + 0xe8, 1, 0, 0, f23, f24, 0, 0, 0.0f, 0.0f);
    t134 = (u32)sub_2EE83C(fr + 0xe8, 0, 0, 0, f20, 0.0f, 0, 0, 0.0f);
    *G<u32>(fr + 0) = r8;
    t135 = (u32)sub_2EE7A0(fr + 0xe8, r4 + 0x70, 0, 0, f26, 0.0f, *G<u32>(fr + 0));
    t136 = (u32)sub_2F4BA4(fr + 0xe8);
    t137 = (u32)sub_2F5220(0, 0, 0, 0, f22);
    t138 = (u32)sub_3084E0();
    f28 = 8.0f;
    r0 = t138;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f19 = f22;
    r5 = 0;
    if (t138 > 0) {
    L_3f6df4:
        *G<u32>(fr + 0) = r8;
        t139 = (u32)sub_2EE7A0(r7 + (((r5 << 3) - r5) << 2), r4 + 0x10, 0, 0, f19, 0.0f, *G<u32>(fr + 0));
        t140 = (u32)sub_3084E0();
        cnd_3f6df4 = t140 > ((r5 + 1) & 0xff);
        r0 = t140;
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r14 = 0;
        r5 = (r5 + 1) & 0xff;
        if (cnd_3f6df4) goto L_3f6df4;
    }
    t141 = (u32)sub_303FB4(0x66, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    *G<float>(fr + 0x104) = f24;
    *G<float>(fr + 0x108) = 220.0f;
    *G<float>(fr + 0x10c) = f24;
    *G<u32>(fr + 0) = fr + 0x104;
    t143 = (u32)sub_3085D8(r4 + 0x10, 2, 3, 1, f23, 0.0f, *G<u32>(fr + 0));
    t145 = (u32)sub_2F5220(0, 0, 0, 0, f23);
    t146 = (u32)sub_2FD338(0x2183, 0, 0, 0, f27, 0.0f);
    t147 = (u32)sub_30921C(r4 + 0x10, 0x59, 0, 0, f23, f24, 0, 0, 0.0f, 0.0f);
    t149 = xr.s1;
    t150 = (u32)sub_3084E0();
    r0 = t150;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f1 = t149;
    r5 = 0;
    if (t150 > 0) {
    L_3f6eb8:
        *G<u32>(fr + 0) = r8;
        t151 = (u32)sub_2EE7A0(r7 + (((r5 << 3) - r5) << 2), r4 + 0x28, 0, 0, f19, 0.0f, *G<u32>(fr + 0));
        t152 = (u32)sub_3084E0();
        cnd_3f6eb8 = t152 > ((r5 + 1) & 0xff);
        r0 = t152;
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r14 = 0;
        r5 = (r5 + 1) & 0xff;
        if (cnd_3f6eb8) goto L_3f6eb8;
    }
    t153 = (u32)sub_303FB4(0x66, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    *G<float>(fr + 0x104) = f24;
    *G<float>(fr + 0x108) = 135.0f;
    *G<float>(fr + 0x10c) = f24;
    *G<u32>(fr + 0) = fr + 0x104;
    t155 = (u32)sub_3085D8(r4 + 0x28, 2, 3, 1, f23, 0.0f, *G<u32>(fr + 0));
    t157 = (u32)sub_2F5220(0, 0, 0, 0, f23);
    t158 = (u32)sub_30921C(r4 + 0x28, 0x5c, 0, 0, f23, f24, 0, 0, 0.0f, 0.0f);
    t160 = xr.s1;
    t161 = (u32)sub_2FD338(0x2184, 0, 0, 0, f27, t160);
    t162 = (u32)sub_30921C(r4 + 0x28, 0x58, 0, 0, f23, f24, 0, 0, 0.0f, 0.0f);
    t164 = xr.s1;
    t165 = (u32)sub_3084E0();
    r0 = t165;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f1 = t164;
    f22 = 135.0f;
    r5 = 0;
    if (t165 > 0) {
    L_3f6f94:
        *G<u32>(fr + 0) = r8;
        t166 = (u32)sub_2EE7A0(r7 + (((r5 << 3) - r5) << 2), r4 + 0x40, 0, 0, f19, 0.0f, *G<u32>(fr + 0));
        t167 = (u32)sub_3084E0();
        cnd_3f6f94 = t167 > ((r5 + 1) & 0xff);
        r0 = t167;
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r14 = 0;
        r5 = (r5 + 1) & 0xff;
        if (cnd_3f6f94) goto L_3f6f94;
    }
    t168 = (u32)sub_303FB4(0x66, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    *G<float>(fr + 0x104) = f24;
    *G<float>(fr + 0x108) = f22;
    *G<float>(fr + 0x10c) = f24;
    *G<u32>(fr + 0) = fr + 0x104;
    t170 = (u32)sub_3085D8(r4 + 0x40, 2, 3, 1, f23, 0.0f, *G<u32>(fr + 0));
    t172 = (u32)sub_2F5220(0, 0, 0, 0, f23);
    t173 = (u32)sub_30921C(r4 + 0x40, 0x5e, 0, 0, f23, f24, 0, 0, 0.0f, 0.0f);
    t175 = xr.s1;
    t176 = (u32)sub_2FD338(0x2185, 0, 0, 0, f27, t175);
    t177 = (u32)sub_30921C(r4 + 0x40, 0x58, 0, 0, f23, f24, 0, 0, 0.0f, 0.0f);
    t179 = xr.s1;
    t180 = (u32)sub_3084E0();
    r0 = t180;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f1 = t179;
    r5 = 0;
    if (t180 > 0) {
    L_3f706c:
        r0 = r7 + (((r5 << 3) - r5) << 2);
        f0 = f19;
        r3 = 0;
        r2 = 0;
        r1 = r4 + 0x58;
        goto L_3f70a4;
    L_3f70a4:
        *G<u32>(fr + 0) = r8;
        t181 = (u32)sub_2EE7A0(r0, r1, r2, r3, f0, 0.0f, *G<u32>(fr + 0));
        t182 = (u32)sub_3084E0();
        cnd_3f70a4 = t182 > ((r5 + 1) & 0xff);
        r0 = t182;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = (r5 + 1) & 0xff;
        if (cnd_3f70a4) goto L_3f706c;
    }
    t183 = (u32)sub_303FB4(0x66, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    *G<float>(fr + 0x104) = f24;
    *G<float>(fr + 0x108) = f22;
    *G<float>(fr + 0x10c) = f24;
    *G<u32>(fr + 0) = fr + 0x104;
    t185 = (u32)sub_3085D8(r4 + 0x58, 2, 3, 1, f23, 0.0f, *G<u32>(fr + 0));
    t187 = (u32)sub_2F5220(0, 0, 0, 0, f23);
    t188 = (u32)sub_30921C(r4 + 0x58, 0x5c, 0, 0, f23, f24, 0, 0, 0.0f, 0.0f);
    t190 = xr.s1;
    t191 = (u32)sub_2FD338(0x2186, 0, 0, 0, f27, t190);
    t192 = (u32)sub_30921C(r4 + 0x58, 0x58, 0, 0, f23, f24, 0, 0, 0.0f, 0.0f);
    t194 = xr.s1;
    t195 = (u32)sub_3084E0();
    r0 = t195;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f1 = t194;
    r5 = 0;
    if (t195 > 0) {
    L_3f7164:
        *G<u32>(fr + 0) = r8;
        t196 = (u32)sub_2EE7A0(r7 + (((r5 << 3) - r5) << 2), r4 + 0x70, 0, 0, f19, 0.0f, *G<u32>(fr + 0));
        t197 = (u32)sub_3084E0();
        cnd_3f7164 = t197 > ((r5 + 1) & 0xff);
        r0 = t197;
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r14 = 0;
        r5 = (r5 + 1) & 0xff;
        if (cnd_3f7164) goto L_3f7164;
    }
    t198 = (u32)sub_2F4BA4(fr + 0xe8);
    t199 = (u32)sub_303FB4(0x66, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = r11;
    t201 = (u32)sub_3085D8(fr + 0xe8, 2, 1, 1, f23, 0.0f, *G<u32>(fr + 0));
    t203 = (u32)sub_2F5220(0, 0, 0, 0, f23);
    t204 = (u32)sub_2F9844(fr + 0xe8, 0x1f, 2, 0, f23, f24, 0, 0, 0.0f, 0.0f);
    t205 = (u32)sub_2FD338(0x2187, 0, 0, 0, f27, 0.0f);
    t206 = (u32)sub_2F9844(fr + 0xe8, 1, 0, 0, f23, f24, 0, 0, 0.0f, 0.0f);
    t207 = (u32)sub_3084E0();
    r0 = t207;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0;
    if (t207 > 0) {
    L_3f7238:
        *G<u32>(fr + 0) = r10;
        t208 = (u32)sub_3064A4(r7 + (((r5 << 3) - r5) << 2), 0, 0, 0, f24, f26, *G<u32>(fr + 0));
        t209 = (u32)sub_2FE418(r7 + (((r5 << 3) - r5) << 2), 1, 0, 0, f24);
        t210 = (u32)sub_3084E0();
        cnd_3f7238 = t210 > ((r5 + 1) & 0xff);
        r0 = t210;
        r3 = 0;
        r6 = r7 + (((r5 << 3) - r5) << 2);
        r2 = 0;
        r1 = 0;
        r14 = 0;
        r5 = (r5 + 1) & 0xff;
        if (cnd_3f7238) goto L_3f7238;
    }
    *G<float>(fr + 0x110) = f17;
    *G<float>(fr + 0x114) = 280.0f;
    *G<float>(fr + 0x118) = f18;
    *G<float>(fr + 0x104) = f17;
    *G<float>(fr + 0x108) = 1182.199951171875f;
    *G<float>(fr + 0x10c) = 5194.89990234375f;
    t211 = (u32)sub_303CA0(r4 + 0x88, fr + 0x104, fr + 0x110, 2, f23, 1182.199951171875f, 0, 0, f2, f3);
    t212 = (u32)sub_2EE858(r4 + 0x88, 0, 0, 0, 0.0f, 0.0f);
    t213 = (u32)sub_2EEA3C(r4 + 0x88, 0, 0, 0);
    t214 = (u32)sub_3084E0();
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r0 = t214;
    r14 = 0;
    r5 = 0;
    if (t214 > 0) {
    L_3f72f4:
        t215 = (u32)sub_2EE83C(r7 + (((r5 << 3) - r5) << 2), 1, 0, 0, f20, 0.0f, 0, 0, f2);
        t216 = (u32)sub_3084E0();
        cnd_3f72f4 = t216 > ((r5 + 1) & 0xff);
        r0 = t216;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r5 = (r5 + 1) & 0xff;
        if (cnd_3f72f4) goto L_3f72f4;
    }
    t217 = (u32)sub_2E6794(fr + 0xe8, 1, 0, 0, f0);
    t218 = (u32)sub_2F9844(fr + 0xe8, 0x1f, 1, r3, f23, f24, 0, 0, f2, f3);
    t219 = (u32)sub_2FD338(0x2188, 0, 0, 0, f27, 0.0f);
    *G<float>(fr + 0x110) = f17;
    *G<float>(fr + 0x114) = 455.0f;
    *G<float>(fr + 0x118) = f18;
    *G<float>(fr + 0x104) = f17;
    *G<float>(fr + 0x108) = 490.0f;
    *G<float>(fr + 0x10c) = 4550.0f;
    t220 = (u32)sub_304378(r4 + 0x88, fr + 0x104, fr + 0x110, 0x5b8c20);
    t222 = (u32)sub_3084E0();
    r1 = 0;
    r0 = t222;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    r5 = 0;
    if (t222 > 0) {
    L_3f73b0:
        t223 = (u32)sub_308C28(r7 + (((r5 << 3) - r5) << 2), 0, 0, r3, f0, f1, 0, 0, f2, f3);
        t225 = (u32)sub_3084E0();
        cnd_3f73b0 = t225 > ((r5 + 1) & 0xff);
        r0 = t225;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = (r5 + 1) & 0xff;
        if (cnd_3f73b0) goto L_3f73b0;
    }
    t226 = (u32)sub_30921C(r4 + 0x70, 0x61, 0, r3, f23, f24, 0, 0, f2, f3);
    t228 = xr.s1;
    t229 = (u32)sub_2FD338(0x2189, 0, 0, 0, f27, t228);
    t230 = (u32)sub_30921C(r4 + 0x70, 0x58, 0, 0, f23, f24, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 0x13c) = 3850.0f;
    *G<float>(fr + 0x150) = f18;
    *G<float>(fr + 0x148) = 3850.0f;
    *G<float>(fr + 0x14c) = 370.0f;
    *G<float>(fr + 0x154) = 4450.0f;
    *G<float>(fr + 0x140) = 450.0f;
    *G<float>(fr + 0x144) = 4750.0f;
    *G<float>(fr + 0x168) = f18;
    *G<float>(fr + 0x160) = 4450.0f;
    *G<float>(fr + 0x164) = 370.0f;
    *G<float>(fr + 0x16c) = 4650.0f;
    *G<float>(fr + 0x158) = 450.0f;
    *G<float>(fr + 0x15c) = 4750.0f;
    *G<float>(fr + 0x180) = f18;
    *G<float>(fr + 0x178) = 4650.0f;
    *G<float>(fr + 0x17c) = 370.0f;
    *G<float>(fr + 0x170) = 450.0f;
    *G<float>(fr + 0x174) = 4750.0f;
    t233 = subf_2ED8DC(r4 + 0x70, 0, 0, 0);
    t234 = subf_2ED8DC(r4 + 0x10, 0, 0, 0);
    t235 = subf_2ED8DC(r4 + 0x28, 0, 0, 0);
    t236 = subf_2ED8DC(r4 + 0x40, 0, 0, 0);
    t237 = subf_2ED8DC(r4 + 0x58, 0, 0, 0);
    t238 = (u32)sub_304378(r4 + 0x88, fr + 0x13c, fr + 0x148, 0x5b8c20);
    t240 = (u32)sub_3091B4(r4 + 0x10, 0, 0, 0, 6.021385669708252f);
    t241 = (u32)sub_3091B4(r4 + 0x28, 0, 0, 0, f24);
    t242 = (u32)sub_30921C(r4 + 0x28, 0x5c, 0, 0, f23, f24, 0, 0, 0.0f, 0.0f);
    t244 = xr.s1;
    t245 = (u32)sub_2FD338(0x218a, 0, 0, 0, f27, t244);
    t246 = (u32)sub_30921C(r4 + 0x28, 0x58, 0, 0, f23, f24, 0, 0, 0.0f, 0.0f);
    t249 = (u32)sub_304378(r4 + 0x88, fr + 0x154, fr + 0x160, 0x5b8c20);
    t251 = (u32)sub_3091B4(r4 + 0x70, 0, 0, 0, 0.2617993950843811f);
    t252 = (u32)sub_3091B4(r4 + 0x40, 0, 0, 0, f24);
    t253 = (u32)sub_3091B4(r4 + 0x58, 0, 0, 0, 6.021385669708252f);
    t254 = (u32)sub_30921C(r4 + 0x40, 0x5e, 0, 0, f23, f24, 0, 0, 0.0f, 0.0f);
    t256 = xr.s1;
    t257 = (u32)sub_2FD338(0x218b, 0, 0, 0, f27, t256);
    t258 = (u32)sub_30921C(r4 + 0x40, 0x58, 0, 0, f23, f24, 0, 0, 0.0f, 0.0f);
    t261 = (u32)sub_30921C(r4 + 0x10, 0x58, 0, 0, f23, f24, 0, 0, 0.0f, 0.0f);
    t264 = (u32)sub_304378(r4 + 0x88, fr + 0x16c, fr + 0x178, 0x5b8c20);
    t266 = (u32)sub_3091B4(r4 + 0x40, 0, 0, 0, 0.2617993950843811f);
    t267 = (u32)sub_3091B4(r4 + 0x58, 0, 0, 0, f24);
    t268 = (u32)sub_30921C(r4 + 0x58, 0x5c, 0, 0, f23, f24, 0, 0, 0.0f, 0.0f);
    t270 = xr.s1;
    t271 = (u32)sub_2FD338(0x218c, 0, 0, 0, f27, t270);
    t272 = (u32)sub_30921C(r4 + 0x58, 0x58, 0, 0, f23, f24, 0, 0, 0.0f, 0.0f);
    t274 = xr.s1;
    t275 = (u32)sub_3084E0();
    f1 = t274;
    r2 = 0;
    r1 = 0;
    r0 = t275;
    r3 = 0;
    r14 = 0;
    f17 = t233;
    f18 = 6.021385669708252f;
    f22 = 0.2617993950843811f;
    r5 = 0;
    if (t275 > 0) {
    L_3f7658:
        r0 = (r5 << 3) - r5;
        goto L_3f76b4;
    L_3f76b4:
        t276 = (u32)sub_308C28(r7 + (r0 << 2), 1, 0, r3, f0, f1, 0, 0, f2, f3);
        t278 = (u32)sub_3084E0();
        cnd_3f76b4 = t278 > ((r5 + 1) & 0xff);
        r0 = t278;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = (r5 + 1) & 0xff;
        if (cnd_3f76b4) goto L_3f7658;
    }
    t279 = (u32)sub_3091B4(r4 + 0x70, 0, r2, r3, f17);
    t280 = (u32)sub_309330(fr + 0xe8);
    *G<u32>(fr + 0x128) = *G<u32>(t280);
    *G<u32>(fr + 0x12c) = *G<u32>(t280 + 4);
    *G<float>(fr + 0x130) = *G<float>(t280 + 8) + f25;
    *G<u32>(fr + 0) = r8;
    t284 = (u32)sub_2EE70C(r4 + 0x10, fr + 0x128, 0, 0, f20, 0.0f, *G<u32>(fr + 0));
    *G<u32>(fr + 0) = r8;
    t285 = (u32)sub_2EE70C(r4 + 0x28, fr + 0x128, 0, 0, f20, 0.0f, *G<u32>(fr + 0));
    *G<u32>(fr + 0) = r8;
    t286 = (u32)sub_2EE70C(r4 + 0x40, fr + 0x128, 0, 0, f20, 0.0f, *G<u32>(fr + 0));
    *G<u32>(fr + 0) = r8;
    t287 = (u32)sub_2EE70C(r4 + 0x58, fr + 0x128, 0, 0, f20, 0.0f, *G<u32>(fr + 0));
    t288 = (u32)sub_2E8BFC(r4 + 0x88, 0, 0, 0, f24);
    t289 = (u32)sub_2F9844(fr + 0xe8, 0x1f, 1, 0, f23, f24, 0, 0, 0.0f, 0.0f);
    t290 = (u32)sub_2FD338(0x218d, 0, 0, 0, f27, 0.0f);
    t291 = (u32)sub_2E66CC(fr + 0xe8);
    t293 = (u32)sub_2F0248(0x1e, 0, 0, 0, *G<float>(r9), f23, 0, 0, 0.0f, 0.0f);
    t294 = (u32)sub_2EEFC8(0x15, 2, 0, 1, f23, f24, 0, 0, 0.0f, 0.0f);
    t295 = (u32)sub_2F5220(0, 0, 0, 0, f19);
    t296 = (u32)sub_2EE8C4(r4 + 0x88, 0, 0, 0, f21, f28);
    r0 = t296;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f18 = 5.0f;
    f17 = f24;
L_3f7824:
    t297 = (u32)sub_2ED7D4(r4 + 0x88, 0, 0, r3, 0.0f, f1);
    t298 = subf_2F48D0();
    t299 = (u32)sub_2F4CF8();
    cnd_3f7824 = (t298 + f17) < f16;
    r0 = t299;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f17 = t298 + f17;
    if (cnd_3f7824) goto L_3f7824;
    t300 = (u32)sub_303F58(2, 0, 0, 0, f18, f1, 0, 0, f2, f3);
    r0 = t300;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (f24 < f18) {
    L_3f7868:
        t301 = (u32)sub_2ED7D4(r4 + 0x88, 0, 0, r3, 0.0f, f1);
        t302 = subf_2F48D0();
        t303 = (u32)sub_2F4CF8();
        cnd_3f7868 = (t302 + f24) < f18;
        r0 = t303;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f24 = t302 + f24;
        if (cnd_3f7868) goto L_3f7868;
    }
    t304 = (u32)sub_2EDFAC(0xe, 0);
    t305 = (u32)sub_30804C(fr + 0xe8, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    t307 = (u32)sub_322B24(fr + 8, 0x30804c, 0x1c, 8);
    return t307;
}

// 0x3f78d8: machine-generated draft
// not decompiled yet: sub_2F82A0
GFUNC(0x3f78d8, u32, sub_3F78D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_2F82A0(4);
}

// 0x3f78e0: machine-generated draft
// not decompiled yet: sub_2EE220, sub_309284, sub_321AB0
GFUNC(0x3f78e0, u32, sub_3F78E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t10{}, t12{}, t14{}, t3{}, t5{}, t6{}, t8{};
    *G<u32>(r0) = 0x4cce00;
    t1 = (u32)sub_309284(r0 + 0x13c, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t3 = (u32)sub_309284(t1 - 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t5 = (u32)sub_2EE220(t3 - 0x9c, 0, 0, 0, 0.0f, 0.0f);
    t6 = (u32)sub_309284(t5 - 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t8 = (u32)sub_309284(t6 - 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t10 = (u32)sub_309284(t8 - 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t12 = (u32)sub_309284(t10 - 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t14 = (u32)sub_309284(t12 - 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t14 - 0x10, 0, 0, 0);
}

// 0x3f7938: machine-generated draft
GFUNC(0x3f7938, u32, sub_3F7938, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return lsrr(*G<u32>((r0 + (((r2 + (((r1 << 4) - r1) << 1)) >> 5) << 2)) + 4), ((r2 + (((r1 << 4) - r1) << 1)) & 0x1f)) & 1;
}

// 0x3f795c: machine-generated draft
GFUNC(0x3f795c, u32, sub_3F795C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>((r0 + (((r2 + (((r1 << 4) - r1) << 1)) >> 5) << 2)) + 4) = *G<u32>((r0 + (((r2 + (((r1 << 4) - r1) << 1)) >> 5) << 2)) + 4) | lslr(1, ((r2 + (((r1 << 4) - r1) << 1)) & 0x1f));
    return r0 + (((r2 + (((r1 << 4) - r1) << 1)) >> 5) << 2);
}

// 0x3f7984: machine-generated draft
// not decompiled yet: sub_2B56CC, sub_2F22D0
GFUNC(0x3f7984, u32, sub_3F7984, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f16{};
    u32 t1{}, t12{}, t13{}, t16{}, t2{}, t22{}, t4{}, t5{}, t6{}, t9{};
    float t11{}, t18{}, t19{}, t20{}, t21{}, t23{}, t24{}, t25{};
    bool cnd_3f79fc{};
    t1 = *G<u32>(r0 + 0xc);
    t2 = *G<u8>(t1 + 0x3ee);
    f16 = f0;
    r6 = t1;
    r0 = t2;
    if (t2 == 0) {
        t4 = (u32)sub_2F22D0(*G<u32>(0x530640) + 0xb28, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        r7 = 0x530640;
        r4 = 0;
        r0 = t4;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((s32)t4 > (s32)0) {
        L_3f79c0:
            t5 = *G<u32>((r6 + (r4 << 2)) + 0x35c);
            t6 = *G<u32>(t5 + 8);
            t9 = vcallx(t6, 3, *G<u32>(*G<u32>(t6) + 0xc), r2, r3, f16);
            t25 = xr.s3;
            t24 = xr.s2;
            t23 = xr.s1;
            r0 = t9;
            r5 = t5;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f1 = t23;
            f2 = t24;
            f3 = t25;
            if (t9 != 0) {
                t11 = *G<float>(*G<u32>(r5 + 8) + 0x18);
                t12 = (u32)sub_2B56CC(r5, ftos(t11), 0, r3, u2f(ftos(t11)), f1, 0, 0, f2, f3);
                r0 = t12;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            t13 = *G<u32>(r5 + 0x10);
            t16 = vcallx(t13, 3, *G<u32>(*G<u32>(t13) + 0xc), r2, r3, f16);
            t21 = xr.s3;
            t20 = xr.s2;
            t19 = xr.s1;
            t18 = xr.s0;
            t22 = (u32)sub_2F22D0(*G<u32>(r7) + 0xb28, 0, 0, 0, t18, t19, 0, 0, t20, t21);
            cnd_3f79fc = (s32)t22 > (s32)(r4 + 1);
            r0 = t22;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = r4 + 1;
            if (cnd_3f79fc) goto L_3f79c0;
        }
    }
    return r0;
}

// 0x3f7a3c: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x3f7a3c, u32, sub_3F7A3C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x3f7a40: machine-generated draft
// not decompiled yet: sub_2ED7D4, sub_2EDFAC, sub_2EDFBC, sub_2EDFC8, sub_2EE220, sub_2EE8C4, sub_2EEF20, sub_2EEFA0, sub_2F4CF8, sub_2F5220, sub_2F5714, sub_2F58AC, sub_303EEC, sub_303F58, sub_304378, sub_304448, sub_306494, sub_307B84, sub_30804C, sub_30845C, sub_308C28, sub_308CEC
GFUNC(0x3f7a40, u32, sub_3F7A40, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t23{}, t24{}, t25{}, t27{}, t29{}, t3{}, t30{}, t32{}, t33{}, t35{}, t4{}, t5{}, t6{}, t7{}, t9{};
    float t22{}, t26{};
    bool cnd_3f7b8c{}, cnd_3f7bd0{};
    const Frame fr(248);   // 248 bytes of locals
    t1 = (u32)sub_303F58(2, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    t2 = (u32)sub_2F5220(0, 0, 0, 0, 0.5f);
    *G<float>(fr + 0xcc) = 3450.0f;
    *G<float>(fr + 0xd0) = 0.0f;
    *G<float>(fr + 0xd4) = 21350.0f;
    t3 = (u32)sub_2EDFC8(fr + 0xcc, 1, 1, 1, 100.0f);
    t4 = (u32)sub_2EEFA0(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t5 = (u32)sub_307B84(fr + 0, 0, 1);
    t6 = (u32)sub_304448(fr + 0);
    *G<float>(fr + 0xbc) = 3450.0f;
    *G<float>(fr + 0xc0) = 50.0f;
    *G<float>(fr + 0xc4) = 21350.0f;
    *G<float>(fr + 0xcc) = 3450.0f;
    *G<float>(fr + 0xd0) = 1708.0f;
    *G<float>(fr + 0xd4) = 22468.0f;
    t7 = (u32)sub_304378(fr + 0, fr + 0xcc, fr + 0xbc, 0x5b8c20);
    *G<float>(fr + 0xbc) = 3450.0f;
    *G<float>(fr + 0xc0) = -400.0f;
    *G<float>(fr + 0xc4) = 21350.0f;
    t9 = (u32)sub_2EDFC8(fr + 0xbc, 1, 1, 1, 100.0f);
    t10 = (u32)sub_306494();
    t11 = (u32)sub_30845C(fr + 0xa0, t10, 0, 0, 0.0f);
    t12 = (u32)sub_308C28(fr + 0xa0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t14 = (u32)sub_308CEC(fr + 0xa0, 0);
    t15 = (u32)sub_2EDFBC(fr + 0xa0, 0);
    t16 = (u32)sub_303EEC(2, 0, 0, 0, 0.5f, 0.0f, 0, 0, 0.0f, 0.0f);
    t17 = (u32)sub_2EEF20(0, 0, 0, 0, 0.5f, 0.0f, 0, 0, 0.0f, 0.0f);
    t18 = (u32)sub_2F5220(0, 0, 0, 0, 1.5f);
    t19 = (u32)sub_2F5220(0, 0, 0, 0, 1.0f);
    t20 = (u32)sub_2EE8C4(fr + 0, 0, 0, 0, 900.0f, 3.0f);
    r0 = t20;
    f16 = 0.0f;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f17 = 0.0f;
    f20 = 100.0f;
    f18 = 2.0f;
    f19 = 1.0f;
L_3f7b8c:
    t21 = (u32)sub_2ED7D4(fr + 0, 0, 0, r3, 0.0f, f1);
    t22 = subf_2F48D0();
    t23 = (u32)sub_2F4CF8();
    cnd_3f7b8c = (t22 + f17) < f19;
    r0 = t23;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f17 = t22 + f17;
    if (cnd_3f7b8c) goto L_3f7b8c;
    t24 = (u32)sub_303F58(2, 0, 0, 0, f18, f1, 0, 0, f2, f3);
    r0 = t24;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (f16 < f18) {
    L_3f7bd0:
        t25 = (u32)sub_2ED7D4(fr + 0, 0, 0, r3, 0.0f, f1);
        t26 = subf_2F48D0();
        t27 = (u32)sub_2F4CF8();
        cnd_3f7bd0 = (t26 + f16) < f18;
        r0 = t27;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f16 = t26 + f16;
        if (cnd_3f7bd0) goto L_3f7bd0;
    }
    t29 = (u32)sub_2F58AC(*G<u32>(0x530640) + 0x404, 0xe55ddd6c, 0xb1ea814b, r3);
    t30 = (u32)sub_2EDFAC(4, 0);
    t32 = (u32)sub_2F5714(0, 0, 0, 0, *G<float>(0x49f580), 0.0f, 0, 0, 0.0f, f3);
    t33 = (u32)sub_30804C(fr + 0xa0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t35 = (u32)sub_2EE220(fr + 0, 0, 0, 0, 0.0f, 0.0f);
    return t35;
}

// 0x3f7ca8: machine-generated draft
GFUNC(0x3f7ca8, u32, sub_3F7CA8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x3f7cac: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x3f7cac, u32, sub_3F7CAC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x3f7cb0: machine-generated draft
// not decompiled yet: sub_21AD78
GFUNC(0x3f7cb0, u32, sub_3F7CB0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_21AD78(0, *G<u32>(0x52bf2c + (r0 << 2)), r1);
}

// 0x3f7cd0: machine-generated draft
// not decompiled yet: sub_26F4A8
GFUNC(0x3f7cd0, u32, sub_3F7CD0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{};
    t1 = *G<u32>(0x52bf08);
    t3 = (u32)sub_26F4A8(*G<u32>(0x540b78), t1, 0xffffffff);
    return (u32)(s32)(s8)t3;
}

// 0x3f7cfc: machine-generated draft
GFUNC(0x3f7cfc, u32, sub_3F7CFC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return ((r0 == 0xa2) ? 0x3f7d0c : ((r0 != 0xa2) ? 0 : r0));
}

// 0x3f7d20: machine-generated draft
// not decompiled yet: sub_26F4A8
GFUNC(0x3f7d20, u32, sub_3F7D20, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{};
    t1 = *G<u32>(0x52bf0c);
    t3 = (u32)sub_26F4A8(*G<u32>(0x540b78), t1, 0xffffffff);
    return (u32)(s32)(s8)t3;
}

// 0x3f7d4c: machine-generated draft
// not decompiled yet: sub_26F4A8
GFUNC(0x3f7d4c, u32, sub_3F7D4C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{};
    if ((s32)r0 >= (s32)2) return (((s32)r0 >= (s32)2) ? 0xffffffff : r0);
    r0 = (((s32)r0 >= (s32)2) ? 0xffffffff : r0);
    t1 = *G<u32>(0x52bf34 + (r0 << 2));
    t3 = (u32)sub_26F4A8(*G<u32>(0x540b78), t1, 0xffffffff);
    return (u32)(s32)(s8)t3;
}

// 0x3f7d84: machine-generated draft
// not decompiled yet: sub_26F368, sub_26F4A8
EXTRA_RESULTS(0x3f7d84, 2)
GFUNC(0x3f7d84, u32, sub_3F7D84, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t3{}, t4{}, t6{};
    bool cnd_3f7d84{};
    cnd_3f7d84 = (0xc0c5e000 + r0) != 0;
    r1 = 0xc0c5e000 + r0;
    r0 = 0xffffffff;
    if (!(cnd_3f7d84)) {
        t1 = *G<u32>(0x540b78);
        t3 = (u32)sub_26F368(t1, *G<u32>(0x52bf18));
        r4 = 0x540b78;
        r5 = 0x52bf08;
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((t3 + 1) == 0) {
            t4 = *G<u32>(r5 + 0x10);
            t6 = (u32)sub_26F4A8(*G<u32>(r4), t4, 0xffffffff);
            r1 = 0;
            r0 = t6;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    return (xr.r1 = r1, (u32)(s32)(s8)r0);
}

// 0x3f7dd8: machine-generated draft
// not decompiled yet: sub_26F368, sub_26F4A8
GFUNC(0x3f7dd8, u32, sub_3F7DD8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t3{}, t4{}, t6{};
    bool cnd_3f7dd8{};
    cnd_3f7dd8 = r0 != 0xa2;
    r0 = 0xffffffff;
    if (!(cnd_3f7dd8)) {
        t1 = *G<u32>(0x540b78);
        t3 = (u32)sub_26F368(t1, *G<u32>(0x52bf10));
        r4 = 0x540b78;
        r5 = 0x52bf08;
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((t3 + 1) == 0) {
            t4 = *G<u32>(r5 + 8);
            t6 = (u32)sub_26F4A8(*G<u32>(r4), t4, 0xffffffff);
            r1 = 0;
            r0 = t6;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    return (u32)(s32)(s8)r0;
}

// 0x3f7e24: machine-generated draft
// not decompiled yet: sub_26F368, sub_26F4A8
GFUNC(0x3f7e24, u32, sub_3F7E24, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t3{}, t5{}, t6{}, t8{};
    bool cnd_3f7e24{};
    cnd_3f7e24 = (r0 != 0) && (r0 != 1);
    r4 = r0;
    r0 = 0xffffffff;
    if (!(cnd_3f7e24)) {
        r0 = *G<u32>(0x540b78);
        r5 = 0x540b78;
        if (r1 == 0x9a1da1b) {
            t3 = (u32)sub_26F368(r0, *G<u32>(0x52bf24 + (r4 << 2)));
            r6 = 0x52bf24;
            r1 = 0;
            r0 = t3;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if ((t3 + 1) != 0) goto L_3f7e8c;
        } else {
            t5 = (u32)sub_26F368(r0, *G<u32>(0x52bf1c + (r4 << 2)));
            r6 = 0x52bf1c;
            r1 = 0;
            r0 = t5;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if ((t5 + 1) != 0) goto L_3f7e8c;
        }
        t6 = *G<u32>(r6 + (r4 << 2));
        t8 = (u32)sub_26F4A8(*G<u32>(r5), t6, 0xffffffff);
        r1 = 0;
        r0 = t8;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_3f7e8c:
    return (u32)(s32)(s8)r0;
}

// 0x3f7ea4: machine-generated draft
// not decompiled yet: sub_26F4A8
GFUNC(0x3f7ea4, u32, sub_3F7EA4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{};
    if ((s32)r0 >= (s32)2) return (((s32)r0 >= (s32)2) ? 0xffffffff : r0);
    r0 = (((s32)r0 >= (s32)2) ? 0xffffffff : r0);
    t1 = *G<u32>(0x52bf3c + (r0 << 2));
    t3 = (u32)sub_26F4A8(*G<u32>(0x540b78), t1, 0xffffffff);
    return (u32)(s32)(s8)t3;
}

// 0x3f7edc: machine-generated draft
// not decompiled yet: sub_26F318
GFUNC(0x3f7edc, u32, sub_3F7EDC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_26F318(r0, r1);
    if (t1 != 0) { *G<u32>(t1 + 8) = r2; }
    if (t1 != 0) { *G<u32>(((t1 != 0) ? (t1 + 8) : t1) + 4) = r3; }
    return ((t1 != 0) ? (t1 + 8) : t1);
}

// 0x3f7ef8: machine-generated draft
GFUNC(0x3f7ef8, u32, sub_3F7EF8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = *G<u32>(r0 + 4);
    if ((9 & ~t1) == 0) { *G<u32>(r0) = 0; }
    if ((9 & ~t1) == 0) { *G<u32>(r0 + 4) = 0; }
    t2 = *G<u32>(r0 + 0x1c);
    if ((9 & ~t2) == 0) { *G<u32>(r0 + 0x18) = 0; }
    if ((9 & ~t2) == 0) { *G<u32>(r0 + 0x1c) = 0; }
    t3 = *G<u32>(r0 + 0x34);
    if ((9 & ~t3) == 0) { *G<u32>(r0 + 0x30) = 0; }
    if ((9 & ~t3) == 0) { *G<u32>(r0 + 0x34) = 0; }
    t4 = *G<u32>(r0 + 0x4c);
    if ((9 & ~t4) == 0) { *G<u32>(r0 + 0x48) = 0; }
    if ((9 & ~t4) == 0) { *G<u32>(r0 + 0x4c) = 0; }
    t5 = *G<u32>(r0 + 0x64);
    if ((9 & ~t5) == 0) { *G<u32>(r0 + 0x60) = 0; }
    if ((9 & ~t5) == 0) { *G<u32>(r0 + 0x64) = 0; }
    return r0;
}

// 0x3f7f64: machine-generated draft
GFUNC(0x3f7f64, u32, sub_3F7F64, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x78) = 0;
    return r0;
}

// 0x3f7f70: machine-generated draft
// not decompiled yet: sub_3CB470
GFUNC(0x3f7f70, u32, sub_3F7F70, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t4{};
    bool cnd_3f7f84{};
    const Frame fr(24);   // 24 bytes of locals
    r6 = 0x530640;
    r5 = r0;
    r4 = 0;
L_3f7f84:
    *G<u32>(fr + 0) = (r5 + ((r4 + (r4 << 1)) << 3)) + 0x10;
    *G<u32>(fr + 4) = (r5 + ((r4 + (r4 << 1)) << 3)) + 8;
    t1 = *G<u32>(r5 + ((r4 + (r4 << 1)) << 3));
    t2 = *G<u32>((r5 + ((r4 + (r4 << 1)) << 3)) + 4);
    t4 = (u32)sub_3CB470(*G<u32>(r6), r4, t1, t2, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    cnd_3f7f84 = ((r4 + 1) & 0xff) < 5;
    r0 = r4 + 1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = (r4 + 1) & 0xff;
    if (cnd_3f7f84) goto L_3f7f84;
    return r0;
}

// 0x3f7fc4: machine-generated draft
// not decompiled yet: sub_26F318
GFUNC(0x3f7fc4, u32, sub_3F7FC4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{}, t3{};
    t1 = (u32)sub_26F318(r0, r1);
    r3 = r2;
    r0 = t1;
    r14 = 0;
    r2 = 0;
    if (t1 != 0) {
        t2 = *G<u32>(r0 + 4);
        t3 = ((r3 != 0) ? (((r3 == 0) ? (t2 & 0xfffffeff) : t2) | 0x100) : ((r3 == 0) ? (t2 & 0xfffffeff) : t2));
        *G<u32>(r0 + 4) = t3;
        r1 = t3;
    }
    return r0;
}

// 0x3f7ff0: machine-generated draft
// not decompiled yet: sub_26F1F0
GFUNC(0x3f7ff0, u32, sub_3F7FF0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    float f16{};
    u32 t1{};
    bool cnd_3f8004{};
    r5 = r0;
    r4 = 0;
    f16 = f0;
L_3f8004:
    t1 = (u32)sub_26F1F0(r5, r5 + ((r4 + (r4 << 1)) << 3), 1, 0, f16, 0.0f, 0, 0, f2, f3);
    cnd_3f8004 = ((r4 + 1) & 0xff) < 5;
    r0 = r4 + 1;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    r4 = (r4 + 1) & 0xff;
    if (cnd_3f8004) goto L_3f8004;
    return r0;
}

// 0x3f8034: machine-generated draft
// not decompiled yet: sub_26F318
GFUNC(0x3f8034, u32, sub_3F8034, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{}, t3{};
    t1 = (u32)sub_26F318(r0, r1);
    r3 = r2;
    r0 = t1;
    r14 = 0;
    r2 = 0;
    if (t1 != 0) {
        t2 = *G<u32>(r0 + 4);
        t3 = ((r3 != 0) ? (((r3 == 0) ? (t2 & 0xffffffbf) : t2) | 0x40) : ((r3 == 0) ? (t2 & 0xffffffbf) : t2));
        *G<u32>(r0 + 4) = t3;
        r1 = t3;
    }
    return r0;
}

// 0x3f807c: machine-generated draft
// not decompiled yet: sub_31F1A0, sub_322234
GFUNC(0x3f807c, u32, sub_3F807C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = (u32)sub_31F1A0(r0, 0x3f8060, 0x18, 5);
    *G<u8>(t1 + 0x78) = 0;
    t2 = (u32)sub_322234(t1, 0x78);
    return t1;
}

// 0x3f80b4: machine-generated draft
// not decompiled yet: sub_322234
GFUNC(0x3f80b4, u32, sub_3F80B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    *G<u8>(r0 + 0x78) = 0;
    t1 = (u32)sub_322234(r0, 0x78);
    return r0;
}

// 0x3f80d4: machine-generated draft
// not decompiled yet: sub_1B3C38, sub_322B4C
GFUNC(0x3f80d4, u32, sub_3F80D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t5{};
    t1 = *G<u8>(r0 + 4);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r4);
        t3 = (u32)sub_1B3C38(t2, r1, r2, r3, f0, f1, 0, 0, f2, f3);
        t5 = (u32)sub_322B4C(*G<u32>(t2 + 4), 0, 0, 0);
        *G<u32>(t2 + 4) = 0;
        *G<u8>(r4 + 4) = 0;
        r5 = t2;
        r0 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x3f810c: machine-generated draft
// not decompiled yet: sub_1B38DC, sub_1B3D70, sub_31F940
GFUNC(0x3f810c, u32, sub_3F810C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = *G<u8>(r0 + 4);
    r4 = r0;
    r0 = t1;
    if (t1 == 0) {
        t2 = *G<u32>(r4);
        t3 = (u32)sub_1B38DC(t2, 0x3f815c, 0, r3);
        t4 = (u32)sub_31F940(0x100, 0, 0, 0);
        *G<u32>(t2 + 4) = t4;
        t5 = (u32)sub_1B3D70(t2, 0, 0, 0, 2.0f);
        *G<u8>(r4 + 5) = 1;
        *G<u8>(r4 + 4) = 1;
        r5 = t2;
        r1 = 0;
        r0 = 1;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = 2.0f;
    }
    return r0;
}

// 0x3f8188: machine-generated draft
// not decompiled yet: sub_305EAC, sub_305F24, sub_305FC4
GFUNC(0x3f8188, u32, sub_3F8188, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t2{}, t4{}, t5{}, t7{}, t9{};
    t2 = (u32)sub_305FC4(0, r0);
    r5 = r1;
    r6 = 0x530640;
    r4 = r0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r1 = 0;
    r0 = ((t2 != 0) ? 0x64 : t2);
    if (t2 == 0) {
        t4 = (u32)sub_305F24(*G<u32>(r6) + 0xba8, r4, 0, 0, f0, f1, 0, 0, f2, f3);
        t5 = xr.r1;
        r0 = ((t4 != 0) ? 0x65 : t4);
        r1 = t5;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t4 == 0) {
            t7 = (u32)sub_305EAC(*G<u32>(r6) + 0xba8, 0, r4, 0, f0, f1, 0, 0, f2, f3);
            r0 = ((t7 != 0) ? 0x66 : t7);
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
            if (t7 == 0) {
                t9 = (u32)sub_305EAC(*G<u32>(r6) + 0xba8, 1, r4, 0, f0, f1, 0, 0, f2, f3);
                r0 = ((t9 == 0) ? r5 : ((t9 != 0) ? 0x67 : t9));
                r2 = 0;
                r1 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
    }
    return r0;
}

// 0x3f8228: machine-generated draft
// not decompiled yet: sub_1104F0, sub_1B3B28
GFUNC(0x3f8228, u32, sub_3F8228, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    t1 = *G<u8>(r0 + 4);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t3 = (u32)sub_1104F0(*G<u32>(r4), r1, r2, r3, f0, f1, 0, 0, f2, f3);
        t4 = *G<u32>(r4);
        t5 = *G<u32>(t4 + 0xc);
        r0 = t4;
        r1 = t5;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((t5 + 1) != 0) {
            t6 = *G<u32>(r0 + 0x10);
            r2 = t6;
            if (t6 == 0) {
                t8 = (u32)sub_1B3B28(r0, r1, *G<u32>(r0 + 8), 0, f0, f1, 0, 0, f2, f3);
                t9 = *G<u32>(r4);
                *G<u32>(t9 + 0xc) = 0xffffffff;
                t10 = *G<u32>(r4);
                *G<u32>(t10 + 8) = 0;
                t12 = *G<u32>(*G<u32>(r4) + 0x10);
                r2 = t9;
                r0 = t12;
                r1 = t10;
                r3 = 0;
                r14 = 0;
                if (t12 == 0) goto L_3f82a0;
            }
            t13 = *G<u32>(r4);
            t14 = *G<u32>(t13 + 0x10);
            *G<u32>(t13 + 0x10) = t14 - 1;
            r0 = t13;
            r1 = t14 - 1;
        }
    }
L_3f82a0:
    return r0;
}

// 0x3f82a4: machine-generated draft
// not decompiled yet: sub_1B3D80, sub_320C24
GFUNC(0x3f82a4, u32, sub_3F82A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{};
    t1 = (u32)sub_320C24(0x14, 0, 0, r3);
    t2 = xr.r1;
    r4 = r0;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0;
    r0 = t1;
    if (t1 != 0) {
        t3 = (u32)sub_1B3D80(r0);
        *G<u32>(t3 + 0xc) = 0xffffffff;
        *G<u32>(t3 + 4) = r5;
        *G<u32>(t3 + 0x10) = 0xa;
        *G<u32>(t3 + 8) = r5;
        r1 = 0xa;
        r14 = 0;
        r0 = t3;
        r2 = 0xffffffff;
    }
    *G<u8>(r4 + 4) = r5;
    *G<u32>(r4) = r0;
    *G<u8>(r4 + 6) = 0x64;
    return r4;
}

// 0x3f82f4: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x3f82f4, u32, sub_3F82F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r0);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_321AB0(r0, 0, 0, r3);
        t3 = xr.r1;
        r0 = t2;
        r1 = t3;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4) = 0;
    return r4;
}

// 0x3f8320: machine-generated draft
// not decompiled yet: sub_2CF2D8, sub_2CF330, sub_2F1C54, sub_3077C0, sub_309A20, sub_320130, sub_40C9B0
GFUNC(0x3f8320, u32, sub_3F8320, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{};
    u32 t1{}, t10{}, t12{}, t13{}, t15{}, t16{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t27{}, t28{}, t31{}, t32{}, t33{}, t34{}, t35{}, t4{}, t43{}, t5{}, t50{}, t57{}, t58{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t67{}, t68{}, t7{}, t70{}, t71{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t80{}, t9{};
    float t36{}, t37{}, t38{}, t39{}, t40{}, t41{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{};
    bool cnd_3f85dc{}, cnd_3f8648{}, cnd_3f8688{}, cnd_3f86a4{};
    const Frame fr(208);   // 208 bytes of locals
    *G<u32>(fr + 156) = r0;
    *G<u32>(fr + 160) = r1;
    *G<u32>(fr + 164) = r2;
    *G<u32>(fr + 168) = r3;
    t1 = *G<u8>(r0 + 3);
    t2 = *G<u32>(0x4ec440);
    t4 = *G<u32>(*G<u32>(t2 + 0x624));
    if (t4 > (t1 & 0x7f)) { *G<u32>(t2 + 0x62c) = t1 & 0x7f; }
    if (t4 > (t1 & 0x7f)) { *G<u8>(t2 + 0x634) = 1; }
    t5 = (u32)sub_309A20(t2 + 0x620, ((t4 <= (t1 & 0x7f)) ? 0xffffffff : (t1 & 0x7f)));
    *G<u32>(t2 + 0x630) = t5;
    t7 = *G<u32>(0x4ec440);
    t9 = *G<u32>(*G<u32>(t7 + 0x640));
    if (t9 > r2) { *G<u32>(t7 + 0x648) = ((t9 <= r2) ? 0xffffffff : r2); }
    if (t9 > r2) { *G<u8>(t7 + 0x650) = 1; }
    t10 = (u32)sub_309A20(t7 + 0x63c, ((t9 <= r2) ? 0xffffffff : r2));
    *G<u32>(t7 + 0x64c) = t10;
    *G<u32>(fr + 0x7c) = t10;
    t12 = *G<u32>(0x4ec440);
    t13 = *G<u32>(fr + 0xa8);
    t15 = *G<u32>(*G<u32>(t12 + 0x608));
    if (t15 > t13) { *G<u32>(t12 + 0x610) = t13; }
    if (t15 > t13) { *G<u8>(t12 + 0x618) = 1; }
    t16 = (u32)sub_309A20(t12 + 0x604, ((t15 <= t13) ? 0xffffffff : t13));
    *G<u32>(t12 + 0x614) = t16;
    *G<u32>(fr + 0x44) = t16;
    t18 = (u32)sub_320130(fr + 0);
    t19 = *G<u32>(fr + 0);
    t20 = *G<u32>(fr + 4);
    *G<u32>(fr + 0x88) = t19;
    *G<u32>(fr + 0x8c) = t20;
    t21 = (u32)sub_2CF330(fr + 0x88);
    t22 = (u32)sub_2CF2D8(fr + 0x88);
    *G<u32>(fr + 0x80) = t22;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 0x78) = (fr + 0x60) + (t21 << 1);
    r6 = 1;
    r5 = 0;
    r7 = 0x4ec440;
    r0 = (fr + 0x60) + (t21 << 1);
    r1 = 0;
    r4 = 0;
    r2 = 0;
    r14 = 0;
    r9 = t5;
    r3 = 0;
    r8 = t21;
    r11 = 0x496740;
    r10 = fr + 0x38;
L_3f8428:
    t23 = *G<u16>((r9 + (r5 << 2)) + 0xc);
    *G<u8>((fr + 0x90) + r4) = t23 & 0xff;
    t24 = *G<u16>((r9 + (r5 << 2)) + 0xe);
    *G<u16>(r10 + (r4 << 1)) = t24;
    r2 = r9 + (r5 << 2);
    r3 = fr + 0x90;
    r1 = t23 & 0xff;
    r8 = r10 + (r4 << 1);
    r0 = t24;
    if (t24 != 0) {
        t25 = *G<u32>(0x4ec440);
        t27 = *G<u32>(*G<u32>(t25 + 0x5ec));
        if (t27 > r1) { *G<u32>(t25 + 0x5f4) = r1; }
        if (t27 > r1) { *G<u8>(t25 + 0x5fc) = ((t27 > r1) ? 1 : t27); }
        t28 = (u32)sub_309A20(t25 + 0x5e8, ((t27 <= r1) ? 0xffffffff : r1));
        *G<u32>(t25 + 0x5f8) = t28;
        t31 = *G<u32>(*G<u32>(fr + 0x44));
        r0 = t28;
        r6 = t25 + 0x5e8;
        r1 = t31;
        r2 = 0;
        r14 = 0;
        r7 = t28;
        if ((t31 & 0x200) != 0) {
            t32 = *G<u32>(r7 + 0xc);
            t33 = *G<u32>(fr + 0xa8);
            r0 = t32 << 0xf;
            r1 = t33;
            if (t33 == ((t32 << 0xf) >> 0x1b)) goto L_3f856c;
        }
        t34 = *G<u32>(r7 + 8);
        t35 = *G<u32>(fr + 0x80);
        t36 = *G<float>(r11 + 0x334);
        t37 = *G<float>(r11 + 0x338);
        t38 = *G<float>(r11 + 0x33c);
        t39 = *G<float>(r11 + 0x340);
        t40 = *G<float>(r11 + 0x344);
        t41 = *G<float>(r11 + 0x348);
        *G<float>(fr + 0x60) = t36;
        *G<float>(fr + 0x64) = t37;
        *G<float>(fr + 0x68) = t38;
        *G<float>(fr + 0x6c) = t39;
        *G<float>(fr + 0x70) = t40;
        *G<float>(fr + 0x74) = t41;
        t43 = *G<u16>(*G<u32>(fr + 0x78) - 2);
        t44 = *G<float>(r11 + 0x334);
        t45 = *G<float>(r11 + 0x338);
        t46 = *G<float>(r11 + 0x33c);
        t47 = *G<float>(r11 + 0x340);
        t48 = *G<float>(r11 + 0x344);
        t49 = *G<float>(r11 + 0x348);
        *G<float>(fr + 0x20) = t44;
        *G<float>(fr + 0x24) = t45;
        *G<float>(fr + 0x28) = t46;
        *G<float>(fr + 0x2c) = t47;
        *G<float>(fr + 0x30) = t48;
        *G<float>(fr + 0x34) = t49;
        t50 = *G<u16>(((fr + 0x20) + (((t34 << 0x12) >> 0x1c) << 1)) - 2);
        t51 = *G<float>(r11 + 0x334);
        t52 = *G<float>(r11 + 0x338);
        t53 = *G<float>(r11 + 0x33c);
        t54 = *G<float>(r11 + 0x340);
        t55 = *G<float>(r11 + 0x344);
        t56 = *G<float>(r11 + 0x348);
        *G<float>(fr + 0x48) = t51;
        *G<float>(fr + 0x4c) = t52;
        *G<float>(fr + 0x50) = t53;
        *G<float>(fr + 0x54) = t54;
        *G<float>(fr + 0x58) = t55;
        *G<float>(fr + 0x5c) = t56;
        t57 = *G<u16>(((fr + 0x48) + (((t34 << 9) >> 0x1c) << 1)) - 2);
        r6 = fr + 0x48;
        r2 = t43 + t35;
        r0 = t43 + t35;
        f0 = t51;
        f1 = t52;
        f2 = t53;
        f3 = t54;
        f4 = t55;
        f5 = t56;
        r12 = fr + 0x48;
        r3 = ((t34 << 0xd) >> 0x1b) + t50;
        r1 = t57 + ((t34 << 4) >> 0x1b);
        r14 = t43 + t35;
        if ((s32)(((t34 << 0xd) >> 0x1b) + t50) > (s32)(t57 + ((t34 << 4) >> 0x1b))) goto L_3f8560;
        if (((s32)r3 <= (s32)r0) && ((s32)r2 <= (s32)r1)) goto L_3f856c;
    L_3f8550:
        *G<u16>(r10 + (r5 << 1)) = 0;
        r1 = r10 + (r5 << 1);
        r0 = 0;
        goto L_3f8648;
    L_3f8560:
        if (((s32)r0 > (s32)r1) && ((s32)r3 > (s32)r2)) goto L_3f8550;
    L_3f856c:
        t58 = *G<u32>(r7 + 0xc);
        r0 = t58;
        if ((t58 & 0x100000) != 0) {
            t60 = (u32)sub_40C9B0(*G<u32>(fr + 0xa0));
            t61 = xr.r1;
            r0 = t60;
            r1 = t61;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t60 == 0) goto L_3f8648;
        }
        t62 = *G<u32>(r7 + 0xc);
        r0 = t62;
        if ((t62 & 0x200000) != 0) {
            t63 = (u32)sub_3077C0(0x14, 0);
            r1 = 0;
            r0 = t63;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t63 == 0) goto L_3f8648;
        }
        t64 = *G<u32>(r7 + 0xc);
        t65 = *G<u32>(fr + 0xa8);
        r0 = t64;
        r2 = t65;
        r1 = t64 << 0xf;
        if (t65 == ((t64 << 0xf) >> 0x1b)) {
            t67 = *G<u32>(*G<u32>(fr + 0x44));
            t68 = *G<u16>(r8);
            *G<u16>(r8) = t68 * (t67 & 0xffff01ff);
            r1 = t68 * (t67 & 0xffff01ff);
            r2 = t67 & 0xffff01ff;
        }
        cnd_3f85dc = ((r0 << 0x14) >> 0x1e) == 1;
        r0 = (r0 << 0x14) >> 0x1e;
        if (!(cnd_3f85dc)) {
            if (r0 != 2) goto L_3f8634;
        } else {
            t70 = *G<u32>(*G<u32>(fr + 0x7c));
            t71 = *G<u16>(r8);
            *G<u16>(r8) = t71 * ((t70 << 0x10) >> 0x17);
            r0 = t71 * ((t70 << 0x10) >> 0x17);
            r1 = (t70 << 0x10) >> 0x17;
            goto L_3f8634;
        }
        t73 = *G<u32>(*G<u32>(fr + 0x7c));
        t74 = *G<u16>(r8);
        *G<u16>(r8) = t74 * ((t73 << 7) >> 0x17);
        r0 = t74 * ((t73 << 7) >> 0x17);
        r1 = (t73 << 7) >> 0x17;
    L_3f8634:
        t75 = *G<u16>(r8);
        t76 = *G<u32>(fr + 4);
        *G<u32>(fr + 4) = t75 + t76;
        r0 = t75 + t76;
        r1 = t76;
        r4 = r4 + 1;
    L_3f8648:
        cnd_3f8648 = (s32)(r5 + 1) < (s32)5;
        r5 = r5 + 1;
        if (cnd_3f8648) goto L_3f8428;
    }
    t77 = *G<u32>(fr + 4);
    r0 = t77;
    if (t77 == 0) goto L_3f869c;
    t78 = (u32)sub_2F1C54(r0);
    r0 = 0;
    r1 = 0;
    r2 = 0;
    r3 = t78 + 1;
    r14 = 0;
    if ((s32)r4 <= (s32)0) goto L_3f86b0;
L_3f8678:
    t79 = *G<u16>(r10 + (r0 << 1));
    r2 = t79;
    if (t79 == 0) goto L_3f86b0;
    cnd_3f8688 = r3 > (r1 + r2);
    r1 = r1 + r2;
    if (cnd_3f8688) goto L_3f86a4;
    t80 = *G<u8>((fr + 0x90) + r0);
    r1 = fr + 0x90;
    r0 = t80;
L_3f869c:
    return r0;
L_3f86a4:
    cnd_3f86a4 = (s32)(r0 + 1) < (s32)r4;
    r0 = r0 + 1;
    if (cnd_3f86a4) goto L_3f8678;
L_3f86b0:
    return *G<u16>(r9 + 0xc) & 0xff;
}

// 0x3f86c8: machine-generated draft
// not decompiled yet: sub_2F1C54, sub_309A20
GFUNC(0x3f86c8, u32, sub_3F86C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f1{}, f2{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t3{}, t5{}, t6{}, t9{};
    float t2{}, t8{};
    t1 = *G<u8>(r0 + 3);
    r4 = r0;
    r7 = r1;
    r0 = t1;
    if ((t1 & 0x80) == 0) {
        t2 = *G<float>(r4 + 8);
        f1 = t2;
        f2 = 0.0f;
        if (!(t2 > 0.0f)) goto L_3f8704;
        *G<float>(r4 + 8) = f1 - f0;
        f0 = f1 - f0;
        r0 = 0;
    L_3f8700:
        return r0;
    L_3f8704:
        t3 = *G<u32>(0x4ec440);
        t5 = *G<u32>(*G<u32>(t3 + 0x624));
        if (t5 > (r0 & 0x7f)) { *G<u32>(t3 + 0x62c) = r0 & 0x7f; }
        if (t5 > (r0 & 0x7f)) { *G<u8>(t3 + 0x634) = ((t5 > (r0 & 0x7f)) ? 1 : t5); }
        t6 = (u32)sub_309A20(t3 + 0x620, ((t5 <= (r0 & 0x7f)) ? 0xffffffff : (r0 & 0x7f)));
        *G<u32>(t3 + 0x630) = t6;
        t8 = subf_303424();
        t9 = *G<u16>(t6 + 4);
        t10 = *G<u16>(t6 + 6);
        *G<float>(r4 + 8) = (float)t9 + (float)(s32)(t10 - t9) * t8;
        t11 = *G<u8>(r4 + 4);
        r1 = t10 - t9;
        r2 = 0;
        r5 = t3 + 0x620;
        r0 = (t11 & 1) | r7;
        r14 = 0;
        r6 = t6;
        r3 = 0;
        f0 = t8;
        f1 = (float)t9 + (float)(s32)(t10 - t9) * t8;
        f2 = (float)(s32)(t10 - t9);
        if (((t11 & 1) | r7) != 0) {
            *G<u8>(r4 + 4) = 0;
            return 1;
        }
        t12 = (u32)sub_2F1C54(0x64);
        t13 = *G<u32>(r6);
        r0 = ((t12 <= (t13 & 0x7f)) ? 1 : t12);
        r1 = t13 & 0x7f;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t12 <= (t13 & 0x7f)) goto L_3f8700;
    }
    return 0;
}

// 0x3f87b4: machine-generated draft
GFUNC(0x3f87b4, u32, sub_3F87B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(r0 + 3);
    *G<float>(r0 + 8) = 0.0f;
    *G<u8>(r0) = 0;
    *G<u8>(r0 + 1) = 0;
    *G<u8>(r0 + 2) = 0;
    *G<u8>(r0 + 4) = 0;
    *G<u8>(r0 + 3) = t1 & 0xffffff00;
    return r0;
}

// 0x3f87e4: machine-generated draft
// not decompiled yet: sub_309A20
GFUNC(0x3f87e4, u32, sub_3F87E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t3{};
    t2 = *G<u32>(*G<u32>(r0 + 0x18));
    if (t2 > r1) { *G<u32>(r0 + 0x20) = r1; }
    if (t2 > r1) { *G<u8>(r0 + 0x28) = ((t2 > r1) ? 1 : t2); }
    t3 = (u32)sub_309A20(r0 + 0x14, ((t2 <= r1) ? 0xffffffff : r1));
    *G<u32>(r0 + 0x24) = t3;
    return *G<u32>(t3);
}

// 0x3f881c: machine-generated draft
// not decompiled yet: sub_309A20
GFUNC(0x3f881c, u32, sub_3F881C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t3{};
    t2 = *G<u32>(*G<u32>(r0 + 0x18));
    if (t2 > r1) { *G<u32>(r0 + 0x20) = r1; }
    if (t2 > r1) { *G<u8>(r0 + 0x28) = ((t2 > r1) ? 1 : t2); }
    t3 = (u32)sub_309A20(r0 + 0x14, ((t2 <= r1) ? 0xffffffff : r1));
    *G<u32>(r0 + 0x24) = t3;
    return *G<u16>(t3 + 8);
}

// 0x3f8854: machine-generated draft
// not decompiled yet: sub_309A20
GFUNC(0x3f8854, u32, sub_3F8854, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t3{};
    t2 = *G<u32>(*G<u32>(r0 + 0x18));
    if (t2 > r1) { *G<u32>(r0 + 0x20) = r1; }
    if (t2 > r1) { *G<u8>(r0 + 0x28) = ((t2 > r1) ? 1 : t2); }
    t3 = (u32)sub_309A20(r0 + 0x14, ((t2 <= r1) ? 0xffffffff : r1));
    *G<u32>(r0 + 0x24) = t3;
    return *G<u8>(t3 + 0xc);
}

// 0x3f888c: machine-generated draft
// not decompiled yet: sub_2D7178, sub_322B4C
GFUNC(0x3f888c, u32, sub_3F888C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t4{}, t6{};
    t1 = *G<u32>(r0 + 8);
    r4 = r0;
    r5 = 0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_322B4C(r0, 0, 0, r3);
        *G<u32>(r4 + 8) = r5;
        r0 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t4 = (u32)sub_2D7178(r4 + 0x2c, *G<u32>(r4 + 0x10), r2, r3);
    t6 = (u32)sub_2D7178(r4 + 0x14, *G<u32>(r4 + 0xc), 0, 0);
    *G<u32>(r4 + 0xc) = r5;
    *G<u32>(r4 + 0x10) = r5;
    return t6;
}

// 0x3f88d0: machine-generated draft
// not decompiled yet: sub_26EDF8
GFUNC(0x3f88d0, u32, sub_3F88D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    bool cnd_3f88f0{};
    t1 = *G<u32>(r0 + 0x30);
    if (t1 != 0) { t2 = *G<u32>(t1); }
    r5 = r0;
    r4 = 0;
    r0 = ((t1 != 0) ? t2 : t1);
    if (!((t1 != 0) ? (((t1 != 0) ? t2 : t1) <= 0) : (t1 <= 0))) {
    L_3f88f0:
        t3 = (u32)sub_26EDF8(r5, r4);
        t4 = *G<u32>(r5 + 0x30);
        if (t4 != 0) { t5 = *G<u32>(t4); }
        cnd_3f88f0 = ((t4 != 0) ? t5 : t4) > (r4 + 1);
        r1 = 0;
        r0 = ((t4 != 0) ? t5 : t4);
        r2 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_3f88f0) goto L_3f88f0;
    }
    return r0;
}

// 0x3f8918: machine-generated draft
// not decompiled yet: sub_2EF674
GFUNC(0x3f8918, u32, sub_3F8918, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0) = 0x4cce54;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0 + 0x10) = 0;
    t1 = (u32)sub_2EF674(r0 + 0x14);
    *G<u32>(t1) = 0x4ca8ec;
    t2 = (u32)sub_2EF674(t1 + 0x18);
    *G<u32>(t2) = 0x4cc8a0;
    return t2 - 0x2c;
}

// 0x3f8964: machine-generated draft
GFUNC(0x3f8964, u32, sub_3F8964, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0xffffffff;
    return r0;
}

// 0x3f8970: machine-generated draft
// not decompiled yet: sub_31F33C, sub_31F940, sub_322B4C, sub_32E724, sub_32E8EC
GFUNC(0x3f8970, u32, sub_3F8970, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r9{}, r10{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u8>(r0 + 0x2f);
    r4 = r0;
    r5 = r1;
    r6 = r2;
    r10 = 1;
    r9 = 0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r4 + 4);
        if (t2 == r5) { t3 = *G<u32>(r4 + 0x14); }
        r0 = ((t2 == r5) ? t3 : t2);
        if ((t2 == r5) && (((t2 == r5) ? t3 : t2) == r6)) goto L_3f8a58;
        t4 = *G<u32>(r4 + 0x48);
        *G<u8>(r4 + 0x2c) = r10;
        r0 = t4;
        if (!((t4 == 2) || (t4 == 3))) {
            t5 = *G<u8>(r4 + 0x32);
            if (t5 != 0) { *G<u8>(r4 + 0x2d) = ((t5 != 0) ? 7 : t5); }
            if (t5 == 0) { *G<u8>(r4 + 0x2d) = r9; }
            r0 = ((t5 != 0) ? 7 : t5);
        }
        t6 = *G<u32>(r4 + 0xc);
        r0 = t6;
        if (t6 != 0) {
            t7 = (u32)sub_322B4C(r0, 0, 0, r3);
            *G<u32>(r4 + 0xc) = r9;
            r0 = t7;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t8 = *G<u32>(r4);
        r0 = t8;
        if (t8 != 0) {
            t9 = (u32)sub_322B4C(r0, 0, 0, r3);
            *G<u32>(r4) = r9;
            r0 = t9;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<u8>(r4 + 0x2f) = r9;
    }
    t10 = (u32)sub_32E8EC(0, 0, 0, r3);
    if (t10 == 0) { t11 = (u32)sub_32E724(0, 0, 0, 0); }
    t12 = (u32)sub_31F940(((r5 << 4) - r5) << 2, 0, 0, 0);
    *G<u32>(r4) = t12;
    *G<u32>(r4 + 4) = r5;
    *G<u32>(r4 + 8) = r9;
    t13 = (u32)sub_31F33C(t12, ((r5 << 4) - r5) << 2);
    t14 = (u32)sub_31F940(r6 << 2, 0, 0, 0);
    *G<u32>(r4 + 0xc) = t14;
    *G<u32>(r4 + 0x14) = r6;
    t15 = (u32)sub_31F33C(t14, r6 << 2);
    *G<u8>(r4 + 0x31) = r9;
    *G<u8>(r4 + 0x2f) = r10;
    r0 = t15;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = ((r5 << 4) - r5) << 2;
    r5 = r6 << 2;
L_3f8a58:
    return r0;
}

// 0x3f8a5c: machine-generated draft
GFUNC(0x3f8a5c, u32, sub_3F8A5C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    bool cnd_3f8a74{}, cnd_3f8a88{};
    t1 = *G<u8>(r0 + 0x32);
    t2 = *G<u8>(r0 + 0x2d);
    *G<u8>(r0 + 0x2c) = 0;
    r3 = t1;
    r1 = t2;
    r2 = 0;
    if (t1 == 0) goto L_3f8a88;
    cnd_3f8a74 = r1 == 5;
    r1 = ((r1 != 5) ? 4 : r1);
    if (cnd_3f8a74) goto L_3f8a84;
L_3f8a80:
    *G<u8>(r0 + 0x2d) = r1;
L_3f8a84:
    return r0;
L_3f8a88:
    cnd_3f8a88 = r1 != 2;
    r1 = ((r1 != 2) ? 1 : r1);
    if (cnd_3f8a88) goto L_3f8a80;
    return r0;
}

// 0x3f8a98: machine-generated draft
// not decompiled yet: sub_322B4C
GFUNC(0x3f8a98, u32, sub_3F8A98, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    t1 = *G<u8>(r0 + 0x2f);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        *G<u8>(r4 + 0x2c) = 1;
        t2 = *G<u32>(r4 + 0x48);
        r0 = t2;
        r5 = 0;
        if (!((t2 == 2) || (t2 == 3))) {
            t3 = *G<u8>(r4 + 0x32);
            if (t3 != 0) { *G<u8>(r4 + 0x2d) = ((t3 != 0) ? 7 : t3); }
            if (t3 == 0) { *G<u8>(r4 + 0x2d) = r5; }
            r0 = ((t3 != 0) ? 7 : t3);
        }
        t4 = *G<u32>(r4 + 0xc);
        r0 = t4;
        if (t4 != 0) {
            t5 = (u32)sub_322B4C(r0, 0, 0, r3);
            *G<u32>(r4 + 0xc) = r5;
            r0 = t5;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t6 = *G<u32>(r4);
        r0 = t6;
        if (t6 != 0) {
            t7 = (u32)sub_322B4C(r0, 0, 0, r3);
            *G<u32>(r4) = r5;
            r0 = t7;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<u8>(r4 + 0x2f) = r5;
    }
    return r0;
}

// 0x3f8b0c: machine-generated draft
GFUNC(0x3f8b0c, u32, sub_3F8B0C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(*G<u32>(r0 + 0xc) + (r1 << 2));
}

// 0x3f8b18: machine-generated draft
GFUNC(0x3f8b18, u32, sub_3F8B18, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    bool cnd_3f8b18{};
    cnd_3f8b18 = (s32)r1 < (s32)0;
    r1 = (((s32)r1 < (s32)0) ? 0 : r1);
    if (!(cnd_3f8b18)) {
        r1 = (((s32)r1 > (s32)3) ? 3 : r1);
    }
    *G<u32>(r0 + 0x18) = r1;
    return r0;
}

// 0x3f8b34: machine-generated draft
// not decompiled yet: sub_289704
GFUNC(0x3f8b34, u32, sub_3F8B34, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u16>(r0);
    if ((t1 & 1) == 0) return r0;
    r1 = t1;
    t2 = (u32)sub_289704(r0 + 0x80, r0 + 0x1c, r0 + 0x34, r0 + 0x28);
    return t2;
}

// 0x3f8b5c: machine-generated draft
// not decompiled yet: sub_30C61C, sub_313D8C, sub_3154A4
GFUNC(0x3f8b5c, u32, sub_3F8B5C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 r4{}, r14{};
    float f16{};
    u32 t1{}, t2{}, t3{}, t4{};
    bool cnd_3f8b5c{};
    const Frame fr(80);   // 80 bytes of locals
    *G<float>(r0 + 0x34) = 0.0f;
    *G<float>(r0 + 0x38) = 1.0f;
    *G<float>(r0 + 0x3c) = 0.0f;
    cnd_3f8b5c = (s32)f2u(fabsf(f0)) <= (s32)0x3727c5ac;
    f1 = 0.0f;
    r4 = r0;
    f16 = f0;
    r1 = 0x3727c5ac;
    r0 = f2u(fabsf(f0));
    f0 = fabsf(f0);
    if (!(cnd_3f8b5c)) {
        t1 = (u32)sub_3154A4(r4 + 0x1c, r4 + 0x28, fr + 0x30);
        t2 = (u32)sub_313D8C(fr + 0, fr + 0x30, 0, 0, f16 * 40.7436637878418f, 0.0f, 0, 0, f2);
        t3 = (u32)sub_30C61C(fr + 0, r4 + 0x34, r4 + 0x34);
        r2 = r4 + 0x34;
        r0 = t3;
        r1 = 0;
        r14 = 0;
        r3 = 0;
    }
    t4 = *G<u16>(r4);
    *G<u16>(r4) = t4 | 2;
    return t4 | 2;
}

// 0x3f8bf4: machine-generated draft
// not decompiled yet: sub_289704, sub_2F3740, sub_31C880
GFUNC(0x3f8bf4, u32, sub_3F8BF4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = *G<u16>(r0);
    r4 = r0;
    r0 = t1;
    if ((t1 & 1) != 0) {
        t2 = (u32)sub_289704(r4 + 0x80, r4 + 0x1c, r4 + 0x34, r4 + 0x28);
        t3 = (u32)sub_2F3740(fr + 0, r4 + 0x80);
        t4 = (u32)sub_31C880(r4 + 0xb0, fr + 0);
        r3 = r4 + 0x28;
        r2 = 0;
        r1 = 0;
        r0 = t4;
        r14 = 0;
    }
    return r0;
}

// 0x3f8c40: machine-generated draft
// not decompiled yet: sub_26E060, sub_3F1924, sub_41D210
GFUNC(0x3f8c40, u32, sub_3F8C40, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    const Frame fr(96);   // 96 bytes of locals
    *G<float>(r0 + 0x34) = 0.0f;
    *G<float>(r0 + 0x38) = 1.0f;
    *G<float>(r0 + 0x3c) = 0.0f;
    t1 = (u32)sub_26E060(fr + 0x40, r0);
    t2 = (u32)sub_3F1924(fr + 0, fr + 0x40, r0 + 0x28, 0, -f0);
    t3 = (u32)sub_41D210(fr + 0, r0 + 0x1c);
    t4 = *G<u16>(r0);
    *G<u16>(r0) = t4 | 1;
    return t4 | 1;
}

// 0x3f8cb4: machine-generated draft
// not decompiled yet: sub_3154A4, sub_31B9F4
GFUNC(0x3f8cb4, u32, sub_3F8CB4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t5{}, t9{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)sub_3154A4(r0 + 0x28, r0 + 0x1c, fr + 0xc);
    *G<u32>(r0 + 0x1c) = *G<u32>(r1);
    *G<u32>(r0 + 0x20) = *G<u32>(r1 + 4);
    *G<u32>(r0 + 0x24) = *G<u32>(r1 + 8);
    t5 = (u32)sub_31B9F4(r1, fr + 0xc, fr + 0);
    *G<u32>(r0 + 0x28) = *G<u32>(fr + 0);
    *G<u32>(r0 + 0x2c) = *G<u32>(fr + 4);
    *G<u32>(r0 + 0x30) = *G<u32>(fr + 8);
    t9 = *G<u16>(r0);
    *G<u16>(r0) = t9 | 1;
    return t9 | 1;
}

// 0x3f8d2c: machine-generated draft
GFUNC(0x3f8d2c, u32, sub_3F8D2C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    t1 = *G<float>(r1);
    t2 = *G<float>(r1 + 4);
    t3 = *G<float>(r1 + 8);
    t4 = *G<float>(r0 + 0x1c);
    t5 = *G<float>(r0 + 0x20);
    t6 = *G<float>(r0 + 0x24);
    *G<float>(r0 + 0x1c) = t4 + (t1 * f0);
    *G<float>(r0 + 0x20) = t5 + (t2 * f0);
    *G<float>(r0 + 0x24) = t6 + (t3 * f0);
    t7 = *G<float>(r0 + 0x28);
    t8 = *G<float>(r0 + 0x2c);
    *G<float>(r0 + 0x30) = *G<float>(r0 + 0x30) + (t3 * f0);
    *G<float>(r0 + 0x28) = t7 + (t1 * f0);
    *G<float>(r0 + 0x2c) = t8 + (t2 * f0);
    *G<u16>(r0) = *G<u16>(r0) | 1;
    return r0;
}

// 0x3f8d80: machine-generated draft
// not decompiled yet: sub_3F1924, sub_41D210
GFUNC(0x3f8d80, u32, sub_3F8D80, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    const Frame fr(72);   // 72 bytes of locals
    t1 = (u32)sub_3F1924(fr + 0, r0 + 0x34, r0 + 0x28, r3, f0);
    t2 = (u32)sub_41D210(fr + 0, r0 + 0x1c);
    *G<float>(r0 + 0x34) = 0.0f;
    *G<float>(r0 + 0x38) = 1.0f;
    *G<float>(r0 + 0x3c) = 0.0f;
    t3 = *G<u16>(r0);
    *G<u16>(r0) = t3 | 1;
    return t3 | 1;
}

// 0x3f8dd8: machine-generated draft
// not decompiled yet: sub_12C770, sub_30C61C, sub_311454, sub_314FE8, sub_3154A4, sub_31B9F4, sub_31C880, sub_321408
GFUNC(0x3f8dd8, u32, sub_3F8DD8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t15{}, t16{}, t2{}, t23{}, t27{}, t4{}, t6{}, t7{}, t9{};
    float t17{}, t18{}, t19{}, t3{};
    const Frame fr(272);   // 272 bytes of locals
    *G<float>(fr + 0x38) = 0.0f;
    *G<float>(fr + 0x3c) = 0.0f;
    *G<float>(fr + 0x40) = -1.0f;
    t1 = *G<u32>(0x5b1e6c);
    r4 = r0;
    f0 = -1.0f;
    r5 = r1;
    f16 = 0.0f;
    r0 = t1;
    if ((t1 & 1) == 0) {
        t2 = (u32)sub_321408(0x5b1e6c, r1, r2, r3);
        t3 = xr.s0;
        r0 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t3;
        if (t2 != 0) {
            *G<float>(0x60ae8c) = 1.0f;
            *G<float>(0x60ae90) = f16;
            *G<float>(0x60ae94) = f16;
            *G<float>(0x60ae98) = f16;
            *G<float>(0x60ae9c) = f16;
            *G<float>(0x60aea0) = 1.0f;
            *G<float>(0x60aea4) = f16;
            *G<float>(0x60aea8) = f16;
            *G<float>(0x60aeac) = f16;
            *G<float>(0x60aeb0) = f16;
            *G<float>(0x60aeb4) = 1.0f;
            *G<float>(0x60aeb8) = f16;
            r0 = 0x5b1e6c;
            f0 = 1.0f;
        }
    }
    t4 = (u32)sub_31C880(fr + 8, 0x60ae8c);
    t6 = (u32)sub_12C770(fr + 0x50, 0x5a, 0, r3, *G<float>(r5 + 8));
    t7 = (u32)sub_314FE8(fr + 8, fr + 8, fr + 0x50);
    t9 = (u32)sub_12C770(fr + 0x98, 0x59, 0, 0, *G<float>(r5 + 4));
    t10 = (u32)sub_314FE8(fr + 8, fr + 8, fr + 0x98);
    t12 = (u32)sub_12C770(fr + 0xc8, 0x58, 0, 0, *G<float>(r5));
    t13 = (u32)sub_314FE8(fr + 8, fr + 8, fr + 0xc8);
    t14 = (u32)sub_30C61C(fr + 8, fr + 0x38, fr + 0x38);
    t15 = (u32)sub_311454(fr + 0x38);
    t16 = (u32)sub_3154A4(r4 + 0x28, r4 + 0x1c, fr + 0x8c);
    t17 = *G<float>(fr + 0x8c);
    t18 = *G<float>(fr + 0x90);
    t19 = *G<float>(fr + 0x94);
    *G<float>(fr + 0x80) = *G<float>(fr + 0x38) * sqrtf((((t17 * t17) + t18 * t18) + t19 * t19));
    *G<float>(fr + 0x84) = *G<float>(fr + 0x3c) * sqrtf((((t17 * t17) + t18 * t18) + t19 * t19));
    *G<float>(fr + 0x88) = *G<float>(fr + 0x40) * sqrtf((((t17 * t17) + t18 * t18) + t19 * t19));
    t23 = (u32)sub_31B9F4(r4 + 0x1c, fr + 0x80, fr + 0x44);
    *G<u32>(r4 + 0x28) = *G<u32>(fr + 0x44);
    *G<u32>(r4 + 0x2c) = *G<u32>(fr + 0x48);
    *G<u32>(r4 + 0x30) = *G<u32>(fr + 0x4c);
    t27 = *G<u16>(r4);
    *G<u16>(r4) = t27 | 3;
    return t27 | 3;
}

// 0x3f8f90: machine-generated draft
GFUNC(0x3f8f90, u32, sub_3F8F90, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    bool cnd_3f8f9c{};
    if (!(((s32)r1 < (s32)0) || ((s32)r2 < (s32)0))) {
        t1 = *G<u16>(r0 + 0xc);
        if ((s32)t1 > (s32)r1) { t2 = *G<u16>(r0 + 0xe); }
        t3 = ((((s32)t1 > (s32)r1) && ((s32)(((s32)t1 > (s32)r1) ? t2 : r0) > (s32)r2)) ? 0 : (((s32)t1 > (s32)r1) ? t2 : r0));
        cnd_3f8f9c = ((s32)t1 > (s32)r1) && ((s32)(((s32)t1 > (s32)r1) ? t2 : r0) > (s32)r2);
        r3 = t1;
        r0 = t3;
        if (cnd_3f8f9c) goto L_3f8fb8;
    }
    r0 = 1;
L_3f8fb8:
    return r0;
}

// 0x3f8fbc: machine-generated draft
GFUNC(0x3f8fbc, u32, sub_3F8FBC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0xffffffff;
}

// 0x3f8fc4: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x3f8fc4, u32, sub_3F8FC4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0x4cce64;
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x3f8fd4: machine-generated draft
GFUNC(0x3f8fd4, u32, sub_3F8FD4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t5{}, t9{};
    bool cnd_3f9004{};
    t1 = *G<u32>(r0);
    t2 = *G<u16>(t1 + 2);
    r3 = t1;
    r2 = t2;
    if (t2 != 0) {
        if ((r2 & 1) == 1) { t3 = *G<u32>(r3 + 4); }
        if ((r2 & 1) == 1) { *G<u16>((((r2 & 1) == 1) ? t3 : r3) + 0xa) = r1; }
        r3 = (((r2 & 1) == 1) ? t3 : r3);
        r2 = r2 & 1;
    }
    t5 = *G<u16>(*G<u32>(r0) + 2);
    r3 = t5;
    if ((s32)t5 > (s32)r2) {
    L_3f9004:
        *G<u16>(*G<u32>(*G<u32>(r0) + 4) + 0xa) = r1;
        t9 = *G<u16>(*G<u32>(r0) + 2);
        cnd_3f9004 = (s32)t9 > (s32)(r2 + 2);
        r3 = t9;
        r2 = r2 + 2;
        if (cnd_3f9004) goto L_3f9004;
    }
    return r0;
}

// 0x3f9028: machine-generated draft
// not decompiled yet: sub_322234
GFUNC(0x3f9028, u32, sub_3F9028, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 9) = 0;
    return sub_322234(r0 + 0x14, 0x6c);
}

// 0x3f903c: machine-generated draft
// not decompiled yet: sub_31F1A0, sub_31F940, sub_320C24
GFUNC(0x3f903c, u32, sub_3F903C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{}, r14{};
    float f3{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{}, f24{}, f25{};
    u32 t11{}, t19{}, t20{}, t21{}, t23{}, t24{}, t25{}, t26{}, t28{}, t32{}, t36{}, t40{}, t44{};
    float t1{}, t10{}, t12{}, t13{}, t14{}, t15{}, t17{}, t18{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_3f91a0{};
    const Frame fr(152);   // 152 bytes of locals
    r6 = r0;
    r4 = r1;
    r2 = 0;
    f21 = f1;
    f22 = f0;
    f25 = 0.0f;
    r1 = 0x3727c5ac;
    f1 = fabsf(f2);
    r0 = f2u(fabsf(f2));
    if ((s32)f2u(fabsf(f2)) <= (s32)0x3727c5ac) goto L_3f9150;
    t1 = subf_30E9EC(0, 0, 0, 0, f2 * 40.7436637878418f, f1);
    t2 = subf_31ECA0(0, 0, 0, 0, f2 * 40.7436637878418f, 0.0f, 0, 0, 0.0f);
    t3 = *G<float>(r4);
    t4 = *G<float>(r4 + 4);
    t5 = (!(((f22 * f22) + f21 * f21) <= f25) ? sqrtf(((f22 * f22) + f21 * f21)) : f25);
    t6 = *G<float>(r4 + 8);
    f0 = t2;
    f17 = t3 - t5;
    r0 = 0;
    r1 = 0;
    r14 = 0;
    f1 = t5;
    f2 = t6;
    f16 = t1;
    f3 = t3;
    r2 = 1;
    f20 = t4;
    f23 = t4;
    f19 = t6 - t5;
    f18 = t3 + t5;
    f24 = t6 + t5;
L_3f90cc:
    *G<float>(fr + 0) = -f22;
    *G<float>(fr + 0xc) = f21;
    *G<float>(fr + 0x10) = f22;
    *G<float>(fr + 4) = -f21;
    *G<float>(fr + 8) = -f22;
    *G<float>(fr + 0x1c) = -f21;
    *G<float>(fr + 0x14) = f21;
    *G<float>(fr + 0x18) = f22;
    f2 = -f22;
    r0 = 0;
    f1 = -f21;
    r1 = fr + 0x14;
    r7 = 0;
    r5 = fr + 0x20;
    r3 = fr + 0;
L_3f9104:
    r1 = r5 + ((r0 + (r0 << 1)) << 2);
    if (r2 == 0) goto L_3f9174;
    t7 = *G<float>(r4 + 8);
    t8 = *G<float>((r3 + (r0 << 3)) + 4);
    t9 = *G<float>(r3 + (r0 << 3));
    *G<float>(r1 + 8) = (t7 + t8 * f16) - t9 * f0;
    t10 = *G<float>(r4);
    *G<float>(r1) = ((t8 * f0) + t9 * f16) + t10;
    t11 = *G<u32>(r4 + 4);
    *G<u32>(r1 + 4) = t11;
    r12 = t11;
    f3 = (t7 + t8 * f16) - t9 * f0;
    f1 = ((t8 * f0) + t9 * f16) + t10;
    f2 = t10;
    goto L_3f91a0;
L_3f9150:
    t12 = *G<float>(r4);
    t13 = *G<float>(r4 + 8);
    t14 = *G<float>(r4 + 4);
    f2 = t12;
    f1 = t13;
    f20 = t14;
    f17 = t12 - f22;
    f19 = t13 - f21;
    f18 = t12 + f22;
    f24 = t13 + f21;
    f23 = t14;
    goto L_3f90cc;
L_3f9174:
    t15 = *G<float>(r4 + 8);
    *G<float>(r1 + 8) = t15 + *G<float>((r3 + (r0 << 3)) + 4);
    t17 = *G<float>(r3 + (r0 << 3));
    t18 = *G<float>(r4);
    *G<float>(r1) = t18 + t17;
    t19 = *G<u32>(r4 + 4);
    *G<u32>(r1 + 4) = t19;
    r12 = t19;
    f1 = t18 + t17;
    f2 = t17;
L_3f91a0:
    cnd_3f91a0 = (s32)(r0 + 1) < (s32)4;
    r0 = r0 + 1;
    if (cnd_3f91a0) goto L_3f9104;
    t20 = (u32)sub_320C24(0x20, 0, 0, r3);
    t21 = xr.r1;
    r1 = t21;
    r0 = t20;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t20 != 0) {
        *G<u16>(r0) = r7;
        *G<u16>(r0 + 2) = r7;
        *G<u32>(r0 + 4) = r7;
        *G<float>(r0 + 8) = f25;
        *G<float>(r0 + 0xc) = f25;
        *G<float>(r0 + 0x10) = f25;
        *G<float>(r0 + 0x14) = f25;
        *G<float>(r0 + 0x18) = f25;
        *G<float>(r0 + 0x1c) = f25;
        r1 = r0;
    }
    *G<u32>(r6) = r0;
    *G<u16>(r0) = 4;
    *G<u16>(*G<u32>(r6) + 2) = 1;
    t23 = *G<u32>(r6);
    *G<float>(t23 + 8) = f17;
    *G<float>(t23 + 0xc) = f20;
    *G<float>(t23 + 0x10) = f19;
    *G<float>(t23 + 0x14) = f18;
    *G<float>(t23 + 0x18) = f23;
    *G<float>(t23 + 0x1c) = f24;
    t24 = (u32)sub_31F940(0x28, 0, 0, r3);
    r8 = 4;
    r0 = t24;
    r9 = 1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = ((t24 == 0) ? 0 : r5);
    if (t24 != 0) {
        t25 = (u32)sub_31F1A0(r0, 0x406110, 0x28, 1);
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t25;
        r14 = 0;
        r5 = t25;
    }
    *G<u32>(r5 + 4) = 2;
    *G<u32>(r5) = r7;
    *G<u8>(r5 + 8) = 2;
    *G<u8>(r5 + 9) = r7;
    *G<u16>(r5 + 0xa) = r7;
    t26 = (u32)sub_320C24(0x14, 0, 0, r3);
    *G<u16>(t26) = r8;
    *G<u16>(t26 + 2) = r7;
    t28 = (u32)sub_31F940(0x30, 0, 0, 0);
    *G<u32>(t26 + 0x10) = t28;
    *G<u32>(t28) = *G<u32>(fr + 0x20);
    *G<u32>(t28 + 4) = *G<u32>(fr + 0x24);
    *G<u32>(t28 + 8) = *G<u32>(fr + 0x28);
    t32 = *G<u32>(t26 + 0x10);
    *G<u32>(t32 + 0xc) = *G<u32>(fr + 0x2c);
    *G<u32>(t32 + 0x10) = *G<u32>(fr + 0x30);
    *G<u32>(t32 + 0x14) = *G<u32>(fr + 0x34);
    t36 = *G<u32>(t26 + 0x10);
    *G<u32>(t36 + 0x18) = *G<u32>(fr + 0x38);
    *G<u32>(t36 + 0x1c) = *G<u32>(fr + 0x3c);
    *G<u32>(t36 + 0x20) = *G<u32>(fr + 0x40);
    t40 = *G<u32>(t26 + 0x10);
    *G<u32>(t40 + 0x24) = *G<u32>(fr + 0x44);
    *G<u32>(t40 + 0x28) = *G<u32>(fr + 0x48);
    *G<u32>(t40 + 0x2c) = *G<u32>(fr + 0x4c);
    *G<float>(t26 + 4) = f25;
    *G<float>(t26 + 8) = 1.0f;
    *G<float>(t26 + 0xc) = f25;
    *G<u32>(r5 + 0x24) = t26;
    t44 = *G<u32>(r6);
    *G<u32>(t44 + 4) = r5;
    *G<u8>(r6 + 8) = r9;
    return t44;
}

// 0x3f9348: machine-generated draft
GFUNC(0x3f9348, u32, sub_3F9348, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{};
    u32 t1{}, t11{}, t12{}, t13{}, t2{}, t5{}, t8{}, t9{};
    float t3{}, t6{};
    bool cnd_3f936c{};
    if ((s32)r1 <= (s32)0) return r0;
    r3 = 0;
    r4 = r0 + 0x7d8;
    r6 = 4;
    r5 = 8;
    r7 = 0xc;
L_3f936c:
    t1 = *G<u8>(r0 + 0x7d8);
    t2 = *G<u32>(r0 + 0x14);
    t3 = *G<float>(r2);
    *G<float>(*G<u32>((r0 + (t1 << 2)) + 0x7c8) + (((t2 + r3) << 2) << 2)) = t3;
    t5 = *G<u8>(r4);
    t6 = *G<float>(r2 + 4);
    *G<float>(*G<u32>((r0 + (t5 << 2)) + 0x7c8) + (r6 + (((t2 + r3) << 2) << 2))) = t6;
    t8 = *G<u8>(r4);
    t9 = *G<u32>(r2 + 8);
    *G<u32>(*G<u32>((r0 + (t8 << 2)) + 0x7c8) + (r5 + (((t2 + r3) << 2) << 2))) = t9;
    t11 = *G<u8>(r4);
    t12 = *G<u32>(r2 + 0xc);
    t13 = *G<u32>((r0 + (t11 << 2)) + 0x7c8);
    *G<u32>(t13 + (r7 + (((t2 + r3) << 2) << 2))) = t12;
    cnd_3f936c = (s32)(r3 + 1) < (s32)r1;
    r8 = t13;
    r12 = r7 + (((t2 + r3) << 2) << 2);
    f0 = t6;
    r9 = t12;
    r10 = r5 + (((t2 + r3) << 2) << 2);
    r3 = r3 + 1;
    if (cnd_3f936c) goto L_3f936c;
    return r0;
}

// 0x3f93f0: machine-generated draft
// not decompiled yet: sub_30BE54, sub_3106B8, sub_310704, sub_3107B4, sub_310954, sub_310CC4, sub_310FC8, sub_3127B4, sub_31298C, sub_321408, sub_41D2F8
GFUNC(0x3f93f0, u32, sub_3F93F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{}, f7{}, f16{}, f17{}, f18{};
    u32 t10{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t24{}, t25{}, t27{}, t3{}, t4{}, t41{}, t42{}, t44{}, t46{}, t47{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t11{}, t12{}, t13{}, t14{}, t22{}, t23{}, t26{}, t28{}, t29{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t40{};
    const Frame fr(240);   // 240 bytes of locals
    t2 = (u32)sub_41D2F8(*G<u32>(0x540af8), r1);
    r4 = r0;
    r5 = r1;
    r6 = 0x540af8;
    r14 = 0;
    r0 = t2;
    if (t2 != 0) {
        t3 = *G<u8>(r4 + 0x7d8);
        *G<u8>(r4 + 0x7d8) = ((t3 != 0) ? 0 : ((t3 == 0) ? 1 : t3));
        r0 = ((t3 != 0) ? 0 : ((t3 == 0) ? 1 : t3));
    }
    if (r5 != 0) {
        if (r5 != 1) goto L_3f948c;
    } else {
        t4 = *G<u32>(r6);
        t5 = *G<u8>(t4 + 0xcc);
        r0 = t4;
        r1 = t5;
        if (t5 == 0) goto L_3f9464;
    L_3f9448:
        r0 = 0xf0;
    L_3f944c:
        *G<float>(r4 + 4) = 400.0f;
        *G<float>(r4 + 8) = (float)(s32)r0;
        f0 = (float)(s32)r0;
        f1 = 400.0f;
        goto L_3f948c;
    L_3f9464:
        t6 = *G<u32>(r0 + 4);
        r0 = ((((t6 & 4) >> 2) != 0) ? 0x1e0 : ((t6 & 4) >> 2));
        if (((t6 & 4) >> 2) != 0) goto L_3f944c;
        goto L_3f9448;
    }
    *G<float>(r4 + 4) = 320.0f;
    *G<float>(r4 + 8) = 240.0f;
    f0 = 320.0f;
    f1 = 240.0f;
    r0 = r4 + 4;
L_3f948c:
    *G<u8>(0x5d5748) = 3;
    *G<u32>(fr + 0xd8) = 0;
    t7 = (u32)sub_3127B4(0x208, fr + 0xd8);
    t8 = *G<u32>(fr + 0xd8);
    t9 = (u32)sub_310FC8(0x5d54b0, t8);
    *G<u32>(fr + 0xd8) = t9;
    t10 = (u32)sub_31298C((t9 - t8) & 0xfffffffc);
    t11 = *G<float>(r4 + 4);
    t12 = *G<float>(r4 + 8);
    *G<u32>(0x5e7d98) = 0;
    *G<u32>(0x5e7d9c) = 0;
    *G<float>(0x5e7da0) = u2f(ftou(t12));
    *G<float>(0x5e7da4) = u2f(ftou(t11));
    t13 = *G<float>(r4 + 4);
    t14 = *G<float>(r4 + 8);
    *G<u32>(0x5e7dac) = 0;
    *G<u32>(0x5e7db0) = 0;
    *G<float>(0x5e7db4) = u2f(ftou(t14));
    *G<float>(0x5e7db8) = u2f(ftou(t13));
    *G<u32>(fr + 0xd8) = 0;
    t15 = (u32)sub_3127B4(0x208, fr + 0xd8);
    t16 = *G<u32>(fr + 0xd8);
    t17 = (u32)sub_3107B4(0x5e7d98, t16);
    *G<u32>(fr + 0xd8) = t17;
    t18 = (u32)sub_310704(0x5e7da8, t17);
    *G<u32>(fr + 0xd8) = t18;
    t19 = (u32)sub_310CC4(0x5e7dc4, t18, 1);
    *G<u32>(fr + 0xd8) = t19;
    t20 = (u32)sub_310954(0x5e7e44, t19);
    *G<u32>(fr + 0xd8) = t20;
    t21 = (u32)sub_31298C((t20 - t16) & 0xfffffffc);
    *G<u32>(r4 + 0x14) = 0;
    r0 = r4;
    r1 = 0;
    r6 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t16;
    goto L_3f95ac;
L_3f95ac:
    t22 = *G<float>(r0 + 8);
    t23 = *G<float>(r0 + 4);
    *G<float>(fr + 0x24) = 0.0f;
    *G<float>(fr + 0x28) = 0.0f;
    *G<float>(fr + 0x30) = 0.0f;
    *G<float>(fr + 0x38) = 0.0f;
    *G<float>(fr + 0x40) = 0.0f;
    *G<float>(fr + 0x44) = 0.0f;
    *G<float>(fr + 0x50) = 0.0f;
    *G<float>(fr + 0x54) = 0.0f;
    *G<float>(fr + 0x20) = (1.0f / t23) * 2.0f;
    *G<float>(fr + 0x2c) = -(t23 * (1.0f / t23));
    *G<float>(fr + 0x34) = (1.0f / -t22) * 2.0f;
    *G<float>(fr + 0x3c) = -(t22 * (1.0f / -t22));
    *G<float>(fr + 0x48) = 0.004999999888241291f;
    *G<float>(fr + 0x4c) = -0.5f;
    *G<float>(fr + 0x58) = 0.0f;
    *G<float>(fr + 0x5c) = 1.0f;
    *G<float>(fr + 0x20) = 0.0f;
    *G<float>(fr + 0x24) = (1.0f / -t22) * 2.0f;
    *G<float>(fr + 0x2c) = -(t22 * (1.0f / -t22));
    *G<float>(fr + 0x30) = -((1.0f / t23) * 2.0f);
    *G<float>(fr + 0x34) = -0.0f;
    *G<float>(fr + 0x38) = -0.0f;
    *G<float>(fr + 0x3c) = -(-(t23 * (1.0f / t23)));
    t24 = *G<u32>(0x5b1e70);
    f3 = (1.0f / -t22) * 2.0f;
    f1 = -0.0f;
    f5 = 0.0f;
    r1 = fr + 0x58;
    f18 = 1.0f;
    f2 = -((1.0f / t23) * 2.0f);
    f0 = -(-(t23 * (1.0f / t23)));
    f17 = 0.0f;
    f4 = (1.0f / t23) * 2.0f;
    f6 = 1.0f / t23;
    r0 = t24;
    f16 = 0.0f;
    f7 = 1.0f / -t22;
    if ((t24 & 1) == 0) {
        t25 = (u32)sub_321408(0x5b1e70, r1, r2, r3);
        t26 = xr.s0;
        r0 = t25;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t26;
        if (t25 != 0) {
            *G<float>(0x60aebc) = f18;
            *G<float>(0x60aec0) = f17;
            *G<float>(0x60aec4) = f17;
            *G<float>(0x60aec8) = f17;
            *G<float>(0x60aecc) = f17;
            *G<float>(0x60aed0) = f18;
            *G<float>(0x60aed4) = f17;
            *G<float>(0x60aed8) = f17;
            *G<float>(0x60aedc) = f17;
            *G<float>(0x60aee0) = f17;
            *G<float>(0x60aee4) = f18;
            *G<float>(0x60aee8) = f17;
            *G<float>(0x60aeec) = f17;
            *G<float>(0x60aef0) = f17;
            *G<float>(0x60aef4) = f17;
            *G<float>(0x60aef8) = f18;
            f0 = f18;
            r0 = 0x5b1e70;
        }
    }
    t27 = (u32)sub_30BE54(fr + 0x70, 0x60aebc);
    t28 = (((f16 - f16) * (f16 - f16)) + (f16 - f16) * (f16 - f16)) + (f18 - f16) * (f18 - f16);
    t29 = (f18 * ((f18 - f16) * (f18 / sqrtf(t28)))) - f16 * ((f16 - f16) * (f18 / sqrtf(t28)));
    t30 = (f16 * ((f16 - f16) * (f18 / sqrtf(t28)))) - f16 * ((f18 - f16) * (f18 / sqrtf(t28)));
    t31 = (f16 * ((f16 - f16) * (f18 / sqrtf(t28)))) - f18 * ((f16 - f16) * (f18 / sqrtf(t28)));
    t32 = (f16 * ((f16 - f16) * (f18 / sqrtf(t28)))) + f16 * ((f16 - f16) * (f18 / sqrtf(t28)));
    t33 = ((f16 - f16) * (f18 / sqrtf(t28))) * (t31 * (f18 / sqrtf((((t29 * t29) + t30 * t30) + t31 * t31))));
    t34 = ((f18 - f16) * (f18 / sqrtf(t28))) * (t29 * (f18 / sqrtf((((t29 * t29) + t30 * t30) + t31 * t31))));
    t35 = ((f16 - f16) * (f18 / sqrtf(t28))) * (t30 * (f18 / sqrtf((((t29 * t29) + t30 * t30) + t31 * t31))));
    *G<float>(fr + 0x70) = t29 * (f18 / sqrtf((((t29 * t29) + t30 * t30) + t31 * t31)));
    *G<float>(fr + 0x90) = (f16 - f16) * (f18 / sqrtf(t28));
    *G<float>(fr + 0x94) = (f16 - f16) * (f18 / sqrtf(t28));
    *G<float>(fr + 0x98) = (f18 - f16) * (f18 / sqrtf(t28));
    t36 = t33 - ((f18 - f16) * (f18 / sqrtf(t28))) * (t30 * (f18 / sqrtf((((t29 * t29) + t30 * t30) + t31 * t31))));
    t37 = t34 - ((f16 - f16) * (f18 / sqrtf(t28))) * (t31 * (f18 / sqrtf((((t29 * t29) + t30 * t30) + t31 * t31))));
    t38 = (f16 * (t29 * (f18 / sqrtf((((t29 * t29) + t30 * t30) + t31 * t31))))) + f16 * (t30 * (f18 / sqrtf((((t29 * t29) + t30 * t30) + t31 * t31))));
    t39 = t35 - ((f16 - f16) * (f18 / sqrtf(t28))) * (t29 * (f18 / sqrtf((((t29 * t29) + t30 * t30) + t31 * t31))));
    t40 = t38 + f18 * (t31 * (f18 / sqrtf((((t29 * t29) + t30 * t30) + t31 * t31))));
    *G<float>(fr + 0x8c) = -((f16 * t36) + f16 * t37) - f18 * t39;
    *G<float>(fr + 0x9c) = -(t32 + f18 * ((f18 - f16) * (f18 / sqrtf(t28))));
    *G<float>(fr + 0x7c) = -t40;
    *G<float>(fr + 0x80) = t36;
    *G<float>(fr + 0x74) = t30 * (f18 / sqrtf((((t29 * t29) + t30 * t30) + t31 * t31)));
    *G<float>(fr + 0x78) = t31 * (f18 / sqrtf((((t29 * t29) + t30 * t30) + t31 * t31)));
    *G<float>(fr + 0x84) = t37;
    *G<float>(fr + 0x88) = t39;
    *G<u32>(fr + 0x68) = 0;
    t41 = (u32)sub_3127B4(0x208, fr + 0x68);
    t42 = *G<u32>(fr + 0x68);
    *G<u32>(t42) = *G<u8>(0x54c9b2) | 0x80000000;
    *G<u32>(t42 + 4) = 0xf02c0;
    t44 = (u32)sub_3106B8(t42 + 8, fr + 0x20, 0xff02c1);
    *G<u32>(fr + 0x68) = t42 + 0x50;
    *G<u32>(t42 + 0x50) = *G<u8>(0x54c9ba) | 0x80000000;
    *G<u32>(t42 + 0x54) = 0xf02c0;
    t46 = (u32)sub_3106B8(t42 + 0x58, fr + 0x70, 0xff02c1);
    *G<u32>(fr + 0x68) = t42 + 0xa0;
    t47 = (u32)sub_31298C(((t42 + 0xa0) - t42) & 0xfffffffc);
    return t47;
}

// 0x3f988c: machine-generated draft
// not decompiled yet: sub_3F9348
GFUNC(0x3f988c, u32, sub_3F988C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t14{}, t15{}, t3{}, t7{};
    float t10{}, t2{}, t4{}, t5{}, t6{}, t8{}, t9{};
    t1 = *G<u8>(r0 + 0x7d8);
    t2 = *G<float>(r2 + 4);
    t3 = *G<u32>(r0 + 0x14);
    t4 = *G<float>(r1);
    t5 = *G<float>(r2);
    t6 = *G<float>(r1 + 4);
    t7 = *G<u32>((r0 + (t1 << 2)) + 0x7c0);
    t8 = *G<float>(r1);
    t9 = *G<float>(r2);
    t10 = *G<float>(r1);
    *G<float>(t7 + (t3 << 3)) = t10;
    *G<u32>((t7 + (t3 << 3)) + 4) = *G<u32>(r1 + 4);
    *G<float>((t7 + (t3 << 3)) + 8) = t4 + t5;
    *G<float>((t7 + (t3 << 3)) + 0xc) = t6;
    *G<float>((t7 + (t3 << 3)) + 0x10) = t8 + t9;
    *G<float>((t7 + (t3 << 3)) + 0x14) = t6 + t2;
    *G<u32>((t7 + (t3 << 3)) + 0x18) = *G<u32>(r1);
    *G<u32>((t7 + (t3 << 3)) + 0x1c) = *G<u32>(r1 + 4);
    *G<float>((t7 + (t3 << 3)) + 0x20) = t8 + t9;
    *G<float>((t7 + (t3 << 3)) + 0x24) = t6 + t2;
    *G<float>((t7 + (t3 << 3)) + 0x28) = t10;
    *G<float>((t7 + (t3 << 3)) + 0x2c) = t6 + t2;
    t14 = (u32)sub_3F9348(r0, 6, r3);
    t15 = *G<u32>(r0 + 0x14);
    *G<u32>(r0 + 0x14) = t15 + 6;
    return t15 + 6;
}

// 0x3f9ba4: machine-generated draft
// not decompiled yet: sub_31C4B8
GFUNC(0x3f9ba4, u32, sub_3F9BA4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 t1{}, t4{}, t5{}, t7{};
    const Frame fr(20, 4);   // 16 bytes of locals, 1 stack arguments
    *G<u32>(fr + 16) = a4;
    t1 = *G<u32>(fr + 0x10);
    *G<u8>(r0 + 0x10) = 1;
    *G<u32>(r0 + 0x18) = r1;
    *G<u8>(r0 + 0x14) = r2;
    *G<u8>(r0 + 0x11) = r3;
    *G<u32>(r0 + 0x1c) = t1;
    t4 = *G<u32>(*G<u32>(*G<u32>(0x540ae0)) + 8);
    t5 = (u32)sub_31C4B8(t4, 1);
    if (*G<u8>(t5 + 0xd) != 0) { *G<u8>(t5 + 0xd) = 0; }
    t7 = (u32)sub_31C4B8(t4, 2);
    if (*G<u8>(t7 + 0xd) != 0) { *G<u8>(t7 + 0xd) = 0; }
    return t7;
}

// 0x3f9c10: machine-generated draft
// not decompiled yet: sub_26DF84, sub_31067C, sub_3106B8, sub_310954, sub_310AA4, sub_310CC4, sub_310EC8, sub_310FC8, sub_316A9C, sub_31C1A4, sub_31C880, sub_321408, sub_322234, sub_40E744
GFUNC(0x3f9c10, u32, sub_3F9C10, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f8{}, f9{}, f10{}, f11{}, f16{}, f17{}, f18{}, f19{}, f20{};
    u32 sv_3fa074_r0{}, sv_3fa0b4_r0{}, sv_3fa0fc_r0{}, t1{}, t10{}, t11{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t3{}, t4{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t75{}, t76{}, t77{}, t8{}, t87{}, t89{}, t90{}, t92{}, t93{}, t95{}, t97{}, t98{};
    float t29{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t40{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t67{}, t78{}, t79{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{};
    bool cnd_3fa058{}, cnd_3fa098{}, cnd_3fa0e0{}, cnd_3fa1a4{}, cnd_3fa220{}, cnd_3fa2a4{}, cnd_3fa2fc{}, cnd_3fa4ec{};
    const Frame fr(504, 32);   // 472 bytes of locals, 8 stack arguments
    *G<u32>(fr + 472) = a4;
    *G<u32>(fr + 476) = a5;
    *G<u32>(fr + 480) = a6;
    *G<u32>(fr + 484) = a7;
    *G<u32>(fr + 488) = a8;
    *G<u32>(fr + 492) = a9;
    *G<u32>(fr + 496) = a10;
    *G<u32>(fr + 500) = a11;
    *G<u32>(fr + 420) = r0;
    *G<u32>(fr + 424) = r1;
    *G<u32>(fr + 428) = r2;
    *G<u32>(fr + 432) = r3;
    t1 = *G<u32>(fr + 0x1d8);
    t2 = *G<u32>(fr + 0x1dc);
    t3 = *G<u32>(0x5b1e6c);
    r5 = r0;
    r6 = r2;
    r9 = r1;
    r7 = r3;
    f17 = 1.0f;
    r4 = t1;
    r8 = t2;
    f16 = 0.0f;
    r0 = t3;
    if ((t3 & 1) == 0) {
        t4 = (u32)sub_321408(0x5b1e6c, r1, r2, r3);
        t5 = xr.s0;
        r0 = t4;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t5;
        if (t4 != 0) {
            *G<float>(0x60ae8c) = f17;
            *G<float>(0x60ae90) = f16;
            *G<float>(0x60ae94) = f16;
            *G<float>(0x60ae98) = f16;
            *G<float>(0x60ae9c) = f16;
            *G<float>(0x60aea0) = f17;
            *G<float>(0x60aea4) = f16;
            *G<float>(0x60aea8) = f16;
            *G<float>(0x60aeac) = f16;
            *G<float>(0x60aeb0) = f16;
            *G<float>(0x60aeb4) = f17;
            *G<float>(0x60aeb8) = f16;
            r0 = 0x5b1e6c;
            r1 = 0x60aeb0;
        }
    }
    *G<u32>(fr + 0x180) = r5 + 0x1505c;
    t6 = (u32)sub_31C880(r5 + 0x1505c, 0x60ae8c);
    *G<u32>(fr + 0x17c) = r6;
    t7 = (u32)sub_310FC8(r5 + 8, r9);
    t8 = (u32)sub_310EC8(fr + 8);
    *G<u8>(fr + 8) = 1;
    *G<u8>(fr + 9) = 0;
    *G<u8>(fr + 0xa) = 0;
    *G<u8>(fr + 0xb) = 6;
    *G<u8>(fr + 0xc) = 0;
    *G<u8>(fr + 0xd) = 7;
    *G<u8>(fr + 0xe) = 1;
    *G<u8>(fr + 0x5c) = 0;
    *G<u8>(fr + 0x40) = 0;
    *G<u8>(fr + 0x5d) = 0;
    *G<u8>(fr + 0x64) = 0;
    *G<float>(fr + 0x6c) = ((*G<u8>(0x14e38 + r5) != 0) ? 0.004999999888241291f : f16);
    t10 = (u32)sub_310CC4(fr + 8, t7, 1);
    t11 = (u32)sub_310AA4(fr + 0x8c);
    *G<u8>(fr + 0x90) = 1;
    if (r8 != 0) { *G<u8>(fr + 0x91) = 0; }
    if (r8 != 0) { *G<u8>(fr + 0x95) = 1; }
    *G<u8>(fr + 0x99) = 0xe;
    *G<u8>(fr + 0x8c) = 1;
    if (r8 == 0) { *G<u8>(fr + 0x91) = 0xe; }
    if (r8 == 0) { *G<u8>(fr + 0x95) = 0; }
    if (r8 != 0) { *G<u8>(fr + 0x9a) = 0; }
    *G<u8>(fr + 0x9e) = *G<u8>(r4);
    *G<u8>(fr + 0x9f) = *G<u8>(r4 + 1);
    *G<u8>(fr + 0xa0) = *G<u8>(r4 + 2);
    *G<u8>(fr + 0xa1) = *G<u8>(r4 + 3);
    t17 = (u32)sub_310954(fr + 0x8c, t10);
    *G<u32>(t17) = 0;
    *G<u32>(t17 + 4) = 0xf01c5;
    t18 = (u32)sub_31C1A4(t17 + 8, r5 + 0x14628, 0x408, 0);
    *G<u32>(t17 + 0x410) = 0x800;
    *G<u32>(t17 + 0x414) = 0xf01c5;
    t19 = (u32)sub_31C1A4(t17 + 0x418, r5 + 0x14220, 0x408, 0);
    *G<u32>(t17 + 0x820) = 0x900;
    *G<u32>(t17 + 0x824) = 0xf01c5;
    t20 = (u32)sub_31C1A4(t17 + 0x828, r5 + 0x14220, 0x408, 0);
    *G<u32>(t17 + 0xc30) = 0xa00;
    *G<u32>(t17 + 0xc34) = 0xf01c5;
    t21 = (u32)sub_31C1A4(t17 + 0xc38, r5 + 0x14220, 0x408, 0);
    *G<u32>(t17 + 0x1040) = 0x1200;
    *G<u32>(t17 + 0x1044) = 0xf01c5;
    t22 = (u32)sub_31C1A4(t17 + 0x1048, r5 + 0x14a30, 0x408, 0);
    t23 = *G<u8>(r5 + 0x14e38);
    t24 = *G<u8>(r5 + 0x14e39);
    *G<u32>(t17 + 0x1450) = ((t23 != 0) ? 5 : t23) | (((t24 != 0) ? 1 : t24) << 0x10);
    *G<u32>(t17 + 0x1454) = 0x500e0;
    t25 = *G<u32>(r5 + 0x14e3a);
    *G<u32>(t17 + 0x1458) = t25 & 0xffffff;
    *G<u32>(t17 + 0x145c) = 0xf00e1;
    t26 = *G<u8>(r5 + 0x14e38);
    r0 = r5 + 0x14e38;
    r1 = t26;
    r2 = t25 & 0xffffff;
    r14 = 0;
    r3 = 0;
    r10 = 0xf01c5;
    r9 = 0;
    r6 = 1;
    r11 = 0x408;
    r8 = t17 + 0x1048;
    r4 = t17 + 0x1460;
    if (t26 != 0) {
        t27 = (u32)sub_31C1A4(r4, r0 + 8, 0x210, r3);
        r1 = 0;
        r2 = 0;
        r0 = t27;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 0x210;
    }
    *G<u32>(fr + 0x1a8) = r4;
    t28 = *G<u32>(r5 + 0x15050);
    r0 = r5 + 0x15000;
    r1 = t28;
    if (t28 != 0) {
        r4 = r5 + 0x14000;
        if (r1 == 1) goto L_3fa310;
        if (r1 != 2) goto L_3fa418;
        goto L_3fa36c;
    }
    t29 = subf_31ECA0(0, 0, 0, 0, f16, 0.0f, 0, 0, f2);
    t30 = subf_30E9EC(0, 0, 0, 0, f16, 0.0f);
    *G<float>(fr + 0x120) = t29 * 20.0f;
    *G<float>(fr + 0x124) = t30 * 20.0f;
    *G<float>(fr + 0x128) = f16;
    t31 = subf_30E9EC(0, 0, 0, 0, f16, 0.0f);
    t32 = subf_31ECA0(0, 0, 0, 0, f16, 0.0f, 0, 0, 0.0f);
    *G<float>(fr + 0x12c) = t31 * 20.0f;
    *G<float>(fr + 0x130) = f16;
    *G<float>(fr + 0x134) = t32 * 20.0f;
    t33 = subf_31ECA0(0, 0, 0, 0, f16, 0.0f, 0, 0, 0.0f);
    t34 = subf_30E9EC(0, 0, 0, 0, f16, 0.0f);
    *G<float>(fr + 0x138) = f16;
    *G<float>(fr + 0x13c) = t33 * 20.0f;
    *G<float>(fr + 0x140) = t34 * 20.0f;
    t35 = subf_31ECA0(0, 0, 0, 0, f16, 0.0f, 0, 0, 0.0f);
    t36 = subf_30E9EC(0, 0, 0, 0, f16, 0.0f);
    *G<float>(fr + 0x144) = -t35;
    *G<float>(fr + 0x148) = -t36;
    *G<float>(fr + 0x14c) = f16;
    t37 = subf_30E9EC(0, 0, 0, 0, f16, 0.0f);
    t38 = subf_31ECA0(0, 0, 0, 0, f16, 0.0f, 0, 0, 0.0f);
    *G<float>(fr + 0x150) = -t37;
    *G<float>(fr + 0x154) = f16;
    *G<float>(fr + 0x158) = -t38;
    t39 = subf_31ECA0(0, 0, 0, 0, f16, 0.0f, 0, 0, 0.0f);
    t40 = subf_30E9EC(0, 0, 0, 0, f16, 0.0f);
    *G<float>(fr + 0x164) = -t40;
    *G<float>(fr + 0x15c) = f16;
    *G<float>(fr + 0x160) = -t39;
    f0 = -t40;
    f17 = 4096.0f;
    r0 = fr + 0x15c;
    r1 = 0;
    r14 = 0;
    f18 = 2.0f;
    r11 = fr + 0x120;
    f19 = 2048.0f;
    f20 = 8191.0f;
    r4 = 0;
    r10 = 0xff;
L_3f9fc8:
    *G<u8>((r5 + r4) + 0x141d4) = 1;
    *G<u8>((r5 + r4) + 0x141dc) = 1;
    *G<u8>((r5 + r4) + 0x141e4) = r9;
    t41 = (u32)sub_316A9C(r11 + ((r4 + (r4 << 1)) << 2), r7, r11 + ((r4 + (r4 << 1)) << 2));
    r0 = r5 + (((r4 + (r4 << 1)) + (r4 << 3)) << 2);
    r1 = (r5 + (((r4 + (r4 << 1)) + (r4 << 3)) << 2)) + 0x14074;
    r8 = r4 + (r4 << 1);
    r6 = r11 + ((r4 + (r4 << 1)) << 2);
    r2 = r11 + ((r4 + (r4 << 1)) << 2);
    r14 = 0;
    goto L_3fa04c;
L_3fa04c:
    t42 = *G<u32>(r6);
    r0 = t42;
    r2 = t42 & 0x7fffffff;
    if ((t42 & 0x7fffffff) != 0) {
        t43 = (((s32)(((r0 << 1) >> 0x18) - 0x70) < (s32)0) ? ((((s32)(((r0 << 1) >> 0x18) - 0x70) < (s32)0) ? (r0 >> 0x1f) : r0) << 0xf) : r3);
        cnd_3fa058 = (s32)(((r0 << 1) >> 0x18) - 0x70) < (s32)0;
        r2 = ((r0 << 1) >> 0x18) - 0x70;
        r3 = t43;
        r0 = (((s32)(((r0 << 1) >> 0x18) - 0x70) < (s32)0) ? (r0 >> 0x1f) : r0);
        if (cnd_3fa058) goto L_3fa08c;
    }
    r3 = (u32)(u16)((((r0 & 0xe07fffff) >> 0xd) | (r2 << 0xa)) | ((r0 >> 0x1f) << 0xf));
    sv_3fa074_r0 = (((r0 & 0xe07fffff) >> 0xd) | (r2 << 0xa)) | ((r0 >> 0x1f) << 0xf);
    r2 = ((r0 & 0xe07fffff) >> 0xd) | (r2 << 0xa);
    r0 = sv_3fa074_r0;
L_3fa08c:
    t44 = *G<u32>(r6 + 4);
    r0 = t44;
    r2 = t44 & 0x7fffffff;
    if ((t44 & 0x7fffffff) != 0) {
        t45 = (((s32)(((r0 << 1) >> 0x18) - 0x70) < (s32)0) ? ((((s32)(((r0 << 1) >> 0x18) - 0x70) < (s32)0) ? (r0 >> 0x1f) : r0) << 0xf) : (((s32)(((r0 << 1) >> 0x18) - 0x70) < (s32)0) ? (r0 >> 0x1f) : r0));
        cnd_3fa098 = (s32)(((r0 << 1) >> 0x18) - 0x70) < (s32)0;
        r2 = ((r0 << 1) >> 0x18) - 0x70;
        r0 = t45;
        if (cnd_3fa098) goto L_3fa0cc;
    }
    r12 = (r0 & 0xe07fffff) >> 0xd;
    sv_3fa0b4_r0 = (u32)(u16)((((r0 & 0xe07fffff) >> 0xd) | (r2 << 0xa)) | ((r0 >> 0x1f) << 0xf));
    r2 = ((r0 & 0xe07fffff) >> 0xd) | (r2 << 0xa);
    r0 = sv_3fa0b4_r0;
L_3fa0cc:
    *G<u32>(r1 + 0x10) = r3 | (r0 << 0x10);
    t46 = *G<u32>(r6 + 8);
    r0 = t46;
    r2 = t46 & 0x7fffffff;
    if ((t46 & 0x7fffffff) != 0) {
        t47 = (((s32)(((r0 << 1) >> 0x18) - 0x70) < (s32)0) ? ((((s32)(((r0 << 1) >> 0x18) - 0x70) < (s32)0) ? (r0 >> 0x1f) : r0) << 0xf) : (((s32)(((r0 << 1) >> 0x18) - 0x70) < (s32)0) ? (r0 >> 0x1f) : r0));
        cnd_3fa0e0 = (s32)(((r0 << 1) >> 0x18) - 0x70) < (s32)0;
        r2 = ((r0 << 1) >> 0x18) - 0x70;
        r0 = t47;
        if (cnd_3fa0e0) goto L_3fa114;
    }
    r3 = (r0 & 0xe07fffff) >> 0xd;
    sv_3fa0fc_r0 = (u32)(u16)((((r0 & 0xe07fffff) >> 0xd) | (r2 << 0xa)) | ((r0 >> 0x1f) << 0xf));
    r2 = ((r0 & 0xe07fffff) >> 0xd) | (r2 << 0xa);
    r0 = sv_3fa0fc_r0;
L_3fa114:
    *G<u32>(r1 + 0x14) = r0;
    *G<u8>(r1 + 0x18) = r9;
    t48 = *G<float>(r7);
    t49 = *G<float>((fr + 0x144) + (r8 << 2));
    t50 = *G<float>(r7 + 4);
    t51 = *G<float>(((fr + 0x144) + (r8 << 2)) + 4);
    t52 = *G<float>(r7 + 0x10);
    t53 = *G<float>(r7 + 0x20);
    t54 = *G<float>(r7 + 8);
    t55 = *G<float>(((fr + 0x144) + (r8 << 2)) + 8);
    t56 = *G<float>(r7 + 0x14);
    t57 = *G<float>(r7 + 0x24);
    t58 = *G<float>(r7 + 0x18);
    t59 = *G<float>(r7 + 0x28);
    *G<float>(((fr + 0x144) + (r8 << 2)) + 8) = ((t53 * t49) + t57 * t51) + t59 * t55;
    *G<float>((fr + 0x144) + (r8 << 2)) = ((t48 * t49) + t50 * t51) + t54 * t55;
    *G<float>(((fr + 0x144) + (r8 << 2)) + 4) = ((t52 * t49) + t56 * t51) + t58 * t55;
    t60 = ((-(((t48 * t49) + t50 * t51) + t54 * t55) != f16) ? (f2u(-(((t48 * t49) + t50 * t51) + t54 * t55)) << 1) : f2u(-(((t48 * t49) + t50 * t51) + t54 * t55)));
    t61 = (-(((t48 * t49) + t50 * t51) + t54 * t55) == f16) || (r10 == (t60 >> 0x18));
    t62 = (-(((t48 * t49) + t50 * t51) + t54 * t55) == f16) || (r10 == (t60 >> 0x18));
    r2 = ((t61 != 0) ? 0 : t60);
    r0 = r1;
    f1 = ((t48 * t49) + t50 * t51) + t54 * t55;
    f0 = -(((t48 * t49) + t50 * t51) + t54 * t55);
    f6 = t50;
    f3 = t51;
    f2 = ((t52 * t49) + t56 * t51) + t58 * t55;
    f8 = ((t53 * t49) + t57 * t51) + t59 * t55;
    f5 = t54;
    f4 = t55;
    f7 = t56;
    f9 = t57;
    f10 = t58;
    f11 = t59;
    r1 = (fr + 0x144) + (r8 << 2);
    if (t62 == 0) {
        cnd_3fa1a4 = f16 > ((f0 + f18) * f19);
        r2 = ((f16 > ((f0 + f18) * f19)) ? f2u(f16) : f2u(((f0 + f18) * f19)));
        f0 = (f0 + f18) * f19;
        if (!(cnd_3fa1a4)) {
            t63 = ((s32)r2 < (s32)0x46000000) && ((s32)(((s32)r2 >= (s32)0x46000000) ? f2u(f20) : r2) < (s32)(((s32)r2 < (s32)0x46000000) ? 0x45800000 : r3));
            r3 = (((s32)r2 < (s32)0x46000000) ? 0x45800000 : r3);
            r2 = (((s32)r2 >= (s32)0x46000000) ? f2u(f20) : r2);
            if (t63 == 0) {
                f0 = u2f(ftou((u2f(r2) - f17)));
                r2 = ftou((u2f(r2) - f17));
                goto L_3fa1fc;
            }
        }
        f0 = u2f(ftou((u2f(r2) + f17)));
        r2 = ftou((u2f(r2) + f17));
    }
L_3fa1fc:
    t64 = (-f2 == f16) || (r10 == (((-f2 != f16) ? (f2u(-f2) << 1) : r12) >> 0x18));
    t65 = (-f2 == f16) || (r10 == (((-f2 != f16) ? (f2u(-f2) << 1) : r12) >> 0x18));
    f0 = f16;
    f1 = -f2;
    r3 = ((t64 != 0) ? 0 : f2u(-f2));
    r12 = ((-f2 != f16) ? (f2u(-f2) << 1) : r12);
    if (t65 == 0) {
        cnd_3fa220 = f0 > ((f1 + f18) * f19);
        r3 = ((f0 > ((f1 + f18) * f19)) ? f2u(f0) : f2u(((f1 + f18) * f19)));
        f1 = (f1 + f18) * f19;
        if (!(cnd_3fa220)) {
            t66 = ((s32)r3 < (s32)0x46000000) && ((s32)(((s32)r3 >= (s32)0x46000000) ? f2u(f20) : r3) < (s32)(((s32)r3 < (s32)0x46000000) ? 0x45800000 : r12));
            r12 = (((s32)r3 < (s32)0x46000000) ? 0x45800000 : r12);
            r3 = (((s32)r3 >= (s32)0x46000000) ? f2u(f20) : r3);
            if (t66 == 0) {
                f1 = u2f(ftou((u2f(r3) - f17)));
                r3 = ftou((u2f(r3) - f17));
                goto L_3fa278;
            }
        }
        f1 = u2f(ftou((u2f(r3) + f17)));
        r3 = ftou((u2f(r3) + f17));
    }
L_3fa278:
    *G<u32>(r0 + 0x24) = r2 | (r3 << 0x10);
    t67 = *G<float>(r1 + 8);
    t68 = (-t67 == f0) || (r10 == (((-t67 != f0) ? (f2u(-t67) << 1) : f2u(-t67)) >> 0x18));
    t69 = ((t68 != 0) ? 0 : ((-t67 != f0) ? (f2u(-t67) << 1) : f2u(-t67)));
    t70 = (-t67 == f0) || (r10 == (((-t67 != f0) ? (f2u(-t67) << 1) : f2u(-t67)) >> 0x18));
    r2 = r2 | (r3 << 0x10);
    f1 = -t67;
    r1 = t69;
    if (t70 == 0) {
        cnd_3fa2a4 = f0 > ((f1 + f18) * f19);
        r3 = ((f0 > ((f1 + f18) * f19)) ? f2u(f0) : f2u(((f1 + f18) * f19)));
        f1 = (f1 + f18) * f19;
        if (!(cnd_3fa2a4)) {
            t71 = ((s32)r3 < (s32)0x46000000) && ((s32)(((s32)r3 >= (s32)0x46000000) ? f2u(f20) : r3) < (s32)(((s32)r3 < (s32)0x46000000) ? 0x45800000 : r1));
            r1 = (((s32)r3 < (s32)0x46000000) ? 0x45800000 : r1);
            r3 = (((s32)r3 >= (s32)0x46000000) ? f2u(f20) : r3);
            if (t71 == 0) {
                f0 = u2f(ftou((u2f(r3) - f17)));
                r1 = ftou((u2f(r3) - f17));
                goto L_3fa2fc;
            }
        }
        f0 = u2f(ftou((u2f(r3) + f17)));
        r1 = ftou((u2f(r3) + f17));
    }
L_3fa2fc:
    *G<u32>(r0 + 0x28) = r1;
    cnd_3fa2fc = (s32)(r4 + 1) < (s32)3;
    r4 = r4 + 1;
    if (cnd_3fa2fc) goto L_3f9fc8;
    goto L_3fa418;
L_3fa310:
    *G<u8>(r4 + 0x1d4) = r9;
    *G<u8>(r4 + 0x1d5) = r9;
    *G<u8>(r4 + 0x1d6) = r6;
    *G<u8>(r4 + 0x1de) = r9;
    *G<u8>(r4 + 0x1e6) = r6;
    t72 = *G<u32>(r0 + 0x68);
    t73 = *G<u32>(r0 + 0x78);
    *G<u32>(fr + 0x128) = *G<u32>(r0 + 0x88);
    *G<u32>(fr + 0x120) = t72;
    *G<u32>(fr + 0x124) = t73;
    t75 = (u32)sub_316A9C(fr + 0x120, r7, fr + 0x120);
    t76 = (u32)sub_26DF84(r5 + 0x140cc, fr + 0x120, 0);
    r1 = 0;
    r2 = 0;
    r0 = t76;
    r3 = 0;
    r14 = 0;
    goto L_3fa418;
L_3fa36c:
    *G<u8>(r4 + 0x1d4) = r6;
    *G<u8>(r4 + 0x1dc) = r9;
    *G<float>(fr + 0x120) = -1.0f;
    *G<float>(fr + 0x124) = f16;
    *G<float>(fr + 0x128) = f16;
    t77 = (u32)sub_26DF84(r5 + 0x14074, fr + 0x120, 1);
    *G<u8>(r4 + 0x1d5) = r6;
    *G<u8>(r4 + 0x1dd) = r9;
    *G<float>(fr + 0x120) = f17;
    *G<float>(fr + 0x124) = f17;
    *G<float>(fr + 0x128) = f17;
    t78 = *G<float>(r7);
    t79 = *G<float>(r7 + 0x10);
    t80 = *G<float>(r7 + 0x20);
    t81 = *G<float>(r7 + 4);
    t82 = *G<float>(r7 + 0x14);
    t83 = *G<float>(r7 + 0x24);
    t84 = *G<float>(r7 + 8);
    t85 = *G<float>(r7 + 0x18);
    t86 = *G<float>(r7 + 0x28);
    *G<float>(fr + 0x120) = ((t78 * f17) + t81 * f17) + t84 * f17;
    *G<float>(fr + 0x124) = ((t79 * f17) + t82 * f17) + t85 * f17;
    *G<float>(fr + 0x128) = ((t80 * f17) + t83 * f17) + t86 * f17;
    t87 = (u32)sub_26DF84(r5 + 0x140a0, fr + 0x120, 1);
    *G<u8>(r4 + 0x1d6) = r9;
    f0 = ((t79 * f17) + t82 * f17) + t85 * f17;
    r0 = t87;
    r2 = 1;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    f1 = ((t78 * f17) + t81 * f17) + t84 * f17;
    f2 = ((t80 * f17) + t83 * f17) + t86 * f17;
    f8 = t81;
    f7 = t82;
    f6 = t83;
    f5 = t84;
    f4 = t85;
    f3 = t86;
L_3fa418:
    t89 = (u32)sub_40E744(r5 + 0x14070, *G<u32>(fr + 0x1a8), 1);
    t90 = *G<u32>(fr + 0x180);
    *G<u32>(t89) = *G<u8>(r5 + 0x12966) | 0x80000000;
    *G<u32>(t89 + 4) = 0xf02c0;
    t92 = (u32)sub_31067C(t89 + 8, t90, 0xbf02c1);
    t93 = *G<u32>(fr + 0x17c);
    *G<u32>(t89 + 0x40) = *G<u8>(r5 + 0x1296e) | 0x80000000;
    *G<u32>(t89 + 0x44) = 0xf02c0;
    t95 = (u32)sub_3106B8(t89 + 0x48, t93, 0xff02c1);
    *G<u32>(t89 + 0x90) = *G<u8>(r5 + 0x12976) | 0x80000000;
    *G<u32>(t89 + 0x94) = 0xf02c0;
    t97 = (u32)sub_31067C(t89 + 0x98, r7, 0xbf02c1);
    *G<u32>(t89 + 0xd0) = r9;
    *G<u32>(t89 + 0xd4) = 0xf0201;
    *G<u32>(t89 + 0xd8) = r9;
    *G<u32>(t89 + 0xdc) = 0xf0202;
    t98 = (u32)sub_322234(t89 + 0xe0, 0x98);
    *G<u32>(t89 + 0xe4) = 0x823f0203;
    r0 = t89 + 0x178;
    r1 = 0;
    r2 = 0xc;
    r3 = t89 + 0x178;
    r12 = 0x803f0232;
    r14 = 0;
    r4 = t89 + 0xe0;
    r6 = 0xf02c0;
    r8 = 0xbf02c1;
L_3fa4ec:
    *G<u32>(r0 + 8) = r9;
    *G<u32>(r0 + 0xc) = r9;
    *G<u32>(r0 + 0x10) = r9;
    *G<u32>(r0 + 0x14) = r9;
    *G<u32>(r0) = r1;
    *G<u32>(r0 + 4) = r12;
    cnd_3fa4ec = r2 != 1;
    r2 = r2 - 1;
    r0 = r0 + 0x18;
    r1 = r1 + 1;
    if (cnd_3fa4ec) goto L_3fa4ec;
    return r3 + 0x120;
}

// 0x3fa548: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x3fa548, u32, sub_3FA548, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x3fa54c: machine-generated draft
// not decompiled yet: sub_20F07C, sub_21AF90, sub_21B2BC, sub_2F3740, sub_2F385C, sub_2F3C9C
GFUNC(0x3fa54c, u32, sub_3FA54C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{}, f7{}, f8{}, f9{}, f10{}, f11{}, f12{}, f13{}, f14{}, f15{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{}, f24{}, f25{}, f26{}, f27{}, f28{}, f29{}, f30{}, f31{};
    u32 t105{}, t106{}, t107{}, t108{}, t109{}, t118{}, t119{}, t120{}, t121{}, t124{}, t125{}, t127{}, t18{}, t3{}, t4{}, t6{}, t7{}, t9{};
    float t10{}, t100{}, t101{}, t102{}, t103{}, t104{}, t11{}, t110{}, t111{}, t112{}, t113{}, t114{}, t115{}, t116{}, t117{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t58{}, t59{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t89{}, t90{}, t91{}, t92{}, t93{}, t94{}, t95{}, t97{}, t98{}, t99{};
    const Frame fr(304);   // 304 bytes of locals
    t3 = (u32)sub_20F07C(0, *G<u32>(r0), 0, r3, f0);
    t4 = *G<u32>(r0);
    t6 = (u32)sub_2F3C9C(*G<u32>(0x540ae0), t4, 0, 0, 0.0f);
    t7 = (u32)sub_2F385C(r2, r1, 0, 1);
    *G<u16>(r2) = *G<u16>(r2) | 1;
    t9 = *G<u32>(r0);
    t10 = *G<float>(r2 + 0x40);
    t11 = *G<float>(r2 + 0x44);
    t12 = *G<float>(r2 + 0x48);
    t13 = *G<float>(r2 + 0x4c);
    t14 = *G<float>(r2 + 0x50);
    t15 = *G<float>(r2 + 0x54);
    t16 = *G<float>(r2 + 0x58);
    t17 = *G<float>(r2 + 0x5c);
    t18 = *G<u32>(t9 + 0x24);
    *G<float>(t18 + 0x1a8) = t10;
    *G<float>(t18 + 0x1ac) = t11;
    *G<float>(t18 + 0x1b0) = t12;
    *G<float>(t18 + 0x1b4) = t13;
    *G<float>(t18 + 0x1b8) = t14;
    *G<float>(t18 + 0x1bc) = t15;
    *G<float>(t18 + 0x1c0) = t16;
    *G<float>(t18 + 0x1c4) = t17;
    t19 = *G<float>(r2 + 0x60);
    t20 = *G<float>(r2 + 0x64);
    t21 = *G<float>(r2 + 0x68);
    t22 = *G<float>(r2 + 0x6c);
    t23 = *G<float>(r2 + 0x70);
    t24 = *G<float>(r2 + 0x74);
    t25 = *G<float>(r2 + 0x78);
    t26 = *G<float>(r2 + 0x7c);
    *G<float>(t18 + 0x1c8) = t19;
    *G<float>(t18 + 0x1cc) = t20;
    *G<float>(t18 + 0x1d0) = t21;
    *G<float>(t18 + 0x1d4) = t22;
    *G<float>(t18 + 0x1d8) = t23;
    *G<float>(t18 + 0x1dc) = t24;
    *G<float>(t18 + 0x1e0) = t25;
    *G<float>(t18 + 0x1e4) = t26;
    t27 = *G<float>(r2 + 0x54);
    t28 = *G<float>(r2 + 0x68);
    t29 = *G<float>(r2 + 0x6c);
    t30 = *G<float>(r2 + 0x50);
    t31 = *G<float>(r2 + 0x64);
    t32 = *G<float>(r2 + 0x5c);
    t33 = *G<float>(r2 + 0x60);
    t34 = *G<float>(r2 + 0x58);
    t35 = *G<float>(r2 + 0x70);
    t36 = *G<float>(r2 + 0x74);
    t37 = *G<float>(r2 + 0x78);
    t38 = *G<float>(r2 + 0x7c);
    t39 = *G<float>(r2 + 0x40);
    t40 = *G<float>(r2 + 0x44);
    t41 = *G<float>(r2 + 0x48);
    t42 = *G<float>(r2 + 0x4c);
    *G<float>(fr + 0xb0) = t27 * t28;
    *G<float>(fr + 0x54) = t30 * t29;
    *G<float>(fr + 0xa8) = t30 * t28;
    *G<float>(fr + 0xa4) = t32 * t28;
    *G<float>(fr + 0x98) = t27 * t33;
    *G<float>(fr + 0xac) = t34 * t31;
    *G<float>(fr + 0x88) = t27 * t33;
    *G<float>(fr + 0x9c) = t27 * t29;
    *G<float>(fr + 0xa0) = t32 * t33;
    t43 = *G<float>(fr + 0x54);
    t44 = *G<float>(fr + 0x88);
    t45 = *G<float>(fr + 0xb0);
    t46 = ((((t27 * t28) * t38) + (t34 * t29) * t36) + (t32 * t31) * t37) * t39;
    t47 = t46 + t40 * ((((t30 * t29) * t37) + (t34 * t33) * t38) + (t32 * t28) * t35);
    t48 = t47 + t41 * ((((t30 * t31) * t38) + (t27 * t29) * t35) + (t32 * t33) * t36);
    t49 = t48 + t42 * ((((t30 * t28) * t36) + (t27 * t33) * t37) + (t34 * t31) * t35);
    t50 = t49 - t39 * ((((t27 * t29) * t37) + (t34 * t31) * t38) + (t32 * t28) * t36);
    t51 = t50 - t40 * ((((t30 * t28) * t38) + (t34 * t29) * t35) + (t32 * t33) * t37);
    t52 = (t51 - t41 * (((t43 * t36) + t44 * t38) + (t32 * t31) * t35)) - t42 * ((((t30 * t31) * t37) + t45 * t35) + (t34 * t33) * t36);
    r5 = t18;
    r4 = r0;
    r7 = 0x540ae0;
    r6 = r2;
    r1 = r2 + 0x40;
    r3 = 0;
    r14 = 0;
    f0 = t45;
    f1 = t35;
    f2 = t36;
    f3 = t37;
    f4 = t39;
    f5 = t40;
    f6 = t41;
    f7 = t30;
    f8 = t34;
    f9 = t42;
    f10 = t27;
    f11 = t32;
    f12 = t31;
    f13 = t29;
    f14 = t33;
    f15 = t28;
    f28 = 0.0f;
    f24 = (((t27 * t28) * t38) + (t34 * t29) * t36) + (t32 * t31) * t37;
    f30 = ((t43 * t36) + t44 * t38) + (t32 * t31) * t35;
    f31 = (((t30 * t31) * t37) + t45 * t35) + (t34 * t33) * t36;
    f25 = (((t30 * t29) * t37) + (t34 * t33) * t38) + (t32 * t28) * t35;
    f18 = t44;
    f23 = t38;
    f19 = t52;
    f16 = (((t30 * t28) * t38) + (t34 * t29) * t35) + (t32 * t33) * t37;
    f27 = (((t30 * t28) * t36) + (t27 * t33) * t37) + (t34 * t31) * t35;
    f17 = t32 * t33;
    f26 = (((t30 * t31) * t38) + (t27 * t29) * t35) + (t32 * t33) * t36;
    f20 = t34 * t29;
    f22 = t34 * t33;
    f29 = (((t27 * t29) * t37) + (t34 * t31) * t38) + (t32 * t28) * t36;
    f21 = t32 * t31;
    r2 = 0;
    r0 = fr + 0x9c;
    if (t52 != 0.0f) {
        *G<float>(fr + 0x48) = (f11 * f2) - f10 * f23;
        *G<float>(fr + 0x40) = (f15 * f23) - f13 * f3;
        t53 = *G<float>(fr + 0x40);
        *G<float>(fr + 0x2c) = (f12 * f23) - f13 * f2;
        t54 = *G<float>(fr + 0x2c);
        t55 = ((f4 * t53) - f6 * ((f14 * f23) - f13 * f1)) - f9 * ((f15 * f1) - f14 * f3);
        *G<float>(fr + 0x4c) = t55;
        t56 = *G<float>(fr + 0x48);
        t58 = ((f5 * ((f14 * f23) - f13 * f1)) + f9 * ((f12 * f1) - f14 * f2)) - f4 * *G<float>(fr + 0x2c);
        t59 = *G<float>(fr + 0xac);
        t60 = ((f6 * ((f7 * f23) - f11 * f1)) + f9 * ((f8 * f1) - f7 * f3)) - f4 * ((f8 * f23) - f11 * f3);
        t61 = ((f5 * ((f8 * f23) - f11 * f3)) + f6 * t56) + f9 * ((f10 * f3) - f8 * f2);
        t62 = -(f6 * ((f7 * f2) - f10 * f1)) - f4 * ((f10 * f3) - f8 * f2);
        t63 = ((f9 * ((f7 * f2) - f10 * f1)) - f4 * t56) - f5 * ((f7 * f23) - f11 * f1);
        t64 = *G<float>(fr + 0x40);
        t65 = *G<float>(fr + 0xa0);
        t66 = ((f10 * ((f15 * f23) - f13 * f3)) - f8 * ((f12 * f23) - f13 * f2)) - f11 * ((f15 * f2) - f12 * f3);
        t67 = ((f6 * ((f12 * f23) - f13 * f2)) + f9 * ((f15 * f2) - f12 * f3)) - f5 * t64;
        t68 = ((f8 * ((f14 * f23) - f13 * f1)) + f11 * ((f15 * f1) - f14 * f3)) - f7 * t64;
        t69 = *G<float>(fr + 0xa4);
        t70 = ((f7 * t54) - f10 * ((f14 * f23) - f13 * f1)) - f11 * ((f12 * f1) - f14 * f2);
        t71 = *G<float>(fr + 0x98);
        t72 = ((f7 * ((f15 * f2) - f12 * f3)) - f10 * ((f15 * f1) - f14 * f3)) + f8 * ((f12 * f1) - f14 * f2);
        t73 = *G<float>(fr + 0x9c);
        t74 = *G<float>(fr + 0x4c);
        t75 = *G<float>(fr + 0xa8);
        t76 = ((f5 * ((f15 * f1) - f14 * f3)) - f6 * ((f12 * f1) - f14 * f2)) - f4 * ((f15 * f2) - f12 * f3);
        *G<float>(fr + 0xb8) = t61 * (1.0f / f19);
        *G<float>(fr + 0x50) = t74 * (1.0f / f19);
        *G<float>(fr + 0xc0) = t60 * (1.0f / f19);
        *G<float>(fr + 0xc8) = t66 * (1.0f / f19);
        *G<float>(fr + 0x40) = t67 * (1.0f / f19);
        *G<float>(fr + 0xd0) = t68 * (1.0f / f19);
        t77 = ((f5 * (t69 - f8 * f13)) + f6 * (t73 - f11 * f12)) + f9 * (t59 - f10 * f15);
        t78 = ((f6 * (t65 - f7 * f13)) + f9 * (t75 - f8 * f14)) - f4 * (t69 - f8 * f13);
        t79 = ((f9 * (t71 - f7 * f12)) - f4 * (t73 - f11 * f12)) - f5 * (t65 - f7 * f13);
        t80 = (-(f6 * (t71 - f7 * f12)) - f4 * (t59 - f10 * f15)) - f5 * (t75 - f8 * f14);
        *G<float>(fr + 0xd8) = t70 * (1.0f / f19);
        *G<float>(fr + 0x70) = (t62 - f5 * ((f8 * f1) - f7 * f3)) * (1.0f / f19);
        *G<float>(fr + 0x48) = t77 * (1.0f / f19);
        *G<float>(fr + 0x58) = t78 * (1.0f / f19);
        *G<float>(fr + 0x64) = t79 * (1.0f / f19);
        *G<float>(fr + 0x74) = t80 * (1.0f / f19);
        *G<float>(fr + 0x5c) = t58 * (1.0f / f19);
        *G<float>(fr + 0x60) = t63 * (1.0f / f19);
        *G<float>(fr + 0x68) = t72 * (1.0f / f19);
        *G<float>(fr + 0x6c) = t76 * (1.0f / f19);
        f26 = t74;
        f25 = t76 * (1.0f / f19);
        f24 = t72 * (1.0f / f19);
        f28 = t58;
        f18 = t60 * (1.0f / f19);
        f20 = t63 * (1.0f / f19);
        f31 = (f15 * f2) - f12 * f3;
        f17 = t74 * (1.0f / f19);
        f22 = t68 * (1.0f / f19);
        f16 = t61 * (1.0f / f19);
        f23 = t70 * (1.0f / f19);
        f21 = t67 * (1.0f / f19);
        f0 = t80 * (1.0f / f19);
        f1 = t79 * (1.0f / f19);
        f29 = t72;
        f30 = t76;
        f27 = t70;
        f10 = t69 - f8 * f13;
        r0 = fr + 0x68;
        f3 = t78 * (1.0f / f19);
        f2 = t77 * (1.0f / f19);
        f15 = t65 - f7 * f13;
        f13 = t66 * (1.0f / f19);
        f7 = t73 - f11 * f12;
        f19 = t58 * (1.0f / f19);
        f11 = t75 - f8 * f14;
        f12 = t80;
        f14 = t77;
        f8 = t78;
    }
    t81 = *G<float>(fr + 0xc8);
    t82 = *G<float>(fr + 0x40);
    t83 = *G<float>(fr + 0xb8);
    t84 = *G<float>(fr + 0x48);
    t85 = *G<float>(fr + 0xd0);
    t86 = *G<float>(fr + 0x50);
    t87 = *G<float>(fr + 0xc0);
    t88 = *G<float>(fr + 0x74);
    t89 = *G<float>(fr + 0x58);
    t90 = *G<float>(fr + 0x5c);
    t91 = *G<float>(fr + 0x60);
    t92 = *G<float>(fr + 0x64);
    t93 = *G<float>(fr + 0x68);
    t94 = *G<float>(fr + 0x6c);
    t95 = *G<float>(fr + 0x70);
    *G<float>(r5 + 0x1e8) = t81;
    *G<float>(r5 + 0x1ec) = t82;
    *G<float>(r5 + 0x1f0) = t83;
    *G<float>(r5 + 0x1f4) = t84;
    *G<float>(r5 + 0x1f8) = t85;
    *G<float>(r5 + 0x1fc) = t86;
    *G<float>(r5 + 0x200) = t87;
    *G<float>(r5 + 0x204) = t89;
    *G<float>(r5 + 0x208) = *G<float>(fr + 0xd8);
    *G<float>(r5 + 0x224) = t88;
    *G<float>(r5 + 0x20c) = t90;
    *G<float>(r5 + 0x210) = t91;
    *G<float>(r5 + 0x214) = t92;
    *G<float>(r5 + 0x218) = t93;
    *G<float>(r5 + 0x21c) = t94;
    *G<float>(r5 + 0x220) = t95;
    t97 = *G<float>(r6 + 0x80);
    t98 = *G<float>(r6 + 0x84);
    t99 = *G<float>(r6 + 0x88);
    t100 = *G<float>(r6 + 0x8c);
    t101 = *G<float>(r6 + 0x90);
    t102 = *G<float>(r6 + 0x94);
    t103 = *G<float>(r6 + 0x98);
    t104 = *G<float>(r6 + 0x9c);
    *G<float>(r5 + 0x148) = t97;
    *G<float>(r5 + 0x14c) = t98;
    *G<float>(r5 + 0x150) = t99;
    *G<float>(r5 + 0x154) = t100;
    *G<float>(r5 + 0x158) = t101;
    *G<float>(r5 + 0x15c) = t102;
    *G<float>(r5 + 0x160) = t103;
    *G<float>(r5 + 0x164) = t104;
    t105 = *G<u32>(r6 + 0xa0);
    t106 = *G<u32>(r6 + 0xa4);
    t107 = *G<u32>(r6 + 0xa8);
    t108 = *G<u32>(r6 + 0xac);
    *G<u32>(r5 + 0x168) = t105;
    *G<u32>(r5 + 0x16c) = t106;
    *G<u32>(r5 + 0x170) = t107;
    *G<u32>(r5 + 0x174) = t108;
    t109 = (u32)sub_2F3740(fr + 0x28, r6 + 0x80);
    t110 = *G<float>(fr + 0x28);
    t111 = *G<float>(fr + 0x2c);
    t112 = *G<float>(fr + 0x30);
    t113 = *G<float>(fr + 0x34);
    t114 = *G<float>(fr + 0x38);
    t115 = *G<float>(fr + 0x3c);
    t116 = *G<float>(fr + 0x40);
    t117 = *G<float>(fr + 0x44);
    *G<float>(r5 + 0x178) = t110;
    *G<float>(r5 + 0x17c) = t111;
    *G<float>(r5 + 0x180) = t112;
    *G<float>(r5 + 0x184) = t113;
    *G<float>(r5 + 0x188) = t114;
    *G<float>(r5 + 0x18c) = t115;
    *G<float>(r5 + 0x190) = t116;
    *G<float>(r5 + 0x194) = t117;
    r0 = t109;
    f0 = t110;
    f1 = t111;
    f2 = t112;
    f3 = t113;
    f4 = t114;
    f5 = t115;
    r1 = r5 + 0x178;
    f6 = t116;
    f7 = t117;
    r14 = 0;
    r2 = 0;
    r3 = t107;
    r12 = fr + 0x48;
    goto L_3fa9ac;
L_3fa9ac:
    t118 = *G<u32>(r12);
    t119 = *G<u32>(r12 + 4);
    t120 = *G<u32>(r12 + 8);
    t121 = *G<u32>(r12 + 0xc);
    *G<u32>(r5 + 0x198) = t118;
    *G<u32>(r5 + 0x19c) = t119;
    *G<u32>(r5 + 0x1a0) = t120;
    *G<u32>(r5 + 0x1a4) = t121;
    t124 = (u32)sub_21B2BC(0, *G<u32>(r4), t120, t121, f0);
    t125 = *G<u32>(r4);
    t127 = *G<u32>(t125 + 0x1c);
    return sub_21AF90(t127, t125, *G<u32>(t125 + 0x24), 0, 0.0f);
}

// 0x3fa9ec: machine-generated draft
// not decompiled yet: sub_39B810
GFUNC(0x3fa9ec, u32, sub_3FA9EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_39B810(r1, *G<u32>(r1 + 0x20), 0, r3, f0);
}

// 0x3fa9f8: machine-generated draft
// not decompiled yet: sub_1E563C, sub_26DE64, sub_26DEE0, sub_2BAF10, sub_2BAF88, sub_2BB114, sub_2F35F0, sub_31C77C, sub_31ED1C, sub_31ED8C, sub_320AB0, sub_3F27F0
GFUNC(0x3fa9f8, u32, sub_3FA9F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{}, r14{};
    u32 t11{}, t13{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t25{}, t26{}, t27{}, t28{}, t3{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t51{}, t52{}, t53{}, t54{}, t57{}, t58{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t79{}, t80{}, t81{}, t82{}, t85{}, t86{}, t88{}, t89{}, t9{}, t90{}, t91{}, t92{}, t93{}, t95{}, t96{};
    bool cnd_3fab20{}, cnd_3fac18{}, cnd_3fadbc{}, cnd_3fae24{};
    const Frame fr(32);   // 32 bytes of locals
    t2 = (u32)sub_3F27F0();
    t3 = *G<u32>(0x540af8);
    t4 = *G<u32>(t3 + 4);
    r5 = r0;
    r8 = 0x540af8;
    r1 = t4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t3;
    if ((t4 & 4) == 0) goto L_3faa64;
    t5 = *G<u8>(r0 + 0xcc);
    r0 = t5;
    r6 = 0x190;
    if (t5 == 0) goto L_3fac44;
L_3faa2c:
    r4 = 0xf0;
L_3faa30:
    t7 = (u32)sub_31C77C(*G<u32>(0x540ce8), 2);
    t9 = (u32)sub_31ED8C(t7, r6, r4);
    t11 = (u32)sub_31C77C(*G<u32>(0x540ce8), 4);
    t13 = (u32)sub_31ED1C(t11, r6, r4);
    r7 = 0x540ce8;
    r1 = 0;
    r0 = t13;
    r2 = r4;
    r14 = 0;
    r3 = 0;
L_3faa64:
    t14 = *G<u32>(r8);
    t16 = (u32)sub_2BAF88(t14, 0, *G<u32>(r5 + 0x4c6c));
    t17 = *G<u32>(r8);
    t18 = *G<u8>(t17 + 0xcc);
    r7 = r5 + 0x4c6c;
    r0 = t17;
    r2 = 0;
    r1 = t18;
    r3 = 0;
    r14 = 0;
    r9 = 0x190;
    if (t18 == 0) goto L_3fac58;
L_3faa90:
    *G<u32>(fr + 0) = r9;
    t19 = (u32)sub_2BB114(r0, 0, 0, 0xf0, 0.0f, 0.0f, *G<u32>(fr + 0));
    r2 = 0;
    r3 = 0;
    r1 = 0;
    r0 = t19;
    r14 = 0;
L_3faaa4:
    t20 = *G<u32>(r8);
    t21 = *G<u8>(t20 + 0xcc);
    r0 = t20;
    r1 = t21;
    if (t21 == 0) goto L_3fac88;
L_3faab4:
    *G<u32>(fr + 0) = r9;
    t22 = (u32)sub_2F35F0(r0, 0, 0, 0xf0, 0.0f, 0.0f, *G<u32>(fr + 0));
    r2 = 0;
    r3 = 0;
    r1 = 0;
    r0 = t22;
    r14 = 0;
L_3faac8:
    t23 = *G<u32>(r8);
    *G<u8>(t23 + 0xd0) = 2;
    r0 = t23;
    r1 = 2;
    r4 = 0;
L_3faad8:
    t25 = *G<u32>(*G<u32>(r5) + (r4 << 2));
    t26 = *G<u8>(t25 + 0x40);
    if (t26 != 0) { t27 = *G<u16>(t25 + 0x12); }
    r0 = ((t26 != 0) ? t27 : t26);
    r6 = t25;
    if (!((t26 == 0) || (((t26 != 0) ? t27 : t26) == 0))) {
        t28 = (u32)sub_26DEE0(r6, 2, 0, r3);
        t31 = vcallx(r6, 9, 0, 2, *G<u32>(*G<u32>(r6) + 0x24), 0.0f, 0.0f, *G<u32>(fr + 0));
        t32 = (u32)sub_26DE64(r6);
        r1 = 0;
        r0 = t32;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    cnd_3fab20 = (s32)(r4 + 1) < (s32)9;
    r4 = r4 + 1;
    if (cnd_3fab20) goto L_3faad8;
    t33 = *G<u32>(r8);
    t34 = *G<u32>(t33 + 4);
    if ((t34 & 4) == 0) { t35 = (u32)sub_2BAF10(t33, (((t34 & 4) == 0) ? 4 : t34)); }
    t36 = *G<u32>(r8);
    t37 = *G<u8>(t36 + 0xcc);
    r0 = t36;
    r1 = t37;
    if (t37 == 0) goto L_3fac24;
    t38 = *G<u32>(r0 + 4);
    if ((t38 & 4) != 0) { t39 = (u32)sub_2BAF10(r0, (((t38 & 4) != 0) ? 4 : t38)); }
    t40 = *G<u32>(r7);
    t42 = (u32)sub_2BAF88(*G<u32>(r8), 0, t40);
    t43 = *G<u32>(r8);
    t44 = *G<u8>(t43 + 0xcc);
    r1 = 0;
    r0 = t44;
    r2 = 0;
    r3 = 0;
    r12 = t43;
    r14 = 0;
    if (t44 == 0) goto L_3facb8;
L_3fab80:
    *G<u32>(fr + 0) = r9;
    t45 = (u32)sub_2BB114(r12, 0, 0, 0xf0, 0.0f, 0.0f, *G<u32>(fr + 0));
    r2 = 0;
    r3 = 0;
    r1 = 0;
    r0 = t45;
    r14 = 0;
L_3fab98:
    t46 = *G<u32>(r8);
    t47 = *G<u8>(t46 + 0xcc);
    r12 = t46;
    r0 = t47;
    if (t47 == 0) goto L_3facec;
L_3faba8:
    *G<u32>(fr + 0) = r9;
    t48 = (u32)sub_2F35F0(r12, 0, 0, 0xf0, 0.0f, 0.0f, *G<u32>(fr + 0));
    r2 = 0;
    r3 = 0;
    r1 = 0;
    r0 = t48;
    r14 = 0;
L_3fabc0:
    t49 = *G<u32>(r8);
    *G<u8>(t49 + 0xd0) = 1;
    r0 = t49;
    r1 = 1;
    r4 = 0;
L_3fabd0:
    t51 = *G<u32>(*G<u32>(r5) + (r4 << 2));
    t52 = *G<u8>(t51 + 0x40);
    if (t52 != 0) { t53 = *G<u16>(t51 + 0x12); }
    r0 = ((t52 != 0) ? t53 : t52);
    r6 = t51;
    if (!((t52 == 0) || (((t52 != 0) ? t53 : t52) == 0))) {
        t54 = (u32)sub_26DEE0(r6, 1, 0, r3);
        t57 = vcallx(r6, 9, 0, 1, *G<u32>(*G<u32>(r6) + 0x24), 0.0f, 0.0f, *G<u32>(fr + 0));
        t58 = (u32)sub_26DE64(r6);
        r1 = 0;
        r0 = t58;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    cnd_3fac18 = (s32)(r4 + 1) < (s32)9;
    r4 = r4 + 1;
    if (cnd_3fac18) goto L_3fabd0;
L_3fac24:
    t60 = (u32)sub_2BAF10(*G<u32>(r8), 1);
    t61 = *G<u8>(0x4d00 + r5);
    r0 = t61;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t61 == 0) goto L_3fad20;
    goto L_3fadd4;
L_3fac44:
    r0 = (r1 & 4) >> 2;
    r4 = ((((r1 & 4) >> 2) != 0) ? 0x1e0 : r4);
    if (((r1 & 4) >> 2) != 0) goto L_3faa30;
    goto L_3faa2c;
L_3fac58:
    t62 = *G<u32>(r0 + 4);
    r1 = (t62 & 4) >> 2;
    if (((t62 & 4) >> 2) == 0) goto L_3faa90;
    *G<u32>(fr + 0) = r9;
    t63 = (u32)sub_2BB114(r0, 0, 0, 0x1e0, 0.0f, 0.0f, *G<u32>(fr + 0));
    r2 = 0;
    r3 = 0;
    r1 = 0;
    r0 = t63;
    r14 = 0;
    goto L_3faaa4;
L_3fac88:
    t64 = *G<u32>(r0 + 4);
    r1 = (t64 & 4) >> 2;
    if (((t64 & 4) >> 2) == 0) goto L_3faab4;
    *G<u32>(fr + 0) = r9;
    t65 = (u32)sub_2F35F0(r0, 0, 0, 0x1e0, 0.0f, 0.0f, *G<u32>(fr + 0));
    r2 = 0;
    r3 = 0;
    r1 = 0;
    r0 = t65;
    r14 = 0;
    goto L_3faac8;
L_3facb8:
    t66 = *G<u32>(r12 + 4);
    r0 = (t66 & 4) >> 2;
    if (((t66 & 4) >> 2) == 0) goto L_3fab80;
    *G<u32>(fr + 0) = r9;
    t67 = (u32)sub_2BB114(r12, 0, 0, 0x1e0, 0.0f, 0.0f, *G<u32>(fr + 0));
    r2 = 0;
    r3 = 0;
    r1 = 0;
    r0 = t67;
    r14 = 0;
    goto L_3fab98;
L_3facec:
    t68 = *G<u32>(r12 + 4);
    r0 = (t68 & 4) >> 2;
    if (((t68 & 4) >> 2) == 0) goto L_3faba8;
    *G<u32>(fr + 0) = r9;
    t69 = (u32)sub_2F35F0(r12, 0, 0, 0x1e0, 0.0f, 0.0f, *G<u32>(fr + 0));
    r2 = 0;
    r3 = 0;
    r1 = 0;
    r0 = t69;
    r14 = 0;
    goto L_3fabc0;
L_3fad20:
    t70 = *G<u32>(r7);
    t72 = (u32)sub_2BAF88(*G<u32>(r8), 1, t70);
    t73 = *G<u32>(r8);
    *G<u32>(fr + 0) = 0x140;
    t74 = (u32)sub_2BB114(t73, 0, 0, 0xf0, 0.0f, 0.0f, *G<u32>(fr + 0));
    t75 = *G<u32>(r8);
    *G<u32>(fr + 0) = 0x140;
    t76 = (u32)sub_2F35F0(t75, 0, 0, 0xf0, 0.0f, 0.0f, *G<u32>(fr + 0));
    t77 = *G<u32>(r8);
    *G<u8>(t77 + 0xd0) = 0;
    r2 = 0;
    r0 = t77;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0;
L_3fad74:
    t79 = *G<u32>(*G<u32>(r5 + 4) + (r4 << 2));
    t80 = *G<u8>(t79 + 0x40);
    if (t80 != 0) { t81 = *G<u16>(t79 + 0x12); }
    r0 = ((t80 != 0) ? t81 : t80);
    r6 = t79;
    if (!((t80 == 0) || (((t80 != 0) ? t81 : t80) == 0))) {
        t82 = (u32)sub_26DEE0(r6, 0, 0, r3);
        t85 = vcallx(r6, 9, 1, 0, *G<u32>(*G<u32>(r6) + 0x24), 0.0f, 0.0f, *G<u32>(fr + 0));
        t86 = (u32)sub_26DE64(r6);
        r1 = 0;
        r0 = t86;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    cnd_3fadbc = (s32)(r4 + 1) < (s32)9;
    r4 = r4 + 1;
    if (cnd_3fadbc) goto L_3fad74;
    t88 = (u32)sub_2BAF10(*G<u32>(r8), 2);
    r0 = t88;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_3fadd4:
    r6 = 0x540ae0;
    r4 = 0;
L_3faddc:
    t89 = *G<u32>(r6);
    t90 = *G<u32>(t89 + ((r4 & 0xff) << 2));
    t91 = *G<u32>(t90 + 8);
    r0 = t90;
    r1 = t89;
    r5 = t91;
    if (t91 != 0) {
        t92 = *G<u8>(r5 + 0x40);
        if (t92 != 0) { t93 = *G<u16>(r5 + 0x12); }
        r0 = ((t92 != 0) ? t93 : t92);
        if (!((t92 == 0) || (((t92 != 0) ? t93 : t92) == 0))) {
            t95 = (u32)sub_320AB0(*G<u32>(r8));
            r0 = t95;
            r1 = 0;
            r14 = 0;
            if (t95 == 0x3c) goto L_3fae24;
        }
        t96 = (u32)sub_1E563C(r5);
        r0 = t96;
        r1 = 0;
        r14 = 0;
    }
L_3fae24:
    cnd_3fae24 = (s32)(r4 + 1) < (s32)2;
    r4 = r4 + 1;
    if (cnd_3fae24) goto L_3faddc;
    return r0;
}

// 0x3fae40: machine-generated draft
GFUNC(0x3fae40, u32, sub_3FAE40, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x3fae44: machine-generated draft
GFUNC(0x3fae44, u32, sub_3FAE44, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x3fae48: machine-generated draft
GFUNC(0x3fae48, u32, sub_3FAE48, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x3fae4c: machine-generated draft
GFUNC(0x3fae4c, u32, sub_3FAE4C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}
