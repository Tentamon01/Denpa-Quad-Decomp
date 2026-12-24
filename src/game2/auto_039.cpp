// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x23c7c4: machine-generated draft
// not decompiled yet: sub_2EE220, sub_309284, sub_321AB0
GFUNC(0x23c7c4, u32, sub_23C7C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4cd43c;
    t1 = (u32)sub_2EE220(r0 + 0x34, 0, r2, r3, f0, f1);
    t2 = (u32)sub_309284(t1 - 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t2 - 0x10, 0, 0, 0);
}

// 0x23c7ec: machine-generated draft
// not decompiled yet: sub_2DA6F8
GFUNC(0x23c7ec, u32, sub_23C7EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_2DA6F8(r0);
}

// 0x23c7f0: machine-generated draft
// not decompiled yet: sub_20EFF0
GFUNC(0x23c7f0, u32, sub_23C7F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 0xc);
    r0 = t1;
    if (t1 != 0) {
        return sub_20EFF0(r0);
    }
    return r0;
}

// 0x23c804: machine-generated draft
// not decompiled yet: sub_2D5290, sub_2E8178
GFUNC(0x23c804, u32, sub_23C804, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u32>(r0 + 8);
    r4 = r0;
    r2 = t2;
    r0 = t1;
    if (t2 != 0) {
        t3 = (u32)sub_2D5290(r0, r4 + 0x10, r2, r3, f0, f1, 0, 0, f2, f3);
        t4 = xr.r1;
        r1 = t4;
        r0 = t3;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t5 = (u32)sub_2E8178(r0, r4 + 0x10, r4 + 0x50, r3, f0, f1, 0, 0, f2, f3);
        t6 = xr.r1;
        r2 = 0;
        r1 = t6;
        r0 = t5;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4 + 0xc) = r0;
    return r0;
}

// 0x23c83c: machine-generated draft
// not decompiled yet: sub_20F01C
GFUNC(0x23c83c, u32, sub_23C83C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 0xc);
    r0 = t1;
    if (t1 != 0) {
        return sub_20F01C(r0);
    }
    return r0;
}

// 0x23c850: machine-generated draft
// not decompiled yet: sub_31E708
GFUNC(0x23c850, u32, sub_23C850, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t3{}, t4{}, t6{}, t8{}, t9{};
    float t2{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(fr + 0) = r0;
    *G<u32>(fr + 4) = r1;
    t1 = *G<u32>(r0 + 0xc);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = subf_40E3A8(r0, 0, 0, 0, f0);
        t3 = *G<u32>(fr + 4);
        if ((s32)t3 < (s32)0) { *G<u32>(fr + 4) = 0; }
        r0 = t3;
        r14 = 0;
        f0 = t2;
        r2 = 0;
        r1 = 0x64;
        if ((s32)t3 >= (s32)0) {
            *G<u32>(fr + 4) = (((s32)r0 > (s32)0x64) ? r1 : r0);
            r0 = (((s32)r0 > (s32)0x64) ? r1 : r0);
        }
        t4 = *G<u32>(fr + 4);
        t6 = (u32)sub_31E708(*G<u32>(r4 + 0xc), 0, 0, 0, (1.0f - (float)(s32)(0x64 - t4) * 0.009999999776482582f) * f0);
        t8 = *G<u32>(*G<u32>(r4 + 4) + 4);
        t9 = *G<u8>(t8 + 0x1cf);
        *G<u8>(t8 + 0x1cf) = t9 | 4;
        r0 = t8;
        f3 = 0.009999999776482582f;
        f2 = 1.0f - (float)(s32)(0x64 - t4) * 0.009999999776482582f;
        f1 = (float)(s32)(0x64 - t4);
        f0 = (1.0f - (float)(s32)(0x64 - t4) * 0.009999999776482582f) * f0;
        r14 = 0;
        r1 = t9 | 4;
    }
    return r0;
}

// 0x23c8d8: machine-generated draft
// not decompiled yet: sub_31F494
GFUNC(0x23c8d8, u32, sub_23C8D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t4{}, t6{}, t7{};
    t1 = *G<u32>(r0 + 0xc);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t4 = (u32)sub_31F494(r0, 0, 0, 0, *G<float>(*G<u32>(0x540a10) + 0x9b4));
        r1 = 0;
        r0 = t4;
        r14 = 0;
        if (t4 != 0) {
            t6 = *G<u32>(*G<u32>(r4 + 4) + 4);
            t7 = *G<u8>(t6 + 0x1cf);
            *G<u8>(t6 + 0x1cf) = t7 | 4;
            r0 = t6;
            r1 = t7 | 4;
        }
    }
    return r0;
}

// 0x23c924: machine-generated draft
// not decompiled yet: sub_31E708
GFUNC(0x23c924, u32, sub_23C924, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t4{}, t5{};
    t1 = *G<u32>(r0 + 0xc);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_31E708(r0, 0, 0, 0, f0);
        t4 = *G<u32>(*G<u32>(r4 + 4) + 4);
        t5 = *G<u8>(t4 + 0x1cf);
        *G<u8>(t4 + 0x1cf) = t5 | 4;
        r0 = t4;
        r14 = 0;
        r1 = t5 | 4;
    }
    return r0;
}

// 0x23c954: machine-generated draft
// not decompiled yet: sub_3209F0, sub_321AB0
GFUNC(0x23c954, u32, sub_23C954, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t3{};
    t1 = *G<u32>(r0 + 0xc);
    *G<u32>(r0) = 0x4cbd0c;
    r2 = 0x4cbd0c;
    r1 = t1;
    r4 = r0;
    if (t1 != 0) {
        t3 = (u32)sub_3209F0(*G<u32>(r4 + 4), r1, r2);
        *G<u32>(r4 + 0xc) = 0;
        r0 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return sub_321AB0(r4, 0, 0, r3);
}

// 0x23c990: machine-generated draft
// not decompiled yet: sub_23CAC0, sub_2E88E0, sub_2E9824
GFUNC(0x23c990, u32, sub_23C990, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    float t12{}, t13{};
    bool cnd_23ca24{};
    const Frame fr(48);   // 48 bytes of locals
    *G<u32>(fr + 0) = 0x3562d000;
    *G<u32>(fr + 4) = 0x23caa8;
    *G<u32>(fr + 8) = 0x5000;
    *G<u16>(fr + 0xc) = 0;
    *G<u8>(fr + 0xe) = 0;
    *G<u8>(fr + 0x10) = 0;
    *G<u8>(fr + 0xf) = 6;
    *G<u8>(fr + 0x11) = 1;
    t1 = (u32)sub_2E88E0(r0, fr + 0, 0, r3);
    *G<u32>(r0 + 0x35c) = t1;
    t2 = *G<u32>(t1 + 8);
    r5 = 0x23caa8;
    r4 = 0x3562d000;
    r8 = 0x5000;
    r6 = r0;
    r2 = 0;
    r1 = t2;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t2 != 0) {
        t3 = *G<u16>(r1 + 4);
        *G<u16>(r1 + 4) = t3 & 0xfffffffe;
        r2 = t3 & 0xfffffffe;
    }
    t4 = *G<u32>(r0 + 0xc);
    r0 = t4;
    if (t4 != 0) {
        t5 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t5 & 0xfffffffe;
        r1 = t5 & 0xfffffffe;
    }
    t6 = *G<u32>(0x51b540);
    r7 = 0x51b540;
    r4 = 0;
    r0 = t6;
    r8 = (((s32)t6 > (s32)0) ? 0x51b558 : r8);
    if ((s32)t6 > (s32)0) {
    L_23ca24:
        t7 = *G<u32>(r6 + 0x35c);
        t8 = *G<u32>(r8 + (r4 << 2));
        t10 = (u32)sub_2E9824(*G<u32>(t7 + 4), t8, 0, 0, f0, f1, 0, 0, f2, f3);
        t12 = xr.s2;
        t13 = xr.s3;
        *G<u8>(t10 + 0xb7) = *G<u8>(t10 + 0xb7) & 0xfe;
        t15 = *G<u32>(t7 + 4);
        t16 = *G<u8>(t15 + 0x1cf);
        *G<u8>(t15 + 0x1cf) = t16 | 4;
        t17 = *G<u32>(r7);
        cnd_23ca24 = (s32)t17 > (s32)(r4 + 1);
        r5 = t7;
        r1 = t16 | 4;
        r0 = t17;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f2 = t12;
        f3 = t13;
        r4 = r4 + 1;
        if (cnd_23ca24) goto L_23ca24;
    }
    t18 = (u32)sub_23CAC0(r6, 0, 0, r3);
    t19 = *G<u32>(r6 + 0x35c);
    t20 = *G<u32>(t19 + 8);
    r0 = t20;
    r1 = t19;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t20 != 0) {
        t21 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t21 | 1;
        r2 = t21 | 1;
    }
    t22 = *G<u32>(r1 + 0xc);
    r0 = t22;
    if (t22 != 0) {
        t23 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t23 | 1;
        r1 = t23 | 1;
    }
    return r0;
}

// 0x23cac0: machine-generated draft
// not decompiled yet: sub_2B1C5C, sub_2E9750, sub_2E9824, sub_31F940, sub_321AB0
GFUNC(0x23cac0, u32, sub_23CAC0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t13{}, t14{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t3{}, t4{}, t5{}, t6{}, t7{}, t9{};
    float t12{};
    bool cnd_23cb10{};
    const Frame fr(72);   // 72 bytes of locals
    t2 = *G<u8>(*G<u32>(0x530640) + 0x3ff);
    r9 = r0;
    r0 = t2;
    if (t2 == 0) {
        t3 = *G<u32>(0x51b540);
        t4 = (u32)sub_31F940((t3 + (t3 << 1)) << 2, 0, 0, r3);
        t5 = *G<u32>(0x51b540);
        r11 = 0x51b540;
        r0 = t5;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r7 = t4;
        r10 = 0;
        r4 = 0;
        r8 = (((s32)t5 > (s32)0) ? 0x4c7618 : r8);
        if ((s32)t5 > (s32)0) {
        L_23cb10:
            t6 = *G<u32>(r9 + 0x35c);
            t7 = *G<u32>(0x51b558 + (r4 << 2));
            *G<u32>(fr + 0x10) = r8;
            *G<u32>(fr + 0x18) = t6;
            *G<u32>(fr + 0x1c) = r10;
            t9 = (u32)sub_2E9824(*G<u32>(t6 + 4), t7, 0, 0, f0, f1, 0, 0, f2, f3);
            t12 = xr.s3;
            *G<u32>(fr + 0x1c) = t9;
            t13 = (u32)sub_2E9750(fr + 0, fr + 0x10);
            t14 = xr.r1;
            *G<u32>(r7 + ((r4 + (r4 << 1)) << 2)) = *G<u32>(fr + 0);
            *G<u32>((r7 + ((r4 + (r4 << 1)) << 2)) + 4) = *G<u32>(fr + 4);
            *G<u32>((r7 + ((r4 + (r4 << 1)) << 2)) + 8) = *G<u32>(fr + 8);
            t18 = *G<u32>(r11);
            cnd_23cb10 = (s32)t18 > (s32)(r4 + 1);
            r1 = t14;
            r0 = t18;
            r2 = 0;
            r5 = r7 + ((r4 + (r4 << 1)) << 2);
            r6 = fr + 0x10;
            r3 = 0;
            r14 = 0;
            f3 = t12;
            r4 = r4 + 1;
            if (cnd_23cb10) goto L_23cb10;
        }
        *G<u32>(fr + 0x1c) = 0x23cd4c;
        *G<u32>(fr + 0x20) = r10;
        *G<u32>(fr + 0x14) = 0x23cd5c;
        *G<u32>(fr + 0x18) = 0x23cd54;
        *G<u32>(fr + 4) = 0x23cd84;
        *G<u32>(fr + 8) = 0x23cd78;
        *G<u32>(fr + 0xc) = 0x23cd6c;
        *G<u32>(fr + 0x10) = 0x23cd64;
        *G<u32>(fr + 0) = r10;
        t19 = (u32)sub_2B1C5C(r9, 0x4f, 0, r7, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28), *G<u32>(fr + 32));
        *G<u32>(fr + 0x10) = 0x23cdac;
        *G<u32>(fr + 0x14) = 0x23cda4;
        *G<u32>(fr + 0x18) = 0x23cd9c;
        *G<u32>(fr + 0x1c) = 0x23cd90;
        *G<u32>(fr + 0x20) = r10;
        *G<u32>(fr + 8) = 0x23cdc0;
        *G<u32>(fr + 0xc) = 0x23cdb4;
        *G<u32>(fr + 0) = ((t19 != 0) ? 1 : 0);
        *G<u32>(fr + 4) = 0x23cdcc;
        t20 = (u32)sub_2B1C5C(r9, 0x50, 1, r7, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28), *G<u32>(fr + 32));
        *G<u32>(fr + 0x10) = 0x23cdf0;
        *G<u32>(fr + 0x14) = 0x23cde8;
        *G<u32>(fr + 0x18) = 0x23cde0;
        *G<u32>(fr + 0x1c) = 0x23cdd8;
        *G<u32>(fr + 0x20) = r10;
        *G<u32>(fr + 8) = 0x23ce04;
        *G<u32>(fr + 0xc) = 0x23cdf8;
        t21 = ((t20 != 0) ? (((t19 != 0) ? 1 : 0) + 1) : ((t19 != 0) ? 1 : 0));
        *G<u32>(fr + 0) = t21;
        *G<u32>(fr + 4) = 0x23ce10;
        t22 = (u32)sub_2B1C5C(r9, 0x51, 2, r7, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28), *G<u32>(fr + 32));
        *G<u32>(fr + 0x10) = 0x23ce38;
        *G<u32>(fr + 0x14) = 0x23ce30;
        *G<u32>(fr + 0x18) = 0x23ce28;
        *G<u32>(fr + 0x1c) = 0x23ce1c;
        *G<u32>(fr + 0x20) = r10;
        *G<u32>(fr + 8) = 0x23ce4c;
        *G<u32>(fr + 0xc) = 0x23ce40;
        *G<u32>(fr + 0) = ((t22 != 0) ? (t21 + 1) : t21);
        *G<u32>(fr + 4) = 0x23ce58;
        t23 = (u32)sub_2B1C5C(r9, 0x52, 3, r7, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28), *G<u32>(fr + 32));
        *G<u32>(fr + 0x10) = 0x23ce7c;
        *G<u32>(fr + 0x14) = 0x23ce70;
        *G<u32>(fr + 0x20) = 1;
        *G<u32>(fr + 0x18) = 0x23ce64;
        *G<u32>(fr + 0x1c) = r10;
        *G<u32>(fr + 8) = 0x23ce94;
        *G<u32>(fr + 0xc) = 0x23ce88;
        t24 = ((t23 != 0) ? (((t22 != 0) ? (t21 + 1) : t21) + 1) : ((t22 != 0) ? (t21 + 1) : t21));
        *G<u32>(fr + 0) = t24;
        *G<u32>(fr + 4) = 0x23cea0;
        t25 = (u32)sub_2B1C5C(r9, 0x53, 4, r7, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28), *G<u32>(fr + 32));
        return sub_321AB0(r7, 0, 0, 0);
    }
    return r0;
}

// 0x23ceb4: machine-generated draft
// not decompiled yet: sub_2E7E9C, sub_321AB0
GFUNC(0x23ceb4, u32, sub_23CEB4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    t1 = (u32)sub_2E7E9C(r0, 0, 0, r3, f0, f1);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x23cec4: machine-generated draft
// not decompiled yet: sub_2E88E0
GFUNC(0x23cec4, u32, sub_23CEC4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    const Frame fr(48);   // 48 bytes of locals
    *G<u32>(fr + 0) = 0x3562d000;
    *G<u32>(fr + 4) = 0x23cf10;
    *G<u32>(fr + 8) = 0;
    *G<u16>(fr + 0xc) = 0;
    *G<u8>(fr + 0xe) = 1;
    *G<u8>(fr + 0x10) = 0;
    *G<u8>(fr + 0xf) = 6;
    *G<u8>(fr + 0x11) = 1;
    t1 = (u32)sub_2E88E0(r0, fr + 0, 0, 6);
    return t1;
}

// 0x23cf1c: machine-generated draft
GFUNC(0x23cf1c, u32, sub_23CF1C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x23cf20: machine-generated draft
GFUNC(0x23cf20, u32, sub_23CF20, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x23cf24: machine-generated draft
// not decompiled yet: sub_2E7E9C, sub_321AB0
GFUNC(0x23cf24, u32, sub_23CF24, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    t1 = (u32)sub_2E7E9C(r0, 0, 0, r3, f0, f1);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x23cf34: machine-generated draft
// not decompiled yet: sub_2B1B64, sub_2D8698, sub_2D9480, sub_2D95BC, sub_2D96CC, sub_2D97B8, sub_2D9914, sub_2E8678, sub_2E88E0, sub_2E970C, sub_317FC8, sub_320C24
GFUNC(0x23cf34, u32, sub_23CF34, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r9{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t19{}, t2{}, t21{}, t22{}, t24{}, t25{}, t27{}, t28{}, t29{}, t3{}, t31{}, t32{}, t5{}, t6{}, t7{}, t8{};
    const Frame fr(64);   // 64 bytes of locals
    *G<u32>(fr + 0xc) = 0x3562d000;
    *G<u32>(fr + 0x10) = 0x23d13c;
    *G<u32>(fr + 0x14) = 0;
    *G<u16>(fr + 0x18) = 0;
    *G<u8>(fr + 0x1c) = 0;
    *G<u8>(fr + 0x1a) = 1;
    *G<u8>(fr + 0x1b) = 6;
    *G<u8>(fr + 0x1d) = 1;
    t1 = (u32)sub_2E88E0(r0, fr + 0xc, 0, 1);
    *G<u32>(r0 + 0x35c) = t1;
    t2 = (u32)sub_320C24(0x60, 0, 0, 0);
    t3 = xr.r1;
    r4 = r0;
    r1 = t3;
    r2 = 0;
    r7 = 0x23d13c;
    r9 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t2;
    if (t2 != 0) {
        t5 = (u32)sub_2B1B64(r0, *G<u32>(r4 + 0x35c), 0x23d150, 1, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t5;
        r14 = 0;
    }
    *G<u32>(r4 + 0x364) = r0;
    t6 = (u32)sub_2E8678(r4, r0, 1, r3, f0, f1, 0, 0, f2, f3);
    t7 = (u32)sub_320C24(0x60, 0, 0, 0);
    t8 = xr.r1;
    r1 = t8;
    r2 = 0;
    r0 = t7;
    r3 = 0;
    r14 = 0;
    if (t7 != 0) {
        t10 = (u32)sub_2B1B64(r0, *G<u32>(r4 + 0x35c), 0x23d150, 0, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t10;
        r14 = 0;
    }
    *G<u32>(r4 + 0x320) = r0;
    t11 = (u32)sub_320C24(0x7c, 0, 0, r3);
    t12 = xr.r1;
    r0 = t11;
    r1 = t12;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = 0;
    if (t11 != 0) {
        t13 = (u32)sub_2E970C(r0);
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r0 = t13;
        if (t13 != 0) {
            t14 = *G<u32>(r4 + 0x224);
            if (t14 == 0) { *G<u32>(r0) = r6; }
            r1 = t14;
            if (t14 != 0) {
                if (r1 == r0) goto L_23d058;
                t15 = *G<u32>(r1);
                r2 = t15;
                if (t15 != 0) {
                L_23d02c:
                    if (r2 == r0) goto L_23d058;
                    t16 = *G<u32>(r2);
                    r1 = r2;
                    r2 = t16;
                    if (t16 != 0) goto L_23d02c;
                }
                *G<u32>(r0) = r6;
                if (r1 != 0) { *G<u32>(r1) = r0; }
                if (r1 != 0) goto L_23d058;
            }
            *G<u32>(r4 + 0x224) = r0;
        }
    }
L_23d058:
    *G<u32>(r0 + 0x6c) = *G<u32>(0x5409e8);
    *G<u32>(r0 + 8) = 0x23d17c;
    *G<u32>(r0 + 0xc) = r4;
    *G<u32>(fr + 0) = 1;
    t19 = (u32)sub_2D9914(*G<u32>(r4 + 0x35c), 0x23d164, 0x23d158, 1, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    *G<u32>(r4 + 0x360) = t19;
    *G<u32>(fr + 0) = 1;
    t21 = (u32)sub_2D9914(*G<u32>(r4 + 0x35c), 0x23d170, 0x23d16c, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    t22 = (u32)sub_317FC8(t21 + 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r6;
    *G<u32>(fr + 8) = r6;
    t24 = (u32)sub_2D97B8(t21 + 0x18, *G<u32>(t21 + 0x14), 0x2ae2, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t25 = *G<u8>(t21 + 0x11c);
    r1 = 0;
    r5 = t21;
    r3 = 0;
    r2 = 0;
    r0 = t25;
    r14 = 0;
    r7 = 0x2ae2;
    if (t25 != 0) {
        t27 = (u32)sub_2D96CC(*G<u32>(r5 + 8), r5);
        *G<u8>(r5 + 0x11c) = r6;
        r0 = t27;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t28 = (u32)sub_2D9480(r5, 1);
    t29 = (u32)sub_2D8698(r5, 1);
    *G<u8>(r5 + 0x44) = 3;
    t31 = (u32)sub_2D95BC(r5, 0x13);
    t32 = *G<u32>(r4 + 0xc);
    *G<u32>(r4 + 0xc) = t32 | 0x800;
    *G<u8>(r4 + 0x368) = r6;
    return t32 | 0x800;
}

// 0x23d17c: machine-generated draft
GFUNC(0x23d17c, u32, sub_23D17C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x368) = 1;
    return r0;
}

// 0x23d188: machine-generated draft
// not decompiled yet: sub_2D8698, sub_2D9480, sub_2D95BC, sub_2D96CC, sub_2D97B8, sub_317FC8, sub_320DD4
GFUNC(0x23d188, u32, sub_23D188, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t12{}, t13{}, t15{}, t17{}, t19{}, t2{}, t23{}, t24{}, t25{}, t27{}, t28{}, t30{}, t32{}, t33{}, t35{}, t6{};
    float t10{}, t11{}, t8{}, t9{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u32>(r0 + 0x360);
    t2 = (u32)sub_317FC8(t1 + 0x18, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    t6 = vcall(*G<u32>(t1 + 0x14), 4);
    t11 = xr.s3;
    t10 = xr.s2;
    t9 = xr.s1;
    t8 = xr.s0;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t12 = (u32)sub_2D97B8(t1 + 0x18, *G<u32>(t1 + 0x14), 0xe, r1, t8, t9, *G<u32>(fr + 0), *G<u32>(fr + 4), t10, t11, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t13 = *G<u8>(t1 + 0x11c);
    r6 = 0;
    r4 = r0;
    r5 = t1;
    r9 = r1;
    r10 = 0xe;
    r7 = 0;
    r8 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t13;
    r1 = 0;
    if (t13 != 0) {
        t15 = (u32)sub_2D96CC(*G<u32>(r5 + 8), r5);
        *G<u8>(r5 + 0x11c) = 0;
        r0 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t17 = (u32)sub_2D9480(*G<u32>(r4 + 0x360), 1);
    t19 = (u32)sub_2D8698(*G<u32>(r4 + 0x360), 1);
    *G<u8>(*G<u32>(r4 + 0x360) + 0x44) = 3;
    t23 = (u32)sub_2D95BC(*G<u32>(r4 + 0x360), 0x13);
    t24 = *G<u32>(r4 + 0x364);
    r0 = t23;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = 0x540948;
    r7 = 0x5408e8;
    r5 = t24;
L_23d238:
    t25 = *G<u32>(r5 + 0xc);
    r0 = t25;
    if ((s32)t25 < (s32)0x3f400000) {
        t27 = *G<u32>(*G<u32>(r6) + 0x18);
        r0 = t27;
        if ((t27 + 1) == 0) goto L_23d28c;
    }
    t28 = *G<u8>(r4 + 0x368);
    r0 = t28;
    if (t28 != 1) {
    L_23d260:
        t30 = *G<u32>(*G<u32>(r6) + 0x18);
        r0 = t30;
        if ((t30 + 1) == 0) {
            t32 = (u32)sub_320DD4(*G<u32>(r7));
            t33 = *G<u8>(r4 + 0x368);
            r0 = t33;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t33 != 1) goto L_23d260;
        }
    }
    return r0;
L_23d28c:
    t35 = (u32)sub_320DD4(*G<u32>(r7));
    r0 = t35;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_23d238;
}

// 0x23d2a8: machine-generated draft
// not decompiled yet: sub_2E804C
GFUNC(0x23d2a8, u32, sub_23D2A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_2E804C(r0, r1);
    *G<u32>(t1) = 0x4cbd84;
    return t1;
}

// 0x23d2c0: machine-generated draft
// not decompiled yet: sub_2E7E9C, sub_321AB0
GFUNC(0x23d2c0, u32, sub_23D2C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    t1 = (u32)sub_2E7E9C(r0, 0, 0, r3, f0, f1);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x23d2d0: machine-generated draft
// not decompiled yet: sub_2B1B64, sub_2D9914, sub_2E8678, sub_2E88E0, sub_2E970C, sub_320C24
GFUNC(0x23d2d0, u32, sub_23D2D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t18{}, t19{}, t2{}, t20{}, t21{}, t23{}, t26{}, t27{}, t29{}, t3{}, t30{}, t31{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_23d434{};
    const Frame fr(96);   // 96 bytes of locals
    *G<u32>(fr + 4) = 0x3562d000;
    *G<u32>(fr + 8) = 0x23d4dc;
    *G<u32>(fr + 0xc) = 0;
    *G<u16>(fr + 0x10) = 0;
    *G<u8>(fr + 0x12) = 1;
    *G<u8>(fr + 0x14) = 0;
    *G<u8>(fr + 0x13) = 6;
    *G<u8>(fr + 0x15) = 1;
    t1 = (u32)sub_2E88E0(r0, fr + 4, 0, 6);
    *G<u32>(r0 + 0x35c) = t1;
    t2 = (u32)sub_320C24(0x60, 0, 0, 0);
    t3 = xr.r1;
    r4 = r0;
    r1 = t3;
    r7 = 0x23d4dc;
    r9 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t2;
    if (t2 != 0) {
        t5 = (u32)sub_2B1B64(r0, *G<u32>(r4 + 0x35c), 0x23d4f0, 1, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t5;
        r14 = 0;
    }
    *G<u32>(r4 + 0x3a4) = r0;
    t6 = (u32)sub_2E8678(r4, r0, 1, r3, f0, f1, 0, 0, f2, f3);
    t7 = (u32)sub_320C24(0x60, 0, 0, 0);
    t8 = xr.r1;
    r1 = t8;
    r2 = 0;
    r0 = t7;
    r3 = 0;
    r14 = 0;
    if (t7 != 0) {
        t10 = (u32)sub_2B1B64(r0, *G<u32>(r4 + 0x35c), 0x23d4f0, 0, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t10;
        r14 = 0;
    }
    *G<u32>(r4 + 0x320) = r0;
    t11 = (u32)sub_320C24(0x7c, 0, 0, r3);
    t12 = xr.r1;
    r0 = t11;
    r1 = t12;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = 0;
    if (t11 != 0) {
        t13 = (u32)sub_2E970C(r0);
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r0 = t13;
        if (t13 != 0) {
            t14 = *G<u32>(r4 + 0x224);
            if (t14 == 0) { *G<u32>(r0) = r7; }
            r1 = t14;
            if (t14 != 0) {
                if (r1 == r0) goto L_23d3f4;
                t15 = *G<u32>(r1);
                r2 = t15;
                if (t15 != 0) {
                L_23d3c8:
                    if (r2 == r0) goto L_23d3f4;
                    t16 = *G<u32>(r2);
                    r1 = r2;
                    r2 = t16;
                    if (t16 != 0) goto L_23d3c8;
                }
                *G<u32>(r0) = r7;
                if (r1 != 0) { *G<u32>(r1) = r0; }
                if (r1 != 0) goto L_23d3f4;
            }
            *G<u32>(r4 + 0x224) = r0;
        }
    }
L_23d3f4:
    *G<u32>(r0 + 0x6c) = *G<u32>(0x5409e8);
    *G<u32>(r0 + 8) = 0x23d520;
    *G<u32>(r0 + 0xc) = r4;
    t18 = *G<u32>(0x23d500);
    t19 = *G<u32>(0x23d504);
    *G<u32>(fr + 0x24) = t18;
    *G<u32>(fr + 0x28) = t19;
    t20 = *G<u32>(0x23d50c);
    t21 = *G<u32>(0x23d510);
    *G<u32>(fr + 0x1c) = t20;
    *G<u32>(fr + 0x20) = t21;
    r1 = t21;
    r2 = t18;
    r5 = 0;
    r8 = 1;
    r0 = t20;
L_23d434:
    *G<u32>(fr + 0) = r8;
    t23 = (u32)sub_2D9914(*G<u32>(r4 + 0x35c), fr + 0x24, 0x23d4f8, 1, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    *G<u32>((r4 + (r5 << 3)) + 0x360) = t23;
    *G<u8>(fr + 0x29) = *G<u8>(fr + 0x29) + 1;
    *G<u32>(fr + 0) = r8;
    t26 = (u32)sub_2D9914(*G<u32>(r4 + 0x35c), fr + 0x1c, 0x23d4f8, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<u32>((r4 + (r5 << 3)) + 0x364) = t26;
    t27 = *G<u8>(fr + 0x20);
    *G<u8>(fr + 0x20) = t27 + 1;
    cnd_23d434 = (s32)(r5 + 1) < (s32)8;
    r0 = t27 + 1;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    r6 = r4 + (r5 << 3);
    r5 = r5 + 1;
    if (cnd_23d434) goto L_23d434;
    *G<u32>(fr + 0) = r8;
    t29 = (u32)sub_2D9914(*G<u32>(r4 + 0x35c), 0x23d518, 0x23d514, 1, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    *G<u32>(r4 + 0x3a0) = t29;
    t30 = *G<u32>(r4 + 0xc);
    *G<u32>(r4 + 0xc) = t30 | 0x800;
    *G<u8>(r4 + 0x3a8) = r7;
    t31 = *G<u32>(r4 + 0x14);
    if (t31 == 0) { *G<u32>(r4 + 0xc) = ((t31 == 0) ? ((t30 | 0x800) & 0xfffffffe) : (t30 | 0x800)); }
    return ((t31 == 0) ? ((t30 | 0x800) & 0xfffffffe) : (t30 | 0x800));
}

// 0x23d520: machine-generated draft
GFUNC(0x23d520, u32, sub_23D520, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x3a8) = 1;
    return r0;
}

// 0x23d52c: machine-generated draft
// not decompiled yet: sub_2D8698, sub_2D9480, sub_2D95BC, sub_2D96CC, sub_2D97B8, sub_2E9750, sub_2E9824, sub_305AFC, sub_3175E4, sub_317FC8, sub_31B9F4, sub_320DD4
GFUNC(0x23d52c, u32, sub_23D52C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{}, f21{};
    u32 t10{}, t100{}, t102{}, t104{}, t106{}, t110{}, t111{}, t112{}, t113{}, t114{}, t116{}, t117{}, t120{}, t121{}, t122{}, t128{}, t129{}, t13{}, t131{}, t132{}, t134{}, t135{}, t137{}, t138{}, t140{}, t141{}, t143{}, t144{}, t146{}, t147{}, t149{}, t152{}, t155{}, t16{}, t161{}, t162{}, t163{}, t164{}, t166{}, t170{}, t172{}, t173{}, t174{}, t183{}, t184{}, t185{}, t186{}, t187{}, t189{}, t191{}, t193{}, t195{}, t197{}, t199{}, t2{}, t20{}, t201{}, t203{}, t205{}, t207{}, t209{}, t211{}, t213{}, t214{}, t216{}, t218{}, t22{}, t220{}, t222{}, t24{}, t27{}, t31{}, t33{}, t35{}, t39{}, t4{}, t43{}, t49{}, t51{}, t52{}, t54{}, t55{}, t60{}, t62{}, t63{}, t65{}, t66{}, t71{}, t73{}, t75{}, t76{}, t78{}, t81{}, t83{}, t84{}, t85{}, t88{}, t9{}, t92{}, t93{}, t99{};
    float t124{}, t125{}, t126{}, t127{}, t178{}, t179{}, t180{}, t19{}, t23{}, t30{}, t34{}, t36{}, t37{}, t45{}, t46{}, t56{}, t57{}, t58{}, t6{}, t67{}, t68{}, t69{}, t7{}, t77{}, t87{}, t95{}, t96{}, t97{}, t98{};
    bool cnd_23d54c{}, cnd_23d8e8{};
    const Frame fr(256);   // 256 bytes of locals
    *G<u32>(fr + 212) = r0;
    *G<u32>(fr + 216) = r1;
    *G<u32>(fr + 0x44) = 0x4c7618;
    r4 = 0;
    r11 = r1;
    r0 = 0x4c7618;
    r6 = 0x51b5d8;
L_23d54c:
    t2 = *G<u32>(*G<u32>(fr + 0xd4) + 0x35c);
    *G<u8>(r6 + 6) = r4 + 0x30;
    t4 = (u32)sub_2E9824(*G<u32>(t2 + 4), r6, 0, 0, f0, f1, 0, 0, f2, f3);
    t6 = xr.s2;
    t7 = xr.s3;
    *G<u8>(t4 + 0xb7) = *G<u8>(t4 + 0xb7) & 0xfe;
    t9 = *G<u32>(t2 + 4);
    t10 = *G<u8>(t9 + 0x1cf);
    *G<u8>(t9 + 0x1cf) = t10 | 4;
    cnd_23d54c = (s32)(r4 + 1) < (s32)8;
    r0 = t9;
    r1 = t10 | 4;
    r5 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f2 = t6;
    f3 = t7;
    r4 = r4 + 1;
    if (cnd_23d54c) goto L_23d54c;
    *G<u32>(fr + 0x14) = *G<u8>(r11 + 0x44);
    t13 = *G<u32>(*G<u32>(fr + 0xd4) + 0x35c);
    *G<u8>(r6 + 6) = 0x31;
    *G<u32>(fr + 0x70) = *G<u32>(fr + 0x44);
    *G<u32>(fr + 0x78) = t13;
    *G<u32>(fr + 0x7c) = 0;
    t16 = (u32)sub_2E9824(*G<u32>(t13 + 4), r6, 0, 0, f0, f1, 0, 0, f2, f3);
    t19 = xr.s3;
    *G<u32>(fr + 0x7c) = t16;
    t20 = (u32)sub_2E9750(fr + 0x80, fr + 0x70);
    t22 = *G<u32>(fr + 0xd4);
    t23 = *G<float>(fr + 0x84);
    t24 = *G<u32>(t22 + 0x35c);
    *G<u8>(r6 + 6) = 0x30;
    *G<u32>(fr + 0x90) = *G<u32>(fr + 0x44);
    *G<u32>(fr + 0x98) = t24;
    *G<u32>(fr + 0x9c) = 0;
    t27 = (u32)sub_2E9824(*G<u32>(t24 + 4), r6, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, t19);
    t30 = xr.s3;
    *G<u32>(fr + 0x9c) = t27;
    t31 = (u32)sub_2E9750(fr + 0x58, fr + 0x90);
    t33 = *G<u8>(r11 + 0x44);
    t34 = *G<float>(fr + 0x5c);
    t35 = *G<u32>(fr + 0x14);
    t36 = ((t33 < 4) ? ((((float)(s32)(8 - t33) * (t23 - t34)) * 0.5f) - (t23 - t34)) : (((float)(s32)(8 - t33) * (t23 - t34)) * 0.5f));
    *G<u32>(fr + 0x10) = 0;
    t37 = (((s32)t35 > (s32)0) ? ((((s32)t35 > (s32)0) ? t36 : f20) + (t23 - t34) * 0.5f) : (((s32)t35 > (s32)0) ? t36 : f20));
    r0 = 0;
    r1 = 8 - t33;
    r10 = 0;
    r2 = 0;
    r5 = 0;
    r4 = fr + 0x90;
    r3 = 0;
    r14 = 0;
    f0 = t23 - t34;
    f1 = 0.5f;
    f2 = (float)(s32)(8 - t33) * (t23 - t34);
    f3 = t30;
    f16 = t36;
    f21 = 0.0f;
    f20 = t37;
    if ((s32)t35 <= (s32)0) goto L_23d944;
L_23d670:
    t39 = *G<u32>(*G<u32>(fr + 0xd4) + 0x35c);
    *G<u8>(0x51b5de) = *G<u32>(fr + 0x10) + 0x30;
    *G<u32>(fr + 0x48) = *G<u32>(fr + 0x44);
    *G<u32>(fr + 0x50) = t39;
    *G<u32>(fr + 0x54) = 0;
    t43 = (u32)sub_2E9824(*G<u32>(t39 + 4), 0x51b5d8, 0, 0, f0, f1, 0, 0, f2, f3);
    t45 = xr.s2;
    t46 = xr.s3;
    *G<u32>(fr + 0x54) = t43;
    *G<u8>(t43 + 0xb7) = (*G<u8>(t43 + 0xb7) & 0xfe) | 1;
    t49 = *G<u32>(*G<u32>(fr + 0x50) + 4);
    *G<u8>(t49 + 0x1cf) = *G<u8>(t49 + 0x1cf) | 4;
    t51 = *G<u8>(r11 + 0x44);
    r0 = fr + 0xb0;
    r2 = 0;
    r5 = 0;
    r1 = fr + 0x48;
    r3 = 0;
    r14 = 0;
    f2 = t45;
    f3 = t46;
    if (t51 != 1) {
        t52 = (u32)sub_2E9750(r0, r1);
        *G<float>(fr + 0xa4) = f21;
        *G<float>(fr + 0xa8) = f16;
        *G<float>(fr + 0xac) = f21;
        t54 = (u32)sub_31B9F4(fr + 0xb0, fr + 0xa4, fr + 0x20);
        t55 = *G<u32>(fr + 0x50);
        t56 = *G<float>(fr + 0x20);
        t57 = *G<float>(fr + 0x24);
        t58 = *G<float>(fr + 0x28);
        t60 = (u32)sub_3175E4(0, 0);
        t62 = *G<u8>(*G<u32>(t55 + 4) + 0x1ce);
        r0 = t62;
        r1 = (u32)((s32)(u32)((s32)t60 >> 0x10) >> 1);
        r2 = 0;
        r14 = 0;
        r8 = 0x540af8;
        r4 = t55;
        f17 = t56;
        f18 = t57;
        f19 = t58;
        r7 = (u32)((s32)t60 >> 0x10);
        r6 = (u32)((s32)(u32)(s32)(s16)t60 >> 1);
        if (t62 == 0) goto L_23d80c;
    } else {
        t63 = (u32)sub_2E9750(r0, r1);
        *G<float>(fr + 0xa4) = f21;
        *G<float>(fr + 0xa8) = f20;
        *G<float>(fr + 0xac) = f21;
        t65 = (u32)sub_31B9F4(fr + 0xb0, fr + 0xa4, fr + 0x20);
        t66 = *G<u32>(fr + 0x50);
        t67 = *G<float>(fr + 0x20);
        t68 = *G<float>(fr + 0x24);
        t69 = *G<float>(fr + 0x28);
        t71 = (u32)sub_3175E4(0, 0);
        t73 = *G<u8>(*G<u32>(t66 + 4) + 0x1ce);
        r0 = t73;
        r1 = (u32)((s32)(u32)((s32)t71 >> 0x10) >> 1);
        r2 = 0;
        r14 = 0;
        r8 = 0x540af8;
        r4 = t66;
        f17 = t67;
        f18 = t68;
        f19 = t69;
        r7 = (u32)((s32)t71 >> 0x10);
        r6 = (u32)((s32)(u32)(s32)(s16)t71 >> 1);
        if (t73 == 0) goto L_23d7f0;
    }
    t75 = (u32)sub_3175E4(0, 1);
    t76 = *G<u32>(r4 + 4);
    t77 = *G<float>(t76 + 0xdc);
    r0 = r7 + (u32)((s32)t75 >> 0x11);
    r1 = t76;
    r2 = 0;
    r14 = 0;
    f2 = (float)(s32)(r7 + (u32)((s32)t75 >> 0x11));
    f0 = f17 - (float)(s32)r6;
    f1 = (-f18 + (float)(s32)(r7 + (u32)((s32)t75 >> 0x11))) + t77;
    f3 = t77;
    goto L_23d828;
L_23d7f0:
    f2 = (float)(s32)r1;
    f0 = f17 - (float)(s32)r6;
    f1 = -f18;
    f3 = (float)(s32)r6;
    goto L_23d824;
L_23d80c:
    f0 = f17 - (float)(s32)r6;
    f2 = (float)(s32)r1;
    f1 = -f18;
L_23d824:
    f1 = f1 + f2;
L_23d828:
    t78 = *G<u32>(fr + 0x54);
    *G<float>(t78 + 0x30) = f19;
    *G<float>(t78 + 0x28) = f0;
    *G<float>(t78 + 0x2c) = f1;
    *G<u8>(t78 + 0xb7) = *G<u8>(t78 + 0xb7) & 0xcf;
    t81 = *G<u32>(*G<u32>(fr + 0x50) + 4);
    *G<u8>(t81 + 0x1cf) = *G<u8>(t81 + 0x1cf) | 4;
    *G<u32>(fr + 0xa4) = r11 + (r10 << 2);
    t83 = *G<u32>(fr + 0x10);
    t84 = *G<u32>(fr + 0xd4);
    r0 = t83;
    r4 = 0;
    r1 = t84;
    r6 = t84 + (t83 << 3);
L_23d870:
    if (r4 == 0) goto L_23d97c;
    t85 = *G<u32>((r6 + (r4 << 2)) + 0x360);
    t87 = *G<float>(*G<u32>(fr + 0xa4) + 0x20);
    *G<float>(fr + 0x2c) = t87;
    t88 = (u32)sub_317FC8(t85 + 0x18, 0, 0, r3, t87, f1, 0, 0, f2, f3);
    t92 = vcall(*G<u32>(t85 + 0x14), 4);
    t98 = xr.s3;
    t97 = xr.s2;
    t96 = xr.s1;
    t95 = xr.s0;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t93 = *G<u32>(t85 + 0x14);
    t99 = (u32)sub_2D97B8(t85 + 0x18, t93, 0x2ae4, *G<u32>(fr + 0x2c), t95, t96, *G<u32>(fr + 0), *G<u32>(fr + 4), t97, t98, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t100 = *G<u8>(t85 + 0x11c);
    r0 = t100;
    r7 = 0;
    r5 = t85;
    r8 = 0;
    r9 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t100 == 0) goto L_23d8e8;
L_23d8d4:
    t102 = (u32)sub_2D96CC(*G<u32>(r5 + 8), r5);
    *G<u8>(r5 + 0x11c) = 0;
    r0 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_23d8e8:
    t104 = (u32)sub_2D9480(*G<u32>((r6 + (r4 << 2)) + 0x360), 1);
    t106 = (u32)sub_2D8698(*G<u32>((r6 + (r4 << 2)) + 0x360), 1);
    *G<u8>(*G<u32>((r6 + (r4 << 2)) + 0x360) + 0x44) = 3;
    t110 = (u32)sub_2D95BC(*G<u32>((r6 + (r4 << 2)) + 0x360), 0x13);
    cnd_23d8e8 = (s32)(r4 + 1) < (s32)2;
    r5 = r6 + (r4 << 2);
    r1 = 0;
    r0 = t110;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_23d8e8) goto L_23d870;
    t111 = *G<u32>(fr + 0x10);
    t112 = *G<u32>(fr + 0x14);
    *G<u32>(fr + 0x10) = t111 + 1;
    r0 = t111 + 1;
    r1 = t112;
    r10 = r10 + 1;
    if ((s32)(t111 + 1) < (s32)t112) goto L_23d670;
L_23d944:
    t113 = *G<u32>(r11 + 0x40);
    r0 = t113;
    if (t113 == 0) goto L_23d9d8;
    if (r0 == 1) goto L_23da20;
    if (r0 != 2) goto L_23dabc;
    goto L_23da68;
L_23d97c:
    t114 = *G<u32>(r6 + 0x360);
    *G<u32>(fr + 0x24) = 0xa;
    *G<u32>(fr + 0x28) = *G<u32>(r11 + (r10 << 2));
    t116 = (u32)sub_317FC8(t114 + 0x18, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    t117 = *G<u32>(t114 + 0x14);
    t120 = vcallx(t117, 4, *G<u32>(*G<u32>(t117) + 0x10), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    t127 = xr.s3;
    t126 = xr.s2;
    t125 = xr.s1;
    t124 = xr.s0;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t121 = *G<u32>(t114 + 0x14);
    t122 = *G<u32>(fr + 0x24);
    t128 = (u32)sub_2D97B8(t114 + 0x18, t121, t122, *G<u32>(fr + 0x28), t124, t125, *G<u32>(fr + 0), *G<u32>(fr + 4), t126, t127, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t129 = *G<u8>(t114 + 0x11c);
    r5 = t114;
    r0 = t129;
    r7 = 0;
    r8 = 0;
    r9 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t129 == 0) goto L_23d8e8;
    goto L_23d8d4;
L_23d9d8:
    t131 = *G<u32>(*G<u32>(fr + 0xd4) + 0x3a0);
    t132 = (u32)sub_317FC8(t131 + 0x18, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t134 = (u32)sub_2D97B8(t131 + 0x18, *G<u32>(t131 + 0x14), 0x2ae5, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t135 = *G<u8>(t131 + 0x11c);
    r0 = t135;
    r6 = 0x2ae5;
    r4 = t131;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0;
    if (t135 != 0) goto L_23daac;
    goto L_23dabc;
L_23da20:
    t137 = *G<u32>(*G<u32>(fr + 0xd4) + 0x3a0);
    t138 = (u32)sub_317FC8(t137 + 0x18, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t140 = (u32)sub_2D97B8(t137 + 0x18, *G<u32>(t137 + 0x14), 0x2ae6, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t141 = *G<u8>(t137 + 0x11c);
    r0 = t141;
    r6 = 0x2ae6;
    r4 = t137;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0;
    if (t141 != 0) goto L_23daac;
    goto L_23dabc;
L_23da68:
    t143 = *G<u32>(*G<u32>(fr + 0xd4) + 0x3a0);
    t144 = (u32)sub_317FC8(t143 + 0x18, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t146 = (u32)sub_2D97B8(t143 + 0x18, *G<u32>(t143 + 0x14), 0x2ae7, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t147 = *G<u8>(t143 + 0x11c);
    r0 = t147;
    r6 = 0x2ae7;
    r4 = t143;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0;
    if (t147 == 0) goto L_23dabc;
L_23daac:
    t149 = (u32)sub_2D96CC(*G<u32>(r4 + 8), r4);
    *G<u8>(r4 + 0x11c) = r5;
    r0 = t149;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_23dabc:
    t152 = (u32)sub_2D9480(*G<u32>(*G<u32>(fr + 0xd4) + 0x3a0), 1);
    t155 = (u32)sub_2D8698(*G<u32>(*G<u32>(fr + 0xd4) + 0x3a0), 1);
    *G<u8>(*G<u32>(*G<u32>(fr + 0xd4) + 0x3a0) + 0x44) = 3;
    t161 = (u32)sub_2D95BC(*G<u32>(*G<u32>(fr + 0xd4) + 0x3a0), 0x13);
    t162 = *G<u32>(fr + 0xd4);
    t163 = *G<u32>(fr + 0x44);
    t164 = *G<u32>(t162 + 0x35c);
    *G<u32>(fr + 0x30) = t163;
    *G<u32>(fr + 0x38) = t164;
    *G<u32>(fr + 0x3c) = 0;
    t166 = (u32)sub_2E9824(*G<u32>(t164 + 4), 0x23dd14, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0x3c) = t166;
    t170 = (u32)sub_2E9750(fr + 0x80, fr + 0x30);
    *G<float>(fr + 0x64) = f21;
    *G<float>(fr + 0x68) = f16;
    *G<float>(fr + 0x6c) = f21;
    t172 = (u32)sub_31B9F4(fr + 0x80, fr + 0x64, fr + 0x58);
    t173 = *G<u32>(fr + 0x58);
    t174 = *G<u32>(fr + 0x3c);
    *G<u32>(fr + 0) = t173;
    *G<u32>(fr + 4) = *G<u32>(fr + 0x5c);
    *G<u32>(fr + 8) = *G<u32>(fr + 0x60);
    t178 = subf_30AE2C(*G<u32>(fr + 0x38), fr + 0);
    t179 = xr.s1;
    t180 = xr.s2;
    *G<float>(t174 + 0x28) = t178;
    *G<float>(t174 + 0x2c) = t179;
    *G<float>(t174 + 0x30) = t180;
    *G<u8>(t174 + 0xb7) = *G<u8>(t174 + 0xb7) & 0xcf;
    t183 = *G<u32>(*G<u32>(fr + 0x38) + 4);
    t184 = *G<u8>(t183 + 0x1cf);
    *G<u8>(t183 + 0x1cf) = t184 | 4;
    t185 = *G<u32>(fr + 0xd4);
    t186 = *G<u32>(t185 + 0x3a4);
    r0 = t185;
    r1 = t184 | 4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t178;
    f1 = t179;
    f2 = t180;
    r4 = t186;
    r5 = 0x540948;
    r6 = 0x5408e8;
L_23dbb4:
    t187 = *G<u32>(r4 + 0xc);
    r0 = t187;
    if ((s32)t187 < (s32)0x3f400000) {
        t189 = *G<u32>(*G<u32>(r5) + 0x18);
        r0 = t189;
        if ((t189 + 1) == 0) goto L_23dc10;
    }
    r4 = 0x540d80;
L_23dbd4:
    t191 = (u32)sub_305AFC(*G<u32>(r4), 0x30, r2, r3, f0, f1, 0, 0, f2, f3);
    r1 = 0;
    r0 = t191;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t191 == 0) goto L_23dc24;
    t193 = *G<u32>(*G<u32>(r5) + 0x18);
    r0 = t193;
    if ((t193 + 1) != 0) goto L_23dcf8;
    t195 = (u32)sub_320DD4(*G<u32>(r6));
    r0 = t195;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_23dbd4;
L_23dc10:
    t197 = (u32)sub_320DD4(*G<u32>(r6));
    r0 = t197;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_23dbb4;
L_23dc24:
    t199 = (u32)sub_305AFC(*G<u32>(r4), 0x2f, r2, r3, f0, f1, 0, 0, f2, f3);
    r0 = t199;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t199 != 0) {
        t201 = *G<u32>(*G<u32>(r5) + 0x18);
        r0 = t201;
        if ((t201 + 1) != 0) goto L_23dcf8;
        t203 = (u32)sub_320DD4(*G<u32>(r6));
        r0 = t203;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_23dc24;
    }
L_23dc60:
    t205 = (u32)sub_305AFC(*G<u32>(r4), 0x2c, r2, r3, f0, f1, 0, 0, f2, f3);
    r0 = t205;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t205 != 0) {
        t207 = *G<u32>(*G<u32>(r5) + 0x18);
        r0 = t207;
        if ((t207 + 1) != 0) goto L_23dcf8;
        t209 = (u32)sub_320DD4(*G<u32>(r6));
        r0 = t209;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_23dc60;
    }
    t211 = *G<u32>(*G<u32>(fr + 0xd4) + 0x14);
    r0 = t211;
    if (t211 == 0) {
        t213 = *G<u32>(*G<u32>(fr + 0xd4) + 0xc);
        t214 = *G<u32>(fr + 0xd4);
        *G<u32>(t214 + 0xc) = t213 | 1;
        r0 = t214;
        r1 = t213 | 1;
    }
    t216 = *G<u8>(*G<u32>(fr + 0xd4) + 0x3a8);
    r0 = t216;
    if (t216 != 1) {
    L_23dcd0:
        t218 = *G<u32>(*G<u32>(r5) + 0x18);
        r0 = t218;
        if ((t218 + 1) == 0) {
            t220 = (u32)sub_320DD4(*G<u32>(r6));
            t222 = *G<u8>(*G<u32>(fr + 0xd4) + 0x3a8);
            r0 = t222;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t222 != 1) goto L_23dcd0;
        }
    }
L_23dcf8:
    return r0;
}

// 0x23dd2c: machine-generated draft
// not decompiled yet: sub_2E804C
GFUNC(0x23dd2c, u32, sub_23DD2C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_2E804C(r0, r1);
    *G<u32>(t1) = 0x4cbda8;
    return t1;
}

// 0x23dd44: machine-generated draft
// not decompiled yet: sub_2E7E9C, sub_321AB0
GFUNC(0x23dd44, u32, sub_23DD44, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    t1 = (u32)sub_2E7E9C(r0, 0, 0, r3, f0, f1);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x23dd54: machine-generated draft
// not decompiled yet: sub_2E3BD4, sub_2E8678, sub_2E88E0, sub_2E9824, sub_3175E4, sub_320C24
GFUNC(0x23dd54, u32, sub_23DD54, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r11{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{};
    u32 t1{}, t13{}, t15{}, t17{}, t18{}, t2{}, t20{}, t21{}, t22{}, t24{}, t28{}, t29{}, t3{}, t30{}, t31{}, t33{}, t5{};
    float t10{}, t11{}, t19{}, t26{}, t27{}, t35{}, t36{}, t7{}, t8{}, t9{};
    const Frame fr(80);   // 80 bytes of locals
    *G<u32>(fr + 0) = 0x7697cc00;
    *G<u32>(fr + 4) = 0x23dfbc;
    *G<u32>(fr + 8) = 0;
    *G<u16>(fr + 0xc) = 0;
    *G<u8>(fr + 0xe) = 0;
    *G<u8>(fr + 0x10) = 0;
    *G<u8>(fr + 0xf) = 6;
    *G<u8>(fr + 0x11) = 1;
    t1 = (u32)sub_2E88E0(r0, fr + 0, 0, r3);
    *G<u32>(r0 + 0x384) = t1;
    *G<u32>(r0 + 0x35c) = 0;
    *G<u32>(r0 + 0x360) = 0;
    *G<u32>(r0 + 0x364) = 0;
    *G<u32>(r0 + 0x368) = 0;
    *G<u32>(r0 + 0x36c) = 0;
    *G<u32>(r0 + 0x370) = 0;
    *G<u32>(r0 + 0x374) = 0;
    *G<u32>(r0 + 0x378) = 0;
    *G<u32>(r0 + 0x37c) = 0;
    *G<u32>(r0 + 0x380) = 0;
    *G<u8>(r0 + 0x38c) = 1;
    t2 = (u32)sub_2E3BD4(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t3 = *G<u32>(r0 + 0x384);
    t5 = (u32)sub_2E9824(*G<u32>(t3 + 4), 0x23dfc4, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t7 = xr.s2;
    t8 = xr.s3;
    t9 = *G<float>(t5 + 0x28);
    t10 = *G<float>(t5 + 0x2c);
    t11 = *G<float>(t5 + 0x30);
    t13 = (u32)sub_3175E4(0, 0);
    t15 = *G<u8>(*G<u32>(t3 + 4) + 0x1ce);
    r5 = r0;
    r8 = 0x4c7618;
    r6 = (u32)((s32)(u32)(s32)(s16)t13 >> 1);
    r2 = (u32)(s32)(s16)t13;
    r7 = (u32)((s32)t13 >> 0x10);
    r1 = t15;
    r3 = 0;
    r14 = 0;
    f2 = t7;
    f3 = t8;
    r9 = 0;
    r4 = t3;
    r11 = 0x540af8;
    f17 = t9;
    f16 = t10;
    f20 = t11;
    r0 = (u32)((s32)(u32)((s32)t13 >> 0x10) >> 1);
    if (t15 == 0) goto L_23df9c;
    t17 = (u32)sub_3175E4(0, 1);
    t18 = *G<u32>(r4 + 4);
    t19 = *G<float>(t18 + 0xdc);
    r0 = r7 + (u32)((s32)t17 >> 0x11);
    r1 = t18;
    r2 = 0;
    r14 = 0;
    f0 = (f16 - t19) - (float)(s32)(r7 + (u32)((s32)t17 >> 0x11));
    f1 = f16 - t19;
    f17 = f17 + (float)(s32)r6;
L_23de64:
    t20 = (u32)sub_320C24(0x60, 0, 0, r3);
    t21 = xr.r1;
    f18 = -0.4350000023841858f;
    f19 = 600.0f;
    r1 = t21;
    r0 = t20;
    f16 = -f0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = 0x4c92d8;
    r7 = 0x49a088;
    f21 = 0.20000000298023224f;
    if (t20 != 0) {
        t22 = *G<u32>(r5 + 0x384);
        *G<float>(r0 + 4) = f21;
        *G<u8>(r0 + 8) = 2;
        *G<u32>(r0 + 0x10) = r6;
        *G<u32>(r0 + 0x14) = r9;
        *G<u32>(r0) = r7;
        *G<u32>(r0 + 0x34) = r8;
        *G<u32>(r0 + 0x40) = r9;
        *G<float>(r0 + 0x44) = f19;
        *G<float>(r0 + 0x48) = f16;
        *G<float>(r0 + 0x4c) = f20;
        *G<float>(r0 + 0x50) = f17;
        *G<float>(r0 + 0x54) = f16;
        *G<float>(r0 + 0x58) = f18;
        *G<u8>(r0 + 0x5c) = 1;
        *G<u32>(r0 + 0x3c) = t22;
        t24 = (u32)sub_2E9824(*G<u32>(t22 + 4), 0x49a078, 0, 0, f16, f16, 0, 0, f2, f3);
        t26 = xr.s2;
        t27 = xr.s3;
        *G<u32>(r0 + 0x40) = t24;
        r2 = 0;
        r3 = 0;
        r4 = r0;
        r1 = t24;
        r14 = 0;
        f2 = t26;
        f3 = t27;
    }
    t28 = (u32)sub_2E8678(r5, r0, 1, r3, f0, f1, 0, 0, f2, f3);
    t29 = (u32)sub_320C24(0x60, 0, 0, 0);
    t30 = xr.r1;
    r1 = t30;
    r2 = 0;
    r0 = t29;
    r3 = 0;
    r14 = 0;
    if (t29 != 0) {
        t31 = *G<u32>(r5 + 0x384);
        *G<float>(r0 + 4) = f21;
        *G<u8>(r0 + 8) = 2;
        *G<u32>(r0 + 0x10) = r6;
        *G<u32>(r0 + 0x14) = r9;
        *G<u32>(r0) = r7;
        *G<u32>(r0 + 0x34) = r8;
        *G<u32>(r0 + 0x40) = r9;
        *G<float>(r0 + 0x44) = f19;
        *G<float>(r0 + 0x48) = f16;
        *G<float>(r0 + 0x4c) = f20;
        *G<float>(r0 + 0x50) = f17;
        *G<float>(r0 + 0x54) = f16;
        *G<float>(r0 + 0x58) = f18;
        *G<u8>(r0 + 0x5c) = r9;
        *G<u32>(r0 + 0x3c) = t31;
        t33 = (u32)sub_2E9824(*G<u32>(t31 + 4), 0x49a078, 0, 0, f16, f16, 0, 0, f2, f3);
        t35 = xr.s2;
        t36 = xr.s3;
        *G<u32>(r0 + 0x40) = t33;
        r2 = 0;
        r1 = t33;
        r4 = r0;
        r3 = 0;
        r14 = 0;
        f2 = t35;
        f3 = t36;
    }
    *G<u32>(r5 + 0x320) = r0;
    return r0;
L_23df9c:
    f0 = f16 - (float)(s32)r0;
    f1 = (float)(s32)r6;
    f17 = f17 + (float)(s32)r6;
    goto L_23de64;
}

// 0x23dfec: machine-generated draft
// not decompiled yet: sub_2E7E9C, sub_321AB0
GFUNC(0x23dfec, u32, sub_23DFEC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    t1 = (u32)sub_2E7E9C(r0, 0, 0, r3, f0, f1);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x23dffc: machine-generated draft
// not decompiled yet: sub_171B38, sub_2D9480, sub_2D95BC, sub_2D96CC, sub_2D97B8, sub_2D9914, sub_2E8678, sub_2E88E0, sub_2E9824, sub_2FE564, sub_30A05C, sub_317FC8, sub_31F1A0, sub_320C24, sub_3EB814
GFUNC(0x23dffc, u32, sub_23DFFC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{};
    u32 t1{}, t10{}, t11{}, t12{}, t15{}, t16{}, t2{}, t22{}, t23{}, t25{}, t26{}, t27{}, t28{}, t29{}, t31{}, t36{}, t37{}, t39{}, t4{}, t40{}, t44{}, t45{}, t46{}, t5{}, t50{}, t52{}, t54{}, t55{}, t59{}, t6{}, t63{}, t64{}, t65{}, t66{}, t7{}, t70{}, t72{}, t74{}, t75{}, t79{}, t80{}, t83{}, t84{}, t9{};
    float t18{}, t19{}, t20{}, t21{}, t33{}, t34{}, t41{}, t42{}, t43{}, t47{}, t48{}, t49{}, t51{}, t56{}, t57{}, t61{}, t62{}, t67{}, t68{}, t69{}, t71{}, t76{}, t77{}, t81{}, t82{};
    bool cnd_23e138{}, cnd_23e158{}, cnd_23e24c{}, cnd_23e314{};
    const Frame fr(184);   // 184 bytes of locals
    *G<u32>(fr + 0x30) = 0xb206d800;
    *G<u32>(fr + 0x34) = 0x23e384;
    *G<u32>(fr + 0x38) = 0x6000;
    *G<u16>(fr + 0x3c) = 0;
    *G<u8>(fr + 0x3e) = 1;
    *G<u8>(fr + 0x40) = 0;
    *G<u8>(fr + 0x3f) = 6;
    *G<u8>(fr + 0x41) = 1;
    t1 = (u32)sub_2E88E0(r0, fr + 0x30, 0, 0x23e384);
    *G<u32>(r0 + 0x35c) = t1;
    t2 = *G<u32>(r0 + 0x360);
    t4 = (u32)sub_30A05C(*G<u32>(0x530640) + 0xba8, t2, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t5 = (u32)sub_171B38(t4, fr + 0x54);
    r3 = 0;
    r7 = r0;
    r8 = 0x6000;
    r2 = 0;
    r6 = 1;
    r1 = fr + 0x54;
    r5 = 0;
    r14 = 0;
    r4 = 0;
    r0 = t5;
L_23e074:
    t6 = *G<u16>((fr + 0x54) + (r5 << 1));
    r0 = t6;
    r8 = (fr + 0x54) + (r5 << 1);
    if (t6 != 0) {
        *G<u32>(fr + 0) = 1;
        t7 = *G<u32>(r7 + 0x35c);
        t9 = (u32)sub_2D9914(t7, *G<u32>(0x51bcd0 + (r4 << 2)), 0x23e390, 1, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
        *G<u32>(fr + 0x14) = 0xa;
        t10 = *G<u16>(r8);
        t11 = (u32)sub_317FC8(t9 + 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t12 = *G<u32>(t9 + 0x14);
        t15 = vcallx(t12, 4, *G<u32>(*G<u32>(t12) + 0x10), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
        t21 = xr.s3;
        t20 = xr.s2;
        t19 = xr.s1;
        t18 = xr.s0;
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 8) = 0;
        t16 = *G<u32>(t9 + 0x14);
        t22 = (u32)sub_2D97B8(t9 + 0x18, t16, *G<u32>(fr + 0x14), t10, t18, t19, *G<u32>(fr + 0), *G<u32>(fr + 4), t20, t21, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t23 = *G<u8>(t9 + 0x11c);
        r1 = 0;
        r0 = t23;
        r3 = 0;
        r2 = 0;
        r14 = 0;
        r6 = t9;
        r9 = 0;
        r8 = t10;
        r10 = 0;
        r11 = 0;
        if (t23 != 0) {
            t25 = (u32)sub_2D96CC(*G<u32>(r6 + 8), r6);
            *G<u8>(r6 + 0x11c) = 0;
            r0 = 0;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<u8>(r6 + 0x44) = 3;
        t26 = (u32)sub_2D95BC(r6, 0x13);
        t27 = (u32)sub_2D9480(r6, 1);
        r0 = t27;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 1;
    }
    cnd_23e138 = (s32)(r5 + 1) < (s32)5;
    r5 = r5 + 1;
    if (cnd_23e138) goto L_23e074;
    *G<u32>(fr + 0xc) = 0x4c7618;
    r0 = 0x4c7618;
    r11 = 0x51bca8;
    if (r4 < 0xa) {
    L_23e158:
        t28 = *G<u32>(r7 + 0x35c);
        t29 = *G<u32>(r11 + (r4 << 2));
        t31 = (u32)sub_2E9824(*G<u32>(t28 + 4), t29, 0, 0, f0, f1, 0, 0, f2, f3);
        t33 = xr.s2;
        t34 = xr.s3;
        *G<u8>(t31 + 0xb7) = *G<u8>(t31 + 0xb7) & 0xfe;
        t36 = *G<u32>(t28 + 4);
        t37 = *G<u8>(t36 + 0x1cf);
        *G<u8>(t36 + 0x1cf) = t37 | 4;
        cnd_23e158 = (r4 + 1) < 0xa;
        r5 = t28;
        r1 = t37 | 4;
        r0 = t36;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f2 = t33;
        f3 = t34;
        r4 = r4 + 1;
        if (cnd_23e158) goto L_23e158;
    }
    t39 = (u32)sub_2FE564(*G<u32>(0x540a10), 0x22);
    t40 = (u32)sub_3EB814(fr + 0x48, t39, 0);
    t41 = *G<float>(fr + 0x48);
    t42 = *G<float>(fr + 0x4c);
    t43 = *G<float>(fr + 0x50);
    t44 = (u32)sub_320C24(0x178, 0, 0, 0);
    t45 = xr.r1;
    r0 = t44;
    r1 = ((t44 == 0) ? 0 : t45);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f16 = t41 + 70.0f;
    f17 = t42;
    f18 = t43;
    r9 = 0x4c92d8;
    r10 = 0x49a1e8;
    f22 = 0.20000000298023224f;
    if (t44 != 0) {
        t46 = *G<u32>(r7 + 0x35c);
        t47 = *G<float>(fr + 0x48);
        t48 = *G<float>(fr + 0x4c);
        t49 = *G<float>(fr + 0x50);
        *G<float>(r0 + 4) = f22;
        *G<u8>(r0 + 8) = 2;
        *G<u32>(r0) = r10;
        *G<u32>(r0 + 0x10) = r9;
        *G<u32>(r0 + 0x14) = 0;
        t50 = (u32)sub_31F1A0(r0 + 0x34, 0x17766c, 0x10);
        t51 = *G<float>(fr + 0xc);
        *G<float>(t50 + 0x118) = t51;
        *G<u32>(t50 + 0x120) = 0;
        *G<u32>(t50 + 0x124) = 0;
        *G<float>(t50 + 0x128) = t47;
        *G<float>(t50 + 0x12c) = t48;
        *G<float>(t50 + 0x130) = t49;
        *G<float>(t50 + 0x134) = f16;
        *G<float>(t50 + 0x138) = f17;
        *G<float>(t50 + 0x13c) = f18;
        *G<u8>(t50 + 0x140) = 1;
        r2 = 0x10;
        r8 = t46;
        r1 = 0;
        f19 = t47;
        f20 = t48;
        f21 = t49;
        r4 = 0;
        r0 = t50 + 0x134;
        r5 = 1;
        r3 = 0xa;
        r14 = 0;
        r6 = t50 - 0x34;
        f0 = t51;
    L_23e24c:
        t52 = *G<u32>(r11 + (r4 << 2));
        *G<u32>((r6 + (r4 << 4)) + 0x3c) = r8;
        t54 = (u32)sub_2E9824(*G<u32>(r8 + 4), t52, 0, 0, f0, f1, 0, 0, f2, f3);
        t55 = xr.r1;
        t56 = xr.s2;
        t57 = xr.s3;
        *G<u32>((r6 + (r4 << 4)) + 0x40) = t54;
        cnd_23e24c = (r4 + 1) < 0xa;
        r0 = t54;
        r1 = t55;
        r5 = (r6 + (r4 << 4)) + 0x34;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f2 = t56;
        f3 = t57;
        r4 = r4 + 1;
        if (cnd_23e24c) goto L_23e24c;
        *G<u32>(r6 + 0x154) = r8;
        t59 = (u32)sub_2E9824(*G<u32>(r8 + 4), 0x49a1d4, 0, 0, f0, f1, 0, 0, f2, f3);
        t61 = xr.s2;
        t62 = xr.s3;
        *G<u32>(r6 + 0x158) = t59;
        r1 = r6;
        r0 = t59;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f2 = t61;
        f3 = t62;
    }
    t63 = (u32)sub_2E8678(r7, r1, 1, r3, f0, f1, 0, 0, f2, f3);
    t64 = (u32)sub_320C24(0x178, 0, 0, 0);
    t65 = xr.r1;
    r2 = 0;
    r0 = t64;
    r1 = t65;
    r3 = 0;
    r14 = 0;
    r6 = ((t64 == 0) ? 0 : r6);
    if (t64 != 0) {
        t66 = *G<u32>(r7 + 0x35c);
        t67 = *G<float>(fr + 0x48);
        t68 = *G<float>(fr + 0x4c);
        t69 = *G<float>(fr + 0x50);
        *G<float>(r0 + 4) = f22;
        *G<u8>(r0 + 8) = 2;
        *G<u32>(r0) = r10;
        *G<u32>(r0 + 0x10) = r9;
        *G<u32>(r0 + 0x14) = 0;
        t70 = (u32)sub_31F1A0(r0 + 0x34, 0x17766c, 0x10);
        t71 = *G<float>(fr + 0xc);
        *G<float>(t70 + 0x118) = t71;
        *G<u32>(t70 + 0x120) = 0;
        *G<u32>(t70 + 0x124) = 0;
        *G<float>(t70 + 0x128) = t67;
        *G<float>(t70 + 0x12c) = t68;
        *G<float>(t70 + 0x130) = t69;
        *G<float>(t70 + 0x134) = f16;
        *G<float>(t70 + 0x138) = f17;
        *G<float>(t70 + 0x13c) = f18;
        *G<u8>(t70 + 0x140) = 0;
        r2 = 0x10;
        r8 = t66;
        r1 = 0;
        f19 = t67;
        f20 = t68;
        f21 = t69;
        r4 = 0;
        r0 = t70 + 0x134;
        r3 = 0xa;
        r14 = 0;
        r6 = t70 - 0x34;
        f0 = t71;
    L_23e314:
        t72 = *G<u32>(r11 + (r4 << 2));
        *G<u32>((r6 + (r4 << 4)) + 0x3c) = r8;
        t74 = (u32)sub_2E9824(*G<u32>(r8 + 4), t72, 0, 0, f0, f1, 0, 0, f2, f3);
        t75 = xr.r1;
        t76 = xr.s2;
        t77 = xr.s3;
        *G<u32>((r6 + (r4 << 4)) + 0x40) = t74;
        cnd_23e314 = (r4 + 1) < 0xa;
        r0 = t74;
        r1 = t75;
        r5 = (r6 + (r4 << 4)) + 0x34;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f2 = t76;
        f3 = t77;
        r4 = r4 + 1;
        if (cnd_23e314) goto L_23e314;
        *G<u32>(r6 + 0x154) = r8;
        t79 = (u32)sub_2E9824(*G<u32>(r8 + 4), 0x49a1d4, 0, 0, f0, f1, 0, 0, f2, f3);
        t80 = xr.r1;
        t81 = xr.s2;
        t82 = xr.s3;
        *G<u32>(r6 + 0x158) = t79;
        r1 = t80;
        r0 = t79;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f2 = t81;
        f3 = t82;
    }
    *G<u32>(r7 + 0x320) = r6;
    t83 = *G<u8>(r7 + 0x364);
    r0 = t83;
    if (t83 == 0) {
        t84 = *G<u32>(r7 + 0x31c);
        *G<u32>(t84 + 0x14) = 0;
        *G<float>(t84 + 0xc) = 1.0f;
        r0 = t84;
        f0 = 1.0f;
        r1 = 0;
    }
    return r0;
}

// 0x23e3c4: machine-generated draft
GFUNC(0x23e3c4, u32, sub_23E3C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 0x320);
    *G<float>(t1 + 4) = 0.0f;
    return t1;
}

// 0x23e3d8: machine-generated draft
// not decompiled yet: sub_2E7E9C, sub_321AB0
GFUNC(0x23e3d8, u32, sub_23E3D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    t1 = (u32)sub_2E7E9C(r0, 0, 0, r3, f0, f1);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x23e3e8: machine-generated draft
// not decompiled yet: sub_23F0D4, sub_2B15E4, sub_2B1770, sub_2C6F90, sub_2D8598, sub_2E8678, sub_2E88E0, sub_2E970C, sub_2E9750, sub_2E9824, sub_320C24
GFUNC(0x23e3e8, u32, sub_23E3E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t20{}, t24{}, t26{}, t27{}, t28{}, t3{}, t30{}, t34{}, t38{}, t39{}, t4{}, t40{}, t45{}, t5{}, t50{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t66{}, t7{}, t70{}, t71{}, t76{}, t77{}, t79{}, t8{}, t80{}, t81{}, t82{}, t87{}, t88{}, t9{}, t90{};
    float t23{}, t36{}, t37{}, t41{}, t44{}, t46{}, t47{}, t48{}, t49{}, t67{}, t68{}, t69{};
    const Frame fr(208);   // 208 bytes of locals
    t1 = (u32)sub_23F0D4(r0);
    *G<u32>(fr + 4) = 0xb206d800;
    *G<u32>(fr + 8) = 0x23e7b0;
    *G<u32>(fr + 0xc) = 0x6000;
    *G<u16>(fr + 0x10) = 0;
    *G<u8>(fr + 0x12) = 1;
    *G<u8>(fr + 0x14) = 0;
    *G<u8>(fr + 0x13) = 6;
    *G<u8>(fr + 0x15) = 1;
    t2 = (u32)sub_2E88E0(r0, fr + 4, 0, 6);
    *G<u32>(r0 + 0x35c) = t2;
    t3 = *G<u32>(t2 + 8);
    r4 = r0;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = 0x23e7b0;
    r8 = 0x6000;
    r5 = 0;
    r0 = t3;
    if (t3 != 0) {
        t4 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t4 & 0xfffffffe;
        r2 = t4 & 0xfffffffe;
    }
    t5 = *G<u32>(r1 + 0xc);
    r0 = t5;
    if (t5 != 0) {
        t6 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t6 & 0xfffffffe;
        r1 = t6 & 0xfffffffe;
    }
    *G<u32>(fr + 4) = 0x21b08c00;
    *G<u32>(fr + 8) = 0x23e7c4;
    *G<u32>(fr + 0xc) = 0;
    *G<u16>(fr + 0x10) = 0;
    *G<u8>(fr + 0x12) = 1;
    *G<u8>(fr + 0x14) = 0;
    *G<u8>(fr + 0x13) = 6;
    *G<u8>(fr + 0x15) = 1;
    t7 = (u32)sub_2E88E0(r4, fr + 4, 0, 1);
    *G<u32>(r4 + 0x360) = t7;
    t8 = *G<u32>(t7 + 8);
    r0 = t7;
    r1 = t8;
    r2 = 0;
    r7 = 0x23e7c4;
    r8 = 0;
    r3 = 0;
    r14 = 0;
    if (t8 != 0) {
        t9 = *G<u16>(r1 + 4);
        *G<u16>(r1 + 4) = t9 & 0xfffffffe;
        r2 = t9 & 0xfffffffe;
    }
    t10 = *G<u32>(r0 + 0xc);
    r0 = t10;
    if (t10 != 0) {
        t11 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t11 & 0xfffffffe;
        r1 = t11 & 0xfffffffe;
    }
    t12 = *G<u32>(r4 + 0x360);
    *G<u32>(fr + 0) = 0x23e7dc;
    t13 = (u32)sub_2D8598(r4 + 0x228, r4, t12, 0x23e7d0, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    t14 = *G<u32>(r4 + 0x36c);
    t15 = *G<u32>(0x5b1e24);
    t16 = *G<u32>(t14);
    t17 = *G<u32>(r4 + 0x35c);
    t18 = *G<u32>(t15);
    *G<u32>(fr + 0x30) = 0x4c7618;
    *G<u32>(fr + 0x38) = t17;
    *G<u32>(fr + 0x3c) = 0;
    t20 = (u32)sub_2E9824(*G<u32>(t17 + 4), t18, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t23 = xr.s3;
    *G<u32>(fr + 0x3c) = t20;
    t24 = (u32)sub_2E9750(fr + 0x24, fr + 0x30);
    t26 = *G<u32>(0x5b1e24);
    t27 = *G<u32>(r4 + 0x35c);
    t28 = *G<u32>(t26 + 4);
    *G<u32>(fr + 0x80) = 0x4c7618;
    *G<u32>(fr + 0x88) = t27;
    *G<u32>(fr + 0x8c) = 0;
    t30 = (u32)sub_2E9824(*G<u32>(t27 + 4), t28, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, t23);
    *G<u32>(fr + 0x8c) = t30;
    t34 = (u32)sub_2E9750(fr + 8, fr + 0x80);
    t36 = *G<float>(fr + 0xc);
    t37 = *G<float>(fr + 0x28);
    t38 = (u32)sub_320C24(0x114, 0, 0, 0);
    t39 = xr.r1;
    r2 = 0;
    r0 = t38;
    r3 = 0;
    r1 = t39;
    r14 = 0;
    r9 = 0x5b1e20;
    r5 = 0x4c7618;
    r7 = t16;
    r8 = 0;
    r6 = fr + 0x80;
    f16 = t36 - t37;
    if (t38 != 0) {
        t40 = *G<u8>(r0 + 8);
        t41 = *G<float>(r4 + 0x36c);
        *G<u8>(r0 + 8) = t40 & 0xfffffffc;
        *G<u32>(r0) = 0x4c805c;
        *G<u8>(r0 + 0x14) = *G<u8>(r0 + 0x14) & 0xfffffffc;
        *G<u32>(r0 + 0xc) = 0x4c7b24;
        *G<u32>(r0 + 0x18) = r8;
        *G<u8>(r0 + 0x24) = *G<u8>(r0 + 0x24) & 0xfffffffc;
        *G<u32>(r0 + 0x1c) = 0x4c8024;
        *G<u32>(r0 + 0x28) = r5;
        *G<u32>(r0 + 0x30) = r8;
        *G<u32>(r0 + 0x38) = r5;
        *G<u32>(r0 + 0x34) = r8;
        *G<u32>(r0 + 0x40) = r8;
        *G<u32>(r0 + 0x44) = r8;
        *G<u32>(r0 + 0x88) = 0x4c92d8;
        *G<u32>(r0 + 0x8c) = r8;
        *G<u32>(r0 + 0xb0) = r8;
        *G<u32>(r0 + 0xac) = r8;
        *G<u32>(r0 + 0xb8) = r8;
        *G<u16>(r0 + 0xd2) = r8;
        *G<u16>(r0 + 0xd4) = r8;
        *G<u32>(r0 + 0xe0) = r8;
        *G<u32>(r0 + 0xe4) = r8;
        *G<u32>(r0 + 0xf8) = r8;
        *G<u32>(r0 + 0x100) = r8;
        *G<u32>(r0 + 0xdc) = r8;
        *G<u32>(r0) = 0x4c8e04;
        *G<u32>(r0 + 0xd8) = r8;
        *G<u32>(r0 + 0x10c) = r8;
        *G<float>(r0 + 0x110) = t41;
        r2 = 0x4c8e04;
        f0 = t41;
        r1 = r0;
        r3 = 0x4c92d8;
    }
    *G<u32>(r4 + 0x368) = r0;
    t44 = *G<float>(fr + 0x24);
    t45 = *G<u32>(r9);
    t46 = *G<float>(r4 + 0x35c);
    *G<float>(fr + 8) = t44;
    t47 = *G<float>(fr + 0x28);
    *G<float>(fr + 0xc) = t47;
    t48 = *G<float>(fr + 0x2c);
    *G<float>(fr + 0x10) = t48;
    t49 = *G<float>(r9 + 4);
    *G<u32>(fr + 0x40) = r4;
    *G<float>(fr + 0x44) = t46;
    *G<u16>(fr + 0x4c) = r7 + 1;
    *G<u32>(fr + 0x48) = r4 + 0x228;
    *G<u16>(fr + 0x4e) = t45;
    *G<float>(fr + 0x58) = t48;
    *G<float>(fr + 0x5c) = f16;
    *G<float>(fr + 0x50) = t44;
    *G<float>(fr + 0x54) = t47;
    *G<u32>(fr + 0x60) = 0x23e808;
    *G<u32>(fr + 0x64) = 0x23e814;
    *G<u32>(fr + 0x68) = 0x23e820;
    *G<u32>(fr + 0x6c) = 0x23e82c;
    *G<u32>(fr + 0x70) = 0x23e838;
    *G<float>(fr + 0x74) = t49;
    *G<u8>(fr + 0x78) = 1;
    *G<u8>(fr + 0x79) = 1;
    t50 = *G<u32>(r4 + 0x368);
    t53 = vcallx(t50, 3, fr + 0x40, *G<u32>(*G<u32>(t50) + 0xc), 0x23e814, t48, t44, *G<u32>(fr + 0), *G<u32>(fr + 4), t47, t49, *G<u32>(fr + 8), *G<u32>(fr + 12), t46, 0.0f, *G<u32>(fr + 16));
    t54 = *G<u32>(r4 + 0x368);
    r0 = t54;
    r1 = 0;
    r10 = r4 + 0x228;
    r2 = 0;
    r3 = 0;
    r5 = 0x23e82c;
    r6 = 0x23e838;
    r7 = 1;
    r14 = 0;
    if (t54 != 0) {
        t55 = *G<u32>(r4 + 0x318);
        if (t55 == 0) { *G<u32>(r0 + 4) = r8; }
        r1 = t55;
        if (t55 != 0) {
            if (r1 == r0) goto L_23e744;
            t56 = *G<u32>(r1 + 4);
            r2 = t56;
            if (t56 != 0) {
            L_23e718:
                if (r2 == r0) goto L_23e744;
                t57 = *G<u32>(r2 + 4);
                r1 = r2;
                r2 = t57;
                if (t57 != 0) goto L_23e718;
            }
            *G<u32>(r0 + 4) = r8;
            if (r1 != 0) { *G<u32>(r1 + 4) = r0; }
            if (r1 != 0) goto L_23e744;
        }
        *G<u32>(r4 + 0x318) = r0;
    }
L_23e744:
    t58 = *G<u32>(r4 + 0x368);
    *G<u32>(t58 + 0xe4) = 0x23f82c;
    *G<u32>(t58 + 0xe8) = r4;
    t59 = (u32)sub_320C24(0x7c, 0, 0, r3);
    t60 = xr.r1;
    r0 = t59;
    r1 = t60;
    r2 = 0;
    r3 = t59;
    r14 = 0;
    if (t59 != 0) {
        t61 = (u32)sub_2E970C(r0);
        r1 = 0;
        r3 = t61;
        r14 = 0;
        r0 = t61;
        if (t61 != 0) {
            t62 = *G<u32>(r4 + 0x224);
            if (t62 == 0) { *G<u32>(r0) = r8; }
            r1 = t62;
            if (t62 != 0) {
                if (r1 == r0) goto L_23e868;
                t63 = *G<u32>(r1);
                r2 = t63;
                if (t63 != 0) {
                L_23e79c:
                    if (r2 == r0) goto L_23e868;
                    r1 = r2;
                    goto L_23e848;
                L_23e848:
                    t64 = *G<u32>(r2);
                    r2 = t64;
                    if (t64 != 0) goto L_23e79c;
                }
                *G<u32>(r0) = r8;
                if (r1 != 0) { *G<u32>(r1) = r3; }
                if (r1 != 0) goto L_23e868;
            }
            *G<u32>(r4 + 0x224) = r3;
        }
    }
L_23e868:
    *G<u32>(r3 + 8) = 0x23f820;
    *G<u32>(r3 + 0xc) = r4;
    *G<u32>(r3 + 0x6c) = *G<u32>(0x5409ec);
    *G<u32>(r3 + 0x70) = 0x36;
    *G<u32>(r4 + 0x30c) = 0x2b15dc;
    *G<u32>(r4 + 0x310) = r4;
    t66 = (u32)sub_2C6F90(fr + 0x2c, r4, r4 + 0x30c);
    t67 = *G<float>(fr + 0x2c);
    t68 = *G<float>(fr + 0x30);
    t69 = *G<float>(fr + 0x34);
    t70 = (u32)sub_320C24(0x88, 0, 0, 0);
    t71 = xr.r1;
    r0 = t70;
    r1 = t71;
    r2 = 0;
    r3 = 0;
    r12 = t70;
    r14 = 0;
    f16 = t67 - 50.0f;
    f17 = t68;
    f18 = t69;
    if (t70 != 0) {
        *G<float>(fr + 0x20) = f16;
        *G<float>(fr + 0x24) = f17;
        *G<float>(fr + 0x28) = f18;
        *G<u32>(fr + 0x14) = *G<u32>(fr + 0x2c);
        *G<u32>(fr + 0x18) = *G<u32>(fr + 0x30);
        *G<u32>(fr + 0x1c) = *G<u32>(fr + 0x34);
        *G<float>(fr + 0) = *G<float>(r4 + 0x3a0);
        *G<u32>(fr + 4) = fr + 0x14;
        *G<u32>(fr + 8) = fr + 0x20;
        *G<u32>(fr + 0xc) = 1;
        t76 = *G<u32>(r4 + 0x35c);
        t77 = *G<u32>(r4 + 0x378);
        t79 = (u32)sub_2B1770(r12, t76, t77, *G<u32>(r4 + 0x39c), 0.0f, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r1 = 0;
        r3 = 0;
        r0 = t79;
        r2 = 0;
        r14 = 0;
    }
    t80 = (u32)sub_2E8678(r4, r0, 1, r3, f0, f1, 0, 0, f2, f3);
    t81 = (u32)sub_320C24(0x88, 0, 0, 0);
    t82 = xr.r1;
    r1 = t82;
    r2 = 0;
    r0 = t81;
    r3 = 0;
    r12 = t81;
    r14 = 0;
    if (t81 != 0) {
        *G<float>(fr + 0x14) = f16;
        *G<float>(fr + 0x18) = f17;
        *G<float>(fr + 0x1c) = f18;
        *G<u32>(fr + 0x20) = *G<u32>(fr + 0x2c);
        *G<u32>(fr + 0x24) = *G<u32>(fr + 0x30);
        *G<u32>(fr + 0x28) = *G<u32>(fr + 0x34);
        *G<u32>(fr + 0) = *G<u32>(r4 + 0x3a0);
        *G<u32>(fr + 4) = fr + 0x20;
        *G<u32>(fr + 8) = fr + 0x14;
        *G<u32>(fr + 0xc) = r8;
        t87 = *G<u32>(r4 + 0x35c);
        t88 = *G<u32>(r4 + 0x378);
        t90 = (u32)sub_2B1770(r12, t87, t88, *G<u32>(r4 + 0x39c), 0.0f, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r1 = 0;
        r3 = 0;
        r0 = t90;
        r2 = 0;
        r14 = 0;
    }
    *G<u32>(r4 + 0x320) = r0;
    *G<u32>(r4 + 0x370) = 0xffffffff;
    *G<u8>(r4 + 0x374) = r8;
    return sub_2B15E4(r4, 1);
}

// 0x23e9c0: machine-generated draft
// not decompiled yet: sub_177558, sub_2E9824, sub_320C24
GFUNC(0x23e9c0, u32, sub_23E9C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t10{}, t11{}, t12{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t3{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t47{}, t5{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t59{}, t60{}, t62{}, t64{}, t65{}, t66{}, t67{}, t68{};
    bool cnd_23eaf4{}, cnd_23eb6c{};
    u32 fl_23ea60a{}, fl_23ea60b{};
    const Frame fr(152);   // 152 bytes of locals
    *G<u32>(fr + 112) = r0;
    t2 = *G<u32>(*G<u32>(fr + 0x70) + 0x378);
    t3 = *G<u32>(0x51d570);
    *G<u32>(fr + 0x50) = 0x4c7618;
    *G<u32>(fr + 0x58) = t2;
    *G<u32>(fr + 0x5c) = 0;
    t5 = (u32)sub_2E9824(*G<u32>(t2 + 4), t3, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0x5c) = t5;
    t10 = (u32)sub_177558(fr + 0x50, *G<u32>(0x51d56c), 1, 0, 0.0f);
    t11 = *G<u32>(fr + 0x70);
    *G<u32>(t11 + 0xb50) = t10;
    r5 = fr + 0x58;
    r2 = 0;
    r0 = t10;
    r4 = 0x51d560;
    r3 = 0;
    r1 = t11;
    r14 = 0;
    if (t10 != 0) {
        *G<u32>(fr + 0x24) = 8;
        *G<u32>(fr + 0x28) = 8;
        *G<u32>(fr + 0x64) = 0xe587;
        *G<u32>(fr + 0x2c) = 0;
        r0 = 0;
        r5 = 0x5b8714;
    L_23ea38:
        *G<u32>(fr + 0x18) = 0;
        t12 = *G<u32>(fr + 0x2c);
        *G<u32>(fr + 0x3c) = *G<u32>(fr + 0x70) + (((t12 << 4) - t12) << 1);
        t14 = *G<u32>(fr + 0x28);
        t15 = *G<u32>(fr + 0x2c);
        *G<u32>(fr + 0x68) = t15 * t14;
        r0 = t15 * t14;
        r1 = t15;
    L_23ea60:
        t16 = *G<u32>(fr + 0x18);
        t17 = *G<u32>(fr + 0x3c);
        t18 = *G<u8>((t16 + t17) + 0xb54);
        fl_23ea60a = t18;
        fl_23ea60b = 1;
        r0 = t18;
        r1 = t17;
        if (t18 != 1) {
            t19 = *G<u32>(fr + 0x68);
            t20 = *G<u32>(fr + 0x24);
            *G<u32>(fr + 0x40) = t19;
            *G<u32>(fr + 0x44) = *G<u32>(fr + 0x18) * t20;
            *G<u32>(fr + 0x1c) = 0;
            r0 = 0;
            r1 = t20;
        L_23ea98:
            *G<u32>(fr + 0x20) = 0;
            t22 = *G<u32>(fr + 0x1c);
            t23 = *G<u32>(fr + 0x40);
            *G<u32>(fr + 8) = t22 + t23;
            r0 = t22 + t23;
            r1 = t23;
        L_23eab0:
            t24 = *G<u32>(fr + 0x70);
            t25 = *G<u32>(fr + 0x44);
            t26 = *G<u32>(fr + 0x20);
            t27 = *G<u32>(t24 + 0xb50);
            *G<u32>(fr + 0xc) = t25 + t26;
            t31 = vcall(t27, 3, t25 + t26, *G<u32>(fr + 8));
            r0 = (u32)(u16)t31 << 0x15;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = ((u32)(u16)t31 << 0x15) >> 0x1a;
            r4 = (u32)(u16)t31;
            r6 = 0x49ab60;
            r9 = (u32)(u16)t31 >> 0xb;
            r10 = (u32)(u16)t31 & 0x1f;
        L_23eaf4:
            t32 = *G<u8>(r6 + (r3 << 2));
            t33 = *G<u8>((r6 + (r3 << 2)) + 1);
            t34 = *G<u8>((r6 + (r3 << 2)) + 2);
            t35 = ((r10 - t34) * (r10 - t34)) + (((r14 - t33) * (r14 - t33)) + ((r9 - t32) * (r9 - t32)));
            *G<u32>(r5 + (r3 << 3)) = t35;
            *G<u16>((r5 + (r3 << 3)) + 4) = r3;
            cnd_23eaf4 = (r3 + 1) < 4;
            r11 = (r9 - t32) * (r9 - t32);
            r7 = r5 + (r3 << 3);
            r12 = ((r14 - t33) * (r14 - t33)) + ((r9 - t32) * (r9 - t32));
            r8 = r10 - t34;
            r0 = t35;
            r3 = r3 + 1;
            if (cnd_23eaf4) goto L_23eaf4;
        L_23eb34:
            r12 = 0;
            r1 = 0;
        L_23eb3c:
            t36 = *G<u32>(r5 + (r1 << 3));
            t37 = *G<u32>((r5 + (r1 << 3)) + 8);
            r0 = r5 + (r1 << 3);
            r3 = t36;
            r6 = t37;
            if ((s32)t36 > (s32)t37) {
                t38 = *G<u16>(r0 + 0xc);
                *G<u32>(r0 + 8) = r3;
                *G<u32>(r0) = r6;
                t39 = *G<u16>(r0 + 4);
                *G<u16>(r0 + 4) = t38;
                *G<u16>(r0 + 0xc) = t39;
                r7 = t38;
                r3 = t39;
                r12 = 1;
            }
            cnd_23eb6c = (r1 + 1) < 3;
            r1 = r1 + 1;
            if (cnd_23eb6c) goto L_23eb3c;
            if (r12 != 0) goto L_23eb34;
            t40 = *G<u32>(r5);
            r0 = t40;
            if ((s32)t40 < (s32)0xc8) {
                if ((s32)r0 >= (s32)0x3c) { t41 = *G<u32>(fr + 0x64); }
                r4 = (((s32)r0 >= (s32)0x3c) ? t41 : (((s32)r0 < (s32)0x3c) ? 0xd5e9 : r4));
            }
            t42 = (((r4 << 0x15) >> 0x1a) + ((r4 >> 0xb) << 1)) + ((r4 & 0x1f) << 1);
            t43 = (((t42 * 0xaaab) >> 0x11) << 8) - ((((t42 * 0xaaab) >> 0x11) << 4) - ((t42 * 0xaaab) >> 0x11));
            t44 = (((t43 >> 9) << 0xb) | (((u32)((s32)(s16)(((t42 * 0xaaab) >> 0x11)) * (s32)(s16)(0xcd)) >> 8) << 5)) | ((u32)((s32)(s16)(((t42 * 0xaaab) >> 0x11)) * (s32)(s16)(0x9a)) >> 9);
            t45 = *G<u32>(fr + 8);
            t47 = *G<u32>(*G<u32>(fr + 0x70) + 0xb50);
            t51 = vcall(t47, 2, *G<u32>(fr + 0xc), t45, (u32)(u16)t44);
            t52 = *G<u32>(fr + 0x20);
            t53 = *G<u32>(fr + 0x24);
            *G<u32>(fr + 0x20) = t52 + 1;
            r3 = 0;
            r2 = 0;
            r1 = t53;
            r0 = t52 + 1;
            r14 = 0;
            if ((s32)(t52 + 1) < (s32)t53) goto L_23eab0;
            t54 = *G<u32>(fr + 0x1c);
            t55 = *G<u32>(fr + 0x28);
            *G<u32>(fr + 0x1c) = t54 + 1;
            r0 = t54 + 1;
            r1 = t55;
            if ((s32)(t54 + 1) < (s32)t55) goto L_23ea98;
        }
        t56 = *G<u32>(fr + 0x18);
        *G<u32>(fr + 0x18) = t56 + 1;
        r0 = t56 + 1;
        if ((s32)(t56 + 1) < (s32)0x1e) goto L_23ea60;
        t57 = *G<u32>(fr + 0x2c);
        *G<u32>(fr + 0x2c) = t57 + 1;
        r0 = t57 + 1;
        if ((s32)(t57 + 1) < (s32)0x1e) goto L_23ea38;
        t59 = (u32)sub_320C24(0x10, 0, 0, r3);
        t60 = xr.r1;
        r1 = t60;
        r0 = t59;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t59 != 0) {
            t62 = *G<u32>(*G<u32>(fr + 0x70) + 0xb50);
            *G<u8>(r0 + 8) = *G<u8>(r0 + 8) & 0xfffffffc;
            *G<u32>(r0) = 0x4c83c4;
            *G<u32>(r0 + 0xc) = t62;
            t64 = *G<u32>(fr + 0x70);
            t65 = *G<u32>(t64 + 0x318);
            if (t65 == 0) { *G<u32>(r0 + 4) = ((t65 == 0) ? 0 : t64); }
            r1 = r0;
            r2 = t65;
            r0 = ((t65 == 0) ? 0 : t64);
            if (t65 != 0) {
                if (r2 == r1) goto L_23ed00;
                t66 = *G<u32>(r2 + 4);
                r0 = t66;
                if (t66 != 0) {
                L_23eccc:
                    if (r0 == r1) goto L_23ed00;
                    t67 = *G<u32>(r0 + 4);
                    r2 = r0;
                    r0 = t67;
                    if (t67 != 0) goto L_23eccc;
                }
                *G<u32>(r1 + 4) = 0;
                if (r2 != 0) { *G<u32>(r2 + 4) = r1; }
                r0 = 0;
                if (r2 != 0) goto L_23ed00;
            }
            t68 = *G<u32>(fr + 0x70);
            *G<u32>(t68 + 0x318) = r1;
            r0 = t68;
        }
    }
L_23ed00:
    return r0;
}

// 0x23ed2c: machine-generated draft
GFUNC(0x23ed2c, u32, sub_23ED2C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x23ed30: machine-generated draft
// not decompiled yet: sub_2E9750, sub_2E9824, sub_2F22D0, sub_2F5278, sub_30663C, sub_309828, sub_320DD4
GFUNC(0x23ed30, u32, sub_23ED30, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f16{};
    u32 t1{}, t10{}, t12{}, t17{}, t19{}, t2{}, t21{}, t25{}, t27{}, t3{}, t33{}, t34{}, t35{}, t36{}, t38{}, t39{}, t4{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t54{}, t56{}, t57{}, t6{}, t60{}, t61{}, t62{}, t65{}, t66{}, t67{}, t69{}, t7{}, t71{}, t73{}, t74{}, t8{}, t9{};
    float t14{}, t15{}, t24{}, t28{}, t29{}, t30{}, t31{}, t75{}, t76{}, t77{}, t78{}, t79{}, t80{}, t81{}, t82{};
    bool cnd_23ef58{}, cnd_23efcc{}, cnd_23f054{};
    const Frame fr(80);   // 80 bytes of locals
    t1 = *G<u32>(r0 + 0x14);
    r5 = r0;
    r0 = t1;
    if (t1 == 0) {
        t2 = *G<u32>(r5 + 0xc);
        *G<u32>(r5 + 0xc) = t2 & 0xfffffffe;
        r1 = t2 & 0xfffffffe;
    }
    *G<u32>(r5 + 0x14) = r0 + 1;
    t3 = (u32)sub_309828(r5);
    t4 = *G<u32>(r5 + 0x368);
    t5 = *G<u16>(t4 + 0xc0);
    t6 = *G<u16>(t4 + 0xc2);
    r0 = t6;
    r1 = t5;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = 0;
    if (t5 <= t6) {
        t7 = *G<u32>(0x5b1e20);
        t8 = *G<u32>(0x5b1e24);
        t9 = *G<u32>(r5 + 0x35c);
        t10 = *G<u32>(t8 + (0xfffffffc + (t7 << 2)));
        t12 = (u32)sub_2E9824(*G<u32>(t9 + 4), t10, 0, 0, f0, f1, 0, 0, f2, f3);
        t14 = xr.s2;
        t15 = xr.s3;
        *G<u8>(t12 + 0xb7) = (*G<u8>(t12 + 0xb7) & 0xfe) | 1;
        t17 = *G<u32>(t9 + 4);
        *G<u8>(t17 + 0x1cf) = *G<u8>(t17 + 0x1cf) | 4;
        t19 = *G<u32>(r5 + 0x35c);
        *G<u32>(fr + 0x10) = 0x4c7618;
        *G<u32>(fr + 0x18) = t19;
        *G<u32>(fr + 0x1c) = r7;
        t21 = (u32)sub_2E9824(*G<u32>(t19 + 4), 0x23f0b4, 0, 0, 0.0f, 0.0f, 0, 0, t14, t15);
        t24 = xr.s3;
        *G<u32>(fr + 0x1c) = t21;
        t25 = (u32)sub_2E9750(fr + 0, fr + 0x10);
        t27 = *G<u32>(fr + 0x1c);
        t28 = *G<float>(t27 + 0x48);
        t29 = *G<float>(t27 + 0x4c);
        t30 = *G<float>(fr + 0);
        t31 = *G<float>(fr + 4);
        t33 = *G<u32>(*G<u32>(r5 + 0x35c) + 4);
        t34 = *G<u8>(t33 + 0x1ce);
        r0 = t33;
        r2 = ((u32)(u16)ftos(t28) | (ftos(t29) << 0x10)) >> 0x10;
        r6 = 0;
        r1 = (u32)(u16)((u32)(u16)ftos(t28) | (ftos(t29) << 0x10));
        r4 = (u32)(u16)ftou(t31);
        r3 = 0;
        r12 = (u32)(u16)ftou(t30);
        r14 = 0;
        f0 = u2f(ftou(t30));
        f1 = u2f(ftou(t31));
        f3 = t24;
        r8 = 1;
        r9 = 0x190;
        r10 = t34;
        if (t34 == 1) {
            r9 = 0x140;
            r3 = 0x28;
            r6 = 0xf0;
        }
        *G<u32>(r0 + 0xcc) = r8;
        *G<u16>(r0 + 0xd0) = (r6 + (0xf0 - r2)) - r4;
        *G<u16>(r0 + 0xd2) = (u32)(u16)(((r9 - r1) + r3) - r12);
        *G<u16>(r0 + 0xd4) = r2;
        *G<u16>(r0 + 0xd6) = r1;
        if ((u32)(u16)(((r9 - r1) + r3) - r12) > 0xf0) { *G<u16>(r0 + 0xd2) = r7; }
        r10 = 0xf0 - r2;
        r12 = (u32)(u16)(((r9 - r1) + r3) - r12);
        r0 = r0 + 0xcc;
        r9 = (r9 - r1) + r3;
        r3 = (r6 + (0xf0 - r2)) - r4;
        r6 = r6 + (0xf0 - r2);
    }
    t35 = *G<u32>(r5 + 0x368);
    t36 = *G<u8>(r5 + 0x22c);
    t38 = *G<u32>(*G<u32>(t35 + 0xe0));
    r0 = r5 + 0x228;
    r2 = t36;
    r1 = t38;
    if (t36 == 1) {
        *G<u32>(r0 + 0xa4) = r1;
        t39 = *G<u32>(r0);
        *G<u32>(r0) = (t39 & 0xfffffff9) | 1;
        r1 = (t39 & 0xfffffff9) | 1;
    }
    *G<u32>(r5 + 0x228) = *G<u32>(r5 + 0x228) | 8;
    t42 = (u32)sub_320DD4(*G<u32>(0x5408e8));
    t43 = *G<u32>(r5 + 0x360);
    t44 = *G<u32>(t43 + 8);
    r0 = t43;
    r8 = 0x5408e8;
    r1 = t44;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t44 != 0) {
        t45 = *G<u16>(r1 + 4);
        *G<u16>(r1 + 4) = t45 | 1;
        r2 = t45 | 1;
    }
    t46 = *G<u32>(r0 + 0xc);
    r0 = t46;
    if (t46 != 0) {
        t47 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t47 | 1;
        r1 = t47 | 1;
    }
    t48 = *G<u32>(r5 + 0x14);
    *G<u32>(r5 + 0x14) = t48 - 1;
    r0 = t48 - 1;
    if (t48 == 1) {
        t49 = *G<u32>(r5 + 0xc);
        *G<u32>(r5 + 0xc) = t49 | 1;
        r0 = t49 | 1;
    }
    t50 = *G<u8>(r5 + 0x374);
    r0 = t50;
    if (t50 == 3) goto L_23f004;
    r9 = 0x540948;
    r11 = 0x1bfb;
    r6 = 0x530640;
    f16 = 1.0f;
    r10 = 3;
L_23ef58:
    cnd_23ef58 = (r0 & 0xff) == 0;
    r0 = r0 & 0xff;
    if (!(cnd_23ef58)) {
        if (r0 == 1) { *G<u8>(r5 + 0x374) = r10; }
        if (r0 == 1) goto L_23efa8;
        if (r0 == 2) goto L_23f014;
    } else {
        t51 = *G<u32>(r5 + 0x14);
        r0 = t51;
        if (t51 == 0) {
            t52 = *G<u32>(r5 + 0xc);
            *G<u32>(r5 + 0xc) = t52 | 1;
            r0 = t52 | 1;
        }
        t54 = *G<u32>(*G<u32>(r9) + 0x18);
        r0 = t54;
        if ((t54 + 1) != 0) goto L_23f004;
        t56 = (u32)sub_320DD4(*G<u32>(r8));
        r0 = t56;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_23efa8:
    t57 = *G<u32>(r5 + 0x398);
    t60 = vcallx(t57, 3, *G<u32>(*G<u32>(t57) + 0xc), r2, r3, f16);
    t78 = xr.s3;
    t77 = xr.s2;
    t76 = xr.s1;
    t75 = xr.s0;
    t61 = *G<u32>(r5 + 0xb4c);
    r0 = t61;
    f0 = t75;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f1 = t76;
    f2 = t77;
    f3 = t78;
    r4 = 0;
    if (t61 > 0) {
    L_23efcc:
        t62 = *G<u32>((r5 + (((r4 << 3) - r4) << 2)) + 0x3bc);
        t65 = vcallx(t62, 3, *G<u32>(*G<u32>(t62) + 0xc), r2, r3, f16);
        t82 = xr.s3;
        t81 = xr.s2;
        t80 = xr.s1;
        t79 = xr.s0;
        t66 = *G<u32>(r5 + 0xb4c);
        cnd_23efcc = t66 > (r4 + 1);
        r0 = t66;
        f0 = t79;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f1 = t80;
        f2 = t81;
        f3 = t82;
        r4 = r4 + 1;
        if (cnd_23efcc) goto L_23efcc;
    }
    t67 = *G<u8>(r5 + 0x374);
    r0 = t67;
    if (t67 != 3) goto L_23ef58;
L_23f004:
    return 0;
L_23f014:
    t69 = (u32)sub_2F22D0(*G<u32>(r6) + 0xb28, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    r0 = t69;
    r4 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((s32)t69 > (s32)0) {
    L_23f034:
        t71 = (u32)sub_30663C(*G<u32>(r6) + 0xba8, r4, 0, 0, f0, f1, 0, 0, f2, f3);
        r0 = t71;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t71 == 0) goto L_23f084;
        t73 = (u32)sub_2F22D0(*G<u32>(r6) + 0xb28, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        cnd_23f054 = (s32)t73 > (s32)(r4 + 1);
        r0 = t73;
        r4 = r4 + 1;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (cnd_23f054) goto L_23f034;
    }
L_23f074:
    return 1;
L_23f084:
    *G<u32>(fr + 0) = r7;
    t74 = (u32)sub_2F5278(r11, 0, 0, 0, 0.0f, f1, *G<u32>(fr + 0));
    if (t74 == 0) { *G<u8>(r5 + 0x374) = r7; }
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r0 = t74;
    r14 = 0;
    if (t74 != 0) goto L_23f074;
    goto L_23efa8;
}

// 0x23f0d4: machine-generated draft
// not decompiled yet: sub_23E9C0, sub_2B1504, sub_2BCDA0, sub_2D4CC4, sub_2E3244, sub_2E88E0, sub_2E9750, sub_2E9824, sub_2F04B8, sub_2F06E0, sub_3175E4, sub_317A5C, sub_320C24, sub_321854, sub_41D870, sub_41D8B8
GFUNC(0x23f0d4, u32, sub_23F0D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{};
    u32 t10{}, t100{}, t104{}, t105{}, t106{}, t107{}, t109{}, t110{}, t111{}, t112{}, t113{}, t114{}, t115{}, t118{}, t12{}, t120{}, t121{}, t122{}, t123{}, t124{}, t125{}, t126{}, t128{}, t129{}, t130{}, t131{}, t132{}, t133{}, t134{}, t135{}, t17{}, t18{}, t2{}, t20{}, t21{}, t22{}, t23{}, t25{}, t27{}, t28{}, t29{}, t30{}, t34{}, t35{}, t36{}, t37{}, t4{}, t40{}, t43{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t53{}, t54{}, t56{}, t57{}, t59{}, t6{}, t65{}, t68{}, t69{}, t7{}, t71{}, t73{}, t78{}, t8{}, t80{}, t81{}, t82{}, t85{}, t86{}, t88{}, t89{}, t9{}, t90{}, t91{}, t92{}, t93{}, t95{}, t99{};
    float t136{}, t137{}, t138{}, t139{}, t14{}, t15{}, t31{}, t32{}, t60{}, t61{}, t62{}, t63{}, t72{}, t74{}, t75{}, t76{}, t98{};
    bool cnd_23f1e4{}, cnd_23f380{};
    const Frame fr(152);   // 152 bytes of locals
    t2 = (u32)sub_3175E4(0, 0);
    *G<float>(r0 + 0x37c) = ((float)(s32)(u32)(s32)(s16)t2 - 240.0f) * 0.5f;
    t4 = (u32)sub_3175E4(0, 0);
    *G<float>(r0 + 0x380) = ((float)(s32)(u32)((s32)t4 >> 0x10) - 240.0f) * 0.5f;
    *G<u32>(fr + 4) = 0xeff69800;
    *G<u32>(fr + 8) = 0x23f4b0;
    *G<u32>(fr + 0xc) = 0x6000;
    *G<u16>(fr + 0x10) = 0;
    *G<u8>(fr + 0x12) = 0;
    *G<u8>(fr + 0x14) = 0;
    *G<u8>(fr + 0x13) = 6;
    *G<u8>(fr + 0x15) = 1;
    t5 = (u32)sub_2E88E0(r0, fr + 4, 0, 1);
    *G<u32>(r0 + 0x378) = t5;
    t6 = *G<u32>(t5 + 8);
    r5 = r0;
    r1 = t6;
    r4 = 0xeff69800;
    r2 = 0;
    r14 = 0;
    f16 = 240.0f;
    f18 = 0.5f;
    r7 = 0x23f4b0;
    r8 = 0x6000;
    r3 = 0;
    r0 = t5;
    if (t6 != 0) {
        t7 = *G<u16>(r1 + 4);
        *G<u16>(r1 + 4) = t7 & 0xfffffffe;
        r2 = t7 & 0xfffffffe;
    }
    t8 = *G<u32>(r0 + 0xc);
    r0 = t8;
    if (t8 != 0) {
        t9 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t9 & 0xfffffffe;
        r1 = t9 & 0xfffffffe;
    }
    t10 = *G<u32>(r5 + 0x378);
    *G<u32>(fr + 0x10) = 0x4c7618;
    t12 = (u32)sub_2E9824(*G<u32>(t10 + 4), 0x23f4bc, 0, 0, f0, f1, 0, 0, f2, f3);
    t14 = xr.s2;
    t15 = xr.s3;
    *G<u8>(t12 + 0xb7) = *G<u8>(t12 + 0xb7) & 0xfe;
    t17 = *G<u32>(t10 + 4);
    t18 = *G<u8>(t17 + 0x1cf);
    *G<u8>(t17 + 0x1cf) = t18 | 4;
    r0 = t17;
    r4 = 0;
    r1 = t18 | 4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f2 = t14;
    f3 = t15;
    r10 = 0x530640;
L_23f1e4:
    t20 = (u32)sub_41D870(0, (r5 + (((r4 << 4) - r4) << 1)) + 0xb54, r4, 0x1e);
    cnd_23f1e4 = (s32)(r4 + 1) < (s32)0x1e;
    r0 = t20;
    r3 = 0;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_23f1e4) goto L_23f1e4;
    *G<u32>(fr + 0x28) = 0xa8654391;
    t21 = (u32)sub_2E3244(fr + 0x30, 0xa8654391, 0, r3);
    t22 = *G<u32>(fr + 0x34);
    t23 = *G<u32>(fr + 0x30);
    r1 = 0;
    r7 = 0;
    r0 = t22;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t23;
    r11 = 0x51d560;
    r9 = 0x4cbd0c;
    f19 = 0.800000011920929f;
    f20 = ((t22 != t23) ? 0.699999988079071f : f20);
    f21 = ((t22 != t23) ? 0.10000000149011612f : f21);
    if (t22 != t23) {
    L_23f250:
        t25 = *G<u32>(r4 + 4);
        t27 = (u32)sub_41D8B8(0, *G<u32>(fr + 0x28), t25, r3);
        t28 = (u32)(s32)*G<s16>(r4 + 0x1c);
        t29 = (u32)(s32)*G<s16>(r4 + 0x1e);
        t30 = *G<u32>(r4 + 4);
        t31 = *G<float>(r5 + 0x37c);
        t32 = *G<float>(r5 + 0x380);
        r0 = t27;
        r2 = t30;
        r1 = r5 + 0x37c;
        r3 = 0;
        r14 = 0;
        f0 = (float)(s32)t28 + f18;
        f1 = (float)(s32)t29 + f18;
        r8 = t27;
        f16 = t31 + ((float)(s32)t28 + f18) * f19;
        f17 = t32 + ((float)(s32)t29 + f18) * f19;
        if (r7 < 0x46) {
            *G<u8>((r5 + (((r7 << 3) - r7) << 2)) + 0x3b8) = r8;
            *G<u32>((r5 + (((r7 << 3) - r7) << 2)) + 0x3b4) = r2;
            t34 = (u32)sub_2B1504(r5, *G<u32>(r11 + 8), 0x49ab7c, r3, f0, f1, 0, 0, f2, f3);
            *G<u32>((r5 + (((r7 << 3) - r7) << 2)) + 0x3a4) = t34;
            *G<float>(fr + 0x48) = f20;
            *G<float>(fr + 0x4c) = f20;
            t35 = (u32)sub_2D4CC4(t34, fr + 0x48);
            t36 = *G<u32>((r5 + (((r7 << 3) - r7) << 2)) + 0x3a4);
            t37 = *G<u32>(t36 + 0xc);
            *G<u8>(t37 + 0xb7) = (*G<u8>(t37 + 0xb7) & 0xfe) | r8;
            t40 = *G<u32>(*G<u32>(t36 + 8) + 4);
            *G<u8>(t40 + 0x1cf) = *G<u8>(t40 + 0x1cf) | 4;
            *G<float>((r5 + (((r7 << 3) - r7) << 2)) + 0x3b0) = f21;
            *G<float>((r5 + (((r7 << 3) - r7) << 2)) + 0x3a8) = f16;
            *G<float>((r5 + (((r7 << 3) - r7) << 2)) + 0x3ac) = f17;
            t43 = (u32)sub_317A5C(*G<u32>((r5 + (((r7 << 3) - r7) << 2)) + 0x3a4), (r5 + (((r7 << 3) - r7) << 2)) + 0x3a8);
            t45 = (u32)sub_320C24(0x70, 0, 0, 0);
            t46 = xr.r1;
            r0 = t45;
            r6 = r5 + (((r7 << 3) - r7) << 2);
            r2 = 0;
            r1 = t46;
            r3 = 0;
            r14 = 0;
            r8 = t45;
            if (t45 != 0) {
                t47 = *G<u32>(r5 + 0x378);
                t48 = *G<u32>(r6 + 0x3a4);
                *G<u32>(r8 + 0xc) = 0;
                *G<u32>(r8) = r9;
                *G<u32>(r8 + 4) = t47;
                *G<u32>(r8 + 8) = t48;
                t49 = (u32)sub_321854(r8 + 0x10, 0x49ab88);
                t50 = (u32)sub_321854(r8 + 0x50, 0x49ab70);
                r2 = 0;
                r3 = 0;
                r0 = r8;
                r1 = 0;
                r14 = 0;
            }
            *G<u32>(r6 + 0x3bc) = r0;
            t53 = vcall(r0, 2, *G<u32>(*G<u32>(r0) + 8), r2, r3);
            t139 = xr.s3;
            t138 = xr.s2;
            t137 = xr.s1;
            t136 = xr.s0;
            r1 = 0;
            r0 = t53;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t136;
            f1 = t137;
            f2 = t138;
            f3 = t139;
            r7 = r7 + 1;
        }
        t54 = *G<u32>(fr + 0x34);
        cnd_23f380 = t54 != (r4 + 0x24);
        r0 = t54;
        r4 = r4 + 0x24;
        if (cnd_23f380) goto L_23f250;
    }
    *G<u32>(r5 + 0xb4c) = r7;
    t56 = (u32)sub_2B1504(r5, *G<u32>(r11), 0x23f4fc, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(r5 + 0x388) = t56;
    *G<float>(fr + 0x38) = f19;
    *G<float>(fr + 0x3c) = f19;
    t57 = (u32)sub_2D4CC4(t56, fr + 0x38);
    t59 = (u32)sub_2F06E0(0, fr + 4, fr + 8);
    t60 = *G<float>(r5 + 0x37c);
    t61 = *G<float>(fr + 4);
    t62 = *G<float>(fr + 8);
    *G<float>(fr + 4) = t60 + ((t61 + f18) * 0.009999999776482582f) * f19;
    t63 = *G<float>(r5 + 0x380);
    *G<float>(fr + 8) = t63 + ((t62 + f18) * 0.009999999776482582f) * f19;
    *G<float>(fr + 0x20) = 0.20000000298023224f;
    *G<float>(fr + 0x18) = t60 + ((t61 + f18) * 0.009999999776482582f) * f19;
    *G<float>(fr + 0x1c) = t63 + ((t62 + f18) * 0.009999999776482582f) * f19;
    t65 = (u32)sub_317A5C(*G<u32>(r5 + 0x388), fr + 0x18);
    t68 = (u32)sub_2B1504(r5, *G<u32>(r11 + 4), 0x23f4fc, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(r5 + 0x38c) = t68;
    *G<float>(fr + 0x40) = f19;
    *G<float>(fr + 0x44) = f19;
    t69 = (u32)sub_2D4CC4(t68, fr + 0x40);
    t71 = (u32)sub_2F04B8(fr + 0x18);
    t72 = *G<float>(fr + 0x18);
    *G<float>(fr + 4) = t72;
    t73 = *G<u32>(fr + 0x1c);
    *G<u32>(fr + 8) = t73;
    t74 = *G<float>(fr + 0x20);
    *G<float>(fr + 0xc) = t74;
    t75 = *G<float>(r5 + 0x37c);
    *G<float>(fr + 4) = t75 + ((t72 + f18) * 0.009999999776482582f) * f19;
    t76 = *G<float>(r5 + 0x380);
    *G<float>(fr + 8) = t76 + ((t74 + f18) * 0.009999999776482582f) * f19;
    *G<float>(fr + 0xc) = 0.20000000298023224f;
    r1 = fr + 4;
    r2 = 0;
    r0 = t73;
    r3 = 0;
    r14 = 0;
    f0 = t76 + ((t74 + f18) * 0.009999999776482582f) * f19;
    f1 = t75 + ((t72 + f18) * 0.009999999776482582f) * f19;
    f2 = (t74 + f18) * 0.009999999776482582f;
    f3 = t74 + f18;
    f16 = 0.009999999776482582f;
    f17 = 0.20000000298023224f;
    goto L_23f510;
L_23f510:
    t78 = (u32)sub_317A5C(*G<u32>(r5 + 0x38c), r1);
    t80 = (u32)sub_2BCDA0();
    r0 = t80;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    if (t80 == 0) {
        t81 = *G<u32>(r5 + 0x38c);
        t82 = *G<u32>(t81 + 0xc);
        *G<u8>(t82 + 0xb7) = *G<u8>(t82 + 0xb7) & 0xfe;
        t85 = *G<u32>(*G<u32>(t81 + 8) + 4);
        t86 = *G<u8>(t85 + 0x1cf);
        *G<u8>(t85 + 0x1cf) = t86 | 4;
        r2 = t81;
        r0 = t85;
        r1 = t86 | 4;
    }
    t88 = (u32)sub_320C24(0x5c, 0, 0, r3);
    t89 = xr.r1;
    r1 = t89;
    r0 = t88;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t88 != 0) {
        t90 = *G<u8>(r0 + 8);
        t91 = *G<u32>(r5 + 0x378);
        t92 = *G<u32>(r11 + 0x18);
        *G<u8>(r0 + 8) = t90 & 0xfffffffc;
        *G<u32>(r0) = 0x4cab40;
        t93 = *G<u32>(fr + 0x10);
        *G<u32>(r0 + 0x18) = 0;
        *G<u32>(r0 + 0xc) = t93;
        *G<u32>(r0 + 0x14) = t91;
        *G<u32>(r0 + 0x2c) = 0;
        *G<u32>(r0 + 0x28) = 0x4c92bc;
        t95 = (u32)sub_2E9824(*G<u32>(t91 + 4), t92, 0, 0, f0, f1, 0, 0, f2, f3);
        t98 = xr.s3;
        *G<u32>(r0 + 0x18) = t95;
        *G<float>(fr + 0x20) = 1.0f;
        *G<float>(fr + 0x24) = 1.0f;
        t99 = (u32)sub_2D4CC4(r0 + 0xc, fr + 0x20);
        t100 = (u32)sub_2E9750(fr + 0x14, r0 + 0xc);
        *G<u32>(r0 + 0x1c) = *G<u32>(fr + 0x14);
        *G<u32>(r0 + 0x20) = *G<u32>(fr + 0x18);
        t104 = *G<u32>(fr + 0x1c);
        *G<u32>(r0 + 0x24) = t104;
        r3 = 0;
        r1 = t104;
        r2 = 0;
        r4 = r0;
        f16 = 1.0f;
        r14 = 0;
        f3 = t98;
        r6 = r0 + 0x1c;
    }
    *G<u32>(r5 + 0x394) = r0;
    if (r0 != 0) {
        t105 = *G<u32>(r5 + 0x318);
        if (t105 == 0) { *G<u32>(r0 + 4) = ((t105 == 0) ? 0 : r2); }
        r1 = t105;
        r2 = ((t105 == 0) ? 0 : r2);
        if (t105 != 0) {
            if (r1 == r0) goto L_23f66c;
            t106 = *G<u32>(r1 + 4);
            r2 = t106;
            if (t106 != 0) {
            L_23f63c:
                if (r2 == r0) goto L_23f66c;
                t107 = *G<u32>(r2 + 4);
                r1 = r2;
                r2 = t107;
                if (t107 != 0) goto L_23f63c;
            }
            *G<u32>(r0 + 4) = 0;
            if (r1 != 0) { *G<u32>(r1 + 4) = r0; }
            r2 = 0;
            if (r1 != 0) goto L_23f66c;
        }
        *G<u32>(r5 + 0x318) = r0;
    }
L_23f66c:
    t109 = (u32)sub_320C24(0x70, 0, 0, r3);
    t110 = xr.r1;
    r1 = t110;
    r0 = t109;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t109;
    if (t109 != 0) {
        t111 = *G<u32>(r5 + 0x378);
        t112 = *G<u32>(r11 + 0x18);
        *G<u32>(r4 + 0xc) = 0;
        *G<u32>(r4 + 4) = t111;
        *G<u32>(r4) = r9;
        *G<u32>(r4 + 8) = 0;
        t113 = (u32)sub_321854(r4 + 0x10, 0x23f808);
        r1 = 0;
        r6 = t112;
        r0 = t113;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t112 != 0) {
            t114 = (u32)sub_321854(r4 + 0x50, r6);
            r1 = 0;
            r0 = t114;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t115 = (u32)sub_321854(r4 + 0x50, 0x49ab70);
            r1 = 0;
            r0 = t115;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        r0 = r4;
    }
    *G<u32>(r5 + 0x398) = r0;
    t118 = vcall(r0, 2, *G<u32>(*G<u32>(r0) + 8), r2, r3);
    t120 = (u32)sub_320C24(0x70, 0, 0, 0);
    t121 = xr.r1;
    r1 = t121;
    r0 = t120;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t120;
    if (t120 != 0) {
        t122 = *G<u32>(r5 + 0x378);
        t123 = *G<u32>(r11 + 0x24);
        *G<u32>(r4 + 0xc) = 0;
        *G<u32>(r4 + 4) = t122;
        *G<u32>(r4) = r9;
        *G<u32>(r4 + 8) = 0;
        t124 = (u32)sub_321854(r4 + 0x10, 0x23f810);
        r1 = 0;
        r6 = t123;
        r0 = t124;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t123 != 0) {
            t125 = (u32)sub_321854(r4 + 0x50, r6);
            r1 = 0;
            r0 = t125;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t126 = (u32)sub_321854(r4 + 0x50, 0x49ab70);
            r1 = 0;
            r0 = t126;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    *G<u32>(r5 + 0x39c) = r4;
    t128 = (u32)sub_320C24(0x70, 0, 0, r3);
    t129 = xr.r1;
    r1 = t129;
    r0 = t128;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t128;
    if (t128 != 0) {
        t130 = *G<u32>(r5 + 0x378);
        t131 = *G<u32>(r11 + 0x24);
        *G<u32>(r4 + 0xc) = 0;
        *G<u32>(r4 + 4) = t130;
        *G<u32>(r4) = r9;
        *G<u32>(r4 + 8) = 0;
        t132 = (u32)sub_321854(r4 + 0x10, 0x23f818);
        r1 = 0;
        r6 = t131;
        r0 = t132;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t131 != 0) {
            t133 = (u32)sub_321854(r4 + 0x50, r6);
            r1 = 0;
            r0 = t133;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t134 = (u32)sub_321854(r4 + 0x50, 0x49ab70);
            r1 = 0;
            r0 = t134;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    *G<u32>(r5 + 0x3a0) = r4;
    t135 = (u32)sub_23E9C0(r5, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    return t135;
}

// 0x23f820: machine-generated draft
GFUNC(0x23f820, u32, sub_23F820, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x374) = 1;
    return r0;
}

// 0x23f82c: machine-generated draft
GFUNC(0x23f82c, u32, sub_23F82C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = *G<u32>(*G<u32>(r0 + 0x36c));
    if (t2 == r1) { *G<u8>(r0 + 0x374) = ((t2 == r1) ? 1 : r1); }
    if (t2 != r1) { *G<u32>(r0 + 0x370) = ((t2 == r1) ? 1 : r1); }
    if (t2 != r1) { *G<u8>(r0 + 0x374) = ((t2 != r1) ? 2 : t2); }
    return r0;
}

// 0x23f850: machine-generated draft
// not decompiled yet: sub_23ED30, sub_2ED344, sub_2F58AC
GFUNC(0x23f850, u32, sub_23F850, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t11{}, t12{}, t15{}, t16{}, t17{}, t2{}, t20{}, t21{}, t4{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_23f920{};
    t1 = (u32)sub_23ED30(r0);
    r5 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = t1;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(0x530640);
        *G<u8>(t2 + 0x406) = *G<u8>(t2 + 0x406) | 1;
        t4 = *G<u32>(r5 + 0x370);
        t6 = *G<u32>(*G<u32>(r5 + 0x36c) + 4);
        t7 = *G<u32>(t6 + (8 + ((t4 + (t4 << 1)) << 2)));
        t8 = *G<u32>(t6 + (4 + ((t4 + (t4 << 1)) << 2)));
        t9 = (u32)sub_2ED344(0xa8654391, 0x13befa50);
        t11 = (u32)sub_2F58AC(*G<u32>(0x530640) + 0x404, t8, t7, 0);
        r8 = 0x530640;
        r3 = 0;
        r2 = 0;
        r0 = t11;
        r1 = 0;
        r4 = t7;
        r6 = t8;
        r14 = 0;
    }
    t12 = *G<u32>(r5 + 0x398);
    r0 = t12;
    r8 = 0;
    if (t12 != 0) {
        t15 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
        *G<u32>(r5 + 0x398) = r8;
        r1 = 0;
        r0 = t15;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t16 = *G<u32>(r5 + 0xb4c);
    r0 = t16;
    r4 = 0;
    if (t16 > 0) {
    L_23f8fc:
        t17 = *G<u32>((r5 + (((r4 << 3) - r4) << 2)) + 0x3bc);
        r0 = t17;
        r6 = r5 + (((r4 << 3) - r4) << 2);
        if (t17 != 0) {
            t20 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
            *G<u32>(r6 + 0x3bc) = r8;
            r1 = 0;
            r0 = t20;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t21 = *G<u32>(r5 + 0xb4c);
        cnd_23f920 = t21 > (r4 + 1);
        r0 = t21;
        r4 = r4 + 1;
        if (cnd_23f920) goto L_23f8fc;
    }
    return r7;
}

// 0x23f944: machine-generated draft
// not decompiled yet: sub_2E804C, sub_2F1610, sub_2FF48C, sub_308EA4, sub_309A20, sub_31F1A0, sub_31F940, sub_320C24

// 0x23faf0: machine-generated draft
// not decompiled yet: sub_2E7E9C, sub_321AB0, sub_322B4C
GFUNC(0x23faf0, u32, sub_23FAF0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t3{}, t4{}, t5{}, t6{}, t9{};
    float t11{}, t12{};
    t1 = *G<u32>(r0 + 0x36c);
    *G<u32>(r0) = 0x4cbe14;
    r4 = r0;
    r1 = 0x4cbe14;
    r5 = t1;
    if (t1 != 0) {
        t3 = (u32)sub_322B4C(*G<u32>(r5 + 4), 0, 0, r3);
        t4 = (u32)sub_321AB0(r5, 0, 0, 0);
        t5 = xr.r1;
        r0 = t4;
        r1 = t5;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t6 = *G<u32>(r4 + 0xb50);
    r0 = t6;
    if (t6 != 0) {
        t9 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
        t12 = xr.s1;
        t11 = xr.s0;
        r1 = 0;
        r0 = t9;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t11;
        f1 = t12;
    }
    t10 = (u32)sub_2E7E9C(r4, 0, 0, r3, f0, f1);
    return sub_321AB0(t10, 0, 0, 0);
}

// 0x23fb4c: machine-generated draft
// not decompiled yet: sub_21186C, sub_2CB620, sub_2D8698, sub_2D932C, sub_2D9480, sub_2D95BC, sub_2D96CC, sub_2D97B8, sub_2D9914, sub_2E970C, sub_2E9824, sub_2F22D0, sub_2FB70C, sub_303094, sub_317FC8, sub_320C24
GFUNC(0x23fb4c, u32, sub_23FB4C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t100{}, t102{}, t103{}, t104{}, t107{}, t108{}, t109{}, t11{}, t13{}, t14{}, t15{}, t18{}, t19{}, t2{}, t25{}, t26{}, t28{}, t29{}, t3{}, t30{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t41{}, t47{}, t48{}, t50{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t6{}, t60{}, t67{}, t68{}, t70{}, t72{}, t75{}, t76{}, t78{}, t79{}, t80{}, t81{}, t83{}, t84{}, t86{}, t88{}, t89{}, t9{}, t90{}, t91{}, t93{}, t94{}, t96{}, t97{}, t99{};
    float t21{}, t22{}, t23{}, t24{};
    bool cnd_23fb98{};
    const Frame fr(56);   // 56 bytes of locals
    t2 = (u32)sub_303094(*G<u32>(0x540a10), 0x26);
    t3 = (u32)sub_21186C(t2);
    t4 = (u32)sub_2CB620(r0, 0, 0, 0);
    t6 = (u32)sub_2F22D0(*G<u32>(0x530640) + 0xb28, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r5 = r0;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    r10 = 0x530640;
    r4 = 0;
    r7 = 0;
    r0 = t6;
    if ((s32)t6 > (s32)0) {
    L_23fb98:
        *G<u32>(*G<u32>((r5 + (r4 << 2)) + 0x388) + 0x70) = r7;
        t9 = (u32)sub_2F22D0(*G<u32>(r10) + 0xb28, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        cnd_23fb98 = (s32)t9 > (s32)(r4 + 1);
        r0 = t9;
        r4 = r4 + 1;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (cnd_23fb98) goto L_23fb98;
    }
    t11 = (u32)sub_2FB70C();
    *G<u32>(fr + 0) = 1;
    t13 = (u32)sub_2D9914(*G<u32>(r5 + 0x380), 0x49af90, 0x49af9c, 1, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    *G<u32>(fr + 0xc) = 0xe;
    t14 = (u32)sub_317FC8(t13 + 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t15 = *G<u32>(t13 + 0x14);
    t18 = vcallx(t15, 4, *G<u32>(*G<u32>(t15) + 0x10), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    t24 = xr.s3;
    t23 = xr.s2;
    t22 = xr.s1;
    t21 = xr.s0;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t19 = *G<u32>(t13 + 0x14);
    t25 = (u32)sub_2D97B8(t13 + 0x18, t19, *G<u32>(fr + 0xc), t11, t21, t22, *G<u32>(fr + 0), *G<u32>(fr + 4), t23, t24, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t26 = *G<u8>(t13 + 0x11c);
    r0 = t26;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r11 = t11;
    r4 = t13;
    r6 = 0;
    r8 = 0;
    r9 = 0;
    if (t26 != 0) {
        t28 = (u32)sub_2D96CC(*G<u32>(r4 + 8), r4);
        *G<u8>(r4 + 0x11c) = r7;
        r0 = t28;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t29 = (u32)sub_2D9480(r4, 1);
    t30 = (u32)sub_2D8698(r4, 1);
    *G<u8>(r4 + 0x44) = 3;
    t32 = (u32)sub_2D95BC(r4, 0x13);
    t33 = (u32)sub_320C24(0x7c, 0, 0, 0);
    t34 = xr.r1;
    r1 = t34;
    r0 = t33;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = ((t33 == 0) ? 0 : r4);
    if (t33 != 0) {
        t35 = (u32)sub_2E970C(r0);
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r0 = t35;
        r4 = t35;
        if (t35 != 0) {
            t36 = *G<u32>(r5 + 0x224);
            if (t36 == 0) { *G<u32>(r4) = r7; }
            r1 = t36;
            if (t36 != 0) {
                if (r1 == r4) goto L_23fcf8;
                t37 = *G<u32>(r1);
                r0 = t37;
                if (t37 != 0) {
                L_23fccc:
                    if (r0 == r4) goto L_23fcf8;
                    t38 = *G<u32>(r0);
                    r1 = r0;
                    r0 = t38;
                    if (t38 != 0) goto L_23fccc;
                }
                *G<u32>(r4) = r7;
                if (r1 != 0) { *G<u32>(r1) = r4; }
                if (r1 != 0) goto L_23fcf8;
            }
            *G<u32>(r5 + 0x224) = r4;
        }
    }
L_23fcf8:
    *G<u32>(r5 + 0x3f4) = r4;
    t39 = *G<u32>(r5 + 0x380);
    *G<u32>(r4 + 0x20) = t39;
    t41 = (u32)sub_2E9824(*G<u32>(t39 + 4), 0x24009c, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(r4 + 0x24) = t41;
    *G<u32>(r4 + 4) = *G<u32>(r4 + 4) | 2;
    *G<u32>(r4 + 8) = 0x240154;
    *G<u32>(r4 + 0xc) = r5;
    *G<u32>(r4 + 0x70) = 0x34;
    *G<u32>(r4 + 4) = *G<u32>(r4 + 4) | 2;
    *G<u32>(r4 + 0x6c) = 0x800;
    t47 = (u32)sub_320C24(0x4c, 0, 0, 0);
    t48 = xr.r1;
    r0 = t47;
    r1 = t48;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t47 != 0) {
        t50 = (u32)sub_2D932C(r0, *G<u32>(r5 + 0x380), 0x24009c, 0, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r2 = 0;
        r0 = t50;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4 + 0x74) = r0;
    *G<u32>(r4 + 4) = *G<u32>(r4 + 4) | 1;
    t52 = (u32)sub_320C24(0x7c, 0, 0, r3);
    t53 = xr.r1;
    r0 = t52;
    r1 = t53;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = ((t52 == 0) ? 0 : r4);
    if (t52 != 0) {
        t54 = (u32)sub_2E970C(r0);
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r0 = t54;
        r4 = t54;
        if (t54 != 0) {
            t55 = *G<u32>(r5 + 0x224);
            if (t55 == 0) { *G<u32>(r4) = r7; }
            r1 = t55;
            if (t55 != 0) {
                if (r1 == r4) goto L_23fdec;
                t56 = *G<u32>(r1);
                r0 = t56;
                if (t56 != 0) {
                L_23fdc0:
                    if (r0 == r4) goto L_23fdec;
                    t57 = *G<u32>(r0);
                    r1 = r0;
                    r0 = t57;
                    if (t57 != 0) goto L_23fdc0;
                }
                *G<u32>(r4) = r7;
                if (r1 != 0) { *G<u32>(r1) = r4; }
                if (r1 != 0) goto L_23fdec;
            }
            *G<u32>(r5 + 0x224) = r4;
        }
    }
L_23fdec:
    t58 = *G<u32>(r5 + 0x380);
    *G<u32>(r4 + 0x20) = t58;
    t60 = (u32)sub_2E9824(*G<u32>(t58 + 4), 0x2400b4, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(r4 + 0x24) = t60;
    *G<u32>(r4 + 4) = *G<u32>(r4 + 4) | 2;
    *G<u32>(r4 + 8) = 0x2407c0;
    *G<u32>(r4 + 0xc) = r5;
    *G<u32>(r4 + 0x70) = 0x36;
    *G<u32>(r4 + 4) = *G<u32>(r4 + 4) | 2;
    *G<u32>(r4 + 0x6c) = *G<u32>(0x5409ec);
    t67 = (u32)sub_320C24(0x4c, 0, 0, 0);
    t68 = xr.r1;
    r0 = t67;
    r1 = t68;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = r4;
    if (t67 != 0) {
        t70 = (u32)sub_2D932C(r0, *G<u32>(r5 + 0x380), 0x2400b4, 0, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r2 = 0;
        r0 = t70;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r6 + 0x74) = r0;
    *G<u32>(r6 + 4) = *G<u32>(r6 + 4) | 1;
    t72 = *G<u8>(r4 + 0x28);
    r0 = *G<u32>(r5 + 0x3f4);
    r3 = r4;
    r2 = 0x10;
    r12 = t72;
    r1 = r4 + 0x28;
    if (t72 < 8) {
        if (r0 != 0) {
            *G<u32>((r1 + (r12 << 3)) + 4) = r2;
            *G<u32>((r1 + (*G<u8>(r1) << 3)) + 8) = r0;
            t75 = *G<u8>(r1);
            *G<u8>(r1) = t75 + 1;
            r6 = r1 + (r12 << 3);
            r2 = t75 + 1;
        }
    }
    if (r0 != 0) {
        t76 = *G<u8>(r0 + 0x28);
        r1 = t76;
        r0 = r0 + 0x28;
        r2 = 0x20;
        if (t76 < 8) {
            *G<u32>((r0 + (r1 << 3)) + 4) = r2;
            *G<u32>((r0 + (*G<u8>(r0) << 3)) + 8) = r3;
            t78 = *G<u8>(r0);
            *G<u8>(r0) = t78 + 1;
            r1 = t78 + 1;
        }
    }
    t79 = *G<u32>(r10);
    t80 = *G<u32>(r5 + 0x394);
    t81 = (u32)sub_2F22D0(t79 + 0xb28, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    r1 = 0;
    r8 = t80;
    r0 = t81;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t81 <= 3) {
        t83 = (u32)sub_2F22D0(*G<u32>(r10) + 0xb28, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        t84 = *G<u32>((r5 + (t83 << 2)) + 0x384);
        r0 = r5 + (t83 << 2);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r8 = t84;
    }
    t86 = (u32)sub_2F22D0(*G<u32>(r10) + 0xb28, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    r0 = t86;
    r6 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t86 > 4) {
        t88 = (u32)sub_2F22D0(*G<u32>(r10) + 0xb28, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        t89 = *G<u32>((r5 + (t88 << 2)) + 0x384);
        r0 = r5 + (t88 << 2);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = t89;
    }
    t90 = *G<u32>(r5 + 0x3f4);
    t91 = *G<u8>(r8 + 0x28);
    r2 = t90;
    r12 = t91;
    r0 = 0x80;
    r3 = t90;
    r1 = r8 + 0x28;
    if (t91 < 8) {
        if (r3 != 0) {
            *G<u32>((r1 + (r12 << 3)) + 4) = r0;
            *G<u32>((r1 + (*G<u8>(r1) << 3)) + 8) = r3;
            t93 = *G<u8>(r1);
            *G<u8>(r1) = t93 + 1;
            r12 = r1 + (r12 << 3);
            r0 = t93 + 1;
        }
    }
    if (r2 != 0) {
        t94 = *G<u8>(r2 + 0x28);
        r1 = t94;
        r2 = r2 + 0x28;
        r0 = 0x40;
        if (t94 < 8) {
            *G<u32>((r2 + (r1 << 3)) + 4) = r0;
            *G<u32>((r2 + (*G<u8>(r2) << 3)) + 8) = r8;
            t96 = *G<u8>(r2);
            *G<u8>(r2) = t96 + 1;
            r1 = r2 + (r1 << 3);
            r0 = t96 + 1;
        }
    }
    if (r6 != 0) {
        t97 = *G<u8>(r6 + 0x28);
        r2 = t97;
        r1 = 0x80;
        r0 = r6 + 0x28;
        if (t97 < 8) {
            if (r4 != 0) {
                *G<u32>((r0 + (r2 << 3)) + 4) = r1;
                *G<u32>((r0 + (*G<u8>(r0) << 3)) + 8) = r4;
                t99 = *G<u8>(r0);
                *G<u8>(r0) = t99 + 1;
                r3 = r0 + (r2 << 3);
                r1 = t99 + 1;
            }
        }
        if (r4 != 0) {
            t100 = *G<u8>(r4 + 0x28);
            r1 = t100;
            r4 = r4 + 0x28;
            r0 = 0x40;
            if (t100 < 8) {
                *G<u32>((r4 + (r1 << 3)) + 4) = r0;
                *G<u32>((r4 + (*G<u8>(r4) << 3)) + 8) = r6;
                t102 = *G<u8>(r4);
                *G<u8>(r4) = t102 + 1;
                r1 = r4 + (r1 << 3);
                r0 = t102 + 1;
            }
        }
    }
    *G<u32>(r5 + 0x30c) = 0x240168;
    *G<u32>(r5 + 0x310) = r5;
    t103 = (u32)sub_320C24(0xc, 0, 0, r3);
    t104 = xr.r1;
    r1 = ((t103 == 0) ? 0 : t104);
    r0 = t103;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t103 != 0) {
        *G<u8>(r0 + 8) = *G<u8>(r0 + 8) & 0xfffffffc;
        r1 = 0x4ccb88;
        goto L_2400d8;
    L_2400d8:
        *G<u32>(r0) = r1;
        *G<u8>(r0 + 9) = r7;
        *G<u8>(r0 + 8) = *G<u8>(r0 + 8) | 1;
        r1 = r0;
    }
    *G<u32>(r5 + 0x3fc) = r1;
    if (r1 != 0) {
        t107 = *G<u32>(r5 + 0x318);
        if (t107 == 0) { *G<u32>(r1 + 4) = r7; }
        r2 = t107;
        if (t107 != 0) {
            if (r2 == r1) goto L_24014c;
            t108 = *G<u32>(r2 + 4);
            r0 = t108;
            if (t108 != 0) {
            L_240120:
                if (r0 == r1) goto L_24014c;
                t109 = *G<u32>(r0 + 4);
                r2 = r0;
                r0 = t109;
                if (t109 != 0) goto L_240120;
            }
            *G<u32>(r1 + 4) = r7;
            if (r2 != 0) { *G<u32>(r2 + 4) = r1; }
            if (r2 != 0) goto L_24014c;
        }
        *G<u32>(r5 + 0x318) = r1;
    }
L_24014c:
    return r0;
}

// 0x240024: machine-generated draft
// not decompiled yet: sub_320C24
GFUNC(0x240024, u32, sub_240024, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t3{}, t4{}, t5{}, t8{}, t9{};
    t1 = *G<u8>(r4 + 0x28);
    r1 = t1;
    r4 = r4 + 0x28;
    r0 = 0x40;
    if (t1 < 8) {
        *G<u32>((r4 + (r1 << 3)) + 4) = r0;
        *G<u32>((r4 + (*G<u8>(r4) << 3)) + 8) = r6;
        t3 = *G<u8>(r4);
        *G<u8>(r4) = t3 + 1;
        r1 = r4 + (r1 << 3);
        r0 = t3 + 1;
    }
    *G<u32>(r5 + 0x30c) = 0x240168;
    *G<u32>(r5 + 0x310) = r5;
    t4 = (u32)sub_320C24(0xc, 0, 0, r3);
    t5 = xr.r1;
    r1 = ((t4 == 0) ? 0 : t5);
    r0 = t4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t4 != 0) {
        *G<u8>(r0 + 8) = *G<u8>(r0 + 8) & 0xfffffffc;
        r1 = 0x4ccb88;
        goto L_2400d8;
    L_2400d8:
        *G<u32>(r0) = r1;
        *G<u8>(r0 + 9) = r7;
        *G<u8>(r0 + 8) = *G<u8>(r0 + 8) | 1;
        r1 = r0;
    }
    *G<u32>(r5 + 0x3fc) = r1;
    if (r1 != 0) {
        t8 = *G<u32>(r5 + 0x318);
        if (t8 == 0) { *G<u32>(r1 + 4) = r7; }
        r2 = t8;
        if (t8 != 0) {
            if (r2 == r1) goto L_24014c;
            t9 = *G<u32>(r2 + 4);
            r0 = t9;
            if (t9 != 0) {
            L_240120:
                if (r0 == r1) goto L_24014c;
                t10 = *G<u32>(r0 + 4);
                r2 = r0;
                r0 = t10;
                if (t10 != 0) goto L_240120;
            }
            *G<u32>(r1 + 4) = r7;
            if (r2 != 0) { *G<u32>(r2 + 4) = r1; }
            if (r2 != 0) goto L_24014c;
        }
        *G<u32>(r5 + 0x318) = r1;
    }
L_24014c:
    return r0;
}

// 0x240154: machine-generated draft
GFUNC(0x240154, u32, sub_240154, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(r0 + 0x3ec);
    if (t1 == 0) { *G<u8>(r0 + 0x3ec) = ((t1 == 0) ? 2 : t1); }
    return r0;
}

// 0x240168: machine-generated draft
// not decompiled yet: sub_2B1404, sub_2B9278, sub_2D6C7C, sub_2E109C
GFUNC(0x240168, u32, sub_240168, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{};
    u32 t1{}, t3{}, t4{}, t5{}, t6{}, t7{};
    t1 = *G<u8>(r0 + 0x3ec);
    r4 = r0;
    r0 = t1;
    if (t1 == 0) {
        t3 = *G<u32>(*G<u32>(r4 + 0x2cc) + 0x78);
        r0 = t3;
        if (t3 != 0) {
            t4 = (u32)sub_2B1404(0, r0 - 1, 0, 0, f0, f1, 0, 0, f2, f3);
            t5 = *G<u32>(r4 + 0x400);
            t6 = (((s32)((r0 - 1) - t5) <= (s32)0) ? (0 - ((r0 - 1) - t5)) : ((r0 - 1) - t5));
            *G<u32>(r4 + 0x400) = r0 - 1;
            t7 = (u32)sub_2B9278(r0 - 1, 0, 0, 0, 0.5f + (float)(s32)t6 * 0.05999999865889549f, (float)(s32)t6, 0, 0, 0.05999999865889549f, 0.0f);
            return sub_2D6C7C(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        }
        return sub_2E109C(0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    }
    return r0;
}

// 0x2401f4: machine-generated draft
// not decompiled yet: sub_2B13B8, sub_2B1404, sub_2B9278, sub_2D6C7C, sub_2D6E08, sub_2F22D0, sub_300C74, sub_309F3C
GFUNC(0x2401f4, u32, sub_2401F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t18{}, t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    float t6{};
    t1 = *G<u32>(r0 + 0x400);
    r5 = r0;
    r6 = 0x530640;
    r4 = t1;
L_240208:
    t3 = (u32)sub_2F22D0(*G<u32>(r6) + 0xb28, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    t4 = (u32)sub_2B13B8((((s32)t3 <= (s32)(r4 + 1)) ? 0 : (r4 + 1)), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r0 = t4;
    r4 = (((s32)t3 <= (s32)(r4 + 1)) ? 0 : (r4 + 1));
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t4 == 0) goto L_240208;
    t5 = *G<u32>(r5 + 0x400);
    *G<u32>(r5 + 0x400) = r4;
    t6 = 0.5f + (float)(s32)(((s32)(r4 - t5) <= (s32)0) ? (0 - (r4 - t5)) : (r4 - t5)) * 0.05999999865889549f;
    t7 = (u32)sub_2B9278(r4, 0, 0, 0, t6, (float)(s32)(((s32)(r4 - t5) <= (s32)0) ? (0 - (r4 - t5)) : (r4 - t5)), 0, 0, 0.05999999865889549f, f3);
    t8 = (u32)sub_2D6C7C(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(r5 + 0x3e8) = r4;
    t9 = (u32)sub_2B9278(r4, 1, 0, 0, 0.30000001192092896f, 0.0f, 0, 0, 0.0f, 0.0f);
    t11 = (u32)sub_2D6E08(*G<u32>(r5 + 0x3e8), 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t12 = (u32)sub_309F3C(r4);
    t13 = (u32)sub_300C74(t12, 0, 0, 0, 1.0f, 0.20000000298023224f, 0, 0, 0.0f);
    t14 = (u32)sub_309F3C(t5);
    t15 = (u32)sub_300C74(t14, 0, 0, 0, 0.0f, 0.20000000298023224f, 0, 0, 0.0f);
    *G<u32>(r5 + 0x2cc) = *G<u32>((r5 + (r4 << 2)) + 0x388);
    *G<u32>(r5 + 0x228) = (*G<u32>(r5 + 0x228) & 0xfffffff9) | 1;
    t18 = (u32)sub_2B1404(0, r4, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return r4;
}

// 0x240340: machine-generated draft
// not decompiled yet: sub_3020CC
GFUNC(0x240340, u32, sub_240340, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_3020CC(1, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(r0 + 0x400) = (t1 << 0x18) >> 0x19;
    return (t1 << 0x18) >> 0x19;
}

// 0x240360: machine-generated draft
// not decompiled yet: sub_132A44, sub_23752C, sub_237538, sub_237670, sub_2B0CB4, sub_2B13B8, sub_2B1404, sub_2B3C88, sub_2B9278, sub_2B94E8, sub_2BAB60, sub_2CB164, sub_2D6818, sub_2D698C, sub_2D6C7C, sub_2E109C, sub_2EE858, sub_2F7DC4, sub_300FA0, sub_304050, sub_30985C, sub_322234
GFUNC(0x240360, u32, sub_240360, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t18{}, t19{}, t2{}, t20{}, t23{}, t25{}, t26{}, t27{}, t28{}, t3{}, t30{}, t31{}, t32{}, t34{}, t35{}, t37{}, t38{}, t39{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t5{}, t50{}, t52{}, t54{}, t56{}, t59{}, t6{}, t60{}, t62{}, t63{}, t65{}, t67{}, t68{}, t69{}, t71{}, t72{}, t73{}, t74{}, t75{}, t77{}, t78{}, t8{}, t80{}, t81{}, t9{};
    float t58{}, t70{}, t79{}, t82{};
    bool cnd_240390{}, cnd_2404dc{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u8>(r0 + 0x3ec);
    r6 = r0;
    r0 = t1;
    if (t1 == 0) goto L_2406b0;
    r8 = 0x540a10;
    r7 = 0;
    if (r0 == 1) goto L_2405d0;
    if (r0 != 2) {
        cnd_240390 = r0 == 3;
        r0 = ((r0 == 3) ? 0 : r0);
        if (cnd_240390) goto L_2405c0;
        goto L_2406b0;
    }
    t2 = (u32)sub_2E109C(0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    t3 = (u32)sub_2D6C7C(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t5 = (u32)sub_2EE858(*G<u32>(0x51be00), 0, 0, 0, 0.0f, 0.0f);
    t6 = (u32)sub_237538(0, 0, 0, 0, 0.0f);
    r0 = t6;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t6 == 0) goto L_240438;
    if (r0 == 1) goto L_240438;
    if (r0 != 2) goto L_2405c8;
    *G<u32>(fr + 0) = r7;
    *G<u32>(fr + 4) = r7;
    t8 = (u32)sub_30985C(*G<u32>(r8), 0x1d, 0, 0, 0.0f, f1, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t9 = (u32)sub_237670(t8);
    r3 = 0;
    r0 = t9;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    r4 = t8;
    if (t9 != 0) goto L_2405ac;
L_24041c:
    t11 = (u32)sub_304050(*G<u32>(r8), r4, 1, 0, f0, f1);
    r0 = t11;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    goto L_2405c8;
L_240438:
    t12 = *G<u32>(r6 + 0x3f8);
    t13 = (u32)sub_23752C();
    *G<u32>(t12 + 0x408) = t13;
    t14 = *G<u32>(r6 + 0x3f8);
    *G<u32>(t14 + 4) = r7;
    t15 = (u32)sub_322234(t14 + 8, 0x400);
    t16 = xr.r1;
    r4 = 0;
    r0 = t15;
    r14 = 0;
    r5 = t14;
    r1 = t16;
    r2 = 0;
    r3 = 0;
    r9 = 0x530640;
L_240460:
    t18 = (u32)sub_2CB164(0, r4);
    r1 = 0;
    r0 = t18;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t18 != 0) {
        t19 = *G<u32>(r5 + 0x408);
        r1 = t19;
        if (t19 != 0) {
            t20 = fcallx(r1, r4, r1, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
            t82 = xr.s1;
            r0 = t20;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f1 = t82;
            if (t20 == 0) goto L_2404dc;
        }
        *G<u16>((r5 + (*G<u32>(r5 + 4) << 2)) + 8) = r4;
        t23 = (u32)sub_2F7DC4(0, r4, 1);
        t25 = *G<u32>(r5 + 4);
        t26 = *G<u16>((r5 + (t25 << 2)) + 0xa);
        *G<u16>((r5 + (t25 << 2)) + 0xa) = t23 | (t26 & 0x8000);
        t27 = *G<u32>(r5 + 4);
        *G<u32>(r5 + 4) = t27 + 1;
        r0 = t27 + 1;
        r2 = t26 & 0x8000;
        r1 = r5 + (t25 << 2);
        r3 = 0;
        r14 = 0;
    }
L_2404dc:
    cnd_2404dc = (r4 + 1) <= 0x2c8;
    r4 = r4 + 1;
    if (cnd_2404dc) goto L_240460;
    *G<u32>(fr + 0) = r7;
    *G<u32>(fr + 4) = r7;
    t28 = *G<u32>(r6 + 0x3f8);
    t30 = (u32)sub_30985C(*G<u32>(r8), 0x14, t28, 0, 0.0f, f1, *G<u32>(fr + 0), *G<u32>(fr + 4));
    *G<u32>(fr + 0) = 0xffffffff;
    t31 = (u32)sub_2BAB60(t30, fr + 8, fr + 0xc, 0xffffffff, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    r2 = 0;
    r0 = t31;
    r3 = 0;
    r1 = 0;
    r14 = 0;
    r4 = t30;
    if (t31 == 0) goto L_24041c;
    t32 = *G<u8>(fr + 0xc);
    t34 = (u32)sub_2B3C88(*G<u16>(fr + 8), t32, 0, 0, f0, f1, 0, 0, f2, f3);
    t35 = *G<u16>(fr + 8);
    r1 = 0;
    r0 = t35;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t35 != 0x1c) goto L_24041c;
    t37 = *G<u32>(*G<u32>(r6 + 0x3f0) + 0x18);
    t38 = *G<u32>(t37 + 8);
    t39 = *G<u32>(t38);
    t40 = *G<u32>(t38 + 4);
    t41 = *G<u32>(t38 + 8);
    t42 = ((t40 != 0) ? (((t39 != 0) ? 1 : 0) + 1) : ((t39 != 0) ? 1 : 0));
    t43 = *G<u32>(t38 + 0xc);
    t44 = ((t41 != 0) ? (((t40 != 0) ? (t42 & 0xff) : t42) + 1) : ((t40 != 0) ? (t42 & 0xff) : t42));
    t45 = *G<u32>(t38 + 0x10);
    t46 = ((t43 != 0) ? (((t41 != 0) ? (t44 & 0xff) : t44) + 1) : ((t41 != 0) ? (t44 & 0xff) : t44));
    t47 = *G<u32>(t37 + 4);
    t48 = ((t45 != 0) ? (((t43 != 0) ? (t46 & 0xff) : t46) + 1) : ((t43 != 0) ? (t46 & 0xff) : t46));
    r0 = ((t45 != 0) ? (t48 & 0xff) : t48) | t47;
    r2 = t37;
    r1 = t47;
    r3 = t43;
    if ((((t45 != 0) ? (t48 & 0xff) : t48) | t47) == 0) goto L_24041c;
L_2405ac:
    t50 = (u32)sub_304050(*G<u32>(r8), r4, 1, 0, f0, f1);
    r0 = 0;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
L_2405c0:
    return r0;
L_2405c8:
    *G<u8>(r6 + 0x3ec) = r7;
    goto L_2406b0;
L_2405d0:
    t52 = (u32)sub_2B1404(0, *G<u32>(r6 + 0x3e8), 0, 0, f0, f1, 0, 0, f2, f3);
    t54 = (u32)sub_2B13B8(*G<u32>(r6 + 0x3e8), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r1 = 0;
    r0 = 0x540d80;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = 1.0f;
    if (t54 == 0) goto L_2406d0;
    t56 = (u32)sub_132A44(*G<u32>(r0), 0x34, r2, 0, f0, f1, 0, 0, f2, f3);
    t58 = xr.s1;
    t59 = (u32)sub_2D6C7C(0, 0, 0, 0, 0.0f, t58, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = r7;
    *G<u32>(fr + 4) = r7;
    t60 = *G<u32>(r6 + 0x3e8);
    t62 = (u32)sub_30985C(*G<u32>(r8), 0x22, t60, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t63 = (u32)sub_2B0CB4(t62, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t65 = (u32)sub_304050(*G<u32>(r8), t62, 1, 0, 0.0f, 0.0f);
    *G<u8>(r6 + 0x3ec) = r7;
    t67 = (u32)sub_2B94E8(*G<u32>(r6 + 0x3e8), 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t68 = *G<u32>(r6 + 0x3e8);
    t69 = *G<u32>(r6 + 0x400);
    *G<u32>(r6 + 0x400) = t68;
    t70 = 0.5f + (float)(s32)(((s32)(t68 - t69) <= (s32)0) ? (0 - (t68 - t69)) : (t68 - t69)) * 0.05999999865889549f;
    t71 = (u32)sub_2B9278(t68, 0, 0, 0, t70, (float)(s32)(((s32)(t68 - t69) <= (s32)0) ? (0 - (t68 - t69)) : (t68 - t69)), 0, 0, 0.05999999865889549f, 0.0f);
    t72 = (u32)sub_2D6C7C(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t73 = (u32)sub_300FA0(0, 1, 1, 0, 0.30000001192092896f, 0.0f, 0, 0, 0.0f, 0.0f);
    r0 = t73;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t62;
L_2406b0:
    t74 = (u32)sub_2D698C(0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    t75 = (u32)sub_2D6818(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return 1;
L_2406d0:
    t77 = (u32)sub_132A44(*G<u32>(r0), 0x35, r2, 0, f0, f1, 0, 0, f2, f3);
    t78 = xr.r1;
    t79 = xr.s1;
    t80 = *G<u32>(r6 + 0x14);
    r0 = t80;
    r1 = t78;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f1 = t79;
    if (t80 != 0) goto L_2405c8;
    t81 = *G<u32>(r6 + 0xc);
    *G<u32>(r6 + 0xc) = t81 | 1;
    r0 = t81 | 1;
    goto L_2405c8;
}

// 0x240718: machine-generated draft
// not decompiled yet: sub_240360, sub_2D1018, sub_2E109C, sub_320DD4
GFUNC(0x240718, u32, sub_240718, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t2{}, t3{}, t5{}, t6{}, t8{};
    t1 = *G<u32>(r0 + 0x3f4);
    t2 = *G<u8>(r0 + 0x22c);
    r4 = r0;
    r1 = t1;
    r2 = t2;
    r0 = r0 + 0x228;
    if (t2 == 1) {
        *G<u32>(r0 + 0xa4) = r1;
        t3 = *G<u32>(r0);
        *G<u32>(r0) = (t3 & 0xfffffff9) | 1;
        r1 = (t3 & 0xfffffff9) | 1;
    }
    *G<u32>(r4 + 0x228) = *G<u32>(r4 + 0x228) & 0xffffffef;
    t5 = (u32)sub_2D1018(r4 + 0x228, 1);
    *G<u32>(r4 + 0x400) = 0;
    r0 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0x540948;
    r6 = 0x5408e8;
L_240770:
    t6 = (u32)sub_240360(r4, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    r0 = t6;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t6 != 0) {
        t8 = *G<u32>(*G<u32>(r5) + 0x18);
        r0 = t8;
        if ((t8 + 1) != 0) goto L_2407b4;
        t10 = (u32)sub_320DD4(*G<u32>(r6));
        r0 = t10;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_240770;
    }
    return sub_2E109C(0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
L_2407b4:
    return r0;
}

// 0x2407c0: machine-generated draft
GFUNC(0x2407c0, u32, sub_2407C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(r0 + 0x3ec);
    if (t1 == 0) { *G<u8>(r0 + 0x3ec) = ((t1 == 0) ? 3 : t1); }
    return r0;
}

// 0x2407d4: machine-generated draft
// not decompiled yet: sub_2CAE2C, sub_31F1A0, sub_320C24

// 0x24084c: machine-generated draft
// not decompiled yet: sub_2CAD50, sub_2E109C, sub_321AB0
GFUNC(0x24084c, u32, sub_24084C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t5{}, t6{};
    float t10{}, t7{}, t8{}, t9{};
    *G<u32>(r0) = 0x4cbe38;
    t1 = (u32)sub_2E109C(0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    t2 = *G<u32>(r0 + 0x3f8);
    r1 = 0;
    r4 = r0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t2;
    if (t2 != 0) {
        t5 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
        t10 = xr.s3;
        t9 = xr.s2;
        t8 = xr.s1;
        t7 = xr.s0;
        r1 = 0;
        r0 = t5;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t7;
        f1 = t8;
        f2 = t9;
        f3 = t10;
    }
    t6 = (u32)sub_2CAD50(r4, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(t6, 0, 0, 0);
}

// 0x240890: machine-generated draft
GFUNC(0x240890, u32, sub_240890, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x374) = 8;
    return r0;
}

// 0x24089c: machine-generated draft
// not decompiled yet: sub_2B0BB8, sub_2B13B8, sub_2D8FB8, sub_2D9480, sub_2D95BC, sub_2D96CC, sub_2D97B8, sub_2D9914, sub_2E8678, sub_2E88E0, sub_2E970C, sub_2E9824, sub_2FE564, sub_305FF8, sub_317FC8, sub_31B9F4, sub_320C24, sub_40E45C
GFUNC(0x24089c, u32, sub_24089C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{}, f19{}, f20{};
    u32 t1{}, t10{}, t100{}, t101{}, t102{}, t104{}, t105{}, t106{}, t107{}, t108{}, t109{}, t11{}, t12{}, t13{}, t15{}, t16{}, t18{}, t19{}, t2{}, t20{}, t22{}, t23{}, t25{}, t26{}, t27{}, t28{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t41{}, t45{}, t46{}, t49{}, t5{}, t50{}, t52{}, t53{}, t58{}, t6{}, t61{}, t62{}, t64{}, t65{}, t66{}, t68{}, t7{}, t73{}, t74{}, t75{}, t77{}, t79{}, t8{}, t83{}, t84{}, t86{}, t9{}, t92{}, t93{}, t94{}, t95{}, t96{}, t97{}, t99{};
    float t54{}, t55{}, t70{}, t71{}, t80{}, t81{}, t82{}, t89{}, t90{}, t91{};
    bool cnd_240ca0{}, cnd_240cb8{};
    const Frame fr(216);   // 216 bytes of locals
    *G<u32>(fr + 0xc) = 0xb206d800;
    *G<u32>(fr + 0x10) = 0x240b94;
    *G<u32>(fr + 0x14) = 0;
    *G<u16>(fr + 0x18) = 0;
    *G<u8>(fr + 0x1a) = 1;
    *G<u8>(fr + 0x1c) = 0;
    *G<u8>(fr + 0x1b) = 6;
    *G<u8>(fr + 0x1d) = 1;
    t1 = (u32)sub_2E88E0(r0, fr + 0xc, 0, r3);
    *G<u32>(r0 + 0x35c) = t1;
    t2 = *G<u32>(t1 + 8);
    r4 = r0;
    r7 = 0;
    r6 = 0x240b94;
    r8 = 0;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t2 != 0) {
        t3 = *G<u16>(r1 + 4);
        *G<u16>(r1 + 4) = t3 & 0xfffffffe;
        r2 = t3 & 0xfffffffe;
    }
    t4 = *G<u32>(r0 + 0xc);
    r0 = t4;
    if (t4 != 0) {
        t5 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t5 & 0xfffffffe;
        r1 = t5 & 0xfffffffe;
    }
    *G<u32>(r4 + 0x364) = 0;
    t6 = *G<u32>(0x49b9c8);
    t7 = *G<u32>(0x49b9cc);
    t8 = *G<u32>(0x49b9d0);
    t9 = *G<u32>(0x49b9d4);
    t10 = *G<u32>(0x49b9b8);
    t11 = *G<u32>(0x49b9bc);
    t12 = *G<u32>(0x49b9c0);
    t13 = *G<u32>(0x49b9c4);
    *G<u32>(fr + 0x74) = t9;
    *G<u32>(fr + 0x68) = t6;
    *G<u32>(fr + 0x6c) = t7;
    *G<u32>(fr + 0x70) = t8;
    *G<u32>(fr + 0x58) = t10;
    *G<u32>(fr + 0x5c) = t11;
    *G<u32>(fr + 0x60) = t12;
    *G<u32>(fr + 0x64) = t13;
    r0 = fr + 0x58;
    r9 = 0;
    r5 = 0;
    r1 = t10;
    r7 = t7;
    r8 = t8;
    r10 = 0x524748;
    r2 = t11;
    r3 = t12;
    r12 = t13;
    r6 = 0;
    r11 = 0x4c7618;
L_240960:
    if (r5 == 2) {
        t15 = (u32)sub_2B13B8(*G<u32>(r4 + 0x370), 0, 0, 0, f0, f1, 0, 0, f2, f3);
        r0 = t15;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = ((t15 == 0) ? 3 : r5);
        if (t15 == 0) goto L_240960;
    }
    *G<u32>(fr + 0) = 1;
    t16 = *G<u32>(r4 + 0x35c);
    t18 = (u32)sub_2D9914(t16, *G<u32>(0x524770 + (r6 << 2)), 0x240ba0, 1, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    t19 = *G<u32>((fr + 0x58) + (r5 << 2));
    t20 = (u32)sub_317FC8(t18 + 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = r9;
    *G<u32>(fr + 4) = r9;
    *G<u32>(fr + 8) = r9;
    t22 = (u32)sub_2D97B8(t18 + 0x18, *G<u32>(t18 + 0x14), t19, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t23 = *G<u8>(t18 + 0x11c);
    r1 = 0;
    r0 = t23;
    r3 = 0;
    r2 = 0;
    r14 = 0;
    r7 = t18;
    r8 = t19;
    if (t23 != 0) {
        t25 = (u32)sub_2D96CC(*G<u32>(r7 + 8), r7);
        *G<u8>(r7 + 0x11c) = r9;
        r0 = t25;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t26 = (u32)sub_2D9480(r7, 1);
    *G<u8>(r7 + 0x44) = 3;
    t27 = (u32)sub_2D95BC(r7, 0x13);
    t28 = *G<u32>(r4 + 0x370);
    t30 = (u32)sub_305FF8(*G<u32>(0x530640) + 0xba8, t28, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t31 = xr.r1;
    r1 = t31;
    r0 = t30;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t30 != 0) {
        if ((r5 == 4) || (r5 == 6)) goto L_240ab0;
    }
    t32 = (u32)sub_320C24(0x7c, 0, 0, r3);
    t33 = xr.r1;
    r0 = t32;
    r1 = t33;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = ((t32 == 0) ? t32 : r8);
    if (t32 == 0) goto L_240afc;
    t34 = (u32)sub_2E970C(r0);
    r1 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t34;
    r8 = t34;
    if (t34 == 0) goto L_240afc;
    t35 = *G<u32>(r4 + 0x224);
    if (t35 == 0) { *G<u32>(r0) = r9; }
    r1 = t35;
    if (t35 == 0) goto L_240af8;
    if (r1 == r0) goto L_240afc;
    t36 = *G<u32>(r1);
    r2 = t36;
    if (t36 != 0) {
    L_240a84:
        if (r2 == r0) goto L_240afc;
        t37 = *G<u32>(r2);
        r1 = r2;
        r2 = t37;
        if (t37 != 0) goto L_240a84;
    }
    *G<u32>(r0) = r9;
    if (r1 != 0) { *G<u32>(r1) = r8; }
    if (r1 != 0) goto L_240afc;
    goto L_240af8;
L_240ab0:
    t38 = *G<u32>(r4 + 0x35c);
    t39 = *G<u32>(r10 + (r6 << 2));
    *G<u32>(fr + 0x88) = r11;
    *G<u32>(fr + 0x90) = t38;
    *G<u32>(fr + 0x94) = r9;
    t41 = (u32)sub_2E9824(*G<u32>(t38 + 4), t39, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0x94) = t41;
    t45 = (u32)sub_2D8FB8(fr + 0x88, 0x80, 0, 0, 0.0f, 0.0f);
    t46 = (u32)sub_2D8FB8(r7, 0x80, 0, 0, 0.0f, 0.0f);
    r0 = t46;
    r1 = 0;
    r2 = 0;
    r8 = fr + 0x88;
    r3 = 0;
    r14 = 0;
    goto L_240ca0;
L_240af8:
    *G<u32>(r4 + 0x224) = r8;
L_240afc:
    if (*G<u32>(r4 + 0x364) == 0) { *G<u32>(r4 + 0x364) = r8; }
    *G<u32>(r8 + 4) = *G<u32>(r8 + 4) | 1;
    t49 = *G<u32>(r4 + 0x35c);
    t50 = *G<u32>(r10 + (r6 << 2));
    *G<u32>(r8 + 0x20) = t49;
    t52 = (u32)sub_2E9824(*G<u32>(t49 + 4), t50, 0, 0, f0, f1, 0, 0, f2, f3);
    t53 = xr.r1;
    t54 = xr.s2;
    t55 = xr.s3;
    *G<u32>(r8 + 0x24) = t52;
    *G<u32>(r8 + 4) = *G<u32>(r8 + 4) | 2;
    *G<u32>(r8 + 0x70) = 0x34;
    r0 = 0x34;
    r7 = r8;
    r1 = t53;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f2 = t54;
    f3 = t55;
    switch (r5) {
        case 0: goto L_240b70;
        case 1: goto L_240b80;
        case 2: goto L_240bc0;
        case 3: goto L_240bd0;
        case 4: goto L_240be0;
        case 5: goto L_240bf0;
        case 6: goto L_240c00;
        case 7: goto L_240c10;
    }
    goto L_240ca0;
L_240b70:
    *G<u32>(r8 + 8) = 0x240f70;
    *G<u32>(r8 + 0xc) = r4;
    r0 = 0x240f70;
    r8 = r8 + 8;
    goto L_240ca0;
L_240b80:
    *G<u32>(r8 + 8) = 0x240f58;
    *G<u32>(r8 + 0xc) = r4;
    r0 = 0x240f58;
    r8 = r8 + 8;
    goto L_240ca0;
L_240bc0:
    *G<u32>(r8 + 8) = 0x240f7c;
    *G<u32>(r8 + 0xc) = r4;
    r0 = 0x240f7c;
    r8 = r8 + 8;
    goto L_240ca0;
L_240bd0:
    *G<u32>(r8 + 8) = 0x240f64;
    *G<u32>(r8 + 0xc) = r4;
    r0 = 0x240f64;
    r8 = r8 + 8;
    goto L_240ca0;
L_240be0:
    *G<u32>(r8 + 8) = 0x242e58;
    *G<u32>(r8 + 0xc) = r4;
    r0 = 0x242e58;
    r8 = r8 + 8;
    goto L_240ca0;
L_240bf0:
    *G<u32>(r8 + 8) = 0x240f94;
    *G<u32>(r8 + 0xc) = r4;
    r0 = 0x240f94;
    r8 = r8 + 8;
    goto L_240ca0;
L_240c00:
    *G<u32>(r8 + 8) = 0x240f88;
    *G<u32>(r8 + 0xc) = r4;
    r0 = 0x240f88;
    r8 = r8 + 8;
    goto L_240ca0;
L_240c10:
    *G<u32>(r8 + 8) = 0x240890;
    *G<u32>(r8 + 0xc) = r4;
    *G<u32>(r8 + 0x6c) = *G<u32>(0x5409ec);
    t58 = *G<u8>(r8 + 0x28);
    r1 = *G<u32>(r4 + 0x364);
    r0 = r8 + 0x28;
    r2 = 0x80;
    r3 = t58;
    if (t58 < 8) {
        if (r1 != 0) {
            *G<u32>((r0 + (r3 << 3)) + 4) = r2;
            *G<u32>((r0 + (*G<u8>(r0) << 3)) + 8) = r1;
            t61 = *G<u8>(r0);
            *G<u8>(r0) = t61 + 1;
            r12 = r0 + (r3 << 3);
            r2 = t61 + 1;
        }
    }
    if (r1 != 0) {
        t62 = *G<u8>(r1 + 0x28);
        r0 = t62;
        r1 = r1 + 0x28;
        r2 = 0x40;
        if (t62 < 8) {
            *G<u32>((r1 + (r0 << 3)) + 4) = r2;
            *G<u32>((r1 + (*G<u8>(r1) << 3)) + 8) = r8;
            t64 = *G<u8>(r1);
            *G<u8>(r1) = t64 + 1;
            r0 = t64 + 1;
        }
    }
L_240ca0:
    cnd_240ca0 = (s32)(r5 + 1) < (s32)8;
    r5 = r5 + 1;
    r6 = r6 + 1;
    if (cnd_240ca0) goto L_240960;
    if (r6 < 0xa) {
    L_240cb8:
        t65 = *G<u32>(r4 + 0x35c);
        t66 = *G<u32>(r10 + (r6 << 2));
        t68 = (u32)sub_2E9824(*G<u32>(t65 + 4), t66, 0, 0, f0, f1, 0, 0, f2, f3);
        t70 = xr.s2;
        t71 = xr.s3;
        *G<u8>(t68 + 0xb7) = *G<u8>(t68 + 0xb7) & 0xfe;
        t73 = *G<u32>(t65 + 4);
        t74 = *G<u8>(t73 + 0x1cf);
        *G<u8>(t73 + 0x1cf) = t74 | 4;
        cnd_240cb8 = (r6 + 1) < 0xa;
        r5 = t65;
        r1 = t74 | 4;
        r0 = t73;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f2 = t70;
        f3 = t71;
        r6 = r6 + 1;
        if (cnd_240cb8) goto L_240cb8;
    }
    *G<u32>(fr + 0xc) = 0x21b08c00;
    *G<u32>(fr + 0x10) = 0x240f34;
    *G<u32>(fr + 0x14) = 0;
    *G<u16>(fr + 0x18) = 0;
    *G<u8>(fr + 0x1a) = 1;
    *G<u8>(fr + 0x1c) = 0;
    *G<u8>(fr + 0x1b) = 6;
    *G<u8>(fr + 0x1d) = 1;
    t75 = (u32)sub_2E88E0(r4, fr + 0xc, 0, 1);
    *G<u32>(r4 + 0x360) = t75;
    t77 = (u32)sub_2FE564(*G<u32>(0x540a10), 0x4c);
    t79 = (u32)sub_40E45C(fr + 0x30, t77, *G<u32>(r4 + 0x370));
    t80 = *G<float>(fr + 0x30);
    t81 = *G<float>(fr + 0x34);
    t82 = *G<float>(fr + 0x38);
    *G<float>(fr + 0x3c) = t80;
    *G<float>(fr + 0x40) = t81;
    *G<float>(fr + 0x44) = t82;
    t83 = *G<u32>(r4 + 0x35c);
    t84 = *G<u32>(r10);
    t86 = (u32)sub_2E9824(*G<u32>(t83 + 4), t84, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t89 = xr.s3;
    t90 = *G<float>(t86 + 0x48);
    t91 = *G<float>(t86 + 0x4c);
    t92 = ((u32)(u16)ftos(t90) | (ftos(t91) << 0x10)) | ((u32)(s32)(s16)((u32)((s32)((u32)(u16)ftos(t90) | (ftos(t91) << 0x10)) >> 0x10) << 3) << 0x10);
    *G<float>(fr + 0x30) = (float)(s32)(u32)(s32)(s16)t92;
    *G<float>(fr + 0x34) = (float)(s32)(u32)(s32)(s16)((u32)((s32)((u32)(u16)ftos(t90) | (ftos(t91) << 0x10)) >> 0x10) << 3);
    *G<float>(fr + 0x38) = 0.0f;
    t93 = (u32)sub_31B9F4(fr + 0x3c, fr + 0x30, fr + 0x3c);
    t94 = *G<u32>(fr + 0x40);
    r6 = (u32)(s32)(s16)t92;
    r1 = 0x43de8000;
    r5 = (u32)(s32)(s16)((u32)((s32)((u32)(u16)ftos(t90) | (ftos(t91) << 0x10)) >> 0x10) << 3);
    r7 = 0x240f34;
    r8 = 0;
    r3 = 0;
    r0 = t94;
    r2 = fr + 0x3c;
    r14 = 0;
    f2 = 0.0f;
    f3 = t89;
    f18 = t80;
    f16 = t81;
    f20 = t82;
    f17 = t80;
    f19 = t81;
    if ((s32)t94 > (s32)0x43de8000) {
        r0 = 0x1bd - r5;
        f0 = u2f((0x1bd - r5));
        f16 = (float)(s32)(0x1bd - r5);
    }
    t95 = *G<u32>(fr + 0x3c);
    r0 = t95;
    r1 = 0x43af0000;
    if ((s32)t95 > (s32)0x43af0000) {
        r0 = 0x15e - r6;
        f0 = u2f((0x15e - r6));
        f17 = (float)(s32)(0x15e - r6);
    }
    t96 = (u32)sub_320C24(0x178, 0, 0, r3);
    t97 = xr.r1;
    r1 = t97;
    r0 = t96;
    r2 = 0;
    r3 = 0;
    r12 = t96;
    r14 = 0;
    if (t96 != 0) {
        *G<float>(fr + 0x48) = f17;
        *G<float>(fr + 0x4c) = f16;
        *G<float>(fr + 0x50) = f20;
        *G<float>(fr + 0x38) = f20;
        *G<float>(fr + 0x30) = f18;
        *G<float>(fr + 0x34) = f19;
        *G<u32>(fr + 0) = fr + 0x48;
        *G<u32>(fr + 4) = r9;
        t99 = (u32)sub_2B0BB8(r12, 1, *G<u32>(r4 + 0x35c), fr + 0x30, 0.0f, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r3 = 0;
        r0 = t99;
        r1 = 0;
        r2 = 0;
        r14 = 0;
    }
    t100 = (u32)sub_2E8678(r4, r0, 1, r3, f0, f1, 0, 0, f2, f3);
    t101 = (u32)sub_320C24(0x178, 0, 0, 0);
    t102 = xr.r1;
    r1 = t102;
    r2 = 0;
    r0 = t101;
    r3 = 0;
    r12 = t101;
    r14 = 0;
    if (t101 != 0) {
        *G<float>(fr + 0x30) = f17;
        *G<float>(fr + 0x34) = f16;
        *G<float>(fr + 0x38) = f20;
        *G<float>(fr + 0x48) = f18;
        *G<float>(fr + 0x4c) = f19;
        *G<float>(fr + 0x50) = f20;
        *G<u32>(fr + 0) = fr + 0x30;
        *G<u32>(fr + 4) = 1;
        t104 = (u32)sub_2B0BB8(r12, 0, *G<u32>(r4 + 0x35c), fr + 0x48, 0.0f, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r3 = 0;
        r0 = t104;
        r1 = 0;
        r2 = 0;
        r14 = 0;
    }
    *G<u32>(r4 + 0x320) = r0;
    t105 = *G<u32>(r4 + 0x360);
    t106 = *G<u32>(t105 + 8);
    r1 = t105;
    r0 = t106;
    if (t106 != 0) {
        t107 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t107 & 0xfffffffe;
        r2 = t107 & 0xfffffffe;
    }
    t108 = *G<u32>(r1 + 0xc);
    r0 = t108;
    if (t108 != 0) {
        t109 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t109 & 0xfffffffe;
        r1 = t109 & 0xfffffffe;
    }
    *G<u8>(r4 + 0x374) = r9;
    return r0;
}

// 0x240f58: machine-generated draft
GFUNC(0x240f58, u32, sub_240F58, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x374) = 2;
    return r0;
}

// 0x240f64: machine-generated draft
GFUNC(0x240f64, u32, sub_240F64, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x374) = 4;
    return r0;
}

// 0x240f70: machine-generated draft
GFUNC(0x240f70, u32, sub_240F70, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x374) = 1;
    return r0;
}

// 0x240f7c: machine-generated draft
GFUNC(0x240f7c, u32, sub_240F7C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x374) = 3;
    return r0;
}

// 0x240f88: machine-generated draft
GFUNC(0x240f88, u32, sub_240F88, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x374) = 7;
    return r0;
}

// 0x240f94: machine-generated draft
GFUNC(0x240f94, u32, sub_240F94, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x374) = 6;
    return r0;
}

// 0x240fa0: machine-generated draft
GFUNC(0x240fa0, u32, sub_240FA0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x240fa4: machine-generated draft
// not decompiled yet: sub_301AB8, sub_301C38, sub_307C7C, sub_307CFC, sub_307D7C, sub_307DB8, sub_307DC4, sub_309F3C
GFUNC(0x240fa4, u32, sub_240FA4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{}, f24{};
    u32 t1{}, t12{}, t13{}, t14{}, t16{}, t18{}, t2{}, t22{}, t27{}, t28{}, t29{}, t30{}, t31{}, t32{}, t34{}, t38{}, t43{}, t44{}, t45{}, t46{}, t47{}, t49{}, t50{}, t52{}, t57{}, t58{}, t59{}, t6{}, t61{}, t63{}, t67{}, t7{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t79{}, t8{}, t81{}, t83{}, t88{}, t89{}, t90{}, t91{}, t92{}, t93{}, t94{}, t95{}, t96{}, t97{}, t98{}, t99{};
    float t15{}, t17{}, t23{}, t33{}, t39{}, t48{}, t51{}, t60{}, t62{}, t68{}, t78{}, t84{};
    bool cnd_240fa4{}, cnd_24112c{}, cnd_241390{};
    const Frame fr(144);   // 144 bytes of locals
    t1 = *G<u32>(0x51be00);
    t2 = (u32)sub_307DC4(t1);
    *G<u32>(fr + 0x18) = *G<u32>(t2);
    *G<u32>(fr + 0x1c) = *G<u32>(t2 + 4);
    *G<u32>(fr + 0x20) = *G<u32>(t2 + 8);
    t6 = (u32)sub_307DB8(t1);
    t7 = *G<u32>(t6);
    *G<u32>(fr + 0x24) = t7;
    t8 = *G<u32>(t6 + 4);
    *G<u32>(fr + 0x28) = t8;
    *G<u32>(fr + 0x2c) = *G<u32>(t6 + 8);
    *G<u32>(fr + 0x30) = *G<u32>(fr + 0x18);
    *G<u32>(fr + 0x34) = *G<u32>(fr + 0x1c);
    *G<u32>(fr + 0x3c) = t7;
    *G<u32>(fr + 0x40) = t8;
    *G<float>(fr + 0x38) = f1 * f0;
    *G<float>(fr + 0x44) = (f1 * f0) - f3;
    t12 = (u32)sub_307D7C(t1, fr + 0x30);
    t13 = (u32)sub_307CFC(t1, fr + 0x3c);
    t14 = (u32)sub_307DC4(t1);
    t15 = *G<float>(t14 + 8);
    cnd_240fa4 = r2 == 0;
    r7 = r1;
    r9 = r0;
    r8 = r2;
    f16 = f1 * f0;
    f18 = f1;
    f20 = f2;
    f22 = f3;
    f23 = f4;
    r6 = t1;
    r14 = 0;
    r3 = 0;
    f24 = f2 - f1;
    r10 = 0x3e4ccccd;
    f19 = 0.20000000298023224f;
    r0 = f2u(((t15 - f1) / (f2 - f1)));
    r1 = 0;
    r2 = 0;
    f0 = (t15 - f1) / (f2 - f1);
    f1 = t15 - f1;
    if (!(cnd_240fa4)) {
        if ((s32)r0 >= (s32)r10) goto L_2410a0;
    } else {
        if ((s32)r0 >= (s32)r10) goto L_2410a0;
    }
    f0 = f19;
L_2410a0:
    f17 = f23 * f0;
L_2410a4:
    t16 = (u32)sub_307DC4(r6);
    t17 = *G<float>(t16);
    t18 = (u32)sub_307DC4(r6);
    *G<float>(fr + 0) = *G<float>(t18);
    *G<float>(fr + 4) = *G<float>(t18 + 4);
    *G<float>(fr + 8) = *G<float>(t18 + 8);
    t22 = (u32)sub_307DB8(r6);
    t23 = *G<float>(t22);
    *G<float>(fr + 0xc) = t23;
    *G<float>(fr + 0x10) = *G<float>(t22 + 4);
    *G<float>(fr + 0x14) = *G<float>(t22 + 8);
    *G<float>(fr + 0) = *G<float>(fr + 0) + f17;
    *G<float>(fr + 0xc) = t23 + f17;
    t27 = (u32)sub_307D7C(r6, fr + 0);
    t28 = (u32)sub_307CFC(r6, fr + 0xc);
    r0 = t28;
    r14 = 0;
    f21 = t17;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r5 = 0;
    r4 = ((r8 != 0) ? 0 : r4);
    if (r8 != 0) {
    L_24112c:
        t29 = (u32)sub_309F3C(r4);
        cnd_24112c = (s32)(r4 + 1) < (s32)8;
        r0 = t29;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = ((t29 != 0) ? r4 : r5);
        r4 = r4 + 1;
        if (cnd_24112c) goto L_24112c;
    }
    t30 = (u32)sub_307C7C(r7, r5, 0);
    t31 = *G<u32>((r7 + ((r5 + (r5 << 1)) << 4)) + 0x45c);
    r4 = r7;
    r2 = 0;
    r1 = 0;
    r0 = (u32)(s32)(s16)t31;
    r3 = 0;
    r14 = 0;
    if ((s32)((u32)(s32)(s16)t31 + 0xc8) >= (s32)0) goto L_2410a4;
    *G<float>(r9 + 0x5b8) = f21;
    r9 = r9 + 0x400;
L_24117c:
    t32 = (u32)sub_307DC4(r6);
    t33 = *G<float>(t32);
    t34 = (u32)sub_307DC4(r6);
    *G<float>(fr + 0) = *G<float>(t34);
    *G<float>(fr + 4) = *G<float>(t34 + 4);
    *G<float>(fr + 8) = *G<float>(t34 + 8);
    t38 = (u32)sub_307DB8(r6);
    t39 = *G<float>(t38);
    *G<float>(fr + 0xc) = t39;
    *G<float>(fr + 0x10) = *G<float>(t38 + 4);
    *G<float>(fr + 0x14) = *G<float>(t38 + 8);
    *G<float>(fr + 0) = *G<float>(fr + 0) - f17;
    *G<float>(fr + 0xc) = t39 - f17;
    t43 = (u32)sub_307D7C(r6, fr + 0);
    t44 = (u32)sub_307CFC(r6, fr + 0xc);
    t45 = (u32)sub_307C7C(r7, 0, 0);
    t46 = *G<u32>(r7 + 0x45c);
    r0 = (u32)(s32)(s16)t46;
    r14 = 0;
    f21 = t33;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r4 = r7;
    if ((s32)(u32)(s32)(s16)t46 <= (s32)0xc8) goto L_24117c;
    *G<float>(r9 + 0x1c0) = f21;
L_24121c:
    t47 = (u32)sub_307DC4(r6);
    t48 = *G<float>(t47 + 4);
    t49 = (u32)sub_301C38(r7, r6, r8, 0, f17, f16);
    r0 = t49;
    r14 = 0;
    f21 = t48;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    if (t49 == 0) goto L_24121c;
    *G<float>(r9 + 0x1bc) = f21;
L_241250:
    t50 = (u32)sub_307DC4(r6);
    t51 = *G<float>(t50 + 4);
    t52 = (u32)sub_301AB8(r7, r6, r8, 0, f17, f16);
    r0 = t52;
    r14 = 0;
    f21 = t51;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    if (t52 == 0) goto L_241250;
    *G<float>(r9 + 0x1c4) = f21;
    *G<u32>(fr + 0x30) = *G<u32>(fr + 0x18);
    *G<u32>(fr + 0x34) = *G<u32>(fr + 0x1c);
    *G<u32>(fr + 0x3c) = *G<u32>(fr + 0x24);
    *G<u32>(fr + 0x40) = *G<u32>(fr + 0x28);
    *G<float>(fr + 0x38) = f20;
    *G<float>(fr + 0x44) = f20 - f22;
    t57 = (u32)sub_307D7C(r6, fr + 0x30);
    t58 = (u32)sub_307CFC(r6, fr + 0x3c);
    t59 = (u32)sub_307DC4(r6);
    t60 = *G<float>(t59 + 8);
    r0 = f2u(((t60 - f18) / f24));
    f0 = (t60 - f18) / f24;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f1 = t60 - f18;
    if (r8 != 0) {
        if ((s32)r0 >= (s32)r10) goto L_241304;
    } else {
        if ((s32)r0 >= (s32)r10) goto L_241304;
    }
    f0 = f19;
L_241304:
    f17 = f23 * f0;
L_241308:
    t61 = (u32)sub_307DC4(r6);
    t62 = *G<float>(t61);
    t63 = (u32)sub_307DC4(r6);
    *G<u32>(fr + 0) = *G<u32>(t63);
    *G<u32>(fr + 4) = *G<u32>(t63 + 4);
    *G<u32>(fr + 8) = *G<u32>(t63 + 8);
    t67 = (u32)sub_307DB8(r6);
    t68 = *G<float>(t67);
    *G<float>(fr + 0xc) = t68;
    *G<u32>(fr + 0x10) = *G<u32>(t67 + 4);
    *G<u32>(fr + 0x14) = *G<u32>(t67 + 8);
    *G<float>(fr + 0) = *G<float>(fr + 0) + f17;
    *G<float>(fr + 0xc) = t68 + f17;
    t72 = (u32)sub_307D7C(r6, fr + 0);
    t73 = (u32)sub_307CFC(r6, fr + 0xc);
    r0 = t73;
    r14 = 0;
    f18 = t62;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r5 = 0;
    r4 = ((r8 != 0) ? 0 : r4);
    if (r8 != 0) {
    L_241390:
        t74 = (u32)sub_309F3C(r4);
        cnd_241390 = (s32)(r4 + 1) < (s32)8;
        r0 = t74;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = ((t74 != 0) ? r4 : r5);
        r4 = r4 + 1;
        if (cnd_241390) goto L_241390;
    }
    t75 = (u32)sub_307C7C(r7, r5, 0);
    t76 = *G<u32>((r7 + ((r5 + (r5 << 1)) << 4)) + 0x45c);
    r4 = r7;
    r2 = 0;
    r1 = 0;
    r0 = (u32)(s32)(s16)t76;
    r3 = 0;
    r14 = 0;
    if ((s32)((u32)(s32)(s16)t76 + 0xc8) >= (s32)0) goto L_241308;
    *G<float>(r9 + 0x1c8) = f18;
L_2413dc:
    t77 = (u32)sub_307DC4(r6);
    t78 = *G<float>(t77);
    t79 = (u32)sub_307DC4(r6);
    *G<u32>(fr + 0) = *G<u32>(t79);
    t81 = *G<u32>(t79 + 4);
    *G<u32>(fr + 4) = t81;
    r0 = t79;
    r14 = 0;
    f18 = t78;
    r1 = t81;
    goto L_241410;
L_241410:
    *G<u32>(fr + 8) = *G<u32>(r0 + 8);
    t83 = (u32)sub_307DB8(r6);
    t84 = *G<float>(t83);
    *G<float>(fr + 0xc) = t84;
    *G<u32>(fr + 0x10) = *G<u32>(t83 + 4);
    *G<u32>(fr + 0x14) = *G<u32>(t83 + 8);
    *G<float>(fr + 0) = *G<float>(fr + 0) - f17;
    *G<float>(fr + 0xc) = t84 - f17;
    t88 = (u32)sub_307D7C(r6, fr + 0);
    t89 = (u32)sub_307CFC(r6, fr + 0xc);
    t90 = (u32)sub_307C7C(r7, 0, 0);
    t91 = *G<u32>(r7 + 0x45c);
    r0 = (u32)(s32)(s16)t91;
    r14 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r4 = r7;
    if ((s32)(u32)(s32)(s16)t91 <= (s32)0xc8) goto L_2413dc;
    *G<float>(r9 + 0x1d0) = f18;
L_24148c:
    t92 = (u32)sub_307DC4(r6);
    t93 = *G<u32>(t92 + 4);
    t94 = (u32)sub_301C38(r7, r6, r8, 0, f17, f16);
    r0 = t94;
    r14 = 0;
    r4 = t93;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    if (t94 == 0) goto L_24148c;
    *G<u32>(r9 + 0x1cc) = r4;
L_2414c0:
    t95 = (u32)sub_307DC4(r6);
    t96 = *G<u32>(t95 + 4);
    t97 = (u32)sub_301AB8(r7, r6, r8, 0, f17, f16);
    r0 = t97;
    r14 = 0;
    r4 = t96;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    if (t97 == 0) goto L_2414c0;
    *G<u32>(r9 + 0x1d4) = r4;
    t98 = (u32)sub_307D7C(r6, fr + 0x18);
    t99 = (u32)sub_307CFC(r6, fr + 0x24);
    return t99;
}

// 0x241518: machine-generated draft
// not decompiled yet: sub_16B5A8, sub_1B44C0, sub_1B44D8, sub_1C8D30, sub_1C8D78, sub_1C8E64, sub_1E1660, sub_202490, sub_2024CC, sub_202568, sub_2026D8, sub_2026FC, sub_214804, sub_21FD10, sub_2383D0, sub_2AFAC0, sub_2AFB88, sub_2B0524, sub_2B0644, sub_2B080C, sub_2B0A00, sub_2B0CB4, sub_2B3C88, sub_2B94E8, sub_2B9F4C, sub_2BAB60, sub_2CB164, sub_2D6818, sub_2D6C7C, sub_2E3FBC, sub_2E5178, sub_2E82B0, sub_2E8488, sub_2ED7D4, sub_2EE858, sub_2F2200, sub_2F2EF8, sub_2F6A00, sub_2F7DC4, sub_2FD2E8, sub_2FD2FC, sub_2FD394, sub_2FD500, sub_2FE1C8, sub_2FE2C4, sub_2FE2E8, sub_2FE564, sub_300974, sub_300C74, sub_300E24, sub_300FA0, sub_301824, sub_301DB8, sub_3020CC, sub_303084, sub_303094, sub_303DFC, sub_303E90, sub_304050, sub_304688, sub_305994, sub_307DD8, sub_30949C, sub_309588, sub_3095D4, sub_309828, sub_30985C, sub_309F3C, sub_30A05C, sub_30A1DC, sub_311638, sub_314A30, sub_31ABC8, sub_31CC80, sub_31F940, sub_320C24, sub_320DD4, sub_321408, sub_3216C0, sub_3216CC, sub_321AB0, sub_322234, sub_322B4C, sub_32A124, sub_3D36F8, sub_3D3E20, sub_3FBFF4, sub_3FC6C0, sub_3FC890, sub_3FC8C0, sub_41D80C
GFUNC(0x241518, u32, sub_241518, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{}, f21{};
    u32 t1{}, t101{}, t102{}, t103{}, t104{}, t106{}, t107{}, t108{}, t109{}, t11{}, t110{}, t111{}, t113{}, t115{}, t116{}, t117{}, t118{}, t121{}, t123{}, t124{}, t126{}, t128{}, t129{}, t13{}, t130{}, t131{}, t132{}, t133{}, t134{}, t135{}, t137{}, t138{}, t139{}, t14{}, t142{}, t143{}, t144{}, t145{}, t146{}, t148{}, t149{}, t15{}, t150{}, t151{}, t152{}, t153{}, t154{}, t155{}, t156{}, t157{}, t158{}, t159{}, t160{}, t162{}, t163{}, t164{}, t165{}, t166{}, t167{}, t168{}, t169{}, t17{}, t171{}, t172{}, t173{}, t174{}, t175{}, t176{}, t177{}, t178{}, t179{}, t18{}, t180{}, t181{}, t182{}, t183{}, t184{}, t185{}, t186{}, t187{}, t188{}, t189{}, t19{}, t190{}, t191{}, t192{}, t193{}, t194{}, t195{}, t196{}, t197{}, t198{}, t199{}, t2{}, t201{}, t202{}, t204{}, t205{}, t206{}, t208{}, t21{}, t210{}, t211{}, t212{}, t213{}, t215{}, t216{}, t217{}, t218{}, t219{}, t220{}, t221{}, t222{}, t226{}, t227{}, t228{}, t229{}, t23{}, t230{}, t232{}, t233{}, t234{}, t235{}, t236{}, t238{}, t239{}, t24{}, t240{}, t241{}, t242{}, t246{}, t249{}, t25{}, t250{}, t253{}, t256{}, t257{}, t259{}, t26{}, t261{}, t263{}, t264{}, t267{}, t268{}, t27{}, t270{}, t271{}, t274{}, t277{}, t278{}, t279{}, t28{}, t281{}, t282{}, t283{}, t286{}, t287{}, t29{}, t290{}, t291{}, t292{}, t294{}, t298{}, t300{}, t302{}, t303{}, t304{}, t305{}, t307{}, t309{}, t31{}, t311{}, t312{}, t314{}, t315{}, t317{}, t319{}, t32{}, t320{}, t322{}, t323{}, t325{}, t326{}, t331{}, t332{}, t337{}, t338{}, t34{}, t340{}, t342{}, t344{}, t346{}, t348{}, t35{}, t350{}, t352{}, t355{}, t357{}, t358{}, t359{}, t36{}, t361{}, t362{}, t363{}, t365{}, t366{}, t37{}, t370{}, t371{}, t373{}, t375{}, t376{}, t377{}, t378{}, t38{}, t380{}, t381{}, t383{}, t384{}, t386{}, t388{}, t389{}, t391{}, t393{}, t395{}, t396{}, t397{}, t398{}, t4{}, t40{}, t400{}, t402{}, t403{}, t404{}, t406{}, t407{}, t408{}, t409{}, t41{}, t410{}, t411{}, t413{}, t415{}, t416{}, t418{}, t419{}, t422{}, t424{}, t426{}, t427{}, t429{}, t43{}, t430{}, t432{}, t434{}, t437{}, t439{}, t44{}, t441{}, t443{}, t445{}, t446{}, t448{}, t449{}, t45{}, t451{}, t454{}, t455{}, t456{}, t457{}, t458{}, t459{}, t46{}, t461{}, t462{}, t464{}, t466{}, t469{}, t471{}, t472{}, t474{}, t476{}, t478{}, t48{}, t480{}, t483{}, t484{}, t485{}, t486{}, t488{}, t489{}, t49{}, t491{}, t5{}, t50{}, t52{}, t55{}, t57{}, t59{}, t63{}, t64{}, t65{}, t66{}, t68{}, t7{}, t71{}, t73{}, t74{}, t75{}, t76{}, t78{}, t79{}, t8{}, t80{}, t82{}, t84{}, t86{}, t88{}, t89{}, t91{}, t92{}, t94{}, t96{}, t97{}, t98{}, t99{};
    u64 t30{}, t33{}, t39{};
    float t119{}, t170{}, t254{}, t255{}, t333{}, t335{}, t367{}, t368{}, t369{}, t467{}, t492{}, t493{}, t494{}, t495{}, t496{}, t497{}, t498{}, t499{};
    bool cnd_24174c{}, cnd_241850{}, cnd_241d38{}, cnd_241d58{}, cnd_241ddc{}, cnd_241f34{}, cnd_241f6c{}, cnd_2420f8{}, cnd_242104{}, cnd_2426ac{}, cnd_2427c4{}, fc_241eb4_ne{};
    u32 fl_241f10a{}, fl_241f10b{};
    const Frame fr(4352);   // 4352 bytes of locals
    t1 = *G<u8>(r0 + 0x374);
    r7 = r0;
    r0 = t1;
    switch (t1) {
        case 0: goto L_241560;
        case 1: goto L_241570;
        case 2: goto L_2417cc;
        case 3: goto L_2418d4;
        case 4: goto L_241938;
        case 5: goto L_2419dc;
        case 6: goto L_2423f0;
        case 7: goto L_2427f8;
        case 8: goto L_242bf8;
        case 9: goto L_242c34;
    }
    goto L_242c00;
L_241560:
    t2 = *G<u32>(r7 + 0x14);
    r0 = t2;
    if (t2 != 0) goto L_242c00;
    goto L_242608;
L_241570:
    t4 = (u32)sub_2FE564(*G<u32>(0x540a10), 0x4c);
    *G<u32>(fr + 0xc) = t4;
    t5 = (u32)sub_2B0A00(0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    t7 = (u32)sub_303094(*G<u32>(0x540a10), 0xc);
    if (t7 != 0) { t8 = (u32)sub_303084(0, t7, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    t11 = (u32)sub_2B080C(r7, *G<u32>(r7 + 0x370), 0);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t13 = (u32)sub_30985C(*G<u32>(0x540a10), 8, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t14 = (u32)sub_309828(t13);
    t15 = *G<u32>(r7 + 0x370);
    t17 = (u32)sub_1C8D78(*G<u32>(0x52a818), (u32)(u16)t15, fr + 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    if (t17 != 0) { t18 = *G<u16>(fr + 2); }
    if (t17 != 0) { t19 = *G<u16>(fr + 0); }
    r4 = ((t17 != 0) ? t18 : t15);
    r1 = 0;
    r0 = t17;
    r2 = t19;
    r3 = 0;
    r14 = 0;
    r5 = t13;
    if (t17 == 0) {
        t21 = (u32)sub_30A05C(*G<u32>(0x530640) + 0xba8, r4, 0, 0, f0, f1, 0, 0, f2, f3);
        *G<u32>(fr + 4) = *G<u8>(t21 + 0x28);
        t23 = *G<u8>(t21 + 0x2a);
        t24 = *G<u8>(t21 + 0x29);
        t25 = *G<u8>(t21 + 0x2b);
        t26 = *G<u8>(t21 + 0x2c);
        t27 = (u32)sub_30A1DC();
        t28 = *G<u32>(t27);
        t29 = *G<u32>(t27 + 4);
        t30 = (u64)t28 * (u64)0x6c078965;
        t31 = (((t28 * 0x5d588b65) + ((t29 * 0x6c078965) + (u32)(t30 >> 32))) + 0) + ((((u32)t30 + 0x269ec3) < (u32)t30) ? 1 : 0);
        *G<u32>(t27) = (u32)t30 + 0x269ec3;
        *G<u32>(t27 + 4) = t31;
        t32 = *G<u32>(fr + 4);
        t33 = (u64)0x51eb851f * (u64)(((((t32 + (t31 >> 0x10)) + t23) + t24) + t25) + t26);
        t34 = (((((t32 + (t31 >> 0x10)) + t23) + t24) + t25) + t26) + ((((u32)(t33 >> 32) >> 4) * 0xffffffe7) << 1);
        r0 = t34;
        r1 = 0xffffffe7;
        r2 = 0;
        r3 = (u32)t33;
        r12 = 0x5d588b65;
        r14 = (u32)(t30 >> 32);
        r9 = t23;
        r8 = t24;
        r6 = t25;
        r4 = t34 + 0x21df;
        r11 = 0x269ec3;
        r10 = (u32)t30;
    }
    t35 = *G<u32>(fr + 0xc);
    t36 = *G<u32>(r7 + 0x370);
    t37 = *G<u32>(t35 + 0x35c);
    t38 = *G<u8>(t37 + 0x85);
    r0 = t37;
    r1 = t36;
    r3 = t38;
    if (t38 == 0) goto L_24174c;
L_2416c4:
    t39 = (u64)(s64)(s32)0x38e38e39 * (s64)(s32)r1;
    t40 = (0 - ((u32)((s32)(u32)(t39 >> 32) >> 2) - (u32)((s32)(u32)(t39 >> 32) >> 0x1f))) + ((0 - ((u32)((s32)(u32)(t39 >> 32) >> 2) - (u32)((s32)(u32)(t39 >> 32) >> 0x1f))) << 3);
    t41 = *G<u32>((r0 + ((r1 + (t40 << 1)) << 2)) + 0x20);
    r3 = t40;
    r12 = (u32)((s32)(u32)(t39 >> 32) >> 2);
    r0 = r0 + ((r1 + (t40 << 1)) << 2);
    r9 = t41;
    r1 = r1 + (t40 << 1);
L_2416e8:
    t43 = (u32)sub_1C8E64(*G<u32>(0x52a818), r9, r2, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t44 = (u32)sub_3095D4(r5, r4, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t45 = xr.r1;
    r8 = 0x52a818;
    r3 = 0;
    r1 = t45;
    r0 = t44;
    r2 = 0;
    r14 = 0;
    r6 = 0;
    r4 = 0x5408e8;
L_241724:
    t46 = (u32)sub_309588(r5);
    r0 = t46;
    r14 = 0;
    if (t46 == 0) goto L_241760;
    t48 = (u32)sub_320DD4(*G<u32>(r4));
    r0 = t48;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_241724;
L_24174c:
    if ((s32)r1 < (s32)8) { t49 = *G<u32>(r0 + (r1 << 2)); }
    cnd_24174c = (s32)r1 < (s32)8;
    r9 = (((s32)r1 < (s32)8) ? t49 : r9);
    r1 = (((s32)r1 >= (s32)8) ? (r1 - 8) : r1);
    if (cnd_24174c) goto L_2416e8;
    goto L_2416c4;
L_241760:
    t50 = (u32)sub_30949C(r5, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    t52 = (u32)sub_1C8D30(*G<u32>(r8), r9, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t55 = (u32)sub_320DD4(*G<u32>(r4));
    t57 = (u32)sub_304050(*G<u32>(0x540a10), r5, 1, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r6;
    t59 = (u32)sub_304688(*G<u32>(0x540a10), 0xc, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t63 = (u32)sub_2B9F4C(0, *G<u32>(r7 + 0x370), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u8>(r7 + 0x374) = r6;
    r1 = 0;
    r0 = t63;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0x540a10;
    goto L_242c00;
L_2417cc:
    t64 = *G<u32>(r7 + 0x368);
    *G<u32>(t64 + 4) = 0;
    t65 = (u32)sub_322234(t64 + 8, 0x200);
    t66 = xr.r1;
    r5 = t64;
    r8 = 0;
    r1 = t66;
    r0 = t65;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = 0x530640;
    r4 = 0;
L_2417ec:
    t68 = (u32)sub_2CB164(0, r4);
    r1 = 0;
    r0 = t68;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t68 != 0) {
        *G<u16>((r5 + (*G<u32>(r5 + 4) << 2)) + 8) = r4;
        t71 = (u32)sub_2F7DC4(0, r4, 1);
        t73 = *G<u32>(r5 + 4);
        t74 = *G<u16>((r5 + (t73 << 2)) + 0xa);
        *G<u16>((r5 + (t73 << 2)) + 0xa) = t71 | (t74 & 0x8000);
        t75 = *G<u32>(r5 + 4);
        *G<u32>(r5 + 4) = t75 + 1;
        r0 = t75 + 1;
        r2 = t74 & 0x8000;
        r1 = t71 | (t74 & 0x8000);
        r3 = 0;
        r14 = 0;
    }
    cnd_241850 = (u32)(u16)(r4 + 1) <= 0x2c8;
    r0 = r4 + 1;
    r4 = (u32)(u16)(r4 + 1);
    if (cnd_241850) goto L_2417ec;
    *G<u32>(fr + 0) = r8;
    *G<u32>(fr + 4) = r8;
    t76 = *G<u32>(r7 + 0x368);
    t78 = (u32)sub_30985C(*G<u32>(0x540a10), 0x14, t76, 0, 0.0f, f1, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t79 = *G<u32>(r7 + 0x370);
    *G<u32>(fr + 0) = 0xffffffff;
    t80 = (u32)sub_2BAB60(t78, fr + 8, 0, t79, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    r4 = 0x540a10;
    r2 = 0;
    r0 = t80;
    r3 = 0;
    r1 = 0;
    r14 = 0;
    r6 = t78;
    r5 = t79 & 0xff;
    if (t80 != 0) {
        t82 = (u32)sub_2B3C88(*G<u16>(fr + 8), r5, 0, 0, f0, f1, 0, 0, f2, f3);
        r0 = t82;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t84 = (u32)sub_304050(*G<u32>(r4), r6, 1, 0, f0, f1);
    *G<u8>(r7 + 0x374) = r8;
    r0 = t84;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    goto L_242c00;
L_2418d4:
    t86 = (u32)sub_2FE564(*G<u32>(0x540a10), 0x4c);
    t88 = (u32)sub_2B9F4C(0, *G<u32>(r7 + 0x370), 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t89 = *G<u32>(r7 + 0x370);
    t91 = (u32)sub_30985C(*G<u32>(0x540a10), 0x22, t89, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t92 = (u32)sub_2B0CB4(t91, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t94 = (u32)sub_304050(*G<u32>(0x540a10), t91, 1, 0, 0.0f, 0.0f);
    *G<u8>(r7 + 0x374) = 0;
    r4 = 0x540a10;
    r1 = 0;
    r0 = t94;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0;
    r6 = t91;
    goto L_242c00;
L_241938:
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = 0;
    *G<u32>(fr + 0x10) = 0;
    *G<u32>(fr + 0x14) = 0;
    *G<u32>(fr + 0x18) = 0;
    *G<u32>(fr + 0x1c) = 0;
    *G<u32>(fr + 0x20) = 0;
    t96 = (u32)sub_2FE2E8((u32)(u16)*G<u32>(r7 + 0x370));
    t97 = (u32)sub_2FE2C4(t96, fr + 0, 0, 0);
    t98 = (u32)sub_2FE1C8(fr + 0, 0, 0, 0);
    r4 = 0;
    r0 = t98;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = fr + 0;
    r5 = t96;
    if (t98 != 0) {
        t99 = (u32)sub_3216C0(r5, r6, 0, r3);
        t101 = (u32)sub_303094(*G<u32>(0x540a10), 0x10);
        if (t101 != 0) { t102 = (u32)sub_2E3FBC(t101, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
        r1 = 0x10;
        r0 = ((t101 != 0) ? t102 : t101);
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t103 = *G<u32>(r7 + 0x14);
    r0 = t103;
    if (t103 == 0) {
        t104 = *G<u32>(r7 + 0xc);
        *G<u32>(r7 + 0xc) = t104 | 1;
        r0 = t104 | 1;
    }
    *G<u8>(r7 + 0x374) = r4;
    goto L_242c00;
L_2419dc:
    t106 = (u32)sub_2FE564(*G<u32>(0x540a10), 0x4c);
    *G<u32>(fr + 0x50) = t106;
    t107 = (u32)sub_2B0A00(0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    t108 = *G<u32>(0x540a10);
    t109 = (u32)sub_303094(t108, 0xc);
    r4 = t108;
    r1 = 0xc;
    r0 = t109;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t109 != 0) {
        t110 = (u32)sub_303084(0, r0, r2, r3, f0, f1, 0, 0, f2, f3);
        t111 = xr.r1;
        r1 = t111;
        r0 = t110;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t113 = (u32)sub_2B080C(r7, *G<u32>(r7 + 0x370), 0);
    r1 = 0;
    r2 = 0;
    r0 = t113;
    r3 = 0;
    r14 = 0;
    r5 = 0x3f20d97c;
    r6 = 0;
L_241a38:
    t115 = (u32)sub_309F3C(*G<u32>(r7 + 0x370));
    r0 = t115;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t115 != 0) {
        t116 = *G<u32>(r0 + 0x10);
        t117 = *G<u32>(t116 + 0x10);
        r4 = t116;
        r0 = t117;
        if ((t117 & 8) != 0) {
            t118 = (u32)sub_2F2EF8(r4 + 0x2c, r4 + 0x38, r2, r3);
            r1 = 0;
            r0 = t118;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t119 = *G<float>(r4 + 0x30);
        f0 = fabsf(t119);
        r0 = f2u(fabsf(t119));
        if ((s32)f2u(fabsf(t119)) > (s32)r5) {
            t121 = (u32)sub_320DD4(*G<u32>(0x5408e8));
            r0 = t121;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_241a38;
        }
    }
    t123 = (u32)sub_309F3C(*G<u32>(r7 + 0x370));
    *G<u32>(fr + 0x80) = t123;
    t124 = (u32)sub_2E8488(t123, 1, 0, 0, 0.0f, 0.0f, 0, 0, f2);
    t126 = (u32)sub_2B0644(*G<u32>(r7 + 0x370), 1, 0, 0, 0.5f, 0.0f, 0, 0, 0.0f, 0.0f);
    t128 = (u32)sub_2EE858(*G<u32>(0x51be00), 0, 0, 0, 0.0f, 0.0f);
    t129 = (u32)sub_2026FC(fr + 0xa0, 0x40, 0x40, 4);
    *G<u32>(t129 + 0x10) = r6;
    *G<u8>(t129 + 0x14) = r6;
    t130 = (u32)sub_31ABC8(t129 + 0x18, 2);
    *G<float>(t130 + 0xf64) = 1.0f;
    *G<float>(t130 + 0xf68) = 1.0f;
    *G<u8>(t130 + 0xf6c) = 1;
    *G<u8>(t130 + 0xf6d) = 0xff;
    *G<u32>(fr + 0xc) = 0x4c92d8;
    *G<u32>(fr + 0x10) = r6;
    t131 = (u32)sub_202490(fr + 0xa0, 0, 0, 0);
    t132 = (u32)sub_320C24(0x20, 0, 0, 0);
    t133 = xr.r1;
    if (t132 != 0) { t134 = (u32)sub_31CC80(t132, ((t132 != 0) ? 1 : t133)); }
    *G<u32>(fr + 0xb0) = ((t132 != 0) ? t134 : t132);
    *G<u32>(((t132 != 0) ? t134 : t132) + 0x14) = 0x1987f0;
    *G<u32>(((t132 != 0) ? t134 : t132) + 0x1c) = fr + 0xa0;
    t135 = *G<u8>(fr + 0xb4);
    t137 = *G<u32>(*G<u32>(0x540ae0) + (t135 << 2));
    t138 = *G<u32>(fr + 0xb0);
    t139 = *G<u32>(t137 + 0x18);
    t142 = vcallx(t139, 4, t138, 0, *G<u32>(*G<u32>(t139) + 0x10), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u8>(fr + 0x1024) = 1;
    t143 = *G<u32>(r7 + 0x370);
    *G<u32>(fr + 0x54) = fr + 0xa0;
    t144 = (u32)sub_2FD2FC(fr + 0x1030);
    t145 = (u32)sub_2FD2E8(t144 + 0x28);
    t146 = (u32)sub_322234(t145 - 0x30, 0x70);
    *G<u32>(t145 - 0x30) = 0x44325f31;
    t148 = (u32)sub_214804(t145 - 0x2c, t143, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0x30) = r6;
    *G<u32>(fr + 0x34) = r6;
    *G<u32>(fr + 0x38) = r6;
    t149 = (u32)sub_2E82B0(t145 - 0x2c, fr + 0x30);
    t150 = (u32)sub_2F6A00(t145 - 0x2c, 0xff);
    t151 = (u32)sub_1E1660(t145 - 0x2c);
    t152 = (u32)sub_320C24(0xcedc, 0, 0, 0);
    t153 = xr.r1;
    r0 = t152;
    r1 = t153;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f17 = 0.0f;
    f19 = 0.5f;
    r4 = t145 - 0x30;
    f16 = 1.0f;
    r5 = t143;
    f18 = 0.30000001192092896f;
    r10 = fr + 0x1028;
    r11 = ((t152 == 0) ? 0 : r11);
    if (t152 != 0) {
        r11 = r0;
    }
    *G<u32>(fr + 0x90) = 6;
    t154 = (u32)sub_3FC890(fr + 0x30, 0, 0, r3);
    *G<u32>(t154 + 8) = r6;
    *G<u32>(t154 + 0xc) = r6;
    *G<u32>(t154 + 0x10) = r6;
    *G<u32>(t154 + 0x14) = r6;
    t155 = (u32)sub_3FBFF4(t154, 0x49b9a5, 0x10, 0);
    *G<u32>(fr + 0x58) = fr + 0x30;
    t156 = (u32)sub_41D80C(0, 0x78);
    t157 = *G<u32>(fr + 0x3c);
    if (t157 != 0) { t158 = (u32)sub_322B4C(t157, 0, 0, 0); }
    *G<u32>(fr + 0x38) = t156;
    t159 = (u32)sub_31F940(t156, 0, 0, 0);
    *G<u32>(fr + 0x3c) = t159;
    t160 = *G<u32>(fr + 0x58);
    *G<u32>(fr + 8) = t156;
    *G<u32>(fr + 0x68) = t160;
    *G<u32>(fr + 0x6c) = *G<u32>(fr + 0x3c);
    t162 = (u32)sub_31F940(t156, 0, 0, 0);
    t163 = *G<u32>(fr + 8);
    *G<u32>(fr + 0x48) = t162;
    t164 = (u32)sub_3216CC(t162, r10, t163, 0);
    t165 = xr.r1;
    t166 = *G<u32>(fr + 0x48);
    t167 = *G<u32>(fr + 8);
    *G<u32>(fr + 0x94) = (t166 + t167) - 4;
    r0 = t167 - 4;
    r4 = t167;
    r8 = 0x49b9a5;
    r5 = (t167 - 4) & 3;
    r1 = t165;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = 0;
    r9 = (t167 - 4) - ((t167 - 4) & 3);
    if ((t167 - 4) != ((t167 - 4) & 3)) {
        t168 = *G<u32>(0x5b1e90);
        r0 = t168;
        r8 = r10;
        if ((t168 & 1) == 0) {
            t169 = (u32)sub_321408(0x5b1e90, r1);
            t170 = xr.s0;
            r0 = t169;
            r14 = 0;
            f0 = t170;
            if (t169 != 0) {
                r3 = 0x60af54;
                r2 = 0x4c11db7;
                r1 = 0;
            L_241d30:
                r0 = 4;
                r12 = r1 << 0x18;
            L_241d38:
                t171 = (((r12 & 0x80000000) == 0) ? ((((r12 & 0x80000000) != 0) ? (r2 ^ (r12 << 1)) : r12) << 1) : (((r12 & 0x80000000) != 0) ? (r2 ^ (r12 << 1)) : r12));
                t172 = (((t171 & 0x80000000) == 0) ? ((((t171 & 0x80000000) != 0) ? (r2 ^ (t171 << 1)) : t171) << 1) : (((t171 & 0x80000000) != 0) ? (r2 ^ (t171 << 1)) : t171));
                cnd_241d38 = r0 != 1;
                r12 = t172;
                r0 = r0 - 1;
                if (cnd_241d38) goto L_241d38;
                *G<u32>(r3 + (r1 << 2)) = rev32(r12);
                cnd_241d58 = (r1 + 1) < 0x100;
                r0 = rev32(r12);
                r1 = r1 + 1;
                if (cnd_241d58) goto L_241d30;
                r0 = 0x5b1e90;
            }
        }
        r0 = 0x60af54;
        r14 = (r8 + r9) - r8;
        r1 = ~r6;
        r2 = 0xffffffff + (u32)((s32)((r8 + r9) - r8) >> 2);
        r3 = rev32(~r6);
        if ((s32)(0xffffffff + (u32)((s32)((r8 + r9) - r8) >> 2)) > (s32)0) {
            r12 = r14 << 0x1d;
            r1 = r8 - 4;
            if (!((s32)(r14 << 0x1d) < 0)) {
                t173 = *G<u32>(r1 + 4);
                t174 = *G<u32>(r0 + (((r3 ^ t173) & 0xff) << 2));
                t175 = *G<u32>(r0 + (((t174 ^ ((r3 ^ t173) >> 8)) & 0xff) << 2));
                t176 = *G<u32>(r0 + (((t175 ^ ((t174 ^ ((r3 ^ t173) >> 8)) >> 8)) & 0xff) << 2));
                t177 = (t176 ^ ((t175 ^ ((t174 ^ ((r3 ^ t173) >> 8)) >> 8)) >> 8)) & 0xff;
                t178 = *G<u32>(r0 + (t177 << 2));
                t179 = t178 ^ ((t176 ^ ((t175 ^ ((t174 ^ ((r3 ^ t173) >> 8)) >> 8)) >> 8)) >> 8);
                r12 = t178;
                r1 = r1 + 4;
                r3 = t179;
            }
            t180 = *G<u32>(r1 + 4);
            cnd_241ddc = (u32)((s32)r2 >> 1) == 0;
            r12 = t180;
            r2 = (u32)((s32)r2 >> 1);
            if (!(cnd_241ddc)) {
            L_241de8:
                t181 = *G<u32>(r0 + (((r3 ^ r12) & 0xff) << 2));
                t182 = *G<u32>(r1 + 8);
                t183 = *G<u32>(r1 + 0xc);
                t184 = *G<u32>(r0 + (((t181 ^ ((r3 ^ r12) >> 8)) & 0xff) << 2));
                t185 = *G<u32>(r0 + (((t184 ^ ((t181 ^ ((r3 ^ r12) >> 8)) >> 8)) & 0xff) << 2));
                t186 = (t185 ^ ((t184 ^ ((t181 ^ ((r3 ^ r12) >> 8)) >> 8)) >> 8)) & 0xff;
                t187 = *G<u32>(r0 + (t186 << 2));
                t188 = t187 ^ ((t185 ^ ((t184 ^ ((t181 ^ ((r3 ^ r12) >> 8)) >> 8)) >> 8)) >> 8);
                t189 = *G<u32>(r0 + (((t188 ^ t182) & 0xff) << 2));
                t190 = *G<u32>(r0 + (((t189 ^ ((t188 ^ t182) >> 8)) & 0xff) << 2));
                t191 = *G<u32>(r0 + (((t190 ^ ((t189 ^ ((t188 ^ t182) >> 8)) >> 8)) & 0xff) << 2));
                fc_241eb4_ne = r2 != 1;
                r3 = t191 ^ ((t190 ^ ((t189 ^ ((t188 ^ t182) >> 8)) >> 8)) >> 8);
                r12 = t183;
                r1 = r1 + 8;
                r6 = t187;
                r4 = t191;
                r2 = r2 - 1;
                goto L_241eb4;
            L_241eb4:
                t192 = *G<u32>(r0 + ((r3 & 0xff) << 2));
                r4 = t192;
                r3 = t192 ^ (r3 >> 8);
                if (fc_241eb4_ne) goto L_241de8;
            }
        }
        r1 = 0xffffffff + (u32)((s32)r14 >> 2);
        if (!((s32)(0xffffffff + (u32)((s32)r14 >> 2)) < 0)) {
            t193 = *G<u32>(r8 + (r1 << 2));
            t194 = *G<u32>(r0 + (((t193 ^ r3) & 0xff) << 2));
            t195 = *G<u32>(r0 + (((t194 ^ ((t193 ^ r3) >> 8)) & 0xff) << 2));
            t196 = *G<u32>(r0 + (((t195 ^ ((t194 ^ ((t193 ^ r3) >> 8)) >> 8)) & 0xff) << 2));
            t197 = (t196 ^ ((t195 ^ ((t194 ^ ((t193 ^ r3) >> 8)) >> 8)) >> 8)) & 0xff;
            t198 = *G<u32>(r0 + (t197 << 2));
            t199 = t198 ^ ((t196 ^ ((t195 ^ ((t194 ^ ((t193 ^ r3) >> 8)) >> 8)) >> 8)) >> 8);
            r1 = t196 ^ ((t195 ^ ((t194 ^ ((t193 ^ r3) >> 8)) >> 8)) >> 8);
            r2 = t197;
            r0 = t198;
            r3 = t199;
        }
        r0 = ~r3;
        r6 = rev32(~r3);
    }
    fl_241f10a = r5;
    fl_241f10b = 0;
    if (r5 != 0) {
        r2 = ((fl_241f10a > fl_241f10b) ? 0x4c11db7 : r2);
        r4 = r10 + r9;
        r3 = 0;
        r0 = ~r6;
        if (fl_241f10a > fl_241f10b) {
        L_241f2c:
            r12 = *G<u8>(r4);
            r4 = r4 + 1;
            r1 = 4;
        L_241f34:
            t201 = (((r12 >> 7) == (r0 >> 0x1f)) ? ((((r12 >> 7) != (r0 >> 0x1f)) ? (r2 ^ (r0 << 1)) : r0) << 1) : (((r12 >> 7) != (r0 >> 0x1f)) ? (r2 ^ (r0 << 1)) : r0));
            t202 = (((((r12 << 0x19) >> 0x18) >> 7) != (t201 >> 0x1f)) ? (r2 ^ (t201 << 1)) : t201);
            cnd_241f34 = r1 != 1;
            r6 = ((r12 << 0x19) >> 0x18) >> 7;
            r0 = (((((r12 << 0x19) >> 0x18) >> 7) == (t201 >> 0x1f)) ? (t202 << 1) : t202);
            r1 = r1 - 1;
            r12 = (((r12 << 0x19) >> 0x18) << 0x19) >> 0x18;
            if (cnd_241f34) goto L_241f34;
            cnd_241f6c = (r3 + 1) < r5;
            r3 = r3 + 1;
            if (cnd_241f6c) goto L_241f2c;
        }
        r6 = ~r0;
    }
    *G<u32>(*G<u32>(fr + 0x94)) = r6;
    t204 = *G<u32>(fr + 0x68);
    t205 = *G<u32>(fr + 0x6c);
    t206 = *G<u32>(fr + 0x48);
    t208 = (u32)sub_3FC6C0(t204, t206, t205, *G<u32>(fr + 8));
    t210 = (u32)sub_322B4C(*G<u32>(fr + 0x48), 0, 0, 0);
    t211 = *G<u32>(fr + 0x58);
    t212 = *G<u32>(t211 + 8);
    t213 = *G<u32>(t211 + 0xc);
    *G<u32>(fr + 0) = 0xffffffff;
    *G<u32>(fr + 4) = t213;
    *G<u32>(fr + 8) = t212;
    t215 = (u32)sub_16B5A8(r11, 0, *G<u32>(fr + 0x90), 1, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t216 = *G<u32>(fr + 0x3c);
    if (t216 != 0) { t217 = (u32)sub_322B4C(t216, 0, 0, 0); }
    t218 = *G<u32>(fr + 0x44);
    if (t218 != 0) { t219 = (u32)sub_322B4C(t218, 0, 0, 0); }
    t220 = (u32)sub_3FC8C0(fr + 0x30, 0, 0, 0);
    t221 = *G<u32>(fr + 0x54);
    *G<u32>(fr + 0x34) = t221;
    t222 = *G<u32>(r11 + 0x2e48);
    *G<u32>(fr + 8) = (*G<u32>(t221) - t222) >> 1;
    *G<u32>(fr + 4) = (*G<u32>(*G<u32>(fr + 0x34) + 4) - t222) >> 1;
    t226 = *G<u32>(fr + 8);
    *G<u8>(fr + 0x5c) = 0;
    *G<u8>(fr + 0x5d) = 0;
    if ((s32)t226 < (s32)0) { *G<u32>(fr + 8) = (((s32)t226 < (s32)0) ? 0 : t226); }
    t227 = *G<u32>(fr + 4);
    *G<u8>(fr + 0x5e) = 0;
    if ((s32)t227 < (s32)0) { *G<u32>(fr + 4) = (((s32)t227 < (s32)0) ? 0 : t227); }
    *G<u8>(fr + 0x5f) = 0xff;
    t228 = *G<u32>(fr + 4);
    t229 = *G<u32>(fr + 8);
    t230 = *G<u32>((((s32)t229 >= (s32)t228) ? (fr + 4) : (((s32)t229 < (s32)t228) ? (fr + 8) : t228)));
    t232 = (u32)sub_202568(*G<u32>(fr + 0x34), (((s32)(t230 - 2) < (s32)0) ? 0 : (t230 - 2)));
    r0 = t232;
    r4 = fr + 0x30;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    r9 = r11 + 0x2e48;
    r6 = t222;
    r8 = r11;
    r5 = 0;
    if ((s32)t222 >= (s32)0) {
    L_24209c:
        r4 = 0;
        r10 = (((s32)r6 >= (s32)0) ? (r6 - r5) : r10);
        if ((s32)r6 >= (s32)0) {
        L_2420ac:
            t233 = *G<u32>(r9);
            r0 = t233;
            if (!((t233 <= r4) || (t233 <= r5))) {
                t234 = *G<u8>((((0xb1 * r4) + r8) + r5) + 0x2e4d);
                r0 = t234;
                if (t234 != 0) {
                    t235 = *G<u32>(fr + 8);
                    t236 = *G<u32>(fr + 4);
                    t238 = (u32)sub_2024CC(*G<u32>(fr + 0x34), r4 + t235, r10 + t236, fr + 0x5c);
                    r0 = t238;
                    r3 = 0;
                    r1 = 0;
                    r2 = 0;
                    r14 = 0;
                }
            }
            cnd_2420f8 = (s32)(r4 + 1) <= (s32)r6;
            r4 = r4 + 1;
            if (cnd_2420f8) goto L_2420ac;
        }
        cnd_242104 = (s32)(r5 + 1) <= (s32)r6;
        r5 = r5 + 1;
        if (cnd_242104) goto L_24209c;
    }
    if (r11 != 0) {
        t239 = (u32)sub_321AB0(r11, 0, 0, r3);
        t240 = xr.r1;
        r0 = t239;
        r1 = t240;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t241 = *G<u32>(fr + 0x54);
    *G<float>(t241 + 0xf7c) = 4.0f;
    *G<float>(t241 + 0xf80) = 4.0f;
    t242 = *G<u32>(fr + 0x54);
    *G<u16>(t242 + 0xf78) = 0;
    *G<u16>(t242 + 0xf7a) = 0xfffffff8;
    *G<u8>(*G<u32>(fr + 0x54) + 0xf85) = 0;
    *G<float>(fr + 0x88) = f17;
    *G<u32>(fr + 0x10) = 1;
    *G<float>(fr + 0x14) = f17;
    *G<float>(fr + 0x18) = f16;
    *G<float>(fr + 0x20) = f18;
    *G<float>(fr + 0x24) = f17;
    *G<float>(fr + 0x28) = f17;
    *G<u8>(fr + 0x2c) = 2;
    *G<u32>(fr + 0x1c) = fr + 0x88;
    *G<u8>(fr + 0x2d) = 0;
    r0 = 2;
    f0 = f17;
    r1 = 0;
    r11 = 1;
    r2 = t242 + 0xf00;
    r4 = 0x5408d4;
    f1 = f18;
    r6 = 0x5408e8;
    r9 = fr + 0x88;
    f16 = 255.0f;
    r8 = 0;
    r5 = fr + 0xc;
L_2421b4:
    t246 = (u32)sub_311638(r5, 0, 0, 0, *G<float>(*G<u32>(r4)));
    r0 = t246;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t246 != 0) {
        *G<u8>(fr + 0x1025) = ftou((*G<float>(fr + 0x88) * f16));
        t249 = (u32)sub_320DD4(*G<u32>(r6));
        r1 = 0;
        r0 = t249;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_2421b4;
    }
    t250 = (u32)sub_303DFC(2, 0x117, 0, 0, 0.0f, f1);
    *G<u32>(fr + 0x4c) = t250;
    t253 = vcallx(t250, 7, 0, 0, *G<u32>(*G<u32>(t250) + 0x1c), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t255 = xr.s1;
    t254 = xr.s0;
    t256 = (u32)sub_301DB8(fr + 0x4c, 0x118, 0, 0, t254, t255);
    r1 = 0;
    r0 = t256;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t256 == 0) {
        t257 = *G<u32>(fr + 0x4c);
        t259 = (u32)sub_304050(*G<u32>(0x540a10), t257, 1, 0, f0, f1);
        t261 = *G<u32>(*G<u32>(fr + 0x4c) + 8);
        t263 = (u32)sub_303E90(*G<u32>(0x540a10), t261);
        t264 = (u32)sub_303DFC(2, 0x119, 0, 0, 0.0f, 0.0f);
        *G<u32>(fr + 0x4c) = t264;
        t267 = vcallx(t264, 7, 0, 0, *G<u32>(*G<u32>(t264) + 0x1c), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t493 = xr.s1;
        t492 = xr.s0;
        r10 = 0x540a10;
        r1 = 0;
        r2 = 0;
        r0 = t267;
        r3 = 0;
        r14 = 0;
        f0 = t492;
        f1 = t493;
    }
    t268 = *G<u32>(fr + 0x4c);
    t270 = (u32)sub_304050(*G<u32>(0x540a10), t268, 1, 0, f0, f1);
    *G<u32>(fr + 0x10) = r11;
    t271 = *G<u32>(fr + 0x88);
    *G<u32>(fr + 0x14) = t271;
    *G<float>(fr + 0x18) = f17;
    *G<float>(fr + 0x20) = f18;
    *G<float>(fr + 0x24) = f17;
    *G<float>(fr + 0x28) = f17;
    *G<u8>(fr + 0x2c) = 2;
    *G<u32>(fr + 0x1c) = r9;
    *G<u8>(fr + 0x2d) = 0;
    r10 = 0x540a10;
    r1 = 0;
    r2 = t271;
    r0 = 2;
    r3 = 0;
    r14 = 0;
    f0 = f17;
    f20 = f17;
L_2422d0:
    t274 = (u32)sub_311638(r5, 0, 0, 0, *G<float>(*G<u32>(r4)));
    r0 = t274;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t274 != 0) {
        *G<u8>(fr + 0x1025) = ftou((*G<float>(fr + 0x88) * f16));
        t277 = (u32)sub_320DD4(*G<u32>(r6));
        r1 = 0;
        r0 = t277;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_2422d0;
    }
    *G<u8>(fr + 0x1024) = r8;
    t278 = (u32)sub_2026D8(fr + 0xa0, 0, 0, r3);
    t279 = *G<u8>(fr + 0xb4);
    t281 = *G<u32>(*G<u32>(0x540ae0) + (t279 << 2));
    t282 = *G<u32>(fr + 0xb0);
    t283 = *G<u32>(t281 + 0x18);
    t286 = vcallx(t283, 5, t282, *G<u32>(*G<u32>(t283) + 0x14), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t494 = xr.s2;
    t287 = *G<u32>(fr + 0xb0);
    r1 = 0;
    r4 = fr + 0xa0;
    r0 = t287;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f2 = t494;
    if (t287 != 0) {
        t290 = vcallx(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t495 = xr.s2;
        r1 = 0;
        r0 = t290;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f2 = t495;
    }
    t291 = *G<u32>(fr + 0x80);
    *G<u32>(fr + 0xb0) = r8;
    t292 = (u32)sub_2E8488(t291, 0, 0, 0, f20, 0.0f, 0, 0, f2);
    *G<u32>(fr + 0) = r8;
    *G<u32>(fr + 4) = r8;
    t294 = (u32)sub_304688(*G<u32>(r10), 0xc, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t298 = (u32)sub_2B9F4C(0, *G<u32>(r7 + 0x370), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t300 = (u32)sub_2B0644(*G<u32>(r7 + 0x370), 0, 0, 0, f19, 0.0f, 0, 0, 0.0f, 0.0f);
    t302 = (u32)sub_2EE858(*G<u32>(0x51be00), 0, 0, 0, 0.0f, 0.0f);
    t303 = (u32)sub_314A30(r4 + 0x18);
    *G<u8>(r7 + 0x374) = r8;
    t304 = *G<u32>(r7 + 0x14);
    r2 = 0;
    r0 = t304;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    if (t304 != 0) goto L_242c00;
    goto L_242608;
L_2423f0:
    t305 = *G<u32>(r7 + 0x370);
    t307 = (u32)sub_3D3E20(*G<u32>(0x51b3f0), t305);
    r10 = 0x51b3f0;
    r1 = t305;
    r4 = 1;
    r0 = t307;
    r14 = 0;
    if (t307 != 0) {
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        t309 = (u32)sub_30985C(*G<u32>(0x540a10), 0x4e, 0, 0, 0.0f, f1, *G<u32>(fr + 0), *G<u32>(fr + 4));
        t311 = (u32)sub_2383D0(t309, *G<u32>(r7 + 0x370));
        r4 = 0;
        r6 = 0x540a10;
        r3 = 0;
        r0 = t311;
        r2 = 0;
        r1 = 0;
        r14 = 0;
        r5 = t309;
        if (t311 == 0) goto L_2425e8;
        t312 = (u32)sub_3020CC(1, 0, 0, r3, f0, f1, 0, 0, f2, f3);
        t314 = (u32)sub_304050(*G<u32>(r6), r5, 1, 0, 0.0f, 0.0f);
        t315 = *G<u32>(r5 + 8);
        t317 = (u32)sub_303E90(*G<u32>(r6), t315);
        r4 = ((t312 <= 1) ? 1 : ((r0 != 1) ? 0 : ((r0 == 1) ? 1 : r4)));
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r0 = t317;
    }
    t319 = (u32)sub_2FE564(*G<u32>(0x540a10), 0x4c);
    *G<u32>(fr + 0x14) = t319;
    t320 = (u32)sub_2B0A00(0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t322 = (u32)sub_30985C(*G<u32>(0x540a10), 0x4f, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    *G<u32>(fr + 0x2c) = t322;
    t323 = (u32)sub_32A124(t322);
    r8 = 0x540a10;
    r1 = 0;
    r0 = t323;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r11 = fr + 8;
    goto L_2424f0;
L_2424f0:
    t325 = (u32)sub_309F3C(*G<u32>(r7 + 0x370));
    t326 = *G<u32>(t325 + 0x10);
    *G<u32>(fr + 8) = *G<u32>(t326 + 0x14);
    *G<u32>(fr + 0xc) = *G<u32>(t326 + 0x18);
    *G<u32>(fr + 0x10) = *G<u32>(t326 + 0x1c);
    t331 = (u32)sub_2B0524(*G<u32>(r10), 1, r11, 0, f0);
    t332 = *G<u32>(0x51be00);
    *G<u32>(fr + 0) = t332;
    t333 = subf_40CE1C(t332);
    t335 = subf_40CE10(*G<u32>(fr + 0));
    r0 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t335;
    r9 = 0x51be00;
    f20 = t333;
    f21 = t335;
    if (r4 == 0) goto L_242618;
    t337 = (u32)sub_2AFB88(*G<u32>(r7 + 0x370), r7, 0, 0, f0, f1, 0, 0, f2, f3);
    t338 = *G<u32>(fr + 0x2c);
    t340 = (u32)sub_304050(*G<u32>(r8), t338, 1, 0, 0.0f, 0.0f);
    t342 = (u32)sub_2B080C(r7, *G<u32>(r7 + 0x370), 0);
    t344 = (u32)sub_2B0644(*G<u32>(r7 + 0x370), 0, 0, 0, 0.5f, 0.0f, 0, 0, 0.0f, 0.0f);
    t346 = (u32)sub_2EE858(*G<u32>(r9), 0, 0, 0, 0.0f, 0.0f);
    r0 = t346;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
L_242598:
    t348 = (u32)sub_1B44D8(*G<u32>(fr + 0), 0, 0, 0, f20);
    t350 = (u32)sub_1B44C0(*G<u32>(fr + 0), 0, 0, 0, f21);
    *G<float>(fr + 8) = 0.0f;
    *G<float>(fr + 0xc) = 0.0f;
    *G<float>(fr + 0x10) = 0.0f;
    t352 = (u32)sub_2B0524(*G<u32>(r10), 0, r11, r3, 0.0f);
    t355 = (u32)sub_2B9F4C(0, *G<u32>(r7 + 0x370), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u8>(r7 + 0x374) = 9;
    r0 = 9;
    r1 = 0;
    r14 = 0;
    r2 = 0;
    r3 = 0;
    goto L_242c00;
L_2425e8:
    t357 = (u32)sub_304050(*G<u32>(r6), r5, 1, 0, f0, f1);
    *G<u8>(r7 + 0x374) = r4;
    t358 = *G<u32>(r7 + 0x14);
    r0 = t358;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    if (t358 != 0) goto L_242c00;
L_242608:
    t359 = *G<u32>(r7 + 0xc);
    *G<u32>(r7 + 0xc) = t359 | 1;
    r0 = t359 | 1;
    goto L_242c00;
L_242618:
    t361 = (u32)sub_2B080C(r7, *G<u32>(r7 + 0x370), 0);
    r1 = 0;
    r2 = 0;
    r0 = t361;
    r3 = 0;
    r14 = 0;
    r5 = 0;
    f19 = 120.0f;
    r4 = 0;
    r6 = fr + 0x20;
L_242638:
    t362 = (u32)sub_309F3C(r4);
    r0 = t362;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t362 != 0) {
        t363 = *G<u32>(r0 + 0x10);
        *G<u32>((r7 + ((r5 + (r5 << 1)) << 2)) + 0x378) = *G<u32>(t363 + 0x14);
        t365 = *G<u32>(t363 + 0x18);
        *G<u32>((r7 + ((r5 + (r5 << 1)) << 2)) + 0x37c) = t365;
        t366 = *G<u32>(t363 + 0x1c);
        *G<u32>((r7 + ((r5 + (r5 << 1)) << 2)) + 0x380) = t366;
        r1 = t366;
        r2 = r7 + ((r5 + (r5 << 1)) << 2);
        r3 = t365;
        if (r5 == 0) {
            t367 = *G<float>(r7 + 0x378);
            t368 = *G<float>(r7 + 0x37c);
            t369 = *G<float>(r7 + 0x380);
            f16 = t367;
            f18 = t368;
            f17 = t369;
        }
        *G<float>(fr + 0x20) = f16 + (float)(s32)r5 * f19;
        *G<float>(fr + 0x24) = f18;
        *G<float>(fr + 0x28) = f17;
        t370 = (u32)sub_307DD8(r0, r6);
        t371 = xr.r1;
        r1 = t371;
        r0 = t370;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = r5 + 1;
    }
    cnd_2426ac = (s32)(r4 + 1) < (s32)8;
    r4 = r4 + 1;
    if (cnd_2426ac) goto L_242638;
    t373 = (u32)sub_300974(*G<u32>(r7 + 0x370), 0, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
    t375 = (u32)sub_2B94E8(*G<u32>(r7 + 0x370), 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t376 = (u32)sub_2D6C7C(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t377 = (u32)sub_300FA0(0, 1, 1, 0, 0.30000001192092896f, 0.0f, 0, 0, 0.0f, 0.0f);
    t378 = (u32)sub_300E24(0, 0, 0, 0, 0.800000011920929f, 0.0f, 0, 0, 115.0f, 0.0f);
    t380 = (u32)sub_2EE858(*G<u32>(r9), 0, 0, 0, 0.0f, 0.0f);
    t381 = (u32)sub_2AFAC0(r7, 0, 1);
    t383 = (u32)sub_2AFB88(*G<u32>(r7 + 0x370), r7, 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t384 = *G<u32>(fr + 0x2c);
    t386 = (u32)sub_304050(*G<u32>(r8), t384, 1, 0, 0.0f, 0.0f);
    t388 = (u32)sub_300FA0(*G<u32>(r7 + 0x370), 0, 0, 0, 0.30000001192092896f, 0.0f, 0, 0, 0.0f, 0.0f);
    t389 = (u32)sub_2B080C(r7, 0, 1);
    t391 = (u32)sub_2B0644(*G<u32>(r7 + 0x370), 0, 0, 0, 0.5f, 0.0f, 0, 0, 0.0f, 0.0f);
    t393 = (u32)sub_2EE858(*G<u32>(r9), 0, 0, 0, 0.0f, 0.0f);
    t395 = (u32)sub_2B94E8(*G<u32>(r7 + 0x370), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r0 = t395;
    f16 = 0.0f;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f17 = 0.30000001192092896f;
    r5 = 0;
    r4 = 0;
L_24279c:
    t396 = (u32)sub_309F3C(r4);
    r0 = t396;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t396 != 0) {
        t397 = (u32)sub_307DD8(r0, (r7 + ((r5 + (r5 << 1)) << 2)) + 0x378);
        t398 = xr.r1;
        r2 = 0;
        r1 = t398;
        r0 = t397;
        r3 = 0;
        r14 = 0;
        r5 = r5 + 1;
    }
    cnd_2427c4 = (s32)(r4 + 1) < (s32)8;
    r4 = r4 + 1;
    if (cnd_2427c4) goto L_24279c;
    t400 = (u32)sub_300974(*G<u32>(r7 + 0x370), 0, 0, 0, f16, 0.0f, 0, 0, f2, f3);
    t402 = (u32)sub_2AFAC0(r7, *G<u32>(r7 + 0x370), 0);
    r0 = t402;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_242598;
L_2427f8:
    t403 = *G<u32>(r7 + 0x14);
    r0 = t403;
    if (t403 == 0) {
        t404 = *G<u32>(r7 + 0xc);
        *G<u32>(r7 + 0xc) = t404 & 0xfffffffe;
        r1 = t404 & 0xfffffffe;
    }
    *G<u32>(r7 + 0x14) = r0 + 1;
    t406 = (u32)sub_2FE564(*G<u32>(0x540a10), 0x4c);
    t407 = (u32)sub_2B0A00(0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    t408 = *G<u32>(0x540a10);
    t409 = (u32)sub_303094(t408, 0xc);
    r6 = 0x540a10;
    r0 = t409;
    r1 = 0xc;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t408;
    if (t409 != 0) {
        t410 = (u32)sub_303084(0, r0, r2, r3, f0, f1, 0, 0, f2, f3);
        t411 = xr.r1;
        r1 = t411;
        r0 = t410;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t413 = (u32)sub_2B080C(r7, *G<u32>(r7 + 0x370), 0);
    t415 = (u32)sub_309F3C(*G<u32>(r7 + 0x370));
    t416 = (u32)sub_2E8488(t415, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f);
    *G<u32>(fr + 0) = 0;
    t418 = (u32)sub_2E5178(*G<u32>(r7 + 0x370), 0x19, 4, 1, 1.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    t419 = (u32)sub_303DFC(0, 0x110, 0, 0, 0.0f, 0.0f);
    t422 = vcallx(t419, 7, 0, 0, *G<u32>(*G<u32>(t419) + 0x1c), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t497 = xr.s1;
    t496 = xr.s0;
    r1 = 0;
    r2 = 0;
    r0 = t422;
    r3 = 0;
    r14 = 0;
    f0 = t496;
    f1 = t497;
    f16 = 0.0f;
    r10 = t415;
    f17 = 1.0f;
    r5 = 0;
    r4 = t419;
    if (t422 != 0) {
        t424 = (u32)sub_304050(*G<u32>(r6), r4, 1, 0, f0, f1);
        *G<u32>(fr + 0) = 2;
        t426 = (u32)sub_2E5178(*G<u32>(r7 + 0x370), 0x17, 3, 0x17, 0.5f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
        r0 = t426;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        f18 = 0.5f;
        r8 = 2;
        goto L_242940;
    L_242940:
        t427 = *G<u32>(r4 + 8);
        t429 = (u32)sub_303E90(*G<u32>(r6), t427);
        t430 = *G<u32>(r7 + 0x370);
        t432 = (u32)sub_30A05C(*G<u32>(0x530640) + 0xba8, t430, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t434 = (u32)sub_303DFC(1, ((*G<u8>(t432 + 0x2c) == 3) ? 0x112 : 0x111), 0, 0, 0.0f, 0.0f);
        t437 = vcallx(t434, 7, 0, 0, *G<u32>(*G<u32>(t434) + 0x1c), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t499 = xr.s1;
        t498 = xr.s0;
        r1 = 0;
        r0 = t437;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t498;
        f1 = t499;
        r4 = t434;
        if (t437 != 0) {
            t439 = (u32)sub_304050(*G<u32>(r6), r4, 1, 0, f0, f1);
            *G<u32>(fr + 0) = r8;
            t441 = (u32)sub_2E5178(*G<u32>(r7 + 0x370), 0x20, 3, 0x20, f18, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
            *G<u32>(fr + 0x18) = 0xffffffff;
            *G<u32>(fr + 0x1c) = r5;
            *G<u8>(fr + 0x20) = r5;
            *G<u8>(fr + 0x21) = r8;
            *G<u8>(fr + 0x22) = 5;
            *G<u8>(fr + 0x23) = 1;
            t443 = (u32)sub_2F2200(fr + 0x18, (u32)(u16)*G<u32>(r7 + 0x370), 4, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t445 = (u32)sub_2FD500(*G<u32>(0x52a818), fr + 0x18, fr + 0x28);
            if (t445 == 0) { *G<u16>(fr + 0x2a) = ((t445 == 0) ? 0x235b : t445); }
            t446 = *G<u32>(r4 + 8);
            t448 = (u32)sub_303E90(*G<u32>(r6), t446);
            t449 = (u32)sub_2FD394(r10, 0);
            t451 = (u32)sub_305994(*G<u32>(0x4e64a0), t449, 0, 0, 0.0f);
            *G<u8>(*G<u32>(0x4e64a0) + 5) = r5;
            *G<u32>(fr + 0) = r5;
            *G<u32>(fr + 4) = r5;
            t454 = (u32)sub_30985C(*G<u32>(r6), 8, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
            t455 = (u32)sub_309828(t454);
            t456 = *G<u16>(fr + 0x2a);
            *G<u32>(fr + 8) = r5;
            *G<u32>(fr + 0) = r5;
            *G<u32>(fr + 4) = r5;
            t457 = (u32)sub_3095D4(t454, t456, r5, r5, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            t458 = xr.r1;
            r0 = t457;
            r2 = 0;
            r1 = t458;
            r3 = 0;
            r14 = 0;
            r9 = 1;
            r8 = 0x4e64a0;
            r4 = 0x5408e8;
            r5 = t454;
        L_242aac:
            t459 = (u32)sub_309588(r5);
            r0 = t459;
            r14 = 0;
            if (t459 != 0) {
                t461 = (u32)sub_320DD4(*G<u32>(r4));
                r0 = t461;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                goto L_242aac;
            }
            t462 = (u32)sub_30949C(r5, 0, 0, 0, f0, f1, 0, 0, f2, f3);
            t464 = (u32)sub_304050(*G<u32>(r6), r5, 1, 0, 0.0f, 0.0f);
            *G<u8>(*G<u32>(r8) + 5) = r9;
            t466 = (u32)sub_300C74(r10, 0, 0, 0, f16, 2.0f, 0, 0, f16);
            r1 = 0;
            r0 = t466;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        L_242b18:
            t467 = subf_2E6588(r10, 0, 0, 0, f0);
            r0 = 0;
            r14 = 0;
            f0 = t467;
            if (t467 != f16) {
                t469 = (u32)sub_320DD4(*G<u32>(r4));
                r0 = t469;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                goto L_242b18;
            }
            t471 = (u32)sub_2FE564(*G<u32>(r6), 0x4c);
            t472 = *G<u32>(r7 + 0x370);
            t474 = (u32)sub_3D36F8(*G<u32>(0x51b3f0), t472, 0, 0, f0, f1, 0, 0, f2, f3);
            t476 = (u32)sub_21FD10(t471, *G<u32>(r7 + 0x370), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            *G<u8>(r7 + 0x374) = 9;
            r0 = 9;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = t471;
            goto L_242c00;
        }
    }
    t478 = (u32)sub_304050(*G<u32>(r6), r4, 1, 0, f0, f1);
    *G<u32>(fr + 0) = r5;
    *G<u32>(fr + 4) = r5;
    t480 = (u32)sub_304688(*G<u32>(r6), 0xc, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    *G<u32>(fr + 0) = r5;
    t483 = (u32)sub_2E5178(*G<u32>(r7 + 0x370), 1, 6, 1, f17, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    t484 = (u32)sub_2E8488(r10, 0, 0, 0, f16, 0.0f, 0, 0, 0.0f);
    t485 = *G<u32>(r7 + 0x14);
    *G<u32>(r7 + 0x14) = t485 - 1;
    r0 = t485 - 1;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    if (t485 == 1) {
        t486 = *G<u32>(r7 + 0xc);
        *G<u32>(r7 + 0xc) = t486 | 1;
        r0 = t486 | 1;
    }
    *G<u8>(r7 + 0x374) = r5;
    goto L_242c00;
L_242bf8:
    *G<u8>(r7 + 0x374) = 9;
    r0 = 9;
L_242c00:
    t488 = (u32)sub_2ED7D4(*G<u32>(0x51be00), 0, 0, r3, 0.0f, f1);
    t489 = (u32)sub_2D6818(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t491 = (u32)sub_301824(*G<u32>(r7 + 0x370), 0);
    return 1;
L_242c34:
    return 0;
}

// 0x242c34: machine-generated draft
GFUNC(0x242c34, u32, sub_242C34, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0;
}

// 0x242c54: machine-generated draft
// not decompiled yet: sub_241518, sub_2AFAC0, sub_2B080C, sub_2B3C6C, sub_2B9278, sub_2B94E8, sub_2D8598, sub_2ED7D4, sub_2EE858, sub_300FA0, sub_304688, sub_320DD4
GFUNC(0x242c54, u32, sub_242C54, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f16{};
    u32 t11{}, t12{}, t13{}, t15{}, t17{}, t18{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t27{}, t28{}, t29{}, t30{}, t31{}, t32{}, t34{}, t35{}, t37{}, t39{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(32);   // 32 bytes of locals
    t2 = (u32)sub_2B9278(*G<u32>(r0 + 0x370), 1, 0, 0, 0.30000001192092896f, f1, 0, 0, f2, f3);
    t4 = (u32)sub_300FA0(*G<u32>(r0 + 0x370), 0, 0, 0, 0.30000001192092896f, 0.0f, 0, 0, 0.0f, 0.0f);
    t5 = *G<u32>(r0 + 0x35c);
    t6 = *G<u32>(t5 + 8);
    r4 = r0;
    r1 = t5;
    f16 = 0.30000001192092896f;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t6;
    if (t6 != 0) {
        t7 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t7 | 1;
        r2 = t7 | 1;
    }
    t8 = *G<u32>(r1 + 0xc);
    r0 = t8;
    if (t8 != 0) {
        t9 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t9 | 1;
        r1 = t9 | 1;
    }
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t11 = (u32)sub_304688(*G<u32>(0x540a10), 0xc, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t12 = xr.r1;
    r0 = t11;
    r3 = 0;
    r2 = 0;
    r1 = t12;
    r14 = 0;
    r6 = 0x51be00;
    r5 = 0x5408e8;
L_242cec:
    t13 = *G<u32>(r4 + 0xc);
    r0 = *G<u32>(r6);
    if ((t13 & 2) != 0) {
        t15 = (u32)sub_2ED7D4(r0, 0, 0, r3, 0.0f, f1);
        t17 = (u32)sub_320DD4(*G<u32>(r5));
        r0 = t17;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_242cec;
    }
    t18 = (u32)sub_2EE858(r0, 0, 0, r3, 0.0f, f1);
    t20 = (u32)sub_2B94E8(*G<u32>(r4 + 0x370), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t21 = *G<u32>(r4 + 0x360);
    *G<u32>(fr + 0) = 0x242e48;
    t22 = (u32)sub_2D8598(r4 + 0x228, r4, t21, 0x242e3c, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    t23 = *G<u8>(r4 + 0x22c);
    t24 = *G<u32>(r4 + 0x364);
    r0 = r4 + 0x228;
    r1 = t24;
    r2 = t23;
    r3 = 0;
    r14 = 0;
    if (t23 == 1) {
        *G<u32>(r0 + 0xa4) = r1;
        t25 = *G<u32>(r0);
        *G<u32>(r0) = (t25 & 0xfffffff9) | 1;
        r1 = (t25 & 0xfffffff9) | 1;
    }
    *G<u32>(r4 + 0x228) = *G<u32>(r4 + 0x228) | 8;
    t27 = *G<u32>(r4 + 0x360);
    t28 = *G<u32>(t27 + 8);
    r0 = t28;
    r1 = t27;
    if (t28 != 0) {
        t29 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t29 | 1;
        r2 = t29 | 1;
    }
    t30 = *G<u32>(r1 + 0xc);
    r0 = t30;
    if (t30 != 0) {
        t31 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t31 | 1;
        r1 = t31 | 1;
    }
    t32 = (u32)sub_2B3C6C(r4 + 0x228);
    t34 = (u32)sub_2AFAC0(r4, *G<u32>(r4 + 0x370), 0);
    r0 = t34;
    r1 = 0;
    r14 = 0;
    r2 = 0;
    r3 = 0;
    r6 = 0x540948;
L_242dcc:
    t35 = (u32)sub_241518(r4, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    r0 = t35;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t35 != 0) {
        t37 = *G<u32>(*G<u32>(r6) + 0x18);
        r0 = t37;
        if ((t37 + 1) != 0) goto L_242e20;
        t39 = (u32)sub_320DD4(*G<u32>(r5));
        r0 = t39;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_242dcc;
    }
    return sub_2B080C(r4, *G<u32>(r4 + 0x370), 0);
L_242e20:
    return r0;
}

// 0x242e58: machine-generated draft
GFUNC(0x242e58, u32, sub_242E58, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x374) = 5;
    return r0;
}

// 0x242e64: machine-generated draft
// not decompiled yet: sub_2E804C, sub_31F1A0, sub_320C24

// 0x242ee8: machine-generated draft
// not decompiled yet: sub_2E7E9C, sub_321AB0
GFUNC(0x242ee8, u32, sub_242EE8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r14{};
    u32 t1{}, t4{}, t5{};
    float t6{}, t7{};
    t1 = *G<u32>(r0 + 0x368);
    *G<u32>(r0) = 0x4cbe64;
    r2 = 0x4cbe64;
    r1 = t1;
    r4 = r0;
    if (t1 != 0) {
        t4 = vcallx(r1, 1, r1, *G<u32>(*G<u32>(r1) + 4), r3, f0, f1);
        t7 = xr.s1;
        t6 = xr.s0;
        r0 = t4;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t6;
        f1 = t7;
    }
    t5 = (u32)sub_2E7E9C(r4, 0, 0, r3, f0, f1);
    return sub_321AB0(t5, 0, 0, 0);
}

// 0x242f2c: machine-generated draft
// not decompiled yet: sub_2AF908, sub_2AFA6C, sub_2D5454, sub_2D8598, sub_2D8C1C, sub_2D9480, sub_2D95BC, sub_2D96CC, sub_2D9914, sub_2E8678, sub_2E88E0, sub_2E970C, sub_2E9824, sub_303094, sub_309A20, sub_317FC8, sub_320C24
GFUNC(0x242f2c, u32, sub_242F2C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t100{}, t101{}, t103{}, t104{}, t106{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t19{}, t20{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t31{}, t35{}, t37{}, t38{}, t39{}, t4{}, t41{}, t42{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t59{}, t6{}, t61{}, t66{}, t67{}, t68{}, t7{}, t70{}, t71{}, t73{}, t75{}, t76{}, t78{}, t79{}, t8{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t89{}, t9{}, t90{}, t91{}, t92{}, t93{}, t94{}, t95{}, t97{}, t98{};
    float t33{}, t34{}, t63{}, t64{};
    bool cnd_2431cc{};
    const Frame fr(112);   // 112 bytes of locals
    *G<u32>(r0 + 0x384) = 0xac127400;
    t1 = (u32)sub_2D8C1C(r0 + 0x36c, 0xac127400);
    t3 = (u32)sub_303094(*G<u32>(0x540a10), 0x50);
    t4 = (u32)sub_2AFA6C(t3, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = 0x6ce19400;
    *G<u32>(fr + 4) = 0x243318;
    *G<u32>(fr + 8) = 0x8000;
    *G<u16>(fr + 0xc) = 0;
    *G<u8>(fr + 0xe) = 1;
    *G<u8>(fr + 0xf) = 6;
    *G<u8>(fr + 0x10) = 0;
    *G<u8>(fr + 0x11) = 1;
    t5 = (u32)sub_2E88E0(r0, fr + 0, 0, 0x6ce19400);
    *G<u32>(r0 + 0x35c) = t5;
    t6 = *G<u32>(t5 + 8);
    r4 = r0;
    r1 = t6;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0;
    r7 = 0x243318;
    r8 = 0x8000;
    r6 = 1;
    r0 = t5;
    if (t6 != 0) {
        t7 = *G<u16>(r1 + 4);
        *G<u16>(r1 + 4) = t7 & 0xfffffffe;
        r2 = t7 & 0xfffffffe;
    }
    t8 = *G<u32>(r0 + 0xc);
    r0 = t8;
    if (t8 != 0) {
        t9 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t9 & 0xfffffffe;
        r1 = t9 & 0xfffffffe;
    }
    t10 = *G<u32>(0x243324);
    t11 = *G<u32>(0x243328);
    t12 = *G<u32>(0x24332c);
    t13 = *G<u32>(0x243330);
    *G<u32>(fr + 0x30) = t10;
    *G<u32>(fr + 0x34) = t11;
    *G<u32>(fr + 0x38) = t12;
    *G<u32>(fr + 0x3c) = t13;
    t14 = *G<u32>(0x243334);
    t15 = *G<u32>(0x243338);
    t16 = *G<u32>(0x24333c);
    *G<u32>(fr + 0x2c) = *G<u32>(0x243340);
    *G<u32>(fr + 0x20) = t14;
    *G<u32>(fr + 0x24) = t15;
    *G<u32>(fr + 0x28) = t16;
    r0 = fr + 0x20;
    r5 = 0;
    r1 = t14;
    r2 = t15;
    r3 = t16;
    r12 = t13;
    r10 = 1;
    r11 = 0x30;
    r9 = 0;
L_24300c:
    t19 = *G<u32>(*G<u32>(r4 + 0x370));
    if (t19 > r5) { *G<u32>(r4 + 0x378) = r5; }
    if (t19 > r5) { *G<u8>(r4 + 0x380) = r10; }
    t20 = (u32)sub_309A20(r4 + 0x36c, ((t19 <= r5) ? 0xffffffff : r5));
    *G<u32>(r4 + 0x37c) = t20;
    t23 = (u32)sub_320C24(0x7c, 0, 0, r3);
    t24 = xr.r1;
    if (t23 != 0) { t25 = (u32)sub_2E970C(t23); }
    r1 = t24;
    r0 = ((t23 != 0) ? t25 : t23);
    r6 = ((t23 != 0) ? t25 : t23);
    r2 = 0;
    r14 = 0;
    r8 = t20;
    r3 = r4 + 0x224;
    if (((t23 != 0) ? t25 : t23) != 0) {
        t26 = *G<u32>(r3);
        if (t26 == 0) { *G<u32>(r0) = r9; }
        r1 = t26;
        if (t26 != 0) {
            if (r1 == r0) goto L_2430b0;
            t27 = *G<u32>(r1);
            r2 = t27;
            if (t27 != 0) {
            L_243084:
                if (r2 == r0) goto L_2430b0;
                t28 = *G<u32>(r2);
                r1 = r2;
                r2 = t28;
                if (t28 != 0) goto L_243084;
            }
            *G<u32>(r0) = r9;
            if (r1 != 0) { *G<u32>(r1) = r6; }
            if (r1 != 0) goto L_2430b0;
        }
        *G<u32>(r3) = r6;
    }
L_2430b0:
    t29 = *G<u32>(r4 + 0x35c);
    *G<u32>(r6 + 0x20) = t29;
    t31 = (u32)sub_2E9824(*G<u32>(t29 + 4), fr + 0x30, 0, 0, f0, f1, 0, 0, f2, f3);
    t33 = xr.s2;
    t34 = xr.s3;
    *G<u32>(r6 + 0x24) = t31;
    t35 = *G<u32>(r6 + 4);
    *G<u32>(r6 + 0x70) = 0x34;
    *G<u32>(r6 + 8) = 0x2435ec;
    *G<u32>(r6 + 0xc) = r4;
    *G<u32>(r6 + 4) = (t35 | 2) | 1;
    *G<u32>(r6 + 0x78) = r5;
    if (r5 == 0) { *G<u32>(r4 + 0x364) = r6; }
    *G<u32>(fr + 0) = r10;
    t37 = (u32)sub_2D9914(*G<u32>(r4 + 0x35c), fr + 0x20, 0x243330, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, t33, t34);
    *G<u32>(fr + 0x10) = r9;
    *G<u32>(fr + 0x14) = r9;
    *G<u32>(fr + 0x18) = r9;
    *G<u32>(fr + 0x1c) = r9;
    t38 = *G<u32>(r8);
    t39 = (u32)sub_317FC8(t37 + 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t41 = (u32)sub_2D5454(t37 + 0x18, *G<u32>(t37 + 0x14), t38, fr + 0x10, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t42 = *G<u8>(t37 + 0x11c);
    r0 = t42;
    r1 = 0;
    r7 = fr + 0x10;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t37;
    r8 = t38;
    if (t42 != 0) {
        t44 = (u32)sub_2D96CC(*G<u32>(r6 + 8), r6);
        *G<u8>(r6 + 0x11c) = r9;
        r0 = t44;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t45 = (u32)sub_2D9480(r6, 1);
    *G<u8>(r6 + 0x44) = 3;
    t46 = (u32)sub_2D95BC(r6, 0x13);
    t47 = *G<u8>(fr + 0x3b);
    *G<u8>(fr + 0x3b) = (u32)(s32)(s8)(t47 + 1);
    t48 = *G<u8>(fr + 0x2a);
    *G<u8>(fr + 0x2a) = t48 + 1;
    r1 = 0;
    r0 = t48 + 1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((s32)(u32)(s32)(s8)(t47 + 1) > (s32)0x39) {
        *G<u8>(fr + 0x3b) = r11;
        t49 = *G<u8>(fr + 0x3a);
        *G<u8>(fr + 0x2a) = r11;
        *G<u8>(fr + 0x3a) = t49 + 1;
        t50 = *G<u8>(fr + 0x29);
        *G<u8>(fr + 0x29) = t50 + 1;
        r0 = t50 + 1;
    }
    cnd_2431cc = (s32)(r5 + 1) < (s32)0xc;
    r5 = r5 + 1;
    if (cnd_2431cc) goto L_24300c;
    t51 = (u32)sub_320C24(0x7c, 0, 0, r3);
    t52 = xr.r1;
    r0 = t51;
    r1 = t52;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t51 != 0) {
        t53 = (u32)sub_2E970C(r0);
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r0 = t53;
        if (t53 != 0) {
            t54 = *G<u32>(r4 + 0x224);
            if (t54 == 0) { *G<u32>(r0) = r9; }
            r1 = t54;
            if (t54 != 0) {
                if (r1 == r0) goto L_24324c;
                t55 = *G<u32>(r1);
                r2 = t55;
                if (t55 != 0) {
                L_243220:
                    if (r2 == r0) goto L_24324c;
                    t56 = *G<u32>(r2);
                    r1 = r2;
                    r2 = t56;
                    if (t56 != 0) goto L_243220;
                }
                *G<u32>(r0) = r9;
                if (r1 != 0) { *G<u32>(r1) = r0; }
                if (r1 != 0) goto L_24324c;
            }
            *G<u32>(r4 + 0x224) = r0;
        }
    }
L_24324c:
    *G<u32>(r4 + 0x368) = r0;
    *G<u32>(r0 + 8) = 0x2435e0;
    *G<u32>(r0 + 0xc) = r4;
    *G<u32>(r0 + 0x70) = 0x36;
    *G<u32>(r0 + 0x6c) = *G<u32>(0x5409ec);
    *G<u32>(r0 + 4) = *G<u32>(r0 + 4) | 1;
    t59 = *G<u32>(r4 + 0x35c);
    *G<u32>(r0 + 0x20) = t59;
    t61 = (u32)sub_2E9824(*G<u32>(t59 + 4), 0x243350, 0, 0, f0, f1, 0, 0, f2, f3);
    t63 = xr.s2;
    t64 = xr.s3;
    *G<u32>(r0 + 0x24) = t61;
    *G<u32>(r0 + 4) = *G<u32>(r0 + 4) | 2;
    t66 = *G<u32>(r4 + 0x364);
    t67 = *G<u32>(r4 + 0x368);
    t68 = *G<u8>(t67 + 0x28);
    r1 = t66;
    r2 = 0x80;
    r5 = r0;
    r3 = t67;
    r12 = t68;
    r14 = 0;
    f2 = t63;
    f3 = t64;
    r0 = t67 + 0x28;
    if (t68 < 8) {
        if (r1 != 0) {
            *G<u32>((r0 + (r12 << 3)) + 4) = r2;
            *G<u32>((r0 + (*G<u8>(r0) << 3)) + 8) = r1;
            t70 = *G<u8>(r0);
            *G<u8>(r0) = t70 + 1;
            r5 = r0 + (r12 << 3);
            r2 = t70 + 1;
        }
    }
    if (r1 != 0) {
        t71 = *G<u8>(r1 + 0x28);
        r0 = t71;
        r1 = r1 + 0x28;
        r2 = 0x40;
        if (t71 < 8) {
            r0 = r1 + (r0 << 3);
            goto L_24335c;
        L_24335c:
            *G<u32>(r0 + 4) = r2;
            *G<u32>((r1 + (*G<u8>(r1) << 3)) + 8) = r3;
            t73 = *G<u8>(r1);
            *G<u8>(r1) = t73 + 1;
            r0 = t73 + 1;
        }
    }
    *G<u32>(fr + 0) = r10;
    t75 = (u32)sub_2D9914(*G<u32>(r4 + 0x35c), 0x24354c, 0x243330, 1, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    *G<u32>(fr + 8) = r9;
    *G<u32>(fr + 0xc) = r9;
    *G<u32>(fr + 0x10) = r9;
    *G<u32>(fr + 0x14) = r9;
    t76 = (u32)sub_317FC8(t75 + 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t78 = (u32)sub_2D5454(t75 + 0x18, *G<u32>(t75 + 0x14), 0x2986, fr + 8, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t79 = *G<u8>(t75 + 0x11c);
    r0 = t79;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    r5 = t75;
    r7 = 0x2986;
    r6 = fr + 8;
    if (t79 != 0) {
        t81 = (u32)sub_2D96CC(*G<u32>(r5 + 8), r5);
        *G<u8>(r5 + 0x11c) = r9;
        r0 = t81;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t82 = (u32)sub_2D9480(r5, 1);
    *G<u8>(r5 + 0x44) = 3;
    t83 = (u32)sub_2D95BC(r5, 0x13);
    *G<u32>(fr + 4) = 0x21b08c00;
    *G<u32>(fr + 8) = 0x243560;
    *G<u32>(fr + 0xc) = 0;
    *G<u16>(fr + 0x10) = 0;
    *G<u8>(fr + 0x12) = 1;
    *G<u8>(fr + 0x14) = 0;
    *G<u8>(fr + 0x15) = 1;
    *G<u8>(fr + 0x13) = 6;
    t84 = (u32)sub_2E88E0(r4, fr + 4, 0, 0);
    *G<u32>(r4 + 0x360) = t84;
    t85 = *G<u32>(t84 + 8);
    r1 = t84;
    r0 = t85;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0x21b08c00;
    r6 = 0x243560;
    r8 = 0;
    if (t85 != 0) {
        t86 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t86 & 0xfffffffe;
        r2 = t86 & 0xfffffffe;
    }
    t87 = *G<u32>(r1 + 0xc);
    r0 = t87;
    if (t87 != 0) {
        t88 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t88 & 0xfffffffe;
        r1 = t88 & 0xfffffffe;
    }
    t89 = *G<u32>(r4 + 0x360);
    *G<u32>(fr + 0) = 0x243578;
    t90 = (u32)sub_2D8598(r4 + 0x228, r4, t89, 0x24356c, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    *G<u32>(r4 + 0x30c) = 0x243590;
    *G<u32>(r4 + 0x310) = r4;
    t91 = *G<u32>(r4 + 0x35c);
    t92 = *G<u32>(t91 + 8);
    r2 = 0;
    r0 = t92;
    r3 = 0;
    r1 = t91;
    r14 = 0;
    if (t92 != 0) {
        t93 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t93 | 1;
        r2 = t93 | 1;
    }
    t94 = *G<u32>(r1 + 0xc);
    r0 = t94;
    if (t94 != 0) {
        t95 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t95 | 1;
        r1 = t95 | 1;
    }
    t97 = (u32)sub_320C24(0x54, 0, 0, r3);
    t98 = xr.r1;
    r1 = t98;
    r0 = t97;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t97 != 0) {
        t100 = (u32)sub_2AF908(r0, 1, *G<u32>(r4 + 0x35c), 2, 0.5f, f1, 0, 0, f2, f3);
        r2 = 0;
        r3 = 0;
        r1 = 0;
        r0 = t100;
        r14 = 0;
    }
    t101 = (u32)sub_2E8678(r4, r0, 1, r3, f0, f1, 0, 0, f2, f3);
    t103 = (u32)sub_320C24(0x54, 0, 0, 0);
    t104 = xr.r1;
    r1 = t104;
    r2 = 0;
    r0 = t103;
    r3 = 0;
    r14 = 0;
    if (t103 != 0) {
        t106 = (u32)sub_2AF908(r0, 0, *G<u32>(r4 + 0x35c), 1, 0.4000000059604645f, f1, 0, 0, f2, f3);
        r2 = 0;
        r3 = 0;
        r1 = 0;
        r0 = t106;
        r14 = 0;
    }
    *G<u32>(r4 + 0x320) = r0;
    *G<u8>(r4 + 0x388) = r9;
    return r0;
}

// 0x243590: machine-generated draft
// not decompiled yet: sub_2AFA6C, sub_303094
GFUNC(0x243590, u32, sub_243590, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    t1 = *G<u32>(r0 + 0x2cc);
    t2 = *G<u32>(r0 + 0x368);
    t3 = *G<u32>(0x540a10);
    r2 = 0x540a10;
    r1 = t1;
    r0 = t3;
    r3 = t2;
    if (t2 == t1) {
        t4 = (u32)sub_303094(r0, 0x50);
        return sub_2AFA6C(t4, 0xffffffff, 0, r3, f0, f1, 0, 0, f2, f3);
    }
    t5 = *G<u32>(r1 + 0x78);
    t6 = (u32)sub_303094(r0, 0x50);
    return sub_2AFA6C(t6, t5, 0, r3, f0, f1, 0, 0, f2, f3);
}

// 0x2435e0: machine-generated draft
GFUNC(0x2435e0, u32, sub_2435E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x388) = 2;
    return r0;
}

// 0x2435ec: machine-generated draft
GFUNC(0x2435ec, u32, sub_2435EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x388) = 1;
    return r0;
}

// 0x2435f8: machine-generated draft
// not decompiled yet: sub_1E9714, sub_25EE80, sub_2C6A2C, sub_303094, sub_304050, sub_309828, sub_30985C, sub_320DD4
GFUNC(0x2435f8, u32, sub_2435F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t17{}, t19{}, t2{}, t21{}, t23{}, t24{}, t26{}, t27{}, t29{}, t3{}, t30{}, t31{}, t4{}, t5{}, t7{}, t8{}, t9{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = (u32)sub_309828(r0);
    *G<u32>(fr + 0) = 0;
    t2 = (u32)sub_2C6A2C(0x2a20, 0, 2, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    t3 = *G<u8>(r0 + 0x22c);
    t4 = *G<u32>(r0 + 0x364);
    r4 = r0;
    r1 = t4;
    r2 = t3;
    r3 = 0;
    r14 = 0;
    r11 = 0x2a20;
    r6 = 0;
    r0 = r0 + 0x228;
    if (t3 == 1) {
        *G<u32>(r0 + 0xa4) = r1;
        t5 = *G<u32>(r0);
        *G<u32>(r0) = (t5 & 0xfffffff9) | 1;
        r1 = (t5 & 0xfffffff9) | 1;
    }
    *G<u32>(r4 + 0x228) = *G<u32>(r4 + 0x228) | 8;
    t7 = *G<u32>(r4 + 0x360);
    t8 = *G<u32>(t7 + 8);
    r0 = t8;
    r1 = t7;
    if (t8 != 0) {
        t9 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t9 | 1;
        r2 = t9 | 1;
    }
    t10 = *G<u32>(r1 + 0xc);
    r0 = t10;
    if (t10 != 0) {
        t11 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t11 | 1;
        r1 = t11 | 1;
    }
    t12 = *G<u8>(r4 + 0x388);
    r0 = t12;
    if (t12 != 3) {
        r8 = 0x540948;
        r9 = 0x5408e8;
        r7 = 0x540a10;
        r10 = 3;
    L_2436ac:
        t13 = *G<u8>(r4 + 0x388);
        r0 = t13;
        if (t13 != 0) {
            if (r0 == 1) goto L_243708;
            if (r0 != 2) goto L_243784;
            goto L_243768;
        }
        t14 = *G<u32>(r4 + 0x14);
        r0 = t14;
        if (t14 == 0) {
            t15 = *G<u32>(r4 + 0xc);
            *G<u32>(r4 + 0xc) = t15 | 1;
            r0 = t15 | 1;
        }
        t17 = *G<u32>(*G<u32>(r8) + 0x18);
        r0 = t17;
        if ((t17 + 1) != 0) goto L_243790;
        t19 = (u32)sub_320DD4(*G<u32>(r9));
        r0 = t19;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_243784;
    L_243708:
        t21 = *G<u32>(*G<u32>(r4 + 0x2cc) + 0x78);
        *G<u32>(fr + 0) = r6;
        *G<u32>(fr + 4) = r6;
        t23 = (u32)sub_30985C(*G<u32>(r7), 0x52, t21, 0, 0.0f, f1, *G<u32>(fr + 0), *G<u32>(fr + 4));
        t24 = (u32)sub_25EE80(t23);
        t26 = (u32)sub_304050(*G<u32>(r7), t23, 1, 0, 0.0f, 0.0f);
        *G<u32>(fr + 0) = r6;
        t27 = (u32)sub_2C6A2C(r11, 0, 2, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
        *G<u8>(r4 + 0x388) = r6;
        r0 = t27;
        r3 = 0;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        r5 = t23;
        goto L_2436ac;
    L_243768:
        *G<u8>(r4 + 0x388) = r10;
        t29 = (u32)sub_303094(*G<u32>(r7), 0x50);
        t30 = (u32)sub_1E9714(t29, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        r0 = t30;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        r3 = 0;
    L_243784:
        t31 = *G<u8>(r4 + 0x388);
        r0 = t31;
        if (t31 != 3) goto L_2436ac;
    }
L_243790:
    return r0;
}

// 0x2437a8: machine-generated draft
// not decompiled yet: sub_2E804C, sub_2EF674
GFUNC(0x2437a8, u32, sub_2437A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = (u32)sub_2E804C(r0, r1);
    *G<u32>(t1) = 0x4cbe88;
    t2 = (u32)sub_2EF674(t1 + 0x36c);
    *G<u32>(t2 + 0x18) = 0;
    return t2 - 0x36c;
}

// 0x2437d0: machine-generated draft
// not decompiled yet: sub_2D7178, sub_2DA6F8, sub_2E7E9C, sub_321AB0
GFUNC(0x2437d0, u32, sub_2437D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t3{}, t5{};
    *G<u32>(r0) = 0x4cbe88;
    t2 = (u32)sub_2D7178(r0 + 0x36c, *G<u32>(r0 + 0x384), r2, r3);
    *G<u32>(r0 + 0x384) = 0;
    t3 = (u32)sub_2DA6F8(r0 + 0x36c);
    t5 = (u32)sub_2E7E9C(t3 - 0x36c, 0, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t5, 0, 0, 0);
}

// 0x243810: machine-generated draft
// not decompiled yet: sub_2F086C, sub_303094, sub_3084E0, sub_40DF74
GFUNC(0x243810, u32, sub_243810, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t2{}, t9{};
    float t15{}, t3{};
    bool cnd_2438b0{}, cnd_2438d4{};
    *G<u32>(0x524d40) = r0;
    t1 = (u32)sub_3084E0();
    r6 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = t1;
    f16 = (((s32)t1 > (s32)0) ? 0.0f : f16);
    r4 = 0;
    r8 = (((s32)t1 > (s32)0) ? 0 : r8);
    r0 = t1;
    if ((s32)t1 > (s32)0) {
    L_24383c:
        t2 = (u32)sub_2F086C(r4);
        r0 = t2;
        r1 = 0;
        r14 = 0;
        r5 = t2;
        if (t2 != 0) {
            t3 = subf_2E6588(r0, 0, 0, 0, f0);
            *G<float>((r6 + (r4 << 3)) + 0x20) = t3;
            *G<u8>((r6 + (r4 << 3)) + 0x24) = *G<u16>(*G<u32>(r5 + 0x10) + 4) & 1;
            *G<u8>((r6 + (r4 << 3)) + 0x25) = (*G<u32>(r5 + 0xc) & 0x80) >> 7;
            t9 = vcallx(r5, 3, 0, *G<u32>(*G<u32>(r5) + 0xc), r3, t3);
            t15 = xr.s0;
            t10 = *G<u32>(r5 + 0xc);
            *G<u32>(r5 + 0xc) = t10 & 0xffffff7f;
            r0 = t10 & 0xffffff7f;
            r14 = 0;
            f0 = t15;
            r1 = 0;
            r2 = 0;
            r3 = 0;
        } else {
            *G<float>((r6 + (r4 << 3)) + 0x20) = f16;
            *G<u8>((r6 + (r4 << 3)) + 0x24) = r8;
            *G<u8>((r6 + (r4 << 3)) + 0x25) = r8;
            r0 = r6 + (r4 << 3);
        }
        cnd_2438b0 = (s32)(r4 + 1) < (s32)r7;
        r4 = r4 + 1;
        if (cnd_2438b0) goto L_24383c;
    }
    t12 = (u32)sub_303094(*G<u32>(0x540a10), 0x26);
    t13 = *G<u32>(t12 + 0x368);
    r0 = t12;
    r1 = 0x26;
    r2 = 0;
    r14 = 0;
    r5 = t13;
    r4 = 0;
L_2438d4:
    t14 = (u32)sub_40DF74(r5, r4);
    *G<u32>((r6 + (r4 << 2)) + 0x60) = t14;
    cnd_2438d4 = (s32)(r4 + 1) < (s32)8;
    r1 = r6 + (r4 << 2);
    r0 = t14;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_2438d4) goto L_2438d4;
    return r0;
}

// 0x243908: machine-generated draft
// not decompiled yet: sub_1B4494, sub_320DD4
GFUNC(0x243908, u32, sub_243908, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t3{}, t4{}, t6{};
    t1 = *G<u8>(r0 + 0xc0);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        *G<u8>(r4 + 0xc1) = 3;
        r5 = 0x5408e8;
        r0 = 3;
    L_243928:
        t3 = (u32)sub_320DD4(*G<u32>(r5));
        t4 = *G<u8>(r4 + 0xc1);
        r0 = t4;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t4 != 0) goto L_243928;
        t6 = (u32)sub_1B4494(*G<u32>(0x51be00), 0, r2, r3, f0);
        *G<u8>(r4 + 0xc0) = 0;
        r0 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x24395c: machine-generated draft
// not decompiled yet: sub_2B9278, sub_2F22AC, sub_309F3C, sub_320DD4
GFUNC(0x24395c, u32, sub_24395C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t12{}, t14{}, t15{}, t2{}, t5{}, t7{};
    bool cnd_2439f8{};
    t1 = *G<u8>(r0 + 0xc0);
    r4 = r0;
    r0 = t1;
    if (t1 == 0) {
        t2 = (u32)sub_309F3C(0);
        *G<u32>(r4 + 0x80) = *G<u8>(*G<u32>(0x530640) + 0x405);
        *G<u32>(r4 + 0x84) = 0x30f;
        t5 = *G<u32>(t2 + 0x10);
        *G<u32>(r4 + 0x88) = *G<u32>(t5 + 0x14);
        t7 = *G<u32>(t5 + 0x18);
        *G<u32>(r4 + 0x8c) = t7;
        *G<u32>(r4 + 0x90) = *G<u32>(t5 + 0x1c);
        *G<u32>(r4 + 0xb4) = 0;
        *G<u32>(r4 + 0xb8) = 8;
        *G<u32>(r4 + 0xbc) = 0;
        r0 = 0;
        r1 = 8;
        r2 = t7;
        r3 = r4 + 0x80;
        r14 = 0;
        r6 = 0x530640;
        r5 = 0;
    L_2439c0:
        t10 = (u32)sub_2F22AC(0, r5);
        r0 = t10;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t10 != 0) {
            *G<u32>((r4 + (*G<u32>(r4 + 0xb4) << 2)) + 0x94) = r5;
            t12 = *G<u32>(r4 + 0xb4);
            *G<u32>(r4 + 0xb4) = t12 + 1;
            r0 = t12 + 1;
        }
        cnd_2439f8 = (s32)(r5 + 1) < (s32)8;
        r5 = r5 + 1;
        if (cnd_2439f8) goto L_2439c0;
        *G<u8>(r4 + 0xc0) = 1;
        *G<u8>(r4 + 0xc1) = 1;
        r5 = 0x5408e8;
        r0 = 1;
    L_243a14:
        t14 = (u32)sub_320DD4(*G<u32>(r5));
        t15 = *G<u8>(r4 + 0xc1);
        r0 = t15;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t15 != 0) goto L_243a14;
        return sub_2B9278(0, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    }
    return r0;
}

// 0x243a50: machine-generated draft
// not decompiled yet: sub_2F22D0, sub_307DD8
GFUNC(0x243a50, u32, sub_243A50, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f16{}, f17{}, f18{}, f19{};
    u32 t1{}, t12{}, t14{}, t15{}, t3{}, t4{}, t7{};
    float t10{}, t11{}, t5{}, t8{}, t9{};
    bool cnd_243b14{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u8>(r0 + 0xc0);
    r5 = r0;
    r0 = t1;
    if (t1 != 0) {
        t3 = *G<u32>(*G<u32>(0x5361e4) + 0x14);
        t4 = *G<u32>(t3 + 0x1a0c);
        if ((t4 != 0) && ((t3 + 0x1a0c) != 0)) { t5 = *G<float>(t3 + 0x1a74); }
        t7 = (u32)sub_2F22D0(*G<u32>(0x530640) + 0xb28, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        t8 = *G<float>(r5 + 0x88);
        t9 = *G<float>(r5 + 0x8c);
        t10 = *G<float>(r5 + 0x90);
        t11 = (t8 + (((t4 != 0) && ((t3 + 0x1a0c) != 0)) ? t5 : 0.0f)) - ((float)(s32)(t7 - 1) * 120.0f) * 0.5f;
        r0 = r5 + 0x8c;
        f16 = t11;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = (float)(s32)(t7 - 1) * 120.0f;
        f1 = (float)(s32)(t7 - 1);
        f2 = 0.5f;
        r6 = t7;
        f19 = 120.0f;
        f17 = t9;
        f18 = t10;
        r4 = 0;
        if (t7 > 0) {
        L_243ae0:
            t12 = *G<u32>(r5 + (r4 << 2));
            r0 = t12;
            if (t12 != 0) {
                *G<float>(fr + 0) = f16 + (float)r4 * f19;
                *G<float>(fr + 4) = f17;
                *G<float>(fr + 8) = f18;
                t14 = (u32)sub_307DD8(*G<u32>(r5 + (r4 << 2)), fr + 0);
                t15 = xr.r1;
                r0 = t14;
                r1 = t15;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            cnd_243b14 = ((r4 + 1) & 0xff) < r6;
            r0 = r4 + 1;
            r4 = (r4 + 1) & 0xff;
            if (cnd_243b14) goto L_243ae0;
        }
    }
    return r0;
}

// 0x243b44: machine-generated draft
// not decompiled yet: sub_243A50, sub_2D6C7C, sub_2DBBC0, sub_2F1E08, sub_2FF170, sub_300FA0
GFUNC(0x243b44, u32, sub_243B44, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t20{}, t23{}, t25{}, t26{}, t27{}, t28{}, t29{}, t30{}, t4{}, t5{}, t7{}, t8{}, t9{};
    float t31{}, t32{}, t33{}, t34{}, t6{};
    bool cnd_243b90{}, cnd_243c40{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u8>(r0 + 0xc1);
    r4 = r0;
    r0 = t1;
    if (t1 != 1) {
        r6 = 0;
        if (r0 == 2) goto L_243c6c;
        r7 = ((r0 == 3) ? 0x540898 : r7);
        r5 = ((r0 == 3) ? 0 : r5);
        if (r0 == 3) {
        L_243b78:
            t2 = *G<u32>(r4 + (r5 << 2));
            r1 = t2;
            if (t2 != 0) {
                t4 = (u32)sub_2FF170(*G<u32>(r7), r1, r2, r3, f0, f1, 0, 0, f2, f3);
                t5 = xr.r1;
                t6 = xr.s1;
                *G<u32>(r4 + (r5 << 2)) = r6;
                r0 = t4;
                r1 = t5;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                f1 = t6;
            }
            cnd_243b90 = (s32)(r5 + 1) < (s32)8;
            r5 = r5 + 1;
            if (cnd_243b90) goto L_243b78;
            *G<u8>(r4 + 0xc1) = r6;
        }
        return r0;
    }
    t7 = *G<u32>(0x49c344);
    t8 = *G<u32>(0x49c348);
    t9 = *G<u32>(0x49c34c);
    t10 = *G<u32>(0x49c350);
    *G<u32>(fr + 8) = t7;
    *G<u32>(fr + 0xc) = t8;
    *G<u32>(fr + 0x10) = t9;
    *G<u32>(fr + 0x14) = t10;
    *G<u32>(fr + 8) = *G<u32>(r4 + 0x88);
    *G<u32>(fr + 0xc) = *G<u32>(r4 + 0x8c);
    *G<u32>(fr + 0x10) = *G<u32>(r4 + 0x90);
    t14 = *G<u32>(r4 + 0x80);
    t15 = *G<u32>(r4 + 0xb4);
    t16 = *G<u32>(r4 + 0xb8);
    t17 = *G<u32>(r4 + 0xbc);
    r3 = t10;
    r5 = t17;
    r8 = 2;
    r0 = t15;
    r1 = t14;
    r2 = t16;
    r7 = t14 & 0xff;
    r6 = (((s32)t15 < (s32)(t17 + t16)) ? t15 : (t17 + t16));
    if ((s32)t17 < (s32)(((s32)t15 < (s32)(t17 + t16)) ? t15 : (t17 + t16))) {
    L_243bf8:
        *G<u32>(fr + 0) = r8;
        t18 = *G<u32>((r4 + (r5 << 2)) + 0x94);
        t20 = (u32)sub_2F1E08(t18, *G<u32>(r4 + 0x84), 0, r7, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
        *G<u32>(r4 + (r5 << 2)) = t20;
        t23 = vcallx(t20, 3, 0, *G<u32>(*G<u32>(t20) + 0xc), 0, 0.0f, 0.0f, *G<u32>(fr + 0));
        t34 = xr.s3;
        t33 = xr.s2;
        t32 = xr.s1;
        t31 = xr.s0;
        r0 = t23;
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r14 = 0;
        f0 = t31;
        f1 = t32;
        f2 = t33;
        f3 = t34;
        if (r7 == 2) {
            t25 = (u32)sub_2DBBC0(*G<u32>(r4 + (r5 << 2)), r7, fr + 8);
            r0 = t25;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        }
        t26 = *G<u32>(r4 + 0xbc);
        *G<u32>(r4 + 0xbc) = t26 + 1;
        cnd_243c40 = (s32)(r5 + 1) < (s32)r6;
        r0 = t26 + 1;
        r5 = r5 + 1;
        if (cnd_243c40) goto L_243bf8;
    }
    t27 = *G<u32>(r4 + 0xb4);
    if ((s32)t27 <= (s32)r6) { *G<u8>(r4 + 0xc1) = r8; }
    return t27;
L_243c6c:
    t28 = (u32)sub_300FA0(0, 1, 1, r3, 0.10000000149011612f, f1, 0, 0, f2, f3);
    t29 = (u32)sub_243A50(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t30 = (u32)sub_2D6C7C(1, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u8>(r4 + 0xc1) = r6;
    return t30;
}

// 0x243cb0: machine-generated draft
// not decompiled yet: sub_19D174, sub_2B60DC, sub_2CD654, sub_2F086C, sub_300DA8, sub_303094, sub_3084E0, sub_320DD4, sub_40CC40
GFUNC(0x243cb0, u32, sub_243CB0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t11{}, t13{}, t14{}, t15{}, t17{}, t19{}, t2{}, t21{}, t22{}, t23{}, t24{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_243d04{}, cnd_243d40{}, cnd_243db4{};
    t2 = (u32)sub_2B60DC(*G<u32>(0x530640));
    t4 = (u32)sub_303094(*G<u32>(0x540a10), 0x26);
    t5 = *G<u32>(t4 + 0x368);
    r5 = r0;
    r1 = 0x26;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t5;
    r4 = 0;
    r0 = t4;
L_243cdc:
    t6 = (u32)sub_2CD654(r6, r4, r2);
    t7 = *G<u32>((r5 + (r4 << 2)) + 0x60);
    r1 = 0;
    r0 = r5 + (r4 << 2);
    r2 = t7;
    r3 = 0;
    r14 = 0;
    if ((s32)t7 >= (s32)0) {
        t8 = (u32)sub_19D174(r6, r4, r2);
        r1 = 0;
        r0 = t8;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    cnd_243d04 = (s32)(r4 + 1) < (s32)8;
    r4 = r4 + 1;
    if (cnd_243d04) goto L_243cdc;
    r7 = 0x5408e8;
L_243d14:
    t9 = (u32)sub_40CC40(r6);
    r0 = t9;
    r1 = 0;
    r14 = 0;
    if (t9 != 0) {
        t11 = (u32)sub_320DD4(*G<u32>(r7));
        r0 = t11;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_243d14;
    }
    r4 = 0;
L_243d40:
    t13 = (u32)sub_320DD4(*G<u32>(r7));
    cnd_243d40 = (s32)(r4 + 1) < (s32)2;
    r0 = t13;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_243d40) goto L_243d40;
    t14 = (u32)sub_3084E0();
    r8 = r5;
    r0 = t14;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = t14;
    r4 = 0;
    if ((s32)t14 > (s32)0) {
    L_243d68:
        t15 = (u32)sub_2F086C(r4);
        r0 = t15;
        r1 = 0;
        r14 = 0;
        r5 = t15;
        if (t15 != 0) {
            t17 = (u32)sub_300DA8(r0, 0, 0, 0, *G<float>((r8 + (r4 << 3)) + 0x20));
            t19 = (u32)(s32)*G<s8>((r8 + (r4 << 3)) + 0x24);
            t21 = vcall(r5, 3, t19);
            t22 = *G<u8>((r8 + (r4 << 3)) + 0x25);
            t23 = *G<u32>(r5 + 0xc);
            t24 = ((t22 == 0) ? (((t22 != 0) ? (t23 | 0x80) : t23) & 0xffffff7f) : ((t22 != 0) ? (t23 | 0x80) : t23));
            *G<u32>(r5 + 0xc) = t24;
            r6 = r8 + (r4 << 3);
            r0 = t24;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        cnd_243db4 = (s32)(r4 + 1) < (s32)r7;
        r4 = r4 + 1;
        if (cnd_243db4) goto L_243d68;
    }
    *G<u32>(0x524d40) = 0;
    return 0;
}

// 0x243de0: machine-generated draft
GFUNC(0x243de0, u32, sub_243DE0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    if (r1 < 8) { t1 = *G<u32>(r0 + (r1 << 2)); }
    return ((r1 >= 8) ? 0 : ((r1 < 8) ? t1 : r0));
}

// 0x243df0: machine-generated draft
GFUNC(0x243df0, u32, sub_243DF0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0 + 0x10) = 0;
    *G<u32>(r0 + 0x14) = 0;
    *G<u32>(r0 + 0x18) = 0;
    *G<u32>(r0 + 0x1c) = 0;
    *G<u32>(r0 + 0x20) = 0;
    *G<u32>(r0 + 0x24) = 0;
    *G<u32>(r0 + 0x28) = 0;
    *G<u32>(r0 + 0x2c) = 0;
    *G<u32>(r0 + 0x30) = 0;
    *G<u32>(r0 + 0x34) = 0;
    *G<u32>(r0 + 0x38) = 0;
    *G<u32>(r0 + 0x3c) = 0;
    *G<u32>(r0 + 0x40) = 0;
    *G<u32>(r0 + 0x44) = 0;
    *G<u32>(r0 + 0x48) = 0;
    *G<u32>(r0 + 0x4c) = 0;
    *G<u32>(r0 + 0x50) = 0;
    *G<u32>(r0 + 0x54) = 0;
    *G<u32>(r0 + 0x58) = 0;
    *G<u32>(r0 + 0x5c) = 0;
    *G<u32>(r0 + 0x60) = 0;
    *G<u32>(r0 + 0x64) = 0;
    *G<u32>(r0 + 0x68) = 0;
    *G<u32>(r0 + 0x6c) = 0;
    *G<u32>(r0 + 0x70) = 0;
    *G<u32>(r0 + 0x74) = 0;
    *G<u32>(r0 + 0x78) = 0;
    *G<u32>(r0 + 0x7c) = 0;
    *G<u32>(r0 + 0x80) = 0;
    *G<u32>(r0 + 0x84) = 0;
    *G<u32>(r0 + 0x88) = 0;
    *G<u32>(r0 + 0x8c) = 0;
    *G<u32>(r0 + 0x90) = 0;
    *G<u32>(r0 + 0x94) = 0;
    *G<u32>(r0 + 0x98) = 0;
    *G<u32>(r0 + 0x9c) = 0;
    *G<u32>(r0 + 0xa0) = 0;
    *G<u32>(r0 + 0xa4) = 0;
    *G<u32>(r0 + 0xa8) = 0;
    *G<u32>(r0 + 0xac) = 0;
    *G<u32>(r0 + 0xb0) = 0;
    *G<u32>(r0 + 0xb4) = 0;
    *G<u32>(r0 + 0xb8) = 0;
    *G<u32>(r0 + 0xbc) = 0;
    *G<u8>(r0 + 0xc0) = 0;
    *G<u8>(r0 + 0xc1) = 0;
    return r0;
}

// 0x243ec0: machine-generated draft
// not decompiled yet: sub_2CC7C0, sub_2D9914, sub_31F940
GFUNC(0x243ec0, u32, sub_243EC0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t10{}, t13{}, t14{}, t15{}, t2{}, t4{}, t5{}, t6{}, t7{}, t9{};
    float t16{}, t17{}, t18{}, t19{};
    bool cnd_243f1c{}, cnd_243f4c{};
    const Frame fr(40);   // 40 bytes of locals
    *G<u32>(r0 + 0x118) = r2;
    *G<u32>(r0 + 0x114) = *G<u32>(r1 + 4);
    t2 = (u32)sub_2CC7C0(r0, r1, 0, 0, f0, f1, 0, 0, f2, f3);
    t4 = (u32)sub_31F940(*G<u16>(r1 + 0xc) << 3, 0, 0, 0);
    *G<u32>(r0 + 0x110) = t4;
    t5 = *G<u16>(r0 + 0xc0);
    t6 = *G<u16>(r0 + 0xc2);
    r6 = r0;
    r8 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = 0;
    r9 = (((s32)((t5 >= t6) ? t6 : t5) > (s32)0) ? 0x524cc0 : r9);
    r10 = (((s32)((t5 >= t6) ? t6 : t5) > (s32)0) ? 1 : r10);
    r0 = ((t5 >= t6) ? t6 : t5);
    r1 = t6;
    if ((s32)((t5 >= t6) ? t6 : t5) > (s32)0) {
    L_243f18:
        r4 = 0;
    L_243f1c:
        *G<u32>(fr + 0) = r10;
        t7 = *G<u32>(r9 + ((r4 + (r7 << 1)) << 2));
        t9 = (u32)sub_2D9914(*G<u32>(r8 + 4), t7, 0x243f88, 1, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
        t10 = *G<u32>(r6 + 0x110);
        *G<u32>(t10 + ((r4 + (r7 << 1)) << 2)) = t9;
        cnd_243f1c = (s32)(r4 + 1) < (s32)2;
        r5 = r4 + (r7 << 1);
        r1 = t10;
        r0 = t9;
        r3 = 0;
        r2 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_243f1c) goto L_243f1c;
        t13 = vcallx(r6, 4, r7, r7, *G<u32>(*G<u32>(r6) + 0x10), 0.0f, 0.0f, *G<u32>(fr + 0));
        t19 = xr.s3;
        t18 = xr.s2;
        t17 = xr.s1;
        t16 = xr.s0;
        t14 = *G<u16>(r6 + 0xc0);
        t15 = *G<u16>(r6 + 0xc2);
        cnd_243f4c = (s32)((t14 >= t15) ? t15 : t14) > (s32)(r7 + 1);
        r0 = ((t14 >= t15) ? t15 : t14);
        r2 = 0;
        r1 = t15;
        r3 = 0;
        r14 = 0;
        f0 = t16;
        f1 = t17;
        f2 = t18;
        f3 = t19;
        r7 = r7 + 1;
        if (cnd_243f4c) goto L_243f18;
    }
    return r0;
}

// 0x243f8c: machine-generated draft
// not decompiled yet: sub_180A44, sub_180A80, sub_225A4C, sub_2B872C, sub_2CF270, sub_2CF2D8, sub_2CF330, sub_2D0C58, sub_2D9480, sub_2D95BC, sub_2D96CC, sub_2D97B8, sub_2E9824, sub_2EF634, sub_2FF2D8, sub_316FD4, sub_317FC8, sub_31F940, sub_322B4C
GFUNC(0x243f8c, u32, sub_243F8C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t19{}, t2{}, t21{}, t22{}, t24{}, t25{}, t26{}, t28{}, t29{}, t30{}, t32{}, t33{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t45{}, t46{}, t47{}, t48{}, t54{}, t55{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t63{}, t65{}, t67{}, t7{}, t72{}, t73{};
    float t50{}, t51{}, t52{}, t53{}, t69{}, t70{};
    const Frame fr(72);   // 72 bytes of locals
    t1 = *G<u32>(r0 + 0x118);
    r5 = r0;
    r7 = r1;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u8>(r0 + r2);
        t4 = (u32)sub_2EF634(*G<u32>(0x530640), 3, t2);
        t6 = *G<u32>(*G<u32>(r5 + 0x110) + (r7 << 3));
        t7 = *G<u32>(t6 + 0x14);
        t10 = vcall(t7, 4, *G<u32>(*G<u32>(t7) + 0x10), t2);
        t11 = (u32)sub_225A4C(t2 + 1);
        t12 = (u32)sub_317FC8(t6 + 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t13 = *G<u32>(t6 + 0x118);
        if (t13 != 0) { t14 = (u32)sub_322B4C(t13, 0, 0, 0); }
        t15 = (u32)sub_316FD4(t11, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t16 = (u32)sub_31F940((t15 << 1) + 2, 0, 0, 0);
        *G<u32>(t6 + 0x118) = t16;
        t17 = (u32)sub_2FF2D8(t16, t11, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u16>(*G<u32>(t6 + 0x118) + (t15 << 1)) = 0;
        t19 = *G<u32>(t6 + 0x118);
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 8) = 0;
        *G<u32>(fr + 0xc) = 0;
        t21 = (u32)sub_2D0C58(t6 + 0x18, *G<u32>(t6 + 0x14), t19, fr + 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t22 = *G<u8>(t6 + 0x11c);
        r10 = 0x530640;
        r8 = t2;
        r1 = 0;
        r0 = t22;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t6;
        r9 = 0;
        r6 = t6;
        if (t22 != 0) {
            t24 = (u32)sub_2D96CC(*G<u32>(r6 + 8), r4);
            *G<u8>(r6 + 0x11c) = r9;
            r0 = t24;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t25 = (u32)sub_2D9480(r4, 1);
        *G<u8>(r4 + 0x44) = 3;
        t26 = (u32)sub_2D95BC(r4, 0x13);
        t28 = (u32)sub_180A80(fr + 0, 0, r8);
        t29 = *G<u32>(fr + 0);
        t30 = *G<u32>(fr + 4);
        *G<u32>(fr + 0x18) = t29;
        *G<u32>(fr + 0x1c) = t30;
        t32 = *G<u32>(*G<u32>(r5 + 0x110) + (4 + (r7 << 3)));
        t33 = *G<u32>(t32 + 0x14);
        t36 = vcallx(t33, 4, *G<u32>(*G<u32>(t33) + 0x10), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
        *G<u32>(fr + 0xc) = 0x15;
        t37 = (u32)sub_2CF330(fr + 0x18);
        *G<u32>(fr + 0x10) = t37;
        t38 = (u32)sub_2CF2D8(fr + 0x18);
        t39 = (u32)sub_2CF270(fr + 0x18);
        *G<u32>(fr + 0) = t39;
        t40 = (u32)sub_2B872C(fr + 0x18);
        t41 = (u32)sub_317FC8(t32 + 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t42 = *G<u32>(t32 + 0x14);
        t45 = vcallx(t42, 4, *G<u32>(*G<u32>(t42) + 0x10), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16));
        t53 = xr.s3;
        t52 = xr.s2;
        t51 = xr.s1;
        t50 = xr.s0;
        t46 = *G<u32>(fr + 0);
        *G<u32>(fr + 0) = t38;
        *G<u32>(fr + 4) = t46;
        *G<u32>(fr + 8) = t40;
        t47 = *G<u32>(t32 + 0x14);
        t48 = *G<u32>(fr + 0xc);
        t54 = (u32)sub_2D97B8(t32 + 0x18, t47, t48, *G<u32>(fr + 0x10), t50, t51, *G<u32>(fr + 0), *G<u32>(fr + 4), t52, t53, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t55 = *G<u8>(t32 + 0x11c);
        r1 = 0;
        r0 = t55;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t32;
        r6 = t38;
        r11 = t40;
        if (t55 != 0) {
            t57 = (u32)sub_2D96CC(*G<u32>(r4 + 8), r4);
            *G<u8>(r4 + 0x11c) = r9;
            r0 = t57;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t58 = (u32)sub_2D9480(r4, 1);
        *G<u8>(r4 + 0x44) = 3;
        t59 = (u32)sub_2D95BC(r4, 0x13);
        t60 = *G<u32>(0x2441e4);
        t61 = *G<u32>(0x2441e8);
        *G<u32>(fr + 0) = t60;
        *G<u32>(fr + 4) = t61;
        t63 = (u32)sub_180A44(*G<u32>(r10) + 0x50, r8);
        *G<u8>(fr + 4) = *G<u8>(fr + 4) + r7;
        t65 = *G<u32>(r5 + 0x114);
        t67 = (u32)sub_2E9824(*G<u32>(t65 + 4), fr + 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t69 = xr.s2;
        t70 = xr.s3;
        *G<u8>(t67 + 0xb7) = (*G<u8>(t67 + 0xb7) & 0xfe) | t63;
        t72 = *G<u32>(t65 + 4);
        t73 = *G<u8>(t72 + 0x1cf);
        *G<u8>(t72 + 0x1cf) = t73 | 4;
        r1 = t73 | 4;
        r0 = t72;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f2 = t69;
        f3 = t70;
        r6 = t63;
        r4 = t65;
    }
    return r0;
}

// 0x2441ec: machine-generated draft
// not decompiled yet: sub_180AF0, sub_3218D4, sub_321AB0, sub_322B4C

// 0x244270: machine-generated draft
// not decompiled yet: sub_2CC7C0
GFUNC(0x244270, u32, sub_244270, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t6{}, t7{}, t8{};
    bool cnd_244298{};
    t1 = (u32)sub_2CC7C0(r0, r1, 0, 0, f0, f1, 0, 0, f2, f3);
    t2 = *G<u16>(r0 + 0xc0);
    t3 = *G<u16>(r0 + 0xc2);
    r4 = r0;
    r1 = t3;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0;
    r0 = ((t2 >= t3) ? t3 : t2);
    if ((s32)((t2 >= t3) ? t3 : t2) > (s32)0) {
    L_244298:
        t6 = vcall(r4, 4, r5, r5);
        t7 = *G<u16>(r4 + 0xc0);
        t8 = *G<u16>(r4 + 0xc2);
        cnd_244298 = (s32)((t7 >= t8) ? t8 : t7) > (s32)(r5 + 1);
        r0 = ((t7 >= t8) ? t8 : t7);
        r2 = 0;
        r1 = t8;
        r3 = 0;
        r14 = 0;
        r5 = r5 + 1;
        if (cnd_244298) goto L_244298;
    }
    return r0;
}

// 0x2442d0: machine-generated draft
// not decompiled yet: sub_2D9480, sub_2D95BC, sub_2D96CC, sub_2D97B8, sub_2F2464, sub_309A20, sub_317FC8
GFUNC(0x2442d0, u32, sub_2442D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f2{}, f3{};
    u32 t10{}, t12{}, t13{}, t14{}, t15{}, t17{}, t18{}, t19{}, t2{}, t21{}, t22{}, t24{}, t25{}, t26{}, t3{}, t5{}, t6{}, t7{};
    float t27{}, t28{}, t29{}, t30{};
    bool cnd_2443f8{};
    const Frame fr(48);   // 48 bytes of locals
    r4 = 0;
    r8 = r0;
    r9 = r1;
    r10 = r2;
    r11 = 0;
L_2442ec:
    t2 = *G<u32>(*G<u32>(r8 + 0x110));
    if (t2 > (r4 + (r10 << 1))) { *G<u32>(r8 + 0x118) = r4 + (r10 << 1); }
    if (t2 > (r4 + (r10 << 1))) { *G<u8>(r8 + 0x120) = ((t2 > (r4 + (r10 << 1))) ? 1 : t2); }
    t3 = (u32)sub_309A20(r8 + 0x10c, ((t2 <= (r4 + (r10 << 1))) ? 0xffffffff : (r4 + (r10 << 1))));
    *G<u32>(r8 + 0x11c) = t3;
    t5 = *G<u32>(0x51b698);
    t6 = *G<u32>(t5 + ((r4 + (r9 << 1)) << 2));
    t7 = *G<u32>(t6 + 0x14);
    t10 = vcall(t7, 4, *G<u32>(*G<u32>(t7) + 0x10), t5, r3);
    t30 = xr.s3;
    t29 = xr.s2;
    t28 = xr.s1;
    t27 = xr.s0;
    r0 = t10;
    r1 = 0;
    r5 = t6;
    r6 = r4 + (r10 << 1);
    r2 = r4 + (r10 << 1);
    r14 = 0;
    r7 = t3;
    r3 = 0;
    f0 = t27;
    f1 = t28;
    f2 = t29;
    f3 = t30;
    if ((r4 + (r10 << 1)) != 0x3f) {
        *G<u8>(fr + 0) = r11;
        t12 = (u32)sub_2F2464(*G<u32>(0x530640), 0x3b, r2, fr + 0);
        t13 = *G<u8>(fr + 0);
        r0 = t13;
        r3 = 0;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        if (t13 != 0) {
            t14 = *G<u32>(r7);
            t15 = (u32)sub_317FC8(r5 + 0x18, 0, 0, r3, f0, f1, 0, 0, f2, f3);
            *G<u32>(fr + 0) = r11;
            *G<u32>(fr + 4) = r11;
            *G<u32>(fr + 8) = r11;
            t17 = (u32)sub_2D97B8(r5 + 0x18, *G<u32>(r5 + 0x14), t14, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            t18 = *G<u8>(r5 + 0x11c);
            r6 = t14;
            r0 = t18;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t18 == 0) goto L_2443f8;
            goto L_2443e8;
        }
    }
    t19 = (u32)sub_317FC8(r5 + 0x18, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0) = r11;
    *G<u32>(fr + 4) = r11;
    *G<u32>(fr + 8) = r11;
    t21 = (u32)sub_2D97B8(r5 + 0x18, *G<u32>(r5 + 0x14), 0x2aa1, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t22 = *G<u8>(r5 + 0x11c);
    r6 = 0x2aa1;
    r0 = t22;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t22 == 0) goto L_2443f8;
L_2443e8:
    t24 = (u32)sub_2D96CC(*G<u32>(r5 + 8), r5);
    *G<u8>(r5 + 0x11c) = r11;
    r0 = t24;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_2443f8:
    t25 = (u32)sub_2D9480(r5, 1);
    *G<u8>(r5 + 0x44) = 3;
    t26 = (u32)sub_2D95BC(r5, 0x13);
    cnd_2443f8 = (s32)(r4 + 1) < (s32)2;
    r1 = 0;
    r0 = t26;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_2443f8) goto L_2442ec;
    return r0;
}

// 0x244438: machine-generated draft
// not decompiled yet: sub_2D7178, sub_2DA6F8, sub_3218D4, sub_321AB0, sub_322B4C

// 0x2444d4: machine-generated draft
// not decompiled yet: sub_306494, sub_3085D8, sub_308710
GFUNC(0x2444d4, u32, sub_2444D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{}, t3{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = (u32)sub_306494();
    t2 = (u32)sub_308710(r0 + 0xd8, t1, 0, 0, f0);
    *G<u32>(fr + 0) = 0x5b8c38;
    t3 = (u32)sub_3085D8(r0 + 0xd8, 2, 2, 0, 0.0f, f1, *G<u32>(fr + 0));
    return t3;
}

// 0x244518: machine-generated draft
// not decompiled yet: sub_2D0190, sub_2D01D0, sub_2D4670, sub_2D471C, sub_2F5220, sub_2F9844, sub_2FD338, sub_303FB4, sub_306494, sub_30804C, sub_30845C, sub_3085D8, sub_30921C, sub_30A218
GFUNC(0x244518, u32, sub_244518, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t11{}, t12{}, t15{}, t16{}, t19{}, t2{}, t21{}, t22{}, t23{}, t3{}, t4{}, t5{}, t6{}, t8{};
    float t14{};
    const Frame fr(72);   // 72 bytes of locals
    t1 = (u32)sub_30A218(4);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 != 2) {
        t2 = (u32)sub_2D471C(r4, 0, r2, r3);
        t3 = (u32)sub_306494();
        t4 = (u32)sub_30845C(fr + 4, t3, 0, 0, 0.0f);
        t5 = (u32)sub_2F9844(fr + 4, 1, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t6 = (u32)sub_303FB4(0x66, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<float>(fr + 0x20) = 0.0f;
        *G<float>(fr + 0x24) = 160.0f;
        *G<float>(fr + 0x28) = 0.0f;
        *G<u32>(fr + 0) = fr + 0x20;
        t8 = (u32)sub_3085D8(r4 + 0x10, 2, 0, 1, 0.699999988079071f, 160.0f, *G<u32>(fr + 0));
        t10 = (u32)sub_2F5220(0, 0, 0, 0, 0.699999988079071f);
        t11 = (u32)sub_2D01D0(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t12 = (u32)sub_30921C(r4 + 0x10, 0x5b, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t14 = xr.s1;
        t15 = (u32)sub_2FD338(0x1c7e, 0, 0, 0, 0.20000000298023224f, t14);
        t16 = (u32)sub_30921C(r4 + 0x10, 0x58, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t19 = (u32)sub_2D4670(r4);
        t21 = (u32)sub_2D0190(r4, 0, 0, 0);
        t22 = (u32)sub_30804C(fr + 4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t23 = xr.r1;
        r0 = t22;
        r1 = t23;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f16 = 0.0f;
        f17 = 1.0f;
        f18 = 0.699999988079071f;
    }
    return r0;
}

// 0x244640: machine-generated draft
// not decompiled yet: sub_2EE220, sub_30804C, sub_309284, sub_321AB0
GFUNC(0x244640, u32, sub_244640, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t3{}, t4{};
    *G<u32>(r0) = 0x4cbee8;
    t1 = (u32)sub_30804C(r0 + 0xd8, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(t1 - 0xd8) = 0x4cd43c;
    t3 = (u32)sub_2EE220(t1 - 0xa4, 0, 0, 0, 0.0f, 0.0f);
    t4 = (u32)sub_309284(t3 - 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t4 - 0x10, 0, 0, 0);
}

// 0x24467c: machine-generated draft
// not decompiled yet: sub_306494, sub_3085D8, sub_308710
GFUNC(0x24467c, u32, sub_24467C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{}, t3{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = (u32)sub_306494();
    t2 = (u32)sub_308710(r0 + 0xd8, t1, 0, 0, f0);
    *G<u32>(fr + 0) = 0x5b8c38;
    t3 = (u32)sub_3085D8(r0 + 0xd8, 2, 0, 0, 0.0f, f1, *G<u32>(fr + 0));
    return t3;
}

// 0x2446c0: machine-generated draft
// not decompiled yet: sub_2CD688, sub_2E8BFC, sub_2ED908, sub_2EE344, sub_2EE500, sub_2EE83C, sub_2EE858, sub_2EEA3C, sub_2EEEC4, sub_2EEFA0, sub_2EEFB4, sub_2EEFC8, sub_2F2ACC, sub_2F2B90, sub_2F4BA4, sub_2F4C20, sub_2F5220, sub_2F9844, sub_2FD338, sub_303CA0, sub_303FB4, sub_304228, sub_304448, sub_3049F8, sub_3064A4, sub_30788C, sub_3078A0, sub_3085D8, sub_309284, sub_309330, sub_309358, sub_30A218, sub_31B9F4
GFUNC(0x2446c0, u32, sub_2446C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{}, f21{};
    u32 t1{}, t10{}, t100{}, t101{}, t11{}, t12{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t47{}, t48{}, t49{}, t5{}, t51{}, t52{}, t54{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t63{}, t64{}, t65{}, t66{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t76{}, t77{}, t78{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t89{}, t9{}, t90{}, t91{}, t93{}, t94{}, t95{}, t96{}, t98{};
    float t45{}, t62{}, t74{};
    const Frame fr(256);   // 256 bytes of locals
    t1 = (u32)sub_30A218(4);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 == 0) {
        t2 = (u32)sub_309358(6);
        t3 = (u32)sub_304228(fr + 8, t2);
        t4 = (u32)sub_309358(7);
        t5 = (u32)sub_304228(fr + 0x20, t4);
        t6 = (u32)sub_309358(8);
        t7 = (u32)sub_304228(fr + 0x38, t6);
        t8 = (u32)sub_2EEFA0(0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        t9 = (u32)sub_2EEA3C(r4 + 0xf4, 0, 0, 0);
        t10 = (u32)sub_2ED908(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t11 = (u32)sub_2FD338(0x1c78, 0, 0, 0, 0.20000000298023224f, 0.0f);
        t12 = (u32)sub_2EEFB4(1);
        t14 = (u32)sub_2F2B90(0);
        t15 = (u32)sub_2EE500(r4 + 0xf4, 2, 0, 0, 1.0f);
        *G<u32>(fr + 0) = 1;
        t16 = (u32)sub_3064A4(r4 + 0xd8, 0, 0, 0, 3.1415927410125732f, 0.5f, *G<u32>(fr + 0));
        t17 = (u32)sub_2EE83C(r4 + 0xd8, 0, 0, 0, 0.30000001192092896f, 0.0f, 0, 0, 0.0f);
        t18 = (u32)sub_2EE858(r4 + 0xf4, 0, 0, 0, 0.0f, 0.0f);
        t19 = (u32)sub_2EE344(r4 + 0xf4);
        t20 = (u32)sub_309330(fr + 8);
        *G<float>(fr + 0x5c) = 0.0f;
        *G<float>(fr + 0x60) = -2000.0f;
        *G<float>(fr + 0x64) = 300.0f;
        t21 = (u32)sub_31B9F4(t20, fr + 0x5c, fr + 0xa4);
        t22 = (u32)sub_2F2ACC(r4 + 0xd8);
        r0 = t22;
        r1 = fr + 0x5c;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = 1.0f;
        f1 = 0.0f;
        f19 = 0.20000000298023224f;
        f20 = 1.0f;
        f21 = 0.5f;
        r5 = fr + 0xa4;
        f17 = 0.0f;
        f16 = -2000.0f;
        if (t22 != 0) {
            t23 = (u32)sub_2F9844(r4 + 0xd8, 0x26, r2, r3, f0, f1, 0, 0, f2, f3);
            r1 = 0;
            r0 = t23;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t24 = (u32)sub_2F9844(r4 + 0xd8, 3, r2, r3, f0, f1, 0, 0, f2, f3);
            r1 = 0;
            r0 = t24;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<u32>(fr + 0) = 0;
        t25 = (u32)sub_2F4C20(r4 + 0xd8, fr + 0xa4, 0, 0, 1.5f, f17, *G<u32>(fr + 0));
        t26 = (u32)sub_2F4BA4(r4 + 0xd8);
        t27 = (u32)sub_2EEFC8(1, 0, 0, 1, f20, f17, 0, 0, 0.0f, 0.0f);
        t28 = (u32)sub_304448(r4 + 0xf4);
        t29 = (u32)sub_2EEFB4(0);
        *G<u32>(fr + 0) = 0;
        t31 = (u32)sub_2EEEC4(fr + 8, 0x5b8c38, 0, 0, 0.10000000149011612f, 0.0f, *G<u32>(fr + 0));
        *G<u32>(fr + 0) = 0;
        t32 = (u32)sub_2EEEC4(fr + 0x20, 0x5b8c38, 0, 0, 0.10000000149011612f, 0.0f, *G<u32>(fr + 0));
        *G<u32>(fr + 0) = 0;
        t33 = (u32)sub_2EEEC4(fr + 0x38, 0x5b8c38, 0, 0, 0.10000000149011612f, 0.0f, *G<u32>(fr + 0));
        t34 = (u32)sub_309330(fr + 8);
        *G<float>(fr + 0x5c) = f17;
        *G<float>(fr + 0x60) = f16;
        *G<float>(fr + 0x64) = 100.0f;
        t35 = (u32)sub_31B9F4(t34, fr + 0x5c, fr + 0xb0);
        t36 = (u32)sub_309330(fr + 0x20);
        *G<float>(fr + 0x74) = f17;
        *G<float>(fr + 0x78) = f16;
        *G<float>(fr + 0x7c) = 100.0f;
        t37 = (u32)sub_31B9F4(t36, fr + 0x74, fr + 0xbc);
        t38 = (u32)sub_309330(fr + 0x38);
        *G<float>(fr + 0x68) = f17;
        *G<float>(fr + 0x6c) = f16;
        *G<float>(fr + 0x70) = 100.0f;
        t39 = (u32)sub_31B9F4(t38, fr + 0x68, fr + 0xc8);
        *G<float>(fr + 0x50) = 4.0f;
        *G<float>(fr + 0x54) = 4.0f;
        *G<float>(fr + 0x58) = 4.0f;
        *G<u32>(fr + 0) = 0;
        t40 = (u32)sub_2EEEC4(fr + 8, fr + 0x50, 0, 0, f21, 0.0f, *G<u32>(fr + 0));
        *G<u32>(fr + 0) = 0;
        t41 = (u32)sub_2F4C20(fr + 8, fr + 0xb0, 0, 0, f21, f17, *G<u32>(fr + 0));
        t42 = (u32)sub_2F4BA4(fr + 8);
        t43 = (u32)sub_309330(fr + 8);
        *G<u32>(fr + 0x80) = *G<u32>(t43);
        t45 = *G<float>(t43 + 4);
        *G<float>(fr + 0x84) = t45;
        *G<u32>(fr + 0x88) = *G<u32>(t43 + 8);
        *G<float>(fr + 0x84) = t45 + 10.0f;
        t47 = (u32)sub_3078A0(r4 + 0x190, fr + 0x80);
        t48 = (u32)sub_30788C(r4 + 0x190, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t49 = (u32)sub_303FB4(0x4f, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t51 = (u32)sub_2EEFC8(0x19, 1, 0, 1, f20, f17, 0, 0, 0.0f, 0.0f);
        t52 = (u32)sub_303FB4(0x66, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(fr + 0) = 0x5b8c38;
        t54 = (u32)sub_3085D8(r4 + 0xd8, 2, 0, 1, 0.699999988079071f, 0.0f, *G<u32>(fr + 0));
        *G<u32>(fr + 0) = 0;
        t56 = (u32)sub_2F4C20(fr + 0x20, fr + 0xbc, 0, 0, f21, f17, *G<u32>(fr + 0));
        *G<float>(fr + 0x50) = 4.0f;
        *G<float>(fr + 0x54) = 4.0f;
        *G<float>(fr + 0x58) = 4.0f;
        *G<u32>(fr + 0) = 0;
        t57 = (u32)sub_2EEEC4(fr + 0x20, fr + 0x50, 0, 0, f21, 0.0f, *G<u32>(fr + 0));
        t58 = (u32)sub_2F4BA4(fr + 0x20);
        t59 = (u32)sub_2CD688(r4 + 0x190);
        t60 = (u32)sub_309330(fr + 0x20);
        t61 = *G<u32>(t60);
        *G<u32>(fr + 0x8c) = t61;
        t62 = *G<float>(t60 + 4);
        *G<float>(fr + 0x90) = t62;
        t63 = *G<u32>(t60 + 8);
        r6 = 0;
        r3 = 0;
        r2 = 0;
        f0 = t62 + 10.0f;
        r1 = t61;
        r0 = t63;
        r14 = 0;
        f18 = 10.0f;
        r5 = fr + 0xc8;
        f16 = 4.0f;
        goto L_244b10;
    L_244b10:
        *G<u32>(fr + 0x94) = r0;
        *G<float>(fr + 0x90) = f0;
        t64 = (u32)sub_3078A0(r4 + 0x1b0, fr + 0x8c);
        t65 = (u32)sub_30788C(r4 + 0x1b0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t66 = (u32)sub_303FB4(0x4f, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(fr + 0) = r6;
        t68 = (u32)sub_2F4C20(fr + 0x38, fr + 0xc8, 0, 0, f21, f17, *G<u32>(fr + 0));
        *G<float>(fr + 0x50) = f16;
        *G<float>(fr + 0x54) = f16;
        *G<float>(fr + 0x58) = f16;
        *G<u32>(fr + 0) = r6;
        t69 = (u32)sub_2EEEC4(fr + 0x38, fr + 0x50, 0, 0, f21, 0.0f, *G<u32>(fr + 0));
        t70 = (u32)sub_2F4BA4(fr + 0x38);
        t71 = (u32)sub_2CD688(r4 + 0x1b0);
        t72 = (u32)sub_309330(fr + 0x38);
        *G<u32>(fr + 0x98) = *G<u32>(t72);
        t74 = *G<float>(t72 + 4);
        *G<float>(fr + 0x9c) = t74;
        *G<u32>(fr + 0xa0) = *G<u32>(t72 + 8);
        *G<float>(fr + 0x9c) = t74 + f18;
        t76 = (u32)sub_3078A0(r4 + 0x1d0, fr + 0x98);
        t77 = (u32)sub_30788C(r4 + 0x1d0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t78 = (u32)sub_303FB4(0x4f, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t80 = (u32)sub_2F5220(0, 0, 0, 0, f21);
        t81 = (u32)sub_2CD688(r4 + 0x1d0);
        t82 = (u32)sub_2EEFC8(1, 0, 0, 1, f20, f17, 0, 0, 0.0f, 0.0f);
        t83 = (u32)sub_2EEA3C(r4 + 0xf4, 0, 0, 0);
        *G<float>(fr + 0x68) = 7250.0f;
        *G<float>(fr + 0x6c) = -100.0f;
        *G<float>(fr + 0x70) = 4750.0f;
        *G<float>(fr + 0x50) = 7250.0f;
        *G<float>(fr + 0x54) = 500.0f;
        *G<float>(fr + 0x58) = 6050.0f;
        t84 = (u32)sub_303CA0(r4 + 0xf4, fr + 0x50, fr + 0x68, 3, f20, 500.0f, 0, 0, 6050.0f, 0.0f);
        t85 = (u32)sub_2EE858(r4 + 0xf4, 0, 0, 0, 0.0f, 0.0f);
        t86 = (u32)sub_2EEFC8(0x16, 2, 0xf, 1, f20, f17, 0, 0, 0.0f, 0.0f);
        t87 = (u32)sub_2FD338(0x1c79, 0, 0, 0, f19, 0.0f);
        t88 = (u32)sub_2EEFC8(1, 0, 0, 1, f20, f17, 0, 0, 0.0f, 0.0f);
        t89 = (u32)sub_2E8BFC(r4 + 0xf4, 0, 0, 0, f20);
        t90 = (u32)sub_2EE858(r4 + 0xf4, 0, 0, 0, 0.0f, 0.0f);
        t91 = (u32)sub_2EEFB4(1);
        t93 = (u32)sub_2F2B90(1);
        t94 = (u32)sub_2EE344(r4 + 0xf4);
        t95 = (u32)sub_3049F8(1, 0);
        t96 = (u32)sub_309284(fr + 0x38, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t98 = (u32)sub_309284(fr + 0x20, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t100 = (u32)sub_309284(fr + 8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t101 = xr.r1;
        r1 = t101;
        r0 = t100;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x244d4c: machine-generated draft
// not decompiled yet: sub_303BCC, sub_30A1B4, sub_30A218
GFUNC(0x244d4c, u32, sub_244D4C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{};
    t1 = (u32)sub_30A218(4);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 == 0) {
        t2 = (u32)sub_30A1B4(4, 1);
        r1 = 0;
        r0 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return sub_303BCC(r4);
}

// 0x244d7c: machine-generated draft
// not decompiled yet: sub_2EE220, sub_2F9694, sub_30804C, sub_309284, sub_321AB0
GFUNC(0x244d7c, u32, sub_244D7C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t10{}, t3{}, t5{}, t7{}, t8{};
    *G<u32>(r0) = 0x4cbf08;
    t1 = (u32)sub_309284(r0 + 0x1d0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t3 = (u32)sub_309284(t1 - 0x20, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t5 = (u32)sub_309284(t3 - 0x20, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t7 = (u32)sub_2EE220(t5 - 0x9c, 0, 0, 0, 0.0f, 0.0f);
    t8 = (u32)sub_30804C(t7 - 0x1c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t10 = (u32)sub_2F9694(t8 - 0xd8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t10, 0, 0, 0);
}

// 0x244dc0: machine-generated draft
// not decompiled yet: sub_3085D8
GFUNC(0x244dc0, u32, sub_244DC0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    const Frame fr(8);   // 8 bytes of locals
    *G<u32>(fr + 0) = 0x5b8c38;
    t1 = (u32)sub_3085D8(r0 + 0x10, 2, 1, 0, 0.0f, f1, *G<u32>(fr + 0));
    return t1;
}

// 0x244df0: machine-generated draft
// not decompiled yet: sub_2D0190, sub_2D01D0, sub_2D471C, sub_2F5220, sub_2F9844, sub_2FD338, sub_303FB4, sub_306494, sub_30804C, sub_30845C, sub_3085D8, sub_30921C, sub_30A218
GFUNC(0x244df0, u32, sub_244DF0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t11{}, t12{}, t15{}, t16{}, t19{}, t2{}, t20{}, t23{}, t24{}, t3{}, t4{}, t5{}, t6{}, t8{};
    float t14{}, t22{};
    const Frame fr(72);   // 72 bytes of locals
    t1 = (u32)sub_30A218(4);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 != 2) {
        t2 = (u32)sub_2D471C(r4, 0, r2, r3);
        t3 = (u32)sub_306494();
        t4 = (u32)sub_30845C(fr + 4, t3, 0, 0, 0.0f);
        t5 = (u32)sub_2F9844(fr + 4, 1, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t6 = (u32)sub_303FB4(0x66, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<float>(fr + 0x20) = 0.0f;
        *G<float>(fr + 0x24) = 180.0f;
        *G<float>(fr + 0x28) = 0.0f;
        *G<u32>(fr + 0) = fr + 0x20;
        t8 = (u32)sub_3085D8(r4 + 0x10, 2, 0, 1, 0.699999988079071f, 180.0f, *G<u32>(fr + 0));
        t10 = (u32)sub_2F5220(0, 0, 0, 0, 0.699999988079071f);
        t11 = (u32)sub_2D01D0(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t12 = (u32)sub_30921C(r4 + 0x10, 0x5b, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t14 = xr.s1;
        t15 = (u32)sub_2FD338(0x1c7a, 0, 0, 0, 0.20000000298023224f, t14);
        t16 = (u32)sub_30921C(r4 + 0x10, 0x58, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t19 = (u32)sub_2D0190(r4, 0, 0, 0);
        t20 = (u32)sub_30921C(r4 + 0x10, 0x58, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t22 = xr.s1;
        t23 = (u32)sub_30804C(fr + 4, 0, 0, 0, 0.0f, t22, 0, 0, 0.0f, 0.0f);
        t24 = xr.r1;
        r0 = t23;
        r1 = t24;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f16 = 0.0f;
        f17 = 1.0f;
        f18 = 0.699999988079071f;
    }
    return r0;
}

// 0x244f28: machine-generated draft
// not decompiled yet: sub_2EE220, sub_309284, sub_321AB0
GFUNC(0x244f28, u32, sub_244F28, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4cd43c;
    t1 = (u32)sub_2EE220(r0 + 0x34, 0, r2, r3, f0, f1);
    t2 = (u32)sub_309284(t1 - 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t2 - 0x10, 0, 0, 0);
}

// 0x244f50: machine-generated draft
// not decompiled yet: sub_2ED7F8, sub_2ED908, sub_2EDFC8, sub_2EEF20, sub_2EEFA0, sub_2EEFB4, sub_2EEFC8, sub_2F2ACC, sub_2F2B90, sub_2F4BA4, sub_2F4C20, sub_2F5220, sub_2F9844, sub_2FD338, sub_303EEC, sub_303F58, sub_303FB4, sub_3049F8, sub_306494, sub_30804C, sub_3085D8, sub_308710, sub_308980, sub_308F64
GFUNC(0x244f50, u32, sub_244F50, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t22{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t35{}, t36{}, t37{}, t4{}, t5{}, t6{}, t8{}, t9{};
    const Frame fr(72);   // 72 bytes of locals
    t1 = (u32)sub_308980();
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 < 4) {
        t2 = (u32)sub_303F58(2, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
        t3 = (u32)sub_308F64(fr + 4);
        t4 = (u32)sub_306494();
        t5 = (u32)sub_308710(fr + 4, t4, 0, 0, 0.0f);
        *G<u32>(fr + 0) = 0x5b8c38;
        t6 = (u32)sub_3085D8(fr + 4, 2, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
        t8 = (u32)sub_2F2B90(0);
        t9 = (u32)sub_2EEFA0(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<float>(fr + 0x20) = 7500.0f;
        *G<float>(fr + 0x24) = 0.0f;
        *G<float>(fr + 0x28) = 6250.0f;
        t10 = (u32)sub_2EDFC8(fr + 0x20, 0, 1, 1, 100.0f);
        t11 = (u32)sub_303EEC(2, 0, 0, 0, 0.5f, 0.0f, 0, 0, 0.0f, 0.0f);
        t12 = (u32)sub_2EEF20(0, 0, 0, 0, 0.5f, 0.0f, 0, 0, 0.0f, 0.0f);
        t13 = (u32)sub_2F5220(0, 0, 0, 0, 0.5f);
        t14 = (u32)sub_2F2ACC(fr + 4);
        r0 = t14;
        f16 = 0.0f;
        f0 = 1.0f;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f1 = 0.0f;
        r5 = 0x5b8c38;
        f17 = 6250.0f;
        f18 = 1.0f;
        if (t14 != 0) {
            t15 = (u32)sub_2F9844(fr + 4, 0x26, r2, r3, f0, f1, 0, 0, f2, f3);
            r1 = 0;
            r0 = t15;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t16 = (u32)sub_2F9844(fr + 4, 3, r2, r3, f0, f1, 0, 0, f2, f3);
            r1 = 0;
            r0 = t16;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<float>(fr + 0x20) = 8250.0f;
        *G<float>(fr + 0x24) = f16;
        *G<float>(fr + 0x28) = f17;
        *G<u32>(fr + 0) = 0;
        t17 = (u32)sub_2F4C20(fr + 4, fr + 0x20, 0, 0, 2.5f, f16, *G<u32>(fr + 0));
        t18 = (u32)sub_2F4BA4(fr + 4);
        t19 = (u32)sub_2EEFC8(1, 0, 0, 1, f18, f16, 0, 0, 0.0f, 0.0f);
        t20 = (u32)sub_303FB4(0x66, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(fr + 0) = r5;
        t22 = (u32)sub_3085D8(fr + 4, 2, 0, 1, 0.699999988079071f, 0.0f, *G<u32>(fr + 0));
        t24 = (u32)sub_2F5220(0, 0, 0, 0, 0.699999988079071f);
        t25 = (u32)sub_2EEFC8(0x24, 0, 0xf, 1, f18, f16, 0, 0, 0.0f, 0.0f);
        t26 = (u32)sub_2F5220(0, 0, 0, 0, f18);
        t27 = (u32)sub_2EEFC8(1, 0, 0, 1, f18, f16, 0, 0, 0.0f, 0.0f);
        t28 = (u32)sub_2FD338(0x1dae, 0, 0, 0, 0.20000000298023224f, 0.0f);
        t29 = (u32)sub_2ED908(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t30 = (u32)sub_2FD338(0x1daf, 0, 0, 0, 0.20000000298023224f, 0.0f);
        t31 = (u32)sub_2ED7F8(r4, 0, 0, 0);
        t32 = (u32)sub_2F2B90(1);
        t33 = (u32)sub_2EEFB4(1);
        t35 = (u32)sub_3049F8(4, 0);
        t36 = (u32)sub_30804C(fr + 4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t37 = xr.r1;
        r2 = 0;
        r0 = t36;
        r3 = 0;
        r1 = t37;
        r14 = 0;
        f17 = 0.699999988079071f;
        f16 = 0.20000000298023224f;
    }
    return r0;
}

// 0x2451dc: machine-generated draft
// not decompiled yet: sub_2F82A0, sub_303BCC
GFUNC(0x2451dc, u32, sub_2451DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_303BCC(r0);
    return sub_2F82A0(4);
}

// 0x2451f0: machine-generated draft
// not decompiled yet: sub_2F9694, sub_321AB0
GFUNC(0x2451f0, u32, sub_2451F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_2F9694(r0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x245200: machine-generated draft
// not decompiled yet: sub_2E91F4
GFUNC(0x245200, u32, sub_245200, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    *G<u16>(*G<u32>(0x530640) + 0xa44) = 6;
    return sub_2E91F4(4, 0x1b, 0, 0, 0.0f, f1, 0, 0, f2, f3);
}

// 0x245224: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x245224, u32, sub_245224, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x245228: machine-generated draft
// not decompiled yet: sub_306494, sub_3085D8, sub_308710
GFUNC(0x245228, u32, sub_245228, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{}, t3{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = (u32)sub_306494();
    t2 = (u32)sub_308710(r0 + 0x10, t1, 0, 0, f0);
    *G<u32>(fr + 0) = 0x5b8c38;
    t3 = (u32)sub_3085D8(r0 + 0x10, 2, 2, 0, 0.0f, f1, *G<u32>(fr + 0));
    return t3;
}

// 0x24526c: machine-generated draft
// not decompiled yet: sub_2EDDB4, sub_2EDDE8, sub_2EDE0C, sub_2EDFBC, sub_2EE344, sub_2EE70C, sub_2EE83C, sub_2EE858, sub_2EE8C4, sub_2EEA3C, sub_2EEF84, sub_2EEFA0, sub_2EEFB4, sub_2EEFC8, sub_2EF1FC, sub_2F086C, sub_2F4BA4, sub_2F4C20, sub_2F5220, sub_2F9778, sub_2F9844, sub_2FD338, sub_2FE420, sub_303CA0, sub_303EEC, sub_303F0C, sub_303F58, sub_303FB4, sub_304378, sub_304448, sub_3049F8, sub_3064A4, sub_3084E0, sub_3085D8, sub_308710, sub_308C28, sub_308CEC, sub_3091B4, sub_309284, sub_309330, sub_309340, sub_309358, sub_30A218, sub_3154A4, sub_31B9F4, sub_31F1A0, sub_322B24
GFUNC(0x24526c, u32, sub_24526C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{};
    u32 t1{}, t10{}, t101{}, t103{}, t104{}, t105{}, t106{}, t107{}, t108{}, t109{}, t11{}, t110{}, t111{}, t112{}, t113{}, t114{}, t115{}, t116{}, t117{}, t118{}, t12{}, t120{}, t122{}, t123{}, t124{}, t127{}, t129{}, t13{}, t130{}, t131{}, t132{}, t133{}, t134{}, t15{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t39{}, t4{}, t40{}, t41{}, t42{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t61{}, t63{}, t64{}, t65{}, t66{}, t67{}, t69{}, t7{}, t71{}, t73{}, t75{}, t77{}, t78{}, t8{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t89{}, t9{}, t90{}, t91{}, t93{}, t94{}, t97{}, t98{}, t99{};
    float t43{};
    bool cnd_2452e0{}, cnd_2455fc{}, cnd_245730{}, cnd_2458e0{}, cnd_2459e0{}, cnd_245a58{}, cnd_245af8{};
    const Frame fr(408);   // 408 bytes of locals
    t1 = (u32)sub_30A218(7);
    r5 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 == 0) {
        t2 = (u32)sub_309358(0xd);
        t3 = (u32)sub_309340(fr + 0xe8, t2);
        t4 = (u32)sub_3091B4(fr + 0xe8, 0, 0, 0, 1.5707963705062866f);
        t5 = (u32)sub_2EEFA0(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t6 = (u32)sub_31F1A0(fr + 8, 0x308f64, 0x1c);
        t7 = (u32)sub_3084E0();
        r0 = t7;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f16 = 1.5707963705062866f;
        r4 = 0;
        r11 = fr + 8;
        if (t7 > 0) {
        L_2452e0:
            t8 = (u32)sub_2F086C(r4);
            t9 = (u32)sub_308710(r11 + (((r4 << 3) - r4) << 2), t8, 0, 0, f0);
            t10 = (u32)sub_3084E0();
            cnd_2452e0 = t10 > ((r4 + 1) & 0xff);
            r0 = t10;
            r1 = 0;
            r14 = 0;
            r2 = 0;
            r4 = (r4 + 1) & 0xff;
            r3 = 0;
            if (cnd_2452e0) goto L_2452e0;
        }
        t11 = (u32)sub_2F9844(r5 + 0x10, 1, 0, r3, 1.0f, 0.0f, 0, 0, f2, f3);
        t12 = (u32)sub_2EDFBC(r5 + 0x10, 1);
        t13 = (u32)sub_303FB4(0x66, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(fr + 0) = 0x5b8c38;
        t15 = (u32)sub_3085D8(r5 + 0x10, 2, 2, 1, 0.699999988079071f, 0.0f, *G<u32>(fr + 0));
        t17 = (u32)sub_2F5220(0, 0, 0, 0, 0.699999988079071f);
        t18 = (u32)sub_2EEFC8(0x24, 0, 0, 1, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t19 = (u32)sub_2F9778(r5 + 0x10, 0x3e);
        *G<u32>(fr + 0) = 1;
        t20 = (u32)sub_3064A4(r5 + 0x10, 0, 0, 0, 0.0f, 0.5f, *G<u32>(fr + 0));
        t21 = (u32)sub_304448(r5 + 0x2c);
        t22 = (u32)sub_2EEA3C(r5 + 0x2c, 0, 0, 0);
        t23 = (u32)sub_2EE8C4(r5 + 0x2c, 2, 0, 0, 900.0f, 1.0f);
        t24 = (u32)sub_2EE858(r5 + 0x2c, 0, 0, 0, 0.0f, 0.0f);
        t25 = (u32)sub_2EE83C(r5 + 0x10, 1, 0, 0, 0.30000001192092896f, 0.0f, 0, 0, 0.0f);
        t26 = (u32)sub_2F9844(r5 + 0x10, 0x1f, 1, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t27 = (u32)sub_2FD338(0x1da3, 0, 0, 0, 0.20000000298023224f, 0.0f);
        t28 = (u32)sub_2EE83C(r5 + 0x10, 0, 0, 0, 0.30000001192092896f, 0.0f, 0, 0, 0.0f);
        *G<u32>(fr + 0) = 1;
        t29 = (u32)sub_3064A4(r5 + 0x10, 0, 0, 0, f16, 0.5f, *G<u32>(fr + 0));
        t30 = (u32)sub_304448(r5 + 0x2c);
        *G<float>(fr + 0x10c) = 8850.0f;
        *G<float>(fr + 0x110) = 50.0f;
        *G<float>(fr + 0x114) = 6574.5f;
        *G<float>(fr + 0x100) = 8850.0f;
        *G<float>(fr + 0x104) = 1187.5f;
        *G<float>(fr + 0x108) = 7837.89990234375f;
        t31 = (u32)sub_303CA0(r5 + 0x2c, fr + 0x100, fr + 0x10c, 3, 1.5f, 1187.5f, 0, 0, 7837.89990234375f, 0.0f);
        t32 = (u32)sub_2EE858(r5 + 0x2c, 0, 0, 0, 0.0f, 0.0f);
        *G<float>(fr + 0x128) = 8150.0f;
        *G<float>(fr + 0x12c) = 0.0f;
        *G<float>(fr + 0x130) = 6550.0f;
        *G<u32>(fr + 0) = 0;
        t33 = (u32)sub_2EE70C(r5 + 0x10, fr + 0x128, 0, 0, 0.5f, 0.0f, *G<u32>(fr + 0));
        *G<float>(fr + 0x100) = 200.0f;
        *G<float>(fr + 0x104) = 0.0f;
        *G<float>(fr + 0x108) = 0.0f;
        t34 = (u32)sub_3154A4(fr + 0x128, fr + 0x100, fr + 0x10c);
        *G<u32>(fr + 0) = 0;
        t35 = (u32)sub_2F4C20(r5 + 0x10, fr + 0x10c, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
        t36 = (u32)sub_2FD338(0x1da4, 0, 0, 0, 0.20000000298023224f, 0.0f);
        t37 = (u32)sub_2EEFB4(1);
        t39 = (u32)sub_2EEFC8(1, 0, 0, 1, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<float>(fr + 0x100) = 200.0f;
        *G<float>(fr + 0x104) = 0.0f;
        *G<float>(fr + 0x108) = 0.0f;
        t40 = (u32)sub_3154A4(fr + 0x128, fr + 0x100, fr + 0x10c);
        t41 = (u32)sub_2EF1FC(fr + 0x10c, 0, 1);
        t42 = (u32)sub_309330(fr + 0xe8);
        t43 = *G<float>(t42);
        *G<float>(fr + 0x11c) = t43;
        *G<u32>(fr + 0x120) = *G<u32>(t42 + 4);
        *G<u32>(fr + 0x124) = *G<u32>(t42 + 8);
        *G<float>(fr + 0x11c) = t43 + 100.0f;
        t46 = (u32)sub_3084E0();
        r2 = 0;
        f23 = 0.0f;
        f18 = 1.0f;
        r1 = 0;
        f1 = 100.0f;
        f0 = t43 + 100.0f;
        r0 = t46;
        r3 = 0;
        r14 = 0;
        f21 = 0.699999988079071f;
        r10 = 0x5b8c38;
        r9 = 1;
        f20 = 0.30000001192092896f;
        f19 = 0.20000000298023224f;
        f22 = 50.0f;
        f17 = 6550.0f;
        r8 = 0;
        f16 = 200.0f;
        r4 = 1;
        if (t46 > 1) {
        L_2455fc:
            *G<u32>(fr + 0) = r8;
            t47 = (u32)sub_2EE70C(r11 + (((r4 << 3) - r4) << 2), fr + 0x11c, 0, 0, f20, 0.0f, *G<u32>(fr + 0));
            t48 = (u32)sub_3084E0();
            cnd_2455fc = t48 > ((r4 + 1) & 0xff);
            r0 = t48;
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r14 = 0;
            r4 = (r4 + 1) & 0xff;
            if (cnd_2455fc) goto L_2455fc;
        }
        *G<float>(fr + 0x100) = 8300.0f;
        *G<float>(fr + 0x104) = f22;
        *G<float>(fr + 0x108) = 6560.0f;
        *G<float>(fr + 0x10c) = 8300.0f;
        *G<float>(fr + 0x110) = 1187.0f;
        *G<float>(fr + 0x114) = 7820.0f;
        t49 = (u32)sub_303CA0(r5 + 0x2c, fr + 0x10c, fr + 0x100, 3, f18, 1187.0f, 0, 0, 7820.0f, f3);
        r1 = 0;
        f0 = f18;
        f1 = 0.0f;
        r2 = 0;
        r3 = 1;
        r0 = t49;
        r14 = 0;
        f22 = 0.0f;
        goto L_2456e8;
    L_2456e8:
        t50 = (u32)sub_2EEFC8(3, 2, 0, r3, f0, f1, 0, 0, f2, f3);
        *G<u32>(fr + 0) = r8;
        t51 = (u32)sub_2F4C20(r5 + 0x10, fr + 0x128, 0, 0, f18, f22, *G<u32>(fr + 0));
        t52 = (u32)sub_3084E0();
        r2 = 0;
        r1 = 0;
        r0 = t52;
        r3 = 0;
        r14 = 0;
        r4 = 1;
        if (t52 > 1) {
        L_245730:
            t53 = (u32)sub_309330(r11 + (((r4 << 3) - r4) << 2));
            *G<float>(fr + 0x134) = f16;
            *G<float>(fr + 0x138) = f22;
            *G<float>(fr + 0x13c) = f22;
            t54 = (u32)sub_31B9F4(t53, fr + 0x134, fr + 0x148);
            *G<u32>(fr + 0) = r8;
            t55 = (u32)sub_2F4C20(r11 + (((r4 << 3) - r4) << 2), fr + 0x148, 0, 0, f18, f22, *G<u32>(fr + 0));
            t56 = (u32)sub_3084E0();
            cnd_245730 = t56 > ((r4 + 1) & 0xff);
            r0 = t56;
            r6 = fr + 0x148;
            r7 = r11 + (((r4 << 3) - r4) << 2);
            r14 = 0;
            f23 = f22;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r4 = (r4 + 1) & 0xff;
            if (cnd_245730) goto L_245730;
        }
        t57 = (u32)sub_2EE858(r5 + 0x2c, 0, 0, r3, 0.0f, f1);
        t58 = (u32)sub_2EEFC8(1, 2, 0, 1, f18, f22, 0, 0, 0.0f, 0.0f);
        t59 = (u32)sub_303FB4(0x66, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(fr + 0) = r10;
        t61 = (u32)sub_3085D8(r5 + 0x10, 2, 0, 1, f21, 0.0f, *G<u32>(fr + 0));
        t63 = (u32)sub_2F5220(0, 0, 0, 0, f21);
        t64 = (u32)sub_2F9844(r5 + 0x10, 0x1f, 1, 0, f18, f22, 0, 0, 0.0f, 0.0f);
        t65 = (u32)sub_2FD338(0x1da5, 0, 0, 0, f19, 0.0f);
        t66 = (u32)sub_2EDFBC(fr + 0xe8, 1);
        t67 = (u32)sub_303FB4(0x66, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<float>(fr + 0x10c) = f22;
        *G<float>(fr + 0x110) = 30.0f;
        *G<float>(fr + 0x114) = f22;
        *G<u32>(fr + 0) = fr + 0x10c;
        t69 = (u32)sub_3085D8(fr + 0xe8, 2, 2, 1, f21, 0.0f, *G<u32>(fr + 0));
        t71 = (u32)sub_2F5220(0, 0, 0, 0, f18);
        t73 = *G<u32>(*G<u32>(0x5361e4) + 0x14);
        *G<u8>(t73 + 6) = *G<u8>(t73 + 6) & 0xfffffff7;
        *G<float>(fr + 0x100) = 8450.0f;
        *G<float>(fr + 0x10c) = 7600.0f;
        *G<float>(fr + 0x110) = 350.0f;
        *G<float>(fr + 0x104) = f16;
        *G<float>(fr + 0x108) = f17;
        *G<float>(fr + 0x114) = f17;
        t75 = (u32)sub_304378(r5 + 0x2c, fr + 0x10c, fr + 0x100, 0x5b8c20);
        t77 = (u32)sub_3084E0();
        r0 = t77;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = 0x5361e4;
        r4 = 0;
        if (t77 > 0) {
        L_2458e0:
            t78 = (u32)sub_2F086C(r4);
            t81 = vcallx(t78, 3, 0, *G<u32>(*G<u32>(t78) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0));
            t82 = (u32)sub_3084E0();
            cnd_2458e0 = t82 > ((r4 + 1) & 0xff);
            r0 = t82;
            r1 = 0;
            r14 = 0;
            r2 = 0;
            r3 = 0;
            r4 = (r4 + 1) & 0xff;
            if (cnd_2458e0) goto L_2458e0;
        }
        t83 = (u32)sub_2EDE0C(r5 + 0x2c, 1, 0);
        t84 = (u32)sub_2EDDE8(r5 + 0x2c, 0, 0, 0, 500.0f);
        t85 = (u32)sub_2EDDB4(r5 + 0x2c, 0x96);
        *G<u32>(fr + 0) = r9;
        t86 = (u32)sub_3064A4(fr + 0xe8, 3, 0, 0, 4.71238899230957f, 0.800000011920929f, *G<u32>(fr + 0));
        t87 = (u32)sub_2F4BA4(fr + 0xe8);
        t88 = (u32)sub_2FD338(0x1da6, 0, 0, 0, f19, 0.0f);
        t89 = (u32)sub_2EDDB4(r5 + 0x2c, 0x64);
        t90 = (u32)sub_2EDDE8(r5 + 0x2c, 0, 0, 0, 535.0f);
        *G<float>(fr + 0x108) = f17;
        *G<float>(fr + 0x100) = 7400.0f;
        *G<float>(fr + 0x104) = -50.0f;
        *G<float>(fr + 0x10c) = 9050.0f;
        *G<float>(fr + 0x110) = f16;
        *G<float>(fr + 0x114) = f17;
        t91 = (u32)sub_304378(r5 + 0x2c, fr + 0x10c, fr + 0x100, 0x5b8c20);
        t93 = (u32)sub_3084E0();
        r2 = 0;
        r1 = 0;
        r0 = t93;
        r3 = 0;
        r14 = 0;
        r4 = 0;
        if (t93 > 0) {
        L_2459e0:
            t94 = (u32)sub_2F086C(r4);
            t97 = vcallx(t94, 3, 1, *G<u32>(*G<u32>(t94) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0));
            t98 = (u32)sub_3084E0();
            cnd_2459e0 = t98 > ((r4 + 1) & 0xff);
            r0 = t98;
            r1 = 0;
            r14 = 0;
            r2 = 0;
            r3 = 0;
            r4 = (r4 + 1) & 0xff;
            if (cnd_2459e0) goto L_2459e0;
        }
        t99 = (u32)sub_308C28(fr + 0xe8, 0, 0, r3, f0, f1, 0, 0, f2, f3);
        t101 = (u32)sub_308CEC(fr + 0xe8, 0);
        t103 = (u32)sub_2EEF84(*G<u32>(fr + 0xec), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t104 = (u32)sub_3084E0();
        r1 = 0;
        r0 = t104;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = 0;
        if (t104 > 0) {
        L_245a58:
            t105 = (u32)sub_2F086C(r4);
            t106 = (u32)sub_2FE420(t105, 2, 0, 0, f22);
            t107 = (u32)sub_3084E0();
            cnd_245a58 = t107 > ((r4 + 1) & 0xff);
            r0 = t107;
            r1 = 0;
            r14 = 0;
            r2 = 0;
            r3 = 0;
            r4 = (r4 + 1) & 0xff;
            if (cnd_245a58) goto L_245a58;
        }
        t108 = (u32)sub_2EEFC8(0x16, 2, 0, 1, f18, f22, 0, 0, f2, f3);
        t109 = (u32)sub_2FD338(0x1da7, 0, 0, 0, f19, 0.0f);
        t110 = (u32)sub_303F58(2, 0, 0, 0, f20, 0.0f, 0, 0, 0.0f, 0.0f);
        t111 = (u32)sub_303F0C();
        t112 = (u32)sub_2EDE0C(r5 + 0x2c, 0, 0);
        t113 = (u32)sub_3084E0();
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t113;
        r14 = 0;
        r4 = 0;
        if (t113 > 0) {
        L_245af8:
            t114 = (u32)sub_2F086C(r4);
            t115 = (u32)sub_2FE420(t114, 6, 0, 0, f22);
            t116 = (u32)sub_3084E0();
            cnd_245af8 = t116 > ((r4 + 1) & 0xff);
            r0 = t116;
            r1 = 0;
            r14 = 0;
            r2 = 0;
            r3 = 0;
            r4 = (r4 + 1) & 0xff;
            if (cnd_245af8) goto L_245af8;
        }
        t117 = (u32)sub_2EEFC8(1, 2, 0, 1, f18, f22, 0, 0, f2, f3);
        t118 = (u32)sub_308C28(fr + 0xe8, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t120 = (u32)sub_308CEC(fr + 0xe8, 1);
        t122 = (u32)sub_2EEF84(*G<u32>(fr + 0xec), 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t123 = (u32)sub_2EE344(r5 + 0x2c);
        t124 = (u32)sub_2EEFB4(1);
        t127 = *G<u32>(*G<u32>(r6) + 0x14);
        *G<u8>(t127 + 6) = *G<u8>(t127 + 6) | 8;
        t129 = (u32)sub_3049F8(0x44, 0);
        t130 = (u32)sub_303EEC(2, 0, 0, 0, f20, 0.0f, 0, 0, 0.0f, 0.0f);
        t131 = (u32)sub_303F0C();
        t132 = (u32)sub_322B24(fr + 8, 0x30804c, 0x1c, 8);
        t133 = (u32)sub_309284(fr + 0xe8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t134 = xr.r1;
        r3 = 0;
        r2 = 0;
        r1 = t134;
        r0 = t133;
        r14 = 0;
    }
    return r0;
}

// 0x245c30: machine-generated draft
// not decompiled yet: sub_303BCC, sub_30A1B4, sub_30A218
GFUNC(0x245c30, u32, sub_245C30, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{};
    t1 = (u32)sub_303BCC(r0);
    t2 = (u32)sub_30A218(7);
    r0 = t2;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t2 == 0) {
        return sub_30A1B4(7, 1);
    }
    return r0;
}

// 0x245c5c: machine-generated draft
// not decompiled yet: sub_2EE220, sub_30804C, sub_321AB0
GFUNC(0x245c5c, u32, sub_245C5C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4cbf88;
    t1 = (u32)sub_2EE220(r0 + 0x2c, 0, r2, r3, f0, f1);
    t2 = (u32)sub_30804C(t1 - 0x1c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t2 - 0x10, 0, 0, 0);
}

// 0x245c84: machine-generated draft
// not decompiled yet: sub_306494, sub_3085D8, sub_308710
GFUNC(0x245c84, u32, sub_245C84, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{}, t3{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = (u32)sub_306494();
    t2 = (u32)sub_308710(r0 + 0x10, t1, 0, 0, f0);
    *G<u32>(fr + 0) = 0x5b8c38;
    t3 = (u32)sub_3085D8(r0 + 0x10, 2, 2, 0, 0.0f, f1, *G<u32>(fr + 0));
    return t3;
}

// 0x245cc8: machine-generated draft
// not decompiled yet: sub_2E6794, sub_2E7CEC, sub_2E8BFC, sub_2E8DB8, sub_2EDB04, sub_2EE344, sub_2EE83C, sub_2EE858, sub_2EEA3C, sub_2EEFA0, sub_2EEFB4, sub_2EEFC8, sub_2F086C, sub_2F2B90, sub_2F484C, sub_2F4BA4, sub_2F4C20, sub_2F5220, sub_2F9778, sub_2F9844, sub_2FD338, sub_2FE4F4, sub_303CA0, sub_303FB4, sub_304448, sub_3049F8, sub_3064A4, sub_307DD0, sub_3084E0, sub_3085D8, sub_308710, sub_30921C, sub_309284, sub_309330, sub_309340, sub_309358, sub_30A218, sub_3154A4, sub_31F1A0, sub_322B24
GFUNC(0x245cc8, u32, sub_245CC8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f2{}, f3{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{};
    u32 t1{}, t10{}, t15{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t25{}, t26{}, t27{}, t28{}, t3{}, t30{}, t31{}, t32{}, t34{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t52{}, t53{}, t54{}, t55{}, t56{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t79{}, t8{}, t9{};
    bool cnd_245d10{}, cnd_2460c4{};
    const Frame fr(360);   // 360 bytes of locals
    t1 = (u32)sub_30A218(8);
    r5 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 == 0) {
        t2 = (u32)sub_31F1A0(fr + 8, 0x308f64, 0x1c);
        t3 = (u32)sub_3084E0();
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t3;
        r14 = 0;
        r4 = 0;
        r6 = fr + 8;
        if (t3 > 0) {
        L_245d10:
            t4 = (u32)sub_2F086C(r4);
            t5 = (u32)sub_308710(r6 + (((r4 << 3) - r4) << 2), t4, 0, 0, f0);
            t6 = (u32)sub_3084E0();
            cnd_245d10 = t6 > ((r4 + 1) & 0xff);
            r0 = t6;
            r1 = 0;
            r14 = 0;
            r2 = 0;
            r4 = (r4 + 1) & 0xff;
            r3 = 0;
            if (cnd_245d10) goto L_245d10;
        }
        t7 = (u32)sub_309358(0x46);
        t8 = (u32)sub_309340(fr + 0xf8, t7);
        t9 = (u32)sub_2E6794(fr + 0xf8, 0x41, 0, 0, f0);
        t10 = (u32)sub_309330(fr + 0xf8);
        *G<u32>(fr + 0x128) = *G<u32>(t10);
        *G<u32>(fr + 0x12c) = *G<u32>(t10 + 4);
        *G<u32>(fr + 0x130) = *G<u32>(t10 + 8);
        t15 = *G<u32>(*G<u32>(fr + 0xfc) + 0x10);
        *G<u32>(fr + 0x110) = *G<u32>(t15 + 0x20);
        *G<u32>(fr + 0x114) = *G<u32>(t15 + 0x24);
        *G<u32>(fr + 0x118) = *G<u32>(t15 + 0x28);
        *G<float>(fr + 0xe8) = 0.0f;
        *G<float>(fr + 0xec) = 0.0f;
        *G<float>(fr + 0xf0) = 50.0f;
        t19 = (u32)sub_3154A4(fr + 0x128, fr + 0xe8, fr + 0x11c);
        t20 = (u32)sub_307DD0(fr + 0xf8, fr + 0x11c);
        t21 = (u32)sub_2FE4F4(fr + 0xf8, 2, 0, 0, 0.0f, 0.10000000149011612f, 0, 0, 0.0f);
        *G<float>(fr + 0xe8) = 0.30000001192092896f;
        *G<float>(fr + 0xec) = 0.30000001192092896f;
        *G<float>(fr + 0xf0) = 0.30000001192092896f;
        t22 = (u32)sub_2E7CEC(fr + 0xf8, fr + 0xe8);
        t23 = (u32)sub_2EEFB4(1);
        t25 = (u32)sub_2F2B90(0);
        t26 = (u32)sub_2EEFA0(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t27 = (u32)sub_2EEFC8(1, 0, 0, 1, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t28 = (u32)sub_303FB4(0x76, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t30 = (u32)sub_2E8DB8(r5 + 0x2c, 0xa, 0, 0, 10.0f, 0.20000000298023224f);
        t31 = (u32)sub_2EE858(r5 + 0x2c, 0, 0, 0, 0.0f, 0.0f);
        t32 = (u32)sub_303FB4(0x66, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(fr + 0) = 0x5b8c38;
        t34 = (u32)sub_3085D8(r5 + 0x10, 2, 2, 1, 1.399999976158142f, 0.0f, *G<u32>(fr + 0));
        t36 = (u32)sub_2EEFC8(0x24, 0, 0, 1, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t37 = (u32)sub_2F9778(r5 + 0x10, 0x3e);
        t38 = (u32)sub_304448(r5 + 0x2c);
        t39 = (u32)sub_2EEA3C(r5 + 0x2c, 0, 0, 0);
        *G<float>(fr + 0x11c) = 8250.0f;
        *G<float>(fr + 0x120) = 50.0f;
        *G<float>(fr + 0x124) = 4950.0f;
        *G<float>(fr + 0xe8) = 8250.0f;
        *G<float>(fr + 0xec) = 250.0f;
        *G<float>(fr + 0xf0) = 6150.0f;
        t40 = (u32)sub_303CA0(r5 + 0x2c, fr + 0xe8, fr + 0x11c, 0, 1.5f, 6150.0f, 0, 0, 0.0f, 0.0f);
        t41 = (u32)sub_2EE858(r5 + 0x2c, 0, 0, 0, 0.0f, 0.0f);
        t42 = (u32)sub_30921C(fr + 0xf8, 0x44, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(fr + 0) = 0;
        t45 = (u32)sub_2F4C20(fr + 0xf8, fr + 0x128, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
        *G<u32>(fr + 0) = 0;
        t46 = (u32)sub_2EDB04(fr + 0xf8, fr + 0x110, 0, 0, 0.699999988079071f, 0.0f, *G<u32>(fr + 0));
        t47 = (u32)sub_2FE4F4(fr + 0xf8, 2, 0, 0, 1.0f, 1.5f, 0, 0, 0.0f);
        t48 = (u32)sub_2F5220(0, 0, 0, 0, 0.699999988079071f);
        t49 = (u32)sub_30921C(fr + 0xf8, 0x47, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t52 = (u32)sub_2F484C(0x118, 0, 0, 0, 0.699999988079071f, 0.0f, 0, 0, 0.0f, 0.0f);
        t53 = (u32)sub_2F5220(0, 0, 0, 0, 1.0f);
        *G<float>(fr + 0x11c) = 8250.0f;
        *G<float>(fr + 0x120) = 50.0f;
        *G<float>(fr + 0x124) = 6850.0f;
        *G<float>(fr + 0xe8) = 8250.0f;
        *G<float>(fr + 0xec) = 650.0f;
        *G<float>(fr + 0xf0) = 7530.0f;
        t54 = (u32)sub_303CA0(r5 + 0x2c, fr + 0xe8, fr + 0x11c, 2, 2.0f, 650.0f, 0, 0, 0.0f, 0.0f);
        t55 = (u32)sub_2EE858(r5 + 0x2c, 0, 0, 0, 0.0f, 0.0f);
        t56 = (u32)sub_30921C(fr + 0xf8, 0x41, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(fr + 0) = 1;
        t59 = (u32)sub_3064A4(r5 + 0x10, 0, 0, 0, 0.0f, 0.5f, *G<u32>(fr + 0));
        t60 = (u32)sub_2F4BA4(r5 + 0x10);
        t61 = (u32)sub_2EE83C(r5 + 0x10, 1, 0, 0, 0.30000001192092896f, 0.0f, 0, 0, 0.0f);
        t62 = (u32)sub_3084E0();
        r0 = t62;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f18 = 0.0f;
        f19 = 50.0f;
        f17 = 0.30000001192092896f;
        f20 = 1.0f;
        f21 = 0.20000000298023224f;
        f16 = 8250.0f;
        f22 = 1.5f;
        r4 = 1;
        f23 = 0.699999988079071f;
        if (t62 > 1) {
        L_2460c4:
            t63 = (u32)sub_2F9844(r6 + (((r4 << 3) - r4) << 2), 6, 0, r3, f20, f18, 0, 0, f2, f3);
            t64 = (u32)sub_3084E0();
            cnd_2460c4 = t64 > ((r4 + 1) & 0xff);
            r0 = t64;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
            r4 = (r4 + 1) & 0xff;
            if (cnd_2460c4) goto L_2460c4;
        }
        t65 = (u32)sub_2F9844(r5 + 0x10, 0x1f, 1, r3, f20, f18, 0, 0, f2, f3);
        t66 = (u32)sub_2FD338(0x1db0, 0, 0, 0, f21, 0.0f);
        t67 = (u32)sub_2F2B90(1);
        t68 = (u32)sub_3049F8(0x2a, 0);
        t69 = (u32)sub_2E8BFC(r5 + 0x2c, 0, 0, 0, f20);
        t70 = (u32)sub_2EE858(r5 + 0x2c, 0, 0, 0, 0.0f, 0.0f);
        t71 = (u32)sub_2EE83C(r5 + 0x10, 0, 0, 0, f17, 0.0f, 0, 0, 0.0f);
        t72 = (u32)sub_2F9844(r5 + 0x10, 1, 0, 0, f20, f18, 0, 0, 0.0f, 0.0f);
        t73 = (u32)sub_2EEFB4(1);
        t74 = xr.r1;
        r2 = 0;
        r1 = t74;
        r0 = t73;
        r3 = 0;
        r14 = 0;
        goto L_2461f4;
    L_2461f4:
        t75 = (u32)sub_2F5220(0, 0, 0, 0, f17);
        t76 = (u32)sub_2EE344(r5 + 0x2c);
        t77 = (u32)sub_309284(fr + 0xf8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t79 = (u32)sub_322B24(fr + 8, 0x30804c, 0x1c, 8);
        r0 = t79;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}
