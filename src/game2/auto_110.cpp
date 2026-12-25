// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x418858: machine-generated draft
// not decompiled yet: sub_4179C4, sub_417B2C
GFUNC(0x418858, u32, sub_418858, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t3{}, t5{};
    t3 = (u32)sub_4179C4(*G<u32>(*G<u32>(r0 + 4) + 0x3c), r1);
    r0 = t3;
    r4 = r2;
    r1 = 0;
    r14 = 0;
    r5 = t3;
    r2 = 0;
    if (t3 != 0) {
        *G<u32>(r4) = *G<u32>(r5);
        t5 = (u32)sub_417B2C(r5);
        *G<u32>(r4 + 4) = t5;
        *G<u8>(r4 + 8) = *G<u8>(r5 + 4);
        r0 = 1;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x41889c: machine-generated draft
// not decompiled yet: sub_267F40, sub_267F70, sub_417A90, sub_417AB0, sub_417AF8, sub_417D74
GFUNC(0x41889c, u32, sub_41889C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    t3 = (u32)sub_267F70(*G<u32>(*G<u32>(r0 + 4) + 0x3c), r1);
    r0 = t3;
    r4 = r2;
    r1 = 0;
    r14 = 0;
    r5 = t3;
    r2 = 0;
    if (t3 != 0) {
        t4 = (u32)sub_267F40(r0);
        r0 = ((t4 != 2) ? 0 : t4);
        r14 = 0;
        if (t4 == 2) {
            t5 = (u32)sub_417D74(r5);
            t6 = (u32)sub_417AF8(t5);
            *G<u8>(r4) = t6;
            t7 = (u32)sub_417AB0(t5);
            *G<u32>(r4 + 4) = t7;
            t8 = (u32)sub_417A90(t5);
            *G<u32>(r4 + 8) = t8;
            r0 = 1;
            r1 = 0;
            r14 = 0;
            r5 = t5;
            r2 = 0;
            r3 = 0;
        }
    }
    return r0;
}

// 0x418900: machine-generated draft
// not decompiled yet: sub_267F04, sub_267F40, sub_267F70, sub_417758, sub_417A24
GFUNC(0x418900, u32, sub_418900, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t15{}, t16{}, t18{}, t19{}, t20{}, t21{}, t22{}, t24{}, t25{}, t3{}, t4{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r0 + 4);
    r0 = r1 >> 0x18;
    r5 = t1;
    r7 = 0x2205;
    r6 = r1;
    if ((r1 >> 0x18) != 1) {
        if (r0 == 2) goto L_4189bc;
        if (r0 != 3) goto L_4189b4;
        goto L_4189e4;
    }
    t3 = (u32)sub_267F70(*G<u32>(r5 + 0x3c), r1);
    t4 = (u32)sub_267F40(t3);
    r0 = t4;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r4 = ((t4 == 3) ? 0 : r4);
    if (t4 == 3) {
        goto L_4189a0;
    L_41895c:
        t6 = (u32)sub_267F04(*G<u32>(r5 + 0x3c), r4 | 0x2000000);
        t7 = *G<u32>(t6);
        if (t7 <= r6) { t8 = *G<u32>(t6 + 4); }
        t9 = (((t7 > r6) || (r6 > ((t7 <= r6) ? t8 : t7))) ? (r4 + 1) : r4);
        r0 = t6;
        r1 = ((t7 <= r6) ? t8 : t7);
        r2 = 0;
        r14 = 0;
        r4 = t9;
        if (!((t7 > r6) || (r6 > ((t7 <= r6) ? t8 : t7)))) {
            t10 = *G<u16>(r0 + 0x10);
            if (t10 == r7) { t11 = *G<u32>(r0 + 0x14); }
            t12 = ((t10 == r7) ? (((t10 != r7) ? 0 : r0) + ((t10 == r7) ? t11 : t10)) : ((t10 != r7) ? 0 : r0));
            return t12 + *G<u32>(t12 + 4);
        }
    L_4189a0:
        t15 = (u32)sub_417A24(*G<u32>(r5 + 0x3c));
        t16 = *G<u32>(t15);
        r0 = t16;
        r1 = 0;
        r14 = 0;
        if (t16 > r4) goto L_41895c;
    }
L_4189b4:
    return 0;
L_4189bc:
    t18 = (u32)sub_267F04(*G<u32>(r5 + 0x3c), r1);
    t19 = *G<u16>(t18 + 0x10);
    if (t19 == r7) { t20 = *G<u32>(t18 + 0x14); }
    t21 = ((t19 == r7) ? (((t19 != r7) ? 0 : t18) + ((t19 == r7) ? t20 : t19)) : ((t19 != r7) ? 0 : t18));
    t22 = *G<u32>(t21 + 4);
    r0 = t21;
    r1 = t22;
    r2 = 0;
    r14 = 0;
L_4189dc:
    return r0 + r1;
L_4189e4:
    t24 = (u32)sub_417758(*G<u32>(r5 + 0x3c), r1);
    t25 = *G<u32>(t24 + 8);
    r0 = t24;
    r1 = t25;
    r2 = 0;
    r14 = 0;
    goto L_4189dc;
}

// 0x4189fc: machine-generated draft
// not decompiled yet: sub_267F40, sub_267F70, sub_417B4C, sub_417BAC, sub_417BCC, sub_417BF4, sub_417D80
GFUNC(0x4189fc, u32, sub_4189FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t10{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    t3 = (u32)sub_267F70(*G<u32>(*G<u32>(r0 + 4) + 0x3c), r1);
    r0 = t3;
    r4 = r2;
    r1 = 0;
    r14 = 0;
    r5 = t3;
    r2 = 0;
    if (t3 != 0) {
        t4 = (u32)sub_267F40(r0);
        r0 = ((t4 != 1) ? 0 : t4);
        r14 = 0;
        if (t4 == 1) {
            t5 = (u32)sub_417D80(r5);
            t6 = (u32)sub_417BAC(t5);
            *G<u32>(r4) = t6;
            *G<u32>(r4 + 0x14) = *G<u32>(t5 + 8);
            t8 = (u32)sub_417BCC(t5);
            *G<u8>(r4 + 0x18) = t8;
            t9 = (u32)sub_417BF4(t5);
            *G<u8>(r4 + 0x19) = t9;
            t10 = (u32)sub_417B4C(t5, r4 + 4);
            r0 = 1;
            r1 = r4 + 4;
            r14 = 0;
            r5 = t5;
            r2 = 0;
            r3 = 0;
        }
    }
    return r0;
}

// 0x418a74: machine-generated draft
// not decompiled yet: sub_417A0C
GFUNC(0x418a74, u32, sub_418A74, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t3{}, t9{};
    t3 = (u32)sub_417A0C(*G<u32>(*G<u32>(r0 + 4) + 0x3c));
    r0 = t3;
    r4 = r1;
    r14 = 0;
    r1 = 0;
    if (t3 != 0) {
        *G<u32>(r4) = *G<u16>(r0);
        *G<u32>(r4 + 4) = *G<u16>(r0 + 2);
        *G<u32>(r4 + 8) = *G<u16>(r0 + 4);
        *G<u32>(r4 + 0xc) = *G<u16>(r0 + 6);
        *G<u32>(r4 + 0x10) = *G<u16>(r0 + 8);
        t9 = *G<u16>(r0 + 0xa);
        *G<u32>(r4 + 0x14) = t9;
        *G<u32>(r4 + 0x18) = *G<u16>(r0 + 0xc);
        r1 = t9;
        r0 = 1;
    }
    return r0;
}

// 0x418ad4: machine-generated draft
// not decompiled yet: sub_4113F4
GFUNC(0x418ad4, u32, sub_418AD4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0);
    r0 = t1;
    if (t1 != 0) {
        return sub_4113F4(r0);
    }
    return r0;
}

// 0x418ae8: machine-generated draft
GFUNC(0x418ae8, u32, sub_418AE8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r0);
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u8>(r0 + 4);
        r0 = ((t2 != 0) ? 0 : ((t2 == 0) ? 1 : t2));
    }
    return r0;
}

// 0x418b08: machine-generated draft
GFUNC(0x418b08, u32, sub_418B08, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r0);
    if (t1 != 0) { t2 = *G<u8>(r0 + 0x50); }
    return ((t1 == 0) ? 1 : ((t1 != 0) ? t2 : r0));
}

// 0x418b1c: machine-generated draft
GFUNC(0x418b1c, float, sub_418B1C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f1{}, f2{}, f3{}, f4{};
    u32 t1{}, t2{}, t5{}, t6{};
    float t3{}, t4{}, t7{}, t8{};
    t1 = *G<u32>(r0 + 0x10);
    t2 = *G<u32>(r0 + 0xc);
    t3 = *G<float>(r0 + 8);
    r1 = t1;
    r2 = t2;
    f1 = t3;
    if ((s32)t1 < (s32)t2) {
        t4 = *G<float>(r0 + 4);
        f2 = (float)(s32)r2;
        f0 = t4;
        f3 = (f1 - t4) * (float)(s32)r1;
        f4 = (float)(s32)r1;
        f1 = (((f1 - t4) * (float)(s32)r1) / (float)(s32)r2) + t4;
    }
    t5 = *G<u32>(r0 + 0x20);
    t6 = *G<u32>(r0 + 0x1c);
    t7 = *G<float>(r0 + 0x18);
    r1 = t5;
    r2 = t6;
    f0 = t7;
    if ((s32)t5 < (s32)t6) {
        t8 = *G<float>(r0 + 0x14);
        f3 = (f0 - t8) * (float)(s32)r1;
        f2 = t8;
        f4 = (float)(s32)r2;
        f0 = (((f0 - t8) * (float)(s32)r1) / (float)(s32)r2) + t8;
    }
    return f0 * f1;
}

// 0x418b94: machine-generated draft
// not decompiled yet: sub_2CD4D0, sub_320240, sub_320294
GFUNC(0x418b94, u32, sub_418B94, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t3{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_418b94{};
    t1 = (u32)sub_2CD4D0(0, r1, r2, r3);
    t3 = (u32)sub_320294(t1 + 0x1c4, 0, 0, 0);
    t5 = *G<u32>(r0 + 8);
    cnd_418b94 = t5 == (r0 + 8);
    r4 = r0;
    r1 = r0 + 8;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0;
    r0 = t5;
    if (!(cnd_418b94)) {
    L_418bbc:
        t6 = *G<u32>(r0 - 0x50);
        t7 = *G<u32>(r0);
        r1 = r4 + 8;
        r0 = t7;
        r5 = r5 + t6;
        if (t7 != (r4 + 8)) goto L_418bbc;
    }
    t8 = (u32)sub_2CD4D0(0, r1, r2, r3);
    t10 = (u32)sub_320240(t8 + 0x1c4);
    return r5;
}

// 0x418bf0: machine-generated draft
// not decompiled yet: sub_2CD4D0, sub_320240, sub_320294, sub_418AD4
GFUNC(0x418bf0, u32, sub_418BF0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t11{}, t12{}, t14{}, t16{}, t18{}, t20{}, t22{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = (u32)sub_2CD4D0(0, r1, r2, r3);
    t3 = (u32)sub_320294(t1 + 0x1c4, 0, 0, 0);
    t4 = xr.r1;
    t5 = *G<u8>(r0 + 0xc);
    r4 = r0;
    r1 = t4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t5;
    if (t5 != 0) {
        t6 = *G<u8>(0x1ad8 + r4);
        r0 = t6;
        if (t6 != 0) {
            t7 = *G<u8>(r4 + 0x51);
            r0 = t7;
            if (t7 == 0) goto L_418c88;
            t8 = *G<u32>(r4 + 0x108);
            if (t8 != 0) { t9 = (u32)sub_418AD4(((t8 != 0) ? t8 : 0)); }
            t11 = *G<u32>((r4 + (*G<u32>(r4 + 0x70) << 3)) + 0x1b58);
            t12 = (u32)sub_2CD4D0(0, t11, r2, r3);
            t14 = (u32)sub_320240(t12 + 0x1c4);
            return t11 + ((t8 != 0) ? t9 : ((t8 != 0) ? t8 : 0));
        }
    }
    t16 = (u32)sub_2CD4D0(0, r1, r2, r3);
    t18 = (u32)sub_320240(t16 + 0x1c4);
    return 0xffffffff;
L_418c88:
    t20 = (u32)sub_2CD4D0(0, r1, r2, r3);
    t22 = (u32)sub_320240(t20 + 0x1c4);
    return 0;
}

// 0x418ca8: machine-generated draft
// not decompiled yet: sub_27EAE4, sub_27EB04, sub_27EB7C, sub_27EC50, sub_280AEC, sub_3B569C, sub_3BE380, sub_3BE684, sub_4170A8, sub_417234
GFUNC(0x418ca8, u32, sub_418CA8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t10{}, t11{}, t13{}, t15{}, t16{}, t17{}, t18{}, t2{}, t21{}, t23{}, t25{}, t28{}, t29{}, t35{}, t4{}, t6{}, t7{}, t8{}, t9{};
    float t14{};
    const Frame fr(176);   // 176 bytes of locals
    *G<u8>(fr + 0x8c) = 0;
    *G<u8>(fr + 0x8d) = 0;
    *G<u8>(fr + 0x8e) = 0;
    *G<u8>(fr + 0x8f) = 0;
    *G<u8>(fr + 0x90) = 0;
    *G<u32>(fr + 0) = *G<u32>(r3 + 8);
    t2 = *G<u32>(r3);
    t4 = (u32)sub_4170A8(r1, fr + 0x80, t2, *G<u32>(r3 + 4), 0.0f, 0.0f, *G<u32>(fr + 0));
    r6 = 0;
    r0 = t4;
    r7 = r1;
    r5 = r3;
    r4 = r2;
    r14 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    if (t4 != 0) {
        t6 = (u32)sub_280AEC(r4, *G<u32>(fr + 0x84));
        t7 = (u32)sub_3B569C(fr + 0x78, t6);
        t8 = (u32)sub_417234(fr + 0x78, fr + 4, 0, 0);
        r1 = 0;
        r0 = t8;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t8 != 0) {
            t9 = *G<u32>(fr + 8);
            t10 = *G<u32>(r5 + 0x14);
            t11 = *G<u32>(r5 + 0x18);
            t13 = (u32)sub_3BE380((((s32)t9 > (s32)2) ? 2 : t9), t10, t11, *G<u32>(r5 + 0x1c));
            t14 = xr.s0;
            r0 = t13;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t14;
            r4 = t13;
            if (t13 != 0) {
                t15 = *G<u32>(r5 + 4);
                t16 = *G<u8>(fr + 0x91);
                *G<u8>(r4 + 0x126) = t15;
                *G<u8>(r4 + 0x127) = t16;
                t17 = *G<u32>(r5 + 8);
                t18 = *G<u8>(fr + 0x92);
                *G<float>(r4 + 0x100) = (float)(s32)(t18 * (t17 * t17)) * 4.881899258180056e-07f;
                *G<u32>(r4 + 0x10c) = *G<u32>(fr + 0x88);
                t21 = (u32)sub_27EB7C(r4 + 0x90, *G<u8>(fr + 0x8c));
                t23 = (u32)sub_27EAE4(r4 + 0x90, *G<u8>(fr + 0x8f));
                t25 = (u32)sub_27EB04(r4 + 0x90, *G<u8>(fr + 0x8d), 0, 0, (float)(s32)(t18 * (t17 * t17)) * 4.881899258180056e-07f);
                *G<u8>(r4 + 0xa8) = *G<u8>(fr + 0x8e);
                t28 = (u32)sub_27EC50(r4 + 0x90, *G<u8>(fr + 0x90), 0, 0, 0.0f);
                t29 = *G<u8>(fr + 0x93);
                *G<float>(r4 + 0x104) = (float)(s32)((t29 + *G<u32>(r5 + 0x10)) - 0x40) * 0.01587301678955555f;
                *G<u8>(r4 + 0x128) = *G<u8>(fr + 0x95);
                *G<u8>(r4 + 0xca) = *G<u8>(fr + 0x94);
                *G<u8>(r4 + 0x129) = *G<u8>(fr + 0x96);
                t35 = (u32)sub_3BE684(r4, fr + 4, *G<u32>(r5 + 0xc), 0);
                r0 = r4;
                r1 = 0;
                r2 = 0;
                r14 = 0;
                r3 = 0;
            }
        }
    }
    return r0;
}

// 0x418e24: machine-generated draft
// not decompiled yet: sub_267ED8, sub_27E470, sub_27E500, sub_27F0C0, sub_321E1C, sub_3B9FA8, sub_3BA18C, sub_3BA23C, sub_3BA388, sub_3BA6CC, sub_3BD77C, sub_3BDB38
GFUNC(0x418e24, u32, sub_418E24, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 ix_418f58{}, ix_418fac{}, t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t29{}, t3{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t5{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t6{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t7{}, t8{}, t9{};
    bool cnd_41904c{}, cnd_41925c{}, cnd_4193b0{}, cnd_419424{};
    u32 fl_418e48a{}, fl_418e48b{}, fl_418e64a{}, fl_418e64b{}, fl_418e70a{}, fl_418e70b{}, fl_418e7ca{}, fl_418e7cb{}, fl_418ebca{}, fl_418ebcb{}, fl_418f44a{}, fl_418f44b{}, fl_418f98a{}, fl_418f98b{}, fl_418fd4a{}, fl_418fd4b{}, fl_419464a{}, fl_419464b{}, fl_4194f4a{}, fl_4194f4b{};
    const Frame fr(36, 4);   // 32 bytes of locals, 1 stack arguments
    *G<u32>(fr + 32) = a4;
    t1 = *G<u32>(r1 + 0xc0);
    t2 = *G<u32>(fr + 0x20);
    r7 = r3;
    r8 = r1;
    r9 = t1;
    r6 = t2;
    r4 = r1 + 0x1c;
    r3 = t1 + 0x74;
    if (r2 > 0xff) goto L_419444;
    if (r2 == 0xcc) { *G<u8>(r4 + 0x48) = r7 & 0xff; }
    fl_418e48a = r2;
    fl_418e48b = 0xcc;
    r0 = r7 & 0xff;
    r5 = 0;
    r1 = r7 - 0x40;
    if (r2 != 0xcc) {
        if ((s32)fl_418e48a > (s32)fl_418e48b) goto L_418f44;
        fl_418e64a = r2;
        fl_418e64b = 0xc0;
        if (r2 == 0xc0) goto L_419120;
        if ((s32)fl_418e64a > (s32)fl_418e64b) goto L_418f08;
        fl_418e70a = r2;
        fl_418e70b = 0xb2;
        if (r2 == 0xb2) goto L_41925c;
        if ((s32)fl_418e70a >= (s32)fl_418e70b) goto L_418ebc;
        fl_418e7ca = r2;
        fl_418e7cb = 0x8a;
        if (r2 == 0x8a) goto L_419384;
        if ((s32)fl_418e7ca <= (s32)fl_418e7cb) {
            if (r2 == 0x81) goto L_419070;
            if (r2 == 0x88) goto L_419334;
            if (r2 != 0x89) goto L_418eb8;
            goto L_419374;
        }
        if (r2 == 0xb0) { *G<u8>(r3 + 2) = r0; }
        if (r2 != 0xb0) {
            if (r2 == 0xb1) { *G<u16>(r4 + 0x74) = r0; }
        }
    }
L_418eb8:
    return r0;
L_418ebc:
    fl_418ebca = r2;
    fl_418ebcb = 0xb5;
    if (r2 == 0xb5) goto L_4192cc;
    if ((s32)fl_418ebca <= (s32)fl_418ebcb) {
        if (r2 == 0xb3) { *G<u8>(r4 + 0x69) = r0; }
        if (r2 == 0xb3) goto L_418eb8;
        if (r2 == 0xb4) { *G<u8>(r4 + 0x79) = r0; }
        return r0;
    }
    if (r2 == 0xb6) { *G<u8>(r4 + 0x31) = r0; }
    if (r2 == 0xb6) goto L_418eb8;
    if (r2 != 0xbf) goto L_418eb8;
    *G<u8>(r4 + 0x25) = ((r7 == 0) ? 0 : ((r7 != 0) ? 1 : r0));
    return ((r7 == 0) ? 0 : ((r7 != 0) ? 1 : r0));
L_418f08:
    r1 = r2 - 0xc1;
    switch (r2 - 0xc1) {
        case 0: goto L_419090;
        case 1: goto L_4190e8;
        case 2: goto L_4190f0;
        case 3: goto L_4190f8;
        case 4: goto L_419118;
        case 5: goto L_41918c;
        case 6: goto L_419194;
        case 7: goto L_419248;
        case 8: goto L_41928c;
        case 9: goto L_4191b0;
        case 10: goto L_4191c8;
    }
    return r0;
L_418f44:
    if (r2 == 0xd9) { *G<u8>(r4 + 0x77) = r0; }
    fl_418f44a = r2;
    fl_418f44b = 0xd9;
    f0 = 0.015625f;
    if (r2 == 0xd9) goto L_418eb8;
    if ((s32)fl_418f44a <= (s32)fl_418f44b) {
        ix_418f58 = r2 - 0xcd;
        r2 = r2 - 0xcd;
        switch (ix_418f58) {
            case 0: goto L_4191e0;
            case 1: goto L_4192a4;
            case 2: goto L_4191a8;
            case 3: goto L_4191e8;
            case 4: goto L_4191f0;
            case 5: goto L_4191f8;
            case 6: goto L_419200;
            case 7: goto L_4193c8;
            case 8: goto L_4190e0;
            case 9: goto L_4192f4;
            case 10: goto L_419148;
            case 11: goto L_4192b8;
        }
        return r0;
    }
    if (r2 == 0xe0) { *G<u32>(r4 + 0x40) = ((r2 == 0xe0) ? (r7 + (r7 << 2)) : r0); }
    fl_418f98a = r2;
    fl_418f98b = 0xe0;
    r0 = ((r2 == 0xe0) ? (r7 + (r7 << 2)) : r0);
    if (r2 == 0xe0) goto L_418eb8;
    if ((s32)fl_418f98a <= (s32)fl_418f98b) {
        ix_418fac = r2 - 0xda;
        r2 = r2 - 0xda;
        switch (ix_418fac) {
            case 0: goto L_4192e4;
            case 1: goto L_4192ec;
            case 2: goto L_419140;
            case 3: goto L_419080;
            case 4: goto L_418eb8;
            case 5: goto L_419234;
        }
        return r0;
    }
    fl_418fd4a = r2;
    fl_418fd4b = 0xfb;
    if (r2 == 0xfb) goto L_419208;
    if ((s32)fl_418fd4a <= (s32)fl_418fd4b) {
        if (r2 == 0xe1) goto L_41904c;
        if (r2 != 0xe3) goto L_418eb8;
        *G<float>(r4 + 0x4c) = (float)(s32)r7 * f0;
        return r0;
    }
    if (r2 == 0xfc) goto L_4193fc;
    if (r2 != 0xfd) goto L_418eb8;
    t3 = *G<u8>(r4 + 0x24);
    r0 = t3;
    if (t3 == 0) goto L_418eb8;
L_419020:
    *G<u8>(r4 + 0x24) = ((r0 & 0xff) - 1) & 0xff;
    t4 = *G<u8>((r4 + ((((r0 & 0xff) - 1) & 0xff) << 3)) + 0xc);
    r0 = ((r0 & 0xff) - 1) & 0xff;
    r1 = t4;
    if (t4 == 0) goto L_4193b0;
    if (r0 != 0) goto L_419020;
    return r0;
L_41904c:
    cnd_41904c = (s32)r7 > (s32)0x3ff;
    r0 = 0x3ff;
    r1 = 0;
    r7 = (((s32)r7 > (s32)0x3ff) ? 0x3ff : r7);
    if (!(cnd_41904c)) {
        r7 = (((s32)r7 < (s32)0) ? r1 : r7);
    }
    *G<u16>(r3 + 4) = r7;
    return r0;
L_419070:
    if ((s32)r7 < (s32)0x10000) { *G<u32>(r4 + 0x34) = (((s32)r7 < (s32)0x10000) ? (u32)(u16)r7 : r0); }
    return (((s32)r7 < (s32)0x10000) ? (u32)(u16)r7 : r0);
L_419080:
    return sub_3BA6CC(r8, r7 & 0xff, 0, r3);
L_419090:
    t5 = (u32)(s32)*G<s16>(r4 + 0x54);
    t6 = (u32)(s32)*G<s16>(r4 + 0x52);
    if ((s32)t5 >= (s32)t6) { t7 = *G<u8>(r4 + 0x51); }
    r4 = r4 + 0x50;
    r8 = r7 & 0xff;
    r0 = (((s32)t5 >= (s32)t6) ? t7 : t5);
    r1 = t6;
    r7 = (u32)(s32)(s16)r6;
    if ((s32)t5 < (s32)t6) {
        t8 = *G<u8>(r4 + 1);
        t9 = *G<u8>(r4);
        t10 = (u32)sub_321E1C((t8 - t9) * r0, r1);
        t11 = xr.r1;
        r2 = 0;
        r6 = t9;
        r0 = (t10 + t9) & 0xff;
        r1 = t11;
        r3 = 0;
        r14 = 0;
    }
L_4190cc:
    *G<u8>(r4) = r0;
    *G<u16>(r4 + 4) = r5;
    *G<u8>(r4 + 1) = r8;
    *G<u16>(r4 + 2) = r7;
    return r0;
L_4190e0:
    *G<u8>(r4 + 0x68) = r0;
    return r0;
L_4190e8:
    *G<u8>(r3) = r0;
    return r0;
L_4190f0:
    *G<u8>(r4 + 0x6c) = r7;
    return r0;
L_4190f8:
    t12 = (u32)(s32)*G<s16>(r4 + 0x66);
    t13 = (u32)(s32)*G<s16>(r4 + 0x64);
    r4 = r4 + 0x62;
    r8 = (u32)(s32)(s8)r7;
    r0 = t12;
    r1 = t13;
    r7 = (u32)(s32)(s16)r6;
    if ((s32)t12 >= (s32)t13) goto L_419164;
    goto L_41916c;
L_419118:
    *G<u8>(r4 + 0x6a) = r0;
    return r0;
L_419120:
    t14 = (u32)(s32)*G<s16>(r4 + 0x5a);
    t15 = (u32)(s32)*G<s16>(r4 + 0x58);
    r4 = r4 + 0x56;
    r8 = (u32)(s32)(s8)r1;
    r0 = t14;
    r7 = (u32)(s32)(s16)r6;
    r1 = t15;
    if ((s32)t14 >= (s32)t15) goto L_419164;
    goto L_41916c;
L_419140:
    *G<u8>(r4 + 0x6b) = r1;
    return r0;
L_419148:
    t16 = (u32)(s32)*G<s16>(r4 + 0x60);
    t17 = (u32)(s32)*G<s16>(r4 + 0x5e);
    r4 = r4 + 0x5c;
    r8 = (u32)(s32)(s8)r7;
    r0 = t16;
    r1 = t17;
    r7 = (u32)(s32)(s16)r6;
    if ((s32)t16 < (s32)t17) goto L_41916c;
L_419164:
    t18 = (u32)(s32)*G<s8>(r4 + 1);
    r0 = t18;
    goto L_4190cc;
L_41916c:
    t19 = (u32)(s32)*G<s8>(r4 + 1);
    t20 = (u32)(s32)*G<s8>(r4);
    t21 = (u32)sub_321E1C((t19 - t20) * r0, r1);
    t22 = xr.r1;
    r2 = 0;
    r6 = t20;
    r0 = (u32)(s32)(s8)(t21 + t20);
    r1 = t22;
    r3 = 0;
    r14 = 0;
    goto L_4190cc;
L_41918c:
    *G<u8>(r4 + 0x6d) = r0;
    return r0;
L_419194:
    *G<u8>(r4 + 9) = ((r7 == 0) ? 0 : ((r7 != 0) ? 1 : r0));
    return ((r7 == 0) ? 0 : ((r7 != 0) ? 1 : r0));
L_4191a8:
    *G<u8>(r4 + 0x6f) = r0;
    return r0;
L_4191b0:
    *G<float>(r4 + 0x38) = (float)r0 * 0.0078125f;
    return r0;
L_4191c8:
    *G<float>(r4 + 0x3c) = (float)r0 * 0.390625f;
    return r0;
L_4191e0:
    *G<u8>(r4 + 0x44) = r0;
    return r0;
L_4191e8:
    *G<u8>(r4 + 0x70) = r0;
    return r0;
L_4191f0:
    *G<u8>(r4 + 0x71) = r0;
    return r0;
L_4191f8:
    *G<u8>(r4 + 0x72) = r0;
    return r0;
L_419200:
    *G<u8>(r4 + 0x73) = r0;
    return r0;
L_419208:
    *G<u8>(r4 + 0x70) = 0xff;
    *G<u8>(r4 + 0x71) = 0xff;
    *G<u8>(r4 + 0x72) = 0xff;
    *G<u8>(r4 + 0x73) = 0xff;
    *G<u16>(r4 + 0x74) = 0xff;
    return 0xff;
L_419234:
    *G<u8>(r4 + 0x30) = ((r0 < 0x40) ? 0 : ((r0 >= 0x40) ? 1 : r0));
    return ((r0 < 0x40) ? 0 : ((r0 >= 0x40) ? 1 : r0));
L_419248:
    *G<u8>(r4 + 0xa) = ((r7 == 0) ? 0 : ((r7 != 0) ? 1 : r0));
    r0 = ((r7 == 0) ? 0 : ((r7 != 0) ? 1 : r0));
    goto L_419274;
L_41925c:
    *G<u8>(r4 + 0xb) = ((r7 == 0) ? 0 : ((r7 != 0) ? 1 : r0));
    cnd_41925c = ((r7 == 0) ? 0 : ((r7 != 0) ? 1 : r0)) == 0;
    r0 = ((r7 == 0) ? 0 : ((r7 != 0) ? 1 : r0));
    if (cnd_41925c) goto L_418eb8;
L_419274:
    t23 = (u32)sub_3BA23C(r8, 0xffffffff);
    return sub_3BA18C(r8);
L_41928c:
    t24 = *G<u8>(r4 + 0x6c);
    *G<u8>(r4 + 0x2f) = 1;
    *G<u8>(r4 + 0x6e) = t24 + r7;
    return t24 + r7;
L_4192a4:
    *G<u8>(r4 + 0x2f) = ((r7 == 0) ? 0 : ((r7 != 0) ? 1 : r0));
    return ((r7 == 0) ? 0 : ((r7 != 0) ? 1 : r0));
L_4192b8:
    *G<float>(r4 + 0x7c) = (float)(s32)r1 * f0;
    return r0;
L_4192cc:
    *G<float>(r4 + 0x80) = (float)(s32)r7 * 0.007874015718698502f;
    return r0;
L_4192e4:
    *G<u8>(r4 + 0x78) = r0;
    return r0;
L_4192ec:
    *G<u8>(r4 + 0x76) = r0;
    return r0;
L_4192f4:
    t25 = *G<u8>(0x54dc5c);
    r0 = t25;
    if (t25 == 0) goto L_418eb8;
    r0 = r9;
    r1 = r7;
    if ((s32)r7 < (s32)0x20) {
        return sub_267ED8(r0, r1);
    }
    if ((s32)r1 >= (s32)0x30) goto L_418eb8;
    return sub_27E470(r8, r7 - 0x20);
L_419334:
    t26 = (u32)sub_3BD77C(r9, r7);
    r1 = r7;
    r0 = t26;
    r14 = 0;
    r5 = t26;
    if (t26 == 0) goto L_418eb8;
    if (r5 == r8) goto L_418eb8;
    t27 = (u32)sub_27E500(r0);
    t29 = (u32)sub_3B9FA8(r5, *G<u32>(r4), r6);
    return sub_3BA388(r5);
L_419374:
    r0 = *G<u32>(r4) + r7;
L_41937c:
    *G<u32>(r4 + 4) = r0;
    return r0;
L_419384:
    t31 = *G<u8>(r4 + 0x24);
    r0 = t31;
    if (t31 >= 3) goto L_418eb8;
    t32 = *G<u32>(r4 + 4);
    *G<u32>((r4 + (r0 << 3)) + 0x10) = t32;
    *G<u8>((r4 + (r0 << 3)) + 0xc) = r5;
    t33 = *G<u8>(r4 + 0x24);
    *G<u8>(r4 + 0x24) = t33 + 1;
    r1 = t32;
    r0 = t33 + 1;
    goto L_419374;
L_4193b0:
    if (((r4 + ((r0 & 0xff) << 3)) + 0xc) != 0) { t34 = *G<u32>((r4 + ((r0 & 0xff) << 3)) + 0x10); }
    t35 = ((((r4 + ((r0 & 0xff) << 3)) + 0xc) != 0) ? t34 : ((r4 + ((r0 & 0xff) << 3)) + 0xc));
    cnd_4193b0 = ((r4 + ((r0 & 0xff) << 3)) + 0xc) == 0;
    r0 = t35;
    if (cnd_4193b0) goto L_418eb8;
    goto L_41937c;
L_4193c8:
    t36 = *G<u8>(r4 + 0x24);
    r1 = t36;
    if (t36 >= 3) goto L_418eb8;
    t37 = *G<u32>(r4 + 4);
    *G<u32>((r4 + (r1 << 3)) + 0x10) = t37;
    *G<u8>((r4 + (r1 << 3)) + 0xd) = r0;
    *G<u8>((r4 + (r1 << 3)) + 0xc) = 1;
    t38 = *G<u8>(r4 + 0x24);
    r2 = t37;
    r1 = r4 + (r1 << 3);
    r3 = 1;
    r0 = t38 + 1;
L_4193f4:
    *G<u8>(r4 + 0x24) = r0;
    return r0;
L_4193fc:
    t39 = *G<u8>(r4 + 0x24);
    r2 = t39;
    if (t39 == 0) goto L_418eb8;
    t40 = *G<u8>((r4 + (r2 << 3)) + 4);
    r1 = (r4 + (r2 << 3)) + 4;
    r0 = t40;
    if (t40 == 0) goto L_418eb8;
    t41 = *G<u8>(r1 + 1);
    r0 = t41;
    if (t41 != 0) {
        cnd_419424 = ((r0 - 1) & 0xff) == 0;
        r0 = ((((r0 - 1) & 0xff) == 0) ? (r2 - 1) : ((r0 - 1) & 0xff));
        if (cnd_419424) goto L_4193f4;
    }
    *G<u8>(r1 + 1) = r0;
    t42 = *G<u32>(r1 + 4);
    *G<u32>(r4 + 4) = t42;
    return t42;
L_419444:
    if (r2 >= 0x10000) goto L_418eb8;
    r10 = r2 & 0xff;
    r0 = (r2 & 0xff) & 0xf0;
    r5 = 0;
    if ((((r2 & 0xff) & 0xf0) == 0x80) || (((r2 & 0xff) & 0xf0) == 0x90)) goto L_4194b4;
L_419464:
    if (r10 == 0x89) { t43 = *G<u16>(r5); }
    t44 = ((r10 == 0x89) ? (((r10 == 0x89) ? t43 : r0) ^ r6) : ((r10 == 0x89) ? t43 : r0));
    fl_419464a = r10;
    fl_419464b = 0x89;
    r0 = t44;
    if (r10 == 0x89) goto L_419584;
    if ((s32)fl_419464a > (s32)fl_419464b) goto L_4194f4;
    r2 = r10 - 0x80;
    r1 = (u32)(s32)(s16)r6;
    r0 = 0 - r6;
    switch (r10 - 0x80) {
        case 0: goto L_419568;
        case 1: goto L_419570;
        case 2: goto L_41957c;
        case 3: goto L_41958c;
        case 4: goto L_419598;
        case 5: goto L_4195bc;
        case 6: goto L_4195d4;
        case 7: goto L_419600;
        case 8: goto L_41960c;
    }
    return r0;
L_4194b4:
    r0 = r1;
    r1 = r7;
    if ((s32)r7 < (s32)0x20) {
        t45 = (u32)sub_267ED8(r9, r1);
        r0 = t45;
        r14 = 0;
    } else {
        if ((s32)r1 >= (s32)0x30) goto L_418eb8;
        t46 = (u32)sub_27E470(r0, r7 - 0x20);
        r1 = r7 - 0x20;
        r0 = t46;
        r14 = 0;
    }
    r5 = r0;
    if (r0 == 0) goto L_418eb8;
    goto L_419464;
L_4194f4:
    fl_4194f4a = r10;
    fl_4194f4b = 0x92;
    if (r10 == 0x92) goto L_419654;
    if ((s32)fl_4194f4a < (s32)fl_4194f4b) {
        r0 = ((r10 == 0x8a) ? ~r6 : r0);
        if (r10 == 0x8a) goto L_419584;
        if (r10 == 0x8b) goto L_419618;
        if (r10 == 0x90) goto L_419634;
        if (r10 != 0x91) goto L_418eb8;
        t47 = (u32)(s32)*G<s16>(r5);
        r0 = t47;
        if ((s32)t47 < (s32)r6) goto L_419648;
        goto L_419640;
    }
    if (r10 == 0x93) goto L_419664;
    if (r10 == 0x94) goto L_419674;
    if (r10 == 0x95) goto L_419684;
    if (r10 != 0xe0) goto L_418eb8;
    return sub_3BDB38(r9, (u32)(u16)r7, r8, 0, f0, f1);
L_419568:
    *G<u16>(r5) = r1;
    return r0;
L_419570:
    t48 = (u32)(s32)*G<s16>(r5);
    r0 = t48 + (u32)(s16)r6;
    goto L_419584;
L_41957c:
    r0 = (u32)*G<u16>(r5) - r1;
L_419584:
    *G<u16>(r5) = r0;
    return r0;
L_41958c:
    r0 = *G<u16>(r5) * r1;
    goto L_419584;
L_419598:
    if (r6 == 0) goto L_418eb8;
    t51 = (u32)(s32)*G<s16>(r5);
    t52 = (u32)sub_321E1C(t51, r1);
    t53 = xr.r1;
    r0 = t52;
    r1 = t53;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_419584;
L_4195bc:
    if ((s32)r6 >= (s32)0) { t54 = *G<u16>(r5); }
    if ((s32)r6 < (s32)0) { t55 = (u32)(s32)*G<s16>(r5); }
    t56 = (((s32)r6 >= (s32)0) ? lslr((((s32)r6 >= (s32)0) ? t54 : r0), r6) : (((s32)r6 >= (s32)0) ? t54 : r0));
    r0 = (((s32)r6 < (s32)0) ? asrr((((s32)r6 < (s32)0) ? t55 : r1), t56) : t56);
    r1 = (((s32)r6 < (s32)0) ? t55 : r1);
    goto L_419584;
L_4195d4:
    t57 = (u32)sub_27F0C0();
    t58 = (((((s32)r6 < (s32)0) ? 1 : 0) != 0) ? (0 - (u32)((s32)(t57 * ((((s32)r6 < (s32)0) ? (u32)(s32)(s16)r0 : r6) + 1)) >> 0x10)) : (u32)((s32)(t57 * ((((s32)r6 < (s32)0) ? (u32)(s32)(s16)r0 : r6) + 1)) >> 0x10));
    r4 = (((s32)r6 < (s32)0) ? 1 : 0);
    r1 = (((s32)r6 < (s32)0) ? (u32)(s32)(s16)r0 : r6) + 1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = (((s32)r6 < (s32)0) ? (u32)(s32)(s16)r0 : r6);
    r0 = t58;
    goto L_419584;
L_419600:
    r0 = *G<u16>(r5) & r6;
    goto L_419584;
L_41960c:
    r0 = *G<u16>(r5) | r6;
    goto L_419584;
L_419618:
    if (r6 == 0) goto L_418eb8;
    t61 = (u32)(s32)*G<s16>(r5);
    t62 = (u32)sub_321E1C(t61, r6);
    t63 = xr.r1;
    *G<u16>(r5) = t63;
    return t62;
L_419634:
    t64 = (u32)(s32)*G<s16>(r5);
    r0 = t64;
    if (t64 != r6) goto L_419648;
L_419640:
    r0 = 1;
    goto L_41964c;
L_419648:
    r0 = 0;
L_41964c:
    *G<u8>(r4 + 8) = r0;
    return r0;
L_419654:
    t65 = (u32)(s32)*G<s16>(r5);
    r0 = t65;
    if ((s32)t65 <= (s32)r6) goto L_419648;
    goto L_419640;
L_419664:
    t66 = (u32)(s32)*G<s16>(r5);
    r0 = t66;
    if ((s32)t66 > (s32)r6) goto L_419648;
    goto L_419640;
L_419674:
    t67 = (u32)(s32)*G<s16>(r5);
    r0 = t67;
    if ((s32)t67 >= (s32)r6) goto L_419648;
    goto L_419640;
L_419684:
    t68 = (u32)(s32)*G<s16>(r5);
    r0 = t68;
    if (t68 == r6) goto L_419648;
    goto L_419640;
}

// 0x419694: machine-generated draft
// not decompiled yet: sub_3BA3A4
GFUNC(0x419694, u32, sub_419694, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t3{};
    const Frame fr(16, 8);   // 8 bytes of locals, 2 stack arguments
    *G<u32>(fr + 8) = a4;
    *G<u32>(fr + 12) = a5;
    *G<u32>(fr + 0) = *G<u32>(fr + 0xc);
    t3 = (u32)sub_3BA3A4(r1, r2, r3, *G<u32>(fr + 8), f0, 0.0f, *G<u32>(fr + 0), 0, f2, f3);
    return t3;
}

// 0x4196bc: machine-generated draft
// not decompiled yet: sub_267D88
GFUNC(0x4196bc, u32, sub_4196BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t20{}, t21{}, t22{}, t23{}, t26{}, t27{}, t29{}, t3{}, t31{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t52{}, t53{}, t54{}, t55{}, t58{}, t6{}, t60{}, t61{}, t62{}, t63{}, t65{}, t66{}, t68{}, t7{}, t71{}, t8{}, t9{};
    u32 fl_4198d0a{}, fl_4198d0b{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u32>(r0 + 0xc8);
    *G<u32>(fr + 4) = *G<u32>(r0 + 0xc0);
    t3 = *G<u32>(r0 + 0x20);
    *G<u32>(r0 + 0x20) = t3 + 1;
    t4 = *G<u8>(t3);
    r3 = t3;
    r2 = t3 + 1;
    r4 = r0 + 0x1c;
    r10 = r1;
    r11 = r0;
    r8 = t1;
    r9 = 0;
    r6 = 1;
    r5 = t4;
    r1 = 0;
    r0 = 0;
    if (t4 == 0xa2) goto L_419734;
L_419718:
    if (r5 == 0xa3) goto L_419754;
    if (r5 == 0xa4) goto L_41976c;
    if (r5 == 0xa5) goto L_419784;
    goto L_419798;
L_419734:
    *G<u32>(r4 + 4) = r2 + 1;
    t5 = *G<u8>(r2);
    t6 = *G<u8>(r4 + 8);
    r3 = r2 + 1;
    r5 = t5;
    r6 = ((t6 == 0) ? 0 : ((t6 != 0) ? 1 : r6));
    r2 = t6;
    goto L_419718;
L_419754:
    t7 = *G<u32>(r4 + 4);
    *G<u32>(r4 + 4) = t7 + 1;
    t8 = *G<u8>(t7);
    r2 = t7;
    r9 = 2;
    r3 = t7 + 1;
    r5 = t8;
    goto L_419798;
L_41976c:
    t9 = *G<u32>(r4 + 4);
    *G<u32>(r4 + 4) = t9 + 1;
    t10 = *G<u8>(t9);
    r2 = t9;
    r9 = 4;
    r3 = t9 + 1;
    r5 = t10;
    goto L_419798;
L_419784:
    t11 = *G<u32>(r4 + 4);
    *G<u32>(r4 + 4) = t11 + 1;
    t12 = *G<u8>(t11);
    r2 = t11;
    r9 = 5;
    r3 = t11 + 1;
    r5 = t12;
L_419798:
    if (r5 != 0xa0) {
        if (r5 == 0xa1) goto L_4197c4;
        goto L_4197dc;
    }
    t13 = *G<u32>(r4 + 4);
    *G<u32>(r4 + 4) = t13 + 1;
    t14 = *G<u8>(t13);
    r0 = 4;
    r1 = t13 + 1;
    r5 = t14;
    goto L_4197d8;
L_4197c4:
    t15 = *G<u32>(r4 + 4);
    *G<u32>(r4 + 4) = t15 + 1;
    t16 = *G<u8>(t15);
    r0 = 5;
    r1 = t15 + 1;
    r5 = t16;
L_4197d8:
    r1 = 1;
L_4197dc:
    if ((r5 & 0x80) != 0) {
        r2 = (u32)((s32)(r5 & 0xf0) >> 4) - 8;
        r10 = 0;
        r7 = 0;
        switch ((u32)((s32)(r5 & 0xf0) >> 4) - 8) {
            case 0: goto L_4198d0;
            case 1: goto L_419ac4;
            case 2: goto L_419b94;
            case 3: goto L_419a60;
            case 4: goto L_419a60;
            case 5: goto L_419a60;
            case 6: goto L_419af0;
            case 7: goto L_419b20;
        }
        goto L_419b94;
    }
    t17 = *G<u32>(r4 + 4);
    *G<u32>(r4 + 4) = t17 + 1;
    t18 = *G<u8>(t17);
    *G<u32>(fr + 0) = ((r1 == 0) ? 3 : r0);
    t20 = (u32)sub_267D88(0, r4 + 4, *G<u32>(fr + 4), r11, 0.0f, 0.0f, *G<u32>(fr + 0));
    t21 = (u32)(s32)*G<s8>(r4 + 0x6c);
    r2 = 0;
    r0 = t21 + r5;
    r3 = 0;
    r9 = t18;
    r1 = t21;
    r14 = 0;
    r7 = t20;
    if (r6 == 0) goto L_419b94;
    t22 = *G<u8>(r4 + 0x2c);
    r1 = t22;
    r2 = usat(r0, 7);
    if (t22 == 0) {
        if (r10 != 0) {
            t23 = (u32)(s32)*G<s8>(r4 + 0xa);
            *G<u32>(fr + 4) = t23;
            *G<u32>(fr + 0) = (((s32)r7 > (s32)0) ? r7 : (((s32)r7 <= (s32)0) ? 0xffffffff : r1));
            t26 = vcallx(r8, 3, r11, r2, r9, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
            r0 = t26;
            r1 = 0;
            r3 = 0;
            r2 = 0;
            r14 = 0;
        }
    }
    t27 = *G<u8>(r4 + 9);
    r0 = t27;
    if (t27 == 0) goto L_419b94;
    *G<u32>(r4 + 0x28) = r7;
    if (r7 == 0) { *G<u8>(r4 + 0x2e) = ((r7 == 0) ? 1 : r0); }
    r0 = ((r7 == 0) ? 1 : r0);
    goto L_419b94;
L_4198d0:
    fl_4198d0a = r5;
    fl_4198d0b = 0x88;
    if (r5 == 0x88) goto L_41997c;
    if ((s32)fl_4198d0a < (s32)fl_4198d0b) {
        if (r5 == 0x80) goto L_419904;
        if (r5 != 0x81) goto L_419b94;
        goto L_419930;
    }
    if (r5 == 0x89) goto L_4199e0;
    if (r5 != 0x8a) goto L_419b94;
    goto L_419a20;
L_419904:
    *G<u32>(fr + 0) = ((r1 == 0) ? 3 : r0);
    t29 = (u32)sub_267D88(0, r4 + 4, *G<u32>(fr + 4), r11, 0.0f, 0.0f, *G<u32>(fr + 0));
    if (r6 != 0) { *G<u32>(r4 + 0x28) = t29; }
    r0 = t29;
    r2 = 0;
    r3 = 0;
    r1 = 0;
    r14 = 0;
    goto L_419b94;
L_419930:
    *G<u32>(fr + 0) = ((r1 == 0) ? 3 : r0);
    t31 = (u32)sub_267D88(0, r4 + 4, *G<u32>(fr + 4), r11, 0.0f, 0.0f, *G<u32>(fr + 0));
    r0 = t31;
    r2 = 0;
    r3 = t31;
    r1 = 0;
    r14 = 0;
    if (r6 == 0) goto L_419b94;
L_41995c:
    *G<u32>(fr + 0) = r7;
    t34 = vcallx(r8, 2, r11, r5, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    r0 = t34;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    goto L_419b94;
L_41997c:
    t35 = *G<u32>(r4 + 4);
    *G<u32>(r4 + 4) = t35 + 1;
    t36 = *G<u8>(t35);
    *G<u32>(r4 + 4) = t35 + 2;
    t37 = *G<u8>(t35 + 1);
    *G<u32>(r4 + 4) = t35 + 3;
    t38 = *G<u8>(t35 + 2);
    *G<u32>(r4 + 4) = t35 + 4;
    t39 = *G<u8>(t35 + 3);
    r0 = t39 | ((t38 | (t37 << 8)) << 8);
    r1 = t39;
    r3 = t36;
    r2 = t35 + 4;
    if (r6 == 0) goto L_419b94;
    *G<u32>(fr + 0) = r0;
    t42 = vcallx(r8, 2, r11, r5, r3, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4));
    r0 = t42;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    goto L_419b94;
L_4199e0:
    t43 = *G<u32>(r4 + 4);
    *G<u32>(r4 + 4) = t43 + 1;
    t44 = *G<u8>(t43);
    *G<u32>(r4 + 4) = t43 + 2;
    t45 = *G<u8>(t43 + 1);
    *G<u32>(r4 + 4) = t43 + 3;
    t46 = *G<u8>(t43 + 2);
    r1 = t46;
    r0 = t45 | (t44 << 8);
    r2 = t43 + 3;
    r3 = t46 | ((t45 | (t44 << 8)) << 8);
    if (r6 != 0) goto L_41995c;
    goto L_419b94;
L_419a20:
    t47 = *G<u32>(r4 + 4);
    *G<u32>(r4 + 4) = t47 + 1;
    t48 = *G<u8>(t47);
    *G<u32>(r4 + 4) = t47 + 2;
    t49 = *G<u8>(t47 + 1);
    *G<u32>(r4 + 4) = t47 + 3;
    t50 = *G<u8>(t47 + 2);
    r0 = t50;
    r1 = t49 | (t48 << 8);
    r2 = t47 + 3;
    r3 = t50 | ((t49 | (t48 << 8)) << 8);
    if (r6 != 0) goto L_41995c;
    goto L_419b94;
L_419a60:
    *G<u32>(fr + 0) = ((r1 == 0) ? 1 : r0);
    t52 = (u32)sub_267D88(0, r4 + 4, *G<u32>(fr + 4), r11, 0.0f, 0.0f, *G<u32>(fr + 0));
    r0 = t52;
    r2 = 0;
    r3 = 0;
    r1 = 0;
    r14 = 0;
    r10 = t52 & 0xff;
    if (r9 != 0) {
        t53 = *G<u32>(fr + 4);
        *G<u32>(fr + 0) = r9;
        t54 = (u32)sub_267D88(0, r4 + 4, t53, r11, 0.0f, 0.0f, *G<u32>(fr + 0));
        r2 = 0;
        r3 = 0;
        r1 = 0;
        r0 = t54;
        r14 = 0;
        r7 = t54;
    }
    if (r6 == 0) goto L_419b94;
    t55 = (((r5 == 0xc3) || (r5 == 0xc4)) ? (u32)(s32)(s8)r10 : (((r5 != 0xc3) && (r5 != 0xc4)) ? r10 : r3));
    r3 = t55;
    goto L_41995c;
L_419ac4:
    if (r6 == 0) goto L_419b94;
L_419acc:
    *G<u32>(fr + 0) = r7;
    t58 = vcallx(r8, 2, r11, r5, r10, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    r0 = t58;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    goto L_419b94;
L_419af0:
    *G<u32>(fr + 0) = ((r1 == 0) ? 2 : r0);
    t60 = (u32)sub_267D88(0, r4 + 4, *G<u32>(fr + 4), r11, 0.0f, 0.0f, *G<u32>(fr + 0));
    r0 = t60;
    r2 = 0;
    r3 = (u32)(s32)(s16)t60;
    r1 = 0;
    r14 = 0;
    if (r6 == 0) goto L_419b94;
    goto L_41995c;
L_419b20:
    if (r5 != 0xf0) {
        if (r5 != 0xfe) {
            if (r5 != 0xff) goto L_419b8c;
        } else {
            t61 = *G<u32>(r4 + 4);
            *G<u32>(r4 + 4) = t61 + 2;
            r0 = t61 + 2;
            goto L_419b94;
        }
        r0 = ((r6 != 0) ? 1 : r0);
        if (r6 != 0) goto L_419b98;
        goto L_419b94;
    }
    t62 = *G<u32>(r4 + 4);
    *G<u32>(r4 + 4) = t62 + 1;
    t63 = *G<u8>(t62);
    r3 = t63 & 0xf0;
    r2 = t62 + 1;
    r9 = t63;
    if ((t63 & 0xf0) == 0x80) goto L_419bd0;
    if (r3 == 0x90) goto L_419bd0;
    if (r3 == 0xe0) goto L_419ba0;
L_419b8c:
    if (r6 != 0) goto L_419acc;
L_419b94:
    r0 = 0;
L_419b98:
    return r0;
L_419ba0:
    *G<u32>(fr + 0) = ((r1 == 0) ? 2 : r0);
    t65 = (u32)sub_267D88(0, r4 + 4, *G<u32>(fr + 4), r11, 0.0f, 0.0f, *G<u32>(fr + 0));
    r0 = t65;
    r2 = 0;
    r3 = 0;
    r1 = 0;
    r14 = 0;
    r10 = (u32)(u16)t65;
    if (r6 != 0) goto L_419c08;
    goto L_419b94;
L_419bd0:
    *G<u32>(r4 + 4) = r2 + 1;
    t66 = *G<u8>(r2);
    *G<u32>(fr + 0) = ((r1 == 0) ? 2 : r0);
    t68 = (u32)sub_267D88(0, r4 + 4, *G<u32>(fr + 4), r11, 0.0f, 0.0f, *G<u32>(fr + 0));
    r3 = 0;
    r10 = t66;
    r0 = t68;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    r7 = (u32)(s32)(s16)t68;
    if (r6 == 0) goto L_419b94;
L_419c08:
    *G<u32>(fr + 0) = r7;
    t71 = vcallx(r8, 2, r11, r9 + 0xf000, r10, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    r0 = t71;
    r2 = 0;
    r3 = 0;
    r1 = 0;
    r14 = 0;
    goto L_419acc;
}

// 0x419c2c: machine-generated draft
GFUNC(0x419c2c, u32, sub_419C2C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    bool cnd_419c64{}, cnd_419c84{};
    t1 = *G<u16>(r0 + 0x10);
    r12 = t1;
    r3 = r0 + 0x14;
    r5 = r0;
    r2 = 0x5800;
    r1 = 0;
    r0 = 0;
    if ((s32)t1 <= (s32)0) goto L_419c7c;
L_419c50:
    t2 = *G<u16>(r3 + ((r1 + (r1 << 1)) << 2));
    r4 = t2;
    if (t2 != r2) goto L_419c84;
    if ((r3 + ((r1 + (r1 << 1)) << 2)) != 0) { t3 = *G<u32>((r3 + ((r1 + (r1 << 1)) << 2)) + 4); }
    t4 = (((r3 + ((r1 + (r1 << 1)) << 2)) != 0) ? t3 : (r3 + ((r1 + (r1 << 1)) << 2)));
    t5 = ((((r3 + ((r1 + (r1 << 1)) << 2)) != 0) && (t4 != 0)) ? (t4 + r5) : r0);
    cnd_419c64 = ((r3 + ((r1 + (r1 << 1)) << 2)) == 0) || (t4 == 0);
    r1 = t4;
    r0 = t5;
    if (cnd_419c64) goto L_419c7c;
L_419c7c:
    return r0;
L_419c84:
    cnd_419c84 = (s32)r12 > (s32)(r1 + 1);
    r1 = r1 + 1;
    if (cnd_419c84) goto L_419c50;
    return r0;
}

// 0x419c98: machine-generated draft
GFUNC(0x419c98, u32, sub_419C98, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_419cd0{}, cnd_419d24{};
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u16>(r0);
    if (t2 == 0x6000) { t3 = *G<u32>((r0 + t1) + 4); }
    t4 = ((t2 == 0x6000) ? (((t2 == 0x6000) ? t3 : 0) + (r0 + t1)) : ((t2 == 0x6000) ? t3 : 0));
    r3 = t1;
    r12 = t2;
    r2 = r0 + t1;
    r0 = t4;
    if (t2 != 0x6000) {
        r3 = r12 - 0x6001;
        if ((r12 - 0x6000) != 1) {
            if (r3 != 1) goto L_419d34;
            t5 = *G<u8>(r2);
            if (t5 <= r1) { t6 = *G<u8>(r2 + 1); }
            cnd_419cd0 = (t5 > r1) || (r1 > ((t5 <= r1) ? t6 : r3));
            r0 = t5;
            r3 = ((t5 <= r1) ? t6 : r3);
            if (cnd_419cd0) goto L_419d30;
            goto L_419d38;
        }
        t7 = *G<u32>(r2);
        r12 = t7;
        r0 = 0;
        if (t7 > 0) {
        L_419cf8:
            t8 = *G<u8>((r2 + r0) + 4);
            r3 = t8;
            if (t8 >= r1) {
                t9 = *G<u32>((((((r12 + 3) & 0xfffffffc) + (r0 << 3)) + 4) + r2) + 4);
                r1 = (r12 + 3) & 0xfffffffc;
                r0 = t9;
                goto L_419d44;
            }
            cnd_419d24 = (r0 + 1) < r12;
            r0 = r0 + 1;
            if (cnd_419d24) goto L_419cf8;
        }
    L_419d30:
        r0 = 0;
    }
L_419d34:
    return r0;
L_419d38:
    r0 = *G<u32>((r2 + ((r1 - r0) << 3)) + 8);
L_419d44:
    return r0 + r2;
}

// 0x419d4c: machine-generated draft
GFUNC(0x419d4c, u32, sub_419D4C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    bool cnd_419d64{};
    t1 = *G<u32>(r0 + 0xc);
    t2 = *G<u16>(((t1 + r0) + (r1 << 3)) + 4);
    r2 = t1 + r0;
    r3 = (t1 + r0) + (r1 << 3);
    r0 = t2;
    if (t2 != 0x5900) {
        cnd_419d64 = (r0 - 0x5900) == 3;
        r0 = r0 - 0x5903;
        if (cnd_419d64) goto L_419d8c;
    } else {
        t3 = *G<u32>(r2);
        if (t3 > r1) { t4 = *G<u32>(r3 + 8); }
        t5 = ((t3 > r1) ? (((t3 > r1) ? t4 : t3) + r2) : ((t3 > r1) ? t4 : t3));
        r0 = t5;
        if (t3 > r1) goto L_419d8c;
    }
    r0 = 0;
L_419d8c:
    return r0;
}

// 0x419d90: machine-generated draft
GFUNC(0x419d90, u32, sub_419D90, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0 + *G<u32>(r0 + 4);
}

// 0x419d9c: machine-generated draft
GFUNC(0x419d9c, u32, sub_419D9C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0 + *G<u32>(r0 + 0xc);
}

// 0x419da8: machine-generated draft
// not decompiled yet: sub_26802C
GFUNC(0x419da8, u32, sub_419DA8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{};
    const Frame fr(8);   // 8 bytes of locals
    t1 = (u32)sub_26802C(r0 + 4, fr + 0, 4);
    r2 = 4;
    r1 = fr + 0;
    r0 = t1;
    r3 = 0;
    r14 = 0;
    if (t1 != 0) {
        r0 = (*G<u32>(fr + 0) << 0x10) >> 0x18;
    }
    return r0;
}

// 0x419dd4: machine-generated draft
// not decompiled yet: sub_26802C
GFUNC(0x419dd4, u32, sub_419DD4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = (u32)sub_26802C(r0 + 4, fr + 0, 9);
    r4 = r0;
    r2 = 9;
    r1 = fr + 0;
    r3 = 0;
    r14 = 0;
    r0 = ((t1 == 0) ? 0x5b1ab8 : t1);
    if (t1 != 0) {
        t2 = *G<u32>(fr + 0);
        t3 = *G<u32>((t2 + r4) + 4);
        r0 = (t2 + r4) + t3;
        r1 = t3;
    }
    return r0;
}

// 0x419e10: machine-generated draft
// not decompiled yet: sub_26802C
GFUNC(0x419e10, u32, sub_419E10, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    const Frame fr(8);   // 8 bytes of locals
    t1 = (u32)sub_26802C(r0 + 4, fr + 0, 0);
    if (t1 != 0) { t2 = *G<u32>(fr + 0); }
    t3 = ((t1 != 0) ? (((t1 == 0) ? 0x3c : ((t1 != 0) ? t2 : t1)) & 0xff) : ((t1 == 0) ? 0x3c : ((t1 != 0) ? t2 : t1)));
    return t3;
}

// 0x419e38: machine-generated draft
// not decompiled yet: sub_26802C
GFUNC(0x419e38, u32, sub_419E38, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{};
    const Frame fr(8);   // 8 bytes of locals
    t1 = (u32)sub_26802C(r0 + 4, fr + 0, 4);
    r2 = 4;
    r1 = fr + 0;
    r0 = t1;
    r3 = 0;
    r14 = 0;
    if (t1 != 0) {
        t2 = *G<u32>(fr + 0);
        r0 = (((t2 & 0xff) != 0) ? 1 : (t2 & 0xff));
    }
    return r0;
}

// 0x419e64: machine-generated draft
GFUNC(0x419e64, u32, sub_419E64, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r0 + 4);
    t2 = (((t1 - 0x200) == 0x1f) ? ((((t1 - 0x200) != 0x1f) ? 0 : r0) + 8) : (((t1 - 0x200) != 0x1f) ? 0 : r0));
    return t2;
}

// 0x419e7c: machine-generated draft
// not decompiled yet: sub_26802C
GFUNC(0x419e7c, u32, sub_419E7C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{};
    const Frame fr(8);   // 8 bytes of locals
    t1 = (u32)sub_26802C(r0 + 4, fr + 0, 4);
    r2 = 4;
    r1 = fr + 0;
    r0 = t1;
    r3 = 0;
    r14 = 0;
    if (t1 != 0) {
        r0 = (*G<u32>(fr + 0) << 8) >> 0x18;
    }
    return r0;
}

// 0x419ea8: machine-generated draft
// not decompiled yet: sub_26802C
GFUNC(0x419ea8, u32, sub_419EA8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    const Frame fr(8);   // 8 bytes of locals
    t1 = (u32)sub_26802C(r0 + 4, fr + 0, 2);
    if (t1 != 0) { t2 = *G<u32>(fr + 0); }
    t3 = ((t1 != 0) ? (((t1 == 0) ? 0x40 : ((t1 != 0) ? t2 : t1)) & 0xff) : ((t1 == 0) ? 0x40 : ((t1 != 0) ? t2 : t1)));
    return t3;
}

// 0x419ed0: machine-generated draft
GFUNC(0x419ed0, float, sub_419ED0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{};
    u32 t1{};
    bool cnd_419f08{};
    t1 = *G<u32>(r0 + 4);
    r6 = r0 + 4;
    r12 = 0;
    r4 = t1;
    r2 = 3;
    r1 = 0;
    r3 = 4;
    r5 = 1;
    r0 = 0;
L_419ef4:
    if ((r4 & lslr(r5, r1)) != 0) {
        r0 = r0 + 1;
        r12 = ((r1 == r2) ? 1 : r12);
    }
    cnd_419f08 = r3 != 1;
    r3 = r3 - 1;
    r1 = r1 + 1;
    if (cnd_419f08) goto L_419ef4;
    if (r12 != 0) {
        if (r0 != 0) {
            return *G<float>(r6 + (r0 << 2));
        }
    }
    return 1.0f;
}

// 0x419f44: machine-generated draft
// not decompiled yet: sub_26802C
GFUNC(0x419f44, u32, sub_419F44, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    const Frame fr(8);   // 8 bytes of locals
    t1 = (u32)sub_26802C(r0 + 4, fr + 0, 1);
    if (t1 != 0) { t2 = *G<u32>(fr + 0); }
    t3 = ((t1 != 0) ? (((t1 == 0) ? 0x7f : ((t1 != 0) ? t2 : t1)) & 0xff) : ((t1 == 0) ? 0x7f : ((t1 != 0) ? t2 : t1)));
    return t3;
}

// 0x419f6c: machine-generated draft
GFUNC(0x419f6c, u32, sub_419F6C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_419fa4{}, cnd_419ff8{};
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u16>(r0);
    if (t2 == 0x6000) { t3 = *G<u32>((r0 + t1) + 4); }
    t4 = ((t2 == 0x6000) ? (((t2 == 0x6000) ? t3 : 0) + (r0 + t1)) : ((t2 == 0x6000) ? t3 : 0));
    r3 = t1;
    r12 = t2;
    r2 = r0 + t1;
    r0 = t4;
    if (t2 != 0x6000) {
        r3 = r12 - 0x6001;
        if ((r12 - 0x6000) != 1) {
            if (r3 != 1) goto L_41a008;
            t5 = *G<u8>(r2);
            if (t5 <= r1) { t6 = *G<u8>(r2 + 1); }
            cnd_419fa4 = (t5 > r1) || (r1 > ((t5 <= r1) ? t6 : r3));
            r0 = t5;
            r3 = ((t5 <= r1) ? t6 : r3);
            if (cnd_419fa4) goto L_41a004;
            goto L_41a00c;
        }
        t7 = *G<u32>(r2);
        r12 = t7;
        r0 = 0;
        if (t7 > 0) {
        L_419fcc:
            t8 = *G<u8>((r2 + r0) + 4);
            r3 = t8;
            if (t8 >= r1) {
                t9 = *G<u32>((((((r12 + 3) & 0xfffffffc) + (r0 << 3)) + 4) + r2) + 4);
                r1 = (r12 + 3) & 0xfffffffc;
                r0 = t9;
                goto L_41a018;
            }
            cnd_419ff8 = (r0 + 1) < r12;
            r0 = r0 + 1;
            if (cnd_419ff8) goto L_419fcc;
        }
    L_41a004:
        r0 = 0;
    }
L_41a008:
    return r0;
L_41a00c:
    r0 = *G<u32>((r2 + ((r1 - r0) << 3)) + 8);
L_41a018:
    return r0 + r2;
}

// 0x41a020: machine-generated draft
GFUNC(0x41a020, u32, sub_41A020, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r0 + 8);
    r0 = 0;
    r1 = t1;
    if (t1 != 0) {
    L_41a03c:
        t2 = *G<u32>(r1);
        r1 = t2;
        r0 = r0 + 1;
        if (t2 != 0) goto L_41a03c;
    }
    return r0;
}

// 0x41a050: machine-generated draft
GFUNC(0x41a050, u32, sub_41A050, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    bool cnd_41a0a4{};
    t1 = *G<u16>(r0 + 0x10);
    r3 = t1;
    r12 = 0x7001;
    r5 = 0;
    r2 = r0 + 0x14;
    r1 = 0;
    if ((s32)t1 <= (s32)0) goto L_41a098;
L_41a070:
    t2 = *G<u16>(r2 + ((r1 + (r1 << 1)) << 2));
    r4 = t2;
    if (t2 != r12) goto L_41a0a4;
    if ((r2 + ((r1 + (r1 << 1)) << 2)) != 0) { t3 = *G<u32>((r2 + ((r1 + (r1 << 1)) << 2)) + 4); }
    t4 = (((r2 + ((r1 + (r1 << 1)) << 2)) != 0) ? t3 : (r2 + ((r1 + (r1 << 1)) << 2)));
    t5 = ((((r2 + ((r1 + (r1 << 1)) << 2)) != 0) && (t4 != 0)) ? (t4 + r0) : r5);
    r1 = t4;
    r5 = t5;
L_41a098:
    return r5;
L_41a0a4:
    cnd_41a0a4 = (s32)r3 > (s32)(r1 + 1);
    r1 = r1 + 1;
    if (cnd_41a0a4) goto L_41a070;
    goto L_41a098;
}

// 0x41a0b8: machine-generated draft
GFUNC(0x41a0b8, u32, sub_41A0B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    bool cnd_41a0f0{}, cnd_41a110{};
    t1 = *G<u16>(r0 + 0x10);
    r12 = t1;
    r3 = r0 + 0x14;
    r5 = r0;
    r2 = 0x7000;
    r1 = 0;
    r0 = 0;
    if ((s32)t1 <= (s32)0) goto L_41a108;
L_41a0dc:
    t2 = *G<u16>(r3 + ((r1 + (r1 << 1)) << 2));
    r4 = t2;
    if (t2 != r2) goto L_41a110;
    if ((r3 + ((r1 + (r1 << 1)) << 2)) != 0) { t3 = *G<u32>((r3 + ((r1 + (r1 << 1)) << 2)) + 4); }
    t4 = (((r3 + ((r1 + (r1 << 1)) << 2)) != 0) ? t3 : (r3 + ((r1 + (r1 << 1)) << 2)));
    t5 = ((((r3 + ((r1 + (r1 << 1)) << 2)) != 0) && (t4 != 0)) ? (t4 + r5) : r0);
    cnd_41a0f0 = ((r3 + ((r1 + (r1 << 1)) << 2)) == 0) || (t4 == 0);
    r1 = t4;
    r0 = t5;
    if (cnd_41a0f0) goto L_41a108;
L_41a108:
    return r0;
L_41a110:
    cnd_41a110 = (s32)r12 > (s32)(r1 + 1);
    r1 = r1 + 1;
    if (cnd_41a110) goto L_41a0dc;
    return r0;
}

// 0x41a124: machine-generated draft
GFUNC(0x41a124, u32, sub_41A124, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0 + *G<u32>(r0 + 0xc);
}

// 0x41a130: machine-generated draft
GFUNC(0x41a130, u32, sub_41A130, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(r0 + 4) + r1;
}

// 0x41a13c: machine-generated draft
GFUNC(0x41a13c, u32, sub_41A13C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r0 + 0x14);
    r2 = t1;
    r0 = ((t1 <= r1) ? 0 : (r0 + 0x14));
    if (t1 > r1) {
        t2 = *G<u32>((r0 + (r1 << 3)) + 8);
        r1 = t2;
        r0 = r0 + t2;
    }
    return r0;
}

// 0x41a15c: machine-generated draft
GFUNC(0x41a15c, u32, sub_41A15C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(r0 + 4) - 1;
}

// 0x41a168: machine-generated draft
GFUNC(0x41a168, u32, sub_41A168, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    bool cnd_41a1bc{};
    t1 = *G<u16>(r0 + 0x10);
    r3 = t1;
    r12 = 0x7801;
    r5 = 0;
    r2 = r0 + 0x14;
    r1 = 0;
    if ((s32)t1 <= (s32)0) goto L_41a1b0;
L_41a188:
    t2 = *G<u16>(r2 + ((r1 + (r1 << 1)) << 2));
    r4 = t2;
    if (t2 != r12) goto L_41a1bc;
    if ((r2 + ((r1 + (r1 << 1)) << 2)) != 0) { t3 = *G<u32>((r2 + ((r1 + (r1 << 1)) << 2)) + 4); }
    t4 = (((r2 + ((r1 + (r1 << 1)) << 2)) != 0) ? t3 : (r2 + ((r1 + (r1 << 1)) << 2)));
    t5 = ((((r2 + ((r1 + (r1 << 1)) << 2)) != 0) && (t4 != 0)) ? (t4 + r0) : r5);
    r1 = t4;
    r5 = t5;
L_41a1b0:
    return r5;
L_41a1bc:
    cnd_41a1bc = (s32)r3 > (s32)(r1 + 1);
    r1 = r1 + 1;
    if (cnd_41a1bc) goto L_41a188;
    goto L_41a1b0;
}

// 0x41a1d0: machine-generated draft
GFUNC(0x41a1d0, u32, sub_41A1D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    bool cnd_41a208{}, cnd_41a228{};
    t1 = *G<u16>(r0 + 0x10);
    r12 = t1;
    r3 = r0 + 0x14;
    r5 = r0;
    r2 = 0x7800;
    r1 = 0;
    r0 = 0;
    if ((s32)t1 <= (s32)0) goto L_41a220;
L_41a1f4:
    t2 = *G<u16>(r3 + ((r1 + (r1 << 1)) << 2));
    r4 = t2;
    if (t2 != r2) goto L_41a228;
    if ((r3 + ((r1 + (r1 << 1)) << 2)) != 0) { t3 = *G<u32>((r3 + ((r1 + (r1 << 1)) << 2)) + 4); }
    t4 = (((r3 + ((r1 + (r1 << 1)) << 2)) != 0) ? t3 : (r3 + ((r1 + (r1 << 1)) << 2)));
    t5 = ((((r3 + ((r1 + (r1 << 1)) << 2)) != 0) && (t4 != 0)) ? (t4 + r5) : r0);
    cnd_41a208 = ((r3 + ((r1 + (r1 << 1)) << 2)) == 0) || (t4 == 0);
    r1 = t4;
    r0 = t5;
    if (cnd_41a208) goto L_41a220;
L_41a220:
    return r0;
L_41a228:
    cnd_41a228 = (s32)r12 > (s32)(r1 + 1);
    r1 = r1 + 1;
    if (cnd_41a228) goto L_41a1f4;
    return r0;
}

// 0x41a23c: machine-generated draft
GFUNC(0x41a23c, u32, sub_41A23C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    bool cnd_41a290{};
    t1 = *G<u16>(r0 + 0x10);
    r3 = t1;
    r12 = 0x7802;
    r5 = 0;
    r2 = r0 + 0x14;
    r1 = 0;
    if ((s32)t1 <= (s32)0) goto L_41a284;
L_41a25c:
    t2 = *G<u16>(r2 + ((r1 + (r1 << 1)) << 2));
    r4 = t2;
    if (t2 != r12) goto L_41a290;
    if ((r2 + ((r1 + (r1 << 1)) << 2)) != 0) { t3 = *G<u32>((r2 + ((r1 + (r1 << 1)) << 2)) + 4); }
    t4 = (((r2 + ((r1 + (r1 << 1)) << 2)) != 0) ? t3 : (r2 + ((r1 + (r1 << 1)) << 2)));
    t5 = ((((r2 + ((r1 + (r1 << 1)) << 2)) != 0) && (t4 != 0)) ? (t4 + r0) : r5);
    r1 = t4;
    r5 = t5;
L_41a284:
    return r5;
L_41a290:
    cnd_41a290 = (s32)r3 > (s32)(r1 + 1);
    r1 = r1 + 1;
    if (cnd_41a290) goto L_41a25c;
    goto L_41a284;
}

// 0x41a2a4: machine-generated draft
GFUNC(0x41a2a4, u32, sub_41A2A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)(s32)*G<s8>(r0 + 0x45e);
    return t1;
}

// 0x41a2b0: machine-generated draft
GFUNC(0x41a2b0, u32, sub_41A2B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0x54dca0;
}

// 0x41a2bc: machine-generated draft
GFUNC(0x41a2bc, u32, sub_41A2BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{};
    u32 t1{}, t2{};
    bool cnd_41a2d8{};
    r3 = 2;
    r12 = 1;
    r0 = r2 + 8;
    if ((s32)2 > (s32)0) {
    L_41a2d8:
        t1 = *G<u32>(r2 + 4);
        if ((r12 & ~t1) == 0) { t2 = *G<u32>(r0); }
        if ((r12 & ~t1) == 0) { *G<u32>(r1) = (((r12 & ~t1) == 0) ? t2 : (r12 & ~t1)); }
        cnd_41a2d8 = r3 != 1;
        r4 = (((r12 & ~t1) == 0) ? t2 : (r12 & ~t1));
        r0 = r0 + 4;
        r3 = r3 - 1;
        r1 = r1 + 4;
        r12 = r12 << 1;
        if (cnd_41a2d8) goto L_41a2d8;
    }
    return r0;
}

// 0x41a2c4: machine-generated draft
GFUNC(0x41a2c4, u32, sub_41A2C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{};
    u32 t1{}, t2{};
    bool cnd_41a2d8{};
    r12 = 1;
    r0 = r2 + 8;
    if ((s32)r3 > (s32)0) {
    L_41a2d8:
        t1 = *G<u32>(r2 + 4);
        if ((r12 & ~t1) == 0) { t2 = *G<u32>(r0); }
        if ((r12 & ~t1) == 0) { *G<u32>(r1) = (((r12 & ~t1) == 0) ? t2 : (r12 & ~t1)); }
        cnd_41a2d8 = r3 != 1;
        r4 = (((r12 & ~t1) == 0) ? t2 : (r12 & ~t1));
        r0 = r0 + 4;
        r3 = r3 - 1;
        r1 = r1 + 4;
        r12 = r12 << 1;
        if (cnd_41a2d8) goto L_41a2d8;
    }
    return r0;
}

// 0x41a318: machine-generated draft
GFUNC(0x41a318, u32, sub_41A318, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{};
    float f1{}, f2{};
    u32 t1{}, t2{}, t4{};
    float t3{}, t5{};
    bool cnd_41a36c{};
    r0 = 1;
    r5 = r1 + 8;
    r6 = r2 + 8;
    r12 = 0;
    if ((s32)r3 <= (s32)0) goto L_41a37c;
L_41a334:
    t1 = *G<u32>(r2 + 4);
    r4 = r0 & ~t1;
    if ((r0 & ~t1) == 0) {
        t2 = *G<u32>(r1 + 4);
        t3 = *G<float>(r6 + (r12 << 2));
        r7 = r6 + (r12 << 2);
        r4 = r0 & ~t2;
        f1 = t3 * f0;
        if ((r0 & ~t2) == 0) goto L_41a388;
        *G<float>(r5 + (r12 << 2)) = f1;
        t4 = *G<u32>(r1 + 4);
        *G<u32>(r1 + 4) = t4 | r0;
        r7 = r5 + (r12 << 2);
        r4 = t4 | r0;
    }
L_41a36c:
    cnd_41a36c = (s32)(r12 + 1) < (s32)r3;
    r12 = r12 + 1;
    r0 = r0 << 1;
    if (cnd_41a36c) goto L_41a334;
L_41a37c:
    return 1;
L_41a388:
    t5 = *G<float>(r5 + (r12 << 2));
    *G<float>(r5 + (r12 << 2)) = t5 + f1;
    r4 = r5 + (r12 << 2);
    f2 = t5;
    f1 = t5 + f1;
    goto L_41a36c;
}

// 0x41a39c: machine-generated draft
GFUNC(0x41a39c, u32, sub_41A39C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{};
    u32 t2{}, t3{};
    bool cnd_41a3c8{};
    *G<u32>(r1 + 4) = *G<u32>(r1 + 4) & 0xfffffff0;
    r3 = 2;
    r5 = r1 + 8;
    r0 = 0;
    r12 = 1;
    if ((s32)2 > (s32)0) {
    L_41a3c8:
        t2 = *G<u32>(r1 + 4);
        *G<u32>(r1 + 4) = r12 | t2;
        t3 = *G<u32>(r2 + (r0 << 2));
        *G<u32>(r5 + (r0 << 2)) = t3;
        cnd_41a3c8 = (s32)r3 > (s32)(r0 + 1);
        r6 = t2;
        r4 = t3;
        r7 = r2 + (r0 << 2);
        r8 = r5 + (r0 << 2);
        r12 = r12 << 1;
        r0 = r0 + 1;
        if (cnd_41a3c8) goto L_41a3c8;
    }
    return r0;
}

// 0x41a3a4: machine-generated draft
GFUNC(0x41a3a4, u32, sub_41A3A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{};
    u32 t2{}, t3{};
    bool cnd_41a3c8{};
    *G<u32>(r1 + 4) = *G<u32>(r1 + 4) & 0xfffffff0;
    r5 = r1 + 8;
    r0 = 0;
    r12 = 1;
    if ((s32)r3 > (s32)0) {
    L_41a3c8:
        t2 = *G<u32>(r1 + 4);
        *G<u32>(r1 + 4) = r12 | t2;
        t3 = *G<u32>(r2 + (r0 << 2));
        *G<u32>(r5 + (r0 << 2)) = t3;
        cnd_41a3c8 = (s32)r3 > (s32)(r0 + 1);
        r6 = t2;
        r4 = t3;
        r7 = r2 + (r0 << 2);
        r8 = r5 + (r0 << 2);
        r12 = r12 << 1;
        r0 = r0 + 1;
        if (cnd_41a3c8) goto L_41a3c8;
    }
    return r0;
}

// 0x41a400: machine-generated draft
GFUNC(0x41a400, u32, sub_41A400, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 1;
}

// 0x41a408: machine-generated draft
GFUNC(0x41a408, u32, sub_41A408, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 1;
}

// 0x41a410: machine-generated draft
GFUNC(0x41a410, u32, sub_41A410, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r2);
    *G<u32>(r1 + 4) = 1;
    *G<u32>(r1 + 8) = t1;
    return 1;
}

// 0x41a424: machine-generated draft
GFUNC(0x41a424, u32, sub_41A424, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r2 + 8);
    *G<u32>(r1) = t1;
    return t1;
}

// 0x41a430: machine-generated draft
GFUNC(0x41a430, u32, sub_41A430, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r1 + 8) = *G<u8>(r2);
    *G<u32>(r1 + 4) = 1;
    return 1;
}

// 0x41a444: machine-generated draft
GFUNC(0x41a444, u32, sub_41A444, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(r2 + 8);
    *G<u8>(r1) = t1;
    return t1;
}

// 0x41a450: machine-generated draft
GFUNC(0x41a450, u32, sub_41A450, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = *G<u32>(r1 + 4);
    t2 = (u32)(s32)*G<s8>(r3 + 8);
    r12 = 1 & ~t1;
    r2 = t2;
    r0 = r1 + 8;
    if ((1 & ~t1) != 0) {
        *G<u8>(r0) = r2;
        t3 = *G<u32>(r1 + 4);
        *G<u32>(r1 + 4) = t3 | 1;
        r2 = t3 | 1;
    } else {
        t4 = (u32)(s32)*G<s8>(r0);
        *G<u8>(r0) = (((t4 | r2) != 0) ? 1 : (t4 | r2));
        r1 = (((t4 | r2) != 0) ? 1 : (t4 | r2));
    }
    t5 = *G<u8>(r0);
    return ((t5 != 0) ? 0 : ((t5 == 0) ? 1 : t5));
}

// 0x41a4a0: machine-generated draft
GFUNC(0x41a4a0, u32, sub_41A4A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r2);
    *G<u32>(r1 + 4) = 1;
    *G<u32>(r1 + 8) = t1;
    return 1;
}

// 0x41a4b4: machine-generated draft
GFUNC(0x41a4b4, u32, sub_41A4B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r2 + 8);
    *G<u32>(r1) = t1;
    return t1;
}

// 0x41a50c: machine-generated draft
GFUNC(0x41a50c, u32, sub_41A50C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r2);
    t2 = (((t1 != 0) && ((r2 + t1) != 0)) ? (((t1 != 0) ? (r2 + t1) : r2) - (r1 + 8)) : ((t1 != 0) ? (r2 + t1) : r2));
    if ((t1 == 0) || ((r2 + t1) == 0)) { *G<u32>(r1 + 8) = 0; }
    if ((t1 != 0) && ((r2 + t1) != 0)) { *G<u32>(r1 + 8) = t2; }
    *G<u32>(r1 + 4) = 1;
    return 1;
}

// 0x41a538: machine-generated draft
GFUNC(0x41a538, u32, sub_41A538, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r2 + 8);
    t2 = (((t1 != 0) && ((t1 + (r2 + 8)) != 0)) ? (((t1 != 0) ? (t1 + (r2 + 8)) : t1) - r1) : ((t1 != 0) ? (t1 + (r2 + 8)) : t1));
    if ((t1 == 0) || ((t1 + (r2 + 8)) == 0)) { *G<u32>(r1) = 0; }
    if ((t1 != 0) && ((t1 + (r2 + 8)) != 0)) { *G<u32>(r1) = t2; }
    return t2;
}

// 0x41a558: machine-generated draft
// not decompiled yet: sub_41A3A4
GFUNC(0x41a558, u32, sub_41A558, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_41A3A4(0, r1, r2, 3);
}

// 0x41a560: machine-generated draft
// not decompiled yet: sub_41A2C4
GFUNC(0x41a560, u32, sub_41A560, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_41A2C4(0, r1, r2, 3);
}

// 0x41a57c: machine-generated draft
GFUNC(0x41a57c, u32, sub_41A57C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t8{};
    *G<u32>(r1 + 4) = (*G<u32>(r1 + 4) & 0xfffffff0) | 1;
    *G<u32>(r1 + 8) = *G<u32>(r2);
    *G<u32>(r1 + 4) = *G<u32>(r1 + 4) | 2;
    *G<u32>(r1 + 0xc) = *G<u32>(r2 + 4);
    *G<u32>(r1 + 4) = *G<u32>(r1 + 4) | 4;
    *G<u32>(r1 + 0x10) = *G<u32>(r2 + 8);
    *G<u32>(r1 + 4) = *G<u32>(r1 + 4) | 8;
    t8 = *G<u32>(r2 + 0xc);
    *G<u32>(r1 + 0x14) = t8;
    return t8;
}

// 0x41a5d8: machine-generated draft
GFUNC(0x41a5d8, u32, sub_41A5D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    t1 = *G<u32>(r2 + 4);
    if ((1 & ~t1) == 0) { t2 = *G<u32>(r2 + 8); }
    if ((1 & ~t1) == 0) { *G<u32>(r1) = (((1 & ~t1) == 0) ? t2 : (1 & ~t1)); }
    t3 = *G<u32>(r2 + 4);
    if ((2 & ~t3) == 0) { t4 = *G<u32>(r2 + 0xc); }
    if ((2 & ~t3) == 0) { *G<u32>(r1 + 4) = (((2 & ~t3) == 0) ? t4 : (2 & ~t3)); }
    t5 = *G<u32>(r2 + 4);
    if ((4 & ~t5) == 0) { t6 = *G<u32>(r2 + 0x10); }
    if ((4 & ~t5) == 0) { *G<u32>(r1 + 8) = (((4 & ~t5) == 0) ? t6 : (4 & ~t5)); }
    t7 = *G<u32>(r2 + 4);
    if ((8 & ~t7) == 0) { t8 = *G<u32>(r2 + 0x14); }
    if ((8 & ~t7) == 0) { *G<u32>(r1 + 0xc) = (((8 & ~t7) == 0) ? t8 : (r2 + 8)); }
    return (((8 & ~t7) == 0) ? t8 : (r2 + 8));
}

// 0x41a630: machine-generated draft
GFUNC(0x41a630, u32, sub_41A630, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{};
    u32 t1{}, t2{}, t5{}, t6{};
    float t3{}, t4{}, t7{};
    bool cnd_41a684{};
    const Frame fr(20, 4);   // 16 bytes of locals, 1 stack arguments
    *G<u32>(fr + 16) = a4;
    t1 = *G<u32>(fr + 0x10);
    r0 = 1;
    r6 = t1;
    r4 = r1 + 8;
    r5 = r3 + 8;
    r2 = 0;
L_41a648:
    t2 = *G<u32>(r3 + 4);
    r12 = r0 & ~t2;
    if ((r0 & ~t2) == 0) {
        t3 = *G<float>(r6);
        t4 = *G<float>(r5 + (r2 << 2));
        t5 = *G<u32>(r1 + 4);
        r7 = r5 + (r2 << 2);
        f0 = t3 * t4;
        f1 = t4;
        r12 = r0 & ~t5;
        if ((r0 & ~t5) == 0) goto L_41a6a0;
        *G<float>(r4 + (r2 << 2)) = f0;
        t6 = *G<u32>(r1 + 4);
        *G<u32>(r1 + 4) = t6 | r0;
        r7 = r4 + (r2 << 2);
        r12 = t6 | r0;
    }
L_41a684:
    cnd_41a684 = (s32)(r2 + 1) < (s32)4;
    r2 = r2 + 1;
    r0 = r0 << 1;
    if (cnd_41a684) goto L_41a648;
    return 1;
L_41a6a0:
    t7 = *G<float>(r4 + (r2 << 2));
    *G<float>(r4 + (r2 << 2)) = t7 + f0;
    r12 = r4 + (r2 << 2);
    f1 = t7;
    f0 = t7 + f0;
    goto L_41a684;
}

// 0x41a6b4: machine-generated draft
GFUNC(0x41a6b4, u32, sub_41A6B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t16{}, t2{}, t4{}, t5{}, t7{}, t8{};
    float t12{}, t15{}, t17{}, t3{}, t6{}, t9{};
    t1 = *G<u32>(r0);
    t2 = *G<u32>(t1);
    r4 = r2;
    r7 = r0;
    r5 = r1;
    f16 = f0;
    r8 = 0;
    r6 = t2;
    r0 = t1;
    if ((t2 & 8) == 0) {
        if ((r6 & 1) != 0) { t3 = *G<float>(r0 + 0xc); }
        f0 = (((r6 & 1) != 0) ? t3 : f16);
        if ((r6 & 1) == 0) {
            t4 = *G<u32>(r0 + 0xc);
            t5 = ((t4 == 0) ? r8 : ((t4 != 0) ? ((r0 + 0xc) + t4) : (r0 + 0xc)));
            t6 = subf_30AA40(t5, 0, r2, r3, f0, 0.0f, 0, 0, 0.0f, f3);
            r1 = 0;
            r0 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t6;
        }
        *G<float>(r5) = f0;
        r4 = r4 | 1;
    }
    if ((r6 & 0x10) == 0) {
        t7 = *G<u32>(r7);
        t8 = *G<u32>(t7);
        if ((t8 & 2) != 0) { t9 = *G<float>(t7 + 0x10); }
        r0 = t7;
        f0 = (((t8 & 2) != 0) ? t9 : f16);
        r1 = t8;
        if ((t8 & 2) == 0) {
            t10 = *G<u32>(r0 + 0x10);
            t11 = ((t10 == 0) ? r8 : ((t10 != 0) ? ((r0 + 0x10) + t10) : (r0 + 0x10)));
            t12 = subf_30AA40(t11, 0, r2, r3, f0, 0.0f, 0, 0, 0.0f, f3);
            r1 = 0;
            r0 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t12;
        }
        *G<float>(r5 + 4) = f0;
        r4 = r4 | 2;
    }
    if ((r6 & 0x20) == 0) {
        t13 = *G<u32>(r7);
        t14 = *G<u32>(t13);
        if ((t14 & 4) != 0) { t15 = *G<float>(t13 + 0x14); }
        r0 = t13;
        f0 = (((t14 & 4) != 0) ? t15 : f16);
        r1 = t14;
        if ((t14 & 4) == 0) {
            t16 = *G<u32>(r0 + 0x14);
            t17 = subf_30AA40(((t16 != 0) ? (t16 + (r0 + 0x14)) : r8), 0, r2, r3, f0, 0.0f, 0, 0, 0.0f, f3);
            r1 = 0;
            r8 = ((t16 != 0) ? (t16 + (r0 + 0x14)) : r8);
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t17;
            r0 = 0;
        }
        *G<float>(r5 + 8) = f0;
        r4 = r4 | 4;
    }
    return r4;
}

// 0x41a790: machine-generated draft
GFUNC(0x41a790, u32, sub_41A790, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t10{}, t11{}, t2{}, t28{}, t29{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{};
    t1 = *G<u32>(r0);
    t2 = *G<u32>(t1 + 8);
    r0 = t1;
    r3 = t2;
    switch (t2) {
        case 0: goto L_41a7c4;
        case 1: goto L_41a7c4;
        case 2: goto L_41a7d0;
        case 3: goto L_41a7dc;
        case 4: goto L_41a7fc;
        case 5: goto L_41a828;
        case 6: goto L_41a844;
        case 7: goto L_41a87c;
    }
    return r0;
L_41a7c4:
    r0 = *G<u32>(r2);
L_41a7c8:
    *G<u32>(r1) = r0;
    return r0;
L_41a7d0:
    t4 = *G<u8>(r2);
    *G<u8>(r1) = t4;
    return t4;
L_41a7dc:
    t5 = *G<u32>(r0);
    if ((t5 & 4) == 0) { t6 = *G<u32>(r2); }
    if ((t5 & 4) == 0) { *G<u32>(r1) = (((t5 & 4) == 0) ? t6 : r3); }
    if ((t5 & 8) == 0) { t7 = *G<u32>(r2 + 4); }
    if ((t5 & 8) == 0) { *G<u32>(r1 + 4) = (((t5 & 8) == 0) ? t7 : t5); }
    return (((t5 & 8) == 0) ? t7 : t5);
L_41a7fc:
    t8 = *G<u32>(r0);
    if ((t8 & 8) == 0) { t9 = *G<u32>(r2); }
    if ((t8 & 8) == 0) { *G<u32>(r1) = (((t8 & 8) == 0) ? t9 : r3); }
    if ((t8 & 0x10) == 0) { t10 = *G<u32>(r2 + 4); }
    if ((t8 & 0x10) == 0) { *G<u32>(r1 + 4) = (((t8 & 0x10) == 0) ? t10 : (((t8 & 8) == 0) ? t9 : r3)); }
    if ((t8 & 0x20) == 0) { t11 = *G<u32>(r2 + 8); }
    if ((t8 & 0x20) == 0) { *G<u32>(r1 + 8) = (((t8 & 0x20) == 0) ? t11 : t8); }
    return (((t8 & 0x20) == 0) ? t11 : t8);
L_41a828:
    t12 = *G<float>(r2);
    t13 = *G<float>(r2 + 4);
    t14 = *G<float>(r2 + 8);
    t15 = *G<float>(r2 + 0xc);
    t16 = *G<float>(r2 + 0x10);
    t17 = *G<float>(r2 + 0x14);
    t18 = *G<float>(r2 + 0x18);
    t19 = *G<float>(r2 + 0x1c);
    *G<float>(r1) = t12;
    *G<float>(r1 + 4) = t13;
    *G<float>(r1 + 8) = t14;
    *G<float>(r1 + 0xc) = t15;
    *G<float>(r1 + 0x10) = t16;
    *G<float>(r1 + 0x14) = t17;
    *G<float>(r1 + 0x18) = t18;
    *G<float>(r1 + 0x1c) = t19;
    t20 = *G<float>(r2 + 0x20);
    t21 = *G<float>(r2 + 0x24);
    t22 = *G<float>(r2 + 0x28);
    t23 = *G<float>(r2 + 0x2c);
    t24 = *G<float>(r2 + 0x30);
    t25 = *G<float>(r2 + 0x34);
    t26 = *G<float>(r2 + 0x38);
    t27 = *G<float>(r2 + 0x3c);
    *G<float>(r1 + 0x20) = t20;
    *G<float>(r1 + 0x24) = t21;
    *G<float>(r1 + 0x28) = t22;
    *G<float>(r1 + 0x2c) = t23;
    *G<float>(r1 + 0x30) = t24;
    *G<float>(r1 + 0x34) = t25;
    *G<float>(r1 + 0x38) = t26;
    *G<float>(r1 + 0x3c) = t27;
    return r0;
L_41a844:
    t28 = *G<u32>(r0);
    if ((t28 & 0x10) == 0) { t29 = *G<u32>(r2); }
    if ((t28 & 0x10) == 0) { *G<u32>(r1) = (((t28 & 0x10) == 0) ? t29 : r3); }
    if ((t28 & 0x20) == 0) { t30 = *G<u32>(r2 + 4); }
    if ((t28 & 0x20) == 0) { *G<u32>(r1 + 4) = (((t28 & 0x20) == 0) ? t30 : (((t28 & 0x10) == 0) ? t29 : r3)); }
    if ((t28 & 0x40) == 0) { t31 = *G<u32>(r2 + 8); }
    t32 = (((t28 & 0x40) == 0) ? t31 : (((t28 & 0x20) == 0) ? t30 : (((t28 & 0x10) == 0) ? t29 : r3)));
    if ((t28 & 0x40) == 0) { *G<u32>(r1 + 8) = t32; }
    if ((t28 & 0x80) == 0) { t33 = *G<u32>(r2 + 0xc); }
    if ((t28 & 0x80) == 0) { *G<u32>(r1 + 0xc) = (((t28 & 0x80) == 0) ? t33 : t28); }
    return (((t28 & 0x80) == 0) ? t33 : t28);
L_41a87c:
    t34 = *G<u32>(r2);
    t35 = (((t34 != 0) && ((t34 + r2) != 0)) ? (((t34 != 0) ? (t34 + r2) : t34) - r1) : ((t34 != 0) ? (t34 + r2) : t34));
    if ((t34 == 0) || ((t34 + r2) == 0)) { *G<u32>(r1) = 0; }
    r0 = t35;
    r3 = 0;
    if ((t34 != 0) && ((t34 + r2) != 0)) goto L_41a7c8;
    return r0;
}

// 0x41a7c8: machine-generated draft
GFUNC(0x41a7c8, u32, sub_41A7C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r1) = r0;
    return r0;
}

// 0x41a89c: machine-generated draft
// not decompiled yet: sub_3BF8B4, sub_3BF8F4, sub_41A6B4, sub_41AABC, sub_41ABD4
GFUNC(0x41a89c, u32, sub_41A89C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t17{}, t18{}, t2{}, t20{}, t21{}, t23{}, t25{}, t26{}, t27{}, t28{}, t3{}, t30{}, t31{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t5{}, t7{}, t8{}, t9{};
    float t16{}, t19{}, t22{}, t24{}, t29{}, t32{}, t4{}, t6{};
    bool cnd_41aa5c{};
    t1 = *G<u32>(r0);
    t2 = *G<u32>(t1 + 8);
    r6 = r0;
    r5 = r1;
    r4 = r2;
    r8 = 0;
    r0 = t1;
    r1 = t2;
    switch (t2) {
        case 0: goto L_41a8e8;
        case 1: goto L_41a914;
        case 2: goto L_41a944;
        case 3: goto L_41a978;
        case 4: goto L_41a9f4;
        case 5: goto L_41aa0c;
        case 6: goto L_41aa20;
        case 7: goto L_41aa38;
    }
    goto L_41aab0;
L_41a8e8:
    t3 = *G<u32>(r0);
    if ((t3 & 1) != 0) { t4 = *G<float>(r0 + 0xc); }
    r1 = t3;
    f0 = (((t3 & 1) != 0) ? t4 : f0);
    if ((t3 & 1) == 0) {
        t5 = *G<u32>(r0 + 0xc);
        t6 = subf_30AA40(((t5 != 0) ? (t5 + (r0 + 0xc)) : r8), 0, r2, r3, f0, 0.0f, 0, 0, 0.0f, f3);
        r1 = 0;
        r8 = ((t5 != 0) ? (t5 + (r0 + 0xc)) : r8);
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t6;
        r0 = 0;
    }
    *G<float>(r5) = f0;
    goto L_41a93c;
L_41a914:
    t7 = *G<u32>(r0);
    if ((t7 & 1) != 0) { t8 = *G<u32>(r0 + 0xc); }
    r1 = t7;
    r0 = (((t7 & 1) != 0) ? t8 : r0);
    if ((t7 & 1) == 0) {
        t9 = *G<u32>(r0 + 0xc);
        t10 = (u32)sub_3BF8B4(((t9 != 0) ? (t9 + (r0 + 0xc)) : r8), 0, r2, r3, f0, 0.0f, 0, 0, 0.0f, f3);
        r1 = 0;
        r8 = ((t9 != 0) ? (t9 + (r0 + 0xc)) : r8);
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r0 = t10;
    }
    *G<u32>(r5) = r0;
L_41a93c:
    r4 = r4 | 1;
    goto L_41aab0;
L_41a944:
    t11 = *G<u32>(r0);
    t12 = (((t11 & 1) != 0) ? ((((t11 & 1) != 0) ? (t11 & 2) : r0) >> 1) : (((t11 & 1) != 0) ? (t11 & 2) : r0));
    r1 = t11;
    r0 = t12;
    if ((t11 & 1) == 0) {
        t13 = *G<u32>(r0 + 0xc);
        t14 = (u32)sub_3BF8F4(((t13 != 0) ? (t13 + (r0 + 0xc)) : r8), 0, r2, r3, f0, 0.0f, 0, 0, 0.0f, f3);
        r1 = 0;
        r8 = ((t13 != 0) ? (t13 + (r0 + 0xc)) : r8);
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r0 = t14;
    }
    *G<u8>(r5) = r0;
    r4 = r4 | 1;
    goto L_41aab0;
L_41a978:
    t15 = *G<u32>(r0);
    f16 = f0;
    r7 = t15;
    if ((t15 & 4) == 0) {
        if ((r7 & 1) != 0) { t16 = *G<float>(r0 + 0xc); }
        f0 = (((r7 & 1) != 0) ? t16 : f16);
        if ((r7 & 1) == 0) {
            t17 = *G<u32>(r0 + 0xc);
            t18 = ((t17 == 0) ? r8 : ((t17 != 0) ? ((r0 + 0xc) + t17) : (r0 + 0xc)));
            t19 = subf_30AA40(t18, 0, r2, r3, f0, 0.0f, 0, 0, 0.0f, f3);
            r1 = 0;
            r0 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t19;
        }
        *G<float>(r5) = f0;
        r4 = r4 | 1;
    }
    if ((r7 & 8) != 0) goto L_41aab0;
    t20 = *G<u32>(r6);
    t21 = *G<u32>(t20);
    if ((t21 & 2) != 0) { t22 = *G<float>(t20 + 0x10); }
    r0 = t20;
    f0 = (((t21 & 2) != 0) ? t22 : f16);
    r1 = t21;
    if ((t21 & 2) == 0) {
        t23 = *G<u32>(r0 + 0x10);
        t24 = subf_30AA40(((t23 != 0) ? (t23 + (r0 + 0x10)) : r8), 0, r2, r3, f0, 0.0f, 0, 0, 0.0f, f3);
        r1 = 0;
        r8 = ((t23 != 0) ? (t23 + (r0 + 0x10)) : r8);
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t24;
        r0 = 0;
    }
    *G<float>(r5 + 4) = f0;
    r4 = r4 | 2;
    goto L_41aab0;
L_41a9f4:
    t25 = (u32)sub_41A6B4(r6, r5, r2, r3, f0, 0.0f, 0, 0, 0.0f, f3);
    r1 = 0;
    r0 = t25;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_41aa18;
L_41aa0c:
    t26 = (u32)sub_41ABD4(r6, r5, r2, r3, f0, 0.0f, 0, 0, 0.0f, f3);
    r1 = 0;
    r0 = t26;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_41aa18:
    r4 = r0;
    goto L_41aab0;
L_41aa20:
    t27 = (u32)sub_41AABC(r6, r5, r2, r3, f0, 0.0f, 0, 0, 0.0f, f3);
    r1 = 0;
    r0 = t27;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t27;
    goto L_41aab0;
L_41aa38:
    t28 = *G<u32>(r0);
    if ((t28 & 1) != 0) { t29 = *G<float>(r0 + 0xc); }
    r1 = t28;
    f0 = (((t28 & 1) != 0) ? t29 : f0);
    if ((t28 & 1) == 0) {
        t30 = *G<u32>(r0 + 0xc);
        t31 = ((t30 == 0) ? r8 : ((t30 != 0) ? ((r0 + 0xc) + t30) : (r0 + 0xc)));
        t32 = subf_30AA40(t31, 0, r2, r3, f0, 0.0f, 0, 0, 0.0f, f3);
        r1 = 0;
        r0 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t32;
    }
    cnd_41aa5c = (s32)ftos(f0) < (s32)0;
    r1 = ftos(f0);
    f0 = u2f(ftos(f0));
    if (!(cnd_41aa5c)) {
        t33 = *G<u32>(r6);
        t34 = *G<u32>(t33 + 0x10);
        r0 = t33;
        r2 = t34;
        if ((s32)t34 > (s32)r1) {
            t35 = *G<u32>(r0 + 0x14);
            t36 = ((t35 == 0) ? r8 : ((t35 != 0) ? ((r0 + 0x14) + t35) : (r0 + 0x14)));
            t37 = *G<u32>(t36 + (r1 << 2));
            t38 = ((t37 == 0) ? r8 : ((t37 != 0) ? ((t36 + (r1 << 2)) + t37) : (t36 + (r1 << 2))));
            if (t38 == 0) { *G<u32>(r5) = r8; }
            if (t38 != 0) { *G<u32>(r5) = ((t38 != 0) ? (t38 - r5) : t38); }
            r2 = t35;
            r0 = ((t38 != 0) ? (t38 - r5) : t38);
            r1 = t37;
            goto L_41a93c;
        }
    }
L_41aab0:
    return r4;
}

// 0x41aabc: machine-generated draft
GFUNC(0x41aabc, u32, sub_41AABC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t16{}, t17{}, t19{}, t2{}, t20{}, t22{}, t4{}, t5{}, t7{}, t8{};
    float t12{}, t15{}, t18{}, t21{}, t23{}, t3{}, t6{}, t9{};
    t1 = *G<u32>(r0);
    t2 = *G<u32>(t1);
    r4 = r2;
    r7 = r0;
    r5 = r1;
    f16 = f0;
    r8 = 0;
    r6 = t2;
    r0 = t1;
    if ((t2 & 0x10) == 0) {
        if ((r6 & 1) != 0) { t3 = *G<float>(r0 + 0xc); }
        f0 = (((r6 & 1) != 0) ? t3 : f16);
        if ((r6 & 1) == 0) {
            t4 = *G<u32>(r0 + 0xc);
            t5 = ((t4 == 0) ? r8 : ((t4 != 0) ? ((r0 + 0xc) + t4) : (r0 + 0xc)));
            t6 = subf_30AA40(t5, 0, r2, r3, f0, 0.0f, 0, 0, 0.0f, f3);
            r1 = 0;
            r0 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t6;
        }
        *G<float>(r5) = f0;
        r4 = r4 | 1;
    }
    if ((r6 & 0x20) == 0) {
        t7 = *G<u32>(r7);
        t8 = *G<u32>(t7);
        if ((t8 & 2) != 0) { t9 = *G<float>(t7 + 0x10); }
        r0 = t7;
        f0 = (((t8 & 2) != 0) ? t9 : f16);
        r1 = t8;
        if ((t8 & 2) == 0) {
            t10 = *G<u32>(r0 + 0x10);
            t11 = ((t10 == 0) ? r8 : ((t10 != 0) ? ((r0 + 0x10) + t10) : (r0 + 0x10)));
            t12 = subf_30AA40(t11, 0, r2, r3, f0, 0.0f, 0, 0, 0.0f, f3);
            r1 = 0;
            r0 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t12;
        }
        *G<float>(r5 + 4) = f0;
        r4 = r4 | 2;
    }
    if ((r6 & 0x40) == 0) {
        t13 = *G<u32>(r7);
        t14 = *G<u32>(t13);
        if ((t14 & 4) != 0) { t15 = *G<float>(t13 + 0x14); }
        r0 = t13;
        f0 = (((t14 & 4) != 0) ? t15 : f16);
        r1 = t14;
        if ((t14 & 4) == 0) {
            t16 = *G<u32>(r0 + 0x14);
            t17 = ((t16 == 0) ? r8 : ((t16 != 0) ? ((r0 + 0x14) + t16) : (r0 + 0x14)));
            t18 = subf_30AA40(t17, 0, r2, r3, f0, 0.0f, 0, 0, 0.0f, f3);
            r1 = 0;
            r0 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t18;
        }
        *G<float>(r5 + 8) = f0;
        r4 = r4 | 4;
    }
    if ((r6 & 0x80) == 0) {
        t19 = *G<u32>(r7);
        t20 = *G<u32>(t19);
        if ((t20 & 8) != 0) { t21 = *G<float>(t19 + 0x18); }
        r0 = t19;
        f0 = (((t20 & 8) != 0) ? t21 : f16);
        r1 = t20;
        if ((t20 & 8) == 0) {
            t22 = *G<u32>(r0 + 0x18);
            t23 = subf_30AA40(((t22 != 0) ? (t22 + (r0 + 0x18)) : r8), 0, r2, r3, f0, 0.0f, 0, 0, 0.0f, f3);
            r1 = 0;
            r8 = ((t22 != 0) ? (t22 + (r0 + 0x18)) : r8);
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t23;
            r0 = 0;
        }
        *G<float>(r5 + 0xc) = f0;
        r4 = r4 | 8;
    }
    return r4;
}

// 0x41abd4: machine-generated draft
// not decompiled yet: sub_30B76C, sub_30B7A0, sub_30B7FC, sub_31C880, sub_321408
GFUNC(0x41abd4, u32, sub_41ABD4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f4{}, f5{}, f6{}, f7{}, f8{}, f9{}, f10{}, f11{}, f12{}, f13{}, f14{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{}, f24{}, f25{}, f26{};
    u32 t1{}, t10{}, t12{}, t13{}, t16{}, t17{}, t19{}, t2{}, t20{}, t23{}, t24{}, t26{}, t27{}, t30{}, t31{}, t33{}, t34{}, t37{}, t38{}, t40{}, t41{}, t44{}, t45{}, t47{}, t48{}, t5{}, t51{}, t52{}, t54{}, t55{}, t58{}, t59{}, t6{}, t61{}, t62{}, t64{}, t65{}, t67{}, t68{}, t69{}, t70{}, t9{}, t92{}, t96{}, t97{}, t98{}, t99{};
    float t11{}, t14{}, t15{}, t18{}, t21{}, t22{}, t25{}, t28{}, t29{}, t3{}, t32{}, t35{}, t36{}, t39{}, t4{}, t42{}, t43{}, t46{}, t49{}, t50{}, t53{}, t56{}, t57{}, t60{}, t63{}, t66{}, t7{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t89{}, t90{}, t93{}, t94{}, t95{};
    bool cnd_41af18{}, cnd_41af34{}, cnd_41af50{};
    t1 = *G<u32>(r0);
    t2 = *G<u32>(t1);
    if ((t2 & 0x10000) != 0) { t3 = *G<float>(r3); }
    r6 = r0;
    r4 = r3;
    r7 = r1;
    r11 = r2;
    r8 = 0;
    f20 = f0;
    r5 = t2;
    r0 = t1;
    f0 = (((t2 & 0x10000) != 0) ? t3 : f0);
    if ((t2 & 0x10000) == 0) {
        if ((r5 & 0x40) != 0) { t4 = *G<float>(r0 + 0xc); }
        f0 = (((r5 & 0x40) != 0) ? t4 : f20);
        if ((r5 & 0x40) == 0) {
            t5 = *G<u32>(r0 + 0xc);
            t6 = ((t5 == 0) ? r8 : ((t5 != 0) ? ((r0 + 0xc) + t5) : (r0 + 0xc)));
            t7 = subf_30AA40(t6, 0, r2, r3, f0, 0.0f, 0, 0, 0.0f, f3);
            r1 = 0;
            r0 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t7;
        }
    }
    if ((r5 & 0x20000) != 0) { t8 = *G<float>(r4 + 4); }
    f19 = f0;
    f0 = (((r5 & 0x20000) != 0) ? t8 : f0);
    if ((r5 & 0x20000) == 0) {
        t9 = *G<u32>(r6);
        t10 = *G<u32>(t9);
        if ((t10 & 0x80) != 0) { t11 = *G<float>(t9 + 0x10); }
        r0 = t9;
        f0 = (((t10 & 0x80) != 0) ? t11 : f20);
        r1 = t10;
        if ((t10 & 0x80) == 0) {
            t12 = *G<u32>(r0 + 0x10);
            t13 = ((t12 == 0) ? r8 : ((t12 != 0) ? ((r0 + 0x10) + t12) : (r0 + 0x10)));
            t14 = subf_30AA40(t13, 0, r2, r3, f0, 0.0f, 0, 0, 0.0f, f3);
            r1 = 0;
            r0 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t14;
        }
    }
    if ((r5 & 0x40000) != 0) { t15 = *G<float>(r4 + 8); }
    f23 = f0;
    f0 = (((r5 & 0x40000) != 0) ? t15 : f0);
    if ((r5 & 0x40000) == 0) {
        t16 = *G<u32>(r6);
        t17 = *G<u32>(t16);
        if ((t17 & 0x100) != 0) { t18 = *G<float>(t16 + 0x14); }
        r0 = t16;
        f0 = (((t17 & 0x100) != 0) ? t18 : f20);
        r1 = t17;
        if ((t17 & 0x100) == 0) {
            t19 = *G<u32>(r0 + 0x14);
            t20 = ((t19 == 0) ? r8 : ((t19 != 0) ? ((r0 + 0x14) + t19) : (r0 + 0x14)));
            t21 = subf_30AA40(t20, 0, r2, r3, f0, 0.0f, 0, 0, 0.0f, f3);
            r1 = 0;
            r0 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t21;
        }
    }
    if ((r5 & 0x80000) != 0) { t22 = *G<float>(r4 + 0xc); }
    f21 = f0;
    f0 = (((r5 & 0x80000) != 0) ? t22 : f0);
    if ((r5 & 0x80000) == 0) {
        t23 = *G<u32>(r6);
        t24 = *G<u32>(t23);
        if ((t24 & 0x200) != 0) { t25 = *G<float>(t23 + 0x18); }
        r0 = t23;
        f0 = (((t24 & 0x200) != 0) ? t25 : f20);
        r1 = t24;
        if ((t24 & 0x200) == 0) {
            t26 = *G<u32>(r0 + 0x18);
            t27 = ((t26 == 0) ? r8 : ((t26 != 0) ? ((r0 + 0x18) + t26) : (r0 + 0x18)));
            t28 = subf_30AA40(t27, 0, r2, r3, f0, 0.0f, 0, 0, 0.0f, f3);
            r1 = 0;
            r0 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t28;
        }
    }
    if ((r5 & 0x100000) != 0) { t29 = *G<float>(r4 + 0x10); }
    f17 = f0;
    f0 = (((r5 & 0x100000) != 0) ? t29 : f0);
    if ((r5 & 0x100000) == 0) {
        t30 = *G<u32>(r6);
        t31 = *G<u32>(t30);
        if ((t31 & 0x400) != 0) { t32 = *G<float>(t30 + 0x1c); }
        r0 = t30;
        f0 = (((t31 & 0x400) != 0) ? t32 : f20);
        r1 = t31;
        if ((t31 & 0x400) == 0) {
            t33 = *G<u32>(r0 + 0x1c);
            t34 = ((t33 == 0) ? r8 : ((t33 != 0) ? ((r0 + 0x1c) + t33) : (r0 + 0x1c)));
            t35 = subf_30AA40(t34, 0, r2, r3, f0, 0.0f, 0, 0, 0.0f, f3);
            r1 = 0;
            r0 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t35;
        }
    }
    if ((r5 & 0x200000) != 0) { t36 = *G<float>(r4 + 0x14); }
    f22 = f0;
    f0 = (((r5 & 0x200000) != 0) ? t36 : f0);
    if ((r5 & 0x200000) == 0) {
        t37 = *G<u32>(r6);
        t38 = *G<u32>(t37);
        if ((t38 & 0x800) != 0) { t39 = *G<float>(t37 + 0x20); }
        r0 = t37;
        f0 = (((t38 & 0x800) != 0) ? t39 : f20);
        r1 = t38;
        if ((t38 & 0x800) == 0) {
            t40 = *G<u32>(r0 + 0x20);
            t41 = ((t40 == 0) ? r8 : ((t40 != 0) ? ((r0 + 0x20) + t40) : (r0 + 0x20)));
            t42 = subf_30AA40(t41, 0, r2, r3, f0, 0.0f, 0, 0, 0.0f, f3);
            r1 = 0;
            r0 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t42;
        }
    }
    if ((r5 & 0x800000) != 0) { t43 = *G<float>(r4 + 0x18); }
    f24 = f0;
    f0 = (((r5 & 0x800000) != 0) ? t43 : f0);
    if ((r5 & 0x800000) == 0) {
        t44 = *G<u32>(r6);
        t45 = *G<u32>(t44);
        if ((t45 & 0x2000) != 0) { t46 = *G<float>(t44 + 0x28); }
        r0 = t44;
        f0 = (((t45 & 0x2000) != 0) ? t46 : f20);
        r1 = t45;
        if ((t45 & 0x2000) == 0) {
            t47 = *G<u32>(r0 + 0x28);
            t48 = ((t47 == 0) ? r8 : ((t47 != 0) ? ((r0 + 0x28) + t47) : (r0 + 0x28)));
            t49 = subf_30AA40(t48, 0, r2, t47, f0, 0.0f, 0, 0, 0.0f, f3);
            r3 = 0;
            r0 = 0;
            r1 = 0;
            r2 = 0;
            r14 = 0;
            f0 = t49;
        }
    }
    if ((r5 & 0x1000000) != 0) { t50 = *G<float>(r4 + 0x1c); }
    f16 = f0;
    f0 = (((r5 & 0x1000000) != 0) ? t50 : f0);
    if ((r5 & 0x1000000) == 0) {
        t51 = *G<u32>(r6);
        t52 = *G<u32>(t51);
        if ((t52 & 0x4000) != 0) { t53 = *G<float>(t51 + 0x2c); }
        r0 = t51;
        f0 = (((t52 & 0x4000) != 0) ? t53 : f20);
        r3 = t52;
        if ((t52 & 0x4000) == 0) {
            t54 = *G<u32>(r0 + 0x2c);
            t55 = ((t54 == 0) ? r8 : ((t54 != 0) ? ((r0 + 0x2c) + t54) : (r0 + 0x2c)));
            t56 = subf_30AA40(t55, 0, r2, t54, f0, 0.0f, 0, 0, 0.0f, f3);
            r3 = 0;
            r0 = 0;
            r1 = 0;
            r2 = 0;
            r14 = 0;
            f0 = t56;
        }
    }
    if ((r5 & 0x2000000) != 0) { t57 = *G<float>(r4 + 0x20); }
    f18 = f0;
    f0 = (((r5 & 0x2000000) != 0) ? t57 : f0);
    if ((r5 & 0x2000000) == 0) {
        t58 = *G<u32>(r6);
        t59 = *G<u32>(t58);
        if ((t59 & 0x8000) != 0) { t60 = *G<float>(t58 + 0x30); }
        r0 = t58;
        f0 = (((t59 & 0x8000) != 0) ? t60 : f20);
        r1 = t59;
        if ((t59 & 0x8000) == 0) {
            t61 = *G<u32>(r0 + 0x30);
            t62 = ((t61 == 0) ? r8 : ((t61 != 0) ? ((r0 + 0x30) + t61) : (r0 + 0x30)));
            t63 = subf_30AA40(t62, 0, r2, r3, f0, 0.0f, 0, 0, 0.0f, f3);
            r1 = 0;
            r0 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t63;
        }
    }
    f20 = f0;
    f25 = 0.0f;
    r4 = ((r7 == 0) ? 0 : r4);
    if (r7 != 0) {
        t64 = *G<u32>(0x5b1e6c);
        r0 = t64;
        f26 = 1.0f;
        r4 = r7;
        if ((t64 & 1) == 0) {
            t65 = (u32)sub_321408(0x5b1e6c, r1, r2, r3);
            t66 = xr.s0;
            r0 = t65;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t66;
            if (t65 != 0) {
                *G<float>(0x60ae8c) = f26;
                *G<float>(0x60ae90) = f25;
                *G<float>(0x60ae94) = f25;
                *G<float>(0x60ae98) = f25;
                *G<float>(0x60ae9c) = f25;
                *G<float>(0x60aea0) = f26;
                *G<float>(0x60aea4) = f25;
                *G<float>(0x60aea8) = f25;
                *G<float>(0x60aeac) = f25;
                *G<float>(0x60aeb0) = f25;
                *G<float>(0x60aeb4) = f26;
                *G<float>(0x60aeb8) = f25;
                r0 = 0x5b1e6c;
                r1 = 0x60aeb0;
            }
        }
        t67 = (u32)sub_31C880(r4, 0x60ae8c);
        *G<float>(r4 + 0x30) = f26;
        *G<float>(r4 + 0x34) = f26;
        *G<float>(r4 + 0x38) = f26;
        *G<u32>(r4 + 0x3c) = 0x801;
        r1 = 0;
        r0 = 0x801;
        r2 = 0;
        r14 = 0;
        r4 = r7;
    }
    *G<float>(r4 + 0x30) = f19;
    *G<float>(r4 + 0x34) = f23;
    *G<float>(r4 + 0x38) = f21;
    t68 = (!((f17 * 40.7436637878418f) < f25) ? 0 : (((f17 * 40.7436637878418f) < f25) ? 1 : r12));
    t69 = (!((f22 * 40.7436637878418f) < f25) ? 0 : (((f22 * 40.7436637878418f) < f25) ? 1 : r7));
    t70 = (!((f24 * 40.7436637878418f) < f25) ? 0 : (((f24 * 40.7436637878418f) < f25) ? 1 : r6));
    f2 = fabsf((f24 * 40.7436637878418f));
    r0 = 0x47800000;
    f0 = fabsf((f17 * 40.7436637878418f));
    f1 = fabsf((f22 * 40.7436637878418f));
    r12 = t68;
    r1 = f2u(fabsf((f17 * 40.7436637878418f)));
    r7 = t69;
    f3 = 65536.0f;
    r6 = t70;
    if ((s32)f2u(fabsf((f17 * 40.7436637878418f))) >= (s32)0x47800000) {
    L_41af18:
        cnd_41af18 = (s32)f2u((f0 - f3)) >= (s32)r0;
        r10 = f2u((f0 - f3));
        f0 = f0 - f3;
        if (cnd_41af18) goto L_41af18;
    }
    r1 = f2u(f1);
    if ((s32)f2u(f1) >= (s32)r0) {
    L_41af34:
        cnd_41af34 = (s32)f2u((f1 - f3)) >= (s32)r0;
        r9 = f2u((f1 - f3));
        f1 = f1 - f3;
        if (cnd_41af34) goto L_41af34;
    }
    r1 = f2u(f2);
    if ((s32)f2u(f2) >= (s32)r0) {
    L_41af50:
        cnd_41af50 = (s32)f2u((f2 - f3)) >= (s32)r0;
        r5 = f2u((f2 - f3));
        f2 = f2 - f3;
        if (cnd_41af50) goto L_41af50;
    }
    t71 = *G<float>((0x4a1708 + (((u32)(u16)ftou(f0) & 0xff) << 4)) + 4);
    t72 = *G<float>((0x4a1708 + (((u32)(u16)ftou(f1) & 0xff) << 4)) + 4);
    t73 = *G<float>(0x4a1708 + (((u32)(u16)ftou(f2) & 0xff) << 4));
    t74 = *G<float>((0x4a1708 + (((u32)(u16)ftou(f2) & 0xff) << 4)) + 4);
    t75 = *G<float>(0x4a1708 + (((u32)(u16)ftou(f0) & 0xff) << 4));
    t76 = *G<float>(0x4a1708 + (((u32)(u16)ftou(f1) & 0xff) << 4));
    t77 = *G<float>((0x4a1708 + (((u32)(u16)ftou(f0) & 0xff) << 4)) + 8);
    t78 = *G<float>((0x4a1708 + (((u32)(u16)ftou(f0) & 0xff) << 4)) + 0xc);
    t79 = *G<float>((0x4a1708 + (((u32)(u16)ftou(f1) & 0xff) << 4)) + 8);
    t80 = *G<float>((0x4a1708 + (((u32)(u16)ftou(f1) & 0xff) << 4)) + 0xc);
    t81 = *G<float>((0x4a1708 + (((u32)(u16)ftou(f2) & 0xff) << 4)) + 8);
    t82 = *G<float>((0x4a1708 + (((u32)(u16)ftou(f2) & 0xff) << 4)) + 0xc);
    t83 = ((r12 != 0) ? -(t75 + (f0 - (float)(u32)(u16)ftou(f0)) * t77) : (t75 + (f0 - (float)(u32)(u16)ftou(f0)) * t77));
    t84 = ((r7 != 0) ? -(t76 + (f1 - (float)(u32)(u16)ftou(f1)) * t79) : (t76 + (f1 - (float)(u32)(u16)ftou(f1)) * t79));
    t85 = ((r6 != 0) ? -(t73 + (f2 - (float)(u32)(u16)ftou(f2)) * t81) : (t73 + (f2 - (float)(u32)(u16)ftou(f2)) * t81));
    t86 = (t71 + (f0 - (float)(u32)(u16)ftou(f0)) * t78) * (t74 + (f2 - (float)(u32)(u16)ftou(f2)) * t82);
    t87 = (t74 + (f2 - (float)(u32)(u16)ftou(f2)) * t82) * (t72 + (f1 - (float)(u32)(u16)ftou(f1)) * t80);
    *G<float>(r4 + 0x20) = -t84;
    t88 = (t71 + (f0 - (float)(u32)(u16)ftou(f0)) * t78) * (t72 + (f1 - (float)(u32)(u16)ftou(f1)) * t80);
    *G<float>(r4) = t87;
    *G<float>(r4 + 0x10) = t85 * (t72 + (f1 - (float)(u32)(u16)ftou(f1)) * t80);
    *G<float>(r4 + 0x24) = t83 * (t72 + (f1 - (float)(u32)(u16)ftou(f1)) * t80);
    *G<float>(r4 + 0x28) = t88;
    t89 = (t83 * (t74 + (f2 - (float)(u32)(u16)ftou(f2)) * t82)) * t84 - ((t71 + (f0 - (float)(u32)(u16)ftou(f0)) * t78) * t85);
    t90 = ((t71 + (f0 - (float)(u32)(u16)ftou(f0)) * t78) * t85) * t84 - (t83 * (t74 + (f2 - (float)(u32)(u16)ftou(f2)) * t82));
    *G<float>(r4 + 4) = t89;
    *G<float>(r4 + 8) = (t83 * t85) + t86 * t84;
    *G<float>(r4 + 0x14) = t86 + (t83 * t85) * t84;
    *G<float>(r4 + 0x18) = t90;
    *G<u32>(r4 + 0xc) = r8;
    *G<u32>(r4 + 0x1c) = r8;
    *G<u32>(r4 + 0x2c) = r8;
    *G<float>(r4 + 0xc) = f16;
    *G<float>(r4 + 0x1c) = f18;
    *G<float>(r4 + 0x2c) = f20;
    *G<u32>(r4 + 0x3c) = *G<u32>(r4 + 0x3c) | 0x800;
    t92 = *G<u32>(r4 + 0x3c);
    f3 = t84;
    r0 = 8 & ~t92;
    r1 = t92;
    r3 = (0x4a1708 + (((u32)(u16)ftou(f2) & 0xff) << 4)) + 8;
    f4 = t89;
    r5 = (u32)(u16)ftou(f2) & 0xff;
    f5 = t85 * (t72 + (f1 - (float)(u32)(u16)ftou(f1)) * t80);
    f6 = t88;
    f0 = (t71 + (f0 - (float)(u32)(u16)ftou(f0)) * t78) * t85;
    f8 = t72 + (f1 - (float)(u32)(u16)ftou(f1)) * t80;
    f7 = t87;
    f9 = (t83 * t85) + t86 * t84;
    f10 = t83 * t85;
    f11 = t83 * (t72 + (f1 - (float)(u32)(u16)ftou(f1)) * t80);
    f12 = t80;
    f13 = t81;
    f14 = t82;
    f2 = t90;
    f1 = t86 + (t83 * t85) * t84;
    if ((8 & ~t92) != 0) {
        *G<u32>(r4 + 0x3c) = r1 & 0xfffff9ff;
        t93 = *G<float>(r4 + 0x34);
        t94 = *G<float>(r4 + 0x30);
        r1 = r1 & 0xfffff9ff;
        f1 = t93;
        f0 = t94;
        r0 = r4 + 0x30;
        if (t94 == t93) {
            t95 = *G<float>(r0 + 8);
            f1 = t95;
            if (f0 == t95) {
                *G<u32>(r4 + 0x3c) = r1 | 0x400;
                t96 = *G<u32>(r0);
                if (t96 == 0x3f800000) { *G<u32>(r4 + 0x3c) = ((t96 == 0x3f800000) ? ((r1 | 0x400) | 0x200) : t96); }
                r0 = ((t96 == 0x3f800000) ? ((r1 | 0x400) | 0x200) : t96);
                r2 = r4;
                r1 = r1 | 0x400;
            }
        }
    }
    t97 = (u32)sub_30B7FC(r4);
    t98 = (u32)sub_30B7A0(r4);
    t99 = (u32)sub_30B76C(r4);
    return r11;
}

// 0x41b154: machine-generated draft
GFUNC(0x41b154, float, sub_41B154, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t4{};
    t1 = *G<u32>(r0 + 0x3c);
    t4 = vcallx(t1, 2, *G<u32>(*G<u32>(t1) + 8), r2, r3, f0, f1);
    return (float)(s32)t4 * *G<float>(r0 + 0x24);
}

// 0x41b180: machine-generated draft
GFUNC(0x41b180, float, sub_41B180, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t4{};
    t1 = *G<u32>(r0 + 0x3c);
    t4 = vcallx(t1, 4, *G<u32>(*G<u32>(t1) + 0x10), r2, r3, f0, f1);
    return (float)(s32)t4 * *G<float>(r0 + 0x28);
}

// 0x41b1ac: machine-generated draft
GFUNC(0x41b1ac, float, sub_41B1AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t4{};
    t1 = *G<u32>(r0 + 0x3c);
    t4 = vcallx(t1, 3, *G<u32>(*G<u32>(t1) + 0xc), r2, r3, f0, f1, 0, 0, f2, f3);
    return (float)(s32)t4 * *G<float>(r0 + 0x28);
}

// 0x41b1d8: machine-generated draft
GFUNC(0x41b1d8, u32, sub_41B1D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0x4a64ec;
}

// 0x41b1e4: machine-generated draft
GFUNC(0x41b1e4, u32, sub_41B1E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u32>(r0 + 0x680);
    t2 = ((r1 > 0x10) ? (((r1 > 0x10) ? (r1 << 1) : r1) - 0x20) : ((r1 > 0x10) ? (r1 << 1) : r1));
    t3 = (((((t1 + ((r1 <= 0x10) ? 0 : t2)) << 0x14) >> 0x14) >= 0xfe0) ? 0x20 : (((t1 + ((r1 <= 0x10) ? 0 : t2)) << 0x14) >> 0x14));
    t4 = (((((t1 + ((r1 <= 0x10) ? 0 : t2)) << 0x14) >> 0x14) < 0xfe0) ? 0 : t3);
    return t4;
}

// 0x41b214: machine-generated draft
GFUNC(0x41b214, u32, sub_41B214, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = (u32)(s32)*G<s8>(*G<u32>(r0 + 8) + 1);
    return t2;
}

// 0x41b220: machine-generated draft
GFUNC(0x41b220, u32, sub_41B220, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t3{};
    t3 = vcallx(r0, 15, r1, *G<u32>(*G<u32>(r0) + 0x3c), r3, f0, f1);
    return (u32)((s32)(t3 << 8) >> 0x18);
}

// 0x41b23c: machine-generated draft
// not decompiled yet: sub_41B2B4
GFUNC(0x41b23c, u32, sub_41B23C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 sv_41b27c_r0{}, t1{}, t10{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = (u32)sub_41B2B4(r0, r1);
    t2 = *G<u32>(r0 + 8);
    if ((t1 - 0xff00) == 0xff) { t3 = *G<u32>(r0 + 8); }
    t4 = *G<u32>(t2 + 0xc);
    if ((t1 - 0xff00) == 0xff) { t5 = *G<u16>((((t1 - 0xff00) == 0xff) ? t3 : t1) + 2); }
    r4 = r0;
    r1 = t4;
    r2 = 0;
    r3 = t2;
    r14 = 0;
    r0 = (((t1 - 0xff00) == 0xff) ? t5 : (((t1 - 0xff00) == 0xff) ? t3 : t1));
    if (t4 != 0) {
    L_41b268:
        t6 = *G<u16>(r1);
        if (t6 <= r0) { t7 = *G<u16>(r1 + 2); }
        r2 = ((t6 <= r0) ? t7 : t6);
        if (!((t6 > r0) || (r0 > ((t6 <= r0) ? t7 : t6)))) {
            t8 = *G<u16>(r1);
            r2 = t8;
            sv_41b27c_r0 = ((r0 - t8) + ((r0 - t8) << 1)) + r1;
            r1 = (((r0 - t8) + ((r0 - t8) << 1)) + r1) + 8;
            r0 = sv_41b27c_r0;
            goto L_41b2a4;
        }
        t9 = *G<u32>(r1 + 4);
        r1 = t9;
        if (t9 != 0) goto L_41b268;
    }
    r1 = r3 + 4;
L_41b2a4:
    t10 = *G<u16>(r1);
    return t10 | ((u32)*G<u8>(r1 + 2) << 0x10);
}

// 0x41b2b4: machine-generated draft
GFUNC(0x41b2b4, u32, sub_41B2B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{};
    u32 t1{}, t12{}, t13{}, t14{}, t16{}, t2{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_41b344{};
    t1 = *G<u16>(r0 + 0x14);
    if (t1 == r1) { t2 = *G<u16>(r0 + 0x16); }
    r12 = r0;
    r0 = ((t1 == r1) ? t2 : t1);
    if (t1 != r1) {
        *G<u16>(r12 + 0x14) = r1;
        t4 = *G<u32>(*G<u32>(r12 + 8) + 0x10);
        r2 = t4;
        r0 = 0xffff;
        if (t4 != 0) {
        L_41b2e4:
            t5 = *G<u16>(r2);
            if (t5 <= r1) { t6 = *G<u16>(r2 + 2); }
            r3 = ((t5 <= r1) ? t6 : t5);
            if (!((t5 > r1) || (r1 > ((t5 <= r1) ? t6 : t5)))) {
                t7 = *G<u16>(r2 + 4);
                r3 = t7;
                if (t7 != 0) {
                    if (r3 == 1) goto L_41b330;
                    if (r3 != 2) goto L_41b3a4;
                    goto L_41b344;
                }
                t8 = *G<u16>(r2);
                t9 = *G<u16>(r2 + 0xc);
                r3 = t8;
                r0 = (u32)(u16)(t9 + (r1 - t8));
                r1 = r1 - t8;
                goto L_41b3a4;
            L_41b330:
                r0 = *G<u16>((r2 + ((r1 - *G<u16>(r2)) << 1)) + 0xc);
                goto L_41b3a4;
            L_41b344:
                t12 = *G<u16>(r2 + 0xc);
                cnd_41b344 = (r2 + 0xe) > (((r2 + 0xc) + (t12 << 2)) - 2);
                r4 = t12;
                r3 = r2 + 0xe;
                r2 = ((r2 + 0xc) + (t12 << 2)) - 2;
                if (cnd_41b344) goto L_41b3a4;
            L_41b35c:
                t13 = r3 + ((u32)((s32)((u32)((s32)(r2 - r3) >> 2) + ((u32)((s32)(r2 - r3) >> 2) >> 0x1f)) >> 1) << 2);
                t14 = *G<u16>(t13);
                r4 = t13;
                r5 = t14;
                r2 = ((t14 > r1) ? (t13 - 4) : r2);
                r3 = ((t14 < r1) ? (t13 + 4) : r3);
                if (t14 == r1) {
                    r0 = *G<u16>(r4 + 2);
                    goto L_41b3a4;
                }
                if (r3 <= r2) goto L_41b35c;
            } else {
                t16 = *G<u32>(r2 + 8);
                r2 = t16;
                if (t16 != 0) goto L_41b2e4;
            }
        }
    L_41b3a4:
        *G<u16>(r12 + 0x16) = r0;
    }
    return r0;
}

// 0x41b3b4: machine-generated draft
GFUNC(0x41b3b4, u32, sub_41B3B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t3{};
    t3 = (u32)(s32)*G<s8>(*G<u32>(*G<u32>(r0 + 8) + 8) + 2);
    return t3;
}

// 0x41b3c4: machine-generated draft
GFUNC(0x41b3c4, u32, sub_41B3C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u8>(*G<u32>(r0 + 8) + 7);
}

// 0x41b3d0: machine-generated draft
GFUNC(0x41b3d0, u32, sub_41B3D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u16>(*G<u32>(*G<u32>(r0 + 8) + 8) + 8);
}

// 0x41b3e0: machine-generated draft
// not decompiled yet: sub_3227A0, sub_41B2B4
GFUNC(0x41b3e0, u32, sub_41B3E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t5{}, t6{}, t8{};
    t1 = (u32)sub_41B2B4(r0, r2);
    if ((t1 - 0xff00) == 0xff) { t2 = *G<u32>(r0 + 8); }
    if ((t1 - 0xff00) == 0xff) { t3 = *G<u16>((((t1 - 0xff00) == 0xff) ? t2 : t1) + 2); }
    t5 = *G<u32>(*G<u32>(r0 + 8) + 8);
    t6 = *G<u16>(t5 + 0xc);
    t8 = (u32)sub_3227A0((((t1 - 0xff00) == 0xff) ? t3 : (((t1 - 0xff00) == 0xff) ? t2 : t1)), t6 * *G<u16>(t5 + 0xe));
    t10 = *G<u32>(t5 + 4);
    t11 = *G<u32>(t5 + 0x14);
    *G<u32>(r1) = (t10 * t8) + t11;
    t12 = *G<u32>(r0 + 8);
    t13 = *G<u32>(t12 + 0xc);
    r5 = r1;
    r4 = t5;
    r2 = t8;
    r3 = t12;
    r14 = 0;
    r6 = r0;
    r7 = (((t1 - 0xff00) == 0xff) ? t3 : (((t1 - 0xff00) == 0xff) ? t2 : t1));
    r1 = t11;
    r0 = t13;
    if (t13 != 0) {
    L_41b468:
        t14 = *G<u16>(r0);
        if (t14 <= r7) { t15 = *G<u16>(r0 + 2); }
        r12 = ((t14 <= r7) ? t15 : t14);
        if (!((t14 > r7) || (r7 > ((t14 <= r7) ? t15 : t14)))) {
            t16 = *G<u16>(r0);
            r3 = t16;
            r1 = (r7 - t16) + ((r7 - t16) << 1);
            r0 = (r0 + ((r7 - t16) + ((r7 - t16) << 1))) + 8;
            goto L_41b4a4;
        }
        t17 = *G<u32>(r0 + 4);
        r0 = t17;
        if (t17 != 0) goto L_41b468;
    }
    r0 = r3 + 4;
L_41b4a4:
    t18 = *G<u16>(r0);
    *G<u16>(r5 + 4) = t18;
    *G<u8>(r5 + 6) = *G<u8>(r0 + 2);
    t20 = *G<u32>(r6 + 0xc);
    t21 = ((t20 != 0) ? (t20 + (((t20 != 0) ? (r2 + (r2 << 2)) : t18) << 2)) : t20);
    *G<u32>(r5 + 0x14) = t21;
    t22 = *G<u16>(r4 + 0xe);
    t23 = *G<u16>(r4 + 0xc);
    t24 = (u32)sub_3227A0(r7, t23 * t22);
    t25 = xr.r1;
    t26 = (u32)sub_3227A0(t25, t23);
    t27 = xr.r1;
    t28 = *G<u8>(r4 + 1);
    t29 = *G<u8>(r4);
    *G<u8>(r5 + 7) = t28;
    *G<u16>(r5 + 0x10) = *G<u16>(r4 + 0xa);
    *G<u16>(r5 + 8) = *G<u16>(r4 + 0x10);
    *G<u16>(r5 + 0xa) = *G<u16>(r4 + 0x12);
    *G<u16>(r5 + 0xc) = ((t29 + 1) * t27) + 1;
    *G<u16>(r5 + 0xe) = ((t28 + 1) * t26) + 1;
    return ((t28 + 1) * t26) + 1;
}

// 0x41b530: machine-generated draft
GFUNC(0x41b530, u32, sub_41B530, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(r0 + 0x10);
}

// 0x41b538: machine-generated draft
GFUNC(0x41b538, u32, sub_41B538, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return (*G<u32>(r0 + 0x10) & 2) >> 1;
}

// 0x41b548: machine-generated draft
GFUNC(0x41b548, u32, sub_41B548, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return (*G<u32>(r0 + 0x10) & 4) >> 2;
}

// 0x41b558: machine-generated draft
GFUNC(0x41b558, u32, sub_41B558, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u8>(*G<u32>(r0 + 8) + 0x15);
}

// 0x41b564: machine-generated draft
GFUNC(0x41b564, u32, sub_41B564, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u8>(*G<u32>(r0 + 8) + 0x16);
}

// 0x41b570: machine-generated draft
GFUNC(0x41b570, u32, sub_41B570, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u8>(*G<u32>(r0 + 8) + 0x14);
}

// 0x41b57c: machine-generated draft
GFUNC(0x41b57c, u32, sub_41B57C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t3{}, t4{}, t5{};
    t3 = vcallx(r1, 18, *G<u32>(*G<u32>(r1) + 0x48), r2, r3, f0, f1);
    if (t3 == 1) { t4 = *G<u32>(((t3 == 1) ? 0x4be7f0 : t3) + 0x18); }
    if (t3 == 1) { t5 = *G<u32>(((t3 == 1) ? 0x4be7f0 : t3) + 0x1c); }
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = ((t3 == 1) ? t4 : 0);
    *G<u32>(r0 + 8) = ((t3 == 1) ? t5 : 0);
    return ((t3 == 1) ? 0x4be7f0 : t3);
}

// 0x41b5bc: machine-generated draft
GFUNC(0x41b5bc, u32, sub_41B5BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 0x14);
    return ((t1 != 0) ? 1 : t1);
}

// 0x41b5cc: machine-generated draft
GFUNC(0x41b5cc, u32, sub_41B5CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{};
    bool cnd_41b5e4{};
    t1 = *G<u32>(r0 + 4);
    r2 = r0;
    r3 = t1;
    r1 = 0;
    r0 = 0;
    if ((s32)t1 > (s32)0) {
    L_41b5e4:
        t2 = *G<u16>((r2 + (r1 << 2)) + 0xa);
        cnd_41b5e4 = (s32)r3 > (s32)(r1 + 1);
        r12 = t2 << 0x11;
        r1 = r1 + 1;
        r0 = (((t2 << 0x11) != 0) ? (r0 + 1) : r0);
        if (cnd_41b5e4) goto L_41b5e4;
    }
    return r0;
}

// 0x41b604: machine-generated draft
GFUNC(0x41b604, u32, sub_41B604, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    bool cnd_41b610{};
    t1 = *G<u32>(r0 + 4);
    r0 = t1;
    if (t1 != 3) {
        t2 = *G<u32>(r1 + 0xc);
        cnd_41b610 = r0 != ((t2 << 0x14) >> 0x1e);
        r1 = t2 << 0x14;
        r0 = ((r0 != ((t2 << 0x14) >> 0x1e)) ? 0 : r0);
        if (cnd_41b610) goto L_41b628;
    }
    r0 = 1;
L_41b628:
    return r0;
}

// 0x41b62c: machine-generated draft
GFUNC(0x41b62c, u32, sub_41B62C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_41b6c0{}, cnd_41b6d8{};
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u8>(r1 + 0x2c);
    r3 = t1;
    r2 = t2;
    switch (t1) {
        case 0: goto L_41b654;
        case 1: goto L_41b660;
        case 2: goto L_41b678;
        case 3: goto L_41b690;
        case 4: goto L_41b6a8;
    }
    goto L_41b6c0;
L_41b654:
    if (r2 == 3) goto L_41b6cc;
    goto L_41b6f4;
L_41b660:
    t3 = ((r2 & 0xf) != 3) || ((((r2 & 0xf) == 3) ? 3 : (r2 & 0xf)) != (r2 >> 4));
    r3 = (((r2 & 0xf) == 3) ? 3 : (r2 & 0xf));
    if (t3 != 0) goto L_41b6f4;
    goto L_41b6cc;
L_41b678:
    t4 = ((r2 & 0xf) != 3) || ((((r2 & 0xf) == 3) ? 1 : (r2 & 0xf)) != (r2 >> 4));
    r3 = (((r2 & 0xf) == 3) ? 1 : (r2 & 0xf));
    if (t4 != 0) goto L_41b6f4;
    goto L_41b6cc;
L_41b690:
    t5 = ((r2 & 0xf) != 3) || ((((r2 & 0xf) == 3) ? 2 : (r2 & 0xf)) != (r2 >> 4));
    r3 = (((r2 & 0xf) == 3) ? 2 : (r2 & 0xf));
    if (t5 != 0) goto L_41b6f4;
    goto L_41b6cc;
L_41b6a8:
    t6 = ((r2 & 0xf) != 3) || ((((r2 & 0xf) == 3) ? 4 : (r2 & 0xf)) != (r2 >> 4));
    r3 = (((r2 & 0xf) == 3) ? 4 : (r2 & 0xf));
    if (t6 != 0) goto L_41b6f4;
    goto L_41b6cc;
L_41b6c0:
    cnd_41b6c0 = (r2 & 0xf) == 3;
    r2 = r2 & 0xf;
    if (cnd_41b6c0) goto L_41b6f4;
L_41b6cc:
    t7 = *G<u32>(r0 + 8);
    r0 = t7;
    if (t7 != 7) {
        t8 = *G<u32>(r1 + 8);
        cnd_41b6d8 = (r0 + 1) != ((t8 << 0x18) >> 0x1d);
        r1 = t8 << 0x18;
        r0 = r0 + 1;
        if (cnd_41b6d8) goto L_41b6f4;
    }
    return 1;
L_41b6f4:
    return 0;
}

// 0x41b6fc: machine-generated draft
GFUNC(0x41b6fc, u32, sub_41B6FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 1;
}

// 0x41b704: machine-generated draft
// not decompiled yet: sub_2C1BE0
GFUNC(0x41b704, u32, sub_41B704, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = (u32)sub_2C1BE0(0, r1);
    return ((t2 != 2) ? 0 : ((t2 == 2) ? 1 : t2));
}

// 0x41b72c: machine-generated draft
// not decompiled yet: sub_2C1BE0
GFUNC(0x41b72c, u32, sub_41B72C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t2{}, t4{};
    t2 = (u32)sub_2C1BE0(0, r1);
    r4 = r1;
    r5 = 0x530640;
    r0 = t2;
    r2 = 0;
    r14 = 0;
    r1 = 0;
    if (t2 != 8) {
        t4 = (u32)sub_2C1BE0(0, r4);
        r0 = ((t4 != 9) ? 0 : t4);
        r1 = 0;
        r2 = 0;
        r14 = 0;
        if (t4 != 9) goto L_41b76c;
    }
    r0 = 1;
L_41b76c:
    return r0;
}

// 0x41b774: machine-generated draft
// not decompiled yet: sub_2C1BE0
GFUNC(0x41b774, u32, sub_41B774, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = (u32)sub_2C1BE0(0, r1);
    return ((t2 != 7) ? 0 : ((t2 == 7) ? 1 : t2));
}

// 0x41b79c: machine-generated draft
GFUNC(0x41b79c, u32, sub_41B79C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{};
    bool cnd_41b7b4{};
    t1 = *G<u32>(r0 + 4);
    r2 = r0;
    r3 = t1;
    r1 = 0;
    r0 = 0;
    if ((s32)t1 > (s32)0) {
    L_41b7b4:
        t2 = *G<u16>((r2 + (r1 << 2)) + 0xa);
        cnd_41b7b4 = (s32)r3 > (s32)(r1 + 1);
        r12 = t2 << 0x11;
        r1 = r1 + 1;
        r0 = (((t2 << 0x11) != 0) ? (r0 + 1) : r0);
        if (cnd_41b7b4) goto L_41b7b4;
    }
    return r0;
}

// 0x41b7d4: machine-generated draft
GFUNC(0x41b7d4, u32, sub_41B7D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(r0 + 4);
}

// 0x41b7dc: machine-generated draft
GFUNC(0x41b7dc, u32, sub_41B7DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)(s32)*G<s8>(r0 + 0x408);
    return t1;
}

// 0x41b7e8: machine-generated draft
GFUNC(0x41b7e8, u32, sub_41B7E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 1;
}

// 0x41b7f0: machine-generated draft
GFUNC(0x41b7f0, u32, sub_41B7F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return ((r1 != 4) ? 0 : ((r1 == 4) ? 1 : r0));
}

// 0x41b800: machine-generated draft
GFUNC(0x41b800, u32, sub_41B800, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return ((r1 != 5) ? 0 : ((r1 == 5) ? 1 : r0));
}

// 0x41b810: machine-generated draft
GFUNC(0x41b810, u32, sub_41B810, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return ((r1 != 2) ? 0 : ((r1 == 2) ? 1 : r0));
}

// 0x41b820: machine-generated draft
GFUNC(0x41b820, u32, sub_41B820, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return ((r1 != 3) ? 0 : ((r1 == 3) ? 1 : r0));
}

// 0x41b830: machine-generated draft
GFUNC(0x41b830, u32, sub_41B830, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return ((r1 != 1) ? 0 : ((r1 == 1) ? 1 : r0));
}

// 0x41b840: machine-generated draft
GFUNC(0x41b840, u32, sub_41B840, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return ((r1 != 6) ? 0 : ((r1 == 6) ? 1 : r0));
}

// 0x41b850: machine-generated draft
// not decompiled yet: sub_2F1610
GFUNC(0x41b850, u32, sub_41B850, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t5{};
    const Frame fr(8);   // 8 bytes of locals
    t1 = *G<u16>(r1 + 0x4a);
    t2 = *G<u32>(0x530640);
    *G<u32>(fr + 0) = 0;
    t3 = (u32)sub_2F1610(t2, 0x6b, (t1 << 0x14) >> 0x18, fr + 0);
    t5 = *G<u32>(fr + 0);
    return ((t5 != 0) ? 1 : t5);
}

// 0x41b890: machine-generated draft
// not decompiled yet: sub_2AB928, sub_2F1610
GFUNC(0x41b890, u32, sub_41B890, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t2{}, t3{}, t5{}, t6{}, t8{}, t9{};
    bool cnd_41b890{}, cnd_41b910{}, cnd_41b920{}, cnd_41b930{}, cnd_41b94c{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u16>(r1 + 0x4a);
    t2 = *G<u32>(0x530640);
    *G<u32>(fr + 0) = 0;
    t3 = (u32)sub_2F1610(t2, 0x6b, (t1 << 0x14) >> 0x18, fr + 0);
    t5 = *G<u32>(fr + 0);
    t6 = *G<u32>(r1);
    *G<u32>(fr + 0xc) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u8>(fr + 8) = 0;
    *G<u32>(fr + 0) = fr + 8;
    t8 = (u32)sub_2AB928(*G<u32>(0x530640), t6 & 0xff, fr + 0xc, fr + 4, 0.0f, 0.0f, *G<u32>(fr + 0));
    t9 = *G<u32>(fr + 0xc);
    cnd_41b890 = ((t5 == 0) ? 0 : ((t5 != 0) ? 1 : r5)) == 0;
    r4 = r1;
    r8 = 0x530640;
    r6 = r0;
    r7 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = ((t5 == 0) ? 0 : ((t5 != 0) ? 1 : r5));
    r1 = 0;
    r0 = t9;
    if (!(cnd_41b890)) {
        cnd_41b910 = (r0 == 0x51) || (r0 == 0x52);
        r0 = (((r0 == 0x51) || (r0 == 0x52)) ? 0x51 : r0);
        if (!(cnd_41b910)) {
            cnd_41b920 = (r0 == 0x57) || (r0 == 0x58);
            r0 = (((r0 == 0x57) || (r0 == 0x58)) ? 0x57 : r0);
            if (!(cnd_41b920)) {
                cnd_41b930 = (r0 == 0x5b) || (r0 == 0x5c);
                r0 = (((r0 == 0x5b) || (r0 == 0x5c)) ? 0x5b : r0);
                if (!(cnd_41b930)) {
                    r0 = (((r0 == 0x59) || (r0 == 0x5d)) ? 0x59 : r0);
                }
            }
        }
        t10 = *G<u32>(r6 + 4);
        cnd_41b94c = r0 == t10;
        r1 = t10;
        r0 = ((r0 == t10) ? 1 : r0);
        if (cnd_41b94c) goto L_41b960;
    }
    r0 = 0;
L_41b960:
    return r0;
}
